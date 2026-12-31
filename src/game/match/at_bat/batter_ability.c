/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/at_bat/types.h"
#include "game/match/at_bat/at_bat.h"
#include "game/match/at_bat/bat.h"
#include "game/match/at_bat/batter_ability.h"
#include "game/match/match_queries.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary.h"
#include "game/success/success_ability_learn.h"
#include "game/success/success_ability_list.h"
#include "game/match/at_bat/at_bat_input.h"

extern s32 Math_ClampBetween(s32, s32, s32);
extern u8 *gAtBat;
extern u8 *gMatch;
extern u8 **lbl_1_bss_12068;

#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = ((MatchState *)gMatch)->leftPitcher != 0;
    if (gAtBat[0x375D8] == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

/* how often a batter saw each kind of pitch, and where it went */
typedef struct Pitch264D10 {
    Batter264D10 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter264D10)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 chosenKind;
    u8 chosenCourse;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch264D10;
#define PITCH_264D10 ((Pitch264D10 *)gAtBat)

#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#define BATTERS_264D10(team) ((Batter264D10 *)(gAtBat + (team) * (s32)(41 * sizeof(Batter264D10))))
static inline s32 team264D10(void) { return ((MatchState *)gMatch)->unk3 ^ ((MatchState *)gMatch)->bottom ^ 1; }
static inline s16 *kindWeight264D10(s32 kind) { return &PITCH_264D10->kind[kind]; }
/* gives more weight to the pitches this batter has seen most */

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= h->n) return &h->e[h->n - k];
    return 0;
}

#pragma pop
#pragma function_align reset
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Pitch2655C4 {
    Batter2655C4 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter2655C4)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 chosenKind;
    u8 chosenCourse;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch2655C4;
#define PITCH_2655C4 ((Pitch2655C4 *)gAtBat)
#define TEAM_2655C4 ((gMatch[3] ^ gMatch[2]) ^ 1)
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#define BATTERS_2655C4(team) ((Batter2655C4 *)(gAtBat + (team) * (s32)(41 * sizeof(Batter2655C4))))
static inline u8 *placesSeen2655C4(s32 team) {
    if (((MatchState *)gMatch)->strikes == 0 && ((MatchState *)gMatch)->balls == 0) {
        return &BATTERS_2655C4(team)[(gAtBat + 0x3864A)[team]].count[1].course[0][0][1];
    }
    return &BATTERS_2655C4(team)[(gAtBat + 0x3864A)[team]].count[0].course[0][0][1];
}
static inline s16 *placeWeight2655C4(s32 place) { return &PITCH_2655C4->course[place]; }
static inline s32 timesSeen2655C4(u8 *line) {
    s32 total = 0;
    s32 i;
    for (i = 0; i <= 4; i++) {
        s32 j;
        u8 *cell = line;
        for (j = 0; j <= 4; j++) {
            s32 n;
            for (n = 0; n < 13; n++) {
                total += cell[n];
            }
            cell += 14;
        }
        line += 70;
    }
    return total;
}
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Pitch265474 {
    Batter265474 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter265474)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 chosenCourse;
    u8 chosenKind;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch265474;
#define PITCH_265474 ((Pitch265474 *)gAtBat)
#define TEAM_265474 ((gMatch[3] ^ gMatch[2]) ^ 1)

/* a player's record: strength of the batter in each of the nine zones */
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 zone265474(Zones265474 *batter, u32 row, u32 column, u8 leftHanded) {
    if (column > 2) column = 2;
    if (row > 2) row = 2;
    if (leftHanded == 1) column = 2 - column;
    return (&batter->zone[0][column])[row * 3];
}
/* first weight of each place: a fixed table and the zones where the batter is weak */
#pragma function_align 4

#pragma function_align reset
#pragma pop

/* gives more weight to the places where this batter was pitched most */
#pragma function_align 4

#pragma function_align reset
#pragma pop
/* how often a batter saw each kind of pitch, and where it went */
typedef struct Pitch2657C4 {
    Batter2657C4 batter[2][41];
    u8 pad34FDE[0x37904 - 2 * 41 * sizeof(Batter2657C4)];
    s16 course[25];        /* weight of each place, 5 by 5 */
    s16 kind[13];          /* weight of each kind of pitch */
    u8 chosenKind;
    u8 chosenCourse;
    u8 pad37952[0x3864A - 0x37952];
    u8 batterUp[2];
} Pitch2657C4;
#define PITCH_2657C4 ((Pitch2657C4 *)gAtBat)
#define TEAM_2657C4 ((gMatch[3] ^ gMatch[2]) ^ 1)
#pragma dont_inline off
static inline s32 Draw2657C4(s32 total) {
    return Random_GetRange(0, total);
}
#pragma cplusplus on
/* the first of the nine inner places where the draw runs out; 1 = found */
static inline s32 Pick2657C4(s32 *at, s32 draw) {
    s32 i, j;
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            *at = i * 5 + j;
            draw -= PITCH_2657C4->course[*at];
            if (draw < 0) return 1;
        }
    }
    return 0;
}
/* draws one of the nine inner places by weight */

