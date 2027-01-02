/* CpuSub. Code from 0x23898C to 0x239B10 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/cpu_sub_fielders.h"
#include "game/match/cpu_sub_pinch_hitter.h"
#include "game/match/cpu_sub_team.h"
#include "game/roster/player_card.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/file/file_data.h"
#include "game/match/at_bat/at_bat_state.h"

extern u32 Traits_HasToughOut(void *);
extern u32 Traits_HasOppositeField(void *);
extern u32 Traits_HasSprayHitter(void *);
extern s32 Traits_GetInfieldHit(void *);
extern u32 Traits_HasHitForAvg(void *);
extern u32 Traits_HasPowerHitter(void *);
extern s32 Traits_HasPinchHitter(void *);
extern u32 Traits_HasTwoStrikeWeakness(void *);
extern s32 Traits_HasFirstPitch(void *);
extern s32 Traits_GetSwing(void *);
/* How well each kind of pitcher (row) does each pitching job (column). */
extern const u8 lbl_1_rodata_1EFA0[8][8];
extern const u8 lbl_1_rodata_1EF90[];
extern u32 Traits_GetPitcherRole(void *);
extern s32 CpuSub_HasStrongerTeammate(void);
extern u32 CpuSub_GetBestReserveContact(void);
extern u32 CpuSub_GetBestReservePower(void);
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

/* When the computer changes a fielder. The limits work as in PinchHitRule. */

/* When the computer sends in a pinch hitter: a row applies to the batting positions in its mask, between two
   innings and two score differences (0 = no limit), with the bases as in its mask. */
extern const PinchHitRule lbl_1_rodata_1F5D8[];
extern const PinchHitRule lbl_1_rodata_1F680[];
s32 CpuSub_AcceptAlways_2394BC(void);
s32 CpuSub_IsHalfInningStart_2394C4(void);
s32 CpuSub_AcceptAlways_2394DC(void);
s32 CpuSub_HasBetterContactBat(void);
s32 CpuSub_HasContactBatGoodBackup(void);
s32 CpuSub_HasContactBatFairBackup(void);
s32 CpuSub_HasContactBatPoorBackup(void);
s32 CpuSub_HasBetterPowerBat(void);
s32 CpuSub_HasPowerBatGoodBackup(void);
s32 CpuSub_HasPowerBatFairBackup(void);
s32 CpuSub_HasPowerBatPoorBackup(void);
s32 CpuSub_CanHitForPitcher(void);
s32 CpuSub_IsPitcherBattingInLastInning(void);
s32 CpuSub_IsTiredPitcherBatting(void);
s32 CpuSub_IsExhaustedPitcherBatting(void);
s32 fn_1_2399E4(void);
s32 CpuSub_IsBatterSubstitute(void);
s32 CpuSub_HasOverduePinchHitter(void);
/* By the computer's level, three steps each. */
static const PinchHitRule *sPinchHitRules[4] = {
    lbl_1_rodata_1F680, lbl_1_rodata_1F680, lbl_1_rodata_1F5D8, lbl_1_rodata_1F680
};
SubstituteCondition sPinchHitConditions[2] = { CpuSub_AcceptAlways_2394BC, CpuSub_IsHalfInningStart_2394C4 };
SubstituteCondition sPinchHitPlayerConditions[16] = {
    CpuSub_AcceptAlways_2394DC, CpuSub_HasBetterContactBat, CpuSub_HasContactBatGoodBackup, CpuSub_HasContactBatFairBackup, CpuSub_HasContactBatPoorBackup, CpuSub_HasBetterPowerBat, CpuSub_HasPowerBatGoodBackup, CpuSub_HasPowerBatFairBackup,
    CpuSub_HasPowerBatPoorBackup, CpuSub_CanHitForPitcher, CpuSub_IsPitcherBattingInLastInning, CpuSub_IsTiredPitcherBatting, CpuSub_IsExhaustedPitcherBatting, fn_1_2399E4, CpuSub_IsBatterSubstitute, CpuSub_HasOverduePinchHitter
};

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

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop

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
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma inline_depth(0)

