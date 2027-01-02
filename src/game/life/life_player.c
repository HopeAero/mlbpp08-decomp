/* Life, LifeStats and LifeGrowth. Code from 0x4B98FC to 0x4BC808 of ovl_main. */
#include "common.h"
#include "game/life/life_retirement_data.h"
#include "game/life/life_staff_look_data.h"
#include "game/life/life_stat_line_data.h"
#include "game/life/life_team_state_data.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_growth_extra.h"
#include "game/life/life_people.h"
#include "game/roster/packed_player.h"
#include "game/roster/player_pack.h"
#include "game/success/success_mates.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_real_player_menu.h"
#include "game/match/match_setup.h"
#include "game/season/season_dates.h"
#include "game/sound/commentary.h"
#include "game/ui/glyph_text.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_item.h"
#include "game/life/life_items_menu.h"
#include "game/match/hud/milestone_panel.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void LifeGrowth_SlowNewSpecials(void);
void LifeStats_ClearMinors(void);
void LifeStats_ClearRecentMatches(void);
void LifeStats_ClearVersusPlayers(void);
u8 *LifeStats_FindVersusPlayer(u32);
void *LifeStats_GetMinors(void);
void *LifeStats_GetPastCareer(void);
u8 *LifeStats_GetSeason(s32);
void *LifeStats_GetSeasonAwards(s32);
void *LifeStats_GetStreaks(void);
void LifeStats_SetSeasonAwards(s32, s32 *);
void *LifeTeamState_Create(void *);
u8 Life_CalcDailyEnergy(void);
u32 Life_CalcLivingCosts(void);
s32 Life_CalcPledgeAmount(s32);
u32 Life_CalcYearTax(u32);
s32 Life_CanAffordHouse(s32, s32);
s32 Life_CanPayOffHouse(void);
s32 Life_ChooseNickname(void);
u8 Life_CountChildren(void);
void Life_FindRetirementDay(void);
s32 Life_GetAbility(u32);
u8 *Life_GetDayBatting(void);
u8 *Life_GetDayPitching(void);
u8 *Life_GetDayStats(void);
void Life_GetPayToday(void);
s32 Life_GetPlayerAge(void);
s32 Life_GetPlayerDivision(void);
s32 Life_GetPlayerLeague(void);
void *Life_GetPlayerRecord(void);
s32 Life_GetPlayerSlot(void);
s32 Life_GetPlayerTeam(void);
void Life_GetSeasonStats(void);
u8 Life_GetYearsWithTeam(void);
void Life_GiveItem(s32);
s32 Life_HasComputer(s32);
s32 Life_HasItem(s32, s32, s32);
s32 Life_HasTrait(s32);
s32 Life_IsAbilityAtLimit(s32);
s32 Life_IsAtHome(void);
s32 Life_IsRetirementDay(void);
s32 Life_IsFielder(void);
s32 Life_IsPitcher(void);
s32 Life_IsPlayerInMajors(void);
s32 Life_IsPlayerInMinors(void);
void Life_KeepSalary(void);
void Life_MoveHouse(s32, s32);
void Life_PayOffHouse(void);
s32 Life_RemoveItem(s32);
s32 Life_RemoveThisItem(u32);
s32 Life_SetNicknameOnce(s32);
void Life_SignContract(u32, s32);
u8 Life_SumPitchLevels(void);
void Life_ThrowWornItems(void);
void Life_UpdateLookGear(void);
void Life_UseCurrentPlayerRecord(void);
void Life_UsePastPlayerRecord(void);
s32 Math_GetSmallerU8_4BC620(s32, s32);
u32 PackedPlayer_HasPitch(void *, u8);
u8 *fn_1_4BA8B0(void);
void fn_1_4BC400(s32, s32);
#ifdef __cplusplus
}
#endif

void *memset(void *, int, unsigned long);
int Life_GetPlayerId(void);
s32 Roster_IsPlayerInMajors(u16);
s32 PlayerTable_IsFielder(u16);
s32 PlayerTable_IsPitcher(u16);
u8 PackedPlayer_GetMainPosition(void *);
u16 Life_GetHouseMonthsLeft(void);
u16 Life_GetHousePayment(void);
s32 Life_GetMoney(void);
s32 Life_GetNickname(void);
void Life_SetNickname(s32);
s32 Life_GetTrait(s32);
s32 *Life_GetFamilyMember(s32);
void Life_AddMoney(s32);
void Life_SetHousePayment(s32);
void Life_SetHouseMonthsLeft(u16);
s32 Life_GetHouse(void);
void *Season_GetCalendar(void);
s32 Schedule_GetGame(s32, s32);
s32 Schedule_GetGameTeam(void *, s32);
void Life_SetRetirementDay(u16);
void LifeGrowth_RaisePitchLimit(void);
extern u8 PackedPlayer_SumPitchLevels(void*);
u8 PackedPlayer_GetPitchType(void *arg0, u8 arg1);
u8 LifeGrowthLimits_GetPitchTotal(void *arg0);
void *Life_GetGrowthLimits(void);
s32 LifeStaffLook_Create(s32 arg0);
void LifeStaffLook_Clear(u8 *arg0);
void LifeTeamState_Clear(u8 *arg0);
extern u8 *gLifeStats;
typedef struct { s32 a, b; } Pair8;
typedef struct { s32 id; u8 value; } Bonus4BC4FC;
typedef struct { Bonus4BC4FC e[26]; } BonusTable4BC4FC;
extern const BonusTable4BC4FC lbl_1_rodata_2E218;
extern void Life_AddEnergy(s8 arg0);
extern s32 Life_AddSkillExp(s32, s16);
typedef struct Blk4B9C50A { s32 w[16]; } Blk4B9C50A;
typedef struct Blk4B9C50B { s32 w[17]; } Blk4B9C50B;
typedef struct Blk4B9C50C { s32 w[7]; } Blk4B9C50C;
typedef struct Blk4B9C50 { Blk4B9C50A a; Blk4B9C50B b; Blk4B9C50C c; } Blk4B9C50;
void *LifeTeamState_Create(void *arg0) {
    u8 *end = (u8 *)&((LifeTeamState *)arg0)->unk10;
    u8 *p = arg0;
    do {
        LifeStaffLook_Create((s32)p);
        p += 4;
    } while (p < end);
    LifeTeamState_Clear(arg0);
    return arg0;
}

s32 LifeStaffLook_Create(s32 arg0) {
    LifeStaffLook_Clear((u8 *)arg0);
    return arg0;
}

void LifeStaffLook_Clear(u8 *arg0) {
    ((LifeStaffLook *)arg0)->unk0 = 0;
}

#pragma dont_inline on
void LifeTeamState_Clear(u8 *arg0) {
    u8 *p = arg0;
    s32 i;
    ((LifeTeamState *)arg0)->unk14 = 0;
    ((LifeTeamState *)arg0)->unk10 = 4;
    for (i = 0; i < 4; i++) {
        LifeStaffLook_Clear(p);
        p += 4;
    }
}
#pragma dont_inline reset
/* Gives the numbers of the MLB Life player in one season. */
u8 *LifeStats_GetSeason(s32 arg0) {
    return gLifeStats + arg0 * 0x1ac;
}

#pragma optimization_level 2
/* Stores the numbers of the MLB Life player in one season. */
void LifeStats_SetSeason(s32 idx, Blk4B9C50 *arg1) {
    Blk4B9C50 *d = (Blk4B9C50 *)(gLifeStats + idx * 0x1ac);
    d->a = arg1->a;
    d->b = arg1->b;
    d->c = arg1->c;
}
#pragma optimization_level reset

/* Gives the pitching numbers of one season against one club. */
Pair8 *LifeStats_GetVersusClub(s32 arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    return &((Pair8 *)(gLifeStats + arg0 * 0x1ac + 0xa0))[arg1];
}

void LifeStats_SetVersusClub(s32 arg0, void *arg1_, s32 *__restrict arg2) {
    s32 arg1 = (s32)arg1_;
    s32 *__restrict d = (s32 *)(gLifeStats + arg0 * 0x1ac + 0xa0) + arg1 * 2;
    d[0] = arg2[0];
    d[1] = arg2[1];
}

void *LifeStats_GetAllStar(s32 arg0) { return gLifeStats + arg0 * 0x1ac + 0x190; }

