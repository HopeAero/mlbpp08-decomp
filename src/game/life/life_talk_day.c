/* LifeTalk, Roster and LifeContact. Code from 0x46A4A4 to 0x46E694 of ovl_main. */
#include "common.h"
#include "game/life/life_contact_data.h"
#include "game/life/life_item_list_data.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/league/league_team_entry_menu.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_player.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_night.h"
#include "game/life/life_talk_stage.h"
#include "game/season/all_star_data.h"
#include "game/season/schedule_maker.h"
#include "game/season/team_news.h"
#include "game/life/life_real_player_menu.h"
#include "game/edit/form_menu.h"
#include "game/life/life_school_panel.h"
#include "game/roster/player_table.h"
#include "game/season/performance_score.h"
#include "game/season/roster_plan.h"
#include "game/life/life_event_ids.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2B928[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2B92C[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2B934[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2B938[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2B93C[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
extern u8 lbl_1_bss_1D770;
#pragma cplusplus on
inline void fn_1_4615B0_call(VObj4615B0 *self) {
    self->vf10(0);
}
inline void VObj4615B0_vf10(VObj4615B0 *self, int a) {
    self->vf10(a);
}
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
inline void *Obj464214_vf14(Obj464214 **p) {
    return (*p)->vf14();
}
static inline void *Obj46CD30_vf14(void *p) {
    return (*(Obj46CD30 **)p)->vf14();
}
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void *lbl_1_data_13ADFC[];
extern void *lbl_1_data_13ADF0[];
extern void *fn_1_46CD94(void *);
extern void *fn_1_46D058(void *);
extern s32 *fn_1_46D184(void *, u32);
extern int fn_1_46D128();
extern void *lbl_1_data_13ADB0[];
s32 *fn_1_46CEC0(void *, u32);
void *fn_1_46C924(void *);
extern void *lbl_1_data_13AE08[];
void *fn_1_46D314(void *);
int fn_1_46D3E4();
int fn_1_46D440(void *);
s32 *fn_1_46D79C(void *, u32);

typedef struct UnkBits_1_210 {
    u32 unk0_0 : 15;
    u32 unk0_15 : 1;
    u32 unk0_16 : 16;
    u32 unk4;
    u32 unk8_0 : 6;
    u32 unk8_6 : 2;
    u32 unk8_8 : 24;
} UnkBits_1_210;

typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 unk0_13 : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 unk4_15 : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

typedef struct UnkBits_1_740 {
    u32 unk0_0 : 1;
    u32 unk0_1 : 31;
    u32 unk4_0 : 29;
    u32 unk4_29 : 1;
    u32 unk4_30 : 2;
} UnkBits_1_740;

