/* LifeTalk, LifeDayFlags and LifeStats. Code from 0x46474C to 0x46A4A4 of ovl_main. */
#include "common.h"
#include "game/life/life_day_flags_data.h"
#include "game/life/life_difficulty_data.h"
#include "game/life/types.h"
#include "engine/gfx/random.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_club_offers_panel.h"
#include "game/life/life_retirement_scene.h"
#include "game/life/life_item.h"
#include "game/life/life_matchups.h"
#include "game/life/life_practice.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_store_panel.h"
#include "game/life/life_talk_call.h"
#include "game/life/life_talk_day.h"
#include "game/roster/player_card.h"
#include "game/season/roster_and_period_stats.h"
#include "game/roster/player_pack.h"
#include "game/roster/player_ranking.h"
#include "game/sound/commentary.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_school_panel.h"
#include "game/season/roster_plan.h"
#include "game/season/team_score_list.h"
#include "game/life/life_event_ids.h"
/* Text number lists of a shared header: every original source file in this area carries its own copy. */
const u16 lbl_1_rodata_2B5B8[] = { 79, 0xFFFF };
const u16 lbl_1_rodata_2B5BC[] = { 416, 450, 0xFFFF };
const u16 lbl_1_rodata_2B5C4[] = { 3, 0xFFFF };
const u16 lbl_1_rodata_2B5C8[] = { 0, 0xFFFF };
const u16 lbl_1_rodata_2B5CC[] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF };
typedef struct { u8 pad0; u8 a : 7; u8 b : 1; } Flag465058;
#pragma cplusplus on
inline void fn_1_4615B0_call(VObj4615B0 *self) {
    self->vf10(0);
}
inline void VObj4615B0_vf10(VObj4615B0 *self, int a) {
    self->vf10(a);
}
struct VObj4647F4 {
    virtual void vf08();
    virtual void *vf0C(int a, int b);
    virtual void *vf10(int a, int b);
    virtual void *vf14(int a, int b);
    virtual void *vf18(int a, int b);
};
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
typedef struct { u32 v[4]; } Blk10;
#pragma pack(push, 1)
#pragma pack(pop)
extern void *SeasonMessage_GetQueue(void);
extern void LifeTalk_QueueLine(s32, s32);
extern u8 lbl_1_bss_1D774[4];
extern void *lbl_1_bss_1D778;
extern void LifeTalk_QueueNews(s32, s32);
extern const u32 lbl_1_rodata_2B920[];
int LifeTalk_IsDouble(int);

typedef struct UnkBits_1_1E8 {
    u32 unk0_0 : 14;
    u32 sendDownAsked : 1;
    u32 unk0_15 : 17;
} UnkBits_1_1E8;

typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 callUpAsked : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 unk4_15 : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

typedef struct UnkFlags40A9 {
    u32 unk0_0 : 4;
    u32 difficultyUp : 1;
    u32 difficultyDown : 1;
    u32 unk0_6 : 26;
} UnkFlags40A9;

typedef struct UnkBits_1_740 {
    u32 trustRaised : 1;
    u32 unk0_1 : 31;
    u32 unk4_0 : 29;
    u32 unk4_29 : 1;
    u32 unk4_30 : 2;
} UnkBits_1_740;

typedef struct UnkBits46A404 {
    u32 unk0;
    u32 unk4_0 : 2;
    u32 sickFromMedicine : 1;
    u32 unk4_3 : 29;
} UnkBits46A404;
extern void LifeTalk_QueueGirlTalk(int, int);

extern void LifeTalk_QueueStory(s32, s32);

void *Season_GetCalendar(void);
s32 Season_GetYear(void);
s32 Life_GetSeasonStat(s32, s16);
void LifeTalk_QueueUnderTitle(s32, s32, s32);
void LifeTalk_SetNumber(s32, u32);
s32 Season_GetMonth(void);
s32 Season_GetDayOfMonth(void);
s32 LifeStats_GetBestSeason(void *, s16);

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

__declspec(section ".rodata") Blk10 noticeText_2B5E8 = { { 64, 84, 60, 58 } };
/* Queues a line of dialogue, with the opening line of its subject the first time. */
void LifeTalk_QueueUnderTitle(s32 idx, s32 a, s32 b) {
    Blk10 tbl = noticeText_2B5E8;
    if (lbl_1_bss_1D774[idx] == 0) {
        LifeTalk_QueueLine(tbl.v[idx], 0);
        lbl_1_bss_1D774[idx] = 1;
    }
    LifeTalk_QueueLine(a, b);
}

const u16 lbl_1_rodata_2B5F8[10] = { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212 };

#pragma cplusplus on
/* Queues an event of mylife_event1.pack. */
extern "C" void LifeTalk_QueueLine(s32 a, s32 b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf0C(a, flag);
}

/* Queues an event of mylife_event2.pack: contacts, hobbies and girls. */
extern "C" void LifeTalk_QueueGirlTalk(int a, int b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf10(a, flag);
}

/* Queues an event of mylife_event3.pack: the agents and the news. */
extern "C" void LifeTalk_QueueNews(s32 a, s32 b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf14(a, flag);
}

/* Queues an event of mylife_event4.pack: the camp, practice and other scenes. */
extern "C" void LifeTalk_QueueStory(s32 a, s32 b) {
    s32 flag = 0;
    if (b != 0) {
        flag = 1;
    }
    lbl_1_bss_1D778 = ((VObj4647F4 *)SeasonMessage_GetQueue())->vf18(a, flag);
}

/* Puts a number in the line of dialogue just queued. */
extern "C" void LifeTalk_SetNumber(s32 a, u32 b) { *(u32 *)((char *)lbl_1_bss_1D778 + a * 4 + 0x18) = b; }

extern "C" void fn_1_46499C(s32 a) { LifeItemEntry_Copy((char *)lbl_1_bss_1D778 + 0xadc, (void *)a); }

extern "C" void fn_1_4649B0(s32 a, u16 b) { *(s16 *)((char *)lbl_1_bss_1D778 + a * 2 + 4) = b; }

/* Puts a player in the line of dialogue just queued. */
extern "C" void LifeTalk_SetPlayer(s32 a, u16 b) { *(s16 *)((char *)lbl_1_bss_1D778 + a * 2 + 0xae4) = b; }

/* Puts a team in the line of dialogue just queued. */
extern "C" void LifeTalk_SetTeam(s32 a, u32 b) { *(u32 *)((char *)lbl_1_bss_1D778 + a * 4 + 0x10) = b; }

/* Puts a text in the line of dialogue just queued. */
extern "C" void LifeTalk_SetText(s32 a, s32 arg1) {
    u16 *src = (u16 *)arg1;
    s32 off = a * 0x50;
    s32 i;
    for (i = 0; i < 40; i++) {
        *(u16 *)((char *)lbl_1_bss_1D778 + off + i * 2 + 0x28) = src[i];
        if (src[i] == 0xFFFF) {
            return;
        }
    }
}
#pragma auto_inline off
#pragma function_align 4
typedef struct { u16 code[40]; } __attribute__((aligned(8))) Text464AD4;
#pragma legacy_struct_alignment on
typedef struct { u16 d[10]; } Digits464AD4;

/* writes a number of up to three digits as 16-bit game text; the low ten bits are the number and the two above say how many digits */
#pragma pool_data off
extern "C" void LifeTalk_SetUniformNumber(s32 pos, u16 value) {
    Text464AD4 text = { { 0 } };
    Digits464AD4 digits = (*(Digits464AD4 *)lbl_1_rodata_2B5F8);
    s32 width = (value >> 10) & 3;
    s32 n = value & 0x3FF;
    s32 len = 0;
    if (width >= 3) {
        text.code[len++] = digits.d[n / 100 % 10];
    }
    if (width >= 2) {
        text.code[len++] = digits.d[n / 10 % 10];
    }
    text.code[len++] = digits.d[n % 10];
    text.code[len] = 0xFFFF;
    LifeTalk_SetText(pos, (s32)text.code);
}
#pragma pool_data reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma auto_inline reset

extern "C" int LifeTalk_IsHomeRun(int a) {
    return (unsigned int)(a - 0x1b) <= 3;
}

extern "C" int LifeTalk_IsTriple(int a) {
    return (unsigned int)(a - 0x12) <= 8;
}

extern "C" int LifeTalk_IsDouble(int a) {
    return (unsigned int)(a - 9) <= 8;
}

extern "C" int LifeTalk_IsSingle(int a) {
    return (unsigned int)a <= 8;
}

extern "C" int LifeTalk_IsHit(int a) {
    if (LifeTalk_IsHomeRun(a) || LifeTalk_IsTriple(a) || LifeTalk_IsDouble(a) || LifeTalk_IsSingle(a)) return 1;
    return 0;
}

#pragma cplusplus reset
int fn_1_464D70(int a) {
    return (unsigned int)(a - 0x79) <= 9;
}

int fn_1_464D90(int a) {
    return (unsigned int)(a - 0x2e) <= 8;
}

int fn_1_464DB0(int a) {
    return (unsigned int)(a - 0x37) <= 8;
}

int fn_1_464DD0(int a) {
    return (unsigned int)(a - 0x49) <= 8;
}

