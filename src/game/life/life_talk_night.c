/* Functions from 0x0045FD20 to 0x00477F28 of ovl_main, found by decomp-toolkit. */
#include "common.h"
s32 Roster_GetTeamSize(void);
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2BA78[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2BA7C[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2BA84[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2BA88[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2BA8C[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
extern u8 lbl_1_bss_1D770;
#pragma cplusplus on
struct VObj4615B0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(int a);
};
inline void fn_1_4615B0_call(void *p) {
    ((VObj4615B0 *)p)->vf10(0);
}
inline void VObj4615B0_vf10(void *p, int a) {
    ((VObj4615B0 *)p)->vf10(a);
}
class Obj462108 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj462108_vf14(void *p) {
    return (*(Obj462108 **)p)->vf14();
}
class Obj464214 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
inline void *Obj464214_vf14(Obj464214 **p) {
    return (*p)->vf14();
}
class Obj46CD30 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14();
};
static inline void *Obj46CD30_vf14(void *p) {
    return (*(Obj46CD30 **)p)->vf14();
}
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void LifeTalk_QueueLine(s32, s32);
extern void LifeTalk_ChangeAgent(void);
extern void LifeTalk_QueueNews(s32, s32);
extern s32 Random_GetRange(s32, s32);
extern s32 LifeText_GetName(s32, s32);
extern s32 Random_GetBelow(s32);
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

extern void LifeTalk_QueueGirlTalk(int, int);

typedef struct UnkBits472710 {
    u32 unk0;
    u32 unk4_0 : 1;
    u32 unk4_1 : 8;
    u32 unk4_9 : 1;
    u32 unk4_10 : 22;
} UnkBits472710;

extern s32 LifeChoiceList_GetChoice(s32);
extern void LifeTalk_QueueStory(s32, s32);

void *Season_GetCalendar(void);
s32 Life_GetSeasonStat(s32, s16);
void LifeTalk_SetNumber(s32, u32);

#pragma dont_inline on

extern void *Life_GetPlayerRecord(void);
#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void *IdList_Destroy(void *, int);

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
s32 Schedule_HasTeamGame(s32, void *);
s32 Schedule_GetWinnerTeam(void *);

u8 *Life_GetDayBatting(void);
u8 *Life_GetDayPitching(void);
void *PlayerTable_GetById(u16);
s32 Life_IsPitcher(void);
s32 Season_GetYearIndex(void);
s32 Life_IsPlayerInMajors(void);
s32 Life_GetPlayerId(void);
s32 Season_IsAllStarDay(void *);
s32 Season_IsInPeriod(void *, s32, s32);
s32 LifeText_FormatDollars(s32);
void Life_AddMoney(s32);
typedef struct { u32 v[6]; } Record465938;
extern const Record465938 lbl_1_rodata_2BAF8;
extern const Record465938 lbl_1_rodata_2BB10;

s32 LifeSeason_GetStartKind(void);
s32 Life_GetPlayerLeague(void);
u8 *LifeDay_GetFlags(void);
u32 Season_GetStopDate(void *, s32);
u8 PackedPlayer_GetMainPosition(void *);
s32 LifeSeason_HasNoOakley(void);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(u16);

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
u32 Season_GetEventDate(void *, s32);

#pragma use_lmw_stmw reset

u32 PackedPlayer_GetProYears(void *);
void *LifeContactBook_Get(void);
void *fn_1_483C3C(void *, u16);
void LifeContact_AddPlayer(u16, u8);
int Schedule_IsGameTeam(void *, int, int);
int fn_1_46EAD8(void *, int);
s32 LifeContactBook_GetCount(void *);
s32 Life_GetPlayerTeam(void);
s32 Life_GetFanCount(void);
s32 LifeDayFlags_IsDebut(void *);
s32 Life_GetSpouse(void);
s32 Life_GetFiancee(void);
s32 fn_1_4A3A68(void);
s32 Schedule_GetGameTeam(void *, s32);
void fn_1_4A3A50(s32);
s32 Postseason_GetSeriesTeam(s32, s32);
s32 LifeTalk_JudgeSeries(s32, u32, s32 *, s32);
s32 fn_1_4A3AC0(void);
s32 Life_GetMatchGuest(void);
void *LifeContactBook_FindPerson(void *, s32);
s32 fn_1_4A3AEC(void);
s32 Life_IsDating(s32);
int Life_HasItem(int, int, int);
void LifeContact_AddTrust(void *, s32);
void *LifeContactBook_GetAt(void *, s32);
u32 Life_CountChildren(void);
s32 LifeContact_GetKind(void *);
u32 Season_CalcEventDate(void *, s32, s32);
void LifeContact_AddPerson(s32, s32, s32, s32);
u32 fn_1_107A00(s32, s32, s32);
u32 LifeContact_GetId(void *);
s32 LifeTalk_PickTeammateLike(s32, u16, u32, s32, s32, u16 *);
void *Life_GetGirlRecord(s32);
u32 Life_GetCareerDonations(void);
u32 LifeContact_GetTrust(void *);
u32 fn_1_46C788(UnkBits_1_120 *);
u32 fn_1_46C794(UnkBits_1_210 *);
extern void LifeTalk_SetText(s32 a, s32 arg1);
extern void LifeTalk_SetPlayer(s32 a, u16 b);
extern void fn_1_46499C(s32 a);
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

typedef struct Entry46DA54 { u16 id; u16 flags; } Entry46DA54;
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction off
/* next opponent of the list, from place i, that is another player and plays in the outfield */

#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset

extern s32 Season_GetTeamOfPlayer(u16);

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" int Season_GetLastSeasonYear();
extern "C" s32 Random_GetRange(s32, s32);
extern "C" void LifeTalk_SetTeam(s32, u32);
/* what is said on the days of the draft, on the all-star vote and about the player's fame */

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset

int Life_HasItem(int a, int b, int c);
int Schedule_HasGame(void *a);
int Schedule_IsGameTeam(void *a, int b, int c);

u16 *fn_1_87FE8(void *, u32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

s32 Team_GetLeague(s32);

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
        if (Team_GetLeague(Schedule_GetGameTeam(game, 0)) == 0) {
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
    void *IdList_Create(void *);
    extern u16 *fn_1_87FE8(void *, u32);
    extern s32 fn_1_873A4(void *);
    extern int List_AddPlayerId(void *, u16 *);
    extern u32 fn_1_107A00(s32, s32, s32);
    extern u32 PackedPlayer_GetProYears(void *);
    extern s32 Roster_IsPlayerInMinors(u16);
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
            if (Life_IsPlayerInMajors() && Roster_IsPlayerInMinors(id)) {
                ok = 0;
            }
            if (Life_IsPlayerInMinors() && Roster_IsPlayerInMajors(id)) {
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
        n = *fn_1_87FE8(pref, Random_GetBelow(fn_1_873A4(pref)));
        IdList_Destroy(pref, -1);
        IdList_Destroy(all, -1);
        return n;
    }
    n = *fn_1_87FE8(all, Random_GetBelow(fn_1_873A4(all)));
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
    
    void *IdList_Create(void *);
    extern void *LifeContactBook_Get(void);
    extern s32 Life_FindClubIndex(s32);
    extern s32 PlayerTable_GetRecordTeam(u16);
    extern u16 *fn_1_87FE8(void *, u32);
    extern s32 fn_1_873A4(void *);
    extern int List_AddPlayerId(void *, u16 *);
    extern u32 fn_1_107A00(s32, s32, s32);
    extern u32 PackedPlayer_GetProYears(void *);
    extern s32 LifeContact_GetKind(void *);
    extern u32 LifeContact_GetId(void *);
    extern s32 LifeContactBook_GetCount(void *);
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
            if (team == Life_FindClubIndex((u8)PlayerTable_GetRecordTeam(id)) && flags == Roster_IsPlayerInMajors(id)) {
                List_AddPlayerId(list, &id);
            }
        }
    }
    if (fn_1_873A4(list) == 0) {
        *out = ((s32 (*)(s32, s32, s32, s32))LifeTalk_PickTeammateNear)(team, 1, 1, 0);
        *level = 0;
    } else {
        *out = *fn_1_87FE8(list, (u16)Random_GetBelow(fn_1_873A4(list)));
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
extern "C" s32 Life_HasNextStart(void);
extern "C" s32 Life_GetDaysToStart(s32);
extern "C" void LifeTalk_SetTeam(s32 a, u32 b);
extern "C" s32 Roster_GetTeamSize(void);
extern "C" void fn_1_47013C(UnkBits472710 *, u32);
extern "C" s32 Life_GetRankPoints(void);
extern "C" void *Roster_GetPlayerSlot(void *);
extern "C" s32 Life_GetDraftRound(void);
extern "C" void RosterPlan_LoadTeam(void *, s32, s32);
extern "C" s32 RosterPlan_GetImportance(void *, u16);
extern "C" void RosterPlan_DestroyShared(void);
extern "C" void *RosterPlan_GetShared(void);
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
        if (LifeDayFlags_IsDebut(LifeDay_GetFlags())) {
            LifeTalk_QueueLine(0xA6, 0);
            LifeTalk_QueueGirlTalk(0x9F, 0);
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
            LifeTalk_QueueGirlTalk(0x165, 0);
            LifeContact_AddPerson(10, 2, 5, 1);
        }

        /* the days of the draft and of the free agents */
        if (Season_IsInPeriod(Season_GetCalendar(), 7, day)) {
            spoken = 0;
            if (day == Season_GetStopDate(Season_GetCalendar(), 16)) {
                LifeTalk_QueueStory(0x10A, 0);
                s32 state = Life_GetDraftRound();
                if (!(u8)PackedPlayer_GetProYears(Life_GetPlayerRecord()) && mode == 0 && LifeSeason_GetStartKind() == 1) {
                    switch (state) {
                    case 0:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(0xFD, 0);
                        } else {
                            LifeTalk_QueueStory(0x104, 0);
                        }
                        break;
                    case 1:
                    case 2:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(0xFE, 0);
                        } else {
                            LifeTalk_QueueStory(0x105, 0);
                        }
                        break;
                    case 3:
                    case 4:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(0xFF, 0);
                        } else {
                            LifeTalk_QueueStory(0x106, 0);
                        }
                        break;
                    case 5:
                        if (!Life_IsPitcher()) {
                            LifeTalk_QueueStory(0x100, 0);
                        } else {
                            LifeTalk_QueueStory(0x107, 0);
                        }
                        break;
                    }
                } else {
                    RosterPlan_LoadTeam(RosterPlan_GetShared(), Life_GetPlayerTeam(), 1);
                    s32 id = Life_GetPlayerId();
                    switch (RosterPlan_GetImportance(RosterPlan_GetShared(), (u16)id)) {
                    case 3:
                        LifeTalk_QueueStory(0x101, 0);
                        break;
                    case 2:
                        LifeTalk_QueueStory(0x102, 0);
                        break;
                    case 1:
                        LifeTalk_QueueStory(0x103, 0);
                        break;
                    }
                    RosterPlan_DestroyShared();
                }
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(0x10B, 0);
                    spoken = 1;
                }
            }
            if (day == Season_GetStopDate(Season_GetCalendar(), 17)) {
                LifeTalk_QueueStory(0x10C, 0);
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(0x10D, 0);
                    spoken = 1;
                }
            }
            if (day == Season_GetStopDate(Season_GetCalendar(), 18)) {
                LifeTalk_QueueStory(0x10E, 0);
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(0x10D, 0);
                    spoken = 1;
                }
            }
            if (day == Season_GetStopDate(Season_GetCalendar(), 19)) {
                LifeTalk_QueueStory(0x112, 0);
                if (!Life_IsPitcher()) {
                    LifeTalk_QueueStory(0x114, 0);
                    spoken = 1;
                }
            }
            if (Life_IsPitcher() && (u8)Roster_GetSlotPitcherRole(Roster_GetPlayerSlot((void *)(u16)Life_GetPlayerId())) <= 1) {
                LifeTalk_QueueStory(0x113, 0);
                spoken = 1;
            }
            if (!spoken) {
                LifeTalk_QueueStory(0xFB, 0);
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
                LifeTalk_QueueStory(0xF6, 0);
            }
            break;
        case 5:
            if (!fn_1_46EB44((void *)day, team) && fn_1_46EB44((void *)(day + 1), team)) {
                LifeTalk_QueueStory(0xF5, 0);
            }
            break;
        }

        /* a team mate, according to how well he is known */
        reason = 99;
        if (!LifeMatch_NeedsNoBat(day, team, 1)) {
            LifeTalk_PickGearLender(&player, &reason, &level, team);
            switch (reason) {
            case 0:
                LifeTalk_QueueLine(0xBE, 0);
                LifeTalk_QueueLine(0xC1, 0);
                LifeTalk_QueueLine(0xC4, 0);
                LifeTalk_QueueLine(0xC7, 0);
                break;
            case 1:
                LifeTalk_QueueLine(0xBF, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC2, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC5, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC8, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            case 2:
                LifeTalk_QueueLine(0xBF, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC3, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC6, 0);
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC9, 0);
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
                    LifeTalk_QueueLine(0xBE, 0);
                    LifeTalk_QueueLine(0xC1, 0);
                }
                switch (role) {
                case 2:
                    if (known) {
                        LifeTalk_QueueLine(0xCC, 0);
                    } else {
                        LifeTalk_QueueLine(0xCF, 0);
                    }
                    break;
                case 3:
                    if (known) {
                        LifeTalk_QueueLine(0xD2, 0);
                    } else {
                        LifeTalk_QueueLine(0xD5, 0);
                    }
                    break;
                default:
                    if (known) {
                        LifeTalk_QueueLine(0xD8, 0);
                    } else {
                        LifeTalk_QueueLine(0xDB, 0);
                    }
                    break;
                }
                LifeTalk_QueueLine(0xC7, 0);
                break;
            case 1:
                if (known) {
                    LifeTalk_QueueLine(0xBF, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(0xC2, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                switch (role) {
                case 2:
                    if (known) {
                        LifeTalk_QueueLine(0xCD, 0);
                    } else {
                        LifeTalk_QueueLine(0xD0, 0);
                    }
                    LifeTalk_SetPlayer(0, player);
                    break;
                case 3:
                    if (known) {
                        LifeTalk_QueueLine(0xD3, 0);
                    } else {
                        LifeTalk_QueueLine(0xD6, 0);
                    }
                    LifeTalk_SetPlayer(0, player);
                    break;
                default:
                    if (known) {
                        LifeTalk_QueueLine(0xD9, 0);
                    } else {
                        LifeTalk_QueueLine(0xDC, 0);
                    }
                    LifeTalk_SetPlayer(0, player);
                    break;
                }
                LifeTalk_QueueLine(0xC8, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            case 2:
                if (known) {
                    LifeTalk_QueueLine(0xBF, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(0xC3, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                switch (role) {
                case 2:
                    if (known) {
                        LifeTalk_QueueLine(0xCE, 0);
                    } else {
                        LifeTalk_QueueLine(0xD1, 0);
                    }
                    break;
                case 3:
                    if (known) {
                        LifeTalk_QueueLine(0xD4, 0);
                    } else {
                        LifeTalk_QueueLine(0xD7, 0);
                    }
                    break;
                default:
                    if (known) {
                        LifeTalk_QueueLine(0xDA, 0);
                    } else {
                        LifeTalk_QueueLine(0xDD, 0);
                    }
                    break;
                }
                LifeTalk_SetPlayer(0, player);
                LifeTalk_QueueLine(0xC9, 0);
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
                    LifeTalk_QueueLine(0xBE, 0);
                    LifeTalk_QueueLine(0xC1, 0);
                    LifeTalk_QueueLine(0xE2, 0);
                } else {
                    LifeTalk_QueueLine(0xE5, 0);
                }
                LifeTalk_QueueLine(0xC7, 0);
                break;
            case 1:
                if (known) {
                    LifeTalk_QueueLine(0xBF, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(0xC2, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(0xE3, 0);
                    LifeTalk_SetPlayer(0, player);
                } else {
                    LifeTalk_QueueLine(0xE6, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                LifeTalk_QueueLine(0xEA, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            case 2:
                if (known) {
                    LifeTalk_QueueLine(0xBF, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(0xC3, 0);
                    LifeTalk_SetPlayer(0, player);
                    LifeTalk_QueueLine(0xE4, 0);
                    LifeTalk_SetPlayer(0, player);
                } else {
                    LifeTalk_QueueLine(0xE7, 0);
                    LifeTalk_SetPlayer(0, player);
                }
                LifeTalk_QueueLine(0xEB, 0);
                LifeTalk_SetPlayer(0, player);
                break;
            }
        }
        if (reason != 99) {
            LifeTalk_QueueLine(0xC0, 0);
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
                        LifeTalk_QueueLine(0x8E, 0);
                        fn_1_4A3A50(1);
                    }
                } else if (fn_1_4A3A68()) {
                    void *game = Schedule_FindTeamGame((void *)(day - 1), (void *)team);
                    if (!fn_1_46EAD8((void *)(day - 2), team) || !Schedule_IsGameTeam(Schedule_FindTeamGame((void *)(day - 2), (void *)team), 1, rival)) {
                        if (team == Schedule_GetWinnerTeam(game)) {
                            LifeTalk_QueueLine(0x91, 0);
                        } else {
                            LifeTalk_QueueLine(0x92, 0);
                        }
                    } else {
                        s32 wins = 0;
                        if (team == Schedule_GetWinnerTeam(game)) wins = 1;
                        if (team == Schedule_GetWinnerTeam(Schedule_FindTeamGame((void *)(day - 2), (void *)team))) wins++;
                        switch (wins) {
                        case 0:
                            LifeTalk_QueueLine(0x98, 0);
                            break;
                        case 1:
                            LifeTalk_QueueLine(0x99, 0);
                            break;
                        case 2:
                            LifeTalk_QueueLine(0x97, 0);
                            break;
                        }
                    }
                }
                if (!fn_1_4A3A68() && Random_GetBelow(100) == 0) {
                    lbl_1_bss_1D770 = 1;
                    LifeTalk_QueueLine(0xED, 0);
                    LifeTalk_SetPlayer(0, LifeTalk_PickTeammateNear(team, 1, 0, 0));
                }
            }
            if (!fn_1_4A3D94()) {
                if (Schedule_HasTeamGame(day + 1, (void *)team) && Random_GetBelow(300) == 0) {
                    LifeTalk_QueueStory(0x63, 0);
                }
            } else {
                LifeTalk_QueueStory(0x65, 0);
                Life_AddFans(1000);
                if (!fn_1_4A3DC0()) {
                    if (LifeSeason_GetStartKind() && !(u8)PackedPlayer_GetProYears(Life_GetPlayerRecord())) {
                        u16 friendId = LifeTalk_PickTeammateNear(team, 1, 0, 1);
                        if (friendId) {
                            LifeTalk_QueueStory(0x64, 0);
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
            LifeTalk_QueueLine(0xF2, 0);
            void *game = Schedule_FindTeamGame((void *)day, (void *)team);
            if (team == Schedule_GetGameTeam(game, 0)) {
                opponent = Schedule_GetGameTeam(game, 1);
            } else if (team == Schedule_GetGameTeam(game, 1)) {
                opponent = Schedule_GetGameTeam(game, 0);
            }
            LifeTalk_SetTeam(0, opponent);
        }
        if (season && day == Season_CalcEventDate(Season_GetCalendar(), 4, -1)) {
            LifeTalk_QueueStory(0x1A0, 0);
        }
        if (season && day == Season_CalcEventDate(Season_GetCalendar(), 5, -1)) {
            LifeTalk_QueueStory(0x1A1, 0);
        }
        if (season && Random_GetBelow(300) == 0) {
            u16 friendId = LifeTalk_PickTeammateNear(team, 1, 0, 1);
            if (friendId) {
                LifeTalk_QueueStory(0xDD, 0);
                LifeTalk_SetPlayer(0, friendId);
            }
        }

        /* the match of the festival */
        if (fn_1_4A3AC0()) {
            switch (Life_GetMatchGuest()) {
            case 6:
                if (Life_GetSpouse() == 6) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(0x23D, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x23E, 1);
                    }
                } else {
                    Life_IsDating(6);
                    LifeTalk_QueueGirlTalk(0x23F, 1);
                }
                break;
            case 7:
                if (Life_GetSpouse() == 7) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(0x240, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x241, 1);
                    }
                } else {
                    if (Life_IsDating(7)) {
                        LifeTalk_QueueGirlTalk(0x242, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x243, 1);
                    }
                }
                break;
            case 8:
                if (Life_GetSpouse() == 8) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(0x244, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x245, 1);
                    }
                } else {
                    if (Life_IsDating(8)) {
                        LifeTalk_QueueGirlTalk(0x246, 1);
                    } else if (fn_1_4A3AEC()) {
                        LifeTalk_QueueGirlTalk(0x247, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x246, 1);
                    }
                }
                break;
            case 9:
                if (Life_GetSpouse() == 9) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(0x248, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x249, 1);
                    }
                } else {
                    if (Life_IsDating(9)) {
                        LifeTalk_QueueGirlTalk(0x24A, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x24B, 1);
                    }
                }
                break;
            case 10:
                if (Life_GetSpouse() == 10) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(0x24C, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x24D, 1);
                    }
                } else {
                    if (Life_IsDating(10)) {
                        LifeTalk_QueueGirlTalk(0x24E, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x24F, 1);
                    }
                }
                break;
            case 11:
                if (Life_GetSpouse() == 11) {
                    if ((u8)Life_CountChildren()) {
                        LifeTalk_QueueGirlTalk(0x250, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x251, 1);
                    }
                } else {
                    if (Life_IsDating(11)) {
                        LifeTalk_QueueGirlTalk(0x252, 1);
                    } else {
                        LifeTalk_QueueGirlTalk(0x253, 1);
                    }
                }
                break;
            default:
                if ((u8)Life_CountChildren()) {
                    LifeTalk_QueueGirlTalk(0x254, 1);
                } else {
                    LifeTalk_QueueGirlTalk(0x255, 1);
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
int PackedPlayer_GetUniformNumber(); void LifeTalk_SetUniformNumber(s32, u16); int fn_1_465934(); int fn_1_46A43C(); int LifeSeason_GetTeamState(); int Season_GetLastSeasonYear();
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
            LifeTalk_QueueStory(0xFA, 0);
            if ((u8)r31 == 0 && r30 == 0) {
                LifeTalk_QueueStory(0x14F, 0);
            } else {
                LifeTalk_QueueStory(0x150, 0);
            }
            LifeTalk_QueueStory(0x154, 0);
            {
                u8 *p = (u8 *)LifeSeason_GetTeamState();
                if (*(s32 *)(p + 0x10) == 0) goto c0;
                if (*(s32 *)(p + 0x10) == 1) goto c1;
                if (*(s32 *)(p + 0x10) == 2) goto c2;
                if (*(s32 *)(p + 0x10) == 3) goto c3;
                goto cd;
            }
        c0:
            LifeTalk_QueueStory(0x155, 0);
            goto done;
        c1:
            LifeTalk_QueueStory(0x156, 0);
            goto done;
        c2:
            LifeTalk_QueueStory(0x157, 0);
            goto done;
        c3:
            LifeTalk_QueueStory(0x158, 0);
            goto done;
        cd:
            LifeTalk_QueueStory(0x159, 0);
        done:
            LifeTalk_QueueStory(0x15A, 0);
            if (r30 == 0) {
                LifeTalk_QueueStory(0x15E, 0);
                LifeTalk_QueueStory(0x17F, 0);
                if (!LifeSeason_GetStartKind() || (u8)r31 != 0) {
                    LifeTalk_QueueStory(0x17D, 0);
                } else {
                    LifeTalk_QueueStory(0x17C, 0);
                    LifeTalk_SetNumber(0, Season_GetTeamOfPlayer((u16)LifeSeason_GetOakley()));
                }
                if ((u8)r31 == 0) LifeTalk_QueueStory(0x172, 0);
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
                LifeTalk_QueueStory(0x15B, 0);
            }
        } else if ((u32)day == Season_GetStopDate(Season_GetCalendar(), 0xF)) {
            LifeTalk_QueueStory(0xFA, 0);
            LifeTalk_QueueStory(0, 0);
            if ((u8)r31 == 0 && r30 == 0) {
                LifeTalk_QueueStory(0x16A, 0);
                { s32 t = PackedPlayer_GetUniformNumber(Life_GetPlayerRecord()); LifeTalk_SetUniformNumber(0, t); }
            }
            LifeTalk_QueueStory(0xFB, 0);
        }
    }
}
#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" void Contract_MakeLifeRenewalOffer(void);
extern "C" u32 Life_GetSalary(void);
extern "C" s32 Life_GetAgent(void);
extern "C" void Life_KeepSalary(void);
extern "C" s32 Contract_WillBeFreeAgent(u16, s32);
extern "C" s32 Season_IsPeriodStart(void *, s32, s32);
extern "C" s32 Season_IsPeriodEnd(void *, s32, s32);
extern "C" void LifeTalkCall_SetContact(void *);
extern "C" u16 Contract_GetNextSalary(u16);
extern "C" u32 Contract_GetYears(u16);
/* chooses what is said about the relation of the week, according to its kind and to how far it has come */
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 Season_IsPeriodEnd(void *, s32, s32);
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
    known = Contract_WillBeFreeAgent((u16)id, 0);
    enough = 0;
    if (Life_GetSalary() >= (u32)(Contract_GetNextSalary((u16)Life_GetPlayerId()) * 10)) {
        enough = 1;
    }
    kind = Life_GetAgent();
    if (kind == 1) {
        if (!(u8)Contract_GetYears((u16)id)) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    if (enough) {
                        LifeTalk_QueueNews(0x4C, 0);
                    } else {
                        LifeTalk_QueueNews(0x4D, 0);
                    }
                    LifeTalk_QueueNews(0x52, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x52, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x53, 0);
                } else {
                    LifeTalk_QueueNews(0x66, 0);
                    LifeTalk_QueueNews(0x55, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x57, 0);
                    LifeTalk_QueueNews(0x58, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x58, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x59, 0);
                } else {
                    LifeTalk_QueueNews(0x66, 0);
                    LifeTalk_QueueNews(0x54, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(0x67, 0);
            LifeTalk_QueueNews(0x5E, 0);
            Life_KeepSalary();
        }
    } else if (kind == 2) {
        if (!(u8)Contract_GetYears((u16)id)) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    if (enough) {
                        LifeTalk_QueueNews(0x6B, 0);
                    } else {
                        LifeTalk_QueueNews(0x6C, 0);
                    }
                    LifeTalk_QueueNews(0x87, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x87, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x88, 0);
                } else {
                    LifeTalk_QueueNews(0x66, 0);
                    LifeTalk_QueueNews(0x89, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x7A, 0);
                    LifeTalk_QueueNews(0x8A, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x8A, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x8B, 0);
                } else {
                    LifeTalk_QueueNews(0x66, 0);
                    LifeTalk_QueueNews(0x8C, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(0x67, 0);
            LifeTalk_QueueNews(0x85, 0);
            Life_KeepSalary();
        }
    } else if (kind == 3) {
        if (!(u8)Contract_GetYears((u16)id)) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    if (enough) {
                        LifeTalk_QueueNews(0x8E, 0);
                    } else {
                        LifeTalk_QueueNews(0x8F, 0);
                    }
                    LifeTalk_QueueNews(0x93, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x93, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x96, 0);
                } else {
                    LifeTalk_QueueNews(0x66, 0);
                    LifeTalk_QueueNews(0x98, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x9D, 0);
                    LifeTalk_QueueNews(0x94, 0);
                } else if (week == 1) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x94, 0);
                } else if (week == 2) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0x95, 0);
                } else {
                    LifeTalk_QueueNews(0x66, 0);
                    LifeTalk_QueueNews(0x97, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(0x67, 0);
            LifeTalk_QueueNews(0xA2, 0);
            Life_KeepSalary();
        }
    } else if (kind == 4) {
        if (!(u8)Contract_GetYears((u16)id)) {
            if (!known) {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0xA5, 0);
                    LifeTalk_QueueNews(0xA9, 0);
                }
            } else {
                if (week == 0) {
                    LifeTalk_QueueNews(0x65, 0);
                    LifeTalk_SetNumber(0, week + 1);
                    LifeTalk_QueueNews(0xAD, 0);
                    LifeTalk_QueueNews(0xAE, 0);
                }
            }
        } else {
            LifeTalk_QueueNews(0x67, 0);
            LifeTalk_QueueNews(0xB3, 0);
            Life_KeepSalary();
        }
        LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 4));
    } else if (kind == 5) {
        void *entry = LifeContactBook_FindPerson(LifeContactBook_Get(), kind);
        if (entry) {
            close = (s32)(u8)LifeContact_GetTrust(entry) >= 60 ? 1 : 0;
            if (!(u8)Contract_GetYears((u16)id)) {
                if (!known) {
                    if (week == 0) {
                        LifeTalk_QueueNews(0x65, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(0xB8, 0);
                            LifeTalk_QueueNews(0xC0, 0);
                        } else {
                            LifeTalk_QueueNews(0xB7, 0);
                            LifeTalk_QueueNews(0xBF, 0);
                        }
                    } else if (week == 1) {
                        LifeTalk_QueueNews(0x65, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(0xC0, 0);
                        } else {
                            LifeTalk_QueueNews(0xBF, 0);
                        }
                    } else if (week == 2) {
                        LifeTalk_QueueNews(0x65, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(0xC2, 0);
                        } else {
                            LifeTalk_QueueNews(0xC1, 0);
                        }
                    } else {
                        LifeTalk_QueueNews(0x66, 0);
                        if (close) {
                            LifeTalk_QueueNews(0xC4, 0);
                        } else {
                            LifeTalk_QueueNews(0xC3, 0);
                        }
                    }
                } else {
                    if (week == 0) {
                        LifeTalk_QueueNews(0x65, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(0xCE, 0);
                            LifeTalk_QueueNews(0xC6, 0);
                        } else {
                            LifeTalk_QueueNews(0xCD, 0);
                            LifeTalk_QueueNews(0xC5, 0);
                        }
                    } else if (week == 1) {
                        LifeTalk_QueueNews(0x65, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(0xC6, 0);
                        } else {
                            LifeTalk_QueueNews(0xC5, 0);
                        }
                    } else if (week == 2) {
                        LifeTalk_QueueNews(0x65, 0);
                        LifeTalk_SetNumber(0, week + 1);
                        if (close) {
                            LifeTalk_QueueNews(0xC8, 0);
                        } else {
                            LifeTalk_QueueNews(0xC7, 0);
                        }
                    } else {
                        LifeTalk_QueueNews(0x66, 0);
                        if (close) {
                            LifeTalk_QueueNews(0xCA, 0);
                        } else {
                            LifeTalk_QueueNews(0xC9, 0);
                        }
                    }
                }
            } else {
                LifeTalk_QueueNews(0x67, 0);
                if (close) {
                    LifeTalk_QueueNews(0xDE, 0);
                } else {
                    LifeTalk_QueueNews(0xDD, 0);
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
    s32 place = LifeChoiceList_GetChoice(3);

    Life_SetAgent();
    LifeTalk_QueueNews(0x64, 1);
    LifeTalk_SetText(0, LifeText_GetName(3, place - 1));
    if (place == 1) {
        LifeTalk_QueueNews(0x56, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 1), 5);
    } else if (place == 2) {
        LifeTalk_QueueNews(0x77, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 2), 5);
    } else if (place == 3) {
        LifeTalk_QueueNews(0x9B, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 3), 5);
    } else if (place == 4) {
        LifeTalk_QueueNews(0xAC, 1);
        LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 4), 5);
    } else if (place == 5) {
        if ((u8)LifeContact_GetTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 5)) >= 60) {
            LifeTalk_QueueNews(0xD4, 1);
            LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 5), 5);
        } else {
            LifeTalk_QueueNews(0xD3, 1);
            LifeContact_AddTrust(LifeContactBook_FindPerson(LifeContactBook_Get(), 5), 5);
        }
    }
}