void *Season_GetCalendar(void);
s32 Season_GetYear(void);
s32 Season_GetMonth(void);
s32 Season_GetDayOfMonth(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

int fn_1_46A640(int *arg0);
extern u32 LifeStats_GetTotalUpTo(s32, s16);

s32 Season_GetToday(void);
void *Schedule_FindTeamGame();
s32 Schedule_GetWinnerTeam(void *);

void *PlayerTable_GetById(u16);
s32 Season_GetYearIndex(void);
s32 Life_GetPlayerId(void);
s32 Season_IsAllStarDay(void *);
s32 Season_IsInPeriod(void *, s32, s32);
void Life_AddMoney(s32);

s32 Season_GetShortYear(void);
s32 LifeSeason_GetStartKind(void);
u32 Season_GetStopDate(void *, s32);
u8 PackedPlayer_GetMainPosition(void *);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on
/* Picks a teammate by chance, younger, of the same age or older as asked. */
s32 LifeTalk_PickTeammate(s32 lower, s32 same, s32 higher) {
    u32 fn_1_107A00(s32, s32, s32);
    s32 Roster_GetTeamSize(void);
    extern u32 PackedPlayer_GetProYears(void *);
    extern int List_AddPlayerId(void *, u16 *);
    extern s32 fn_1_873A4(void *);
    u8 list[0xA0];
    u16 id;
    s32 excl;
    s32 team;
    u8 level;
    u32 i;
    void *p;
    u32 n;
    excl = Life_GetPlayerId();
    team = ((s32 (*)())Life_GetPlayerTeam)();
    level = PackedPlayer_GetProYears(Life_GetPlayerRecord());
    n = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
    id = 0;
    IdList_Create(list);
    for (i = 0; i < n; i++) {
        id = ((s32 (*)())fn_1_107A00)(team, i, 44);
        p = PlayerTable_GetById(id);
        if (level < (u8)PackedPlayer_GetProYears(p) && lower) {
            List_AddPlayerId(list, &id);
        } else if (level > (u8)PackedPlayer_GetProYears(p) && higher) {
            List_AddPlayerId(list, &id);
        } else if (same) {
            List_AddPlayerId(list, &id);
        }
    }
    if (fn_1_873A4(list) != 0) {
        id = ((s32 (*)())fn_1_107A00)(team, Random_GetRange(0, fn_1_873A4(list)), 44);
        while (id == (u16)excl) {
            id = ((s32 (*)())fn_1_107A00)(team, Random_GetRange(0, fn_1_873A4(list)), 44);
        }
    }
    excl = id;
    IdList_Destroy(list, -1);
    return (u16)excl;
}
#pragma use_lmw_stmw reset

void Life_AddEnergy(s32);

extern s32 Roster_CountPlayers(void);

/* Counts the players of a team. */
s32 Roster_GetTeamSize(void) {
    return Roster_CountPlayers();
}

int fn_1_46A640(int* arg0) { return (int)((LifeItemList *)arg0)->unk4; }

#pragma use_lmw_stmw on
#pragma dont_inline on
/* Picks a teammate by chance with some conditions and without repeating another. */
s32 LifeTalk_PickTeammateLike(s32 team, u16 exclude, u32 byRecord, s32 filter, s32 checkNumber, u16 *out) {
    extern u32 fn_1_107A00(s32, s32, s32);
    extern u32 PackedPlayer_GetProYears(void *);
    extern int List_AddPlayerId(void *, u16 *);
    extern s32 fn_1_873A4(void *);
    u8 list[0xA0];
    u16 id;
    s32 count;
    s32 ok;
    u16 selected;
    s32 i;

    IdList_Create(list);
    count = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
    selected = Life_GetPlayerId();
    for (i = 0; i < count; i++) {
        ok = 1;
        id = fn_1_107A00(team, i, 44);
        if (id == selected) {
            ok = 0;
        }
        if (id == exclude) {
            ok = 0;
        }
        if (checkNumber) {
            if ((u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) > (u8)PackedPlayer_GetProYears(PlayerTable_GetById(id))) {
                ok = 0;
            }
        }
        if (filter) {
            if (byRecord && Roster_IsPlayerInMinors((void *)id)) {
                ok = 0;
            }
            if (!byRecord && Roster_IsPlayerInMajors((void *)id)) {
                ok = 0;
            }
        }
        if (ok) {
            List_AddPlayerId(list, &id);
        }
    }
    if (fn_1_873A4(list) == 0) {
        IdList_Destroy(list, -1);
        return 0;
    }
    *out = *(u16 *)fn_1_87FE8(list, Random_GetBelow(fn_1_873A4(list)));
    IdList_Destroy(list, -1);
    return 1;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
extern void *fn_1_46A9A8(void *, s32);
extern void *fn_1_46A96C(void *arg0);
extern int fn_1_46AA08(void *arg0);
extern int fn_1_46AA00(void *arg0);
#pragma use_lmw_stmw on
/* Chooses which player talks to him: a friend of the team first, and if he is Oakley, older or younger. */
s32 LifeTalk_PickSpeaker(u16 *out, u8 *result, s32 team) {
    extern s32 Life_FindClubIndex(u8);
    extern u32 PackedPlayer_GetProYears(void *);
    extern s32 LifeContact_GetKind(void *);
    extern u32 LifeContact_GetId(void *);
    extern void *LifeContactBook_GetAt(void *, s32);
    u8 list[0x120];
    u32 tmp;
    s32 i;
    u32 flags;
    s32 n;
    u32 v;
    void *q;
    void *best;
    flags = Life_IsPlayerInMajors();
    fn_1_46A96C(list);
    if (*result != 99) {
        fn_1_46A9A8(list, -1);
        return 0;
    }
    n = LifeContactBook_GetCount(LifeContactBook_Get());
    for (i = 0; i < n; i++) {
        q = LifeContactBook_GetAt(LifeContactBook_Get(), i);
        if (LifeContact_GetKind(q) == 1) {
            v = LifeContact_GetId(q);
            if (team == Life_FindClubIndex((u8)PlayerTable_GetRecordTeam((void *)((u16)v))) && flags == Roster_IsPlayerInMajors((void *)((u16)v))) {
                tmp = (u16)v;
                ((void (*)(void *, u32 *))fn_1_46AA00)(list, &tmp);
            }
        }
    }
    if (fn_1_46AA04((int *)list) == 0) {
        LifeTalk_PickTeammateLike(team, Life_GetPlayerId(), flags, 1, 0, out);
    } else {
        *out = *((u32 *(*)(void *, u32))fn_1_46AA08)(list, (u16)Random_GetBelow(fn_1_46AA04((int *)list)));
    }
    if (*out == (u16)LifeSeason_GetOakley()) {
        *result = 0;
    } else {
        best = Life_GetPlayerRecord();
        if ((u8)PackedPlayer_GetProYears(best) > (u8)PackedPlayer_GetProYears(PlayerTable_GetById(*out))) {
            *result = 2;
        } else {
            *result = 1;
        }
    }
    fn_1_46A9A8(list, -1);
    return 1;
}
#pragma use_lmw_stmw reset

void *fn_1_46A96C(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((unsigned int *)lbl_1_data_13AE08);
    fn_1_46D314(arg0);
    return arg0;
}

void *fn_1_46D368(void *, int);
void *fn_1_46A9A8(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        fn_1_46D368(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw on
s32 Season_GetEventDate(void *, s32);

#pragma use_lmw_stmw reset

int fn_1_46AA00(void *arg0) { return fn_1_46D3E4(arg0); }

int fn_1_46AA04(int *arg0) { return fn_1_46D444(arg0); }

int fn_1_46AA08(void *arg0) { return fn_1_46D440(arg0); }

#pragma use_lmw_stmw on
/* Tells how his team is in a series of seven: three wins, one from the title, three lost. */
s32 LifeTalk_JudgeSeries(s32 team, u32 target, s32 * list_, s32 n) {
    int Schedule_HasGame(void *a);
    u32 * list = (u32 *)list_;
    u8 a = 0;
    u8 b = 0;
    s32 flag = 0;
    u8 total = 0;
    u8 losses = 0;
    s32 result = 0;
    s32 i;
    u32 p;
    void *g;
    for (i = 0; i < n; list++, i++) {
        p = Season_GetEventDate(Season_GetCalendar(), *list);
        g = Schedule_FindTeamGame((void *)p, (void *)team);
        if (g != 0 && ((s32 (*)())Schedule_HasGame)(g) != 0) {
            if (team == Schedule_GetWinnerTeam(g)) {
                flag = 1;
                a = 0;
                b++;
                total++;
            } else {
                flag = 0;
                b = 0;
                losses++;
                a++;
            }
        }
        if (target == p) {
            break;
        }
    }
    if (i == n) {
        return 0;
    }
    if (i == 4) {
        if (total == 3) {
            result = 4;
        }
        if (losses == 3) {
            result = 5;
        }
    }
    if (flag != 0) {
        if (b == 3 && losses == 0) {
            result = 1;
        } else if (total == 3) {
            result = 2;
        } else if (total == 4) {
            result = 6;
        }
    } else {
        if (a == 3 && total == 0) {
            result = 3;
        }
    }
    return result;
}
#pragma use_lmw_stmw reset

u32 PackedPlayer_GetProYears(void *);
void *fn_1_483C3C(void *, u16);
void *fn_1_46C7A0(void *);
void *fn_1_46C7DC(void *, int);
void fn_1_46C834(void);
s32 *fn_1_46C838(void *, u32);
int Schedule_IsGameTeam(void *, int, int);
u32 Life_GetFanCount(void);
s32 Life_GetSpouse(void);
s32 *Life_GetFamilyMember(s32);
s32 Life_GetFiancee(void);
void Life_Retire(void);
void LifeTalk_GreetTeam(void);
s32 LifeTalk_PickVeteran(s32, u16, s32, u16 *);
u32 fn_1_4A3A68(void);
s32 Schedule_GetGameTeam(void *, s32);
void fn_1_4A3A50(s32);
s32 Postseason_GetSeriesTeam(s32, s32);
s32 LifeTalk_JudgeSeries(s32, u32, s32 *, s32);
u32 fn_1_4A3AC0(void);
s32 Life_GetMatchGuest(void);
u32 fn_1_4A3AEC(void);
void Life_StartDating(s32);
u32 Life_IsDating(s32);
void fn_1_4A3AD4(s32);
void fn_1_4A3AA8(s32);
void *LifeContactBook_GetAt(void *, s32);
void LifeContact_SetDaysSinceTalk(char *, s16);
s32 LifeContact_GetKind(void *);
u32 *LifePerson_GetBirthDate(u16);
s32 Season_CalcEventDate(void *, s32, s32);
u32 fn_1_107A00(s32, s32, s32);
u32 PackedPlayer_GetId(void *);
u32 LifeContact_GetId(void *);
void *Player_GetTeam(void *);
u32 fn_1_4A39B8(void);
void fn_1_4A39A0(s32);
u32 fn_1_4A3E84(void);
s32 Season_CalcDayOfYear(void *, s32, s32);
s32 LifeTalk_PickTeammateLike(s32, u16, u32, s32, s32, u16 *);
void fn_1_4A3E6C(s32);
u32 fn_1_4A3D68(void);
s32 fn_1_4A3D54(void);
void fn_1_4A3D3C(s32);
void *Life_GetGirlRecord(s32);
u32 fn_1_4A3A3C(void);
u32 Life_GetCareerDonations(void);
void fn_1_4A3A24(u32);
u32 Life_GetShopSpending(void);
s32 LifeTalk_PickSpeaker(u16 *, u8 *, s32);
u32 fn_1_46C788(UnkBits_1_120 *);
u32 fn_1_46C794(UnkBits_1_210 *);
void *fn_1_46C83C(void *);
void *fn_1_46C878(void *, int);
void fn_1_46C8D0(void *);
int fn_1_46C8D4(int *);
void fn_1_46C8D8(void *, u32);
void *fn_1_46C8DC(void *);
void *fn_1_46C9D4(void *, int);
s32 fn_1_46CC30(void *);
s32 fn_1_46CC38(void *, u32);
void fn_1_46CB64(void *list, void *item);
typedef struct { s32 v[7]; } TextIds7;
typedef struct { s32 v[5]; } TextIds5;
static const TextIds7 careerText0 = { { 0x214, 0x215, 0x216, 0x217, 0x218, 0x219, 0x21a } };
static const TextIds5 careerText1 = { { 0xbd, 0xbe, 0xbf, 0xc0, 0xc0 } };
static const TextIds7 careerText2 = { { 0x5, 0x6, 0x7, 0x8, 0x9, 0xa, 0xb } };
static const TextIds7 careerText3 = { { 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12 } };
static const TextIds7 careerText4 = { { 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12 } };
static const TextIds7 careerText5 = { { 0x345, 0x350, 0x358, 0x360, 0x368, 0x370, 0x346 } };
static const TextIds7 careerText6 = { { 0x279, 0x27a, 0x27b, 0x27c, 0x27d, 0x27e, 0x27f } };
static const TextIds7 careerText7 = { { 0x345, 0x350, 0x358, 0x360, 0x368, 0x370, 0x346 } }; /* the function never reads this copy */
static const u16 nameText5[5] = { 0x108, 0x104, 0x10F, 0x10F, 0xFFFF }; /* mitt */
static const u16 nameText10[10] = { 0xCC, 0xDD, 0x26, 0x10E, 0, 0x108, 0x104, 0x10F, 0x10F, 0xFFFF }; /* 1B's mitt */
static const u16 nameText6[6] = { 0x102, 0x107, 0x10A, 0x111, 0x100, 0xFFFF }; /* glove */
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma readonly_strings on
#pragma opt_propagation off
/* Chooses what is said at the start of a new day of MLB Life. */
extern "C" void LifeTalk_ReviewDay(void) {
    u16 selected;
    void *player, *teammate;
    u8 slot = 99;
    u8 hits;
    u32 i;
    u8 count;
    u32 day = Season_GetToday();
    s32 mode = Season_GetYearIndex();
    u32 context = LifeContactBook_GetCount(LifeContactBook_Get());
    s32 team = Life_GetPlayerTeam();
    u32 rosterSize = ((u32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
    u16 id = Life_GetPlayerId();
    u8 role = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
    s32 type = Life_IsPitcher();
    u8 *a = Life_GetDayPitching();
    u8 *b = Life_GetDayBatting();
    u32 number = PackedPlayer_GetProYears(Life_GetPlayerRecord());
    u32 result = Life_IsPlayerInMajors();
    u32 state = Life_GetFanCount();
    Season_GetYearIndex();
    s32 active = Player_GetAbsence((void *)((u16)Life_GetPlayerId()));
    if (LifeDayFlags_IsRetirement(LifeDay_GetFlags())) {
        void *player = Life_GetPlayerRecord();
        Season_GetCalendar();
        s32 year = Season_GetYear();
        Season_GetCalendar();
        s32 month = Season_GetMonth();
        Season_GetCalendar();
        s32 date = Season_GetDayOfMonth();
        PackedPlayer_CalcAgeOnDate((u16)year, (u8)month, (u8)date, player);
        u32 n = PackedPlayer_GetProYears(player);
        LifeTalk_QueueLine(EV_BG_MANAGER_IN, 0);
        LifeTalk_QueueGirlTalk(EV_CP2_RETIRE_GAME1, 0);
        LifeTalk_QueueGirlTalk(EV_CP2_RETIRE_GAME4, 0);
        if ((u8)n >= 10) LifeTalk_QueueGirlTalk(EV_CP2_RETIRE_GAME3, 0);
        else LifeTalk_QueueGirlTalk(EV_CP2_RETIRE_GAME2, 0);
        LifeTalk_QueueGirlTalk(EV_CP2_RETIRE_GAME8, 0);
        LifeTalk_QueueLine(EV_BG_MANAGER_OUT, 0);
        TextIds7 messages = careerText0;
        s32 kind = Life_GetSpouse();
        s32 contact = kind;
        if (kind >= 6 && contact <= 11) {
            s32 index = contact - 6;
            LifeTalk_QueueGirlTalk(messages.v[index], 0);
            LifeTalk_SetNumber(0, (u8)n);
        } else if (kind >= 100 && contact <= 106) {
            LifeTalk_QueueGirlTalk(messages.v[6], 0);
            LifeTalk_SetNumber(0, (u8)n);
        }
        LifeTalk_QueueGirlTalk(EV_CP2_ENDING1, 0);
        s32 found = 0;
        if (kind >= 6 && contact <= 11) {
            LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_MARRIED, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(2, contact - 6));
            found = 1;
        } else if (kind >= 100 && contact <= 106) {
            LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_MARRIED, 0);
            LifeTalk_SetText(0, LifeContact_GetPersonName(contact));
            found = 1;
        }
        if (found) {
            count = 0;
            u32 list[72];
            fn_1_46C7A0(list);
            for (i = 0; i < 6; i++) {
                u32 status = *Life_GetFamilyMember((u8)i);
                if (status == 1 || status == 2) {
                    s32 key = (u8)i + 100;
                    ((void (*)(void *, s32 *))fn_1_46C834)(list, &key);
                    count++;
                }
            }
            TextIds5 counts = careerText1;
            if (count && count <= 5) {
                LifeTalk_QueueGirlTalk(counts.v[count - 1], 0);
                for (u8 j = 0; j < count && j < 3; j++)
                    LifeTalk_SetText(j, LifeContact_GetPersonName(*fn_1_46C838(list, j)));
                if (count == 4) {
                    LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_CHILD_4_2, 0);
                    LifeTalk_SetText(0, LifeContact_GetPersonName(*fn_1_46C838(list, 3)));
                } else if (count == 5) {
                    LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_CHILD_5_2, 0);
                    LifeTalk_SetText(0, LifeContact_GetPersonName(*fn_1_46C838(list, 3)));
                    LifeTalk_SetText(1, LifeContact_GetPersonName(*fn_1_46C838(list, 4)));
                }
            }
            fn_1_46C7DC(list, -1);
        } else if (LifeDayFlags_IsWeddingDay((u32 *)LifeDay_GetFlags())) {
            LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_MARRIAGE_PLAN, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(2, Life_GetFiancee() - 6));
        } else {
            LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_SINGLE, 0);
        }
        LifeTalk_QueueGirlTalk(EV_CP2_ENDING1_END, 0);
        Life_Retire();
        return;
    }
    LifeTalk_GreetTeam();
    if ((u32)day == Season_GetStopDate(Season_GetCalendar(), 19)) {
        LifeTalk_QueueStory(EV_CAMP_FINAL_1, 0);
        if ((u8)number == 0 && mode == 0) {
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_OUT, 0);
            u16 other;
            LifeTalk_PickVeteran(team, id, 2, &other);
            LifeTalk_QueueStory(EV_CAMP_FINAL_SENIOR_1, 0);
            LifeTalk_SetPlayer(0, other);
            ((void (*)(s32, u16))fn_1_4649B0)(0, other);
            if (!fn_1_483C3C(LifeContactBook_Get(), other)) ((void (*)(u16, u8))LifeContact_AddPlayer)(other, 20);
        } else {
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_OUT, 0);
        }
    }
    if (fn_1_4A3A68() && !Season_IsAllStarDay(Season_GetCalendar())) {
        s32 opponent = Schedule_GetGameTeam(Schedule_FindTeamGame((void *)day, (void *)team), 1);
        if (!fn_1_46EAD8((void *)(day - 1), team) ||
            !Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day - 1), (void *)team), 1, opponent)) {
            if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)day, (void *)team))) LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1W_A, 0);
            else LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1L_A, 0);
        } else if (!fn_1_46EAD8((void *)(day - 2), team) ||
                   !Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day - 2), (void *)team), 1, opponent)) {
            s32 wins = 0;
            bool won = false;
            if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)day, (void *)team))) {
                won = true;
                wins++;
            }
            if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)(day - 1), (void *)team))) wins++;
            switch (wins) {
            case 0: LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_2L_A, 0); break;
            case 1:
                if (won) LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1W_1L_A_W, 0);
                else LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1W_1L_A_L, 0);
                break;
            case 2: LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_2W_A, 0); break;
            }
        } else {
            s32 wins = 0;
            if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)day, (void *)team))) wins++;
            if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)(day - 1), (void *)team))) wins++;
            if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)(day - 2), (void *)team))) wins++;
            switch (wins) {
            case 0: LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_3L_A, 0); break;
            case 1: LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1W_2L_A, 0); break;
            case 2: LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_2W_1L_A, 0); break;
            case 3:
                LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_3W_A, 0);
                LifeTalk_SetNumber(0, 1000);
                Life_AddMoney(10);
                LifeTalk_SetText(0, LifeText_FormatDollars(1000));
                break;
            }
            fn_1_4A3A50(0);
        }
    }
    if (lbl_1_bss_1D770) {
        if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)day, (void *)team))) {
            LifeTalk_QueueLine(EV_PREGAME_OWNER_WATCH_WIN, 0);
            LifeTalk_SetNumber(0, 1000);
            Life_AddMoney(10);
            LifeTalk_SetText(0, LifeText_FormatDollars(1000));
        } else LifeTalk_QueueLine(EV_PREGAME_OWNER_WATCH_LOSE, 0);
        lbl_1_bss_1D770 = 0;
    }
    s32 group;
    s32 category = 0;
    if (result && Season_IsInPeriod(Season_GetCalendar(), 3, day)) {
        s32 league = Life_GetPlayerLeague();
        group = 5;
        if (!league) group = 4;
        if (team == Postseason_GetSeriesTeam(group, 0) || team == Postseason_GetSeriesTeam(group, 1)) {
            TextIds7 table = careerText2;
            category = LifeTalk_JudgeSeries(team, day, table.v, 7);
        }
    }
    if (result && Season_IsInPeriod(Season_GetCalendar(), 4, day)) {
        if (team == Postseason_GetSeriesTeam(6, 0) || team == Postseason_GetSeriesTeam(6, 1)) {
            TextIds7 table = careerText3;
            category = LifeTalk_JudgeSeries(team, day, table.v, 7);
        }
    }
    switch (category) {
    case 1: LifeTalk_QueueStory(EV_PLAYOFF_3WIN, 0); break;
    case 2: LifeTalk_QueueStory(EV_PLAYOFF_WIN_TOMORROW, 0); break;
    case 3: LifeTalk_QueueStory(EV_PLAYOFF_3LOSE, 0); break;
    }
    TextIds7 table = careerText4;
    s32 status = LifeTalk_JudgeSeries(team, day, table.v, 7);
    s32 skip = 0;
    if (status == 6) skip = 1;
    if (fn_1_4A3AC0()) {
        s32 kind;
        s32 adjust;
        u16 index;
        void *entry;
        kind = Life_GetMatchGuest();
        index = kind - 6;
        adjust = 1;
        if (index > 5) index = 6;
        entry = LifeContactBook_FindPerson(LifeContactBook_Get(), kind);
        TextIds7 messages = careerText5;
        LifeTalk_QueueGirlTalk(messages.v[index], 0);
        if ((type && ((Flags465938 *)(a + 1))->b7) || (!type && b[0x36])) {
            if ((LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags()) || fn_1_469C34((u32 *)LifeDay_GetFlags())) && active != 1) {
                switch (kind) {
                case 6:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_CASTER, 0);
                    break;
                case 7:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_LADY, 0);
                    break;
                case 8:
                    if (fn_1_4A3AEC()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_FALL_LOVE_2_GOOD, 0);
                        Life_StartDating(8);
                        adjust = 0;
                    } else LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_DOCTOR, 0);
                    break;
                case 9:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_SHOP, 0);
                    break;
                case 10:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_ACTRESS, 0);
                    break;
                case 11:
                    if (fn_1_4A3AEC()) {
                        if (!Life_IsDating(11)) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_2_GOOD, 0);
                            Life_StartDating(11);
                            Life_AddEnergy(20);
                            adjust = 0;
                        } else {
                            if (Life_HasItem(0xcd, 0, 1) || Life_HasItem(0xce, 0, 1) ||
                                Life_HasItem(0xcf, 0, 1) || Life_HasItem(0xd0, 0, 1)) {
                                LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_2_GOOD, 0);
                                Life_AddEnergy(20);
                            } else {
                                LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_2_BAD, 0);
                                Life_AddEnergy(20);
                            }
                            adjust = 0;
                        }
                    } else LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_WAITRESS, 0);
                    break;
                default:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_GOOD_OTHER, 0);
                    break;
                }
                if (!Life_GetSpouse() && adjust) {
                    LifeContact_AddTrust(entry, 3);
                    LifeTalk_QueueGirlTalk(EV_GIRL_FRIEND_POINT_UP, 0);
                    if (index != 6) LifeTalk_SetText(0, (s32)LifeText_GetName(2, index));
                    else LifeTalk_SetText(0, LifeContact_GetPersonName(Life_GetSpouse()));
                }
            } else {
                switch (kind) {
                case 6:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_CASTER, 0);
                    break;
                case 7:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_LADY, 0);
                    break;
                case 8:
                    if (fn_1_4A3AEC()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_FALL_LOVE_2_BAD, 0);
                        adjust = 0;
                    } else LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_DOCTOR, 0);
                    break;
                case 9:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_SHOP, 0);
                    break;
                case 10:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_ACTRESS, 0);
                    break;
                case 11:
                    if (fn_1_4A3AEC()) {
                        if (!Life_IsDating(11)) {
                            LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_2_BAD, 0);
                            adjust = 0;
                        } else {
                            LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_2_BAD, 0);
                            Life_AddEnergy(20);
                            adjust = 0;
                        }
                    } else LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_WAITRESS, 0);
                    break;
                default:
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_BAD_OTHER, 0);
                    break;
                }
                if (!Life_GetSpouse() && adjust) {
                    LifeContact_AddTrust(entry, -3);
                    LifeTalk_QueueGirlTalk(EV_GIRL_FRIEND_DOWN, 0);
                    if (index != 6) LifeTalk_SetText(0, (s32)LifeText_GetName(2, index));
                    else LifeTalk_SetText(0, LifeContact_GetPersonName(Life_GetSpouse()));
                }
            }
        } else {
        switch (kind) {
        case 6:
            LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_CASTER, 0);
            break;
        case 7:
            LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_LADY, 0);
            break;
        case 8:
            if (fn_1_4A3AEC()) {
                LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_FALL_LOVE_2_BAD, 0);
            } else LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_DOCTOR, 0);
            break;
        case 9:
            LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_SHOP, 0);
            break;
        case 10:
            LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_ACTRESS, 0);
            break;
        case 11:
            if (fn_1_4A3AEC()) {
                if (!Life_IsDating(11)) {
                    LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_FALL_LOVE_2_BAD, 0);
                } else {
                    LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_PROPOSE_2_BAD, 0);
                    Life_AddEnergy(20);
                }
            } else LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_WAITRESS, 0);
            break;
        default:
            LifeTalk_QueueGirlTalk(EV_GIRL_GAME_AFTER_NO_OTHER, 0);
            break;
        }
        if (!Life_GetSpouse()) {
            LifeContact_AddTrust(entry, -3);
            LifeTalk_QueueGirlTalk(EV_GIRL_FRIEND_DOWN, 0);
            if (index != 6) LifeTalk_SetText(0, (s32)LifeText_GetName(2, index));
            else LifeTalk_SetText(0, LifeContact_GetPersonName(Life_GetSpouse()));
        }
        }
        LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 0);
        fn_1_4A3AD4(0);
        fn_1_4A3AA8(0);
    } else if (!Life_GetSpouse() && !Life_GetFiancee() && !skip && result) {
        if (type) {
            if (!a[11] && (((Flags465938 *)(a + 1))->b3 || ((Flags465938 *)(a + 2))->b7)) {
                if (Life_IsDating(6)) LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_INTERVIEW_LOVER, 0);
                else LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_INTERVIEW, 0);
                void *entry = LifeContactBook_GetAt(LifeContactBook_Get(), 6);
                LifeContact_AddTrust(entry, 3);
                LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP_NPC, 0);
                LifeTalk_SetText(0, (s32)LifeText_GetName(2, 0));
                LifeContact_SetDaysSinceTalk((char *)entry, 0);
            }
        } else if (b[7] > 3 || b[10] > 1 || b[11] > 3) {
            if (Life_IsDating(6)) LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_INTERVIEW_LOVER, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_INTERVIEW, 0);
            void *entry = LifeContactBook_GetAt(LifeContactBook_Get(), 6);
            LifeContact_AddTrust(entry, 3);
            LifeTalk_QueueGirlTalk(EV_CP_FRIEND_UP_NPC, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(2, 0));
            LifeContact_SetDaysSinceTalk((char *)entry, 0);
        }
    }
    hits = b[10];
    if (hits && (u8)Life_CountChildren()) {
        TextIds7 messages = careerText6;
        s32 size = LifeContactBook_GetCount(LifeContactBook_Get());
        void *entry;
        u8 i;
        u32 key;
        for (i = 0; i < size; i++) {
            entry = LifeContactBook_GetAt(LifeContactBook_Get(), i);
            if (LifeContact_GetKind(entry) != 2) continue;
            key = (u16)LifeContact_GetPersonId(entry);
            if (key < 100 || (u16)key > 106 || (s32)key == Life_GetSpouse()) continue;
            u32 *date = LifePerson_GetBirthDate(key);
            Season_GetCalendar();
            if (((*date >> 20) & 15) != Season_GetMonth()) continue;
            Season_GetCalendar();
            if (((*date >> 15) & 31) != Season_GetDayOfMonth()) continue;
            if (LifePerson_GetAge(key)) {
                u16 index = Life_GetSpouse() - 6;
                if (index > 5) index = 6;
                LifeTalk_QueueGirlTalk(messages.v[index], 0);
                LifeTalk_SetNumber(0, hits);
                LifeTalk_SetText(0, LifeContact_GetPersonName(key));
                LifeTalk_QueueGirlTalk(EV_GIRL_DATE_ACTION_END, 1);
                break;
            }
        }
    }
    if (day == Season_CalcEventDate(Season_GetCalendar(), 1, -1) && AllStar_IsPlayerSelected(id) && !LifeContactBook_FindPerson(LifeContactBook_Get(), 4)) {
        LifeTalk_QueueNews(EV_AGENT_JACOB_ENCOUNT, 0);
        LifeContact_AddPerson(4, 5, 5, 1);
    }
    if (Random_GetRange(0, 9) == 0 && !Season_IsAllStarDay(Season_GetCalendar())) {
        player = 0;
        int list[72];
        fn_1_46C83C(list);
        for (u32 i = 0; i < rosterSize; i++) {
            u32 candidate = fn_1_107A00(team, Random_GetRange(0, rosterSize), 44);
            player = PlayerTable_GetById((u16)candidate);
            if (result == Roster_IsPlayerInMajors((void *)((u16)candidate)) && id != (u16)PackedPlayer_GetId(player))
                ((void (*)(void *, void **))fn_1_46C8D0)(list, &player);
        }
        if (fn_1_46C8D4(list)) {
            player = *((void **(*)(void *, u32))fn_1_46C8D8)(list, Random_GetRange(0, fn_1_46C8D4(list)));
            bool same = (u16)PackedPlayer_GetId(player) == (u16)LifeSeason_GetOakley();
            if (same) LifeTalk_QueueGirlTalk(EV_CP_YOUNGER_DINNER_ASK, 0);
            else if ((u8)number < (u8)PackedPlayer_GetProYears(player)) LifeTalk_QueueGirlTalk(EV_CP_OLDER_DINNER_ASK, 0);
            else if ((u8)number > (u8)PackedPlayer_GetProYears(player)) LifeTalk_QueueGirlTalk(EV_CP_YOUNGER_DINNER_ASK_2, 0);
            else LifeTalk_QueueGirlTalk(EV_CP_YOUNGER_DINNER_ASK, 0);
            u32 playerId = PackedPlayer_GetId(player);
            LifeTalk_SetPlayer(0, (u16)playerId);
            playerId = PackedPlayer_GetId(player);
            ((void (*)(s32, u16))fn_1_4649B0)(0, (u16)playerId);
            LifeTalk_SetNumber(0, 200);
            LifeTalk_SetText(0, LifeText_FormatDollars(200));
        }
        fn_1_46C878(list, -1);
    }
    if (result && state >= 30000 && !LifeContactBook_FindPerson(LifeContactBook_Get(), 20) &&
        day >= Season_GetEventDate(Season_GetCalendar(), 39) && !Season_IsAllStarDay(Season_GetCalendar())) {
        u16 excluded;
        u32 i;
        u32 list[6];
        fn_1_46C8DC(list);
        for (i = 0; i < context; i++) {
            void *entry = LifeContactBook_GetAt(LifeContactBook_Get(), i);
            if (LifeContact_GetKind(entry) == 1) {
                teammate = PlayerTable_GetById((u16)LifeContact_GetId(entry));
                if (team == (s32)Player_GetTeam((void *)((u16)LifeContact_GetId(entry))) && (u8)number < (u8)PackedPlayer_GetProYears(teammate)) {
                    excluded = LifeSeason_GetOakley();
                    u16 candidate = LifeContact_GetId(entry);
                    if (candidate != excluded) fn_1_46CB64(list, &teammate);
                }
            }
        }
        if (fn_1_46CC30(list) && !fn_1_4A39B8()) {
            LifeTalk_QueueGirlTalk(EV_CP_SPONSOR_FROM_ELDER, 0);
            void *player = *(void **)fn_1_46CC38(list, Random_GetRange(0, fn_1_46CC30(list)));
            u32 playerId = PackedPlayer_GetId(player);
            LifeTalk_SetPlayer(0, (u16)playerId);
            fn_1_4A39A0(1);
        } else if (state >= 50000 || fn_1_4A39B8()) {
            LifeTalk_QueueGirlTalk(EV_CP_SPONSOR_VIST, 0);
            if (role == 2) {
                s32 a1;
                s32 a0;
                a0 = nameText5[0];
                a1 = nameText5[1];
                const u16 *src = nameText5;
                u16 name[5] = { a0, a1, src[2], src[3], src[4] };
                LifeTalk_SetText(0, (s32)name);
            } else if (role == 3) {
                s32 a1;
                s32 a0;
                a0 = nameText10[0];
                a1 = nameText10[1];
                const u16 *src = nameText10;
                u16 name[10] = { a0, a1, src[2], src[3], src[4], src[5], src[6], src[7], src[8], src[9] };
                LifeTalk_SetText(0, (s32)name);
            } else {
                s32 a1;
                s32 a0;
                a0 = nameText6[0];
                a1 = nameText6[1];
                const u16 *src = nameText6;
                u16 name[6] = { a0, a1, src[2], src[3], src[4], src[5] };
                LifeTalk_SetText(0, (s32)name);
            }
            LifeTalk_QueueGirlTalk(EV_CP_ADD_FRIEND_NPC, 0);
            LifeTalk_SetText(0, (s32)LifeText_GetName(5, 4));
            LifeContact_AddPerson(20, 1, 5, 1);
        }
        fn_1_46C9D4(list, -1);
    }
    if (LifeSeason_GetStartKind() && !(u8)number && result && !fn_1_4A3E84()) {
        u32 start = Season_CalcDayOfYear(Season_GetCalendar(), 9, 16);
        if (day >= start && day <= start + 6 &&
            (LifeStats_GetTotalUpTo(0, (s16)mode) > 60 || LifeStats_GetTotalUpTo(36, (s16)mode) > 20)) {
            u16 first, second;
            if (LifeTalk_PickTeammateLike(team, (u16)Life_GetPlayerId(), result, 1, 1, &first) &&
                LifeTalk_PickTeammateLike(team, first, result, 1, 1, &second)) {
                LifeTalk_QueueStory(EV_SEASONEV_WELCOME_ROOKIE, 0);
                LifeTalk_SetPlayer(0, first);
                LifeTalk_SetPlayer(1, second);
                Life_AddEnergy(-10);
                fn_1_4A3E6C(1);
            }
        }
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 5, day)) {
        if (fn_1_4A3D68()) {
            if (Random_GetRange(0, 300) == 0 && !fn_1_4A3D54()) {
                LifeTalk_QueueLine(EV_SIGN_SESSION_FORCED, 0);
                fn_1_4A3D3C(1);
            }
        } else if ((u32)Life_GetFanCount() > 50000 && Random_GetRange(0, 10) == 0 && !fn_1_4A3D54()) {
            LifeTalk_QueueLine(EV_SIGN_SESSION_FORCED, 0);
            fn_1_4A3D3C(1);
        }
    }
    if (!Life_GetSpouse() && !Life_GetFiancee() && !Season_IsAllStarDay(Season_GetCalendar())) {
        if (!fn_1_46C788((UnkBits_1_120 *)Life_GetGirlRecord(1)) && !fn_1_46C794((UnkBits_1_210 *)Life_GetGirlRecord(1)) &&
            !fn_1_4A3A3C() && Life_GetCareerDonations() > 1000) {
            LifeTalk_QueueGirlTalk(EV_GIRL_LADY_MAIN_ENCOUNTER_1, 0);
            fn_1_4A3A24(1);
        }
        if (!fn_1_46C788((UnkBits_1_120 *)Life_GetGirlRecord(3)) && !fn_1_46C794((UnkBits_1_210 *)Life_GetGirlRecord(3)) &&
            Life_IsPlayerInMajors() && Life_GetShopSpending() > 500) {
            LifeTalk_QueueGirlTalk(EV_GIRL_SHOP_ENCOUNTER, 0);
            LifeContact_AddPerson(9, 2, 5, 1);
        }
        s32 other = LifeSeason_GetOakley();
        void *entry = fn_1_483C3C(LifeContactBook_Get(), (u16)other);
        if (entry && (u8)LifeContact_GetTrust(entry) > 50 && !fn_1_46C788((UnkBits_1_120 *)Life_GetGirlRecord(5)) &&
            !fn_1_46C794((UnkBits_1_210 *)Life_GetGirlRecord(5))) {
            LifeTalk_QueueGirlTalk(EV_GIRL_WAITRESS_ENCOUNTER, 0);
            LifeContact_AddPerson(11, 2, 5, 1);
        }
        if (active == 1) {
            if (type) {
                if (((Flags465938 *)(a + 1))->b7 && !fn_1_46C788((UnkBits_1_120 *)Life_GetGirlRecord(2)) &&
                    !fn_1_46C794((UnkBits_1_210 *)Life_GetGirlRecord(2))) {
                    LifeTalk_PickSpeaker(&selected, &slot, team);
                    switch (slot) {
                    case 0:
                    case 1:
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_ENCOUNTER_ELDER, 0);
                        ((void (*)(s32, u16))fn_1_4649B0)(0, selected);
                        LifeTalk_SetPlayer(0, selected);
                        LifeContact_AddPerson(8, 2, 5, 1);
                        break;
                    case 2:
                        LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_ENCOUNTER_YOUNGER, 0);
                        ((void (*)(s32, u16))fn_1_4649B0)(0, selected);
                        LifeTalk_SetPlayer(0, selected);
                        LifeContact_AddPerson(8, 2, 5, 1);
                        break;
                    }
                }
            } else if (b[0x36] && !fn_1_46C788((UnkBits_1_120 *)Life_GetGirlRecord(2))) {
                LifeTalk_PickSpeaker(&selected, &slot, team);
                switch (slot) {
                case 0:
                case 1:
                    LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_ENCOUNTER_ELDER, 0);
                    ((void (*)(s32, u16))fn_1_4649B0)(0, selected);
                    LifeTalk_SetPlayer(0, selected);
                    LifeContact_AddPerson(8, 2, 0, 1);
                    break;
                case 2:
                    LifeTalk_QueueGirlTalk(EV_GIRL_DOCTOR_ENCOUNTER_YOUNGER, 0);
                    ((void (*)(s32, u16))fn_1_4649B0)(0, selected);
                    LifeTalk_SetPlayer(0, selected);
                    LifeContact_AddPerson(8, 2, 0, 1);
                    break;
                }
            }
        }
    }
}
#pragma opt_propagation reset
#pragma readonly_strings reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void LifeContact_SetDaysSinceTalk(char *arg0, s16 arg1) {
    ((LifeContact *)arg0)->daysSinceTalk = arg1;
}