int fn_1_464DF0(int a, int b) {
    if ((unsigned int)(a - 0x6d) <= 1) {
        return 1;
    }
    if (b != 0 && (unsigned int)(a - 0x21) <= 1) {
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" int LifeTalk_CountWinStreak(int a);
#pragma cplusplus reset

int LifeTalk_HasWinStreak(int a) {
    return LifeTalk_CountWinStreak(a) >= a;
}

int LifeTalk_CountLossStreak(int a);

extern u32 LifeStats_GetTotalUpTo(s32, s16);
extern void LifeTalk_QueueUnderTitle(s32, s32, s32);
extern void LifeTalk_SetNumber(s32, u32);
s32 Season_GetToday(void);
void *Schedule_FindTeamGame();
s32 Schedule_GetGameKind(void);
s32 Match_GetGoAheadTeam(void);
void fn_1_46A438(void);
s32 Schedule_HasTeamGame(void *, s32);
s32 Schedule_GetWinnerTeam(void *);

#pragma cplusplus on
class VObj_464E64 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void *vf28();
};

/* Counts how many matches in a row the team has won, for the talk after the match. */
extern "C" int LifeTalk_CountWinStreak(int arg) {
    s32 i = Season_GetToday();
    s32 a = (s32)((VObj_464E64 *)Season_GetMode())->vf28();
    void *x;
    s32 count = 0;
    for (i = i - 1; i >= 0; i--) {
        if (Schedule_HasTeamGame((void *)i, (s32)a) == 0) continue;
        x = Schedule_FindTeamGame((void *)i, (void *)a);
        if (x == 0) break;
        if (Schedule_GetGameKind() != 0) continue;
        if (a != Schedule_GetWinnerTeam(x)) break;
        count++;
    }
    return count;
}
#pragma cplusplus reset

int LifeTalk_HasLossStreak(int a) {
    return LifeTalk_CountLossStreak(a) >= a;
}

#pragma cplusplus on
extern "C" s32 Schedule_GetLoserTeam(void *);
/* Counts how many matches in a row the team has lost, for the talk after the match. */
extern "C" int LifeTalk_CountLossStreak(int arg) {
    s32 i = Season_GetToday();
    s32 a = (s32)((VObj_464E64 *)Season_GetMode())->vf28();
    void *x;
    s32 count = 0;
    for (i = i - 1; i >= 0; i--) {
        if (Schedule_HasTeamGame((void *)i, (s32)a) == 0) continue;
        x = Schedule_FindTeamGame((void *)i, (void *)a);
        if (x == 0) break;
        if (Schedule_GetGameKind() != 0) continue;
        if (a != Schedule_GetLoserTeam(x)) break;
        count++;
    }
    return count;
}
#pragma cplusplus reset

s32 LifeTalk_DidTeamWin(void) {
    return Life_GetDayStats()[0xc0] == 1;
}

s32 fn_1_465058(u8 *arg0) {
    if (arg0[0xc] != 0) return 0;
    return ((Flag465058 *)arg0)->b != 0;
}

s32 fn_1_465084(void) {
    return Life_GetDayStats()[0x9c] != 0;
}

/* Tells if he struck out a batter in every inning of a complete match. */
s32 LifeTalk_HasStrikeoutEachInning(u8 *arg0) {
    s32 n;
    s32 i;
    if (!((arg0[1] >> 1) & 1)) {
        return 0;
    }
    if (!((arg0[1] >> 3) & 1)) {
        return 0;
    }
    n = arg0[8] / 3;
    if (n <= 15) {
        return 0;
    }
    for (i = 1; i < n; i++) {
        if (!((*(u32 *)(arg0 + 0x2c) >> i) & 1)) {
            return 0;
        }
    }
    return 1;
}

u32 LifeTalk_GetTeamRuns(void) {
    return Life_GetDayStats()[0xc1];
}

s32 LifeTalk_CountDoubles(void *p) {
    u8 *arg0 = (u8 *)p;
    s32 i;
    s32 count = 0;
    for (i = 0; i < 8; i++) {
        u8 v = (arg0 + i)[0x42];
        if (v == 0x8d) {
            break;
        }
        if (LifeTalk_IsDouble(v) != 0) {
            count++;
        }
    }
    return count;
}

s32 LifeTalk_CountTriples(void *p) {
    u8 *arg0 = (u8 *)p;
    s32 i;
    s32 count = 0;
    for (i = 0; i < 8; i++) {
        u8 v = (arg0 + i)[0x42];
        if (v == 0x8d) {
            break;
        }
        if (LifeTalk_IsTriple(v) != 0) {
            count++;
        }
    }
    return count;
}

/* Tells if a date is today. */
s32 LifeTalk_IsDateToday(s32 a, s32 b, s32 c) {
    Season_GetCalendar();
    if (a != Season_GetYear()) return 0;
    Season_GetCalendar();
    if (b != Season_GetMonth()) return 0;
    Season_GetCalendar();
    return c == Season_GetDayOfMonth();
}

typedef struct { s32 h; s32 lo; s32 pad[2]; s32 a; s32 b; } Obj4652C4;
/* Says when he equals or beats his best season. */
void LifeTalk_TellSeasonRecord(s32 arg0, u32 *__restrict arg1_) {
    Obj4652C4 *arg1 = (Obj4652C4 *)arg1_;
    s32 lo = arg1->lo;
    s32 v, w;
    if (lo != 0) {
        v = Life_GetSeasonStat(arg1->h, (s16)arg0);
        w = LifeStats_GetBestSeason((void *)arg1->h, (s16)(arg0 - 1));
        if (w != 0 && (u32)v >= (u32)w && (u32)(v - lo) <= (u32)w) {
            if ((u32)v == (u32)w) LifeTalk_QueueUnderTitle(2, arg1->a, 0);
            else LifeTalk_QueueUnderTitle(2, arg1->b, 0);
            LifeTalk_SetNumber(0, v);
        }
    }
}

#pragma use_lmw_stmw on
/* Says when his career total reaches a round number. */
void LifeTalk_TellCareerMilestone(s32 id, s32 *__restrict entry) {
    s32 start = entry[2];
    s32 interval = entry[3];
    s32 index;
    s32 hit = 0;
    s32 now;
    s32 elapsed;

    if (LifeStats_IsStatKnown(entry[0], 0)) {
        now = LifeStats_GetTotalUpTo(entry[0], (s16)id);
        if (entry[1] != 0 && (elapsed = now - start) >= 0) {
            index = elapsed / interval;
            if (index != (elapsed - entry[1]) / interval) {
                hit = 1;
            }
            if (start == now) {
                hit = 1;
            }
            if (hit) {
                LifeTalk_QueueUnderTitle(2, entry[4], 0);
                LifeTalk_SetNumber(0, start + index * interval);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Counts how many seasons in a row he has reached a number. */
s32 LifeStats_CountSeasonsAbove(s32 a, u32 b, s32 c) {
    s32 i;
    s32 count = 0;
    if (c == 0) {
        return 0;
    }
    for (i = c; i >= 0; i--) {
        if ((u32)Life_GetSeasonStat(a, (s16)i) < b) {
            break;
        }
        count++;
    }
    return count;
}

#pragma use_lmw_stmw on
/* Says when he reaches a number of the season several years in a row. */
void LifeTalk_TellYearsInRow(s32 id, u32 *__restrict entry) {
    s32 period = entry[1];
    s32 start = entry[2];
    s32 interval = entry[3];
    s32 now = Life_GetSeasonStat(entry[0], id);
    s32 index;
    s32 elapsed;
    s32 hit = 0;

    if (period != 0 && (elapsed = now - start) >= 0) {
        index = elapsed / interval;
        if (index != (elapsed - period) / interval) {
            hit = 1;
        }
        if (start == now) {
            hit = 1;
        }
        if (hit) {
            s32 before = LifeStats_GetBestSeason((void *)entry[0], id - 1);

            index = start + index * interval;
            if (before < index) {
                LifeTalk_QueueUnderTitle(2, entry[4], 0);
                LifeTalk_SetNumber(0, index);
            } else {
                s32 count = LifeStats_CountSeasonsAbove(entry[0], index, id);
                if (count >= 2) {
                    LifeTalk_QueueUnderTitle(2, entry[5], 0);
                    LifeTalk_SetNumber(0, count);
                    LifeTalk_SetNumber(1, index);
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Looks for the place of the player in a table of leaders and who is next to him. */
s32 LifeTalk_IsHomeRunLeader(s32 arg0, s32 arg1) {
    extern u16 PlayerRanking_GetPlayer(void *, s32);
    extern void Leaders_GetPlayer(void *, s32, void *, s32);
    u8 sorter[0x1AE0];
    u16 stats[16];
    s32 best;
    s32 i;

    PlayerRanking_Create(sorter);
    PlayerRanking_FillFromLeague(sorter, arg1);
    PlayerRanking_SortByStat(sorter, 6, 0, 0);
    best = PlayerRanking_GetScore(sorter, 0);
    Leaders_GetPlayer(stats, 1, (void *)arg1, 0);
    if (stats[14] >= arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    if (best < arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    for (i = 0; i < PlayerRanking_GetRankedCount(sorter); i++) {
        if (PlayerRanking_GetRank(sorter, i) > 1) {
            break;
        }
        if (PlayerRanking_GetPlayer(sorter, i) == (u16)Life_GetPlayerId()) {
            PlayerRanking_Destroy(sorter, -1);
            return 1;
        }
    }
    PlayerRanking_Destroy(sorter, -1);
    return 0;
}

s32 LifeTalk_IsWinsLeader(s32 arg0, s32 arg1) {
    extern u16 PlayerRanking_GetPlayer(void *, s32);
    extern void Leaders_GetPlayer(void *, s32, void *, s32);
    u8 sorter[0x1AE0];
    u16 stats[16];
    s32 best;
    s32 i;

    PlayerRanking_Create(sorter);
    PlayerRanking_FillFromLeague(sorter, arg1);
    PlayerRanking_SortByStat(sorter, 0x21, 0, 0);
    best = PlayerRanking_GetScore(sorter, 0);
    Leaders_GetPlayer(stats, 4, (void *)arg1, 0);
    if (stats[14] >= arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    if (best < arg0) {
        PlayerRanking_Destroy(sorter, -1);
        return 0;
    }
    for (i = 0; i < PlayerRanking_GetRankedCount(sorter); i++) {
        if (PlayerRanking_GetRank(sorter, i) > 1) {
            break;
        }
        if (PlayerRanking_GetPlayer(sorter, i) == (u16)Life_GetPlayerId()) {
            PlayerRanking_Destroy(sorter, -1);
            return 1;
        }
    }
    PlayerRanking_Destroy(sorter, -1);
    return 0;
}

#pragma cplusplus on
class VObj_465894 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void *vf28();
};

extern "C" s32 fn_1_46583C(void) {
    void *p = (void *)Season_GetToday();
    void *q = ((VObj_465894 *)Season_GetMode())->vf28();
    Schedule_FindTeamGame(p, q);
    return Schedule_GetGameKind() == 0;
}

extern "C" s32 fn_1_465894(void) {
    void *p;
    Season_GetToday();
    p = ((VObj_465894 *)Season_GetMode())->vf28();
    return p == (void *)Match_GetGoAheadTeam();
}

extern "C" s32 Match_GetOvertakenTeam(void);
extern "C" s32 fn_1_4658E4(void) {
    void *p;
    Season_GetToday();
    p = ((VObj_465894 *)Season_GetMode())->vf28();
    return p == (void *)Match_GetOvertakenTeam();
}

#pragma cplusplus reset

void fn_1_465934(void) {
    fn_1_46A438();
}

void fn_1_469C08(s32);
void *PlayerTable_GetById(u16);
u32 PackedPlayer_GetBirthDay(void *);
u32 PackedPlayer_GetBirthMonth(void *);
s32 LifeTalk_IsDateToday(s32, s32, s32);
s32 Season_GetYearIndex(void);
s32 LifeTalk_CountDoubles(void *);
s32 LifeTalk_CountTriples(void *);
s32 Season_IsTiebreakerTime(void *);
s32 Season_IsAllStarDay(void *);
void LifeTalk_QueueStory(s32, s32);
void LifeTalk_QueueUnderTitle(s32, s32, s32);
void LifeTalk_SetNumber(s32, u32);
s32 fn_1_46583C(void);
s32 Team_IsFirstGame(void *, s32);
s32 Season_IsInPeriod(void *, s32, s32);
u32 LifeTalk_GetTeamRuns(void);
s32 fn_1_46A440(f32);
typedef struct { Record465938 v[11]; } Records11_465938;
typedef struct { Record465938 v[14]; } Records14_465938;
typedef struct { Record465938 v[6]; } Records6_465938;

s32 Season_GetShortYear(void);
s32 LifeSeason_GetStartKind(void);
void LifeTalk_TellYearsInRow(s32, u32 *);
s32 LifeTalk_IsHomeRunLeader(s32, s32);
s32 LifeTalk_IsWinsLeader(s32, s32);
s32 Match_IsWalkOff(void *);
u32 LifeDayFlags_IsTrustRaised(UnkBits_1_740 *);
u32 LifeDayFlags_IsTrustLowered(u32 *);
u32 fn_1_469C34(u32 *);
u32 fn_1_469C40(u32 *);
u32 LifeDayFlags_IsSendDownAsked(UnkBits_1_1E8 *);
u32 LifeDayFlags_IsFirstStarter(u32 *);
u32 LifeDayFlags_IsDifficultyUp(UnkFlags40A9 *);
u8 LifeDifficulty_GetLevel(u8 *);
u32 LifeDayFlags_IsDifficultyDown(UnkFlags40A9 *);
u32 LifeDayFlags_IsCallUpAsked(UnkBits_1_120 *);
u32 LifeDayFlags_IsTeamMoodRaised(u32 *);
u32 LifeDayFlags_IsTeamMoodLowered(u32 *);
u32 Season_GetStopDate(void *, s32);
s32 Life_IsPlayerImportant(void);
u8 PackedPlayer_GetMainPosition(void *);
void *LifeSeason_GetDifficultyRecord(void);
s32 LifeSeason_HasNoOakley(void);
s32 LifeSeason_GetOakley(void);
s32 Roster_IsPlayerInMajors(void *);

#pragma dont_inline on
#pragma cplusplus on
#pragma function_align 4
static const Records11_465938 recordTexts11 = { {
    { { 6, 0, 0, 0, 524, 535 } },
    { { 7, 0, 0, 0, 525, 536 } },
    { { 3, 0, 0, 0, 526, 537 } },
    { { 4, 0, 0, 0, 527, 538 } },
    { { 5, 0, 0, 0, 528, 539 } },
    { { 11, 0, 0, 0, 529, 540 } },
    { { 2, 0, 0, 0, 530, 541 } },
    { { 17, 0, 0, 0, 531, 542 } },
    { { 49, 0, 0, 0, 532, 543 } },
    { { 33, 0, 0, 0, 533, 544 } },
    { { 40, 0, 0, 0, 534, 545 } }
} };
static const Records14_465938 recordTexts14 = { {
    { { 6, 0, 100, 50, 546, 0 } },
    { { 7, 0, 500, 100, 547, 0 } },
    { { 3, 0, 500, 500, 548, 0 } },
    { { 4, 0, 100, 50, 549, 0 } },
    { { 5, 0, 50, 5, 550, 0 } },
    { { 11, 0, 100, 50, 552, 0 } },
    { { 2, 0, 500, 100, 553, 0 } },
    { { 17, 0, 100, 50, 554, 0 } },
    { { 33, 0, 50, 50, 556, 0 } },
    { { 40, 0, 50, 50, 557, 0 } },
    { { 0, 0, 500, 500, 551, 0 } },
    { { 36, 0, 100, 100, 558, 0 } },
    { { 42, 0, 1000, 500, 559, 0 } },
    { { 49, 0, 500, 100, 560, 0 } }
} };
static const Records6_465938 recordTexts6 = { {
    { { 6, 0, 10, 10, 561, 567 } },
    { { 7, 0, 10, 50, 562, 568 } },
    { { 3, 0, 100, 50, 563, 569 } },
    { { 11, 0, 30, 10, 564, 570 } },
    { { 17, 0, 30, 10, 565, 571 } },
    { { 33, 0, 10, 5, 566, 572 } }
} };
/* Chooses what is said after a match about how the player did. */
extern "C" void LifeTalk_ReviewMatch(void) {
    u8 *a = Life_GetDayBatting();
    u8 *b = Life_GetDayPitching();
    void *player = PlayerTable_GetById((u16)Life_GetPlayerId());
    u32 lo, hi;
    s32 kind, mode, other, active, value, count;
    void *obj, *state;
    u32 *stats;
    s32 id;
    bool special = false;
    s32 context;
    bool flag20;
    Season_GetCalendar();
    hi = (u16)PackedPlayer_GetBirthDay(player);
    lo = (u16)PackedPlayer_GetBirthMonth(player);
    kind = LifeTalk_IsDateToday(Season_GetYear(), lo, hi);
    mode = Life_IsPitcher();
    obj = Season_GetMode();
    state = ((VObj_465894 *)obj)->vf28();
    id = Season_GetYearIndex();
    other = Season_GetToday();
    active = Life_IsPlayerInMajors();
    stats = (u32 *)LifeStats_GetStreaks();
    u32 c;
    u32 hits, runs, walks;
    u32 d, e, n;
    n = a[6]; d = a[0xd]; e = a[0xe];
    u32 outs = a[0xf]; u32 extra = a[0x10];
    special = a[0x36] == 11;
    u32 left = n - d - e - outs - extra;
    hits = a[7];
    c = a[0xc];
    runs = a[0xb];
    u32 x16 = a[0x16];
    u32 x15 = a[0x15]; u32 x29 = a[0x29]; u32 x2a = a[0x2a]; u32 x2b = a[0x2b]; u32 x2c = a[0x2c]; u32 x12, x11;
    walks = a[0xa]; x11 = a[0x11]; x12 = a[0x12];
    u32 h160 = LifeTalk_CountDoubles(a);
    u32 h1d0 = LifeTalk_CountTriples(a);
    u32 bf;
    u32 b10 = b[0x10]; u32 b8 = b[8]; u32 bb = b[0xb];
    bf = b[0xf];
    value = Life_GetSeasonStat(0x22, (s16)id);
    context = Life_WasEverCalledUp();
    flag20 = ((Flags465938 *)(b + 1))->b5;
    fn_1_469C08(0);
    if (Player_GetAbsence((void *)((u16)Life_GetPlayerId())) == 1) {
        if (mode) { if ((b[1] >> 7) & 1) LifeTalk_QueueStory(EV_HANYOU_INJURE, 0); }
        else if (a[0x36]) LifeTalk_QueueStory(EV_HANYOU_INJURE, 0);
        goto final_notifications;
    }
    if (Season_IsTiebreakerTime(Season_GetCalendar())) goto final_notifications;
    if (Season_IsAllStarDay(Season_GetCalendar())) goto final_notifications;
    if (!mode) {
        if (a[0x36] && n == 0) {
            if (x16) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_SB, 0); LifeTalk_SetNumber(0, x16); }
            else LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_REPORT, 0);
        } else if (a[0x36]) {
            if (!(active && fn_1_46583C() && n == LifeStats_GetTotalUpTo(0x15, (s16)id))) {
                if (walks >= 2) {
                    if (walks == 2) {
                        if (active && fn_1_46583C()) {
                            if (((stats[1] >> 12) & 0x3ff) == 1) LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_FIRST_1GAME_2HR, 0);
                            else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_SOME_TIMES_1GAME_2HR, 0); LifeTalk_SetNumber(0, (stats[1] >> 12) & 0x3ff); }
                        } else LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_1GAME_2HR, 0);
                    } else if (walks == 3) {
                        if (active && fn_1_46583C()) {
                            if (((stats[1] >> 2) & 0x3ff) == 1) LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_FIRST_1GAME_3HR, 0);
                            else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_SOME_TIMES_1GAME_3HR, 0); LifeTalk_SetNumber(0, (stats[1] >> 2) & 0x3ff); }
                        } else LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_1GAME_3HR, 0);
                    } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_1GAME_SOME_HR, 0); LifeTalk_SetNumber(0, walks); }
                }
                if (active && (stats[1] >> 22) > 1 && fn_1_46583C()) {
                    LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_CONTINUE_HR_GAME, 0); LifeTalk_SetNumber(0, stats[1] >> 22);
                }
                if (active && Player_GetSeasonHittingStreak((u16)Life_GetPlayerId()) > 1 && fn_1_46583C()) {
                    LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_CONTINUE_H_GAME, 0); LifeTalk_SetNumber(0, Player_GetSeasonHittingStreak((u16)Life_GetPlayerId()));
                }
                if (active && ((a[0x33] >> 7) & 1) && fn_1_46583C()) {
                    if ((stats[4] >> 22) == 1) LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_TOP_BUTTER_HR, 0);
                    else if (Team_IsFirstGame(state, other)) LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_OPENING_TOP_BUTTER_HR, 0);
                    else if ((stats[2] >> 22) == 1) LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_SEASON_FIRST_TOP_BUTTER_HR, 0);
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_SEASON_SOME_TIMES_TOP_BUTTER_HR, 0); LifeTalk_SetNumber(0, stats[2] >> 22); }
                }
                if ((((Flags465938 *)(a + 0x34))->b0) && ((a[0x34] & 2))) LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_TSWITCH_HITTER_HR, 0);
                u32 singles = a[8];
                u32 doubles = a[9];
                if ((u8)(a[7] - (doubles + (singles + walks))) && singles && doubles && walks) {
                    if (active && fn_1_46583C()) {
                        if (((stats[3] >> 8) & 0x3ff) > 1) {
                            LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_CYCLEHIT_SOME_TIMES, 0); LifeTalk_SetNumber(0, (stats[3] >> 8) & 0x3ff);
                        } else LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_CYCLEHIT, 0);
                    } else LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_CYCLEHIT, 0);
                }
                if (!special) {
                    count = 0;
                    if (walks >= 1) {
                        LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BATTING_RESULT_L, 0);
                        LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits);
                        LifeTalk_SetNumber(2, walks); LifeTalk_SetNumber(3, runs); count = 1;
                    } else if (hits && runs) {
                        LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BATTING_RESULT_M, 0);
                        LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits);
                        LifeTalk_SetNumber(2, runs); count = 1;
                    } else if (hits) {
                        LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BATTING_RESULT_S, 0);
                        LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits); count = 1;
                    } else if (runs || d) {
                        LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_HIT, 0); LifeTalk_SetNumber(0, left); count = 1;
                        if (runs) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RBI, 0); LifeTalk_SetNumber(0, runs); }
                        if (d) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BUNT, 0); LifeTalk_SetNumber(0, d); }
                    } else if (!hits && left >= 2) {
                        LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_HIT, 0); LifeTalk_SetNumber(0, left); count = 1;
                    }
                    if (outs) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BB, 0); LifeTalk_SetNumber(0, outs); count++; }
                    if (extra) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_HBP, 0); LifeTalk_SetNumber(0, extra); count++; }
                    if (x16) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_SB, 0); LifeTalk_SetNumber(0, x16); count++; }

                    if (!count) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_REPORT, 0);  }
                } else {
                    u32 result = a[0x42];
                    unsigned int amount = a[0x32];
                    if (((Flags465938 *)(a + 0x33))->b2) {
                        if (amount == 4) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_GRANDSLUM, 0);  }
                        else if (amount == 3) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_3RUN_HR, 0);  }
                        else if (amount == 2) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_2RUN_HR, 0);  }
                        else if (amount == 1) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_HR, 0);  }
                    } else if (LifeTalk_IsHit(result)) {
                        if (LifeTalk_IsTriple(result)) {
                            if (amount) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_TIMERY_3B, 0);  } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_3B, 0);  }
                        } else if (LifeTalk_IsDouble(result)) {
                            if (amount) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_TIMERY_2B, 0);  } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_2B, 0);  }
                        } else if (LifeTalk_IsSingle(result)) {
                            if (amount) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_TIMERY_H, 0);  } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_H, 0);  }
                        }
                    } else if (amount) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_RBI, 0); LifeTalk_SetNumber(0, amount); }
                    else if (!hits) {
                        count = 0;
                        if (left) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PINCH_HITTER_NO_HIT, 0); LifeTalk_SetNumber(0, left); count = 1; }
                        if (outs) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BB, 0); LifeTalk_SetNumber(0, outs); count += 1; }
                        if (extra) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_HBP, 0); LifeTalk_SetNumber(0, extra); count++; }
                        if (!count) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_REPORT, 0);  }
                    }
                }
            } else {
                s32 result = a[0x42];
                u8 follow = 0;
                u8 eligible = 1;
                if (result == 30) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_FIRST_HR, 0);  follow = 1; eligible = 0; }
                else if (LifeTalk_IsHomeRun(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_FIRST_HR, 0);  follow = 1; eligible = 0; }
                else if (LifeTalk_IsTriple(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_3B, 0);  follow = 1; }
                else if (LifeTalk_IsDouble(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_2B, 0);  follow = 1; }
                else if (LifeTalk_IsSingle(result)) {
                    if (result == 6) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_LEFT_HIT, 0);  }
                    else if (result == 7) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_CENTER_HIT, 0);  }
                    else if (result == 8) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_RIGHT_HIT, 0);  }
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_FIRST_HIT, 0);  }
                    follow = 1;
                } else if (result == 31) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_BB, 0);  follow = 1; }
                else if (result == 32) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_HBP, 0);  }
                else if (result == 33 || result == 34) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_FURINIGE, 0);  }
                else if (result == 35) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_INTETINAL_BB, 0);  follow = 1; }
                else if (fn_1_464D70(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SF, 0);  follow = 1; }
                else if (fn_1_464D90(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SH, 0);  follow = 1; }
                else if (fn_1_464DB0(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SQUEEZE, 0);  follow = 1; }
                else switch (result) {
                    case 64: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_P_GB, 0);  break;