void LifeStats_SetAllStar(s32 arg0, s32 *__restrict arg1) {
    s32 *__restrict d = (s32 *)(gLifeStats + arg0 * 0x1ac + 0x190);
    d[0] = arg1[0];
    d[1] = arg1[1];
}

void *LifeStats_GetPostseason(s32 arg0) { return gLifeStats + arg0 * 0x1ac + 0x198; }

void LifeStats_SetPostseason(s32 arg0, s32 *__restrict arg1) {
    s32 *__restrict d = (s32 *)(gLifeStats + arg0 * 0x1ac + 0x198);
    d[0] = arg1[0];
    d[1] = arg1[1];
}

void *LifeStats_GetWorldSeries(s32 arg0) { return gLifeStats + arg0 * 0x1ac + 0x1a0; }

void LifeStats_SetWorldSeries(s32 arg0, s32 *__restrict arg1) {
    s32 *__restrict d = (s32 *)(gLifeStats + arg0 * 0x1ac + 0x1a0);
    d[0] = arg1[0];
    d[1] = arg1[1];
}

/* Gives the marks of the awards won in one season. */
void *LifeStats_GetSeasonAwards(s32 arg0) {
    if (arg0 < 0) return 0;
    return gLifeStats + arg0 * 0x1ac + 0x1a8;
}

void LifeStats_SetSeasonAwards(s32 arg0, s32 *arg1) { *(s32 *)(gLifeStats + arg0 * 0x1ac + 0x1a8) = *arg1; }

/* Gives the numbers of the MLB Life player in the minors this year. */
void *LifeStats_GetMinors(void) { return gLifeStats + 0x2170; }

/* Stores the numbers of the MLB Life player in the minors. */
void LifeStats_SetMinors(Blk4B9C50 *arg0) {
    Blk4B9C50 *d = (Blk4B9C50 *)(gLifeStats + 0x2170);
    d->a = arg0->a;
    d->b = arg0->b;
    d->c = arg0->c;
}

void LifeStats_ClearMinors(void) {
    memset(gLifeStats + 0x2170, 0, 0xa0);
}

/* Gives the numbers against one of the 400 players he has faced. */
u8 *LifeStats_GetVersusPlayer(u16 arg0) { return gLifeStats + arg0 * 0xC + 0x2210; }

#pragma function_align 4
typedef struct { u8 pad[8]; u16 id; u16 padA; } E4B9D70;
typedef struct { u8 pad[0x2210]; E4B9D70 e[0x190]; } M4B9D70;
/* Finds the numbers against a player, or a free place for them. */
u8 *LifeStats_FindVersusPlayer(u32 arg0) {
    M4B9D70 *p = *(M4B9D70 **)&gLifeStats;
    s32 i;
    s32 j;
    E4B9D70 *ret;
    for (i = 0; i < 0x190; i++) {
        if (arg0 == p->e[i].id) return (u8 *)&p->e[i];
    }
    ret = NULL;
    for (j = 0; j < 0x190; j++) {
        if (p->e[j].id == 0) { ret = &p->e[j]; break; }
    }
    return (u8 *)ret;
}

#pragma function_align reset

#pragma use_lmw_stmw on
/* Empties the numbers against each player, every new year. */
void LifeStats_ClearVersusPlayers(void) {
    u8 *p;
    s32 off;
    s32 i;
    for (i = 0, off = 0; i < 0x190; i++) {
        p = gLifeStats + 0x2210 + off;
        memset(p, 0, 8);
        *(u16 *)(p + 8) = 0;
        off += 0xC;
    }
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
/* Gives one of the last five matches of the MLB Life player. */
u8 *LifeStats_GetRecentMatch(s32 arg0) { return gLifeStats + arg0 * 8 + 0x34D0; }

/* Empties the last five matches, every new year. */
void LifeStats_ClearRecentMatches(void) {
    s32 i;
    for (i = 0; i < 5; i++) {
        memset(gLifeStats + i * 8 + 0x34D0, 0, 8);
    }
}
#pragma push
#pragma cplusplus on
typedef struct { u32 a; u32 hi : 20; u32 count : 10; u32 lo : 2; } E4B9ED4;
typedef struct { u8 pad[0x34D0]; E4B9ED4 e[5]; } S4B9ED4;
#define G ((S4B9ED4 *)gLifeStats)
/* Adds a match to the last five and drops the oldest. */
extern "C" void LifeStats_AddRecentMatch(E4B9ED4 *__restrict src) {
    E4B9ED4 *e;
    s32 i;
    s32 used;

    e = G->e;
    used = 0;
    for (i = 0; i < 5; i++) {
        if (e[i].count != 0) {
            used++;
        }
    }
    if (used < 5) {
        G->e[used] = *src;
        G->e[used].count = 1;
    } else {
        for (i = 0; i < 4; i++) {
            G->e[i] = G->e[i + 1];
        }
        G->e[4] = *src;
        G->e[4].count = 1;
    }
}
#undef G

#pragma pop

/* Gives the totals the player already had before MLB Life started. */
void *LifeStats_GetPastCareer(void) { return gLifeStats + 0x34F8; }

/* Stores the totals the player already had before MLB Life started. */
void LifeStats_SetPastCareer(s32 *__restrict arg0) {
    s32 *__restrict dst = (s32 *)(gLifeStats + 0x34F8);
    dst[0] = arg0[0]; dst[1] = arg0[1]; dst[2] = arg0[2]; dst[3] = arg0[3];
    dst[4] = arg0[4]; dst[5] = arg0[5]; dst[6] = arg0[6]; dst[7] = arg0[7];
    dst[8] = arg0[8]; dst[9] = arg0[9]; dst[10] = arg0[10]; dst[11] = arg0[11];
    dst[12] = arg0[12]; dst[13] = arg0[13]; dst[14] = arg0[14]; dst[15] = arg0[15];
}

void *LifeStats_GetStreaks(void) { return gLifeStats + 0x3538; }

extern u8 lbl_1_bss_1DCC4[];
void Life_UsePastPlayerRecord(void) {
    lbl_1_bss_1DCC4[0] = 1;
}

void Life_UseCurrentPlayerRecord(void) {
    lbl_1_bss_1DCC4[0] = 0;
}

void *Life_GetYearRecord(s32);
void *PlayerTable_GetById(u16);
u8 *Life_GetRetirementData(void);
u8 LifeRetirement_GetAge(u8 *arg0);
void Life_GetSeasonStats(void) {
    Player_GetSeasonStats((u16)Life_GetPlayerId());
}

#pragma dont_inline on
/* Gives the stored record of the MLB Life player. */
void *Life_GetPlayerRecord(void) {
    s32 i;
    void *p;
    if (lbl_1_bss_1DCC4[0] != 0) {
        for (i = 0x14; i >= 0; i--) {
            p = Life_GetYearRecord(i);
            if (PackedPlayer_IsUsed(p) != 0) {
                return p;
            }
        }
        return 0;
    }
    return PlayerTable_GetById(Life_GetPlayerId());
}
#pragma dont_inline reset

#pragma cplusplus on
class VObj_4BA1A0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
    virtual void vf2C();
    virtual s32 vf30(u16);
};
#pragma cplusplus reset
s32 Roster_GetPlayerSlot(u16);
/* Gives the roster place of the MLB Life player. */
s32 Life_GetPlayerSlot(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return 0;
    }
    return Roster_GetPlayerSlot(Life_GetPlayerId());
}

#pragma dont_inline on
#pragma cplusplus on
/* Tells which team the MLB Life player belongs to. */
extern "C" s32 Life_GetPlayerTeam(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return 0x2c;
    }
    return ((VObj_4BA1A0 *)Season_GetMode())->vf28();
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma dont_inline on
/* Tells the age of the MLB Life player. */
s32 Life_GetPlayerAge(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return LifeRetirement_GetAge(Life_GetRetirementData());
    }
    return Season_GetPlayerAge(Life_GetPlayerId());
}
#pragma dont_inline reset

u8 LifeRetirement_GetAge(u8 *arg0) {
    return ((LifeRetirement *)arg0)->age;
}

