/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct { s8 gain[11]; s32 key; } Ent4C81E4;
extern const Ent4C81E4 gLifeBatterPractices[45];
extern void LifeItemList_Empty(void *);
extern s32 Life_CountHomeItems(void);
extern u16 *Life_GetHomeItem(s32);
extern u16 *Life_GetEquippedItem(s32);
s32 Life_IsPitcher(void);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma cplusplus reset

extern s32 *LifeItemList_GetSlot(void *, u32);
extern const s8 gLifeBatterPracticeGains[4][11];
typedef struct Unk2F238 {
    s8 gain[11];
    s32 unkC;
} Unk2F238;
extern const Unk2F238 gLifePitcherPractices[38];

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern u16 Life_GetPlayerId(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern s32 Life_GetPlayerTeam(void);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

void LifeItemList_RemoveAt(void *arg0, s32 arg1);
extern s32 fn_1_469FD0();
extern void LifeItemList_Add();

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void *Life_GetPlayerRecord(void);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
#pragma cplusplus reset
#pragma cplusplus on
struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };
extern "C" s32 Life_IsPlayerInMinors(void);
extern "C" s32 Life_GetPlayerTeam(void);
extern "C" u16 Life_GetLastPitchDay(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(s32, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" u16 Life_GetPlayerId(void);
extern "C" V4C7F20 *fn_1_CD824(void);
#pragma push
#pragma dont_inline off
static inline s32 L4C7F20_CountDays(void) {
    if (Life_IsPlayerInMinors() != 0) {
        s32 day;
        s32 limit;
        s32 team;
        s32 count;
        team = Life_GetPlayerTeam();
        limit = Life_GetLastPitchDay() + 4;
        day = (s32)Season_GetToday();
        count = 0;
        while (1) {
            if (Season_IsInPeriod(Season_GetCalendar(), 8, day) == 0) {
                return -1;
            }
            if (day >= limit && Schedule_HasTeamGame(day, team) != 0) {
                return count;
            }
            count++;
            day = Season_GetNextDay(Season_GetCalendar(), day);
        }
    }
    return fn_1_CD824()->vf10(Life_GetPlayerId());
}

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);

#pragma cplusplus reset

#pragma function_align 4

/* What each article gives in Practice Alone: ten experiences and the energy it costs, then the article. */
const Ent4C81E4 gLifeBatterPractices[45] = {
    { { 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 81 },
    { { 0, 15, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 82 },
    { { 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 3 }, 83 },
    { { 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 84 },
    { { 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 85 },
    { { 0, 20, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 86 },
    { { 0, 25, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 87 },
    { { 0, 30, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 88 },
    { { 0, 40, 0, 0, 0, 0, 0, 0, 0, 0, 3 }, 89 },
    { { 0, 50, 0, 0, 0, 0, 0, 0, 0, 0, 3 }, 90 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 91 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 92 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 93 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 94 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 10, 0, 2 }, 95 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 2 }, 96 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 20, 0, 1 }, 97 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 40, 0, 1 }, 98 },
    { { 0, 0, 20, 0, 0, 0, 0, 0, 0, 0, 1 }, 99 },
    { { 0, 0, 50, 0, 0, 0, 0, 0, 0, 0, 2 }, 100 },
    { { 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 101 },
    { { 25, 5, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 102 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 103 },
    { { 25, 10, 0, 0, 0, 0, 0, 0, 0, 0, 2 }, 104 },
    { { 30, 20, 0, 0, 0, 0, 0, 0, 0, 0, 6 }, 105 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 106 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 107 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 108 },
    { { 0, 15, 20, 0, 0, 0, 0, 0, 0, 0, 2 }, 109 },
    { { 0, 20, 30, 0, 0, 0, 0, 0, 0, 0, 2 }, 110 },
    { { 0, 0, 0, 0, 0, 0, 0, 30, 0, 0, 3 }, 111 },
    { { 0, 0, 0, 0, 0, 0, 0, 45, 0, 0, 4 }, 112 },
    { { 0, 15, 20, 0, 0, 0, 0, 0, 0, 0, 3 }, 113 },
    { { 0, 25, 25, 0, 0, 0, 0, 0, 0, 0, 5 }, 114 },
    { { 10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 124 },
    { { 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 125 },
    { { 20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 126 },
    { { 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 127 },
    { { 30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 128 },
    { { 35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 129 },
    { { 45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 130 },
    { { 10, 10, 10, 0, 0, 0, 0, 10, 10, 10, 1 }, 131 },
    { { 0, 0, 10, 0, 0, 0, 0, 0, 0, 0, 1 }, 143 },
    { { 0, 10, 0, 0, 0, 0, 0, 0, 0, 0, 1 }, 144 },
    { { 20, 20, 20, 0, 0, 0, 0, 20, 20, 20, 8 }, 145 }
};
const Unk2F238 gLifePitcherPractices[38] = {
    { { 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 1 }, 81 },
    { { 0, 0, 0, 0, 0, 15, 0, 0, 0, 0, 2 }, 82 },
    { { 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 3 }, 83 },
    { { 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 1 }, 84 },
    { { 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 1 }, 85 },
    { { 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 2 }, 86 },
    { { 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 2 }, 87 },
    { { 0, 0, 0, 0, 0, 30, 0, 0, 0, 0, 2 }, 88 },
    { { 0, 0, 0, 0, 0, 35, 0, 0, 0, 0, 3 }, 89 },
    { { 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 3 }, 90 },
    { { 0, 0, 0, 15, 0, 0, 0, 0, 0, 0, 2 }, 91 },
    { { 0, 0, 0, 30, 0, 0, 0, 0, 0, 0, 3 }, 92 },
    { { 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 1 }, 93 },
    { { 0, 0, 0, 0, 0, 0, 30, 0, 0, 0, 2 }, 94 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 2 }, 95 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 3 }, 96 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 15, 0, 1 }, 97 },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 30, 0, 2 }, 98 },
    { { 0, 0, 15, 0, 0, 0, 0, 0, 0, 0, 1 }, 99 },
    { { 0, 0, 30, 0, 0, 0, 0, 0, 0, 0, 2 }, 100 },
    { { 15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4 }, 101 },
    { { 15, 15, 0, 0, 0, 0, 0, 0, 0, 0, 6 }, 102 },
    { { 0, 0, 0, 0, 20, 0, 0, 0, 0, 0, 1 }, 103 },
    { { 25, 15, 0, 0, 0, 0, 0, 0, 0, 0, 5 }, 104 },
    { { 30, 15, 0, 0, 0, 0, 0, 0, 0, 0, 9 }, 105 },
    { { 0, 0, 0, 0, 25, 10, 0, 0, 0, 0, 2 }, 106 },
    { { 0, 0, 0, 0, 30, 15, 0, 0, 0, 0, 3 }, 107 },
    { { 0, 0, 0, 0, 25, 25, 0, 0, 0, 0, 1 }, 108 },
    { { 0, 0, 0, 0, 0, 20, 0, 0, 0, 0, 2 }, 109 },
    { { 0, 0, 0, 0, 0, 40, 0, 0, 0, 0, 4 }, 110 },
    { { 0, 0, 0, 20, 0, 0, 0, 0, 0, 0, 3 }, 111 },
    { { 0, 0, 0, 40, 0, 0, 0, 0, 0, 0, 6 }, 112 },
    { { 0, 0, 20, 0, 0, 10, 0, 0, 0, 0, 4 }, 113 },
    { { 0, 0, 30, 0, 0, 15, 0, 0, 0, 0, 7 }, 114 },
    { { 0, 0, 10, 10, 10, 10, 10, 10, 10, 10, 3 }, 131 },
    { { 0, 0, 0, 0, 0, 10, 0, 0, 0, 0, 1 }, 143 },
    { { 0, 0, 0, 10, 0, 0, 0, 0, 0, 0, 1 }, 144 },
    { { 0, 0, 0, 20, 20, 20, 20, 0, 20, 0, 8 }, 145 }
};

/* What Practice Alone gives without articles, by type of player: pitchers, then batters. */
const s8 gLifePitcherPracticeGains[4][11] = {
    { 0, 0, 0, 20, 5, 5, 0, 0, 0, 0, 3 },
    { 0, 0, 0, 5, 5, 5, 10, 0, 0, 0, 3 },
    { 0, 0, 0, 5, 20, 5, 0, 0, 0, 0, 3 },
    { 0, 0, 0, 5, 5, 20, 0, 0, 0, 0, 3 }
};
const s8 gLifeBatterPracticeGains[4][11] = {
    { 10, 10, 5, 0, 0, 0, 0, 5, 5, 0, 3 },
    { 5, 20, 5, 0, 0, 0, 0, 0, 0, 0, 3 },
    { 5, 5, 20, 0, 0, 0, 0, 0, 5, 0, 3 },
    { 0, 0, 5, 0, 0, 0, 0, 10, 10, 5, 3 }
};
/* Finds what an article gives a batter in Practice Alone. */
Ent4C81E4 *LifePractice_FindBatterItem(s32 key) {
    Ent4C81E4 *p = (Ent4C81E4 *)gLifeBatterPractices;
    s32 i;
    for (i = 0; i < 45; i++) {
        if (p->key == key) {
            return p;
        }
        p++;
    }
    return 0;
}
#pragma function_align reset

#pragma function_align 4
/* Finds what an article gives a pitcher in Practice Alone. */
Unk2F238 *LifePractice_FindPitcherItem(s32 arg0) {
    Unk2F238 *p = (Unk2F238 *)gLifePitcherPractices;
    s32 i;
    for (i = 0; i < 38; p++, i++) {
        if (p->unkC == arg0) {
            return p;
        }
    }
    return NULL;
}
#pragma function_align reset

void *LifePractice_GetBatterOwnGain(s32 arg0) {
    return (u8 *)gLifeBatterPracticeGains + arg0 * 11;
}

void *LifePractice_GetPitcherOwnGain(s32 arg0) {
    return (u8 *)gLifePitcherPracticeGains + arg0 * 11;
}

int fn_1_4C835C(int arg0) { return 81 <= arg0 && arg0 <= 90; }

int fn_1_4C837C(int arg0) { return 109 <= arg0 && arg0 <= 114; }

int fn_1_4C839C(int arg0) { return 91 <= arg0 && arg0 <= 92; }

int fn_1_4C83BC(int arg0) { return 93 <= arg0 && arg0 <= 94; }

int fn_1_4C83DC(int arg0) { return 0x5F <= arg0 && arg0 <= 0x60; }

int fn_1_4C83FC(int arg0) { return 0x61 <= arg0 && arg0 <= 0x62; }

int fn_1_4C841C(int arg0) { return 0x63 <= arg0 && arg0 <= 0x64; }

int fn_1_4C843C(int arg0) { return 0x68 <= arg0 && arg0 <= 0x69; }

int fn_1_4C845C(int arg0) { return 0x6A <= arg0 && arg0 <= 0x6B; }

int fn_1_4C847C(int arg0) { return 115 <= arg0 && arg0 <= 119; }

int LifePractice_NeedsComputer(int arg0) { return 124 <= arg0 && arg0 <= 130; }

s16 LifePractice_CalcGainExp(int arg0) { return arg0 * 10; }

#pragma use_lmw_stmw on
/* Adds up what Practice Alone gives with every article and takes the energy it costs. */
int LifePractice_TrainAlone(void *arg0, int arg1) {
    int sum = 0;
    int n = fn_1_469FD0();
    int i;
    for (i = 0; i < n; i++) {
        sum += LifePractice_UseItem(*(int *)LifeRest_GetListedItem(arg0, i), arg1);
    }
    sum += LifePractice_AddOwnGain(arg1);
    Life_AddEnergy((s8)-sum);
    return sum;
}
extern void* SeasonMessage_GetQueue(void);
extern void LifePractice_AddAbilityExp(s16 *arg0, s32 arg1, s16 arg2);
extern void LifePractice_AddPitchExp(u8 *arg0, u8 arg1, s16 arg2);
extern s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b);
#pragma cplusplus on
class O4C854C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void *v18(s32, s32);
};
static inline void *call4C854C(void *o) { return ((O4C854C *)o)->v18(0x19, 0); }
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
/* Adds the experience an article gives in Practice Alone and takes one use from it. */
int LifePractice_UseItem(u16 *arg0, u32 arg1) {
    f32 scale;
    u16 key;
    s32 r;
    s32 i;
    u8 *e;
    void *p;
    u16 *d;

    scale = (f32)arg1;
    key = arg0[0];
    r = 0;
    if (Life_IsPitcher() != 0) {
        e = (u8 *)LifePractice_FindPitcherItem(key);
    } else {
        e = (u8 *)LifePractice_FindBatterItem(key);
    }
    if (e != 0) {
        r = (s32)Life_GetDayExp();
        LifePractice_AddAbilityExp((s16 *)r, 1, (s16)((f32)LifePractice_CalcGainExp(e[0]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 2, (s16)((f32)LifePractice_CalcGainExp(e[1]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 3, (s16)((f32)LifePractice_CalcGainExp(e[2]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 7, (s16)((f32)LifePractice_CalcGainExp(e[3]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 8, (s16)((f32)LifePractice_CalcGainExp(e[4]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 9, (s16)((f32)LifePractice_CalcGainExp(e[5]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 4, (s16)((f32)LifePractice_CalcGainExp(e[7]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 5, (s16)((f32)LifePractice_CalcGainExp(e[8]) * scale));
        LifePractice_AddAbilityExp((s16 *)r, 6, (s16)((f32)LifePractice_CalcGainExp(e[9]) * scale));
        if (((s8 *)e)[6] > 0) {
            p = Life_GetPlayerRecord();
            for (i = 1; i < 0xd; i++) {
                if ((u8)PackedPlayer_GetPitchType(p, (u8)i) != 0 && (u8)PackedPlayer_GetPitchLevel(p, (u8)i) < 7) {
                    LifePractice_AddPitchExp((u8 *)r, i, ((s8 *)e)[6]);
                }
            }
        }
        {
            u32 base = 0;
            r = (s32)((f32)base + (f32)((s8 *)e)[10] * scale);
        }
        r = Math_GetSmallerU8_4C8A24((u8)r, 100);
        {
            u8 c = ((u8 *)arg0)[3];
            if (c != 0) {
                c--;
                ((u8 *)arg0)[3] = c;
                if (c == 0) {
                    u16 *s;
                    s32 k;
                    d = (u16 *)call4C854C(((void *(*)())SeasonMessage_GetQueue)());
                    s = (u16 *)LifeText_GetName(6, key);
                    for (k = 0; k < 0x28; s++, d++, k++) {
                        d[0x14] = *s;
                        if (*s == 0xffff) {
                            break;
                        }
                    }
                }
            }
        }
    }
    return r;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract reset
#pragma opt_lifetimes reset

void LifePractice_AddAbilityExp(s16 *arg0, s32 arg1, s16 arg2) {
    arg0[arg1] += arg2;
}

void LifePractice_AddPitchExp(u8 *arg0, u8 arg1, s16 arg2) {
    s16 *p = (s16 *)(arg0 + arg1 * 2);
    p[0x3B] += arg2;
}

#pragma use_lmw_stmw reset
s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b);
s32 Math_GetSmallerU8_4C8A24(s32 a, s32 b) {
    return a < b ? a : (u8)b;
}
#pragma opt_lifetimes off
int Life_GetBatterType(); int Life_GetPitcherType(); int Life_GetDayExp(); int PackedPlayer_GetPitchType(); int PackedPlayer_GetPitchLevel();
#pragma fp_contract off
#pragma opt_propagation off
/* Adds what Practice Alone gives without articles, by the type of player. */
int LifePractice_AddOwnGain(int arg0) {
    f32 rate = (u32)arg0;
    u8 *p;
    s32 r = 0;
    s32 i;
    if (Life_IsPitcher()) {
        p = LifePractice_GetPitcherOwnGain(Life_GetPitcherType());
    } else {
        p = LifePractice_GetBatterOwnGain(Life_GetBatterType());
    }
    if (p != 0) {
        r = Life_GetDayExp();
        LifePractice_AddAbilityExp((s16 *)r, 1, LifePractice_CalcGainExp(p[0]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 2, LifePractice_CalcGainExp(p[1]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 3, LifePractice_CalcGainExp(p[2]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 7, LifePractice_CalcGainExp(p[3]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 8, LifePractice_CalcGainExp(p[4]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 9, LifePractice_CalcGainExp(p[5]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 4, LifePractice_CalcGainExp(p[7]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 5, LifePractice_CalcGainExp(p[8]) * rate);
        LifePractice_AddAbilityExp((s16 *)r, 6, LifePractice_CalcGainExp(p[9]) * rate);
        if ((s8)p[6] > 0) {
            void *o = Life_GetPlayerRecord();
            for (i = 1; i < 13; i++) {
                if ((u8)PackedPlayer_GetPitchType(o, (u8)i) && (u8)PackedPlayer_GetPitchLevel(o, (u8)i) < 7) {
                    LifePractice_AddPitchExp((u8 *)r, i, ((s8 *)p)[6]);
                }
            }
        }
        {
            u32 base = 0;
            r = base + (s8)p[10] * rate;
        }
        r = Math_GetSmallerU8_4C8A24((u8)r, 100);
    }
    return r;
}
#pragma opt_propagation reset
#pragma fp_contract reset
#pragma opt_lifetimes reset

s32 LifePractice_CanUseItem(s32);
s32 Life_HasComputer(s32);
int LifeItem_IsForPractice(void *arg0);
extern void LifePractice_KeepBestItem(void *, void *);
/* Lists the training articles that can be used today, at home or in the bag. */
void LifePractice_ListItems(void *arg0, int arg1) {
    int i;
    int n;
    u16 *p;
    LifeItemList_Empty(arg0);
    if (arg1) {
        n = Life_CountHomeItems();
        for (i = 0; i < n; i++) {
            p = Life_GetHomeItem(i);
            if (LifePractice_CanUseItem(*p)) {
                LifePractice_KeepBestItem(arg0, p);
            }
        }
    }
    for (i = 5; i <= 8; i++) {
        p = Life_GetEquippedItem(i);
        if (LifePractice_CanUseItem(*p)) {
            LifePractice_KeepBestItem(arg0, p);
        }
    }
}

/* Tells if an article serves in Practice Alone for this player. */
s32 LifePractice_CanUseItem(s32 arg0) {
    if (LifeItem_IsForPractice((void *)arg0) == 0) {
        return 0;
    }
    Life_GetPlayerRecord();
    if (LifePractice_NeedsComputer(arg0) != 0) {
        if (Life_IsPitcher() != 0) {
            return 0;
        }
        if (Life_HasComputer(0) == 0) {
            return 0;
        }
    }
    return 1;
}

int LifeItem_IsForPractice(void *arg0) {
    return (LifeItem_GetFlags(arg0) >> 2) & 1;
}
#pragma use_lmw_stmw on
#define BOTH(f) (f(a) && f(e))
/* Adds a training article to the list, keeping only the best of the same family. */
void LifePractice_KeepBestItem(void * self, void * item_) {
    u16 * item = (u16 *)item_;
    s32 a = *item;
    s32 n = fn_1_469FD0(self);
    s32 i;
    s32 e;
    for (i = 0; i < n; i++) {
        e = *(u16 *)*LifeItemList_GetSlot(self, i);
        if (a == e || BOTH(fn_1_4C835C) || BOTH(fn_1_4C837C) || BOTH(fn_1_4C839C) || BOTH(fn_1_4C83BC) || BOTH(fn_1_4C83DC) || BOTH(fn_1_4C83FC) || BOTH(fn_1_4C841C) || BOTH(fn_1_4C843C) || BOTH(fn_1_4C845C) || BOTH(fn_1_4C847C) || BOTH(LifePractice_NeedsComputer)) {
            if (a <= e) return;
            LifeItemList_RemoveAt(self, i);
            break;
        }
    }
    LifeItemList_Add(self, &item);
}
#pragma use_lmw_stmw reset