case 65: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_C_GB, 0);  break;
case 66: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_1B_GB, 0);  break;
case 67: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_2B_GB, 0);  break;
case 68: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_3B_GB, 0);  break;
case 69: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SS_GB, 0);  break;
case 70: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_LF_GB, 0);  break;
case 71: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_CF_GB, 0);  break;
case 72: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_RF_GB, 0);  break;
                    default:
                        if (fn_1_464DD0(result)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_DP, 0);  }
                        else switch (result) {
                            case 82: case 91: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_P_FB, 0);  break;
case 83: case 92: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_C_FB, 0);  break;
case 84: case 93: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_1B_FB, 0);  break;
case 85: case 94: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_2B_FB, 0);  break;
case 86: case 95: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_3B_FB, 0);  break;
case 87: case 96: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SS_FB, 0);  break;
case 88: case 97: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_LF_FB, 0);  break;
case 89: case 98: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_CF_FB, 0);  break;
case 90: case 99: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_RF_FB, 0);  break;
                            case 100: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_P_LO, 0);  break;
                            case 102: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_1B_LO, 0);  break;
case 103: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_2B_LO, 0);  break;
case 104: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_3B_LO, 0);  break;
case 105: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SS_LO, 0);  break;
case 106: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_LF_LO, 0);  break;
case 107: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_CF_LO, 0);  break;
case 108: LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_RF_LO, 0);  break;
                            default:
                                if (fn_1_464DF0(result, 0)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_SO, 0);  }
                                else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_MLB_FIRST_AB_NO_HIT, 0);  }
                                break;
                        }
                        break;
                }
                if (eligible && walks) {
                    if (follow) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_AND_FIRST_HR, 0);  } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BUT_FIRST_HR, 0);  }
                }
            }
            if (walks && kind) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BIRTHDAY_HR, 0);  }
        } else {
            if (!(stats[0] >> 31)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_TURN, 0);  }
            else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_TURN_TOO, 0);  }
        }
    } else {
        if (((Flags465938 *)(b + 1))->b7) {
            if (((Flags465938 *)(b + 1))->b6) {
                if (((Flags465938 *)(b + 1))->b3) {
                    if (((Flags465938 *)(b + 1))->b0) {
                        if (!active) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_SHUT_OUT, 0); LifeTalk_SetNumber(0, b8); }
                        else if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_SHUT_OUT_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                        else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_SHUT_OUT, 0); LifeTalk_SetNumber(0, b8); }
                    } else if (((Flags465938 *)(b + 1))->b1) {
                        if (!active) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_COMPGAME, 0); LifeTalk_SetNumber(0, bb); }
                        else if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_COMPGAME_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                        else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_COMPGAME, 0); LifeTalk_SetNumber(0, bb); }
                    } else if (bb) {
                        if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_WIN_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                        else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_WIN, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                    } else if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_WIN_NO_RUN_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_WIN_NO_RUN, 0); LifeTalk_SetNumber(0, b8); }
                    if (active && ((stats[2] >> 5) & 0x7f) > 1 && fn_1_46583C()) {
                        if (!value) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_WIN_STREAK_NO_LOSE, 0); LifeTalk_SetNumber(0, (stats[2] >> 5) & 0x7f); }
                        else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_WIN_STREAK, 0); LifeTalk_SetNumber(0, (stats[2] >> 5) & 0x7f); }
                    }
                    if (fn_1_465058(b)) {
                        if (fn_1_465084()) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_PERFECT_GAME, 0);  }
                        else if (active && fn_1_46583C()) {
                            if (((stats[4] >> 12) & 0x3ff) == 1) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NOHITTER, 0);  }
                            else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NOHITTER_SOME_TIMES, 0); LifeTalk_SetNumber(0, (stats[4] >> 12) & 0x3ff); }
                        } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NOHITTER, 0);  }
                    }
                    if (active && LifeTalk_HasStrikeoutEachInning(b) && fn_1_46583C()) {
                        if (((stats[4] >> 12) & 0x3ff) == 1) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_EVERY_INING_SO, 0);  }
                        else if (((stats[3] >> 18) & 0x7f) > 1) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_EVERY_INING_SO_SOME_TIMES, 0); LifeTalk_SetNumber(0, (stats[3] >> 18) & 0x7f); }
                        else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_TOTAL_EVERY_INING_SO_SOME_TIMES, 0); LifeTalk_SetNumber(0, (stats[4] >> 12) & 0x3ff); }
                    }
                    if (active && LifeTalk_HasLossStreak(2) && fn_1_46583C()) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STOP_LOSE_STREAK, 0);  }
                } else if (((Flags465938 *)(b + 1))->b2) {
                    if (!b8) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_LOSE_NO_OUT_KO, 0); LifeTalk_SetNumber(0, bb); }
                    else if (((Flags465938 *)(b + 1))->b1) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_LOSE_COMPGAME, 0); LifeTalk_SetNumber(0, bb); }
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_LOSE_KO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                    if (active && LifeTalk_HasWinStreak(2)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STOP_WIN_STREAK, 0);  }
                } else if (b10) {
                    if (bb) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_NO_WINLOSE_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_NO_WINLOSE_NO_RUN_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                } else if (bb) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_NO_WINLOSE, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_STARTER_NO_WINLOSE_NO_RUN, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
            } else if (((Flags465938 *)(b + 2))->b7) {
                if (bb) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_SAVE_, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_SAVE_NO_RUN, 0); LifeTalk_SetNumber(0, b8); }
            } else if (((Flags465938 *)(b + 1))->b3) {
                if (bb) {
                    if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_WIN_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); LifeTalk_SetNumber(2, b10); }
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_WIN, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                } else if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_WIN_NO_RUN_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_WIN_NO_RUN, 0); LifeTalk_SetNumber(0, b8); }
            } else if (((Flags465938 *)(b + 1))->b2) {
                if (b8) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_LOSE, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_LOSE_NO_OUT, 0); LifeTalk_SetNumber(0, bb); }
            } else if (bb) {
                if (b8) {
                    if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_NO_WINLOSE_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); LifeTalk_SetNumber(2, bb); }
                    else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_NO_WINLOSE, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, bb); }
                } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_NO_WINLOSE_NO_OUT, 0); LifeTalk_SetNumber(0, bb); }
            } else if (b8) {
                if (b10) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_NO_WINLOSE_NO_RUN_SO, 0); LifeTalk_SetNumber(0, b8); LifeTalk_SetNumber(1, b10); }
                else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_RELIEVE_NO_WINLOSE_NO_RUN, 0); LifeTalk_SetNumber(0, b8); }
            } else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_REPORT, 0);  }
            if (kind) {
                if (((Flags465938 *)(b + 1))->b3) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BIRTHDAY_WIN, 0);  }
                else if (((Flags465938 *)(b + 1))->b2) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BIRTHDAY_LOSE, 0);  }
                else if (((Flags465938 *)(b + 2))->b7) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_BIRTHDAY_SAVE, 0);  }
            }
        } else {
            if (!(stats[0] >> 31)) { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_TURN, 0);  }
            else { LifeTalk_QueueUnderTitle(0, EV_AFTERGAME_NO_TURN_TOO, 0);  }
        }
    }
    LifeTalk_CloseAfterMatch(0);
    if (!Season_IsInPeriod(Season_GetCalendar(), 7, other)) {
        fn_1_469C08(1);
        if (!mode && a[0x36]) {
            s32 awarded = 0;
            if (n && active && fn_1_46583C()) {
                if (n && n == LifeStats_GetTotalUpTo(0x15, (s16)id)) {
                    u32 result = a[0x42];
                    if (LifeTalk_IsHomeRun(result)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_AB_HR_PRIZE, 0); LifeTalk_SetNumber(0, 3000); Life_AddMoney(30); LifeTalk_SetText(0, LifeText_FormatDollars(3000)); awarded = 1; }
                    else if (LifeTalk_IsHit(result)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_AB_H_PRIZE, 0); LifeTalk_SetNumber(0, 500); Life_AddMoney(5); LifeTalk_SetText(0, LifeText_FormatDollars(500)); awarded = 1; }
                } else if (walks && walks == LifeStats_GetTotalUpTo(6, (s16)id)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_HR_PRIZE, 0); LifeTalk_SetNumber(0, 1000); Life_AddMoney(10); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); awarded = 1; }
                else if (hits && hits == LifeStats_GetTotalUpTo(3, (s16)id)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_H_PRIZE, 0); LifeTalk_SetNumber(0, 100); Life_AddMoney(1); LifeTalk_SetText(0, LifeText_FormatDollars(100)); awarded = 1; }
                else if (runs && runs == LifeStats_GetTotalUpTo(7, (s16)id)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_RBI_COMMENT, 0); LifeTalk_SetNumber(0, 300); Life_AddMoney(3); LifeTalk_SetText(0, LifeText_FormatDollars(300)); awarded = 1; }
            }
            if (!awarded && n) {
                if (walks >= 2) {
                    LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_HR_COMMENT, 0); LifeTalk_SetNumber(0, walks);
                    if (x11 == left - walks && x11 >= 2 && walks < 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_SO_WITHOUT_HR, 0);  }
                    else if (x11 >= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_CARE_MANY_SO, 0); LifeTalk_SetNumber(0, x11); }
                } else if (LifeTalk_DidTeamWin() && runs == LifeTalk_GetTeamRuns() && runs > 1) {
                    LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_RBI_EARN, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_ACTIVITY_NAME, 0);  }
                } else if ((((Flags465938 *)(a + 0x33))->b6) || (((Flags465938 *)(a + 0x33))->b5)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MATCH_STRONG, 0);  }
                else if (h1d0 >= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_3B, 0); LifeTalk_SetNumber(0, h1d0); if (active == 0) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_FORGET_TODAYS_FEELING, 0);  } }
                else if (left >= 5 && hits >= left - 2) {
                    LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_IMPRESS_BATTING_RECORD, 0); LifeTalk_SetNumber(0, left); LifeTalk_SetNumber(1, hits); if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SONOTYOUSHI2, 0);  }
                } else if (x29 >= 2) {
                    if (x29 == x2a) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_CHANCE_GET, 0); LifeTalk_SetNumber(0, x29); }
                    else if (x2b) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_HR, 0);  }
                    else if (x29 >= 3 && x2a >= x29 - 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_EXCELLENT_ACTIVITY, 0);  }
                    else if (x29 - 1 <= x2a) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MATCH_STRONG, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_KONOTYOUSHIDE, 0);  } }
                    else if (x2a >= 1 && x2c >= 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_ACTIVITY, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SONOTYOUSHIDE, 0);  } }
                    else if (!x2a && x2c >= 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_ACTIVITY, 0);  if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_YOSHITOSURU, 0);  } }
                    else if (!x2a && !x2c) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_CHANCE_LOST, 0); LifeTalk_SetNumber(0, x29); }
                } else if (runs >= 2) {
                    LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_TODAYS_RBI, 0); LifeTalk_SetNumber(0, runs);
                    if (LifeTalk_DidTeamWin()) {
                        if (runs <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ASK_FOR_TEAM, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ASK_FOR_TEAM_WIN, 0);  }
                    } else if (runs <= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ASK_FOR_TEAM_WIN_BATTING, 0);  }
                    else if (runs <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_LEAD_TO_WIN_FOR_TEAM_, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_CALL_IN_WIN_FOR_TEAM_, 0);  }
                } else if (h160 >= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_2B, 0); LifeTalk_SetNumber(0, h160); if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_FORGET_TODAYS_BATTING_FEELING, 0);  } }
                else if (hits >= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_KATAMEUTI, 0); LifeTalk_SetNumber(0, hits); if (active == 0) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SONOTYOUSHIDAZO, 0);  } }
                else if (outs >= 3) {
                    if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_GOOD_EYE, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BB_MIKIWAME, 0); LifeTalk_SetNumber(0, outs); }
                } else if (x15 >= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_FIGHT, 0);  }
                else if (outs >= 2) {
                    if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_VALUE_OF_BB, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BB_VALUE_THINK_GET_ON_BASE, 0);  }
                } else if (!hits && (x15 || outs || extra)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_VALUE_OF_WALK_1B, 0);  }
                else if (e) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SF_MINIMUM_WORK, 0); LifeTalk_SetNumber(0, e); }
                else if (d) {
                    if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SACRIFICE_BUNT, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BUNTED_NEATLY, 0);  }
                } else if (left >= 1 && !hits && x29 == 1 && !x2a && !x2c) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_CHANCE_MISSED, 0);  }
                else if (x12 >= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_GIDP, 0); LifeTalk_SetNumber(0, x12); }
                else if (!hits && x11 >= 2) {
                    if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_SO, 0); LifeTalk_SetNumber(0, x11); }
                    else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_HIT_MANY_SO_COME_BACK_MLB_FAR, 0); LifeTalk_SetNumber(0, x11); }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_HIT_MANY_SO_UP_MLB_FAR, 0); LifeTalk_SetNumber(0, x11); }
                } else if (n == x11 && n >= 3) {
                    if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_AB_SO, 0);  }
                    else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_AB_SO_COME_BACK_MLB_FAR, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ALL_AB_SO_UP_MLB_FAR, 0);  }
                } else if (hits && !walks && hits >= left - 2) {
                    LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_TODAYS_HIT, 0); LifeTalk_SetNumber(0, hits);
                    if (LifeTalk_DidTeamWin()) {
                        if (hits <= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ASK_FOR_TEAM, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ASK_FOR_TEAM_WIN, 0);  }
                    } else if (hits <= 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_ASK_FOR_TEAM_WIN_BATTING, 0);  }
                    else if (hits <= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_LEAD_TO_WIN_FOR_TEAM_, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_CALL_IN_WIN_FOR_TEAM_, 0);  }
                } else if (extra) {
                    if (!active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_TODAYS_HBP, 0); LifeTalk_SetNumber(0, extra); LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_CONTRIBUTE_WIN, 0);  }
                    else if (outs) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BB_HBP_THINK_GET_ON_BASE, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BB_HBP_IMPORTANT_GET_ON_BASE, 0);  }
                } else if (!hits) {
                    if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_TODAYS_NO_HIT, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_HIT_HUUM, 0);  }
                    LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_CONTRIBUTE_WIN, 0); 
                }
            }
            if (walks == 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_HR_IMAGE_VALUED, 0);  }
        }

        else if (mode && (((Flags465938 *)(b + 1))->b7)) {
            if (active && (((Flags465938 *)(b + 1))->b3) && LifeStats_GetTotalUpTo((unsigned short)0x21, (s16)id) == 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_WIN, 0); LifeTalk_SetNumber(0, 1000); Life_AddMoney(10); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); }
            else if (active && (((Flags465938 *)(b + 2))->b7) && LifeStats_GetTotalUpTo(0x28, (s16)id) == 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MLB_FIRST_SAVE, 0); LifeTalk_SetNumber(0, 500); Life_AddMoney(5); LifeTalk_SetText(0, LifeText_FormatDollars(500)); }
            else if ((((Flags465938 *)(b + 1))->b6) && fn_1_465058(b)) {
                if (fn_1_465084()) { LifeTalk_QueueUnderTitle(1, EV_GAME_COMPGAME, 0); LifeTalk_SetNumber(0, 3000); Life_AddMoney(30); LifeTalk_SetText(0, LifeText_FormatDollars(3000)); }
                else { LifeTalk_QueueUnderTitle(1, EV_GAME_NOHITTER, 0); LifeTalk_SetNumber(0, 1000); Life_AddMoney(10); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); }
            } else if (((Flags465938 *)(b + 1))->b0) {
                if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_SHUT_OUT, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SHUT_OUT_MLB_UP_NEAR, 0);  }
            } else if (((Flags465938 *)(b + 1))->b1) {
                if (((Flags465938 *)(b + 1))->b3) {
                    if (active) {
                        if (bb <= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_COMP_GAME_SCORE, 0); LifeTalk_SetNumber(0, bb); }
                        else if (bb <= 6) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_COMP_GAME_COMMENT_BUT, 0); LifeTalk_SetNumber(0, bb); }
                        else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_COMP_GAME_BUT_MANY_RUNS, 0); LifeTalk_SetNumber(0, bb); }
                    } else if (context && bb <= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_COMP_GAME_MLB_UP_NEAR, 0); LifeTalk_SetNumber(0, bb); }
                    else if (bb <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_COMP_GAME, 0);  }
                } else if (bb <= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_COMP_GAME_BUT_NOT_SUPPORT, 0); LifeTalk_SetNumber(0, bb); }
                else if (bb <= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_COMP_GAME_COMMENT, 0); LifeTalk_SetNumber(0, bb); }
                else if (bb <= 6) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_COMP_GAME_BUT_MANY_RUNS, 0); LifeTalk_SetNumber(0, bb); }
            } else if (((Flags465938 *)(b + 1))->b3) {
                if (((Flags465938 *)(b + 1))->b6) {
                    u32 innings = b8 / 3;
                    if (innings >= 3 && !b[0xc]) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_HIT_PITCHING, 0);  }
                    else if (innings >= 6 && bb <= 2) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING__COME_BACK_MLB_NEAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING__UP_MLB_NEAR, 0);  } }
                    else if (innings >= 6 && bb <= 3) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING__COME_BACK_MLB_NEAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING__UP_MLB_NEAR, 0);  } }
                    else if (innings >= 5 && bb <= 3) {
                        if (fn_1_46A440(50.0f)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING, 0);  }
                        else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING_MORE, 0);  }
                    } else if (innings >= 5 && bb <= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WIN_BUT_NOT_GOOD, 0);  }
                    else if (innings >= 5 && bb <= 5) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WIN_BUT_NOT_GOOD_SCORE, 0); LifeTalk_SetNumber(0, bb); }
                    else if (bb >= 5) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WIN_BUT_NOT_GOOD_THANK_SUPPORT, 0); LifeTalk_SetNumber(0, bb); }
                } else if (flag20) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_PLEASE_HOLD, 0);  }
                else if (!bb) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING__COME_BACK_MLB_NEAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING__UP_MLB_NEAR, 0);  } }
                else if (bb <= 1) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING__COME_BACK_MLB_NEAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING__UP_MLB_NEAR, 0);  } }
                else if (b8 / 3 >= 5 && bb <= 2) {
                    if (fn_1_46A440(50.0f)) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING_MORE, 0);  }
                } else if (bb <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WIN_BUT_NOT_GOOD, 0);  }
                else if (bb <= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WIN_BUT_NOT_GOOD_SCORE, 0); LifeTalk_SetNumber(0, bb); }
                else if (bb <= 5) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WIN_BUT_NOT_GOOD_THANK_SUPPORT, 0); LifeTalk_SetNumber(0, bb); }
            } else if (((Flags465938 *)(b + 1))->b2) {
                if (((Flags465938 *)(b + 1))->b6) {
                    u32 innings = b8 / 3;
                    if (innings <= 4 && bf >= 3) {
                        if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_KO_BY_MANY_HR, 0); LifeTalk_SetNumber(0, bf); }
                        else {
                            if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_HR_KO__COME_BACK_MLB_FAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_HR_KO__UP_MLB_FAR, 0);  }
                            LifeTalk_SetNumber(0, bf);
                        }
                    } else if (innings >= 5 && bb <= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING_BUT_LOSE, 0);  }
                    else if (innings <= 4 && bb <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BAD_PITCHING, 0);  }
                    else if (innings <= 3 && bb >= 4) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WORST_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WARST_RESULT__COME_BACK_MLB_FAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WARST_RESULT__UP_MLB_FAR, 0);  } }
                    else if (bb >= 6) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NANTARUZAMA, 0);  }
                    else if (!b8) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_OUT_PITCHHNG, 0);  }
                } else if (!flag20) {
                    u32 innings = b8 / 3;
                    if (innings <= 2 && bf >= 3) {
                        if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_KO_BY_MANY_HR, 0); LifeTalk_SetNumber(0, bf); }
                        else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_HR_KO__COME_BACK_MLB_FAR, 0);  }
                        else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_MANY_HR_KO__UP_MLB_FAR, 0);  }
                    } else if (innings >= 3 && bb <= 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING_BUT_LOSE, 0);  }
                    else if (innings >= 3 && bb >= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_BAD_PITCHING, 0);  }
                    else if (innings <= 1 && bb >= 3) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WORST_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WARST_RESULT__COME_BACK_MLB_FAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WARST_RESULT__UP_MLB_FAR, 0);  } }
                    else if (!b8 && bb >= 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NANTARUZAMA, 0);  }
                    else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_PLEASE_HOLD, 0);  }
                } else if (!b8) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_OUT_PITCHHNG, 0);  }
                else if (bb >= 2) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WORST_PITCHING, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WARST_RESULT__COME_BACK_MLB_FAR, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_WARST_RESULT__UP_MLB_FAR, 0);  } }
                else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_PLEASE_HOLD, 0);  }
            } else if (!(((Flags465938 *)(b + 1))->b6) && b10 == 3 && b8 == 3 && b[0x19] == 3 && !bb) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_3_BATTERS_SO, 0);  }
            else if (((Flags465938 *)(b + 2))->b7) {
                if (bb >= 1) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_SAVE_BUT_NOT_GOOD, 0);  }
                else if (!b[0xc]) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_HIT_PITCHING, 0);  }
                else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING, 0);  }
            } else if (((Flags465938 *)(b + 2))->b6) {
                if (!extra && !outs && !b[0xc]) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NO_HIT_PITCHING, 0);  }
                else if (LifeTalk_DidTeamWin()) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING, 0);  }
            } else if (((Flags465938 *)(b + 1))->b6) {
                u32 innings = b8 / 3;
                if (innings >= 7 && bb <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_NICE_PITCHING, 0);  }
                else if (innings >= 6 && bb <= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GREAT_PITCHING, 0);  }
                else if (innings >= 5 && bb <= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING_MORE, 0);  }
                else if (innings >= 5 && bb <= 3) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_GOOD_PITCHING_BUT_BAD_RESULT, 0);  }
                else if (innings >= 5 && bb <= 4) { if (active) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_RESULT_IS_IMPORTANT, 0);  } else if (context) { LifeTalk_QueueUnderTitle(1, (short)0x1c1, 0);  } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_RESULT_IS_ALL__UP_MLB_FAR, 0);  } }
            } else if (!flag20) {
                if (((Flags465938 *)(b + 1))->b4) {
                    if (bb >= 4) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_PITCHING_END_BUT_BAD_RESULT, 0); LifeTalk_SetNumber(0, bb); }
                    else if (b8 / 3 <= 3 && bb >= 2) { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_PLEASE_HOLD, 0);  }
                }
            } else { LifeTalk_QueueUnderTitle(1, EV_AFTERGAME_PLEASE_HOLD, 0);  }
        }
        LifeTalk_CloseAfterMatch(1);
    }
        fn_1_469C08(2);
        if (active && fn_1_46583C()) {
            {
                u8 *record = Record_GetSeasonPitching(4, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(33, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_TOTAL_STATS_TOP_SEASON_WIN, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonPitching(9, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(40, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_TOTAL_STATS_TOP_SEASON_SAVE, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonBatting(0, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(6, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_TOTAL_STATS_TOP_SEASON_HR, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonBatting(2, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(7, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_TOTAL_STATS_TOP_SEASON_RBI, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            {
                u8 *record = Record_GetSeasonBatting(4, 1);
                u32 best = *(u16 *)(record + 0x24);
                u32 current = Life_GetSeasonStat(3, (s16)id);
                if (current > best && *(u16 *)(record + 0x26) == (u16)Life_GetPlayerId() && (s8)record[0x2d] != Season_GetShortYear()) {
                    LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_TOTAL_STATS_TOP_SEASON_H, 0);
                    LifeTalk_SetNumber(0, current);
                }
            }
            if (id && LifeSeason_GetStartKind()) {
                bool won = ((Flags465938 *)(b + 1))->b3;
                Record465938 table[11];
                u32 i;
                *(Records11_465938 *)table = recordTexts11;
                table[0].v[1] = walks;
                table[1].v[1] = runs;
                table[2].v[1] = hits;
                table[3].v[1] = h160;
                table[4].v[1] = h1d0;
                table[5].v[1] = x16;
                table[6].v[1] = c;
                table[7].v[1] = d;
                table[8].v[1] = b10;
                table[9].v[1] = won;
                table[10].v[1] = won;
                for (i = 0; i < 11; i++) {
                    Record465938 entry = table[i];
                    LifeTalk_TellSeasonRecord(id, entry.v);
                }
            }
            {
                bool won = ((Flags465938 *)(b + 1))->b3;
                bool batting = a[0x36] != 0;
                bool pitching = ((Flags465938 *)(b + 1))->b7;
                Record465938 table[14];
                u32 i;
                *(Records14_465938 *)table = recordTexts14;
                table[0].v[1] = walks;
                table[1].v[1] = runs;
                table[2].v[1] = hits;
                table[3].v[1] = h160;
                table[4].v[1] = h1d0;
                table[5].v[1] = x16;
                table[6].v[1] = c;
                table[7].v[1] = walks;
                table[8].v[1] = won;
                table[9].v[1] = won;
                table[10].v[1] = batting;
                table[11].v[1] = pitching;
                table[12].v[1] = walks;
                table[13].v[1] = b10;
                for (i = 0; i < 14; i++) {
                    Record465938 entry = table[i];
                    LifeTalk_TellCareerMilestone(id, (s32 *)entry.v);
                }
            }
            if (LifeSeason_GetStartKind()) {
                bool won = ((Flags465938 *)(b + 1))->b3;
                Record465938 table[6];
                u32 i;
                *(Records6_465938 *)table = recordTexts6;
                table[0].v[1] = walks;
                table[1].v[1] = runs;
                table[2].v[1] = hits;
                table[3].v[1] = x16;
                table[4].v[1] = d;
                table[5].v[1] = won;
                for (i = 0; i < 6; i++) {
                    Record465938 entry = table[i];
                    LifeTalk_TellYearsInRow(id, entry.v);
                }
            }
            if (walks) {
                s32 total = Life_GetSeasonStat(6, (s16)id);
                
                u32 milestone = (total / 10) * 10;
                if (milestone > (u32)(total - walks)) {
                    if (!Life_GetPlayerLeague()) {
                        if (LifeTalk_IsHomeRunLeader(milestone, 0)) {
                            if (LifeTalk_IsHomeRunLeader(milestone, 1)) {
                                LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_HR_BOTH_LEAGUE, 0); LifeTalk_SetNumber(0, milestone);
                            } else { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_HR_AL, 0); LifeTalk_SetNumber(0, milestone); }
                        }
                    } else if (LifeTalk_IsHomeRunLeader(milestone, 1)) {
                        if (LifeTalk_IsHomeRunLeader(milestone, 0)) {
                            LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_HR_BOTH_LEAGUE, 0); LifeTalk_SetNumber(0, milestone);
                        } else { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_HR_NL, 0); LifeTalk_SetNumber(0, milestone); }
                    }
                }
                
            }
            if ((b[1] >> 3) & 1) {
                s32 total = Life_GetSeasonStat(33, (s16)id);
                if (total >= 10) {
                s32 milestone = (total / 5) * 5;
                if (milestone > (total - 1)) {
                    if (!Life_GetPlayerLeague()) {
                        if (LifeTalk_IsWinsLeader(milestone, 0)) {
                            if (LifeTalk_IsWinsLeader(milestone, 1)) {
                                LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_WIN_BOTH_LEAGUE, 0); LifeTalk_SetNumber(0, milestone);
                            } else { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_WIN_AL, 0); LifeTalk_SetNumber(0, milestone); }
                        }
                    } else if (LifeTalk_IsWinsLeader(milestone, 1)) {
                        if (LifeTalk_IsWinsLeader(milestone, 0)) {
                            LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_WIN_BOTH_LEAGUE, 0); LifeTalk_SetNumber(0, milestone);
                        } else { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_FIRST_ACHIVE_WIN_NL, 0); LifeTalk_SetNumber(0, milestone); }
                    }
                }
                }
            }
        }        if (fn_1_46583C() && active && LifeTalk_DidTeamWin()) {
            if (Match_IsWalkOff(ModeMatch_Get())) {
                if (TeamRecord_GetWalkOffWins(state) == 1) LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_SEASON_FIRST_SAYONARA_WIN, 0);
                else { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_SEASON_MANY_SAYONARA_WIN_, 0); LifeTalk_SetNumber(0, TeamRecord_GetWalkOffWins(state)); }
            }
            if (fn_1_465894()) {
                if (TeamRecord_GetComebackWins(state) == 1) LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_SEASON_FIRST_GYAKUTEN_WIN, 0);
                else { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_SEASON_MANY_GYAKUTEN_WIN, 0); LifeTalk_SetNumber(0, TeamRecord_GetComebackWins(state)); }
            }
            {
                u32 streak = TeamRecord_GetWinStreak(state);
                switch (streak) {
                case 2: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN, 0); LifeTalk_SetNumber(0, streak); break;
                case 3: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN_KOUTYOU, 0); LifeTalk_SetNumber(0, streak); break;
                case 4:                 case 5: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN_ZEKKOUTYOU, 0); LifeTalk_SetNumber(0, streak); break;
                case 6:                 case 7: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN_HATIKU, 0); LifeTalk_SetNumber(0, streak); break;
                case 8:                 case 9: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN_DOTOU, 0); LifeTalk_SetNumber(0, streak); break;
                case 10:                 case 11: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN_BAKUSHIN, 0); LifeTalk_SetNumber(0, streak); break;
                case 12:                 case 13:                 case 14:                 case 15: LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STREAK_WIN_BAKUSHIN, 0); LifeTalk_SetNumber(0, streak); break;
                }
            }
            if (LifeTalk_HasLossStreak(5)) { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STOP_STREAK_LOSE_YOUYAKU, 0); LifeTalk_SetNumber(0, ((int (*)(void))LifeTalk_CountLossStreak)()); }
            else if (LifeTalk_HasLossStreak(3)) { LifeTalk_QueueUnderTitle(2, EV_AFTERGAME_STOP_STREAK_LOSE, 0); LifeTalk_SetNumber(0, ((int (*)(void))LifeTalk_CountLossStreak)()); }
        }
        LifeTalk_CloseAfterMatch(2);
        fn_1_469C08(3);
        if (fn_1_46583C() && active && !LifeTalk_DidTeamWin()) {
            if (!LifeTalk_DidTeamWin() && Match_IsWalkOff(ModeMatch_Get())) {
                if (TeamRecord_GetWalkOffLosses(state) == 1) LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_SEASON_FIRST_SAYONARA_LOSE, 0);
                else { LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_SEASON_MANY_SAYONARA_LOSE, 0); LifeTalk_SetNumber(0, TeamRecord_GetWalkOffLosses(state)); }
            }
            if (fn_1_4658E4()) {
                if (TeamRecord_GetComebackLosses(state) == 1) LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_SEASON_FIRST_GYAKUTEN_LOSE, 0);
                else { LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_SEASON_MANY_GYAKUTEN_LOSE, 0); LifeTalk_SetNumber(0, TeamRecord_GetComebackLosses(state)); }
            }
            {
                u32 streak = TeamRecord_GetLossStreak(state);
                switch (streak) {
                case 2: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE, 0); LifeTalk_SetNumber(0, streak); break;
                case 3: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE_AENAKU, 0); LifeTalk_SetNumber(0, streak); break;
                case 4:                 case 5: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE_ITAI, 0); LifeTalk_SetNumber(0, streak); break;
                case 6:                 case 7: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE_TUKON, 0); LifeTalk_SetNumber(0, streak); break;
                case 8:                 case 9: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE_ZETUFUTYOU, 0); LifeTalk_SetNumber(0, streak); break;
                case 10:                 case 11: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE_DORONUMA, 0); LifeTalk_SetNumber(0, streak); break;
                case 12:                 case 13:                 case 14:                 case 15: LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STREAK_LOSE_AKUMU, 0); LifeTalk_SetNumber(0, streak); break;
                }
            }
            if (LifeTalk_HasWinStreak(3)) {
                LifeTalk_QueueUnderTitle(3, EV_AFTERGAME_STOP_STREAK_WIN, 0); LifeTalk_SetNumber(0, ((int (*)(void))LifeTalk_CountWinStreak)());
                obj = Season_GetMode();
                LifeTalk_SetTeam(0, (u32)((VObj_465894 *)obj)->vf28());
            }
        }
        LifeTalk_CloseAfterMatch(3);