u32 Season_GetLastSeasonIndex(void *);
s32 LifeTalk_PickTeammate(s32, s32, s32);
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
void LifeRank_CheckFriends(void);
void LifeRank_CheckFans(void);
void LifeRank_CheckDonations(void);
s32 Life_GetDayRankPoints(void);
s32 Life_CalcRankAfter(s32);
s32 Life_GetRank(void);
s32 Season_IsPeriodEnd(void *, s32, s32);
s32 Life_GetRankPoints(void);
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
void fn_1_62B6A4(void);
s32 Season_FindOpeningDay(s32, s32);
void fn_1_4A39F8(s32);
void LifeTalkCall_SetContact(void *);
s32 fn_1_4A3A10(void);
void Life_AddRankPoints(s32);
void Life_AddFans(s32);
s32 Life_CalcPledgeAmount(s32);
void Life_SetPledgeAmount(u16);
s32 *Postseason_GetSeriesOfYear(u8, s32);
s32 fn_1_4A3E00(void);
void fn_1_4A3DE8(s32);
void LifeRumor_AddOnce(s32, s32);
s32 fn_1_4A3E2C(void);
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
                LifeTalk_QueueGirlTalk(0x137, 0);
                LifeTalk_SetPlayer(0, value);
            }
        } else {
            s32 value;
            LifeTalk_QueueGirlTalk(0x137, 0);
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
                    LifeTalk_QueueGirlTalk(0x13a, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(0x13a, 0);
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
                    LifeTalk_QueueGirlTalk(0x13b, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(0x13b, 0);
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
                    LifeTalk_QueueGirlTalk(0x138, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(0x138, 0);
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
                    LifeTalk_QueueGirlTalk(0x139, 0);
                    LifeTalk_SetPlayer(0, value);
                }
            } else {
                s32 value;
                LifeTalk_QueueGirlTalk(0x139, 0);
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
                LifeTalk_QueueGirlTalk(0x134, 0);
                LifeTalk_SetPlayer(0, value);
            }
        } else {
            s32 value;
            LifeTalk_QueueGirlTalk(0x134, 0);
            value = LifeSeason_GetOakley();
            LifeTalk_SetPlayer(0, value);
        }
        Life_SetTvBuyTold(1);
    }

    LifeRank_CheckFriends();
    LifeRank_CheckFans();
    LifeRank_CheckDonations();
    if ((s8)Life_GetDayRankPoints() > 0) {
        LifeTalk_QueueStory(0x51, 0);
    } else if ((s8)Life_GetDayRankPoints() < 0) {
        LifeTalk_QueueStory(0x4d, 0);
    }
    level = Life_CalcRankAfter((s8)Life_GetDayRankPoints());
    previous = Life_GetRank();
    if (level > previous) {
        if (level == 3) LifeTalk_QueueStory(0x52, 0);
        else if (level == 2) LifeTalk_QueueStory(0x53, 0);
        else LifeTalk_QueueStory(0x54, 0);
    } else if (level < previous) {
        if (level == 2) LifeTalk_QueueStory(0x4e, 0);
        else if (level == 1) LifeTalk_QueueStory(0x4f, 0);
        else LifeTalk_QueueStory(0x50, 0);
    }
    if (year >= 1 && Life_IsPlayerInMajors() && Season_IsInPeriod(Season_GetCalendar(), 20, day)) {
        s32 trigger = 0;
        if (!LifeContactBook_FindPerson(LifeContactBook_Get(), 3)) {
            if (Random_GetRange(0, 100) <= 30) trigger = 1;
            if (Season_IsPeriodEnd(Season_GetCalendar(), 20, day) && !trigger) trigger = 1;
            if (trigger) {
                LifeTalk_QueueNews(0x8d, 0);
                LifeContact_AddPerson(3, 5, 5, 1);
            }
        }
    }
    if ((u8)Life_GetRankPoints() >= 127 && !LifeContactBook_FindPerson(LifeContactBook_Get(), 5)) {
        if (LifeSeason_HasNoOakley()) LifeTalk_QueueNews(0xb6, 0);
        else LifeTalk_QueueNews(0xb5, 0);
        LifeContact_AddPerson(5, 5, 5, 1);
    }
    if (day == Season_GetStopDate(Season_GetCalendar(), 0)) {
        LifeTalk_QueueNews(0x63, 0);
        LifeTalk_SetText(0, LifeText_GetName(3, 0));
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
        if (day == Season_FindOpeningDay(2, 3)) LifeTalk_QueueGirlTalk(0x132, 0);
    }
    {
        u32 amount = Life_GetFanCount();
        if (amount >= 10000 && Life_GetCareerDonations() && !Random_GetBelow(300)) {
            s32 rank;
            Entry46DA54 entry;
            LifeTalk_QueueStory(0x199, 0);
            if (amount < 20000) rank = 1;
            else if (amount < 50000) rank = 2;
            else if (amount < 100000) rank = 3;
            else rank = 4;
            LifeTalk_SetText(0, LifeText_GetName(6, rank));
            LifeItemEntry_Create(&entry);
            entry.id = rank;
            ((u8 *)&entry.flags)[1] = 1;
            ((void (*)(Entry46DA54))fn_1_46499C)(entry);
        }
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 49)) {
        fn_1_4A39F8(0);
        LifeTalk_QueueStory(0x18f, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 46) && fn_1_4A3A10()) {
        s32 notify = 1;
        if (Life_IsPlayerInMajors()) {
            void *game = ((void *(*)(u32, s32))Schedule_FindTeamGame)(day, team);
            if (game && Schedule_HasGame(game)) notify = 0;
        }
        if (notify) LifeTalk_QueueStory(0x1a3, 0);
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 50)) {
        fn_1_4A39F8(0);
        LifeTalk_QueueStory(0x191, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 47) && fn_1_4A3A10()) {
        LifeTalk_QueueStory(0x1a4, 0);
    }
    if (day == Season_GetStopDate(Season_GetCalendar(), 4) && fn_1_4A3A10()) {
        Entry46DA54 entry;
        LifeTalk_QueueStory(0x1a6, 0);
        LifeTalk_SetText(0, LifeText_GetName(6, 1));
        LifeItemEntry_Create(&entry);
        entry.id = 1;
        ((u8 *)&entry.flags)[1] = 5;
        ((void (*)(Entry46DA54))fn_1_46499C)(entry);
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 51)) {
        fn_1_4A39F8(0);
        LifeTalk_QueueStory(0x193, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 13));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 15));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 48) && fn_1_4A3A10()) {
        u16 selected;
        LifeTalk_QueueStory(0x1a2, 0);
        LifeTalk_PickTeammateLike(team, player, 0, 0, 0, &selected);
        LifeTalk_SetPlayer(0, selected);
        Life_AddRankPoints(3);
        Life_AddFans(2000);
    }
    if (active && day == Season_CalcEventDate(Season_GetCalendar(), 6, -1) &&
        Schedule_HasTeamGame(Season_CalcEventDate(Season_GetCalendar(), 4, -1), (void *)team)) {
        fn_1_4A39F8(0);
        if (year == 0) LifeTalk_QueueStory(0x197, 0);
        else LifeTalk_QueueStory(0x198, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 12));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 14));
    }
    if (active && day == Season_CalcEventDate(Season_GetCalendar(), 7, -1) &&
        Schedule_HasTeamGame(Season_CalcEventDate(Season_GetCalendar(), 5, -1), (void *)team)) {
        fn_1_4A39F8(0);
        if (year == 0) LifeTalk_QueueStory(0x195, 0);
        else LifeTalk_QueueStory(0x196, 0);
        if (active) LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 12));
        else LifeTalkCall_SetContact(LifeContactBook_FindPerson(LifeContactBook_Get(), 14));
    }
    if (day == Season_GetEventDate(Season_GetCalendar(), 58) - 1) {
        if (year == 0) LifeTalk_QueueStory(0x19a, 0);
        else LifeTalk_QueueStory(0x19b, 0);
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 7, day)) {
        if (day == Season_GetStopDate(Season_GetCalendar(), 16)) {
            s32 amount;
            Life_SetPledgeKind(0);
            if (!id) {
                LifeTalk_QueueStory(0x130, 0);
                LifeTalk_QueueStory(0x132, 0);
                LifeTalk_QueueStory(0x13b, 0);
            } else {
                LifeTalk_QueueStory(0x14d, 0);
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
                    LifeTalk_QueueStory(0x13d, 0);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_SetPlayer(0, selected);
                    LifeTalk_QueueStory(0x144, 0);
                    LifeTalk_QueueStory(0x148, 0);
                    break;
                case 5:
                    LifeTalk_QueueStory(0x13e, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(0x144, 0);
                    LifeTalk_QueueStory(0x149, 0);
                    break;
                case 6:
                    LifeTalk_QueueStory(0x13f, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(0x144, 0);
                    LifeTalk_QueueStory(0x14a, 0);
                    break;
                case 2:
                    LifeTalk_QueueStory(0x140, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(0x144, 0);
                    LifeTalk_QueueStory(0x145, 0);
                    break;
                case 1:
                    LifeTalk_QueueStory(0x141, 0);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_SetPlayer(0, selected);
                    LifeTalk_QueueStory(0x144, 0);
                    LifeTalk_QueueStory(0x146, 0);
                    break;
                case 3:
                    LifeTalk_QueueStory(0x142, 0);
                    LifeTalk_SetPlayer(0, selected);
                    amount = value * 100;
                    LifeTalk_SetNumber(0, amount);
                    LifeTalk_SetText(0, LifeText_FormatDollars(amount));
                    LifeTalk_QueueStory(0x144, 0);
                    LifeTalk_QueueStory(0x147, 0);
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
            LifeTalk_QueueLine(0x31c, 0);
            LifeTalk_PickTeammateLike(team, player, 0, 0, 0, &selected);
            LifeTalk_SetPlayer(0, selected);
            Life_AddFans(20000);
        }
    }
    if (!fn_1_4A3E00() &&
        ((!year && day >= Season_GetEventDate(Season_GetCalendar(), 39)) || year) &&
        Random_GetRange(0, 200) <= year * 10) {
        LifeTalk_QueueGirlTalk(0xce, 0);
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
        LifeTalk_QueueGirlTalk(0xcf, 0);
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
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(0x1c0, 0);
            else LifeTalk_QueueGirlTalk(0x1bf, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1b9, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(0), 1);
    }
    if (fn_1_4726E0((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(7)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(0x1c2, 0);
            else LifeTalk_QueueGirlTalk(0x1c1, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1ba, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(1), 1);
    }
    if (fn_1_4726EC((UnkBits_1_790 *)LifeDay_GetFlags())) {
        if (Life_IsDating(8)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(0x1c4, 0);
            else LifeTalk_QueueGirlTalk(0x1c3, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1bb, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(2), 1);
    }
    if (fn_1_4726F8((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(9)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(0x1c6, 0);
            else LifeTalk_QueueGirlTalk(0x1c5, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1bc, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(3), 1);
    }
    if (fn_1_472704((u32 *)LifeDay_GetFlags())) {
        if (Life_IsDating(10)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(0x1c8, 0);
            else LifeTalk_QueueGirlTalk(0x1c7, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1bd, 0);
        }
        fn_1_4726D0(Life_GetGirlRecord(4), 1);
    }
    if (fn_1_472710((UnkBits472710 *)LifeDay_GetFlags())) {
        if (Life_IsDating(11)) {
            if (Life_GetSpouse()) LifeTalk_QueueGirlTalk(0x1ca, 0);
            else LifeTalk_QueueGirlTalk(0x1c9, 0);
        } else {
            LifeTalk_QueueGirlTalk(0x1be, 0);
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
    return (*arg0 >> 3) & 1;
}

u32 LifeDayFlags_IsCar9Bought(u32 *p) {
    return (p[0] >> 14) & 1;
}

u32 LifeDayFlags_IsCar10Bought(u32 *p) {
    return (p[0] >> 13) & 1;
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

extern s32 Life_HasNextStart(void);
extern s32 Life_GetDaysToStart(s32);
#pragma use_lmw_stmw on
#pragma dont_inline on
extern s32 Roster_GetTeamSize(void);
#pragma push
#pragma opt_propagation off

const Record465938 lbl_1_rodata_2BAF8 = { { 780, 778, 782, 784, 786, 788 } };
const Record465938 lbl_1_rodata_2BB10 = { { 781, 779, 783, 785, 787, 789 } };