#pragma cplusplus reset
#pragma dont_inline reset

#pragma peephole off

#pragma peephole reset
/* a player of the line-up, in the match's own copy of the team */
#define AT_BAT_265E0C ((AtBat265E0C *)gAtBat)
#define MATCH_265E0C(type, off) (*(type *)(gMatch + (off)))
#define ADD_POWER_265E0C(n) (AT_BAT_265E0C->batPower = Math_ClampToU16(AT_BAT_265E0C->batPower + (n)))
#define ADD_CONTACT_265E0C(n) (AT_BAT_265E0C->batContact = Math_ClampToU8(AT_BAT_265E0C->batContact + (n)))
extern u8 Player_GetPower(void *);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern u8 Injury_GetLoweredBatterAbilities(u32);
extern s8 Player_GetVersusLeftyTrait(void *);
extern s8 Player_GetClutchTrait(void *);

#pragma push
/* the player who bats in that place of the batting order */
#define ENTRY_265E0C(order) (&((Team265E0C *)*lbl_1_bss_12068)->entry[(*lbl_1_bss_12068 + (order) * 6)[8]])

#pragma dont_inline off
#pragma inline_depth(8)
static inline Entry265E0C *entryNow265E0C(void) {
    return ENTRY_265E0C((*lbl_1_bss_12068)[5]);
}

/* contact and power of the batter for this pitch: his ratings, his condition and his special abilities */
#pragma fp_contract off