final_notifications:
    if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(EV_CP_SUPERVISOR_TRUST_UP, 0);
    else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(EV_CP_SUPERVISOR_TRUST_DOWN, 0);
    if (fn_1_469C34((u32 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(EV_CP_COACH_TRUST_UP, 0);
    else if (fn_1_469C40((u32 *)LifeDay_GetFlags())) LifeTalk_QueueGirlTalk(EV_CP_COACH_TRUST_DOWN, 0);
    if (Season_IsInPeriod(Season_GetCalendar(), 7, other)) {
        s32 first = 0;
        if (id == 0 && LifeSeason_GetStartKind() == 1) first = 1;
        if (other == Season_GetStopDate(Season_GetCalendar(), 0x10)) {
            if (first || !Life_IsPlayerImportant()) {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                    if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_FIRST_BAD_AAA, 0);
                    else LifeTalk_QueueStory(EV_OPENGAME_FIRST_AAA, 0);
                } else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_3, 0);
                else LifeTalk_QueueStory(EV_OPENGAME_FIRST_OTHER, 0);
            } else {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_AAA_FIELDER, 0);
                else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) {
                    if (mode) LifeTalk_QueueStory(EV_OPENGAME_MLB_PITCHER_1, 0);
                    else LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_3, 0);
                } else if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_1, 0);
                else LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_2, 0);
            }
        }
        if (other == Season_GetStopDate(Season_GetCalendar(), 0x11) || other == Season_GetStopDate(Season_GetCalendar(), 0x12)) {
            if (first || !Life_IsPlayerImportant()) {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                    if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_SECOND_BAD, 0);
                    else LifeTalk_QueueStory(EV_OPENGAME_SECOND_AAA, 0);
                } else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_5, 0);
                else LifeTalk_QueueStory(EV_OPENGAME_SECOND_OTHER, 0);
            } else {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_AAA_FIELDER, 0);
                else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) {
                    if (mode) LifeTalk_QueueStory(EV_OPENGAME_MLB_PITCHER_2, 0);
                    else LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_5, 0);
                } else if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_4, 0);
                else LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_2, 0);
            }
        }
        if (other == Season_GetStopDate(Season_GetCalendar(), 0x13)) {
            if (first || !Life_IsPlayerImportant()) {
                if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                    if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_THIRD_BAD, 0);
                    else LifeTalk_QueueStory(EV_OPENGAME_THIRD_AAA, 0);
                } else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_8, 0);
                else LifeTalk_QueueStory(EV_OPENGAME_THIRD_OTHER, 0);
            } else {
                if (mode && LifeDayFlags_IsFirstStarter((u32 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_OPENING_PITCHER, 0);
                else if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_AAA_FIELDER, 0);
                else if (LifeDayFlags_IsTrustLowered((u32 *)LifeDay_GetFlags())) {
                    if (mode) LifeTalk_QueueStory(EV_OPENGAME_MLB_PITCHER_3, 0);
                    else LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_8, 0);
                } else if (LifeDayFlags_IsTrustRaised((UnkBits_1_740 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_6, 0);
                else LifeTalk_QueueStory(EV_OPENGAME_MLB_REGULAR_FIELDER_7, 0);
            }
        }
    }
    {
        s32 result = LifeEquipment_RollBatBreak();
        if (result == 1) {
            LifeTalk_QueueLine(EV_BG_GAKKURI_IN, 0); LifeTalk_QueueStory(EV_OTHER_BAT_CRACKS, 0); LifeTalk_QueueLine(EV_BG_GAKKURI_OUT, 0);
        } else if (result == 2) {
            LifeTalk_QueueLine(EV_BG_GAKKURI_IN, 0); LifeTalk_QueueStory(EV_OTHER_BAT_CRACKS, 0); LifeTalk_QueueStory(EV_OTHER_NO_BAT, 0); LifeTalk_QueueLine(EV_BG_GAKKURI_OUT, 0);
        }
    }
    if (LifeEquipment_RollGloveBreak() == 2) {
        u8 result;
        LifeTalk_QueueLine(EV_BG_GAKKURI_IN, 0);
        result = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
        if (result == 2) LifeTalk_QueueStory(EV_OTHER_BREAK_CATCHER_MITT, 0);
        else if (result == 3) LifeTalk_QueueStory(EV_OTHER_BREAK_FIRST_MITT, 0);
        else LifeTalk_QueueStory(EV_OTHER_BREAK_GLOVE, 0);
        LifeTalk_QueueLine(EV_BG_GAKKURI_OUT, 0);
    }
    if (LifeEquipment_RollSpikesBreak() == 2) {
        LifeTalk_QueueLine(EV_BG_GAKKURI_IN, 0); LifeTalk_QueueStory(EV_OTHER_BREAK_SPIKE, 0); LifeTalk_QueueLine(EV_BG_GAKKURI_OUT, 0);
    }
    {
        register u8 *record = (u8 *)LifeSeason_GetDifficultyRecord();
        if (LifeDayFlags_IsDifficultyUp((UnkFlags40A9 *)LifeDay_GetFlags())) {
            if (LifeDifficulty_GetLevel(record) == 5) LifeTalk_QueueLine(EV_GAME_MARK_UP2, 0);
            else LifeTalk_QueueLine(EV_GAME_MARK_UP1, 0);
        } else if (LifeDayFlags_IsDifficultyDown((UnkFlags40A9 *)LifeDay_GetFlags())) LifeTalk_QueueLine(EV_GAME_MARK_DOWN, 0);
    }
    if (!Season_IsInPeriod(Season_GetCalendar(), 7, other)) {
        if (LifeDayFlags_IsCallUpAsked((UnkBits_1_120 *)LifeDay_GetFlags())) {
            if (Life_WasEverCalledUp()) LifeTalk_QueueStory(EV_HANYO_MLB_CLASSUP, 0);
            else LifeTalk_QueueStory(EV_HANYO_MLB_CLASSUP_1ST, 0);
        } else if (LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) LifeTalk_QueueStory(EV_PREGAME_AAADOWN, 0);
    }
    if (!fn_1_4A3EDC() && Season_IsInPeriod(Season_GetCalendar(), 0, other)) {
        if (LifeSeason_HasNoOakley()) fn_1_4A3EC4(1);
        else {
            s32 record = LifeSeason_GetOakley();
            if ((Life_IsPlayerInMajors() || LifeDayFlags_IsCallUpAsked((UnkBits_1_120 *)LifeDay_GetFlags())) && !Roster_IsPlayerInMajors((void *)((u16)record)) && !LifeDayFlags_IsSendDownAsked((UnkBits_1_1E8 *)LifeDay_GetFlags())) {
                LifeTalk_QueueGirlTalk(EV_CP_RIBAL_MLB_WIN_1, 0); LifeTalk_SetPlayer(0, (u16)record); LifeTalk_SetNumber(0, 1000); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); Life_AddMoney(10); fn_1_4A3EC4(1);
            } else if (!Life_IsPlayerInMajors() && Roster_IsPlayerInMajors((void *)((u16)record)) && !LifeDayFlags_IsCallUpAsked((UnkBits_1_120 *)LifeDay_GetFlags())) {
                LifeTalk_QueueGirlTalk(EV_CP_RIVAL_MLB_LOSE_2, 0); LifeTalk_SetPlayer(0, (u16)record); LifeTalk_SetNumber(0, 1000); LifeTalk_SetText(0, LifeText_FormatDollars(1000)); Life_AddMoney(-10); fn_1_4A3EC4(1);
            } else if (Life_IsPlayerInMajors() && Roster_IsPlayerInMajors((void *)((u16)record))) {
                LifeTalk_QueueGirlTalk(EV_CP_RIBAL_MLB_DRAW, 0); fn_1_4A3EC4(1);
            }
        }
    }
    if (Life_IsPlayerInMajors()) {
        if (LifeDayFlags_IsTeamMoodRaised((u32 *)LifeDay_GetFlags())) LifeTalk_QueueLine(EV_MOOD_CHANGE_GOOD, 0);
        else if (LifeDayFlags_IsTeamMoodLowered((u32 *)LifeDay_GetFlags())) LifeTalk_QueueLine(EV_MOOD_CHANGE_BAD, 0);
    }

}
#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_469C08(s32 idx) {
    extern u8 lbl_1_bss_1D774[4];
    lbl_1_bss_1D774[idx] = 0;
}