#pragma dont_inline on
/* Tells if the MLB Life player is a pitcher. */
s32 Life_IsPitcher(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return PackedPlayer_GetMainPosition(Life_GetPlayerRecord()) == 1;
    }
    return PlayerTable_IsPitcher(Life_GetPlayerId());
}
#pragma dont_inline reset

/* Tells if the MLB Life player is not a pitcher. */
s32 Life_IsFielder(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return Life_IsPitcher() == 0;
    }
    return PlayerTable_IsFielder(Life_GetPlayerId());
}

/* Tells if the MLB Life player is on the major league team. */
s32 Life_IsPlayerInMajors(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return 1;
    }
    return Roster_IsPlayerInMajors(Life_GetPlayerId());
}

s32 Roster_IsPlayerInMinors(u16);
s32 Team_GetDivision(void *);
/* Tells if the MLB Life player is in the minors. */
s32 Life_IsPlayerInMinors(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return 0;
    }
    return Roster_IsPlayerInMinors(Life_GetPlayerId());
}

#pragma cplusplus on
/* Tells the league of the MLB Life player, American or National. */
extern "C" s32 Life_GetPlayerLeague(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return 2;
    }
    {
        s32 id = Life_GetPlayerId();
        return ((VObj_4BA1A0 *)Season_GetMode())->vf30(id);
    }
}
#pragma cplusplus reset
/* Tells the division of the MLB Life player's team. */
s32 Life_GetPlayerDivision(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return 3;
    }
    return Team_GetDivision((void *)Life_GetPlayerTeam());
}

u8 LifeRetirement_GetYearsWithTeam(u8 *arg0);
u8 Contract_GetYearsWithTeam(u16);
u16 *Life_GetHomeItem(s32);
void *Life_GetEquippedItem(s32);
/* Tells how many years the MLB Life player has been with his team. */
u8 Life_GetYearsWithTeam(void) {
    if (lbl_1_bss_1DCC4[0] != 0) {
        return LifeRetirement_GetYearsWithTeam(Life_GetRetirementData());
    }
    return Contract_GetYearsWithTeam(Life_GetPlayerId());
}

s32 Season_GetToday(void);
u16 Life_GetRetirementDay(void);
s32 Season_GetTeamStadium(s32);
s32 Travel_GetPlace(void);
u8 LifeRetirement_GetYearsWithTeam(u8 *arg0) {
    return ((LifeRetirement *)arg0)->yearsWithTeam;
}

/* Tells if the MLB Life player has an article, at home or on him. */
s32 Life_HasItem(s32 arg0, s32 arg1, s32 arg2) {
    s32 found = 0;
    s32 i;
    if (arg1 != 0) {
        for (i = 0; i < 0x50; i++) {
            s32 v = *Life_GetHomeItem(i);
            if (v == arg0) {
                found = 1;
                break;
            }
        }
    }
    if (arg2 != 0) {
        for (i = 0; i < 9; i++) {
            s32 v = *(u16 *)Life_GetEquippedItem(i);
            if (v == arg0) {
                found = 1;
                break;
            }
        }
    }
    return found;
}

/* Tells if the MLB Life player has a computer or a home theatre at hand. */
s32 Life_HasComputer(s32 arg0) {
    s32 ret = 0;
    s32 v = Life_IsAtHome();
    if (arg0 != 0) {
        if (Life_HasItem(0xC6, v, 1) != 0) {
            ret = 1;
        }
        if (Life_HasItem(0xC9, v, 1) != 0) {
            ret = 1;
        }
    } else {
        if (Life_HasItem(0xC6, v, 1) != 0) {
            ret = 1;
        }
        if (Life_HasItem(0xC7, v, 1) != 0) {
            ret = 1;
        }
        if (Life_HasItem(0xC8, v, 1) != 0) {
            ret = 1;
        }
        if (Life_HasItem(0xC9, v, 1) != 0) {
            ret = 1;
        }
    }
    return ret;
}

extern void Life_SetHouse(s32);
extern void Life_SetMovedThisMonth(u32);
extern u32 Life_HasMovedThisMonth(void);
u32 Life_CalcMonthPay(void);
/* Changes the house of the MLB Life player: sells the old one and pays or takes a loan for the new one. */
void Life_MoveHouse(s32 arg0, s32 arg1) {
    u32 v;
    Life_AddMoney(LifeHouse_GetResale((s32)Life_GetHouse()));
    v = LifeHouse_GetPrice(arg0);
    if (LifeHouse_IsRental(arg0) != 0) {
        Life_AddMoney(-(LifeHouse_GetRent(arg0) + LifeHouse_GetDeposit(arg0)));
        Life_SetHousePayment((u16)LifeHouse_GetRent(arg0));
    } else if (arg1 != 0) {
        Life_AddMoney(-LifeHouse_CalcFirstPayment(v));
        Life_SetHousePayment((u16)LifeHouse_CalcPayment(v));
        Life_SetHouseMonthsLeft(0x77);
    } else {
        Life_AddMoney(-v);
    }
    Life_SetHouse(arg0);
    Life_SetMovedThisMonth(1);
}

#pragma use_lmw_stmw on
/* Tells if the MLB Life player can get a house: 0 yes, 1 not enough money, 2 pay too low, 3 he just moved. */
s32 Life_CanAffordHouse(s32 arg0, s32 arg1) {
    s32 ret;
    s32 have;
    s32 need;
    s32 v;
    ret = 0;
    if (Life_HasMovedThisMonth() != 0) {
        ret = 3;
    }
    v = LifeHouse_GetResale((s32)Life_GetHouse());
    have = Life_GetMoney();
    have += v;
    v = LifeHouse_GetPrice(arg0);
    if (LifeHouse_IsRental(arg0) != 0) {
        need = LifeHouse_GetRent(arg0) + LifeHouse_GetDeposit(arg0);
        v = LifeHouse_GetRent(arg0);
    } else if (arg1 != 0) {
        need = LifeHouse_CalcFirstPayment(v);
        v = LifeHouse_CalcPayment(v);
    } else {
        need = v;
        v = 0;
    }
    if (have < need) {
        ret = 1;
    } else if ((s32)Life_CalcMonthPay() < v) {
        ret = 2;
    }
    return ret;
}
#pragma use_lmw_stmw reset
/* Tells if the MLB Life player has money to pay what is left of the house. */
s32 Life_CanPayOffHouse(void) {
    s32 n = Life_GetHousePayment() * Life_GetHouseMonthsLeft();
    return Life_GetMoney() >= n;
}

/* Pays everything that is left of the house. */
void Life_PayOffHouse(void) {
    Life_AddMoney(-(Life_GetHousePayment() * Life_GetHouseMonthsLeft()));
    Life_SetHousePayment(0);
    Life_SetHouseMonthsLeft(0);
}

