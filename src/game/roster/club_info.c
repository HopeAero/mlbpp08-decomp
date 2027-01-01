/* What the game knows of each club without looking at its data: league, city, rival, names, voices. */
/* Functions from 0x007132E8 to 0x00714250 of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "game/roster/player_card.h"

extern s32 Team_GetLeague(void *);
extern s32 Match_GetGameMode_6D3988(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);

s32 fn_1_7132E8(s32 arg0) {
    return Team_GetLeague((void *)arg0);
}

/* Tells the real league of a club outside Season and MLB Life: 0 American, 1 National, 2 none. */
s32 Team_GetMlbLeague(s32 arg0) {
    s32 r = Match_GetGameMode_6D3988();
    if (r != 1 && r != 11) {
        if (1 <= arg0 && arg0 <= 14) {
            return 0;
        }
        if (15 <= arg0 && arg0 <= 30) {
            return 1;
        }
        if (arg0 == 31) {
            return 0;
        }
        if (arg0 == 32) {
            return 1;
        }
    }
    return 2;
}

/* Tells the city of a club, as the number the Original Team screen uses. */
u8 Team_GetCity(u8 arg0) {
    switch (arg0) {
    case 3:
    case 17: return 0x10;
    case 2: return 4;
    case 1: return 3;
    case 5: return 0x1B;
    case 4: return 0x19;
    case 10: return 0xF;
    case 7: return 7;
    case 6:
    case 20: return 5;
    case 8: return 9;
    case 9: return 0xD;
    case 13: return 0x16;
    case 11: return 0;
    case 12: return 0x11;
    case 14: return 0x18;
    case 18: return 0x12;
    case 15: return 2;
    case 16: return 0xA;
    case 19: return 0x1A;
    case 25: return 0x17;
    case 23: return 0xE;
    case 22: return 0xB;
    case 21: return 6;
    case 24: return 0x13;
    case 26: return 1;
    case 28: return 0xC;
    case 27: return 8;
    case 30: return 0x15;
    case 29: return 0x14;
    }
    return 0x7F;
}

/* Tells which club of the other league is the natural rival of a club. */
s32 Team_GetInterleagueRival(s32 arg0) {
    switch (arg0) {
    case 25: return 9;
    case 9: return 25;
    case 6: return 20;
    case 20: return 6;
    case 3: return 17;
    case 17: return 3;
    case 4: return 16;
    case 16: return 4;
    case 11: return 28;
    case 28: return 11;
    case 12: return 30;
    case 30: return 12;
    case 14: return 22;
    case 22: return 14;
    }
    return 0x92;
}

const s32 textOrder713520[66] = {
    0, 2, 3, 5, 1, 4, 7, 8, 10, 6, 9, 11, 13, 12, 14, 18, 17, 15, 19, 16, 20, 23, 25, 22, 21, 24, 26, 27, 29, 28, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 0
};

const u16 shortName0_713520[4] = { 0xDD, 0xDC, 0xE7, 0xFFFF }; /* BAL */

const u16 shortName1_713520[4] = { 0xDD, 0xEA, 0xEE, 0xFFFF }; /* BOS */

const u16 shortName2_713520[4] = { 0xE9, 0xF4, 0xF4, 0xFFFF }; /* NYY */

const u16 shortName3_713520[3] = { 0xEF, 0xDD, 0xFFFF }; /* TB */

const u16 shortName4_713520[4] = { 0xEF, 0xEA, 0xED, 0xFFFF }; /* TOR */

const u16 shortName5_713520[4] = { 0xDE, 0xF2, 0xEE, 0xFFFF }; /* CWS */

const u16 shortName6_713520[4] = { 0xDE, 0xE7, 0xE0, 0xFFFF }; /* CLE */

const u16 shortName7_713520[4] = { 0xDF, 0xE0, 0xEF, 0xFFFF }; /* DET */

const u16 shortName8_713520[3] = { 0xE6, 0xDE, 0xFFFF }; /* KC */

const u16 shortName9_713520[4] = { 0xE8, 0xE4, 0xE9, 0xFFFF }; /* MIN */

const u16 shortName10_713520[4] = { 0xE7, 0xDC, 0xDC, 0xFFFF }; /* LAA */