u32 LifeDayFlags_IsTrustRaised(UnkBits_1_740 *arg0) {
    return arg0->trustRaised;
}

u32 LifeDayFlags_IsTrustLowered(u32 *arg0) {
    return (((LifeDayFlags *)arg0)->unk0 >> 30) & 1;
}

u32 fn_1_469C34(u32 *p) {
    return (p[1] >> 21) & 1;
}

u32 fn_1_469C40(u32 *p) {
    return (p[1] >> 20) & 1;
}

u32 LifeDayFlags_IsSendDownAsked(UnkBits_1_1E8 *p) {
    return p->sendDownAsked;
}

u32 LifeDayFlags_IsFirstStarter(u32 *p) {
    return (((LifeDayFlags *)p)->unk0 >> 15) & 1;
}

u32 LifeDayFlags_IsDifficultyUp(UnkFlags40A9 *arg0) {
    return arg0->difficultyUp;
}

u8 LifeDifficulty_GetLevel(u8 *arg0) {
    return ((LifeDifficulty *)arg0)->level;
}

u32 LifeDayFlags_IsDifficultyDown(UnkFlags40A9 *arg0) {
    return arg0->difficultyDown;
}

u32 LifeDayFlags_IsCallUpAsked(UnkBits_1_120 *p) {
    return p->callUpAsked;
}