#pragma dont_inline on
/* Tells if the MLB Life player is in his own city today, not away with the team. */
s32 Life_IsAtHome(void) {
    s32 a = Season_GetTeamStadium(Life_GetPlayerTeam());
    s32 b = Travel_GetPlace();
    return b != a ? 0 : 1;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 fn_1_4BC808(void *);
extern "C" s32 LifeStreaks_Create(s32);
struct LifeDayStats {
    u8 data[0xE0];
    LifeDayStats() { fn_1_4BC808(this); }
};
struct LifeStreaks {
    u32 data[9];
    LifeStreaks() { LifeStreaks_Create((s32)this); }
};
LifeDayStats gLifeDayStats;
LifeStreaks lbl_1_bss_1DCA0;
#pragma cplusplus reset
/* Gives what the MLB Life player did at bat today. */
u8 *Life_GetDayBatting(void) {
    return (u8 *)&gLifeDayStats;
}

/* Gives what the MLB Life player did on the mound today. */
u8 *Life_GetDayPitching(void) {
    return (u8 *)&gLifeDayStats + 0x5c;
}

#pragma dont_inline on
/* Gives everything the MLB Life player did in today's match. */
u8 *Life_GetDayStats(void) {
    return (u8 *)&gLifeDayStats;
}
#pragma dont_inline reset

u8 *fn_1_4BA8B0(void) {
    return (u8 *)&lbl_1_bss_1DCA0;
}

/* Tells if today is the day of the last match. */
s32 Life_IsRetirementDay(void) {
    s32 a = Season_GetToday();
    u16 b = Life_GetRetirementDay();
    return b == a;
}

/* Tells whether the bat bought in MLB Life can break. */
s32 LifeEquipment_CanBatBreak(void) {
    return *(u16 *)Life_GetEquippedItem(0) != 0x4a;
}

/* Takes one use from the bat when it breaks in the match; the best bat never wears out. */
void LifeEquipment_WearBat(void) {
    u8 *p = (u8 *)Life_GetEquippedItem(0);
    if (*(u16 *)p != 0x4a && p[3] != 0) {
        p[3] = p[3] - 1;
        Life_GetDayStats()[0xdc] = 1;
    }
}
#pragma dont_inline reset
void *Season_GetCalendar(void);
s32 Season_GetMonth(void);
u32 Life_CalcJanuaryPay(void);
s32 Life_GetSpouse(void);
/* Tells how much the MLB Life player is paid this month. */
void Life_GetPayToday(void) {
    Season_GetCalendar();
    if (Season_GetMonth() == 1) {
        Life_CalcJanuaryPay();
    } else {
        Life_CalcMonthPay();
    }
}

/* Works out what living costs the MLB Life player each month: more with a wife and children. */
u32 Life_CalcLivingCosts(void) {
    u32 var_r31 = 0;
    s32 v = Life_GetSpouse();
    if (v == 0) {
        var_r31 = 5;
    } else if (6 <= v && v <= 11) {
        var_r31 = LifeGirl_GetLivingCost(v - 6);
    } else if (100 <= v && v <= 106) {
        var_r31 = 10;
    }
    return var_r31 + (var_r31 / 4) * Life_CountChildren();
}

/* Works out the tax on a year's salary: 30%, or 40% from a million dollars. */
u32 Life_CalcYearTax(u32 x) {
    u32 r;
    if (x >= 10000) {
        r = 40;
    } else if (3000 < x && x < 10000) {
        r = 30 + ((x - 3000) / 7000) * 10;
    } else {
        r = 30;
    }
    return (x * r) / 100;
}

/* Tells how many children the MLB Life player has. */
u8 Life_CountChildren(void) {
    u8 n = 0;
    s32 i;
    for (i = 0; i < 6; i++) {
        s32 *p = Life_GetFamilyMember(i);
        if (*p == 1 || *p == 2) {
            n++;
        }
    }
    return n;
}
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Chooses what kind of player he is, by his abilities and his numbers. */
s32 Life_ChooseNickname(void) {
    unsigned int LifeStatLine_GetHomersOrSaves(unsigned int* arg0);
    s32 PackedPlayer_GetTwoStrikeWeaknessTrait(void *);
    s32 PackedPlayer_GetIntimidatingHitterTrait(void *);
    s32 PackedPlayer_GetStealingTrait(void *);
    void *LifeStats_GetWorldSeries(s32);
    u32 LifeStatLine_GetAtBatsOrWins(void *);
    u8 PackedPlayer_SumPitchLevels(void *);
    u8 PackedPlayer_GetPitchType(void *, u8);
    u8 PackedPlayer_GetMainPosition(void *);
    u8 PackedPlayer_GetStamina(void *);
    u8 PackedPlayer_GetControl(void *);
    u8 PackedPlayer_GetErrorResistance(void *);
    u8 PackedPlayer_GetFielding(void *);
    u8 PackedPlayer_GetArmStrength(void *);
    u8 PackedPlayer_GetRunSpeed(void *);
    u8 PackedPlayer_GetPower(void *);
    u8 PackedPlayer_GetContact(void *);
    u32 LifeStats_GetTotalUpTo(s32, s16);
    u32 Life_GetSeasonStat(s32, s16);
    s32 Ability_GetLetter(s32, u8);
    s32 Season_GetYearIndex(void);
    s32 Life_GetDraftRound(void);
    u8 Life_GetCareerClubCount(void);
    u16 Stats_CalcEra(u16, u16);
    s8 PackedPlayer_GetBattlerTrait(void *);
    u16 PackedPlayer_GetPitchingForm(void *);
    s32 i;
    void *self;
    s32 idx;
    void *p;
    u16 a, b, c;
    s32 x1, x2, x3, x4, x5, x6;
    u8 t;

    self = Life_GetPlayerRecord();
    idx = Season_GetYearIndex();
    p = LifeStats_GetSeasonAwards(idx);
    a = LifeStats_GetTotalUpTo(1, idx);
    b = LifeStats_GetTotalUpTo(3, idx);
    c = LifeStats_GetTotalUpTo(0, idx);
    x1 = Ability_GetLetter(2, PackedPlayer_GetContact(self));
    x2 = Ability_GetLetter(0, PackedPlayer_GetPower(self));
    x3 = Ability_GetLetter(1, PackedPlayer_GetArmStrength(self));
    x4 = Ability_GetLetter(1, PackedPlayer_GetRunSpeed(self));
    x5 = Ability_GetLetter(1, PackedPlayer_GetFielding(self));
    x6 = Ability_GetLetter(1, PackedPlayer_GetErrorResistance(self));
    Ability_GetLetter(3, PackedPlayer_GetControl(self));
    Ability_GetLetter(4, PackedPlayer_GetStamina(self));
    t = PackedPlayer_GetMainPosition(self);
    if (Season_GetYearIndex() == 0 && LifeSeason_GetStartKind() == 1) {
        if (Life_GetPlayerAge() >= 0x1e) return 2;
        if (Life_GetDraftRound() == 0) {
            if (Life_IsPitcher() != 0) {
                if (PackedPlayer_GetPitchSpeed(self) >= 0x94 || Ability_GetLetter(3, PackedPlayer_GetControl(self)) <= 2) return 3;
            } else {
                if (Ability_GetLetter(0, PackedPlayer_GetPower(self)) <= 2 || Ability_GetLetter(2, PackedPlayer_GetContact(self)) <= 2) return 3;
            }
        }
    }
    if (Life_GetPlayerAge() >= 0x37) return 6;
    if (Life_IsPitcher() != 0) {
        u16 d;
        a = LifeStats_GetTotalUpTo(0x2a, idx);
        d = LifeStats_GetTotalUpTo(0x2d, idx);
        if (LifeStats_GetTotalUpTo(0x21, idx) >= 0x190 && LifeStats_GetTotalUpTo(0x31, idx) >= 0xfa0 && Stats_CalcEra(a, d) <= 0xc8) return 5;
    } else {
        if (LifeStats_GetTotalUpTo(6, idx) >= 0x190 && LifeStats_GetTotalUpTo(7, idx) >= 0x9c4 && a != 0 && Stats_CalcAverage(a, b) >= 0x190) return 5;
    }
    if (Life_CountChildren() >= 4) return 1;
    if (Life_GetCareerClubCount() >= 5) return 4;
    if (Life_IsPitcher() != 0) {
        s32 e, f, g;
        s32 n, m;
        e = Life_GetSeasonStat(0x31, idx);
        f = Life_GetSeasonStat(0x21, idx);
        g = Life_GetSeasonStat(0x28, idx);
        n = 0;
        m = 0;
        for (i = 0; i < idx; i++) {
            void *q = LifeStats_GetWorldSeries(idx);
            if (q != 0) m += LifeStatLine_GetAtBatsOrWins(q);
        }
        for (i = 2; i <= 12; i++) {
            if (PackedPlayer_GetPitchType(self, i) != 0) n++;
        }
        if (fn_1_18E314(p, 0xe) && fn_1_18E314(p, 0xf) && fn_1_18E314(p, 0x10)) return 0xf;
        if (PackedPlayer_GetPitchSpeed(self) >= 0xa5) return 0x14;
        if (PackedPlayer_GetPitchSpeed(self) >= 0xa2 && e >= 0x12c) return 0x15;
        if (PackedPlayer_GetPitchSpeed(self) <= 0x87 && f >= 0xf) return 0xe;
        if (g >= 0x1e) return 0x11;
        if ((PackedPlayer_GetPitchType(self, 4) == 0x11 && PackedPlayer_GetPitchLevel(self, 4) >= 5) || (PackedPlayer_GetPitchType(self, 0xa) == 0x11 && PackedPlayer_GetPitchLevel(self, 0xa) >= 5)) return 0xa;
        if ((s8)PackedPlayer_GetShortTemperTrait(self) && (s8)PackedPlayer_GetIntimidatingHitterTrait(self) && PackedPlayer_GetBattlerTrait(self)) return 0xc;
        if (Life_GetSeasonStat(0x26, idx) >= 0x14) return 0xd;
        if (m >= 3) return 0x13;
        if (PackedPlayer_GetPitchingForm(self) == 0x37) return 7;
        if (idx >= 2 && f >= 0xf) return 8;
        if (n >= 5 && PackedPlayer_SumPitchLevels(self) >= 0x14) return 0x12;
    }
    if (Life_IsFielder() != 0) {
        s32 n1 = 0;
        s32 n2 = 0;
        s32 n3 = 0;
        s32 n4 = 0;
        u16 v = Life_GetSeasonStat(0xb, idx);

        for (i = 0; i < idx; i++) {
            void *q = LifeStats_GetSeasonAwards(i);
            u32 w;
            void *r;
            if (fn_1_18E314(q, 0xa) && fn_1_18E314(q, 0xb) && fn_1_18E314(q, 0xc)) n1++;
            w = Life_GetSeasonStat(1, i);
            if (Stats_CalcAverage(w, Life_GetSeasonStat(3, i)) >= 0x190) n2++;
            if (fn_1_18E314(q, 2)) n3++;
            r = LifeStats_GetWorldSeries(idx);
            if (r != 0) n4 += ((s32 (*)())LifeStatLine_GetHomersOrSaves)((u32 *)r);
        }
        if (n1 >= 2 && n2 >= 3) return 0x1d;
        if (b >= 0xbb8) return 0x1e;
        if (c >= 0xa48) return 0x1f;
        if (n3 >= 3) return 0x20;
        if (n4 >= 5) return 0x13;
        if (fn_1_18E314(p, 0xa) && fn_1_18E314(p, 0xb) && fn_1_18E314(p, 0xc)) return 0xf;
        if (v >= 0x82) return 0x1c;
        if (PackedPlayer_GetPower(self) >= 0xf0) return 0x19;
        if ((u8)(t + 0xf9) <= 2 && x5 == 0 && x3 == 0 && x4 == 0) return 0x1a;
        if ((u8)(t + 0xfd) <= 3 && x5 == 0 && x6 == 0) return 0x1b;
        if (x4 == 1 && (s8)PackedPlayer_GetStealingTrait(self) >= 1 && v >= 0x1e) return 0x18;
        if (Life_GetPlayerAge() <= 0x19 && Life_HasTrait(0x1b) != 0 && x1 <= 2 && x2 <= 2 && x5 <= 2 && x6 <= 2 && x3 <= 2 && x4 <= 2) return 0x17;
        if ((s8)PackedPlayer_GetTwoStrikeWeaknessTrait(self)) return 0x16;
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern u32 LifeStatLine_GetAtBatsOrWins(void*);
u32 LifeStatLine_GetAtBatsOrWins(void *arg0) { return ((LifeStatLine *)arg0)->unk0 >> 22; }

unsigned int LifeStatLine_GetHomersOrSaves(unsigned int* arg0);
unsigned int LifeStatLine_GetHomersOrSaves(unsigned int* arg0) {
    return ((unsigned int)((LifeStatLine *)arg0)->unk0 >> 2) & 0x3FF;
}

/* Changes the kind of player after a great match unless he has one of the two special ones. */
s32 Life_SetNicknameOnce(s32 arg0) {
    s32 v = Life_GetNickname();
    if (v == 5 || v == 6) {
        return 0;
    }
    Life_SetNickname(arg0);
    return 1;
}

extern s32 Season_IsSpringTraining(void *);
extern s32 Life_GetHouse(void);
extern u8 Life_GetGarlicDays(void);
extern u8 Life_GetRecoveryDays(void);
/* Works out how much energy the MLB Life player recovers each day, by age, house and medicines. */
u8 Life_CalcDailyEnergy(void) {
    u8 ret;
    u8 v;
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        return 100;
    }
    v = Life_GetPlayerAge();
    if (v < 24) {
        ret = 30;
    } else if (v < 28) {
        ret = 25;
    } else if (v < 32) {
        ret = 20;
    } else if (v < 36) {
        ret = 15;
    } else {
        ret = 10;
    }
    if (Life_IsAtHome() != 0) {
        ret = ret + LifeHouse_GetEnergyBonus((void *)Life_GetHouse());
    }
    if (Life_GetGarlicDays() != 0) {
        ret += 2;
    }
    if (Life_GetRecoveryDays() != 0) {
        ret += 5;
    }
    if (ret > 100) {
        ret = 100;
    }
    return ret;
}

/* Tells if one of the two traits chosen for the new player is this one. */
s32 Life_HasTrait(s32 arg0) {
    s32 i;
    for (i = 0; i < 2; i++) {
        if (arg0 == Life_GetTrait(i)) {
            return 1;
        }
    }
    return 0;
}

/* Adds up the levels of the breaking balls of the MLB Life player. */
u8 Life_SumPitchLevels(void) { return PackedPlayer_SumPitchLevels(Life_GetPlayerRecord()); }

/* Adds up the levels of the breaking balls of a player. */
u8 PackedPlayer_SumPitchLevels(void *arg0) {
    u8 sum = 0;
    s32 i;
    for (i = 2; i <= 12; i++) {
        u8 j = i;
        if (PackedPlayer_GetPitchType(arg0, j) != 0) {
            sum += PackedPlayer_GetPitchLevel(arg0, j);
        }
    }
    return sum;
}

/* Tells if a player throws a pitch. */
u32 PackedPlayer_HasPitch(void *arg0, u8 arg1) {
    s32 i;
    for (i = 1; i <= 12; i++) {
        u8 v = PackedPlayer_GetPitchType(arg0, i);
        if (v == arg1) {
            return 1;
        }
    }
    return 0;
}
s32 PackedPlayer_GetStealingTrait(void *);
s32 PackedPlayer_GetHitForAvgTrait(void *);
s32 PackedPlayer_GetPowerHitterTrait(void *);
s32 PackedPlayer_GetSprayHitterTrait(void *);
s32 PackedPlayer_GetOppositeFieldTrait(void *);
s32 PackedPlayer_GetHotHitterTrait(void *);
s32 PackedPlayer_GetToughOutTrait(void *);
s32 PackedPlayer_GetBuntTrait(void *);
s32 PackedPlayer_GetInfieldHitTrait(void *);
s32 PackedPlayer_GetBackToBackTrait(void *);
s32 PackedPlayer_GetFirstPitchTrait(void *);
s32 PackedPlayer_GetTwoStrikeWeaknessTrait(void *);
s32 PackedPlayer_GetBasesLoadedTrait(void *);
s32 PackedPlayer_GetWalkOffTrait(void *);
s32 PackedPlayer_GetRallyHitterTrait(void *);
s32 PackedPlayer_GetPinchHitterTrait(void *);
s32 PackedPlayer_GetIntimidatingHitterTrait(void *);
s32 PackedPlayer_GetRefinedTrait(void *);
s32 PackedPlayer_GetGoldGloverTrait(void *);
s32 PackedPlayer_GetBlockerTrait(void *);
s32 PackedPlayer_GetCatcherTrait(void *);
s32 PackedPlayer_GetPoorSetPositionTrait(void *);
s32 PackedPlayer_GetPoorCloserTrait(void *);
s32 PackedPlayer_GetWildTrait(void *);
s32 PackedPlayer_GetStrongFinisherTrait(void *);
s32 PackedPlayer_GetSlowStarterTrait(void *);
s32 PackedPlayer_GetPickoffTrait(void *);
s32 PackedPlayer_GetSameDeliveryTrait(void *);
s32 PackedPlayer_GetReflexesTrait(void *);
s32 PackedPlayer_GetCarelessTrait(void *);
s32 PackedPlayer_GetLowPitchTrait(void *);
/* Tells how good the MLB Life player is at a special ability. */
s32 Life_GetAbility(u32 sel) {
    void *p = Life_GetPlayerRecord();
    s32 r = 0;
    switch (sel) {
    case 0: r = ((s32 (*)(void *))PackedPlayer_GetStealingTrait)(p); break;
    case 1: r = ((s32 (*)(void *))PackedPlayer_GetBaseRunningTrait)(p); break;
    case 2: r = ((s32 (*)(void *))PackedPlayer_GetThrowingTrait)(p); break;
    case 3: r = ((s32 (*)(void *))PackedPlayer_GetHitForAvgTrait)(p); break;
    case 4: r = ((s32 (*)(void *))PackedPlayer_GetPowerHitterTrait)(p); break;
    case 5: r = ((s32 (*)(void *))PackedPlayer_GetSprayHitterTrait)(p); break;
    case 6: r = ((s32 (*)(void *))PackedPlayer_GetOppositeFieldTrait)(p); break;
    case 7: r = ((s32 (*)(void *))PackedPlayer_GetHotHitterTrait)(p); break;
    case 8: r = ((s32 (*)(void *))PackedPlayer_GetToughOutTrait)(p); break;
    case 9: r = ((s32 (*)(void *))PackedPlayer_GetBuntTrait)(p); break;
    case 10: r = ((s32 (*)(void *))PackedPlayer_GetInfieldHitTrait)(p); break;
    case 11: r = ((s32 (*)(void *))PackedPlayer_GetBackToBackTrait)(p); break;
    case 12: r = ((s32 (*)(void *))PackedPlayer_GetFirstPitchTrait)(p); break;
    case 13: r = ((s32 (*)(void *))PackedPlayer_GetTableSetterTrait)(p); break;
    case 14: r = ((s32 (*)(void *))PackedPlayer_GetTwoStrikeWeaknessTrait)(p); break;
    case 15: r = ((s8 (*)(void *))PackedPlayer_GetBasesLoadedTrait)(p); break;
    case 16: r = ((s8 (*)(void *))PackedPlayer_GetWalkOffTrait)(p); break;
    case 17: r = ((s32 (*)(void *))PackedPlayer_GetRallyHitterTrait)(p); break;
    case 18: r = ((s32 (*)(void *))PackedPlayer_GetPinchHitterTrait)(p); break;
    case 19: r = ((s8 (*)(void *))PackedPlayer_GetHeadfirstSlideTrait)(p); break;
    case 20: r = ((s32 (*)(void *))PackedPlayer_GetIntimidatingHitterTrait)(p); break;
    case 21: r = ((s32 (*)(void *))PackedPlayer_GetRefinedTrait)(p); break;
    case 22: r = ((s32 (*)(void *))PackedPlayer_GetLaserBeamTrait)(p); break;
    case 23: r = ((s32 (*)(void *))PackedPlayer_GetGoldGloverTrait)(p); break;
    case 24: r = ((s32 (*)(void *))PackedPlayer_GetBlockerTrait)(p); break;
    case 25: r = ((s32 (*)(void *))PackedPlayer_GetCatcherTrait)(p); break;
    case 26: r = ((s32 (*)(void *))PackedPlayer_GetPinchPitchingTrait)(p); break;
    case 27: r = ((s32 (*)(void *))PackedPlayer_GetVersusLeftyBatterTrait)(p); break;
    case 28: r = ((s32 (*)(void *))PackedPlayer_GetPoorSetPositionTrait)(p); break;
    case 29: r = ((s32 (*)(void *))PackedPlayer_GetAfterHitTrait)(p); break;
    case 30: r = ((s32 (*)(void *))PackedPlayer_GetFastballLifeTrait)(p); break;
    case 31: r = ((s32 (*)(void *))PackedPlayer_GetBreakingSpinTrait)(p); break;
    case 32: r = ((s32 (*)(void *))PackedPlayer_GetQuickReleaseTrait)(p); break;
    case 33: r = ((s32 (*)(void *))PackedPlayer_GetRecoveryTrait)(p); break;
    case 34: r = ((s32 (*)(void *))PackedPlayer_GetHeavyBallTrait)(p); break;
    case 35: r = ((s32 (*)(void *))PackedPlayer_GetSafePitchTrait)(p); break;
    case 36: r = ((s32 (*)(void *))PackedPlayer_GetPoorCloserTrait)(p); break;
    case 37: r = ((s32 (*)(void *))PackedPlayer_GetWildTrait)(p); break;
    case 38: r = ((s32 (*)(void *))PackedPlayer_GetStrongFinisherTrait)(p); break;
    case 39: r = ((s32 (*)(void *))PackedPlayer_GetSlowStarterTrait)(p); break;
    case 40: r = ((s32 (*)(void *))PackedPlayer_GetDrKTrait)(p); break;
    case 41: r = ((s32 (*)(void *))PackedPlayer_GetPickoffTrait)(p); break;
    case 42: r = ((s32 (*)(void *))PackedPlayer_GetSameDeliveryTrait)(p); break;
    case 43: r = ((s32 (*)(void *))PackedPlayer_GetReflexesTrait)(p); break;
    case 44: r = ((s32 (*)(void *))PackedPlayer_GetShortTemperTrait)(p); break;
    case 45: r = ((s32 (*)(void *))PackedPlayer_GetNaturalCutTrait)(p); break;
    case 46: r = ((s32 (*)(void *))PackedPlayer_GetCarelessTrait)(p); break;
    case 47: r = ((s32 (*)(void *))PackedPlayer_GetIntimidatingPitcherTrait)(p); break;
    case 48: r = ((s32 (*)(void *))PackedPlayer_GetLowPitchTrait)(p); break;
    }
    return r;
}
void *Life_GetDayExp(void);
s32 LifeDayExp_GetSpecial();
void LifeDayExp_SetSpecial(u8 *arg0, s32 arg1, s16 arg2);
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_dead_assignments off
typedef struct Table4BB89C_1 { s32 v[14]; } Table4BB89C_1;
__declspec(section ".rodata") static Table4BB89C_1 lbl_1_rodata_2E1A8 = { {3, 4, 5, 6, 7, 8, 0, 1, 0x1A, 0x1B, 0x1C, 0x1D, 0x27, 0x26} };
typedef struct Table4BB89C_2 { s32 v[3]; } Table4BB89C_2;
__declspec(section ".rodata") static Table4BB89C_2 lbl_1_rodata_2E1E0 = { {0xF, 0x10, 0xC} };
/* Slows down the experience of 17 special abilities the player does not have yet. */
void LifeGrowth_SlowNewSpecials(void) {
    Table4BB89C_1 a = lbl_1_rodata_2E1A8;
    Table4BB89C_2 b = lbl_1_rodata_2E1E0;
    s32 i;
    s16 d;
    s32 j;
    s32 v;

    for (i = 0; i < 0x31; i++) {
        d = 0;
        for (j = 0; j < 14; j++) {
            if (i == a.v[j]) {
                v = LifeDayExp_GetSpecial(Life_GetDayExp(), i);
                if (((s8 (*)(s32))Life_GetAbility)(i) == 0) {
                    if ((s16)v > 0x1387) {
                        d = v - (s16)(v - 0x1387) / 2;
                    }
                    LifeDayExp_SetSpecial((u8 *)Life_GetDayExp(), i, d);
                }
            }
        }
        for (j = 0; j < 3; j++) {
            if (i == b.v[j]) {
                v = LifeDayExp_GetSpecial(Life_GetDayExp(), i);
                if (((s8 (*)(s32))Life_GetAbility)(i) == 0) {
                    if ((s16)v > 0x1387) {
                        d = v - (s16)(v - 0x1387) / 3;
                    }
                    LifeDayExp_SetSpecial((u8 *)Life_GetDayExp(), i, d);
                }
            }
        }
    }
}
#pragma opt_dead_assignments reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

// 49

u8 PackedPlayer_GetPitchType(void *arg0, u8 arg1);
void LifeDayExp_SetSpecial(u8 *arg0, s32 arg1, s16 arg2) {
    *(s16 *)(arg0 + arg1 * 2 + 0x14) = arg2;
}

u8 PackedPlayer_GetContact(void *);
u8 PackedPlayer_GetPower(void *);
u8 PackedPlayer_GetRunSpeed(void *);
u8 PackedPlayer_GetArmStrength(void *);
u8 PackedPlayer_GetFielding(void *);
u8 PackedPlayer_GetErrorResistance(void *);
u8 PackedPlayer_GetControl(void *);
u8 PackedPlayer_GetStamina(void *);
u8 LifeGrowthLimits_GetHighest(u8 *arg0, s32 arg1);
u8 Pitch_KmhToMph(u8 arg0);
/* Tells if an ability of the MLB Life player cannot grow more. */
s32 Life_IsAbilityAtLimit(s32 arg0) {
    void *p;
    u8 limit;
    u8 value;

    p = Life_GetPlayerRecord();
    limit = 0;
    switch (arg0) {
    case 0:
        return 0;
    case 1:
        limit = PackedPlayer_GetContact(p);
        break;
    case 2:
        limit = PackedPlayer_GetPower(p);
        break;
    case 4:
        limit = PackedPlayer_GetArmStrength(p);
        break;
    case 3:
        limit = PackedPlayer_GetRunSpeed(p);
        break;
    case 5:
        limit = PackedPlayer_GetFielding(p);
        break;
    case 6:
        limit = PackedPlayer_GetErrorResistance(p);
        break;
    case 7:
        limit = PackedPlayer_GetPitchSpeed(p);
        break;
    case 8:
        limit = PackedPlayer_GetControl(p);
        break;
    case 9:
        limit = PackedPlayer_GetStamina(p);
        break;
    }
    value = LifeGrowthLimits_GetHighest(Life_GetGrowthLimits(), arg0);
    if (arg0 == 7) {
        limit = Pitch_KmhToMph(limit);
        value = Pitch_KmhToMph(value);
    }
    if (value <= limit) {
        return 1;
    }
    return 0;
}

typedef struct LifeGrowthLimits {
    /* 00 */ u8 pad0[0x14];
    /* 14 */ u8 pitchTotal;
} LifeGrowthLimits;

u8 LifeGrowthLimits_GetHighest(u8 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma dont_inline on
/* Tells if the breaking balls of the MLB Life player cannot grow more. */
s32 Life_ArePitchesAtLimit(void) {
    u8 a = Life_SumPitchLevels();
    u8 b = LifeGrowthLimits_GetPitchTotal(Life_GetGrowthLimits());
    return b <= a;
}
#pragma dont_inline reset
u8 LifeGrowthLimits_GetPitchTotal(void *arg0) {
    return ((LifeGrowthLimits *)arg0)->pitchTotal;
}
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Raises to the top the limit of an ability by training with a friend who is better at it. */
s32 LifeGrowth_LearnFromPlayer(void *self, u8 n) {
    void LifeGrowth_RaiseLimit(s32 arg0);
    void *m;
    s32 i;
    u8 lim;
    s32 f;
    if (n < 0x50) {
        return 0xFF;
    }
    m = Life_GetPlayerRecord();
    for (i = 0; i < 10; i++) {
        lim = LifeGrowthLimits_GetHighest(Life_GetGrowthLimits(), i);
        f = 0;
        if ((u32)(u8)((s32 (*)(s32))LifeGrowth_GetHighest)(i) > (u32)lim && Life_IsAbilityAtLimit(i)) {
            if (Life_IsPitcher()) {
                if (i == 7) goto c7;
                if (i == 8) goto c8;
                if (i == 9) goto c9;
                goto done;
            c7:
lim = ((s32 (*)(void *))PackedPlayer_GetPitchSpeed)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetPitchSpeed)(self) < 0;
goto done;
c8:
lim = ((s32 (*)(void *))PackedPlayer_GetControl)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetControl)(self) < 0;
goto done;
c9:
lim = ((s32 (*)(void *))PackedPlayer_GetStamina)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetStamina)(self) < 0;
goto done;
            } else {
                if (i == 0) goto c0;
                if (i == 1) goto c1;
                if (i == 2) goto c2;
                if (i == 4) goto c4;
                if (i == 3) goto c3;
                if (i == 5) goto c5;
                if (i == 6) goto c6;
                goto done;
            c0:
                f = 0;
                goto done;
c1:
lim = ((s32 (*)(void *))PackedPlayer_GetContact)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetContact)(self) < 0;
goto done;
c2:
lim = ((s32 (*)(void *))PackedPlayer_GetPower)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetPower)(self) < 0;
goto done;
c4:
lim = ((s32 (*)(void *))PackedPlayer_GetArmStrength)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetArmStrength)(self) < 0;
goto done;
c3:
lim = ((s32 (*)(void *))PackedPlayer_GetRunSpeed)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetRunSpeed)(self) < 0;
goto done;
c5:
lim = ((s32 (*)(void *))PackedPlayer_GetFielding)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetFielding)(self) < 0;
goto done;
c6:
lim = ((s32 (*)(void *))PackedPlayer_GetErrorResistance)(m);
f = lim - (u8)((s32 (*)(void *))PackedPlayer_GetErrorResistance)(self) < 0;
goto done;
            }
        done:
            if (f) {
                LifeGrowth_RaiseLimit(i);
                return i;
            }
        }
    }
    return 0xFF;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset

