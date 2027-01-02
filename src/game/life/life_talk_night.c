/* LifeDayFlags, LifeTalk and LifeMatch. Code from 0x46E694 to 0x47271C of ovl_main. */
#include "common.h"
#include "game/life/life_day_flags_data.h"
#include "game/life/types.h"
#include "engine/gfx/random.h"
#include "game/league/league_team_menus.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_rank.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_start_days.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_day.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_stage.h"
#include "game/life/life_zone_chart.h"
#include "game/season/roster_plan.h"
#include "game/life/life_people.h"
#include "game/life/life_real_player_menu.h"
#include "game/season/season_dates.h"
#include "game/season/ui/season_change_gauge.h"
#include "game/edit/form_menu.h"
#include "game/life/life_choice_list.h"
#include "game/life/life_school_panel.h"
#include "game/roster/player_table.h"
#include "game/season/performance_score.h"
#include "game/life/life_event_ids.h"
s32 Roster_GetTeamSize(void);
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2BA78[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2BA7C[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2BA84[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2BA88[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2BA8C[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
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
extern void LifeTalk_ChangeAgent(void);
extern void LifeItemEntry_Create(void *);
typedef struct UnkBits_1_790 {
    u32 unk0;
    u32 unk4_0 : 6;
    u32 unk4_6 : 1;
    u32 unk4_7 : 25;
    u32 unk8_0 : 26;
    s32 unk8_26 : 2;
    u32 unk8_28 : 4;
} UnkBits_1_790;

typedef struct UnkBits_1_2634 {
    u32 unk0_0 : 20;
    u32 house4Bought : 1;
    u32 house5Bought : 1;
    u32 unk0_22 : 1;
    u32 planeBought : 1;
    u32 unk0_24 : 3;
    u32 house4Sold : 1;
    u32 unk0_28 : 4;
} UnkBits_1_2634;

typedef struct UnkBits_1_300 {
    u32 unk0_0 : 26;
    u32 car5Sold : 1;
    u32 unk0_27 : 5;
} UnkBits_1_300;

typedef struct UnkBits_1_2B0 {
    u32 unk0_0 : 24;
    u32 car9Sold : 1;
    u32 car10Sold : 1;
    u32 unk0_26 : 6;
} UnkBits_1_2B0;

typedef struct UnkBits_1_260 {
    u32 unk0_0 : 18;
    u32 unk0_18 : 1;
    u32 car5Bought : 1;
    u32 unk0_20 : 12;
} UnkBits_1_260;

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

typedef struct UnkBits4726D0 {
    u32 unk0_0 : 16;
    u32 unk0_16 : 1;
    u32 unk0_17 : 15;
} UnkBits4726D0;


typedef struct UnkBits472710 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 8;
    u32 unk4_9 : 1;
    u32 unk4_10 : 22;
} UnkBits472710;


void *Season_GetCalendar(void);
s32 Life_GetSeasonStat(s32, s16);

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

s32 Season_GetToday(void);
void *Schedule_FindTeamGame();
s32 Schedule_HasTeamGame(void *, s32);
s32 Schedule_GetWinnerTeam(void *);

void *PlayerTable_GetById(u16);
s32 Season_GetYearIndex(void);
s32 Life_GetPlayerId(void);
s32 Season_IsAllStarDay(void *);
s32 Season_IsInPeriod(void *, s32, s32);
void Life_AddMoney(s32);
extern const Record465938 lbl_1_rodata_2BAF8;
extern const Record465938 lbl_1_rodata_2BB10;

s32 LifeSeason_GetStartKind(void);
u8 PackedPlayer_GetMainPosition(void *);
s32 LifeSeason_HasNoOakley(void);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 Season_GetEventDate(void *, s32);

#pragma use_lmw_stmw reset

u32 PackedPlayer_GetProYears(void *);
void *fn_1_483C3C(void *, u16);
int Schedule_IsGameTeam(void *, int, int);
int fn_1_46EAD8(void *, int);
u32 Life_GetFanCount(void);
s32 Life_GetSpouse(void);
s32 Life_GetFiancee(void);
u32 fn_1_4A3A68(void);
s32 Schedule_GetGameTeam(void *, s32);
void fn_1_4A3A50(s32);
s32 Postseason_GetSeriesTeam(s32, s32);
u32 fn_1_4A3AC0(void);
s32 Life_GetMatchGuest(void);
u32 fn_1_4A3AEC(void);
u32 Life_IsDating(s32);
void *LifeContactBook_GetAt(void *, s32);
s32 LifeContact_GetKind(void *);
s32 Season_CalcEventDate(void *, s32, s32);
u32 fn_1_107A00(s32, s32, s32);
void *Life_GetGirlRecord(s32);
s32 Life_GetCareerDonations(void);
u32 fn_1_46C788(void *);
u32 fn_1_46C794(void *);
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma readonly_strings on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma readonly_strings reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction off
/* next opponent of the list, from place i, that is another player and plays in the outfield */

#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset


#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
/* what is said on the days of the draft, on the all-star vote and about the player's fame */

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

int Schedule_HasGame(void *a);
int Schedule_IsGameTeam(void *a, int b, int c);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 Team_GetLeague(void *);

/* Tells if he has a bat for the match, or does not need one because a pitcher does not hit there. */
int LifeMatch_NeedsNoBat(u32 day, s32 team, int check) {
    void *game;
    if (Life_HasItem(0x41, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x44, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x47, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x4A, 0, 1)) {
        return 1;
    }
    if (check && Life_IsPitcher()) {
        game = ((void *(*)(u32, s32))Schedule_FindTeamGame)(day, team);
        if (game == NULL) {
            return 1;
        }
        if (Team_GetLeague((void *)Schedule_GetGameTeam(game, 0)) == 0) {
            return 1;
        }
    }
    return 0;
}

/* Tells if he brought a glove to the match. */
int LifeMatch_HasGlove(void) {
    if (Life_HasItem(0x42, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x45, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x48, 0, 1)) {
        return 1;
    }
    return Life_HasItem(0x4B, 0, 1);
}

/* Tells if he brought spikes to the match. */
int LifeMatch_HasSpikes(void) {
    if (Life_HasItem(0x43, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x46, 0, 1)) {
        return 1;
    }
    if (Life_HasItem(0x49, 0, 1)) {
        return 1;
    }
    return Life_HasItem(0x4C, 0, 1);
}
s32 Roster_GetTeamSize(void);
#pragma use_lmw_stmw on
/* Picks a teammate by chance, of the same position if there is one. */
u16 LifeTalk_PickTeammateNear(s32 team, s32 farm, s32 sameType, s32 checkLevel) {
    extern s32 fn_1_873A4(void *);
    extern u32 fn_1_107A00(s32, s32, s32);
    extern u32 PackedPlayer_GetProYears(void *);
    u8 all[0xA0];
    u8 pref[0xA0];
    u16 id;
    s32 n;
    u32 excl;
    s32 ok;
    s32 i;
    ((s32 (*)())IdList_Create)(all);
    ((s32 (*)())IdList_Create)(pref);
    n = ((s32 (*)(s32, s32))Roster_GetTeamSize)(team, 44);
    excl = (u16)Life_GetPlayerId();
    for (i = 0; i < n; i++) {
        ok = 1;
        id = fn_1_107A00(team, i, 44);
        if (id == excl) {
            ok = 0;
        }
        if (farm) {
            if (Life_IsPlayerInMajors() && Roster_IsPlayerInMinors((void *)id)) {
                ok = 0;
            }
            if (Life_IsPlayerInMinors() && Roster_IsPlayerInMajors((void *)id)) {
                ok = 0;
            }
        }
        if (checkLevel) {
            if ((u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) > (u8)PackedPlayer_GetProYears(PlayerTable_GetById(id))) {
                ok = 0;
            }
        }
        if (ok) {
            List_AddPlayerId(pref, &id);
        }
        if (sameType) {
            if ((u8)PackedPlayer_GetMainPosition(Life_GetPlayerRecord()) != (u8)PackedPlayer_GetMainPosition(PlayerTable_GetById(id))) {
                ok = 0;
            }
        }
        if (ok) {
            List_AddPlayerId(all, &id);
        }
    }
    if (fn_1_873A4(all) == 0) {
        if (fn_1_873A4(pref) == 0) {
            IdList_Destroy(pref, -1);
            IdList_Destroy(all, -1);
            return 0;
        }
        n = *(u16 *)fn_1_87FE8(pref, Random_GetBelow(fn_1_873A4(pref)));
        IdList_Destroy(pref, -1);
        IdList_Destroy(all, -1);
        return n;
    }
    n = *(u16 *)fn_1_87FE8(all, Random_GetBelow(fn_1_873A4(all)));
    IdList_Destroy(pref, -1);
    IdList_Destroy(all, -1);
    return n;
}
#pragma use_lmw_stmw reset

int fn_1_46EAD8(void *a, int b) {
    void *x = Schedule_FindTeamGame(a);
    if (x == NULL) {
        return 0;
    }
    if (Schedule_HasGame(x) == 0) {
        return 0;
    }
    return Schedule_IsGameTeam(x, 0, b);
}

int fn_1_46EB44(void *a, int b) {
    void *x = Schedule_FindTeamGame(a);
    if (x == 0) {
        return 1;
    }
    if (Schedule_HasGame(x) == 0) {
        return 1;
    }
    return Schedule_IsGameTeam(x, 0, b);
}
#pragma use_lmw_stmw on
/* Chooses who lends him gear before the match, and how close he is. */
s32 LifeTalk_PickGearLender(u16 *out, u8 *result, u8 *level, s32 team) {
    
    extern s32 Life_FindClubIndex(u8);
    extern s32 fn_1_873A4(void *);
    extern u32 fn_1_107A00(s32, s32, s32);
    extern u32 PackedPlayer_GetProYears(void *);
    extern s32 LifeContact_GetKind(void *);
    extern void *LifeContactBook_GetAt(void *, s32);
    u8 list[0xA0];
    u16 id;
    s32 i;
    u32 flags;
    s32 n;
    void *q;
    ((s32 (*)())IdList_Create)(list);
    flags = Life_IsPlayerInMajors();
    if (*result != 99) {
        IdList_Destroy(list, -1);
        return 0;
    }
    n = LifeContactBook_GetCount(LifeContactBook_Get());
    for (i = 0; i < n; i++) {
        q = LifeContactBook_GetAt(LifeContactBook_Get(), i);
        if (LifeContact_GetKind(q) == 1) {
            id = LifeContact_GetId(q);
            if (team == Life_FindClubIndex((u8)PlayerTable_GetRecordTeam((void *)id)) && flags == Roster_IsPlayerInMajors((void *)id)) {
                List_AddPlayerId(list, &id);
            }
        }
    }
    if (fn_1_873A4(list) == 0) {
        *out = ((s32 (*)(s32, s32, s32, s32))LifeTalk_PickTeammateNear)(team, 1, 1, 0);
        *level = 0;
    } else {
        *out = *(u16 *)fn_1_87FE8(list, (u16)Random_GetBelow(fn_1_873A4(list)));
        *level = LifeContact_GetTrust(fn_1_483C3C(LifeContactBook_Get(), *out));
    }
    flags = *out;
    if ((u16)flags == (u16)LifeSeason_GetOakley()) {
        *result = 0;
    } else {
        if ((u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) > (u8)PackedPlayer_GetProYears(PlayerTable_GetById(flags))) {
            *result = 2;
        } else {
            *result = 1;
        }
    }
    IdList_Destroy(list, -1);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma readonly_strings on
#pragma opt_propagation off
extern "C" u32 Roster_GetSlotPitcherRole(void *p);
extern "C" s32 fn_1_4A3D94(void);
extern "C" void Life_AddFans(s32);
extern "C" u32 fn_1_4A3DC0(void);
extern "C" void fn_1_4A3DA8(u32 arg0);
extern "C" void fn_1_4A3D7C(u32 arg0);
extern "C" s32 Roster_GetTeamSize(void);
extern "C" void fn_1_47013C(UnkBits472710 *, u32);
extern "C" u8 Life_GetRankPoints(void);
extern "C" s32 Life_GetDraftRound(void);
extern "C" void RosterPlan_LoadTeam(void *, void *, s32);
extern "C" s32 RosterPlan_GetImportance(void *, u16);
/* chooses what the announcer of the season says before the match */
extern "C" void LifeTalk_ReviewPregame(void) {
    u16 player;
    u8 reason = 99;
    u8 level;
    s32 spoken;
    s32 opponent;
    s32 team = Life_GetPlayerTeam();
    u32 day = Season_GetToday();
    s32 season = Life_IsPlayerInMajors();
    s32 mode = Season_GetYearIndex();
    if (!Season_IsAllStarDay(Season_GetCalendar())) {
        if (LifeDayFlags_IsRetirement(LifeDay_GetFlags())) {
            LifeTalk_QueueLine(EV_GAME_RETIRE_GAME_COMMENT, 0);
            LifeTalk_QueueGirlTalk(EV_CP2_COATCH_RETIRE_GAME, 0);
            s32 messages[7] = { 0x272, 0x273, 0x274, 0x275, 0x276, 0x277, 0x278 };
            s32 kind = Life_GetSpouse();
            s32 contact = kind;
            if (kind >= 6 && contact <= 11) {
                s32 index = contact - 6;
                LifeTalk_QueueGirlTalk(messages[index], 0);
            } else if (kind >= 100 && contact <= 106) {
                LifeTalk_QueueGirlTalk(messages[6], 0);
            }
            return;
        }
        if (!Life_GetSpouse() && !Life_GetFiancee() && !fn_1_46C788((UnkBits_1_120 *)Life_GetGirlRecord(4))
            && !fn_1_46C794((UnkBits_1_210 *)Life_GetGirlRecord(4)) && (u8)Life_GetRankPoints() > 125) {
            LifeTalk_QueueGirlTalk(EV_GIRL_ACTRESS_ENCOUNTER, 0);
            LifeContact_AddPerson(10, 2, 5, 1);
        }

        /* the days of the draft and of the free agents */
        if (Season_IsInPeriod(Season_GetCalendar(), 7, day)) {
            spoken = 0;
            if (day == Season_GetStopDate(Season_GetCalendar(), 16)) {
                LifeTalk_QueueStory(EV_OPENGAME_MLB_FIRST, 0);
                s32 state = Life_GetDraftRound();
                if (!(u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) && mode == 0 && LifeSeason_GetStartKind() == 1) {
                    switch (state) {
                    case 0:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_1_FIELDER, 0);
                        } else {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_1_PITCHER, 0);
                        }
                        break;
                    case 1:
                    case 2:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_23_FIELDER, 0);
                        } else {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_2_PITCHER, 0);
                        }
                        break;
                    case 3:
                    case 4:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_4_FIELDER, 0);
                        } else {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_4_PITCHER, 0);
                        }
                        break;
                    case 5:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_6_FIELDER, 0);
                        } else {
                            LifeTalk_QueueStory(EV_OPENGAME_MLB_1_6_PITCHER, 0);
                        }
                        break;
                    }
                } else {
                    RosterPlan_LoadTeam(RosterPlan_GetShared(), (void *)Life_GetPlayerTeam(), 1);
                    s32 id = Life_GetPlayerId();
                    switch (RosterPlan_GetImportance(RosterPlan_GetShared(), (u16)id)) {
                    case 3:
                        LifeTalk_QueueStory(EV_OPENGAME_MLB_2_1, 0);
                        break;
                    case 2:
                        LifeTalk_QueueStory(EV_OPENGAME_MLB_2_4, 0);
                        break;
                    case 1:
                        LifeTalk_QueueStory(EV_OPENGAME_MLB_2_6, 0);
                        break;
                    }
                    RosterPlan_DestroyShared();
                }
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(EV_OPENGAME_MLB_STARTER, 0);
                    spoken = 1;
                }
            }
            if (day == Season_GetStopDate(Season_GetCalendar(), 17)) {
                LifeTalk_QueueStory(EV_OPENGAME_SECOND, 0);
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(EV_OPENGAME_MLB_SECOND_STARTER, 0);
                    spoken = 1;
                }
            }
            if (day == Season_GetStopDate(Season_GetCalendar(), 18)) {
                LifeTalk_QueueStory(EV_OPENGAME_THIRD, 0);
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(EV_OPENGAME_MLB_SECOND_STARTER, 0);
                    spoken = 1;
                }
            }
            if (day == Season_GetStopDate(Season_GetCalendar(), 19)) {
                LifeTalk_QueueStory(EV_OPENGAME_MLB_FOURTH, 0);
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(EV_OPENGAME_MLB_FOURTH_STARTER, 0);
                    spoken = 1;
                }
            }
            if (Life_IsPitcher() && (u8)Roster_GetSlotPitcherRole(Roster_GetPlayerSlot((void *)(u16)Life_GetPlayerId())) <= 1) {
                LifeTalk_QueueStory(EV_OPENGAME_MLB_FOURTH_PITCHER, 0);
                spoken = 1;
            }
            if (!spoken) {
                LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_OUT, 0);
            }
        }

        /* the last rounds */
        s32 round = 0;
        if (season && Season_IsInPeriod(Season_GetCalendar(), 3, day)) {
            s32 league = Life_GetPlayerLeague();
            s32 group = 5;
            if (!league) group = 4;
            if (team == Postseason_GetSeriesTeam(group, 0) || team == Postseason_GetSeriesTeam(group, 1)) {
                s32 table[7] = { 0x5, 0x6, 0x7, 0x8, 0x9, 0xA, 0xB };
                round = LifeTalk_JudgeSeries(team, day - 1, table, 7);
            }
        }
        if (season && Season_IsInPeriod(Season_GetCalendar(), 4, day)) {
            if (team == Postseason_GetSeriesTeam(6, 0) || team == Postseason_GetSeriesTeam(6, 1)) {
                s32 table[7] = { 0xC, 0xD, 0xE, 0xF, 0x10, 0x11, 0x12 };
                round = LifeTalk_JudgeSeries(team, day - 1, table, 7);
            }
        }
        switch (round) {
        case 4:
            if (fn_1_46EAD8((void *)day, team)) {
                LifeTalk_QueueStory(EV_PLAYOFF_WIN_HOME, 0);
            }
            break;
        case 5:
            if (!fn_1_46EB44((void *)day, team) && fn_1_46EB44((void *)(day + 1), team)) {
                LifeTalk_QueueStory(EV_PLAYOFF_RETURN_HOME, 0);
            }
            break;
        }

        /* a team mate, according to how well he is known */
        reason = 99;
        if (!LifeMatch_NeedsNoBat(day, team, 1)) {
            LifeTalk_PickGearLender(&player, &reason, &level, team);
            switch (reason) {
            case 0:
                LifeTalk_QueueLine(EV_PREGAME_OKUI_IN, 0);
                LifeTalk_QueueLine(EV_PREGAME_OKUI_CALL, 0);
                LifeTalk_QueueLine(EV_PREGAME_NO_BAT_OKUI, 0);
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_OKUI, 0);
                break;
            case 1:
                LifeTalk_QueueLine(EV_PREGAME_SENSYU_IN, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_ELDER_CALL, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_NO_BAT_ELDER, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_ELDER, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            case 2:
                LifeTalk_QueueLine(EV_PREGAME_SENSYU_IN, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_YOUNGER_CALL, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_NO_BAT_YOUNGER, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_YOUNGER, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            }
        }
        if (!LifeMatch_HasGlove()) {
            s32 known = LifeTalk_PickGearLender(&player, &reason, &level, team);
            u8 role = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
            switch (reason) {
            case 0:
                if (known) {
                    LifeTalk_QueueLine(EV_PREGAME_OKUI_IN, 0);
                    LifeTalk_QueueLine(EV_PREGAME_OKUI_CALL, 0);
                }
                switch (role) {
                case 2:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_MITT_OKUI, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_MITT_OKUI_TOO, 0);
                    }
                    break;
                case 3:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_FIRSTMITT_OKUI, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_FIRSTMITT_OKUI_TOO, 0);
                    }
                    break;
                default:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_GLOVE_OKUI, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_GLOVE_OKUI_TOO, 0);
                    }
                    break;
                }
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_OKUI, 0);
                break;
            case 1:
                if (known) {
                    LifeTalk_QueueLine(EV_PREGAME_SENSYU_IN, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(EV_PREGAME_ELDER_CALL, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                switch (role) {
                case 2:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_MITT_ELDER, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_MITT_ELDER_TOO, 0);
                    }
                    LifeTalk_SetPlayer(0, player);
                    break;
                case 3:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_FIRSTMITT_ELDER, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_FIRSTMITT_ELDER_TOO, 0);
                    }
                    LifeTalk_SetPlayer(0, player);
                    break;
                default:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_GLOVE_ELDER, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_GLOVE_ELDER_TOO, 0);
                    }
                    LifeTalk_SetPlayer(0, player);
                    break;
                }
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_ELDER, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            case 2:
                if (known) {
                    LifeTalk_QueueLine(EV_PREGAME_SENSYU_IN, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(EV_PREGAME_YOUNGER_CALL, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                switch (role) {
                case 2:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_MITT_YOUNGER, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_MITT_YOUNGER_TOO, 0);
                    }
                    break;
                case 3:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_FIRSTMITT_YOUNGER, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_FIRSTMITT_YOUNGER_TOO, 0);
                    }
                    break;
                default:
                    if (known) {
                        LifeTalk_QueueLine(EV_PREGAME_NO_GLOVE_YOUNGER, 0);
                    } else {
                        LifeTalk_QueueLine(EV_PREGAME_NO_GLOVE_YOUNGER_TOO, 0);
                    }
                    break;
                }
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_YOUNGER, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            }
        }
        if (!LifeMatch_HasSpikes()) {
            s32 known = LifeTalk_PickGearLender(&player, &reason, &level, team);
            PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
            switch (reason) {
            case 0:
                if (known) {
                    LifeTalk_QueueLine(EV_PREGAME_OKUI_IN, 0);
                    LifeTalk_QueueLine(EV_PREGAME_OKUI_CALL, 0);
                    LifeTalk_QueueLine(EV_PREGAME_NO_SPIKE_OKUI, 0);
                } else {
                    LifeTalk_QueueLine(EV_PREGAME_NO_SPIKE_OKUI_TOO, 0);
                }
                LifeTalk_QueueLine(EV_PREGAME_GET_EQUIP_OKUI, 0);
                break;
            case 1:
                if (known) {
                    LifeTalk_QueueLine(EV_PREGAME_SENSYU_IN, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(EV_PREGAME_ELDER_CALL, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(EV_PREGAME_NO_SPIKE_ELDER, 0);
                    LifeTalk_SetPlayer(0, player);
                } else {
                    LifeTalk_QueueLine(EV_PREGAME_NO_SPIKE_ELDER_TOO, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                LifeTalk_QueueLine(EV_PREGAME_USE_SPIKE_ELDER, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            case 2:
                if (known) {
                    LifeTalk_QueueLine(EV_PREGAME_SENSYU_IN, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(EV_PREGAME_YOUNGER_CALL, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(EV_PREGAME_NO_SPIKE_YOUNGER, 0);
                    LifeTalk_SetPlayer(0, player);
                } else {
                    LifeTalk_QueueLine(EV_PREGAME_NO_SPIKE_YOUNGER_TOO, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                LifeTalk_QueueLine(EV_PREGAME_USE_SPIKE_YOUNGER, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            }
        }
        if (reason != 99) {
            LifeTalk_QueueLine(EV_PREGAME_EREASE_CUT, 0);
        }

        /* the next rival */
        if (season && Season_IsInPeriod(Season_GetCalendar(), 0, day)) {
            s32 skip = 0;
            if (Life_IsPitcher() && (u8)Roster_GetSlotPitcherRole(Roster_GetPlayerSlot((void *)(u16)Life_GetPlayerId())) <= 1) {
                skip++;
            }
            Schedule_GetGameTeam(Schedule_FindTeamGame((void *)day, (void *)team), 1);
            if (!skip && fn_1_46EAD8((void *)day, team)) {
                s32 rival = Schedule_GetGameTeam(Schedule_FindTeamGame((void *)day, (void *)team), 1);
                if (!fn_1_46EAD8((void *)(day - 1), team) || !Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day - 1), (void *)team), 1, rival)) {
                    if (fn_1_46EAD8((void *)(day + 1), team) && fn_1_46EAD8((void *)(day + 2), team)
                        && Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day + 1), (void *)team), 1, rival)
                        && Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day + 2), (void *)team), 1, rival) && Random_GetBelow(20) == 0) {
                        LifeTalk_QueueLine(EV_GAME_OWNER_WATCH, 0);
                        fn_1_4A3A50(1);
                    }
                } else if (fn_1_4A3A68()) {
                    void *game = Schedule_FindTeamGame((void *)(day - 1), (void *)team);
                    if (!fn_1_46EAD8((void *)(day - 2), team) || !Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day - 2), (void *)team), 1, rival)) {
                        if (team == Schedule_GetWinnerTeam(game)) {
                            LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1W_B, 0);
                        } else {
                            LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1L_B, 0);
                        }
                    } else {
                        s32 wins = 0;
                        if (team == Schedule_GetWinnerTeam(game)) wins = 1;
                        if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)(day - 2), (void *)team))) wins++;
                        switch (wins) {
                        case 0:
                            LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_2L_B, 0);
                            break;
                        case 1:
                            LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_1W_1L_B, 0);
                            break;
                        case 2:
                            LifeTalk_QueueLine(EV_GAME_OWNER_WATCH_2W_B, 0);
                            break;
                        }
                    }
                }
                if (!fn_1_4A3A68() && Random_GetBelow(100) == 0) {
                    lbl_1_bss_1D770 = 1;
                    LifeTalk_QueueLine(EV_PREGAME_OWNER_WATCH, 0);
                    LifeTalk_SetPlayer(0, LifeTalk_PickTeammateNear(team, 1, 0, 0));
                }
            }
            if (!fn_1_4A3D94()) {
                if (Schedule_HasTeamGame((void *)(day + 1), (s32)team) && Random_GetBelow(300) == 0) {
                    LifeTalk_QueueStory(EV_OMISSION_AUTOGRAPH_SESSION_BEFORE, 0);
                }
            } else {
                LifeTalk_QueueStory(EV_OMISSION_AUTOGRAPH_SESSION_SECOND, 0);
                Life_AddFans(1000);
                if (!fn_1_4A3DC0()) {
                    if (LifeSeason_GetStartKind() && !(u8)PackedPlayer_GetProYears(Life_GetPlayerRecord())) {
                        u16 friendId = LifeTalk_PickTeammateNear(team, 1, 0, 1);
                        if (friendId) {
                            LifeTalk_QueueStory(EV_OMISSION_AUTOGRAPH_SESSION_FIRST, 0);
                            LifeTalk_SetPlayer(0, friendId);
                        }
                    }
                    fn_1_4A3DA8(1);
                }
                fn_1_4A3D7C(0);
                fn_1_47013C((UnkBits472710 *)LifeDay_GetFlags(), 0);
            }
        }
        if (Life_IsPitcher() && season && Season_IsInPeriod(Season_GetCalendar(), 0, day) && Life_HasNextStart() && !Life_GetDaysToStart(1)) {
            LifeTalk_QueueLine(EV_PREGAME_TODAY_TANONDAZO, 0);
            void *game = Schedule_FindTeamGame((void *)day, (void *)team);
            if (team == Schedule_GetGameTeam(game, 0)) {
                opponent = Schedule_GetGameTeam(game, 1);
            } else if (team == Schedule_GetGameTeam(game, 1)) {
                opponent = Schedule_GetGameTeam(game, 0);
            }
            LifeTalk_SetTeam(0, opponent);
        }
        if (season && day == Season_CalcEventDate(Season_GetCalendar(), 4, -1)) {
            LifeTalk_QueueStory(EV_HEADCOACH_MOTHERS_DAY, 0);
        }
        if (season && day == Season_CalcEventDate(Season_GetCalendar(), 5, -1)) {
            LifeTalk_QueueStory(EV_HEADCOACH_FATHERS_DAY, 0);
        }
        if (season && Random_GetBelow(300) == 0) {
            u16 friendId = LifeTalk_PickTeammateNear(team, 1, 0, 1);
            if (friendId) {
                LifeTalk_QueueStory(EV_PREGAME_FUNLETTER, 0);
                LifeTalk_SetPlayer(0, friendId);
            }
        }

        /* the match of the festival */
        if (fn_1_4A3AC0()) {
            switch (Life_GetMatchGuest()) {
            case 6:
                if (Life_GetSpouse() == 6) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_CASTER, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_CASTER, 1);
                    }
                } else {
                    Life_IsDating(6);
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_CASTER, 1);
                }
                break;
            case 7:
                if (Life_GetSpouse() == 7) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_LADY, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_LADY, 1);
                    }
                } else {
                    if (Life_IsDating(7)) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_LADY, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FRIEND_LADY, 1);
                    }
                }
                break;
            case 8:
                if (Life_GetSpouse() == 8) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_DOCTOR, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_DOCTOR, 1);
                    }
                } else {
                    if (Life_IsDating(8)) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_DOCTOR, 1);
                    } else if (fn_1_4A3AEC()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_EVENT_DOCTOR, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_DOCTOR, 1);
                    }
                }
                break;
            case 9:
                if (Life_GetSpouse() == 9) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_SHOP, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_SHOP, 1);
                    }
                } else {
                    if (Life_IsDating(9)) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_SHOP, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FRIEND_SHOP, 1);
                    }
                }
                break;
            case 10:
                if (Life_GetSpouse() == 10) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_ACTRESS, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_ACTRESS, 1);
                    }
                } else {
                    if (Life_IsDating(10)) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_ACTRESS, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FRIEND_ACTRESS, 1);
                    }
                }
                break;
            case 11:
                if (Life_GetSpouse() == 11) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_WAITRESS, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_WAITRESS, 1);
                    }
                } else {
                    if (Life_IsDating(11)) {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_LOVER_WAITRESS, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FRIEND_WAITRESS, 1);
                    }
                }
                break;
            default:
                if ((u8)Life_CountChildren()) {
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_FAMILY_OTHER, 1);
                } else {
                    LifeTalk_QueueGirlTalk(EV_GIRL_GAME_LOOKING_WIFE_OTHER, 1);
                }
                break;
            }
        }
    }
}
#pragma opt_propagation reset
#pragma readonly_strings reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_1_47013C(UnkBits472710 *arg0, u32 arg1) {
    arg0->unk4_0 = arg1;
}
int PackedPlayer_GetUniformNumber(); void LifeTalk_SetUniformNumber(s32, u16);   s32 LifeSeason_GetTeamState(void); 
#pragma opt_optimizecontrolflow off
/* Tells the first days of spring training: greeting, theme of the team, Oakley and the managers. */
void LifeTalk_ReviewCampStart(void) {
    s32 day;
    s32 r30;
    u32 r31;
    fn_1_465934();
    fn_1_46A43C();
    day = Season_GetToday();
    Season_GetLastSeasonYear(Season_GetCalendar());
    r30 = Season_GetYearIndex();
    Life_GetPlayerId();
    Life_GetPlayerLeague();
    if (Season_IsInPeriod(Season_GetCalendar(), 6, day)) {
        Life_GetPlayerTeam();
        r31 = PackedPlayer_GetProYears(Life_GetPlayerRecord());
        if ((u32)day == Season_GetStopDate(Season_GetCalendar(), 0xE)) {
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_IN, 0);
            if ((u8)r31 == 0 && r30 == 0) {
                LifeTalk_QueueStory(EV_CAMP_ROOKIE_GREETING_START, 0);
            } else {
                LifeTalk_QueueStory(EV_CAMP_VETERAN_GREETING_START, 0);
            }
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET2_FIRST, 0);
            {
                u8 *p = (u8 *)LifeSeason_GetTeamState();
                if (*(s32 *)(p + 0x10) == 0) goto c0;
                if (*(s32 *)(p + 0x10) == 1) goto c1;
                if (*(s32 *)(p + 0x10) == 2) goto c2;
                if (*(s32 *)(p + 0x10) == 3) goto c3;
                goto cd;
            }
        c0:
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET3_RUN, 0);
            goto done;
        c1:
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET3_POWER, 0);
            goto done;
        c2:
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET3_BATTING, 0);
            goto done;
        c3:
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET3_DEFENSE, 0);
            goto done;
        cd:
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET3_PITCHER, 0);
        done:
            LifeTalk_QueueStory(EV_CAMP_ROOKIE_TARGET4_LAST, 0);
            if (r30 == 0) {
                LifeTalk_QueueStory(EV_CAMP_ROOKIE_EXPLANATION_TRAINING_START, 0);
                LifeTalk_QueueStory(EV_CAMP_KOUYU_ALL, 0);
                if (!LifeSeason_GetStartKind() || (u8)r31 != 0) {
                    LifeTalk_QueueStory(EV_CAMP_ENCOUNT_OAKLEY_2, 0);
                } else {
                    LifeTalk_QueueStory(EV_CAMP_ENCOUNT_OAKLEY_1, 0);
                    LifeTalk_SetNumber(0, Season_GetPlayerAge((u16)LifeSeason_GetOakley()));
                }
                if ((u8)r31 == 0) LifeTalk_QueueStory(EV_CAMP_FINAL_SUPERVISOR, 0);
                if (!LifeSeason_GetStartKind()) {
                    if (Life_IsPitcher()) {
                        LifeContact_AddPerson(0xC, 4, 0x28, 1);
                        LifeContact_AddPerson(0xD, 4, 0x28, 1);
                        LifeContact_AddPerson(0xE, 4, 0x37, 1);
                        LifeContact_AddPerson(0xF, 4, 0x37, 1);
                    } else if (((int (*)(void))Life_IsPlayerInMajors)()) {
                        LifeContact_AddPerson(0xC, 4, 0x3C, 1);
                        LifeContact_AddPerson(0xD, 4, 0x3C, 1);
                        LifeContact_AddPerson(0xE, 4, 0x37, 1);
                        LifeContact_AddPerson(0xF, 4, 0x37, 1);
                    } else {
                        LifeContact_AddPerson(0xC, 4, 0x1E, 1);
                        LifeContact_AddPerson(0xD, 4, 0x1E, 1);
                        LifeContact_AddPerson(0xE, 4, 0x37, 1);
                        LifeContact_AddPerson(0xF, 4, 0x37, 1);
                    }
                } else {
                    LifeContact_AddPerson(0xC, 4, 5, 1);
                    LifeContact_AddPerson(0xD, 4, 5, 1);
                    LifeContact_AddPerson(0xE, 4, 5, 1);
                    LifeContact_AddPerson(0xF, 4, 5, 1);
                }
                LifeContact_AddPlayer((u16)LifeSeason_GetOakley(), 0x14);
            } else {
                LifeTalk_QueueStory(EV_CAMP_ROOKIE_EXPLANATION_TRAINING2_NO, 0);
            }
        } else if ((u32)day == Season_GetStopDate(Season_GetCalendar(), 0xF)) {
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_IN, 0);
            LifeTalk_QueueStory(EV_OTHER_BEFORE_PRACTICE, 0);
            if ((u8)r31 == 0 && r30 == 0) {
                LifeTalk_QueueStory(EV_CAMP_RETIRED_NUMBER, 0);
                { s32 t = PackedPlayer_GetUniformNumber(Life_GetPlayerRecord()); LifeTalk_SetUniformNumber(0, t); }
            }
            LifeTalk_QueueStory(EV_OPENGAME_HEAD_COACH_OUT, 0);
        }
    }
}
#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" u32 Life_GetSalary(void);
extern "C" s32 Life_GetAgent(void);
extern "C" s32 Contract_WillBeFreeAgent(void *, s32);
extern "C" s32 Season_IsPeriodStart(void *, s32, s32);
extern "C" void LifeTalkCall_SetContact(void *);
extern "C" u16 Contract_GetNextSalary(u16);
extern "C" s32 Contract_GetYears(void *);
/* chooses what is said about the relation of the week, according to its kind and to how far it has come */
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void LifeTalkCall_SetContact(void *);
/* chooses what is said about the relation of the week, according to its kind and to how far it has come */
extern "C" void LifeTalk_TellContractWeek(void) {
    u32 needed;
    s32 kind;
    s32 known;
    s32 day;
    s32 id;
    s32 close;
    s32 week;
    s32 enough;
    Contract_MakeLifeRenewalOffer();
    day = Season_GetToday();
    if (Season_IsPeriodStart(Season_GetCalendar(), 12, day)) {
        week = 0;
    } else if (Season_IsPeriodEnd(Season_GetCalendar(), 12, day)) {
        week = 3;
    } else {
        u32 first = Season_GetStopDate(Season_GetCalendar(), 2);
        week = 2;
        if ((u32)day == first) {
            week = 1;
        }
    }
    id = Life_GetPlayerId();
    known = Contract_WillBeFreeAgent((void *)((u16)id), 0);
    enough = 0;
    if (Life_GetSalary() >= (u32)(Contract_GetNextSalary((u16)Life_GetPlayerId()) * 10)) {
        enough = 1;
    }
    kind = Life_GetAgent();
    if (kind == 1) {
        if (!(u8)Contract_GetYears((void *)((u16)id))) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    if (enough) {
                        LifeTalk_QueueNews(EV_AGENT_MATTHEW_BEFORE_CONTRACT_GOOD_STATS, 0);
                    } else {
                        LifeTalk_QueueNews(EV_AGENT_MATTHEW_BEFORE_CONTRACT_BAD_STATS, 0);
                    }
                    LifeTalk_QueueNews(EV_AGENT_MATTHEW_RESULT_REPORT, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_MATTHEW_RESULT_REPORT, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_MATTHEW_RESULT_REPORT_PRE_LAST, 0);
                } else {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                    LifeTalk_QueueNews(EV_AGENT_MATTHEW_RESULT_REPORT_LAST_NOT_FA, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_MATTHEW_EXPLAIN_FA, 0);
                    LifeTalk_QueueNews(EV_ADD_MATTHEW_SELECT_FA, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_MATTHEW_SELECT_FA, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_MATTHEW_SELECT_FA_2, 0);
                } else {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                    LifeTalk_QueueNews(EV_AGENT_MATTHEW_RESULT_REPORT_LAST_FA, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(EV_AGENT_CONTRACT_START2, 0);
            LifeTalk_QueueNews(EV_ADD_MATTHEW_CONTINUATION, 0);
            Life_KeepSalary();
        }
    } else if (kind == 2) {
        if (!(u8)Contract_GetYears((void *)((u16)id))) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    if (enough) {
                        LifeTalk_QueueNews(EV_AGENT_JOSHUR_BEFORE_CONTRACT_GOOD_STATS, 0);
                    } else {
                        LifeTalk_QueueNews(EV_AGENT_JOSHUR_BEFORE_CONTRACT_BAD_STATS, 0);
                    }
                    LifeTalk_QueueNews(EV_AGENT_JOSHUR_RESULT_REPORT_BASE, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_JOSHUR_RESULT_REPORT_BASE, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_JOSHUR_RESULT_REPORT_BASE_PRE_LAST, 0);
                } else {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                    LifeTalk_QueueNews(EV_AGENT_JOSHUR_RESULT_REPORT_BASE_LAST_NOT_FA, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_JOSHUR_EXPLAIN_FA, 0);
                    LifeTalk_QueueNews(EV_ADD_JOSHUR_SELECT_FA_BASE, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_JOSHUR_SELECT_FA_BASE, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_JOSHUR_SELECT_FA__PRE_LAST_BASE, 0);
                } else {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                    LifeTalk_QueueNews(EV_ADD_JOSHUR_SELECT_FA_LAST_BASE, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(EV_AGENT_CONTRACT_START2, 0);
            LifeTalk_QueueNews(EV_ADD_JOSHUR_CONTINUATION, 0);
            Life_KeepSalary();
        }
    } else if (kind == 3) {
        if (!(u8)Contract_GetYears((void *)((u16)id))) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    if (enough) {
                        LifeTalk_QueueNews(EV_AGENT_MICHAEL_BEFORE_CONTRACT_GOOD_STATS, 0);
                    } else {
                        LifeTalk_QueueNews(EV_AGENT_MICHAEL_BEFORE_CONTRACT_BAD_STATS, 0);
                    }
                    LifeTalk_QueueNews(EV_AGENT_MICHAEL_RESULT_REPORT, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_MICHAEL_RESULT_REPORT, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_MICHAEL_RESULT_REPORT_PRE_LAST, 0);
                } else {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                    LifeTalk_QueueNews(EV_AGENT_MICHAEL_RESULT_REPORT_LAST_NOT_FA, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_MICHAEL_EXPLAIN_FA, 0);
                    LifeTalk_QueueNews(EV_ADD_MICHAEL_SELECT_FA, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_MICHAEL_SELECT_FA, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_MICHAEL_SELECT_FA_PRE_LAST, 0);
                } else {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                    LifeTalk_QueueNews(EV_AGENT_MICHAEL_RESULT_REPORT_LAST_FA, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(EV_AGENT_CONTRACT_START2, 0);
            LifeTalk_QueueNews(EV_ADD_MICHAEL_CONTINUATION, 0);
            Life_KeepSalary();
        }
    } else if (kind == 4) {
        if (!(u8)Contract_GetYears((void *)((u16)id))) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_AGENT_JACOB_BEFORE_CONTRACT, 0);
                    LifeTalk_QueueNews(EV_AGENT_JACOB_RESULT_REPORT, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(EV_ADD_JACOB_EXPLAIN_FA, 0);
                    LifeTalk_QueueNews(EV_ADD_JACOB_SELECT_FA, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(EV_AGENT_CONTRACT_START2, 0);
            LifeTalk_QueueNews(EV_ADD_JACOB_CONTINUATION, 0);
            Life_KeepSalary();
        }
        LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 4));
    } else if (kind == 5) {
        void *entry = LifeContactBook_FindPerson(LifeContactBook_Get(), kind);
        if (entry) {
            close = (s32)(u8)LifeContact_GetTrust(entry) >= 60 ? 1 : 0;
            if (!(u8)Contract_GetYears((void *)((u16)id))) {
                if (!known) {
                    if (week == 0) {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_BEFORE_CONTRACT_HIGH_FRIENDLY, 0);
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_HIGH_FRIENDLY, 0);
                        } else {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_BEFORE_CONTRACT_LOW_FRIENDLY, 0);
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LOW_FRIENDLY, 0);
                        }
                    } else if (week == 1) {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_HIGH_FRIENDLY, 0);
                        } else {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LOW_FRIENDLY, 0);
                        }
                    } else if (week == 2) {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_HIGH_FRIENDLY_PRE_LAST, 0);
                        } else {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LOW_FRIENDLY_PRE_LAST, 0);
                        }
                    } else {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                        if (close) {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LAST_NOT_FA_HIGH_FRIENDLY, 0);
                        } else {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LAST_NOT_FA_LOW_FRIENDLY, 0);
                        }
                    }
                } else {
                    if (week == 0) {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(EV_ADD_DARRYL_EXPLAIN_FA_GOOD, 0);
                            LifeTalk_QueueNews(EV_ADD_DARRYL_SELECT_FA_GOOD, 0);
                        } else {
                            LifeTalk_QueueNews(EV_ADD_DARRYL_EXPLAIN_FA, 0);
                            LifeTalk_QueueNews(EV_ADD_DARRYL_SELECT_FA, 0);
                        }
                    } else if (week == 1) {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(EV_ADD_DARRYL_SELECT_FA_GOOD, 0);
                        } else {
                            LifeTalk_QueueNews(EV_ADD_DARRYL_SELECT_FA, 0);
                        }
                    } else if (week == 2) {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(EV_ADD_DARRYL_SELECT_FA_GOOD_PRE_LAST, 0);
                        } else {
                            LifeTalk_QueueNews(EV_ADD_DARRYL_SELECT_FA_PRE_LAST, 0);
                        }
                    } else {
                        LifeTalk_QueueNews(EV_AGENT_CONTRACT_START_LAST, 0);
                        if (close) {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LAST_FA_HIGH_FRIENDLY, 0);
                        } else {
                            LifeTalk_QueueNews(EV_AGENT_DARRYL_RESULT_REPORT_LAST_FA_LOW_FRIENDLY, 0);
                        }
                    }
                }
            } else {
                LifeTalk_QueueNews(EV_AGENT_CONTRACT_START2, 0);
                if (close) {
                    LifeTalk_QueueNews(EV_ADD_DARRYL_CONTINUATION_GOOD, 0);
                } else {
                    LifeTalk_QueueNews(EV_ADD_DARRYL_CONTINUATION, 0);
                }
                Life_KeepSalary();
            }
        }
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