extern s32 CpuSub_PickPinchHitter(u32, u32, s32);
#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on

void CpuSub_ConsiderPinchHitter(void) {
    if (hasFieldersLeft()) {
        u32 level = (u32)gMatch->innings / 3;
        u8 *entry = CpuSub_GetBatterEntry();
        s32 inning;
        s32 lead;
        u32 bases;
        const PinchHitRule *rule;

        CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
        inning = gMatch->inning;
        lead = Match_GetFieldingLead() + 100;
        bases = 1 << Bases_GetMask();
        for (rule = sPinchHitRules[level]; rule->positions != 0; rule++) {
            if ((rule->positions & (1 << entry[2])) == 0) {
                continue;
            }
            if (rule->firstInning != 0 && rule->firstInning > inning) {
                continue;
            }
            if (rule->lastInning != 0 && rule->lastInning < inning) {
                continue;
            }
            if (sPinchHitConditions[rule->condition]() == 0) {
                continue;
            }
            if (rule->minLead != 0 && rule->minLead > lead) {
                continue;
            }
            if (rule->maxLead != 0 && rule->maxLead < lead) {
                continue;
            }
            if (rule->bases != 0 && (rule->bases & bases) == 0) {
                continue;
            }
            if (sPinchHitPlayerConditions[rule->playerCondition]() == 0) {
                continue;
            }
            if (CpuSub_PickPinchHitter(entry[2], rule->rating, rule->force != 0) != 0) {
                break;
            }
        }
    }
}
#pragma pop