s32 Life_ArePitchesAtLimit(void);
#pragma dont_inline on
/* Raises the total of breaking balls allowed by training with a pitcher friend who has more. */
s32 LifeGrowth_LearnPitchesFromPlayer(void *arg0, u8 arg1) {
    u8 v;
    if (arg1 < 0x50) {
        return 0;
    }
    if (Life_ArePitchesAtLimit() == 0) {
        return 0;
    }
    if (Life_IsPitcher() != 0) {
        v = PackedPlayer_SumPitchLevels(arg0);
        if (v > Life_SumPitchLevels()) {
            LifeGrowth_RaisePitchLimit();
            return 1;
        }
    }
    return 0;
}
#pragma dont_inline reset
typedef struct Unk4BBF44 { u16 a; u8 b; u8 c; } Unk4BBF44;
void *Life_GetGrowthLimits(void);
void LifeGrowthLimits_SetHighest(u8 *arg0, s32 arg1, u8 arg2);
void LifeGrowthLimits_SetPitchTotal(u8 *arg0, s32 arg1);
void LifeItemEntry_Create(void *arg0);
s32 Life_StoreItem(Unk4BBF44 *arg0);
typedef struct { Pair8 e[5]; } SlotTable4BBFA4;
extern const SlotTable4BBFA4 lbl_1_rodata_2E1F0;

