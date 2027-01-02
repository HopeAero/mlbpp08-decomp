/* LifeTalkChoice, LifeContact and LifeOffer. Code from 0x457A1C to 0x458414 of ovl_main. */
#include "common.h"
#include "game/life/life_contact_data.h"
#include "game/life/life_offer_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/gfx/random.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_hobby.h"
#include "game/life/life_talk_hobby.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_zone_chart.h"
#include "game/season/season_dates.h"
#include "game/season/season_setup_and_calendar.h"

extern s32 LifeSeason_GetDayPart(void);
extern void LifeContact_AddTrust(void *, s32);
extern s32 Season_GetYearIndex(void);
extern s32 AllStar_GetHostLeague(void);
extern s32 Schedule_GetAllStarGame(void);
extern s32 Schedule_GetScore(void *, s32);
extern __declspec(section ".data") u32 lbl_1_bss_1D748;
extern int Life_GetRank(void);
extern int Life_HasItem(int, int, int);
extern s32 Life_GetSpouse(void);
extern u32 fn_1_4A39E4(void);
extern u32 Life_IsDating(s32);
extern void LifeTalk_SetOutcome(u32);
extern int LifeContact_LimitTrust(int, int, int);
extern void LifeContact_AddTrust(void *, s32);

s32 Life_GetPlayerLeague(void);
s32 Life_GetPlayerDivision(void);
#pragma cplusplus on
extern "C" u8 LifeContact_GetOakleyTrust(void);

extern "C" u8 LifeTalkChoice_CanPropose(void);
extern "C" u8 LifeTalkChoice_GetAllStarWinner(void);
extern "C" s32 LifeTalkChoice_GetMoney(void);
extern "C" u8 LifeTalkChoice_GetRank(void);
extern "C" s32 LifeTalkChoice_GiveGift(void);
extern "C" int LifeTalkChoice_GoFishing(void);
extern "C" u8 LifeTalkChoice_HasSponsorGear(void *arg0);
extern "C" int LifeTalkChoice_IsAmericanLeague(void);
extern "C" s32 LifeTalkChoice_IsBirthday(void);
extern "C" s32 LifeTalkChoice_IsCentralDivision(void);
extern "C" int LifeTalkChoice_IsDressed(void);
extern "C" int LifeTalkChoice_IsEastDivision(void);
extern "C" u8 LifeTalkChoice_IsGirlfriend(void);
extern "C" u8 LifeTalkChoice_IsInMajors(void *arg0);
extern "C" u8 LifeTalkChoice_IsMatchTime(void);
extern "C" s32 LifeTalkChoice_IsNationalLeague(void);
extern "C" u8 LifeTalkChoice_IsPitcher(void *arg0);
extern "C" s32 LifeTalkChoice_IsWestDivision(void);
extern "C" s32 LifeTalkChoice_RateOffer(void);
extern "C" s32 LifeTalkChoice_RollDate(void);
extern "C" u8 LifeTalkChoice_RollYes(void);
extern "C" BOOL Life_IsSingle(void);
extern "C" int fn_1_457AF0(void);
extern "C" int fn_1_457AF8(void);
extern "C" s32 fn_1_457B00(void);
extern "C" int fn_1_457B08(void);
extern "C" int fn_1_457BD8(void);
extern "C" u32 fn_1_457BE0(void* arg0);
extern "C" int fn_1_4580C0(void);
#pragma cplusplus reset

s32 Life_GetMoney(void);

/* Tells a talk of MLB Life if the player is in the American League. */
int LifeTalkChoice_IsAmericanLeague(void) {
    return !Life_GetPlayerLeague();
}

/* Tells a talk of MLB Life if the player is in the National League. */
s32 LifeTalkChoice_IsNationalLeague(void) {
    s32 Life_GetPlayerLeague(void);
    return (Life_GetPlayerLeague() - 1) == 0;
}

/* Tells a talk of MLB Life if the player's team is in the East division. */
int LifeTalkChoice_IsEastDivision(void) {
    return !Life_GetPlayerDivision();
}

/* Tells a talk of MLB Life if the player's team is in the Central division. */
s32 LifeTalkChoice_IsCentralDivision(void) {
    s32 Life_GetPlayerDivision(void);
    return (Life_GetPlayerDivision() - 1) == 0;
}

/* Tells a talk of MLB Life if the player's team is in the West division. */
s32 LifeTalkChoice_IsWestDivision(void) {
    s32 Life_GetPlayerDivision(void);
    return (Life_GetPlayerDivision() - 2) == 0;
}

int fn_1_457AF0(void) { return 3; }

int fn_1_457AF8(void) { return 3; }

s32 fn_1_457B00(void) { return 0; }

int fn_1_457B08(void) { return 3; }