/* A player of the match: their data and their turn in the pitching order. */
#pragma cplusplus on
extern "C" s32 CpuSub_RatePowerHitter(const MatchPlayerInfo &info, s32 current);
extern "C" s32 CpuSub_RateContactHitter(const MatchPlayerInfo &info, s32 current);
extern "C" s32 CpuSub_RatePinchHitter(const MatchPlayerInfo &info, u32 position, u32 kind, s32 current);
extern "C" s32 CpuSub_PickPinchHitter(u32 arg0, u32 arg1, s32 arg2) {
    u32 cur;
    u32 best;
    s32 bestRating;
    u32 i;
    u32 end;
    MatchPlayerInfo *info;
    s32 rating;
    u8 *p;

    cur = CpuSub_FindBatterIndex();
    info = (MatchPlayerInfo *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetEntry(cur));
    rating = CpuSub_RatePinchHitter(*info, arg0, arg1, 1);
    best = -1;
    bestRating = 0x80000000;
    i = CpuSub_GetReserveStart();
    end = i + CpuSub_GetReserveCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            info = (MatchPlayerInfo *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry);
            p = info->player;
            if (p[0x62] != 1) {
                s32 value = CpuSub_RatePinchHitter(*info, arg0, arg1, 0);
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
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 CpuSub_RatePinchHitter(const MatchPlayerInfo &info, u32 position, u32 kind, s32 current) {
    u32 player = (u32)info.player;
    s32 result = 0;
    u32 index;

    switch (kind) {
    case 0:
        result = CpuSub_RatePowerHitter(info, current);
        break;
    case 1:
        result = CpuSub_RateContactHitter(info, current);
        break;
    case 2:
        index = (u8)position;
        if (index < 1) {
            index = 1;
        }
        if (index > 9) {
            index = 9;
        }
        if (*(u8 *)(index + player + 0x62) > 2) {
            result = CpuSub_RatePowerHitter(info, current);
        }
        break;
    case 3:
        index = (u8)position;
        if (index < 1) {
            index = 1;
        }
        if (index > 9) {
            index = 9;
        }
        if (*(u8 *)(index + player + 0x62) > 2) {
            result = CpuSub_RateContactHitter(info, current);
        }
        break;
    case 4:
        result = CpuSub_RateContactHitter(info, current);
        break;
    }
    if (current == 0 && ((info.state >> 10) & 7) == 1 && ((info.state >> 5) & 0x1F) <= gMatch->inning) {
        result = 0xFFFF;
    }
    return result;
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 CpuSub_RatePowerHitter(const MatchPlayerInfo &info, s32 current) {
    u8 *player;
    s32 score;
    MatchPlayerInfo *opponent = (MatchPlayerInfo *)CpuSub_GetOpponentAtPosition(1);

    score = 0;
    score += (f32)(2.5f * lbl_1_rodata_1EF90[info.unk0[3]]);
    player = info.player;
    score += player[0x73];
    if (opponent->player[0x6F] == 0) {
        if (player[0x70] == 0) {
            score += 30;
        } else {
            score += 50;
        }
    } else {
        if (player[0x70] != 1) {
            score += 50;
        }
        score += (s8)((s8)player[0x78] - 2) * 15;
    }
    score += (s8)Traits_HasPowerHitter(player + 0x7C) * 50;
    score += (s8)Traits_HasPinchHitterRole((u32 *)(player + 0x7C)) * 20;
    score += (s8)Traits_HasSprayHitter(player + 0x7C) * 15;
    score += (s8)Traits_HasFirstPitch(player + 0x7C) * 10;
    score += (s8)Traits_GetSwing(player + 0x7C) * 5;
    score += (s8)Traits_HasDefensiveSubRole((u32 *)(player + 0x7C)) * -5;
    score += (s8)Traits_HasPinchRunnerRole((u32 *)(player + 0x7C)) * -5;
    if (Bases_GetMask() & 6) {
        score += (s8)((s8)player[0x79] - 2) * 15;
    }
    if (current != 0) {
        score += (s8)player[0x7A] * 8;
    } else {
        score += (s8)Traits_HasPinchHitter(player + 0x7C) * 30;
        if (((info.state >> 10) & 7) == 1 && ((info.state >> 5) & 0x1F) <= gMatch->inning) {
            score = 0xFFFF;
        }
    }
    return score;
}

extern "C" s32 CpuSub_RateContactHitter(const MatchPlayerInfo &info, s32 current) {
    u8 *player;
    s32 score;
    MatchPlayerInfo *opponent = (MatchPlayerInfo *)CpuSub_GetOpponentAtPosition(1);

    score = 0;
    score += (f32)(2.5f * lbl_1_rodata_1EF90[info.unk0[3]]);
    player = info.player;
    score += player[0x72] * 5;
    score += player[0x74];
    if (opponent->player[0x6F] == 0) {
        if (player[0x70] == 0) {
            score += 45;
        } else {
            score += 50;
        }
    } else {
        if (player[0x70] == 1) {
            score += 30;
        } else {
            score += 50;
        }
        score += (s8)((s8)player[0x78] - 2) * 15;
    }
    score += (s8)Traits_HasHitForAvg(player + 0x7C) * 20;
    score += (s8)Traits_HasPinchHitterRole((u32 *)(player + 0x7C)) * 10;
    score += (s8)Traits_HasFirstPitch(player + 0x7C) * 7;
    score += (s8)Traits_HasOppositeField(player + 0x7C) * 7;
    score += (s8)Traits_GetSwing(player + 0x7C) * -5;
    score += (s8)Traits_GetInfieldHit(player + 0x7C) * 5;
    score += (s8)Traits_HasToughOut(player + 0x7C) * 2;
    score += (s8)Traits_HasDefensiveSubRole((u32 *)(player + 0x7C)) * -5;
    score += (s8)Traits_HasPinchRunnerRole((u32 *)(player + 0x7C)) * -5;
    if (Bases_GetMask() & 6) {
        score += (s8)((s8)player[0x79] - 2) * 3;
    }
    if (current != 0) {
        score += (s8)player[0x7A] * 4;
    } else {
        score += (s8)Traits_HasPinchHitter(player + 0x7C) * 30;
        score += (s8)Traits_HasTwoStrikeWeakness(player + 0x7C) * -20;
        if (((info.state >> 10) & 7) == 1 && ((info.state >> 5) & 0x1F) <= gMatch->inning) {
            score = 0xFFFF;
        }
    }
    return score;
}
#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma push
#pragma inline_depth(0)
s32 CpuSub_WillBatAgain(s32 arg0) {
    u32 idx = arg0;
    u32 start;
    u32 end;
    if (idx < 9) {
        return 0;
    }
    start = ((MatchTeam *)CpuSub_GetTeam())->current;
    end = start + 3 * (gMatch->innings - gMatch->inning);
    end += 3 - gMatch->outs;
    if (start <= idx && idx < end) {
        return 1;
    }
    idx += 9;
    if (start <= idx && idx < end) {
        return 1;
    }
    return 0;
}
#pragma pop

#pragma push
#pragma inline_depth(0)
#pragma dont_inline on
s32 CpuSub_HasStrongerTeammate(void) {
    u32 limit = (*(u8 **)((u8 *)CpuSub_GetBatter() + 0xC))[0x73];
    s32 found = 0;
    u32 end;
    u32 i;

    i = CpuSub_GetStarterStart();
    end = i + CpuSub_GetStarterCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
        if (limit < ((Player *)p)->power) {
            found = 1;
            break;
        }
    }
    return found;
}
#pragma pop

#pragma push
#pragma inline_depth(0)
u32 CpuSub_GetBestReserveContact(void) {
    u32 score = -1;
    u32 best = 0;
    u32 end;
    u32 i;

    i = CpuSub_GetReserveStart();
    end = i + CpuSub_GetReserveCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
            score = ((Player *)p)->contact;
            score += (s8)Traits_HasPinchHitterRole((u32 *)((u8 *)((Player *)p)->traits));
            if (best < score) {
                best = score;
            }
        }
    }
    if (best < score) {
        best = score;
    }
    return best;
}
#pragma pop