/* Raises the limit of an ability to the highest the game allows. */
void LifeGrowth_RaiseLimit(s32 arg0) {
    LifeGrowthLimits_SetHighest(Life_GetGrowthLimits(), arg0, LifeGrowth_GetHighest(arg0));
}

void LifeGrowthLimits_SetHighest(u8 *arg0, s32 arg1, u8 arg2) {
    arg0[arg1] = arg2;
}

void LifeGrowth_RaisePitchLimit(void) {
    LifeGrowthLimits_SetPitchTotal(Life_GetGrowthLimits(), 0xFF);
}

void Life_ClearEquippedItem(s32);
s32 Life_CountHomeItems(void);
void Life_RemoveHomeItem(s32);
void fn_1_4A212C(void);
void fn_1_4A213C(s32);
u8 Contract_GetYears(u16);
u32 Life_GetSalary(void);
void Life_SetNextSalary(u32);
void Contract_SetNextSalary(u16, u16);
void Contract_ApplyNextSalary(u16);
void Contract_SetYears(u16, s32);
void LifeGrowthLimits_SetPitchTotal(u8 *arg0, s32 arg1) {
    ((LifeGrowthLimits *)arg0)->pitchTotal = arg1;
}

/* Gives an article to the MLB Life player, with its uses. */
void Life_GiveItem(s32 arg0) {
    Unk4BBF44 s;
    LifeItemEntry_Create(&s);
    s.a = arg0;
    if (LifeItem_WearsOut((void *)arg0) != 0) {
        s.c = 0xF;
    } else {
        s.c = 1;
    }
    Life_StoreItem(&s);
}