const u16 shortName11_713520[4] = { 0xEA, 0xDC, 0xE6, 0xFFFF }; /* OAK */

const u16 shortName12_713520[4] = { 0xEE, 0xE0, 0xDC, 0xFFFF }; /* SEA */

const u16 shortName13_713520[4] = { 0xEF, 0xE0, 0xF3, 0xFFFF }; /* TEX */

const u16 shortName14_713520[4] = { 0xDC, 0xEF, 0xE7, 0xFFFF }; /* ATL */

const u16 shortName15_713520[4] = { 0xE1, 0xE7, 0xDC, 0xFFFF }; /* FLA */

const u16 shortName16_713520[4] = { 0xE9, 0xF4, 0xE8, 0xFFFF }; /* NYM */

const u16 shortName17_713520[4] = { 0xEB, 0xE3, 0xE4, 0xFFFF }; /* PHI */

const u16 shortName18_713520[4] = { 0xF2, 0xEE, 0xE3, 0xFFFF }; /* WSH */

const u16 shortName19_713520[4] = { 0xDE, 0xE3, 0xDE, 0xFFFF }; /* CHC */

const u16 shortName20_713520[4] = { 0xDE, 0xE4, 0xE9, 0xFFFF }; /* CIN */

const u16 shortName21_713520[4] = { 0xE3, 0xEA, 0xF0, 0xFFFF }; /* HOU */

const u16 shortName22_713520[4] = { 0xE8, 0xE4, 0xE7, 0xFFFF }; /* MIL */

const u16 shortName23_713520[4] = { 0xEB, 0xE4, 0xEF, 0xFFFF }; /* PIT */

const u16 shortName24_713520[4] = { 0xEE, 0xEF, 0xE7, 0xFFFF }; /* STL */

const u16 shortName25_713520[4] = { 0xDC, 0xED, 0xE4, 0xFFFF }; /* ARI */

const u16 shortName26_713520[4] = { 0xDE, 0xEA, 0xE7, 0xFFFF }; /* COL */

const u16 shortName27_713520[4] = { 0xE7, 0xDC, 0xDF, 0xFFFF }; /* LAD */

const u16 shortName28_713520[3] = { 0xEE, 0xDF, 0xFFFF }; /* SD */

const u16 shortName29_713520[3] = { 0xEE, 0xE1, 0xFFFF }; /* SF */

const u16 shortName30_713520[9] = { 0xDC, 0xE8, 0xE0, 0xED, 0xE4, 0xDE, 0xDC, 0xE9, 0xFFFF }; /* AMERICAN */

const u16 shortName31_713520[9] = { 0xE9, 0xDC, 0xEF, 0xE4, 0xEA, 0xE9, 0xDC, 0xE7, 0xFFFF }; /* NATIONAL */

const u16 titleName0_713520[4] = { 0xE2, 0xE7, 0xDC, 0xFFFF }; /* GLA */

const u16 titleName1_713520[4] = { 0xE2, 0xE4, 0xE2, 0xFFFF }; /* GIG */

const u16 titleName2_713520[4] = { 0xE2, 0xF1, 0xEE, 0xFFFF }; /* GVS */

const u16 titleName3_713520[3] = { 0xE8, 0xE8, 0xFFFF }; /* MM */

const u16 titleName4_713520[4] = { 0xE2, 0xDC, 0xEE, 0xFFFF }; /* GAS */

const u16 titleName5_713520[4] = { 0xE2, 0xED, 0xDC, 0xFFFF }; /* GRA */

const u16 titleName6_713520[4] = { 0xDD, 0xF0, 0xED, 0xFFFF }; /* BUR */

const u16 titleName7_713520[3] = { 0xE8, 0xEE, 0xFFFF }; /* MS */

const u16 titleName8_713520[2] = { 0xDC, 0xFFFF };

const u16 titleName9_713520[3] = { 0xF2, 0xE5, 0xFFFF }; /* WJ */

const u16 groupName0_713520[3] = { 0xE8, 0xE8, 0xFFFF }; /* MM */

const u16 groupName3_713520[4] = { 0xE8, 0xDC, 0xEE, 0xFFFF }; /* MAS */

const u16 groupName1_713520[4] = { 0xEB, 0xDE, 0xCC, 0xFFFF }; /* PC1 */