#pragma push
#pragma inline_depth(0)
u32 CpuSub_GetBestReservePower(void) {
    u32 score = -1;
    u32 best = 0;
    u32 end;
    u32 i;

    i = CpuSub_GetReserveStart();
    end = i + CpuSub_GetReserveCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
            score = ((Player *)p)->power;
            score += (s8)Traits_HasPinchHitterRole((u32 *)((u8 *)((Player *)p)->traits)) * 25;
            if (best < score) {
                best = score;
            }
        }
    }
    if (best < score) {
        best = score;
    }
    return best;
}
#pragma pop

s32 CpuSub_AcceptAlways_2394BC(void) { return 1; }

s32 CpuSub_IsHalfInningStart_2394C4(void) {
    return gMatch->unk1E == 0;
}

s32 CpuSub_AcceptAlways_2394DC(void) { return 1; }

s32 CpuSub_HasBetterContactBat(void) {
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetBatterEntry()))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    return CpuSub_GetBestReserveContact() >= ((Player *)p)->contact;
}

s32 CpuSub_HasContactBatGoodBackup(void) {
    u8 *entry = CpuSub_GetBatterEntry();
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    if (((Player *)p)->contact > CpuSub_GetBestReserveContact()) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry[2], 6);
}

s32 CpuSub_HasContactBatFairBackup(void) {
    u8 *entry = CpuSub_GetBatterEntry();
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    if (((Player *)p)->contact > CpuSub_GetBestReserveContact()) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry[2], 5);
}

#pragma push
#pragma inline_depth(0)
s32 CpuSub_HasContactBatPoorBackup(void) {
    u8 *entry = CpuSub_GetBatterEntry();
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    if (((Player *)p)->contact > CpuSub_GetBestReserveContact()) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry[2], 4);
}
#pragma pop

extern u32 CpuSub_GetBestReserveContact(void);
#pragma push
#pragma inline_depth(0)
s32 CpuSub_HasBetterPowerBat(void) {
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)CpuSub_GetBatterEntry()))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    return ((Player *)p)->power <= CpuSub_GetBestReservePower();
}