void Life_SetEquippedItem(s32, Unk4BBF44 *);
s32 Life_AddHomeItem(void *);
#pragma opt_optimizecontrolflow off
/* Puts an article on the player if its place is free, or keeps it at home: 0 worn, 1 at home, 2 no room. */
s32 Life_StoreItem(Unk4BBF44 *arg0) {
    u32 i;
    s32 id = arg0->a;
    s32 j;
    u8 max;

    if (LifeItem_CanEquip((void *)id) != 0) {
        SlotTable4BBFA4 table = lbl_1_rodata_2E1F0;

        for (i = 0; i < 5; i++) {
            if ((table.e[i].b & LifeItem_GetFlags((void *)id)) && *(u16 *)Life_GetEquippedItem(table.e[i].a) == 0) {
                Life_SetEquippedItem(table.e[i].a, arg0);
                Life_UpdateLookGear();
                return 0;
            }
        }
        if (id < 0x41 || id > 0x50) {
            for (j = 5; j <= 8; j++) {
                if (*(u16 *)Life_GetEquippedItem(j) == 0) {
                    Life_SetEquippedItem(j, arg0);
                    return 0;
                }
            }
        }
    }
    max = LifeHouse_GetStorageSize((void *)Life_GetHouse());
    if (Life_CountHomeItems() < max && Life_AddHomeItem(arg0) != 0) {
        return 1;
    }
    return 2;
}
#pragma opt_optimizecontrolflow reset
/* Takes an article away from the MLB Life player, worn or at home. */
s32 Life_RemoveItem(s32 arg0) {
    s32 i;
    s32 n;
    for (i = 0; i < 9; i++) {
        s32 v = *(u16 *)Life_GetEquippedItem(i);
        if (v == arg0) {
            Life_ClearEquippedItem(i);
            return 1;
        }
    }
    n = Life_CountHomeItems();
    for (i = 0; i < n; i++) {
        s32 v = *Life_GetHomeItem(i);
        if (v == arg0) {
            Life_RemoveHomeItem(i);
            return 1;
        }
    }
    return 0;
}