/* Tells a talk of MLB Life how much money the player has. */
s32 LifeTalkChoice_GetMoney(void) {
    return Life_GetMoney();
}

/* Tells a talk of MLB Life if the player is a pitcher. */
u8 LifeTalkChoice_IsPitcher(void *arg0) {
    extern int Life_IsPitcher(void *);
    return Life_IsPitcher(arg0);
}

/* Chooses what a talk of MLB Life says by the rank of the player. */
u8 LifeTalkChoice_GetRank(void) {
    return 4 - Life_GetRank();
}

/* Works out a fishing trip for a talk: good, normal or the rod broke. */
int LifeTalkChoice_GoFishing(void) {
    int r = LifeHobby_GoFishing(LifeHobby_FindBestItem(2), 1);
    if ((u32)(r - 4) <= 1) {
        LifeTalk_SetOutcome(0);
        return 1;
    }
    if (r == 0) {
        LifeTalk_SetOutcome(2);
        return 2;
    }
    LifeTalk_SetOutcome(1);
    return 0;
}

/* Keeps how an outing or a date went, for the talk that follows. */
void LifeTalk_SetOutcome(u32 arg0) {
    lbl_1_bss_1D748 = arg0;
}

int fn_1_457BD8(void) { return 1; }

u32 fn_1_457BE0(void* arg0) {
    return 0x50;
}

/* Tells a talk of MLB Life how many pieces of gear the sponsor already gave this year. */
u8 LifeTalkChoice_HasSponsorGear(void *arg0) {
    extern int Life_GetSponsorGearCount(void *);
    return Life_GetSponsorGearCount(arg0);
}

/* Tells if the actress accepts to go out: he is her boyfriend or wears sunglasses; if not, her affection falls by
   2. */
int LifeTalkChoice_IsDressed(void) {
    if (Life_IsDating(10)) {
        return 1;
    }
    if (Life_HasItem(0x9A, 0, 1) || Life_HasItem(0x9B, 0, 1) || Life_HasItem(0x9C, 0, 1)) {
        return 1;
    }
    LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 10), -2);
    return 0;
}

/* Raises or lowers the trust or affection of a contact, 0 to 100. */
void LifeContact_AddTrust(void *p, s32 d) {
    u8 *arg0 = p;
    ((LifeContact *)arg0)->trust = LifeContact_LimitTrust(0, ((LifeContact *)arg0)->trust + (s8)d, 100);
}

int LifeContact_GetLargerTrust(int a, int b);

/* Keeps the trust of a contact between 0 and 100. */
int LifeContact_LimitTrust(int lo, int hi, int v) {
    return LifeContact_GetLargerTrust(LifeContact_GetSmallerTrust(v, hi), lo);
}