u32 fn_1_46C788(UnkBits_1_120 *p) {
    return p->unk0_13;
}

u32 fn_1_46C794(UnkBits_1_210* arg0) {
    return arg0->unk0_15;
}

void *fn_1_46C7A0(void *arg0) {
    *(void **)((char *)arg0 + 0x11C) = ((u8 *)lbl_1_data_13ADFC);
    fn_1_46D058(arg0);
    return arg0;
}

void *fn_1_46D0AC(void *, int);
void *fn_1_46C7DC(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_46D0AC(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_46C834(void) {
    fn_1_46D128();
}

s32 *fn_1_46C838(void *arg0, u32 arg1) {
    return fn_1_46D184(arg0, arg1);
}

void *fn_1_46C83C(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)((u8 *)lbl_1_data_13ADF0);
    fn_1_46CD94(arg0);
    return arg0;
}

void *fn_1_46CDE8(void *, int);
void *fn_1_46C878(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        fn_1_46CDE8(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_46C8D0(void *arg0) {
    fn_1_46CE64(arg0);
}

extern s32 lbl_1_data_13ADD8[];
int fn_1_46CF44(int *);
int fn_1_46C8D4(int *arg0) {
    return fn_1_46CF44(arg0);
}

void fn_1_46C8D8(void *arg0, u32 arg1) {
    fn_1_46CEC0(arg0, arg1);
}

void *fn_1_46C8DC(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_13ADB0);
    fn_1_46C924((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_13ADC0[];
void *fn_1_46C924(void *);
void fn_1_46C968(void *);
void *fn_1_46C924(void *arg0) {
    fn_1_46C968(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13ADC0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

void fn_1_46C968(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_13ADD8);
}

extern void *fn_1_46D570(void *, int);
extern void fn_1_46C9D0(void *);
#pragma dont_inline on
s32 fn_1_46C978(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_46D570((void *)arg0, 0);
        if (arg1 > 0) fn_1_46C9D0((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void fn_1_46C9D0(void *arg0) { Memory_Delete(arg0); }

void fn_1_46CA4C(void *);
void *fn_1_46C9D4(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_1_data_13ADB0);
        fn_1_46CA4C(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        fn_1_46C978((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_46CA4C(void *);
void fn_1_46CAAC(void *);
void fn_1_46CB40(void *, void *);
void fn_1_46CB30(void *, void *);
void fn_1_46CA4C(void *arg0) {
    void *begin;
    void *end;
    while ((fn_1_46CB40)(&end, arg0), (fn_1_46CB30)(&begin, arg0), fn_1_46CB48(&begin, &end))
        fn_1_46CAAC(arg0);
}

#pragma cplusplus on
extern "C" void fn_1_46CAAC(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObj46065C *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

#pragma dont_inline on
void fn_1_46CB38(int *, int);
void fn_1_46CB30(void *arg0, void *arg1) { fn_1_46CB38((int *)arg0, *(int *)((char *)arg1 + 0xc)); }
void fn_1_46CB38(int* arg0, int arg1) { *arg0 = arg1; }
void fn_1_46CB40(void *arg0, void *arg1) { fn_1_46CB38((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int fn_1_46CB48(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

void fn_1_46CB64(void *, void *);
void *fn_1_46CBDC(void *, void *);
void fn_1_46CB64(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = fn_1_46CBDC(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void *fn_1_46CBDC(void *arg0, void *arg1) {
    fn_1_46C968(arg0);
    *(void **)((char *)arg0 + 0xc) = arg1;
    *(void **)arg0 = (void *)((unsigned char *)lbl_1_data_13ADC0);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

s32 fn_1_46CC30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_1_46CC38(void *arg0, u32 arg1) {
    s32 it;
    s32 last;
    u32 i;
    void fn_1_46CCEC(s32 *);
    s32 fn_1_46CD30(s32 *);
    s32 *fn_1_46CD50(s32 *);
    void fn_1_46CD44(s32 *, s32 *);
    fn_1_46CB30(&it, arg0);
    if (arg1 <= M2C_FIELD(arg0, u32 *, 0x14) >> 1) {
        for (i = 0; i < arg1; i++) {
            fn_1_46CCEC(&it);
        }
        return fn_1_46CD30(&it);
    }
    fn_1_46CB40(&last, arg0);
    fn_1_46CD44(&it, &last);
    for (i = M2C_FIELD(arg0, u32 *, 0x14); i > arg1; i--) {
        fn_1_46CD50(&it);
    }
    return fn_1_46CD30(&it);
}

#pragma cplusplus on
extern "C" void *fn_1_46CCEC(void *arg0) {
    *(void **)arg0 = (*(Obj4620C4 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_1_46CD30(s32 *arg0) {
    return (s32)(*(Obj46CD30 **)arg0)->vf14();
}
#pragma cplusplus reset

void fn_1_46CD44(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
extern "C" void *fn_1_46CD50(void **arg0) {
    *arg0 = (*(Obj462128 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13AE14[];
void *fn_1_46CD94(void *);
void fn_1_46D6F8(void *);
void *fn_1_46CD94(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AE14);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    fn_1_46D6F8((char *)arg0 + 0x10);
    return arg0;
}

int fn_1_46CF4C(void *);
void *fn_1_46D710(void *, s32);
void *fn_1_46CDE8(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AE14);
        fn_1_46CF4C(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_46D710((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int fn_1_46CFCC(void *arg0);
int fn_1_46CE64(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        fn_1_46CFCC(arg0);
    }
    return 1;
}

s32 *fn_1_46CEC0(void *, u32);
s32 *fn_1_46CEC0(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

int fn_1_46CF44(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int fn_1_46CF4C(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj46CF4C **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int fn_1_46CFCC(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))fn_1_46D6F8)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_13AE2C[];
void *fn_1_46D058(void *);
void fn_1_46D654(void *);
void *fn_1_46D058(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AE2C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    fn_1_46D654((char *)arg0 + 0x10);
    return arg0;
}

int fn_1_46D208(void *);
void *fn_1_46D66C(void *, s32);
void *fn_1_46D0AC(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AE2C);
        fn_1_46D208(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_46D66C((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int fn_1_46D128(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        fn_1_46D288(arg0);
    }
    return 1;
}

s32 *fn_1_46D184(void *, u32);
s32 *fn_1_46D184(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}

#pragma cplusplus on
extern "C" int fn_1_46D208(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj46CF4C **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int fn_1_46D288(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))fn_1_46D654)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

extern void *lbl_1_data_13AE44[];
void *fn_1_46D314(void *);
void fn_1_46D5B0(void *);
void *fn_1_46D314(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AE44);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    fn_1_46D5B0((char *)arg0 + 0x10);
    return arg0;
}

int fn_1_46D44C(void *);
void *fn_1_46D5C8(void *, s32);
void *fn_1_46D368(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AE44);
        fn_1_46D44C(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        fn_1_46D5C8((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int fn_1_46D3E4(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        fn_1_46D4CC(arg0);
    }
    return 1;
}

int fn_1_46D440(void *arg0) {
    return ((int (*)(void *))fn_1_46D79C)(arg0);
}

int fn_1_46D444(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int fn_1_46D44C(void *arg0) {
    VObj46CF4C *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(VObj46CF4C **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}
#pragma cplusplus reset

int fn_1_46D4CC(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))fn_1_46D5B0)(node);
    }
    if (node == 0) {
        return 0;
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

int fn_1_46D558(int* arg0) { return arg0[1]; }

s32 fn_1_46D560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_46D568(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *fn_1_46D570(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_13AE50[];
void fn_1_46D5B0(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13AE50);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_46D5C8(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj46065C *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13AE50);
        p = *(VObj46065C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj46065C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13AE38[];
void fn_1_46D654(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13AE38);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_46D66C(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj46065C *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13AE38);
        p = *(VObj46065C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj46065C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *lbl_1_data_13AE20[];
void fn_1_46D6F8(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13AE20);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *fn_1_46D710(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj46065C *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_13AE20);
        p = *(VObj46065C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VObj46065C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *fn_1_46D79C(void *, u32);
s32 *fn_1_46D79C(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + 0x10;
    u32 i;
    for (i = 0; i < n; i++) {
        node = *(char **)(node + 4);
    }
    return (s32 *)(node + off * 4 + 0xc);
}
#pragma use_lmw_stmw on
/* Picks an older teammate by chance. */
s32 LifeTalk_PickVeteran(s32 team, u16 skip, s32 mode, u16 *out) {
    extern u32 fn_1_107A00(s32, s32, s32);
    extern u32 PackedPlayer_GetProYears(void *);
    extern int List_AddPlayerId(void *, u16 *);
    extern s32 fn_1_873A4(void *);
    u8 list[0xA0];
    u16 id;
    s32 n;
    s32 ok;
    s32 i;
    IdList_Create(list);
    n = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
    for (i = 0; i < n; i++) {
        ok = 1;
        id = fn_1_107A00(team, i, 44);
        if (id == skip) {
            ok = 0;
        }
        if (mode == 1) {
            if ((u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) >= (u8)PackedPlayer_GetProYears(PlayerTable_GetById(id))) {
                ok = 0;
            }
        }
        if (mode == 2) {
            if ((u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) >= (u8)PackedPlayer_GetProYears(PlayerTable_GetById(id))) {
                ok = 0;
            }
        }
        if (mode == 3) {
            if ((u8)PackedPlayer_GetProYears(PlayerTable_GetById(id)) == 0) {
                ok = 0;
            }
        }
        if (ok) {
            List_AddPlayerId(list, &id);
        }
    }
    if (fn_1_873A4(list) == 0) {
        IdList_Destroy(list, -1);
        return 0;
    }
    *out = *(u16 *)fn_1_87FE8(list, Random_GetBelow(fn_1_873A4(list)));
    IdList_Destroy(list, -1);
    return 1;
}
#pragma use_lmw_stmw reset

extern u16 *Lineup_GetSavedWithDh(void *);
extern u16 *Lineup_GetSavedWithoutDh(void *);
#pragma use_lmw_stmw on
#pragma function_align 4
u8 LifeTalk_FindLineupPlayerAt(void *arg0, u16 arg1, s32 arg2, u16 *arg3, s32 i) {
    u16 *tbl;
    u16 *p;
    ((void (*)(void *, s32))Roster_GetTeamSize)(arg0, 0x2c);
    if (Life_GetPlayerLeague() == 0) {
        tbl = Lineup_GetSavedWithDh(arg0);
    } else {
        tbl = Lineup_GetSavedWithoutDh(arg0);
    }
    p = tbl + (u8)i * 2;
    for (; i < 9; p += 2, i++) {
        if (arg1 != p[0] && arg2 == ((p[1] >> 12) & 0xF)) {
            break;
        }
    }
    if (i < 9) {
        *arg3 = tbl[i * 2];
    } else {
        *arg3 = 0;
    }
    return i;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction off
/* next opponent of the list, from place i, that is another player and plays in the outfield */
#pragma opt_strength_reduction off
/* next opponent of the list, from place i, that is another player and plays in the outfield */
u8 LifeTalk_FindLineupOutfielder(void *list, u16 self, u16 *out, s32 i) {
    Entry46DA54 *entries;
    ((void (*)(void *, s32))Roster_GetTeamSize)(list, 0x2C);
    if (Life_GetPlayerLeague() == 0) {
        entries = (Entry46DA54 *)Lineup_GetSavedWithDh(list);
    } else {
        entries = (Entry46DA54 *)Lineup_GetSavedWithoutDh(list);
    }
    for (; i < 9; i++) {
        if (self != entries[i].id) {
            u32 position = (entries[i].flags >> 12) & 0xF;
            if (position >= 7 && position <= 9) {
                break;
            }
        }
    }
    if (i < 9) {
        *out = entries[i].id;
    } else {
        *out = 0;
    }
    return i;
}
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset

/* Greets a teammate at the first spring training and adds him to the contacts. */
void LifeTalk_GreetTeammate(u16 arg0) {
    s32 a = Season_GetPlayerAge(arg0);
    s32 b = Season_GetPlayerAge((u16)Life_GetPlayerId());
    PackedPlayer_GetProYears(Life_GetPlayerRecord());
    PackedPlayer_GetProYears(PlayerTable_GetById(arg0));
    if (a < b) {
        LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_CONVERSATION2_3, 1);
    } else if (a == b) {
        LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_CONVERSATION2_2, 1);
    } else {
        LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_CONVERSATION2_1, 1);
    }
    fn_1_4649B0(0, arg0);
    LifeTalk_SetPlayer(0, arg0);
    if (fn_1_483C3C(LifeContactBook_Get(), arg0) == 0) {
        LifeContact_AddPlayer(arg0, 0x14);
    }
}

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" int Season_GetLastSeasonYear();
extern "C" u32 fn_1_46E34C(void *);
extern "C" int fn_1_46E358(int *);
extern "C" s32 LifeSeason_GetDayPart(void);
extern "C" u16 Life_GetRetirementDay(void);
extern "C" void Life_SetRetirementPlanned(s32);
extern "C" s32 Season_GetMonthAt(void *, s32);
extern "C" s32 Season_GetDayOfMonthAt(void *, s32);
extern "C" void Schedule_FindRival(u32, s32, s32 *, s32 *);
extern "C" u32 fn_1_4A3F34(void);
extern "C" void fn_1_4A3F1C(u32);
/* what is said on the days of the draft, on the all-star vote and about the player's fame */
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" u32 fn_1_46E34C(void *);
extern "C" int fn_1_46E358(int *);
/* Chooses what is said after a practice: camp, fight for the position, September call-up, the caster girl and
   retirement. */
extern "C" void LifeTalk_ReviewSpringDay(void *arg0) {
    u32 day = Season_GetToday();
    Season_GetCalendar();
    Season_GetLastSeasonYear();
    s32 mode = Season_GetYearIndex();
    PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
    s32 team = Life_GetPlayerTeam();
    u16 self = (u16)Life_GetPlayerId();
    s32 league = Life_GetPlayerLeague();
    u32 years = PackedPlayer_GetProYears(Life_GetPlayerRecord());
    if (fn_1_46E34C(LifeDay_GetFlags())) {
        LifeTalk_QueueStory(EV_OMISSION_TRAINING_INTERRUPTED2, 0);
        LifeTalk_QueueStory(EV_HANYOU_COACH_TRUST_DOWN, 0);
        if (Life_IsPlayerInMajors()) {
            LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 13), -5);
        } else {
            LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 15), -5);
        }
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 6, day)) {
        if (day == Season_GetStopDate(Season_GetCalendar(), 14)) {
            if (mode == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_ENCOUNTER_1, 0);
            } else if (!LifeContactBook_FindPerson(LifeContactBook_Get(), 21)) {
                LifeTalk_QueueGirlTalk(EV_CP_TALK_ABOUT_TRAINER, 0);
                LifeTalk_SetText(0, (s32)LifeText_GetName(5, 5));
            }
        } else if (day == Season_GetStopDate(Season_GetCalendar(), 15)) {
            if (mode == 0) {
                LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_ENCOUNTER_2, 0);
                if (!Life_GetSpouse() && !Life_GetFiancee()) {
                    LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_ENCOUNTER_3, 0);
                    LifeContact_AddPerson(6, 2, 5, 1);
                }
            }
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_IN, 0);
            LifeTalk_QueueStory(EV_CAMP_EXHIBITION_START, 0);
            if (mode == 0) {
                LifeTalk_QueueStory(EV_CAMP_CALLME, 0);
            }
            if (!(u8)years && mode == 0 && LifeSeason_GetStartKind()) {
                /* how each team is described to a pitcher */
                u8 kinds[30] = { 1, 0, 2, 2, 0, 1, 0, 2, 2, 1, 0, 1, 2, 1, 2, 1, 2, 1, 1, 3, 1, 1, 3, 2, 1, 3, 2, 0, 0, 3 };
                LifeTalk_QueueStory(EV_CAMP_POSITIONWAR, 0);
                u8 role = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
                switch (role) {
                case 1:
                    switch (kinds[team]) {
                    case 1: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_STARTER_P, 0); break;
                    case 2: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_RELIEF_P, 0); break;
                    case 3: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_LAST_P, 0); break;
                    default: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_ENOUGH_P, 0); break;
                    }
                    break;
                case 2: case 3: case 4: case 5: case 6: {
                    u16 rival;
                    if (LifeTalk_FindLineupPlayerAt((void *)team, self, role, &rival, 0) >= 9) {
                        LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_REGULAR_F, 0);
                        LifeTalk_SetText(0, (s32)LifeText_GetName(7, role - 1));
                    } else {
                        LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_ENOUGH_REGULAR_F, 0);
                        fn_1_4649B0(0, rival);
                    }
                    LifeTalk_SetText(0, (s32)LifeText_GetName(7, role - 1));
                    break;
                }
                default: {
                    u16 rivals[4];
                    s32 count;
                    s32 from = 0;
                    for (count = 0; count < 3; count++) {
                        s32 found = ((s32 (*)(void *, u16, u16 *, s32))LifeTalk_FindLineupOutfielder)((void *)team, self, &rivals[count], (u8)from);
                        if ((u8)found >= 9) {
                            break;
                        }
                        from = found + 1;
                    }
                    switch (count) {
                    case 1: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_REGULAR_ONE_F, 0); break;
                    case 2: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_REGULAR_TWO_F, 0); break;
                    case 3: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_REGULAR_THREE_F, 0); break;
                    default: LifeTalk_QueueStory(EV_CAMP_POSITIONWAR_NOREGULAR_F, 0); break;
                    }
                    if (count > 0) {
                        for (s32 i = 0; i < count; i++) {
                            fn_1_4649B0(i, rivals[i]);
                        }
                    }
                    break;
                }
                }
            }
            if (mode == 0) {
                LifeTalk_QueueLine(EV_GAME2_WORK_WISH, 0);
            }
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_OUT, 0);
            if ((u32)mode == 19 || Life_GetPlayerAge() == 60) {
                s32 opponent;
                s32 place;
                Life_SetRetirementPlanned(1);
                Life_FindRetirementDay();
                u16 next = Life_GetRetirementDay();
                u16 month = Season_GetMonthAt(Season_GetCalendar(), next);
                u16 date = Season_GetDayOfMonthAt(Season_GetCalendar(), next);
                Schedule_FindRival(next, Life_GetPlayerTeam(), &opponent, &place);
                if ((u32)mode == 19) {
                    LifeTalk_QueueStory(EV_HANYOU_20YEARS_RETIRED, 0);
                } else {
                    LifeTalk_QueueStory(EV_HANYO_RETIRE, 0);
                }
                LifeTalk_SetNumber(0, 60);
                LifeTalk_SetNumber(1, month);
                LifeTalk_SetNumber(2, date);
                LifeTalk_SetTeam(0, opponent);
            }
        }
    }
    if (!Random_GetRange(0, 300)) {
        u8 role = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
        if (Life_IsPlayerInMajors()) {
            if (fn_1_46E358((int *)LifeContactBook_FindPerson(LifeContactBook_Get(), 13)) > 60) {
                if (role == 1) {
                    LifeTalk_QueueLine(EV_FORM_CHANGE_PITCHER, 0);
                } else {
                    LifeTalk_QueueLine(EV_FORM_CHANGE_BATTER, 0);
                }
            }
        } else if (fn_1_46E358((int *)LifeContactBook_FindPerson(LifeContactBook_Get(), 15)) > 60) {
            if (role == 1) {
                LifeTalk_QueueLine(EV_FORM_CHANGE_PITCHER, 0);
            } else {
                LifeTalk_QueueLine(EV_FORM_CHANGE_BATTER, 0);
            }
        }
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 14, day) && !fn_1_4A3F34() && !LifeSeason_GetDayPart()) {
        LeaderBoard_New();
        LeaderBoard_Fill(1, 0);
        s32 chosen = 0;
        for (u32 i = 0; i < 8; i++) {
            if (LeaderBoard_HasPlayer(LeaderBoard_Get(), self, league, (u8)i)) {
                chosen = 1;
            }
        }
        if (chosen && LifeGirl_WouldDate(6)) {
            LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_FALL_LOVE_1, 0);
            LifeTalk_QueueGirlTalk(EV_GIRL_CASTER_MAIN_FALL_LOVE_2, 0);
            fn_1_4A3F1C(1);
        }
        LeaderBoard_Free();
    }
    LifeTalk_GreetTeam();
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

int Schedule_HasGame(void *a);
int Schedule_IsGameTeam(void *a, int b, int c);
u32 fn_1_46E34C(void *p) {
    return (*(u32 *)((u8 *)p + 4) >> 28) & 1;
}
 int TradeMove_Copy(); void fn_1_4A3D10(u8); u32 fn_1_4A3D28(void);  
typedef struct {
    u8 p0[0x1E];
    u16 id;
    u8 x20;
    u8 p21[3];
    s32 x24;
} T46E360;
typedef struct { u8 b[0xA0]; } L46E360;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int fn_1_46E358(int* arg0) { return ((LifeContact *)arg0)->unk4; }

#pragma use_lmw_stmw on
/* Introduces the new player to the team at his first camp. */
void LifeTalk_GreetTeam(void) {
    s32 fn_1_873A4(void *);
    s32 r30;
    u16 r29;
    u32 r31;
    s32 i;
    s32 n;
    Season_GetYearIndex();
    r30 = Life_GetPlayerTeam();
    r29 = Life_GetPlayerId();
    r31 = PackedPlayer_GetProYears(Life_GetPlayerRecord());
    i = Season_GetToday();
    if (fn_1_4A3D28()) {
        L46E360 list;
        T46E360 st;
        s32 cnt;
        ((s32 (*)())IdList_Create)(&list);
        TradeRecord_Init(&st);
        cnt = TeamNews_GetTradeCount(r30);
        if ((u32)i < Season_CalcEventDate(Season_GetCalendar(), 0, -1) + 7) {
            for (i = 0; i < cnt; i++) {
                TradeMove_Copy(&st, TeamNews_GetTrade(r30, i));
                if (st.id != 0 && st.x20 == Season_GetShortYear() && st.x24 == 0x2B && r30 == (s32)Player_GetTeam((void *)st.id)) {
                    List_AddPlayerId(&list, &st.id);
                }
            }
            if (((s32 (*)())fn_1_873A4)(&list) > 0) {
                for (n = 0; n < ((s32 (*)())fn_1_873A4)(&list); n++) {
                    if (n == 0) {
                        L46E360 list2;
                        u16 p;
                        u16 sel;
                        s32 j;
                        s32 m;
                        ((s32 (*)())IdList_Create)(&list2);
                        m = ((s32 (*)(s32, s32))Roster_GetTeamSize)(r30, 0x2C);
                        for (i = 0; i < m; i++) {
                            p = fn_1_107A00(r30, i, 0x2C);
                            if (p != r29) {
                                for (j = 0; j < ((s32 (*)())fn_1_873A4)(&list); j++) {
                                    if (p == *(u16 *)fn_1_87FE8(&list, j)) break;
                                }
                                if (j == ((s32 (*)())fn_1_873A4)(&list)) List_AddPlayerId(&list2, &p);
                            }
                        }
                        sel = *(u16 *)fn_1_87FE8(&list2, Random_GetBelow(((s32 (*)())fn_1_873A4)(&list2)));
                        if (sel == (u16)LifeSeason_GetOakley()) {
                            LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_BEGIN, 0);
                        } else {
                            if ((u8)r31 > (u8)PackedPlayer_GetProYears(PlayerTable_GetById(sel))) {
                                LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_BEGIN_YOUNGER, 0);
                            } else {
                                LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_BEGIN, 0);
                            }
                        }
                        LifeTalk_SetPlayer(0, *(u16 *)fn_1_87FE8(&list, n));
                        LifeTalk_SetPlayer(1, sel);
                        IdList_Destroy(&list2, -1);
                    }
                    LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING1, 0);
                    LifeTalk_SetNumber(0, Season_GetPlayerAge(*(u16 *)fn_1_87FE8(&list, n)));
                    fn_1_4649B0(0, *(u16 *)fn_1_87FE8(&list, n));
                    LifeTalk_SetPlayer(0, *(u16 *)fn_1_87FE8(&list, n));
                    LifeTalk_SetText(0, (s32)LifeText_GetName(7, PackedPlayer_GetMainPosition(PlayerTable_GetById(*(u16 *)fn_1_87FE8(&list, n))) - 1));
                }
                LifeTalk_QueueStory(EV_CAMP_ROOKIEGREETING_CONVERSATION1, 0);
            }
        }
        fn_1_4A3D10(0);
        IdList_Destroy(&list, -1);
    }
}
#pragma use_lmw_stmw reset

void *lbl_1_data_13ADB0[4] = { 0, 0, (void *)fn_1_46C9D4, 0 };
void *lbl_1_data_13ADC0[6] = {
    0, 0, (void *)fn_1_46C978, (void *)fn_1_46D558, (void *)fn_1_46D560, (void *)fn_1_46D568
};
#pragma explicit_zero_data on
s32 lbl_1_data_13ADD8[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_13ADF0[3] = { 0, 0, (void *)fn_1_46C878 };
void *lbl_1_data_13ADFC[3] = { 0, 0, (void *)fn_1_46C7DC };
void *lbl_1_data_13AE08[3] = { 0, 0, (void *)fn_1_46A9A8 };
void *lbl_1_data_13AE14[3] = { 0, 0, (void *)fn_1_46CDE8 };
void *lbl_1_data_13AE20[3] = { 0, 0, (void *)fn_1_46D710 };
void *lbl_1_data_13AE2C[3] = { 0, 0, (void *)fn_1_46D0AC };
void *lbl_1_data_13AE38[3] = { 0, 0, (void *)fn_1_46D66C };
void *lbl_1_data_13AE44[3] = { 0, 0, (void *)fn_1_46D368 };
void *lbl_1_data_13AE50[4] = { 0, 0, (void *)fn_1_46D5C8, 0 };
