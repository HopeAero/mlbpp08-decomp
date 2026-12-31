/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
static s32 s_table4D0774_labels[20] = {
    0x40001388, 0x400013D0, 0x40001418, 0x40001460, 0x400014A8,
    0x400014F0, 0x40001538, 0x40001580, 0x400015C8, 0x40001610,
    0x40001658, 0x400016A0, 0x400016E8, 0x40001730, 0x40001778,
    0x400017C0, 0x40001808, 0x40001850, 0x40001898, 0x400018E0
};
static s32 s_table4D0774_extraA = 0x400019E4;
static s32 s_table4D0774_extraB = 0x40001A50;
static s32 s_table4D0774_position = 0x40000070;
static s32 s_table4D0774_icon[3] = { 0x40000074, 0x40000078, 0 };
static s32 s_table4D0774_pointsA[7] = {
    0x40073960, 0x40073964, 0x40073968, 0x4007396C, 0x40073970,
    0x40073974, 0x40073978
};
static s32 s_table4D0774_pointsB[7] = {
    0x4007397C, 0x40073980, 0x40073984, 0x40073988, 0x4007398C,
    0x40073990, 0x40073994
};
static s32 s_table4D0774_pointsC[3] = { 0x40073998, 0x4007399C, 0x400739A0 };
static s32 s_table4D0774_headsA[5] = { 0x400739A4, 0x400739A8, 0x400739AC, 0x400739B0, 0x400739B4 };
static s32 s_table4D0774_headsB[6] = {
    0x400739B8, 0x400739BC, 0x400739C0, 0x400739C4, 0x400739C8,
    0
};
static s32 s_table4D0774_headsC[2] = { 0x400739CC, 0x400739D0 };
static s32 s_table4D0774_style = 1;
s32 Life_IsPitcher(void);
extern void *Life_GetPlayerSlot(void);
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

extern s32 Life_IsPlayerInMajors(void);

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

extern void *Season_GetCalendar(void);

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

s32 LifePlan_GetDetail(void *arg0);

void LifePlan_Init(s32 *arg0) {
    arg0[0] = 4;
    arg0[1] = 4;
    arg0[2] = 0;
}

extern u32 lbl_1_bss_1DFD8[];
int fn_1_4C797C(void);
int fn_1_4C797C(void) {
    return ((u8 *)lbl_1_bss_1DFD8)[0];
}

void fn_1_4C7988(void) {
    extern s32 Season_IsInPeriod(void *, s32, s32);
    extern void Life_PlanDay(u8 *, s32);
    s32 Season_GetToday();
    void *Season_GetCalendar(void);
    s32 var_r31;
    s32 buf[3];
    var_r31 = Season_GetToday();
    if (Season_IsInPeriod(Season_GetCalendar(), 0xC, var_r31) == 0 && Season_IsInPeriod(Season_GetCalendar(), 0xD, var_r31) == 0) {
        ((u8 *)lbl_1_bss_1DFD8)[0] = 0;
        return;
    }
    Life_PlanDay((u8 *)buf, var_r31);
    if (LifePlan_GetDetail(buf) == 1 || LifePlan_GetDetail(buf) == 2) {
        ((u8 *)lbl_1_bss_1DFD8)[0] = 1;
    } else {
        ((u8 *)lbl_1_bss_1DFD8)[0] = 0;
    }
}

s32 LifePlan_GetAct(s32 *arg0, u32 arg1) {
    if (arg1 & 1) {
        return arg0[0];
    }
    if (arg1 & 2) {
        return arg0[1];
    }
    return 4;
}

void LifePlan_SetAct(s32 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 1) {
        arg0[0] = arg2;
    }
    if (arg1 & 2) {
        arg0[1] = arg2;
    }
    arg0[2] = arg3;
}

int LifePlan_IsSplit(int *arg0) { return arg0[0] != arg0[1]; }