#pragma push
#pragma inline_depth(0)
s32 CpuSub_HasPowerBatGoodBackup(void) {
    u8 *entry = CpuSub_GetBatterEntry();
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    if (((Player *)p)->power > CpuSub_GetBestReservePower()) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry[2], 6);
}

#pragma push
#pragma inline_depth(0)
s32 CpuSub_HasPowerBatFairBackup(void) {
    u8 *entry = CpuSub_GetBatterEntry();
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    if (((Player *)p)->power > CpuSub_GetBestReservePower()) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry[2], 5);
}
#pragma pop

#pragma pop

#pragma pop

#pragma push
#pragma inline_depth(0)
s32 CpuSub_HasPowerBatPoorBackup(void) {
    u8 *entry = CpuSub_GetBatterEntry();
    u8 *p = (u8 *)((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->player;
    if (CpuSub_HasStrongerTeammate() != 0) {
        return 0;
    }
    if (((Player *)p)->power > CpuSub_GetBestReservePower()) {
        return 0;
    }
    return CpuSub_HasBackupForPosition(entry[2], 4);
}
#pragma pop

#pragma push
#pragma inline_depth(0)
s32 CpuSub_CanHitForPitcher(void) {
    u8 *entry = (u8 *)CpuSub_GetBatter();
    u8 *type = *(u8 **)(entry + 0xC);
    u8 *status;
    u8 flag;
    if (CpuSub_HasRelieversLeft() == 0) {
        return 0;
    }
    if (type[0x62] != 1) {
        return 1;
    }
    flag = ((MatchTeam *)CpuSub_GetTeam())->unk887;
    status = *(u8 **)(entry + 0x18);
    if (flag == 0 && status[0xB] < 1) {
        return 0;
    }
    return 1;
}
#pragma pop

#pragma push
#pragma inline_depth(0)
s32 CpuSub_IsPitcherBattingInLastInning(void) {
    if (gMatch->lastInning > gMatch->inning) {
        return 0;
    }
    return (*(u8 **)((u8 *)CpuSub_GetBatter() + 0xC))[0x62] == 1;
}
#pragma pop
#pragma dont_inline on
s32 CpuSub_IsTiredPitcherBatting(void) {
    u8 *p = (u8 *)CpuSub_GetBatter();
    if ((*(u8 **)(p + 0xC))[0x62] != 1) {
        return 0;
    }
    if (**(s16 **)(p + 0x10) > 0) {
        return 0;
    }
    return CpuSub_HasPitchersLeft();
}

s32 CpuSub_IsExhaustedPitcherBatting(void) {
    u8 *p = (u8 *)CpuSub_GetBatter();

    if ((*(u8 **)(p + 0xC))[0x62] != 1) {
        return 0;
    }
    if (**(s16 **)(p + 0x10) > -50) {
        return 0;
    }
    return CpuSub_HasPitchersLeft();
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_1_2399E4(void) {
    u8 *p = (u8 *)CpuSub_GetBatter();
    return ((*(u32 *)(p + 0x24) >> 3) & 1) == 0
        ? 0
        : (*(u8 **)(p + 0x18))[8] >= 9;
}
#pragma dont_inline reset
s32 CpuSub_IsBatterSubstitute(void) {
    return (*CpuSub_GetBatterEntry() >> 1) & 1;
}

#pragma dont_inline on
s32 CpuSub_HasOverduePinchHitter(void) {
    s32 ret = 0;
    u32 end;
    u32 i;

    i = CpuSub_GetBenchStart();
    end = i + CpuSub_GetBenchCount();
    for (; i < end; i++) {
        u8 *entry = CpuSub_GetEntry(i);
        if (!(((LineupRow *)entry)->flags & 1)) {
            u32 val = ((MatchPlayer *)CpuSub_GetEntryPlayer((Unk236EEntry *)entry))->unk24;
            if (((val >> 10) & 7) == 1) {
                if (((val >> 5) & 0x1F) + 2 <= gMatch->inning) {
                    ret = 1;
                    break;
                }
            }
        }
    }
    return ret;
}

#pragma push
#pragma auto_inline off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma use_lmw_stmw on