/* Hires the agent chosen in the list. */
void LifeTalk_ChangeAgent(void) {
    extern void Life_SetAgent(void);
    s32 place = (s32)LifeChoiceList_GetChoice(3);

    Life_SetAgent();
    LifeTalk_QueueNews(EV_ADD_MATTHEW_SELECT_AGENT_2, 1);
    LifeTalk_SetText(0, (s32)LifeText_GetName(3, place - 1));
    if (place == 1) {
        LifeTalk_QueueNews(EV_AGENT_MATTHEW_CONTRACT_HIM, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 1), 5);
    } else if (place == 2) {
        LifeTalk_QueueNews(EV_AGENT_JOSHUR_CONTRACT_HIM, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 2), 5);
    } else if (place == 3) {
        LifeTalk_QueueNews(EV_AGENT_MICHAEL_CONTRACT_HIM, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 3), 5);
    } else if (place == 4) {
        LifeTalk_QueueNews(EV_AGENT_JACOB_CONTRACT_HIM, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 4), 5);
    } else if (place == 5) {
        if ((u8)LifeContact_GetTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 5)) >= 60) {
            LifeTalk_QueueNews(EV_AGENT_DARRYL_CONTRACT_HIM_HIGH_FRIENDLY, 1);
            LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 5), 5);
        } else {
            LifeTalk_QueueNews(EV_AGENT_DARRYL_CONTRACT_HIM_LOW_FRIENDLY, 1);
            LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 5), 5);
        }
    }
}