void Batter_CalcPowerAndContact(void) {
    void *batter; Entry265E0C *entry; s32 condition, i, row, column, runners; s8 before; u8 result, flags;
    batter = MATCH_265E0C(void *, 0x19F10);
    condition = MATCH_265E0C(u8, 0x19F0B);
    entry = entryNow265E0C();

    AT_BAT_265E0C->baseContact = Math_ClampToU8(Player_GetContact(batter) * 5 + 30);
    if (Player_GetConsistencyTrait(batter) < 0) {
        AT_BAT_265E0C->batPower = Math_ClampToU16((2 - condition) * 25 + Player_GetPower(batter));
        AT_BAT_265E0C->batContact = Math_ClampToU8((2 - condition) * 8 + Player_GetContact(batter) * 5 + 30);
    } else if (Player_GetConsistencyTrait(batter) > 0 && condition > 2) {
        AT_BAT_265E0C->batPower = Math_ClampToU16((2 - condition) * 8 + Player_GetPower(batter));
        AT_BAT_265E0C->batContact = Math_ClampToU8((2 - condition) * 2 + Player_GetContact(batter) * 5 + 30);
    } else {
        AT_BAT_265E0C->batPower = Math_ClampToU16((2 - condition) * 15 + Player_GetPower(batter));
        AT_BAT_265E0C->batContact = Math_ClampToU8((2 - condition) * 5 + Player_GetContact(batter) * 5 + 30);
    }

    if (Match_IsLeagueMode() || Match_IsSeasonMode() || Match_IsLifeMode()) {
        ModeMatch_Get();
        flags = Injury_GetLoweredBatterAbilities(entry->unk6);
        if (flags & 2) {
            ADD_POWER_265E0C(-30);
        }
        if (flags & 1) {
            ADD_CONTACT_265E0C(-20);
        }
    }

    if (((MatchState *)gMatch)->leftPitcher) {
        if (((MatchState *)gMatch)->leftBatter) {
            ADD_POWER_265E0C(-15);
            ADD_CONTACT_265E0C(-10);
        }
        if (Player_GetVersusLeftyTrait(batter) == 2) {
            if (condition < 4) {
                ADD_POWER_265E0C(20);
                ADD_CONTACT_265E0C(25);
            }
        } else if (Player_GetVersusLeftyTrait(batter) == 1) {
            if (condition < 4) {
                ADD_POWER_265E0C(10);
                ADD_CONTACT_265E0C(15);
            }
        } else if (Player_GetVersusLeftyTrait(batter) == -1) {
            if (condition != 0) {
                ADD_POWER_265E0C(-15);
                ADD_CONTACT_265E0C(-10);
            }
        } else if (Player_GetVersusLeftyTrait(batter) == -2) {
            if (condition != 0) {
                ADD_POWER_265E0C(-25);
                ADD_CONTACT_265E0C(-20);
            }
        }
    } else if (((MatchState *)gMatch)->leftBatter == 0) {
        ADD_POWER_265E0C(-10);
        ADD_CONTACT_265E0C(-10);
    }

    if (AT_BAT_265E0C->runner[1] || AT_BAT_265E0C->runner[2]) {
        if (Player_GetClutchTrait(batter) == 2) {
            if (condition < 4) {
                ADD_POWER_265E0C(25);
                ADD_CONTACT_265E0C(25);
            }
        } else if (Player_GetClutchTrait(batter) == 1) {
            if (condition < 4) {
                ADD_POWER_265E0C(15);
                ADD_CONTACT_265E0C(15);
            }
        } else if (Player_GetClutchTrait(batter) == -1) {
            if (condition != 0) {
                ADD_POWER_265E0C(-15);
                ADD_CONTACT_265E0C(-15);
            }
        } else if (Player_GetClutchTrait(batter) == -2) {
            if (condition != 0) {
                ADD_POWER_265E0C(-25);
                ADD_CONTACT_265E0C(-25);
            }
        }
        if (Player_HasTrashTalkTrait(MATCH_265E0C(void *, 0x19FB8)) && condition != 0) {
            ADD_POWER_265E0C(-10);
        }
    } else if (AT_BAT_265E0C->runner[0] == 0 && Player_HasTableSetterTrait(batter) && condition < 4) {
        ADD_POWER_265E0C(5);
        ADD_CONTACT_265E0C(10);
    }

    if (Player_HasPinchHitterTrait(batter) && condition < 4 && MATCH_265E0C(u8 *, 0x19F18)[0x37] == 11) {
        ADD_POWER_265E0C(20);
        ADD_CONTACT_265E0C(20);
    }
    if (Player_HasTwoStrikeWeaknessTrait(batter) && condition != 0 && ((MatchState *)gMatch)->strikes == 2 && ((MatchState *)gMatch)->balls < 3) {
        ADD_CONTACT_265E0C(-40);
    }
    if (Player_HasFirstPitchTrait(batter) && condition < 4 && ((MatchState *)gMatch)->strikes == 0) {
        ADD_POWER_265E0C(5);
        ADD_CONTACT_265E0C(15);
    }
    if (Player_HasIntimidatingPitcherTrait(MATCH_265E0C(void *, 0x19FA0)) && !Match_IsStarterPitching() && Match_GetBattingDeficit() < 3 && Match_GetBattingDeficit() >= 0) {
        ADD_POWER_265E0C(-10);
        ADD_CONTACT_265E0C(-40);
    }
    if (Player_HasToughOutTrait(batter) && condition < 4 && ((MatchState *)gMatch)->strikes == 2) {
        ADD_CONTACT_265E0C(5);
    }
    if (Player_HasHotHitterTrait(batter) && condition < 4 && MATCH_265E0C(u8 *, 0x19F18)[7] == 2) {
        ADD_CONTACT_265E0C(15);
    }

    if (Player_HasBackToBackTrait(batter) && condition < 4) {
        runners = AT_BAT_265E0C->runner[0] | AT_BAT_265E0C->runner[1] | AT_BAT_265E0C->runner[2];
        if (runners != 0 ||
            (MATCH_265E0C(u8 *, 0x19EF0) + ((MatchState *)gMatch)->inning)[0x806] || ((MatchState *)gMatch)->outs) {
            before = (*lbl_1_bss_12068)[5];
            if (before == 0) before = 8; else before--;
            for (i = 8; i > 0; i--) {
                result = ENTRY_265E0C(before)->results[i + 0x41];
                if (result != 0xFF) {
                    if (result <= 30) {
                        ADD_CONTACT_265E0C(15);
                    }
                    break;
                }
            }
        }
    }
    if (Match_GetBattingDeficit() > 0 && ((MatchState *)gMatch)->inning > 6 && Player_HasRallyHitterTrait(batter) && condition < 4) {
        ADD_POWER_265E0C(15);
        ADD_CONTACT_265E0C(10);
    }
    if (Trait_CalcBattingMorale() > 0) {
        ADD_POWER_265E0C(5);
        ADD_CONTACT_265E0C(5);
    } else if (Trait_CalcBattingMorale() < 0) {
        ADD_POWER_265E0C(Trait_CalcBattingMorale() * 5);
        ADD_CONTACT_265E0C(Trait_CalcBattingMorale() * 5);
    }

    if (((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->unk1 && Player_GetWalkOffTrait(batter) >= 2 && condition < 4 &&
        Match_GetBattingDeficit() < Bases_CountOccupied() + 1 && ((MatchState *)gMatch)->bottom) {
        ADD_POWER_265E0C(20);
    }
    if ((Player_GetWalkOffTrait(batter) == 1 || Player_GetWalkOffTrait(batter) == 3) && ((MatchState *)gMatch)->inning >= ((MatchState *)gMatch)->unk1 &&
        ((MatchState *)gMatch)->bottom && condition < 4) {
        if (((AT_BAT_265E0C->runner[1] || AT_BAT_265E0C->runner[2]) && Match_GetBattingDeficit() == 0) ||
            (AT_BAT_265E0C->runner[1] && AT_BAT_265E0C->runner[2] && Match_GetBattingDeficit() == 1)) {
            ADD_CONTACT_265E0C(20);
        }
    }
    if ((Player_GetBasesLoadedTrait(batter) == 1 || Player_GetBasesLoadedTrait(batter) == 3) && condition < 4 && Bases_CountOccupied() == 3) {
        ADD_CONTACT_265E0C(20);
    }
    if (Player_GetBasesLoadedTrait(batter) >= 2 && condition < 4 && Bases_CountOccupied() == 3) {
        ADD_POWER_265E0C(20);
    }

    if (MATCH_265E0C(s8, 0x8C) != 0) {
        if (MATCH_265E0C(s8, 0x8C) > 0) {
            ADD_POWER_265E0C(MATCH_265E0C(s8, 0x8C) > 3 ? 20 : MATCH_265E0C(s8, 0x8C) * 5);
            ADD_CONTACT_265E0C(MATCH_265E0C(s8, 0x8C) > 3 ? 25 : MATCH_265E0C(s8, 0x8C) * 7);
        } else {
            ADD_POWER_265E0C(-5);
            ADD_CONTACT_265E0C(-5);
        }
    }

    if (AT_BAT_265E0C->batPower < 30) {
        AT_BAT_265E0C->batPower = 30;
    }
    if (AT_BAT_265E0C->batPower > 200) {
        AT_BAT_265E0C->batPower = 200;
    }
    if (AT_BAT_265E0C->batContact < 25) {
        AT_BAT_265E0C->batContact = 25;
    }
    if (AT_BAT_265E0C->batContact > 125) {
        AT_BAT_265E0C->batContact = 125;
    }

    AT_BAT_265E0C->reachPower = 0.94f + (1.46f - 0.94f) / 100.0f * (AT_BAT_265E0C->batContact - 25);
    AT_BAT_265E0C->reachNormal = 1.6f + (2.8f - 1.6f) / 100.0f * (AT_BAT_265E0C->batContact - 25);
    if (AT_BAT_265E0C->count == 0) {
        AT_BAT_265E0C->reachShown = 1.6f + (2.8f - 1.6f) / 100.0f * (AT_BAT_265E0C->baseContact - 25);
    }

    if ((((MatchState *)gMatch)->strikes | ((MatchState *)gMatch)->balls) == 0) {
        AtBat_ClearPitchList();
        AT_BAT_265E0C->count = 0;
        for (row = 0; row < 3; row++) {
            for (column = 0; column < 5; column++) {
                u8 *line = &AT_BAT_265E0C->history[row * 5];
                line[column] = 0xFF;
            }
        }
        AT_BAT_265E0C->unk37CD1 = 0;
        AT_BAT_265E0C->lastPitcherPlayer = MATCH_265E0C(u8, 0x19F98);
        SuccessMatch_MarkOwnCharge((u8 *)&AT_BAT_265E0C->lastPitcherRecord, 1);
        AT_BAT_265E0C->lastPitcherRecord = MATCH_265E0C(s32, 0x19FAC);
    }
}
#pragma fp_contract reset
#pragma pop

u8 Math_ClampToU8(s32 arg0) {
    return Math_ClampBetween(0, arg0, 0xFF);
}

u16 Math_ClampToU16(s32 arg0) {
    return Math_ClampBetween(0, arg0, 0xFFFF);
}

s32 Math_ClampBetween(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 > arg1) {
        return arg0;
    }
    if (arg2 < arg1) {
        arg1 = arg2;
    }
    return arg1;
}

const f32 lbl_1_rodata_219E8[4] = { 0.94f, 1.46f, 1.6f, 2.8f };