const u16 groupName2_713520[4] = { 0xEB, 0xDE, 0xCD, 0xFFFF }; /* PC2 */

const u16 fullName0_713520[8] = { 0xDD, 0xDC, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* BAL_AAA */

const u16 fullName1_713520[8] = { 0xDD, 0xEA, 0xEE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* BOS_AAA */

const u16 fullName2_713520[8] = { 0xE9, 0xF4, 0xF4, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* NYY_AAA */

const u16 fullName3_713520[7] = { 0xEF, 0xDD, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* TB_AAA */

const u16 fullName4_713520[8] = { 0xEF, 0xEA, 0xED, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* TOR_AAA */

const u16 fullName5_713520[8] = { 0xDE, 0xF2, 0xEE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* CWS_AAA */

const u16 fullName6_713520[8] = { 0xDE, 0xE7, 0xE0, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* CLE_AAA */

const u16 fullName7_713520[8] = { 0xDF, 0xE0, 0xEF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* DET_AAA */

const u16 fullName8_713520[7] = { 0xE6, 0xDE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* KC_AAA */

const u16 fullName9_713520[8] = { 0xE8, 0xE4, 0xE9, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* MIN_AAA */

const u16 fullName10_713520[8] = { 0xE7, 0xDC, 0xDC, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* LAA_AAA */

const u16 fullName11_713520[8] = { 0xEA, 0xDC, 0xE6, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* OAK_AAA */

const u16 fullName12_713520[8] = { 0xEE, 0xE0, 0xDC, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* SEA_AAA */

const u16 fullName13_713520[8] = { 0xEF, 0xE0, 0xF3, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* TEX_AAA */

const u16 fullName14_713520[8] = { 0xDC, 0xEF, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* ATL_AAA */

const u16 fullName15_713520[8] = { 0xE1, 0xE7, 0xDC, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* FLA_AAA */

const u16 fullName16_713520[8] = { 0xE9, 0xF4, 0xE8, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* NYM_AAA */

const u16 fullName17_713520[8] = { 0xEB, 0xE3, 0xE4, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* PHI_AAA */

const u16 fullName18_713520[8] = { 0xF2, 0xEE, 0xE3, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* WSH_AAA */

const u16 fullName19_713520[8] = { 0xDE, 0xE3, 0xDE, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* CHC_AAA */

const u16 fullName20_713520[8] = { 0xDE, 0xE4, 0xE9, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* CIN_AAA */

const u16 fullName21_713520[8] = { 0xE3, 0xEA, 0xF0, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* HOU_AAA */

const u16 fullName22_713520[8] = { 0xE8, 0xE4, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* MIL_AAA */

const u16 fullName23_713520[8] = { 0xEB, 0xE4, 0xEF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* PIT_AAA */

const u16 fullName24_713520[8] = { 0xEE, 0xEF, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* STL_AAA */

const u16 fullName25_713520[8] = { 0xDC, 0xED, 0xE4, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* ARI_AAA */

const u16 fullName26_713520[8] = { 0xDE, 0xEA, 0xE7, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* COL_AAA */

const u16 fullName27_713520[8] = { 0xE7, 0xDC, 0xDF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* LAD_AAA */

const u16 fullName28_713520[7] = { 0xEE, 0xDF, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* SD_AAA */

const u16 fullName29_713520[7] = { 0xEE, 0xE1, 0x11, 0xDC, 0xDC, 0xDC, 0xFFFF }; /* SF_AAA */

u8 lbl_1_data_1676A4[4] = { 0, 0, 255, 255 };

/* Gives the short written name of a team, such as BAL or BAL with its AAA mark for a farm team. */
#pragma use_lmw_stmw on
#pragma dont_inline on
void *Team_GetAbbreviation(u8 id) {
    void *a[33] = { (void *)shortName0_713520, (void *)shortName1_713520, (void *)shortName2_713520, (void *)shortName3_713520, (void *)shortName4_713520, (void *)shortName5_713520, (void *)shortName6_713520, (void *)shortName7_713520, (void *)shortName8_713520, (void *)shortName9_713520, (void *)shortName10_713520, (void *)shortName11_713520, (void *)shortName12_713520, (void *)shortName13_713520, (void *)shortName14_713520, (void *)shortName15_713520, (void *)shortName16_713520, (void *)shortName17_713520, (void *)shortName18_713520, (void *)shortName19_713520, (void *)shortName20_713520, (void *)shortName21_713520, (void *)shortName22_713520, (void *)shortName23_713520, (void *)shortName24_713520, (void *)shortName25_713520, (void *)shortName26_713520, (void *)shortName27_713520, (void *)shortName28_713520, (void *)shortName29_713520, (void *)shortName30_713520, (void *)shortName31_713520, 0 };
    void *b[11] = { (void *)titleName0_713520, (void *)titleName1_713520, (void *)titleName2_713520, (void *)titleName3_713520, (void *)titleName4_713520, (void *)titleName5_713520, (void *)titleName6_713520, (void *)titleName7_713520, (void *)titleName8_713520, (void *)titleName9_713520, 0 };
    void *c[5] = { (void *)groupName0_713520, (void *)groupName1_713520, (void *)groupName2_713520, (void *)groupName3_713520, 0 };
    void *d[30] = { (void *)fullName0_713520, (void *)fullName1_713520, (void *)fullName2_713520, (void *)fullName3_713520, (void *)fullName4_713520, (void *)fullName5_713520, (void *)fullName6_713520, (void *)fullName7_713520, (void *)fullName8_713520, (void *)fullName9_713520, (void *)fullName10_713520, (void *)fullName11_713520, (void *)fullName12_713520, (void *)fullName13_713520, (void *)fullName14_713520, (void *)fullName15_713520, (void *)fullName16_713520, (void *)fullName17_713520, (void *)fullName18_713520, (void *)fullName19_713520, (void *)fullName20_713520, (void *)fullName21_713520, (void *)fullName22_713520, (void *)fullName23_713520, (void *)fullName24_713520, (void *)fullName25_713520, (void *)fullName26_713520, (void *)fullName27_713520, (void *)fullName28_713520, (void *)fullName29_713520 };

    if (Team_IsMlb(id)) {
        s32 i = id - 1;
        return a[i];
    }
    if (Team_IsSuccess(id)) {
        s32 i = id - 0x43;
        return b[i];
    }
    if (Team_IsMinorLeague(id)) {
        s32 i = id - 0x5D;
        return d[i];
    }
    if (Team_IsMii(id)) {
        s32 i = id - 0x4D;
        return c[i];
    }
    return lbl_1_data_1676A4;
}

/* Tells whether a place among the teams of the season is one of the first thirty. */
#pragma use_lmw_stmw reset
int Season_IsClubPlace(int arg0) {
    int ret = 0;
    if (0 <= arg0 && arg0 <= 29) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a team is one of the thirty clubs. */
int Team_IsClub(s32 arg0) {
    if (1 <= arg0 && arg0 <= 30) {
        return 1;
    }
    return 0;
}

extern int Season_IsTeamPlace(void *);

/* Tells whether a place of the season is a team or one of the all-star teams. */
int Season_IsTeamOrAllStar(void *arg0) {
    int ret = 0;
    if (Season_IsAllStarPlace(arg0) != 0 || Season_IsTeamPlace(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells if a team is a Major League club or an all-star team. */
int Team_IsMlb(s32 arg0) {
    if (1 <= arg0 && arg0 <= 32) {
        return 1;
    }
    return 0;
}

void* Season_GetClubId(void);

/* Tells whether a place of the season is worn by one of the two all-star teams. */
int Season_IsAllStarPlace(void *arg0) { Team_IsAllStar((int)Season_GetClubId()); }

/* Tells whether a team is one of the two all-star teams. */
int Team_IsAllStar(int arg0) {
    if (31 <= arg0 && arg0 <= 32) {
        return 1;
    }
    return 0;
}

/* Tells if a team was made in Arrange. */
int Team_IsArrange(int arg0) {
    if (33 <= arg0 && arg0 <= 64) {
        return 1;
    }
    return 0;
}

/* Tells whether a place of the season is one of the two kept for the expansion teams. */
int Season_IsExpansionPlace(int arg0) {
    if (30 <= arg0 && arg0 <= 31) {
        return 1;
    }
    return 0;
}

/* Tells whether a team is one of the two expansion teams. */
s32 Team_IsExpansion(s32 arg0) {
    if (0x41 <= arg0 && arg0 <= 0x42) {
        return 1;
    }
    return 0;
}

/* Tells whether a number is a place among the teams of the season, and not the players without a club. */
int Season_IsTeamPlace(void *arg0) {
    int r = 0;
    if ((u32)arg0 <= 31) {
        r = 1;
    }
    return r;
}

/* Tells whether a team is one of the thirty clubs or an expansion team. */
s32 Team_IsClubOrExpansion(s32 arg0) {
    if (Team_IsExpansion(arg0) != 0 || Team_IsClub(arg0) != 0) return 1;
    return 0;
}

extern int Season_IsTeamOrAllStar(void *);

/* Tells whether a place of the season is any of its teams: clubs, expansion or all-stars. */
int Season_IsAnyTeamPlace(void *arg0) {
    int ret = 0;
    if (Season_IsExpansionPlace((int)arg0) != 0 || Season_IsTeamOrAllStar(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

/* Tells whether a place of the season is the one of the players without a club. */
s32 Season_IsFreeAgentPlace(s32 arg0) {
    return arg0 == 0x20;
}

/* Tells whether a team number is 0, the one of a player without a club. */
s32 Team_IsNone(s32 arg0) {
    return arg0 == 0;
}

/* Tells whether a team number stands for a page of players without a club. */
int Team_IsFreePlayerPage(s32 arg0) {
    if (156 <= arg0 && arg0 <= 159) {
        return 1;
    }
    return 0;
}

/* Tells whether a team number stands for a league logo and not for a team. */
int Team_IsLeagueLogo(s32 arg0) {
    if (147 <= arg0 && arg0 <= 155) {
        return 1;
    }
    return 0;
}

/* Tells if a team is one of the ten of Success. */
int Team_IsSuccess(s32 arg0) {
    if (67 <= arg0 && arg0 <= 76) {
        return 1;
    }
    return 0;
}

/* Tells if a team is one of the teams of Miis. */
int Team_IsMii(s32 arg0) {
    if (77 <= arg0 && arg0 <= 80) {
        return 1;
    }
    return 0;
}

/* Tells if a team is a minor league one. */
int Team_IsMinorLeague(s32 arg0) {
    if (93 <= arg0 && arg0 <= 122) {
        return 1;
    }
    return 0;
}

/* Tells whether a team number stands for a page of players made in the game. */
int Team_IsCreatedPlayerPage(s32 arg0) {
    if (166 <= arg0 && arg0 <= 170) {
        return 1;
    }
    return 0;
}

/* Tells whether a team number stands for a page of players found by the search. */
int Team_IsSearchPage(s32 arg0) {
    if (171 <= arg0 && arg0 <= 175) {
        return 1;
    }
    return 0;
}

int fn_1_7139DC(s32 arg0) {
    if (123 <= arg0 && arg0 <= 145) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
class Obj7139FC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 Has(s32 x); };

/* Tells which of the eight famous rivalries between leagues two teams of the season make, or none. */
extern "C" s32 Season_GetRivalry(u8 a, u8 b) {
    s32 r = 8;
    s32 x, y;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) return 8;
    if (!((Obj7139FC *)ModeMatch_Get())->Has(a) || !((Obj7139FC *)ModeMatch_Get())->Has(b)) return 8;
    if (Team_GetLeague((void *)a) == Team_GetLeague((void *)b)) return 8;
    x = ((s32 (*)(s32))Season_GetClubId)(a);
    y = ((s32 (*)(s32))Season_GetClubId)(b);
    if ((x == 0x19 && y == 9) || (x == 9 && y == 0x19)) r = 0;
    else if ((x == 6 && y == 0x14) || (x == 0x14 && y == 6)) r = 1;
    else if ((x == 3 && y == 0x11) || (x == 0x11 && y == 3)) r = 2;
    else if ((x == 4 && y == 0x10) || (x == 0x10 && y == 4)) r = 3;
    else if ((x == 0xB && y == 0x1C) || (x == 0x1C && y == 0xB)) r = 4;
    else if ((x == 0x1E && y == 0xC) || (x == 0xC && y == 0x1E)) r = 5;
    else if ((x == 0x16 && y == 0xE) || (x == 0xE && y == 0x16)) r = 6;
    else if ((x == 1 && y == 0x13) || (x == 0x13 && y == 1)) r = 7;
    return r;
}
#pragma cplusplus reset

/* Gives the number a club has in the lists of recorded team names. */
s32 Team_GetClubVoiceNumber(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    case 3: return 3;
    case 4: return 4;
    case 5: return 5;
    case 6: return 6;
    case 7: return 7;
    case 8: return 8;
    case 9: return 9;
    case 10: return 10;
    case 11: return 11;
    case 12: return 12;
    case 13: return 13;
    case 14: return 14;
    case 15: return 15;
    case 16: return 16;
    case 17: return 17;
    case 18: return 18;
    case 19: return 19;
    case 20: return 20;
    case 21: return 21;
    case 22: return 22;
    case 23: return 23;
    case 24: return 24;
    case 25: return 25;
    case 26: return 26;
    case 27: return 27;
    case 28: return 28;
    case 29: return 29;
    case 30: return 30;
    case 31: return 31;
    case 32: return 32;
    }
    return 0;
}

/* Gives the number an Arrange team has in the lists of recorded team names: the one of its city, or of its base
   club if nothing was changed. */
s32 Team_GetArrangeVoiceNumber(u8 *self) {
    s32 r = 0;

    if (self != 0 && *(u8 **)(self + 0x894) != 0) {
        u8 *p = *(u8 **)(self + 0x894);
        u8 flag = p[0x1B];
        u8 kind = p[0x16];

        if (flag == 0) {
            r = Team_GetClubVoiceNumber(self[1]);
        } else {
            switch (kind) {
            case 0x1C:
                r = 0x2B;
                break;
            case 0x1D:
                r = 0x2C;
                break;
            case 0x1E:
                r = 0x2D;
                break;
            case 0x1F:
                r = 0x2E;
                break;
            case 0x20:
                r = 0x2F;
                break;
            case 0x21:
                r = 0x30;
                break;
            case 0x22:
                r = 0x31;
                break;
            case 0x23:
                r = 0x32;
                break;
            case 0x24:
                r = 0x33;
                break;
            case 0x25:
                r = 0x34;
                break;
            case 0x26:
                r = 0x35;
                break;
            case 0x27:
                r = 0x36;
                break;
            case 0x28:
                r = 0x37;
                break;
            case 0x29:
                r = 0x38;
                break;
            case 0x2A:
                r = 0x39;
                break;
            case 0x2B:
                r = 0x3A;
                break;
            case 0x2C:
                r = 0x3B;
                break;
            case 0x2D:
                r = 0x3C;
                break;
            case 0x2E:
                r = 0x3D;
                break;
            case 0x2F:
                r = 0x3E;
                break;
            case 0x30:
                r = 0x3F;
                break;
            case 0x31:
                r = 0x40;
                break;
            case 0x32:
                r = 0x41;
                break;
            case 0x33:
                r = 0x42;
                break;
            case 0x34:
                r = 0x43;
                break;
            case 0x35:
                r = 0x44;
                break;
            case 0x36:
                r = 0x45;
                break;
            case 0x37:
                r = 0x46;
                break;
            case 0x38:
                r = 0x47;
                break;
            case 0x39:
                r = 0x48;
                break;
            case 0x3A:
                r = 0x49;
                break;
            case 0x3B:
                r = 0x4A;
                break;
            case 0x3C:
                r = 0x4B;
                break;
            case 0x3D:
                r = 0x4C;
                break;
            case 0x3E:
                r = 0x4D;
                break;
            case 0x3F:
                r = 0x4E;
                break;
            case 0x40:
                r = 0x4F;
                break;
            case 0x41:
                r = 0x50;
                break;
            case 0x42:
                r = 0x51;
                break;
            case 0x43:
                r = 0x52;
                break;
            case 0x44:
                r = 0x53;
                break;
            case 0x45:
                r = 0x54;
                break;
            case 0x46:
                r = 0x55;
                break;
            case 0x47:
                r = 0x56;
                break;
            case 0x48:
                r = 0x57;
                break;
            case 0x49:
                r = 0x58;
                break;
            case 0x4A:
                r = 0x59;
                break;
            case 0x4B:
                r = 0x5A;
                break;
            case 0x4C:
                r = 0x5B;
                break;
            case 0x4D:
                r = 0x5C;
                break;
            case 0x4E:
                r = 0x5D;
                break;
            case 0x4F:
                r = 0x5E;
                break;
            case 0x50:
                r = 0x5F;
                break;
            case 0x51:
                r = 0x60;
                break;
            case 0x52:
                r = 0x61;
                break;
            case 0x53:
                r = 0x62;
                break;
            case 0x54:
                r = 0x63;
                break;
            case 0x55:
                r = 0x64;
                break;
            case 0x56:
                r = 0x65;
                break;
            case 0x57:
                r = 0x66;
                break;
            case 0x58:
                r = 0x67;
                break;
            case 0x59:
                r = 0x68;
                break;
            case 0x5A:
                r = 0x69;
                break;
            case 0x5B:
                r = 0x6A;
                break;
            case 0x5C:
                r = 0x6B;
                break;
            case 0x5D:
                r = 0x6C;
                break;
            case 0x5E:
                r = 0x6D;
                break;
            case 0x5F:
                r = 0x6E;
                break;
            case 0x60:
                r = 0x6F;
                break;
            case 0x61:
                r = 0x70;
                break;
            case 0x62:
                r = 0x71;
                break;
            case 0x63:
                r = 0x72;
                break;
            case 0x64:
                r = 0x73;
                break;
            case 0x65:
                r = 0x74;
                break;
            case 0x66:
                r = 0x75;
                break;
            case 0x67:
                r = 0x76;
                break;
            case 0x68:
                r = 0x77;
                break;
            case 0x69:
                r = 0x78;
                break;
            case 0x6A:
                r = 0x79;
                break;
            case 0x6B:
                r = 0x7A;
                break;
            case 0x6C:
                r = 0x7B;
                break;
            case 0x6D:
                r = 0x7C;
                break;
            case 0x6E:
                r = 0x7D;
                break;
            case 0x6F:
                r = 0x7E;
                break;
            case 0x70:
                r = 0x7F;
                break;
            case 0x71:
                r = 0x80;
                break;
            case 0x72:
                r = 0x81;
                break;
            case 0x73:
                r = 0x82;
                break;
            case 0x74:
                r = 0x83;
                break;
            case 0x75:
                r = 0x84;
                break;
            case 0x76:
                r = 0x85;
                break;
            case 0x77:
                r = 0x86;
                break;
            case 0x78:
                r = 0x87;
                break;
            case 0x79:
                r = 0x88;
                break;
            case 0x7A:
                r = 0x89;
                break;
            case 0x7B:
                r = 0x8A;
                break;
            case 0x7C:
                r = 0x8B;
                break;
            case 0x7D:
                r = 0x8C;
                break;
            case 0x7E:
                r = 0x8D;
                break;
            default:
                r = 0;
                break;
            }
        }
    }
    return r;
}

/* Gives the number a team of the match has in the lists of recorded team names. */
int Team_GetVoiceNumber(unsigned char *p) {
    int r = 0;
    int c;
    if (p == 0) {
        return 0;
    }
    c = *p;
    if (c >= 0x43 && c <= 0x4C) {
        switch (c) {
        case 0x43: r = 0x21; break;
        case 0x44: r = 0x22; break;
        case 0x45: r = 0x23; break;
        case 0x46: r = 0x24; break;
        case 0x47: r = 0x25; break;
        case 0x48: r = 0x26; break;
        case 0x49: r = 0x27; break;
        case 0x4A: r = 0x28; break;
        case 0x4B: r = 0x29; break;
        case 0x4C: r = 0x2A; break;
        default: r = 0; break;
        }
    } else if (p != 0 && *(int *)(p + 0x894) != 0) {
        r = Team_GetArrangeVoiceNumber(p);
    } else if (c <= 0x20) {
        r = Team_GetClubVoiceNumber(c);
    } else if (c >= 0x4D && c <= 0x50) {
        switch (c) {
        case 0x4D: r = 0x8E; break;
        case 0x4E: r = 0x8F; break;
        case 0x4F: r = 0x90; break;
        case 0x50: r = 0x91; break;
        default: r = 0; break;
        }
    }
    return r;
}

/* Tells which team goes at a place of the lists of teams, ordered by league and division. */
u32 Team_GetByListPlace(u32 arg0) {
    if (arg0 <= 0x40) {
        return textOrder713520[arg0];
    }
    return 0;
}
#pragma dont_inline reset