/* Throws away exactly the article given, when it is used up. */
s32 Life_RemoveThisItem(u32 arg0) {
    s32 i;
    s32 n;
    for (i = 0; i < 9; i++) {
        u32 v = (u32)Life_GetEquippedItem(i);
        if (v == arg0) {
            Life_ClearEquippedItem(i);
            return 1;
        }
    }
    n = Life_CountHomeItems();
    for (i = 0; i < n; i++) {
        u32 v = (u32)Life_GetHomeItem(i);
        if (v == arg0) {
            Life_RemoveHomeItem(i);
            return 1;
        }
    }
    return 0;
}

/* Throws away every article with no uses left. */
void Life_ThrowWornItems(void) {
    s32 i;
    u16 *p;
    for (i = 0; i < 9; i++) {
        p = (u16 *)Life_GetEquippedItem(i);
        if (LifeItem_WearsOut((void *)*p) != 0 && ((u8 *)p)[3] == 0) {
            Life_ClearEquippedItem(i);
        }
    }
    for (i = 0; i < 0x50; i++) {
        p = Life_GetHomeItem(i);
        if (LifeItem_WearsOut((void *)*p) != 0 && ((u8 *)p)[3] == 0) {
            Life_RemoveHomeItem(i);
            i--;
        }
    }
}

/* Signs the MLB Life player's contract with the salary and years agreed. */
void Life_SignContract(u32 arg0, s32 arg1) {
    if (Contract_GetYears(Life_GetPlayerId())) {
        Life_SetNextSalary(Life_GetSalary());
    } else {
        Life_SetNextSalary(arg0);
        Contract_SetNextSalary(Life_GetPlayerId(), arg0 / 10);
        Contract_ApplyNextSalary(Life_GetPlayerId());
        Contract_SetYears(Life_GetPlayerId(), arg1);
    }
}

/* Leaves next year's salary as this year's when the contract goes on. */
void Life_KeepSalary(void) {
    if (Contract_GetYears(Life_GetPlayerId())) {
        Life_SetNextSalary(Life_GetSalary());
    }
}

void fn_1_4BC400(s32 arg0, s32 arg1) {
    fn_1_4A212C();
    fn_1_4A213C(arg1);
}

/* Works out how much he donates each time, by his salary and by what he promised it for. */
s32 Life_CalcPledgeAmount(s32 arg0) {
    u32 v = Life_GetSalary();
    u8 m;
    if (v <= 10000) {
        m = 1;
    } else if (v <= 50000) {
        m = 5;
    } else {
        m = 10;
    }
    switch (arg0) {
    case 1:
        return m;
    case 2:
        return m * 5;
    case 3:
        return m * 2;
    case 4:
        return m * 20;
    case 5:
        return m * 10;
    case 6:
        return m * 10;
    default:
        return 0;
    }
}

#pragma dont_inline on
#pragma function_align 4
/* Takes the energy a trip costs and adds style for what the player wears. */
s32 Life_TravelWithTeam(void) {
    s32 i;
    s32 ret;
    u8 count;
    s32 bonus;
    BonusTable4BC4FC table;

    ret = Life_IsPlayerInMajors() != 0 ? 10 : 15;
    if (Life_HasItem(0xCC, 1, 1) != 0) {
        ret = -5;
    } else if (Life_HasItem(0xCB, 1, 1) != 0) {
        ret = 0;
    }
    Life_AddEnergy(-ret);
    count = 0;
    table = lbl_1_rodata_2E218;
    for (i = 0; i < 26; i++) {
        if (Life_HasItem(table.e[i].id, 0, 1) != 0) {
            count += table.e[i].value;
        }
    }
    bonus = Math_GetSmallerU8_4BC620(count, 3);
    Life_AddSkillExp(6, (u8)bonus);
    return ret;
}
#pragma function_align reset
#pragma dont_inline reset
s32 Math_GetSmallerU8_4BC620(s32 a, s32 b) {
    return a < b ? a : (u8)b;
}

/* Looks for the first home match of September and keeps it as the last match before retiring. */
void Life_FindRetirementDay(void) {
    s32 i;
    s32 id;
    s32 j;
    for (i = 1; i <= 0x1f; i++) {
        id = Season_CalcDayOfYear(Season_GetCalendar(), 9, i);
        for (j = 0; j < 0x10; j++) {
            s32 v = Schedule_GetGameTeam((void *)Schedule_GetGame(id, j), 0);
            if (v == Life_GetPlayerTeam()) {
                Life_SetRetirementDay(id);
                return;
            }
        }
    }
}

extern void PackedPlayer_SetGloveColor(void *, u8);
extern void PackedPlayer_SetBatType(void *, u8);
extern void PackedPlayer_SetAccessory2(void *, u8);
extern void PackedPlayer_SetAccessory1(void *, u8);
#pragma use_lmw_stmw on
/* Makes the player look like what he wears: bat, glove and wristbands. */
void Life_UpdateLookGear(void) {
    void *p = Life_GetPlayerRecord();
    u16 *a = (u16 *)Life_GetEquippedItem(1);
    u16 *b = (u16 *)Life_GetEquippedItem(0);
    u16 *c = (u16 *)Life_GetEquippedItem(3);
    u16 *d = (u16 *)Life_GetEquippedItem(4);
    PackedPlayer_SetGloveColor(p, 0);
    PackedPlayer_SetBatType(p, 0);
    PackedPlayer_SetAccessory2(p, 0);
    PackedPlayer_SetAccessory1(p, 0);
    if (*a != 0) PackedPlayer_SetGloveColor(p, ((u8 *)a)[2]);
    if (*b != 0) PackedPlayer_SetBatType(p, ((u8 *)b)[2]);
    if (*c != 0) PackedPlayer_SetAccessory2(p, ((u8 *)c)[2] + 1);
    if (*d != 0) PackedPlayer_SetAccessory1(p, ((u8 *)d)[2] + 1);
}
#pragma use_lmw_stmw reset

const SlotTable4BBFA4 lbl_1_rodata_2E1F0 = { { { 0, 16 }, { 1, 32 }, { 2, 64 }, { 3, 128 }, { 4, 128 } } };
const BonusTable4BC4FC lbl_1_rodata_2E218 = {
    { { 146, 1 }, { 147, 2 }, { 148, 3 }, { 149, 1 }, { 150, 3 }, { 151, 2 }, { 152, 1 }, { 153, 3 }, { 154, 1 }, { 155, 2 }, { 156, 3 }, { 157, 1 }, { 158, 2 }, { 159, 1 }, { 160, 1 }, { 161, 1 }, { 162, 1 }, { 163, 2 }, { 164, 2 }, { 165, 2 }, { 166, 2 }, { 167, 3 }, { 168, 3 }, { 169, 3 }, { 170, 3 }, { 171, 2 } }
};
u8 lbl_1_bss_1DCC4[1];