/* Gives the larger of two numbers, to keep the trust from going below 0. */
int LifeContact_GetLargerTrust(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

int LifeContact_GetSmallerTrust(int a, int b);

/* Gives the smaller of two numbers, to keep the trust from going over 100. */
int LifeContact_GetSmallerTrust(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

/* Raises the affection of the girl by how much she likes the gift chosen: 8, 5 or 1. */
#pragma dont_inline on
s32 LifeTalkChoice_GiveGift(void) {
    void *a = LifePhoneMenu_GetCalled();
    u16 b = LifeContact_GetPersonId(a);
    switch (LifeGirl_RateGift(b, (s32)LifeChoiceList_GetChoice(2))) {
    case 0:
        LifeContact_AddTrust(a, 8);
        return 2;
    case 1:
        LifeContact_AddTrust(a, 5);
        return 1;
    case 2:
        LifeContact_AddTrust(a, 1);
        return 0;
    }
    return 0;
}

/* Tells a talk of MLB Life if it is the part of the day of the match. */
#pragma dont_inline reset
u8 LifeTalkChoice_IsMatchTime(void) {
    return LifeSeason_GetDayPart() == 1;
}

/* Compares the salary of a contract offer with its base to choose what the agent says. */
s32 LifeTalkChoice_RateOffer(void) {
    void *p = (void *)LifeOffer_Get();
    f32 a, q;
    LifeOffer_GetBaseSalary(p);
    LifeOffer_GetSalary(p);
    a = (f32)(u32)LifeOffer_GetBaseSalary(p);
    q = 100.0f * (f32)(u32)LifeOffer_GetSalary(p) / a;
    if (q < 100.0f) {
        return 0;
    }
    if (q < 120.0f) {
        return 1;
    }
    return 2;
}

/* Gives the salary of a contract offer of MLB Life. */
int LifeOffer_GetSalary(int* arg0) { return ((LifeOffer *)arg0)->salary; }

/* Gives the salary a contract offer of MLB Life starts from. */
int LifeOffer_GetBaseSalary(int* arg0) { return ((LifeOffer *)arg0)->baseSalary; }

u32 LifeSeason_GetOakley(void);
void *fn_1_483C3C(void *, u16);
u8 LifeContact_GetTrust(void *);
u32 *LifePerson_GetBirthDate(u16);
s32 Season_GetMonth(void *);

/* Tells how close Oakley is to the MLB Life player. */
u8 LifeContact_GetOakleyTrust(void) {
    u32 a = LifeSeason_GetOakley();
    return LifeContact_GetTrust(fn_1_483C3C(LifeContactBook_Get(), a));
}

/* Tells the trust or affection of a contact. */
u8 LifeContact_GetTrust(void *p) {
    return ((LifeContact *)p)->trust;
}

/* Tells a talk of MLB Life if the girl who talks is the player's girlfriend. */
#pragma dont_inline on
u8 LifeTalkChoice_IsGirlfriend(void) {
    return Life_IsDating(LifeContact_GetPersonId(LifePhoneMenu_GetCalled()));
}

/* Tells if today is the birthday of the one he talks to. */
s32 LifeTalkChoice_IsBirthday(void) {
    u32 *p = LifePerson_GetBirthDate(LifeContact_GetPersonId(LifePhoneMenu_GetCalled()));
    if (Season_GetMonth((void *)Season_GetCalendar()) == ((*p >> 20) & 0xF) &&
        Season_GetDayOfMonth((void *)Season_GetCalendar()) == ((*p >> 15) & 0x1F)) {
        return 1;
    }
    return 0;
}

/* Tells if the MLB Life player can propose: single, carrying a ring, and not to the last girl. */
u8 LifeTalkChoice_CanPropose(void) {
    u16 id = LifeContact_GetPersonId(LifePhoneMenu_GetCalled());
    if ((s32)id == 0xB) return 0;
    if (Life_GetSpouse() != 0) return 0;
    if (fn_1_4A39E4() != 0) return 0;
    if (Life_HasItem(0xCD, 0, 1)) return 1;
    if (Life_HasItem(0xCE, 0, 1)) return 1;
    if (Life_HasItem(0xCF, 0, 1)) return 1;
    return Life_HasItem(0xD0, 0, 1);
}
void LifeTalk_SetOutcome(u32 arg0);
#pragma dont_inline reset

int fn_1_4580C0(void) { return 1; }

/* Decides by chance how a date goes, different for each girl. */
#pragma dont_inline on
s32 LifeTalkChoice_RollDate(void) {
    s32 kind;
    u8 r;

    kind = (u16)LifeContact_GetPersonId(LifePhoneMenu_GetCalled());
    r = Random_GetRange(0, 0x14);
#pragma opt_optimizecontrolflow off
    if (kind == 6) goto k6;
    if (kind == 7) goto k7;
    if (kind == 8) goto k8;
    if (kind == 9) goto k9;
    if (kind == 10) goto k10;
    if (kind == 11) goto k11;
    goto end;
k6:
    if (r < 10) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 18) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k7:
    if (r < 14) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 19) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k8:
    if (r < 6) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 10) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k9:
    if (r < 12) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 18) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k10:
    if (r < 4) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 14) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
k11:
    if (r < 12) { LifeTalk_SetOutcome(2); return 0; }
    if (r < 18) { LifeTalk_SetOutcome(1); return 1; }
    LifeTalk_SetOutcome(0); return 2;
end:
    return 1;
}

/* Tells a talk of MLB Life if the player is in the majors. */
#pragma dont_inline reset
u8 LifeTalkChoice_IsInMajors(void *arg0) {
    extern int Life_IsPlayerInMajors(void *);
    return Life_IsPlayerInMajors(arg0);
}

/* Tells a talk of MLB Life which league won the All-Star Game. */
u8 LifeTalkChoice_GetAllStarWinner(void) {
    u32 x;
    s32 r;
    void *p;
    u8 y;
    Season_GetYearIndex();
    r = AllStar_GetHostLeague();
    p = (void *)Schedule_GetAllStarGame();
    x = (u8)Schedule_GetScore(p, 1);
    y = Schedule_GetScore(p, 0);
    if (y > x) {
        return r;
    }
    if (r == 0) {
        return 1;
    }
    return r;
}

extern s32 Life_GetFiancee(void);

/* Tells if the MLB Life player has neither wife nor fiancee. */
BOOL Life_IsSingle(void) {
    if (Life_GetSpouse() == 0 && Life_GetFiancee() == 0) {
        return TRUE;
    }
    return FALSE;
}

/* Decides by chance if a contact says yes: 6 to 11 out of 10 by the trust. */
#pragma dont_inline on
u8 LifeTalkChoice_RollYes(void) {
    s32 n = LifeContact_GetTrust(LifePhoneMenu_GetCalled()) / 20 + 6;
    return Random_GetRange(1, 10) <= n;
}
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec45880C;
#pragma dont_inline reset