s32 LifePlan_GetDetail(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
#pragma cplusplus on
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" u16 Life_GetDebutDay(void);
extern "C" int Life_IsDebutWithinWeek(void);
extern "C" s32 Life_GetDaysToStart(s32 checkExtra);
extern "C" s32 Season_IsRuleDay(void *, s32, void *);
extern "C" s32 Player_GetCondition(s32);
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Life_IsPlayerInMinors(void);
#pragma opt_lifetimes off
#pragma dont_inline on
extern "C" s32 Player_IsFitToPlay(u16);
extern "C" s32 Roster_GetSlotPitcherRole(void *);
extern "C" s32 Roster_CountMajorsPitchers(s32);
extern "C" s32 Roster_CountFitFielders(s32);
extern "C" s32 Contract_WillBeFreeAgent(u16, s32);
extern "C" s32 fn_1_4A398C(void);
extern "C" s32 Season_IsEventDay(void *, s32, s32);
extern "C" s32 Travel_IsNeeded(void *, s32);
extern "C" s32 Contract_GetYears(u16);
extern "C" void *Season_GetUserTeam(void);
struct V4C80AC;
extern "C" V4C80AC *fn_1_62B6A4(void);
struct V4C7AA8 { virtual s32 vf08(s32); };
/* Decides what the MLB Life player does on a day: play, watch the match simulated, train or nothing. */
extern "C" void Life_PlanDay(u8 *self_, s32 id) {
    u16 a;
    s32 b;
    s32 c;
    s32 d;
    LifePlan_Init((s32 *)self_);
    a = Life_GetPlayerId();
    b = Life_GetPlayerTeam();
    c = ((V4C7AA8 *)fn_1_62B6A4())->vf08(-1);
    if (Life_IsPlayerInMinors() && !Season_IsInPeriod(Season_GetCalendar(), 8, id)) {
        c = 0;
    }
    d = 2;
    if (!Player_IsFitToPlay((u16)a)) {
        d = 3;
    }
    if (Player_GetCondition((u16)Life_GetPlayerId()) == 6) {
        d = 3;
    } else if (!Season_IsRuleDay(Season_GetCalendar(), 1, (void *)id)) {
        if (!Life_GetDaysToStart(1)) {
            d = 2;
        } else if (Life_IsPlayerInMinors() && Life_IsPitcher()) {
            d = 3;
        } else if (!(u8)Roster_GetSlotPitcherRole(Life_GetPlayerSlot())) {
            s32 r = Life_GetDaysToStart(1);
            d = 3;
            if (!r) d = 2;
        }
    }
    if (Life_IsDebutWithinWeek()) {
        d = 3;
    }
    if (Life_IsPitcher()) {
        if ((u8)Roster_CountMajorsPitchers(b) <= 1) {
            d = 2;
        }
    } else if ((u8)Roster_CountFitFielders(b) <= 9) {
        d = 2;
    }
    if (id == (u16)Life_GetDebutDay()) {
        d = 2;
    }
    if (c == 1) {
        LifePlan_SetAct((s32 *)self_, 1, d, 0);
    } else if (c == 2) {
        LifePlan_SetAct((s32 *)self_, 2, d, 0);
    }
    if (Travel_IsNeeded(Season_GetUserTeam(), id) && LifePlan_GetAct((s32 *)self_, 2) == 4) {
        LifePlan_SetAct((s32 *)self_, 2, 1, 0);
    }
    if (LifePlan_GetAct((s32 *)self_, 1) == 2 || LifePlan_GetAct((s32 *)self_, 2) == 2 || LifePlan_GetAct((s32 *)self_, 1) == 3 || LifePlan_GetAct((s32 *)self_, 2) == 3) {
        return;
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 6, id)) {
        LifePlan_SetAct((s32 *)self_, 3, 0, 0);
        return;
    }
    if (Season_IsEventDay(Season_GetCalendar(), 0x18, id)) {
        LifePlan_SetAct((s32 *)self_, 3, 5, 1);
        return;
    }
    if (!(u8)Contract_GetYears((u16)a)) {
        if (Season_IsInPeriod(Season_GetCalendar(), 0xc, id) && !fn_1_4A398C()) {
            LifePlan_SetAct((s32 *)self_, 3, 5, 1);
            return;
        }
        if (Season_IsInPeriod(Season_GetCalendar(), 0xd, id) && Contract_WillBeFreeAgent((u16)a, 0)) {
            LifePlan_SetAct((s32 *)self_, 3, 5, 2);
            return;
        }
    }
    if (Season_IsInPeriod(Season_GetCalendar(), 5, id)) {
        LifePlan_SetAct((s32 *)self_, 3, 4, 0);
        return;
    }
    if (!Season_IsInPeriod(Season_GetCalendar(), 0, id)) {
        LifePlan_SetAct((s32 *)self_, 3, 0, 0);
        return;
    }
    if (Life_IsPlayerInMinors()) {
        LifePlan_SetAct((s32 *)self_, 3, 0, 0);
        return;
    }
    for (d = 0; d < 2; d++) {
        id = Season_GetNextDay(Season_GetCalendar(), id);
        if (((V4C7AA8 *)fn_1_62B6A4())->vf08(id)) {
            LifePlan_SetAct((s32 *)self_, 3, 4, 0);
            return;
        }
    }
    LifePlan_SetAct((s32 *)self_, 3, 0, 0);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset

s32 Life_PlanToday(u8 *arg0) {
    extern void Life_PlanDay(u8 *, s32);
    s32 Season_GetToday(u8 *);
    return ((s32 (*)(u8 *, s32))Life_PlanDay)(arg0, Season_GetToday(arg0));
}

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
struct V4C80AC { virtual s32 vf08(s32); };
#pragma cplusplus reset
#pragma cplusplus on
struct V4C7F20 { virtual s32 vf08(); virtual s32 vf0C(); virtual s32 vf10(u16 id); };
extern "C" s32 Life_GetPlayerTeam(void);
extern "C" u16 Life_GetLastPitchDay(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Schedule_HasTeamGame(s32, s32);
extern "C" u16 Life_GetPlayerId(void);
extern "C" V4C7F20 *fn_1_CD824(void);
extern "C" s32 LifeSeason_GetDayPart(void);
extern "C" s32 Season_IsSpringTraining(void *);
extern "C" s32 Life_IsPlayerInMajors(void);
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
/* Tells how many days are left until the MLB Life pitcher's next turn to start. */
extern "C" s32 Life_GetDaysToStart(s32 checkExtra) {
    s32 count = L4C7F20_CountDays();
    if (LifeSeason_GetDayPart() == 1) {
        if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
            return -1;
        }
        if (checkExtra != 0 && fn_1_62B6A4()->vf08(-1) == 1 && Life_IsPlayerInMajors() != 0) {
            count++;
        }
    }
    return count;
}
#pragma pop
#pragma cplusplus reset
s32 Life_IsDebutPlanned(void);
u16 Life_GetDebutDay(void);

int Life_IsDebutWithinWeek(void) {
    s32 a;
    if (Life_IsDebutPlanned() == 0) {
        return 0;
    }
    a = (s32)Season_GetToday();
    return a + 7 >= Life_GetDebutDay();
}

#pragma cplusplus on
extern "C" u16 Life_GetPlayerId(void);
extern "C" void *Season_GetCalendar(void);
extern "C" s32 Season_IsWinter(void *);
extern "C" s32 Season_IsCampTime(void *);
extern "C" void *LifeDay_GetFlags(void);
extern "C" s32 LifeDayFlags_IsDebut(void *);
extern "C" int Life_IsDebutWithinWeek(void);
extern "C" s32 AllStar_IsPlayerSelected(u16);
extern "C" s32 Life_GetDaysToStart(s32);
extern "C" s32 Life_HasNextStart(void) {
    u16 id = Life_GetPlayerId();
    s32 n;

    if (Season_IsWinter(Season_GetCalendar()) != 0 || Season_IsCampTime(Season_GetCalendar()) != 0) {
        return 0;
    }
    if (Player_GetCondition(Life_GetPlayerId()) == 6) {
        return 0;
    }
    if (LifeDayFlags_IsDebut(LifeDay_GetFlags()) != 0) {
        return 0;
    }
    if (Life_IsDebutWithinWeek() != 0) {
        return 0;
    }
    if (Season_IsRuleDay(Season_GetCalendar(), 1, Season_GetToday()) != 0 && AllStar_IsPlayerSelected(id) != 0) {
        return 0;
    }
    n = Life_GetDaysToStart(1);
    if (n == -1) {
        return 0;
    }
    if (n == 0) {
        s32 x = fn_1_62B6A4()->vf08(-1);
        s32 y = LifeSeason_GetDayPart();
        if (x == 1 && y == 1) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus reset

u32 lbl_1_bss_1DFD8[2];