s32 Season_GetLastSeasonIndex(void *);
void Life_SetPlaneBuyTold(s32);
void Life_SetHouse4BuyTold(s32);
void Life_SetHouse5BuyTold(s32);
void Life_SetHouse4SaleTold(s32);
void Life_SetHouse5SaleTold(s32);
void Life_SetCar9BuyTold(s32);
void Life_SetCar10BuyTold(s32);
void Life_SetCar5BuyTold(s32);
void Life_SetCar9SaleTold(s32);
void Life_SetCar10SaleTold(s32);
void Life_SetCar5SaleTold(s32);
void Life_SetTvBuyTold(s32);
u8 Life_GetDayRankPoints(void);
s32 Life_CalcRankAfter(s32);
s32 Life_GetRank(void);
u8 Life_GetRankPoints(void);
s32 Life_GetPledgeKind(void);
s32 Life_GetPledgeAmount(void);
u32 LifeDayFlags_IsPlaneBought(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse4Bought(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse5Bought(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse4Sold(UnkBits_1_2634 *);
u32 LifeDayFlags_IsHouse5Sold(u32 *);
u32 LifeDayFlags_IsCar9Bought(u32 *);
u32 LifeDayFlags_IsCar10Bought(u32 *);
u32 LifeDayFlags_IsCar5Bought(UnkBits_1_260 *);
u32 LifeDayFlags_IsCar9Sold(UnkBits_1_2B0 *);
u32 LifeDayFlags_IsCar10Sold(UnkBits_1_2B0 *);
u32 LifeDayFlags_IsCar5Sold(UnkBits_1_300 *);
u32 fn_1_4726B8(u32 *);
void Life_AddDonation(s32);
void Life_SetPledgeKind(s32);
void *fn_1_62B6A4(void);
s32 Season_FindOpeningDay(s32, s32);
void fn_1_4A39F8(s32);
void LifeTalkCall_SetContact(void *);
u32 fn_1_4A3A10(void);
void Life_AddRankPoints(s32);
void Life_AddFans(s32);
void Life_SetPledgeAmount(u16);
void *Postseason_GetSeriesOfYear(u8, s32);
u32 fn_1_4A3E00(void);
void fn_1_4A3DE8(s32);
void LifeRumor_AddOnce(s32, s32);
u32 fn_1_4A3E2C(void);
void fn_1_4A3E14(s32);
u32 fn_1_4726C4(u32 *);
void fn_1_4726D0(UnkBits4726D0 *, u32);
u32 fn_1_4726E0(u32 *);
u32 fn_1_4726EC(UnkBits_1_790 *);
u32 fn_1_4726F8(u32 *);
u32 fn_1_472704(u32 *);
u32 fn_1_472710(UnkBits472710 *);
#pragma use_lmw_stmw on
#pragma dont_inline on
/* Chooses what is said at the end of the day: purchases, rank, agents, donations, fans, holidays. */
void LifeTalk_ReviewNight(void) {
    u16 player = Life_GetPlayerId();
    s32 team = Life_GetPlayerTeam();
    s32 active = Life_IsPlayerInMajors();
    u32 day = Season_GetToday();
    s32 id = Season_GetYearIndex();
    u32 year = Season_GetLastSeasonIndex(Season_GetCalendar());
    s32 shown;
    s32 level, previous;

    Life_IsPitcher();
    Life_GetDayPitching();
    Life_GetDayBatting();
    shown = 0;
    if (LifeDayFlags_IsPlaneBought((UnkBits_1_2634 *)LifeDay_GetFlags())) {
        if (LifeSeason_HasNoOakley()) {
            s32 value = LifeTalk_PickTeammate(1, 1, 0);
            if ((u16)value) {
                LifeTalk_QueueGirlTalk(EV_CP_BUY_PRIVATE_JET, 0);
                LifeTalk_SetPlayer(0, value);
            }
        } else {
            s32 value;
            LifeTalk_QueueGirlTalk(EV_CP_BUY_PRIVATE_JET, 0);
            value = LifeSeason_GetOakley();
            LifeTalk_SetPlayer(0, value);
        }
        Life_SetPlaneBuyTold(1);
        shown = 1;
    }
    {
        s32 changed = 0;
        if (LifeDayFlags_IsHouse4Bought((UnkBits_1_2634 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetHouse4BuyTold(1);
        }
        if (LifeDayFlags_IsHouse5Bought((UnkBits_1_2634 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetHouse5BuyTold(1);
        }
        if (changed && !shown) {
            if (LifeSeason_HasNoOakley()) {
                s32 value = LifeTalk_PickTeammate(1, 1, 0);
                if ((u16)value) {
                    LifeTalk_QueueGirlTalk(EV_CP_BUY_HOUSE, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(EV_CP_BUY_HOUSE, 0);
                value = LifeSeason_GetOakley();
                LifeTalk_SetPlayer(0, value);
            }
            shown = 1;
        }
    }
    {
        s32 changed = 0;
        if (LifeDayFlags_IsHouse4Sold((UnkBits_1_2634 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetHouse4SaleTold(1);
        }
        if (LifeDayFlags_IsHouse5Sold((u32 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetHouse5SaleTold(1);
        }
        if (changed && !shown) {
            if (LifeSeason_HasNoOakley()) {
                s32 value = LifeTalk_PickTeammate(1, 1, 0);
                if ((u16)value) {
                    LifeTalk_QueueGirlTalk(EV_CP_SELL_HOUSE, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(EV_CP_SELL_HOUSE, 0);
                value = LifeSeason_GetOakley();
                LifeTalk_SetPlayer(0, value);
            }
            shown = 1;
        }
    }
    {
        s32 changed = 0;
        if (LifeDayFlags_IsCar9Bought((u32 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetCar9BuyTold(1);
        }
        if (LifeDayFlags_IsCar10Bought((u32 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetCar10BuyTold(1);
        }
        if (LifeDayFlags_IsCar5Bought((UnkBits_1_260 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetCar5BuyTold(1);
        }
        if (changed && !shown) {
            if (LifeSeason_HasNoOakley()) {
                s32 value = LifeTalk_PickTeammate(1, 1, 0);
                if ((u16)value) {
                    LifeTalk_QueueGirlTalk(EV_CP_BUY_CAR, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(EV_CP_BUY_CAR, 0);
                value = LifeSeason_GetOakley();
                LifeTalk_SetPlayer(0, value);
            }
            shown = 1;
        }
    }
    {
        s32 changed = 0;
        if (LifeDayFlags_IsCar9Sold((UnkBits_1_2B0 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetCar9SaleTold(1);
        }
        if (LifeDayFlags_IsCar10Sold((UnkBits_1_2B0 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetCar10SaleTold(1);
        }
        if (LifeDayFlags_IsCar5Sold((UnkBits_1_300 *)LifeDay_GetFlags())) {
            changed = 1;
            Life_SetCar5SaleTold(1);
        }
        if (changed && !shown) {
            if (LifeSeason_HasNoOakley()) {
                s32 value = LifeTalk_PickTeammate(1, 1, 0);
                if ((u16)value) {
                    LifeTalk_QueueGirlTalk(EV_CP_SELL_CAR, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(EV_CP_SELL_CAR, 0);
                value = LifeSeason_GetOakley();
                LifeTalk_SetPlayer(0, value);
            }
            shown = 1;
        }
    }
    if (fn_1_4726B8((u32 *)LifeDay_GetFlags()) && !shown) {
        if (LifeSeason_HasNoOakley()) {
            s32 value = LifeTalk_PickTeammate(1, 1, 0);
            if ((u16)value) {
                LifeTalk_QueueGirlTalk(EV_CP_BUY_TV, 0);
                LifeTalk_SetPlayer(0, value);
            }
        } else {
            s32 value;
            LifeTalk_QueueGirlTalk(EV_CP_BUY_TV, 0);
            value = LifeSeason_GetOakley();
            LifeTalk_SetPlayer(0, value);
        }
        Life_SetTvBuyTold(1);
    }

    LifeRank_CheckFriends();
    LifeRank_CheckFans();
    LifeRank_CheckDonations();
    if ((s8)Life_GetDayRankPoints() > 0) {
        LifeTalk_QueueStory(EV_PLAYER_RANK_UP, 0);
    } else if ((s8)Life_GetDayRankPoints() < 0) {
        LifeTalk_QueueStory(EV_PLAYER_RANK_DOWN, 0);
    }
    level = Life_CalcRankAfter((s8)Life_GetDayRankPoints());
    previous = Life_GetRank();
    if (level > previous) {
        if (level == 3) LifeTalk_QueueStory(EV_PLAYER_RANK_UP_A, 0);
        else if (level == 2) LifeTalk_QueueStory(EV_PLAYER_RANK_UP_B, 0);
        else LifeTalk_QueueStory(EV_PLAYER_RANK_UP_C, 0);
    } else if (level < previous) {
        if (level == 2) LifeTalk_QueueStory(EV_PLAYER_RANK_DOWN_B, 0);
        else if (level == 1) LifeTalk_QueueStory(EV_PLAYER_RANK_DOWN_C, 0);
        else LifeTalk_QueueStory(EV_PLAYER_RANK_DOWN_D, 0);
    }
    if (year >= 1 && Life_IsPlayerInMajors() && Season_IsInPeriod(Season_GetCalendar(), 20, day)) {
        s32 trigger = 0;
        if (!LifeContactBook_FindPerson(LifeContactBook_Get(), 3)) {
            if (Random_GetRange(0, 100) <= 30) trigger = 1;
            if (Season_IsPeriodEnd(Season_GetCalendar(), 20, day) && !trigger) trigger = 1;
            if (trigger) {
                LifeTalk_QueueNews(EV_AGENT_MICHAEL_ENCOUNT, 0);
                LifeContact_AddPerson(3, 5, 5, 1);
            }
        }
    }
    if ((u8)Life_GetRankPoints() >= 127 && !LifeContactBook_FindPerson(LifeContactBook_Get(), 5)) {
        if (LifeSeason_HasNoOakley()) LifeTalk_QueueNews(EV_AGENT_DARRYL_ENCOUNT_WITHOUT_OAKLEY, 0);
        else LifeTalk_QueueNews(EV_AGENT_DARRYL_ENCOUNT, 0);
        LifeContact_AddPerson(5, 5, 5, 1);
    }
    if (day == Season_GetStopDate(Season_GetCalendar(), 0)) {
        LifeTalk_QueueNews(EV_ADD_MATTHEW_SELECT_AGENT, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(3, 0));
    }
    if (day >= Season_GetEventDate(Season_GetCalendar(), 19) && Life_GetPledgeKind()) {
        s32 kind = Life_GetPledgeKind();
        if (kind) {
            u16 value = Life_GetPledgeAmount();
            u8 index = kind - 1;
            s32 values[6] = {0};
            Record465938 messages, fallback;
            values[0] = Life_GetSeasonStat(3, (s16)year);
            values[1] = Life_GetSeasonStat(6, (s16)year);
            values[2] = Life_GetSeasonStat(7, (s16)year);
            values[3] = Life_GetSeasonStat(33, (s16)year);
            values[4] = Life_GetSeasonStat(63, (s16)year);
            values[5] = Life_GetSeasonStat(40, (s16)year);
            messages = lbl_1_rodata_2BAF8;
            fallback = lbl_1_rodata_2BB10;
            if (values[index]) {
                LifeTalk_QueueLine(messages.v[index], 0);
                LifeTalk_SetNumber(0, values[index]);
                LifeTalk_SetNumber(1, values[index] * value * 100);
                LifeTalk_SetText(0, LifeText_FormatDollars(values[index] * value * 100));
                Life_AddMoney(-(value * values[index]));
                Life_AddDonation(value * values[index]);
            } else {
                LifeTalk_QueueLine(fallback.v[index], 0);
            }
            Life_SetPledgeKind(0);
        }
    }
    if (LifeContactBook_FindPerson(LifeContactBook_Get(), 20) && year >= 1) {
        fn_1_62B6A4();
        if (day == Season_FindOpeningDay(2, 3)) LifeTalk_QueueGirlTalk(EV_CP_SPONSOR_GREETING, 0);
    }
    {
        u32 amount = Life_GetFanCount();
        if (amount >= 10000 && Life_GetCareerDonations() && !Random_GetBelow(300)) {
            s32 rank;
            Entry46DA54 entry;
            LifeTalk_QueueStory(EV_FAN_REWARD, 0);
            if (amount < 20000) rank = 1;
            else if (amount < 50000) rank = 2;
            else if (amount < 100000) rank = 3;
            else rank = 4;
            LifeTalk_SetText(0, (s32)LifeText_GetName(6, rank));
            LifeItemEntry_Create(&entry);
            entry.id = rank;
            ((u8 *)&entry.flags)[1] = 1;
            ((void (*)(Entry46DA54))fn_1_46499C)(entry);
        }
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 49)) {
        fn_1_4A39F8(0);
        LifeTalk_QueueStory(EV_FAN_HALLOWEEN, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 46) && fn_1_4A3A10()) {
        s32 notify = 1;
        if (Life_IsPlayerInMajors()) {
            void *game = ((void *(*)(u32, s32))Schedule_FindTeamGame)(day, team);
            if (game && Schedule_HasGame(game)) notify = 0;
        }
        if (notify) LifeTalk_QueueStory(EV_SEASONEV_HALLOWEEN, 0);
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 50)) {
        fn_1_4A39F8(0);
        LifeTalk_QueueStory(EV_FAN_THANKSGIVING, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 47) && fn_1_4A3A10()) {
        LifeTalk_QueueStory(EV_SEASONEV_THANKS_DAY, 0);
    }
    if (day == Season_GetStopDate(Season_GetCalendar(), 4) && fn_1_4A3A10()) {
        Entry46DA54 entry;
        LifeTalk_QueueStory(EV_SEASONEV_PRESENT_THANKS_DAY, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(6, 1));
        LifeItemEntry_Create(&entry);
        entry.id = 1;
        ((u8 *)&entry.flags)[1] = 5;
        ((void (*)(Entry46DA54))fn_1_46499C)(entry);
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 51)) {
        fn_1_4A39F8(0);
        LifeTalk_QueueStory(EV_FAN_CHRISTMAS, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 48) && fn_1_4A3A10()) {
        u16 selected;
        LifeTalk_QueueStory(EV_SEASONEV_CHRISTMAS, 0);
        LifeTalk_PickTeammateLike(team, player, 0, 0, 0, &selected);
        LifeTalk_SetPlayer(0, selected);
        Life_AddRankPoints(3);
        Life_AddFans(2000);
    }
    if (active && day == Season_CalcEventDate(Season_GetCalendar(), 6, -1) &&
        Schedule_HasTeamGame((void *)(Season_CalcEventDate(Season_GetCalendar(), 4, -1)), (s32)team)) {
        fn_1_4A39F8(0);
        if (year == 0) LifeTalk_QueueStory(EV_FAN_MOTHERS_DAY_FIRST, 0);
        else LifeTalk_QueueStory(EV_FAN_MOTHERS_DAY_OTHER, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 12));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 14));
    }
    if (active && day == Season_CalcEventDate(Season_GetCalendar(), 7, -1) &&
        Schedule_HasTeamGame((void *)(Season_CalcEventDate(Season_GetCalendar(), 5, -1)), (s32)team)) {
        fn_1_4A39F8(0);
        if (year == 0) LifeTalk_QueueStory(EV_FAN_FATHERS_DAY_FIRST, 0);
        else LifeTalk_QueueStory(EV_FAN_FATHERS_DAY_OTHER, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 12));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 14));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 58) - 1) {
        if (year == 0) LifeTalk_QueueStory(EV_HEADCOACH_CALL_UP_ROOKIE, 0);
        else LifeTalk_QueueStory(EV_HEADCOACH_CALL_UP, 0);
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 7, day)) {
        if (day == Season_GetStopDate(Season_GetCalendar(), 16)) {
            s32 amount;
            Life_SetPledgeKind(0);
            if (!id) {
                LifeTalk_QueueStory(EV_CAMP_CONTRIBUTION_1, 0);
                LifeTalk_QueueStory(EV_CAMP_CONTRIBUTION_4, 0);
                LifeTalk_QueueStory(EV_CAMP_CONTRIBUTION_5, 0);
            } else {
                LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_OTHER1, 0);
            }
            if (Life_IsPitcher()) {
                amount = Life_CalcPledgeAmount(4) * 100;
                LifeTalk_SetNumber(0, amount);
                LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                amount = Life_CalcPledgeAmount(5) * 100;
                LifeTalk_SetNumber(1, amount);
                LifeTalk_SetText(1, LifeText_FormatDollars(amount));
                amount = Life_CalcPledgeAmount(6) * 100;
                LifeTalk_SetNumber(2, amount);
                LifeTalk_SetText(2, LifeText_FormatDollars(amount));
            } else {
                amount = Life_CalcPledgeAmount(2) * 100;
                LifeTalk_SetNumber(0, amount);
                LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                amount = Life_CalcPledgeAmount(1) * 100;
                LifeTalk_SetNumber(1, amount);
                LifeTalk_SetText(1, LifeText_FormatDollars(amount));
                amount = Life_CalcPledgeAmount(3) * 100;
                LifeTalk_SetNumber(2, amount);
                LifeTalk_SetText(2, LifeText_FormatDollars(amount));
            }
            if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
            else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
        }
        if (day == Season_GetStopDate(Season_GetCalendar(), 17)) {
            s32 kind = Life_GetPledgeKind();
            u16 selected;
            if (kind && (!id || (u32)Random_GetBelow(10) == 1) &&
                LifeTalk_PickTeammateLike(team, player, 1, 0, 1, &selected)) {
                u16 value = Life_GetPledgeAmount() * 10;
                s32 amount;
                Life_SetPledgeAmount(value);
                switch (kind) {
                case 4:
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS2_WIN_P, 0);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_SetPlayer(0, selected);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS4, 0);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_MISS_WIN_P, 0);
                    break;
                case 5:
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS2_HOLD_P, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS4, 0);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_MISS5_HOLD, 0);
                    break;
                case 6:
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS2_SAVE_P, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS4, 0);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_MISS5_SAVE_P, 0);
                    break;
                case 2:
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS2_HR_F, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS4, 0);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_MISS5_HR_F, 0);
                    break;
                case 1:
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS2_HIT_F, 0);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_SetPlayer(0, selected);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS4, 0);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_MISS5_HIT_F, 0);
                    break;
                case 3:
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS2_SCORE_P, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTION_MISS4, 0);
                    LifeTalk_QueueStory(EV_CAMP_ONTRIBUTIO_MISS5_SCORE_F, 0);
                    break;
                }
                amount = value * 100;
                LifeTalk_SetNumber(0, amount);
                LifeTalk_SetText(0, LifeText_FormatDollars(amount));
            }
        }
    }
    {
        s32 *entry = Postseason_GetSeriesOfYear((u8)year, 6);
        if (day == Season_GetEventDate(Season_GetCalendar(), 52) &&
            team == entry[2 + ((s32)(((u32)entry[4] << 25) & 0xf0000000) >> 29)]) {
            u16 selected;
            LifeTalk_QueueLine(EV_VICTORY_PARADE, 0);
            LifeTalk_PickTeammateLike(team, player, 0, 0, 0, &selected);
            LifeTalk_SetPlayer(0, selected);
            Life_AddFans(20000);
        }
    }
    if (!fn_1_4A3E00() &&
        ((!year && day >= Season_GetEventDate(Season_GetCalendar(), 39)) || year) &&
        Random_GetRange(0, 200) <= year * 10) {
        LifeTalk_QueueGirlTalk(EV_CRYSTAL_TRUEMIRROR_FIRST, 0);
        if (LifeSeason_HasNoOakley()) {
            s32 value = LifeTalk_PickTeammate(1, 1, 1);
            LifeTalk_SetPlayer(0, value);
        } else {
            s32 value = LifeSeason_GetOakley();
            LifeTalk_SetPlayer(0, value);
        }
        fn_1_4A3DE8(1);
        LifeRumor_AddOnce(45, 0);
    }
    if (fn_1_4A3E00() && !fn_1_4A3E2C() && !Random_GetRange(0, 50)) {
        LifeTalk_QueueGirlTalk(EV_CRYSTAL_TRUEMIRROR_RECEIPT, 0);
        if (LifeSeason_HasNoOakley()) {
            s32 value = LifeTalk_PickTeammate(1, 1, 1);
            LifeTalk_SetPlayer(0, value);
        } else {
            s32 value = LifeSeason_GetOakley();
            LifeTalk_SetPlayer(0, value);
        }
        LifeTalk_SetNumber(0, 500000);
        LifeTalk_SetText(0, LifeText_FormatDollars(500000));
        fn_1_4A3E14(1);
        LifeRumor_AddOnce(32, 0);
    }

    if (fn_1_4726C4((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(6)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(EV_GIRL_END_CASTER_LOVE_MARRIED, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_END_CASTER_LOVE_SINGLE, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_END_CASTER, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(0), 1);
    }
    if (fn_1_4726E0((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(7)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(EV_GIRL_END_LADY_LOVE_MARRIED, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_END_LADY_LOVE_SINGLE, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_END_LADY, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(1), 1);
    }
    if (fn_1_4726EC((UnkBits_1_790 *)LifeDay_GetFlags())) {
        if (Life_IsDating(8)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(EV_GIRL_END_DOCTOR_LOVE_MARRIED, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_END_DOCTOR_LOVE_SINGLE, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_END_DOCTOR, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(2), 1);
    }
    if (fn_1_4726F8((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(9)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(EV_GIRL_END_SHOP_LOVE_MARRIED, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_END_SHOP_LOVE_SINGLE, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_END_SHOP, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(3), 1);
    }
    if (fn_1_472704((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(10)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(EV_GIRL_END_ACTRESS_LOVE_MARRIED, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_END_ACTRESS_LOVE_SINGLE, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_END_ACTRESS, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(4), 1);
    }
    if (fn_1_472710((UnkBits472710 *)LifeDay_GetFlags())) {
        if (Life_IsDating(11)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(EV_GIRL_END_WAITRESS_LOVE_MARRIED, 0);
            else LifeTalk_QueueGirlTalk(EV_GIRL_END_WAITRESS_LOVE_SINGLE, 0);
        } else {
            LifeTalk_QueueGirlTalk(EV_GIRL_END_WAITRESS, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(5), 1);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

u32 LifeDayFlags_IsPlaneBought(UnkBits_1_2634 *arg0) {
    return arg0->planeBought;
}

u32 LifeDayFlags_IsHouse4Bought(UnkBits_1_2634 *arg0) {
    return arg0->house4Bought;
}

u32 LifeDayFlags_IsHouse5Bought(UnkBits_1_2634 *arg0) {
    return arg0->house5Bought;
}

u32 LifeDayFlags_IsHouse4Sold(UnkBits_1_2634 *arg0) {
    return arg0->house4Sold;
}

u32 LifeDayFlags_IsHouse5Sold(u32 *arg0) {
    return (((LifeDayFlags *)arg0)->unk0 >> 3) & 1;
}

u32 LifeDayFlags_IsCar9Bought(u32 *p) {
    return (((LifeDayFlags *)p)->unk0 >> 14) & 1;
}

u32 LifeDayFlags_IsCar10Bought(u32 *p) {
    return (((LifeDayFlags *)p)->unk0 >> 13) & 1;
}

u32 LifeDayFlags_IsCar5Bought(UnkBits_1_260 *p) {
    return p->car5Bought;
}

u32 LifeDayFlags_IsCar9Sold(UnkBits_1_2B0* arg0) {
    return arg0->car9Sold;
}

u32 LifeDayFlags_IsCar10Sold(UnkBits_1_2B0* arg0) {
    return arg0->car10Sold;
}

u32 LifeDayFlags_IsCar5Sold(UnkBits_1_300* arg0) {
    return arg0->car5Sold;
}

u32 fn_1_4726B8(u32 *p) { return (p[0] >> 9) & 1; }

u32 fn_1_4726C4(u32 *p) { return (p[1] >> 27) & 1; }

void fn_1_4726D0(UnkBits4726D0 *p, u32 v) { p->unk0_16 = v; }

u32 fn_1_4726E0(u32 *p) { return (p[1] >> 26) & 1; }

u32 fn_1_4726EC(UnkBits_1_790 *arg0) {
    return arg0->unk4_6;
}

u32 fn_1_4726F8(u32 *p) {
    return (p[1] >> 24) & 1;
}

u32 fn_1_472704(u32 *p) {
    return (p[1] >> 23) & 1;
}

u32 fn_1_472710(UnkBits472710 *arg0) {
    return arg0->unk4_9;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
extern s32 Roster_GetTeamSize(void);
#pragma push
#pragma opt_propagation off

const Record465938 lbl_1_rodata_2BAF8 = { { 780, 778, 782, 784, 786, 788 } };
const Record465938 lbl_1_rodata_2BB10 = { { 781, 779, 783, 785, 787, 789 } };