u32 LifeDayFlags_IsTeamMoodRaised(u32 *arg0) {
    return (((LifeDayFlags *)arg0)->unk0 >> 29) & 1;
}

u32 LifeDayFlags_IsTeamMoodLowered(u32 *arg0) {
    return (((LifeDayFlags *)arg0)->unk0 >> 28) & 1;
}
#pragma opt_optimizecontrolflow off
/* Tells the trip with the team by plane or bus, and how tired he got. */
void LifeTalk_TellTrip(void) {
    s32 Life_TravelWithTeam();
    s32 Travel_GetFromTo();
    s32 b;
    s32 a;
    s32 x = Season_GetToday();
    if (((s32 (*)(s32, s32, s32 *, s32 *))Travel_GetFromTo)(((s32 (*)(void))Life_GetPlayerTeam)(), x, &a, &b) &&
        ((b >= 1 && b <= 30) || b == 39 || b == 38)) {
        s32 t = ((s32 (*)(void))Life_TravelWithTeam)();
        s32 f = 0;
        if ((u32)(u16)b == (u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(Life_GetPlayerRecord())) {
            f = 1;
        }
        if (Life_IsPlayerInMajors()) {
            LifeTalk_QueueLine(EV_BG_AIRPLANE_IN, 0);
        } else {
            LifeTalk_QueueLine(EV_BG_BUS_IN, 0);
        }
        if (((s32 (*)(s32, s32, s32))Life_HasItem)(0xCC, 1, 0)) {
            LifeTalk_QueueStory(EV_OTHER_ITEM_AIRPLANE, 0);
        }
        if (f) {
            LifeTalk_QueueStory(EV_OTHER_BACK_HOME, 0);
            if (b == 38) {
                LifeTalk_SetText(0, (s32)LifeText_GetName(12, 30));
            } else if (b == 39) {
                LifeTalk_SetText(0, (s32)LifeText_GetName(12, 31));
            } else if (b >= 1 && b <= 30) {
                LifeTalk_SetText(0, (s32)LifeText_GetName(12, (u16)(b - 1)));
            }
        } else {
            LifeTalk_QueueStory(EV_OTHER_GO_TO, 0);
            if (b == 38) {
                LifeTalk_SetText(0, (s32)LifeText_GetName(12, 30));
            } else if (b == 39) {
                LifeTalk_SetText(0, (s32)LifeText_GetName(12, 31));
            } else if (b >= 1 && b <= 30) {
                LifeTalk_SetText(0, (s32)LifeText_GetName(12, (u16)(b - 1)));
            }
        }
        if ((s8)t > 0) {
            LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
        } else if ((s8)t < 0) {
            LifeTalk_QueueStory(EV_OTHER_RECOVERED, 0);
        }
        if (Life_IsPlayerInMajors()) {
            LifeTalk_QueueLine(EV_BG_AIRPLANE_OUT, 0);
        } else {
            LifeTalk_QueueLine(EV_BG_BUS_OUT, 0);
        }
    }
}
#pragma opt_optimizecontrolflow reset

void LifeTalk_QueueLine(s32, s32);
s32 fn_1_469FD0(void *);
/* Does Practice Alone and tells it. */
void LifeTalk_PracticeAlone(void) {
    u8 buf[0x118];
    s32 mode = Life_IsPitcher();
    if (mode) {
        LifeTalk_QueueLine(EV_BG_PITTCHING_IN, 0);
    } else {
        LifeTalk_QueueLine(EV_BG_BATTING_IN, 0);
    }
    LifeItemList_Create(buf);
    LifePractice_ListItems(buf, Life_IsAtHome());
    if (fn_1_469FD0(buf)) {
        LifeTalk_QueueStory(EV_OTHER_OWN_PRACTICE_ITEM, 0);
    }
    LifeTalk_QueueStory(EV_OTHER_OWN_PRACTICE, 0);
    LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
    LifePractice_TrainAlone(buf, 1);
    if (mode) {
        LifeTalk_QueueLine(EV_BG_PITTCHING_OUT, 0);
    } else {
        LifeTalk_QueueLine(EV_BG_BATTING_OUT, 0);
    }
    LifeItemList_Destroy(buf, -1);
}
typedef struct { s32 v[9]; } T469FD4;
extern const T469FD4 lbl_1_rodata_2B8FC;

s32 fn_1_469FD0(void *arg0) { return fn_1_46A640(arg0); }

/* Tells the drill done with the team, and the coach says if that ability cannot grow more. */
void LifeTalk_PracticeWithTeam(s32 x) {
    s32 Life_ArePitchesAtLimit();
    s32 LifePractice_GetDrillAbility();
    if (x == 0) {
        LifeTalk_QueueLine(EV_BG_BATTING_IN, 0);
        LifeTalk_QueueStory(EV_OTHER_EXECUTION, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, x));
        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
        LifeTalk_QueueLine(EV_BG_BATTING_OUT, 0);
    } else if (x == 6 || (9 <= x && x <= 32)) {
        LifeTalk_QueueLine(EV_BG_PITTCHING_IN, 0);
        LifeTalk_QueueStory(EV_OTHER_EXECUTION, 0);
        if (9 <= x && x <= 32) {
            LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, 9));
        } else {
            LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, x));
        }
        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
        LifeTalk_QueueLine(EV_BG_PITTCHING_OUT, 0);
    } else if (x == 3) {
        LifeTalk_QueueLine(EV_BG_RUN_IN, 0);
        LifeTalk_QueueStory(EV_OTHER_EXECUTION, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, x));
        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
        LifeTalk_QueueLine(EV_BG_RUN_OUT, 0);
    } else if (x >= 33) {
        LifeTalk_QueueLine(EV_BG_AFTERGAME_IN, 0);
        LifeTalk_QueueStory(EV_OTHER_EXECUTION, 0);
        if (x == 35) {
            LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, 0xb));
        } else {
            LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, 0xa));
        }
        if (x != 35) {
            LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
        }
        LifeTalk_QueueLine(EV_BG_AFTERGAME_OUT, 0);
    } else {
        LifeTalk_QueueLine(EV_BG_YARUKI_IN, 0);
        LifeTalk_QueueStory(EV_OTHER_EXECUTION, 0);
        LifeTalk_SetText(0, (s32)LifeText_GetName(0x11, x));
        LifeTalk_QueueStory(EV_OTHER_TIRED, 0);
        LifeTalk_QueueLine(EV_BG_YARUKI_OUT, 0);
    }
    if (0 <= x && x <= 8) {
        if (((s32 (*)(s32))Life_IsAbilityAtLimit)(((s32 (*)(s32))LifePractice_GetDrillAbility)(x)) != 0) {
            T469FD4 t = lbl_1_rodata_2B8FC;
            LifeTalk_QueueLine(EV_BG_COACH_IN, 0);
            LifeTalk_QueueGirlTalk(t.v[x], 0);
            LifeTalk_QueueGirlTalk(EV_CP2_COATCH_BATTER_RIMIT3, 0);
            LifeTalk_QueueLine(EV_BG_COACH_OUT, 0);
        }
    } else if (9 <= x && x <= 32) {
        if (((s32 (*)(void))Life_ArePitchesAtLimit)() != 0) {
            LifeTalk_QueueLine(EV_BG_COACH_IN, 0);
            LifeTalk_QueueGirlTalk(EV_CP2_COATCH_PITCHER_RIMIT6, 0);
            LifeTalk_QueueGirlTalk(EV_CP2_COATCH_BATTER_RIMIT3, 0);
            LifeTalk_QueueLine(EV_BG_COACH_OUT, 0);
        }
    }
}

void LifeTalk_QueueLine(s32, s32);
s32 fn_1_469FD0(void *);
void Life_AddEnergy(s32);
/* Rests at home or at the hotel and tells it. */
void LifeTalk_Rest(void) {
    u8 buf[0x128];
    LifeItemList_Create(buf);
    LifeRest_ListItems(buf, (void *)Life_IsAtHome());
    LifeTalk_QueueLine(EV_BG_BED_IN, 0);
    if (fn_1_469FD0(buf)) {
        LifeTalk_QueueStory(EV_COMMAND_REST_ITEM, 0);
    }
    LifeTalk_QueueStory(EV_COMMAND_REST, 0);
    LifeRest_Apply(buf);
    LifeTalk_QueueLine(EV_BG_BED_OUT, 0);
    LifeItemList_Destroy(buf, -1);
}

void fn_1_46A384(void) {
    LifeTalk_QueueLine(EV_BG_GROW_IN, 0);
    LifeTalk_QueueLine(EV_BG_GROW_OUT, 0);
}

u32 LifeDayFlags_IsSickFromMedicine(UnkBits46A404 *arg0);
void LifeDayFlags_SetSickFromMedicine(UnkBits46A404 *arg0, u32 arg1);
/* Makes the player rest if he is too tired to practise. */
void LifeTalk_CheckMedicineSickness(void) {
    if (LifeDayFlags_IsSickFromMedicine((UnkBits46A404 *)LifeDay_GetFlags())) {
        LifeTalk_QueueStory(EV_HANYOU_GERO, 0);
        Life_AddEnergy(-0x1e);
        LifeDayFlags_SetSickFromMedicine((UnkBits46A404 *)LifeDay_GetFlags(), 0);
    }
}

u32 LifeDayFlags_IsSickFromMedicine(UnkBits46A404* arg0) {
    return arg0->sickFromMedicine;
}

void LifeDayFlags_SetSickFromMedicine(UnkBits46A404* arg0, u32 arg1) {
    arg0->sickFromMedicine = arg1;
}

void fn_1_46A420(void) {
    LifeTalk_QueueGirlTalk(EV_CRYSTAL_TRUEMIRROR_USE_1, 0);
}

void fn_1_46A42C(void) {
    LifeTalk_QueueGirlTalk(EV_CRYSTAL_TRUEMIRROR_USE_2, 0);
}

void fn_1_46A438(void) {}

void fn_1_46A43C(void) {}

s32 fn_1_46A440(f32 arg0) {
    s32 r = Random_GetBelow(0x3e8);
    return (s32)((*(f32 *)lbl_1_rodata_2B920) * arg0) >= r + 1;
}

const T469FD4 lbl_1_rodata_2B8FC = { { 153, 152, 155, 156, 157, 148, 147, 149, 157 } };
const u32 lbl_1_rodata_2B920[2] = { 0x41200000, 0x3ff0000 };
u32 gap_05_0001D77C_bss;
void * lbl_1_bss_1D778;
