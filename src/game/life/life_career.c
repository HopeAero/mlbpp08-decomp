/* Life, LifeShop and LifeStats. Code from 0x4A0E54 to 0x4A5508 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_player_data_data.h"
#include "game/types.h"
#include "game/life/types.h"
#include "pair.h"
#include "game/match/match_setup.h"
#include "game/life/life_talk_morning.h"
#include "game/season/condition.h"
#include "game/season/player_generator.h"
#include "game/ui/glyph_text.h"
#include "game/life/life_club_offers_panel.h"
#include "game/season/roster_plan.h"
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Life_StepCondition(void);
extern void Life_SetWasInjured(u32);
extern u8 Life_GetConditionSteps(void);
typedef s32 Ret4A1C5C;
extern Ret4A1C5C Life_GetCondition(void);
s32 Life_GetSpouse(void);
extern u16 Life_GetPlayerId(void);
typedef s32 Arg4A1BF4;
extern void Life_SetShownCondition(Arg4A1BF4);
extern void Life_SetCondition(s8);
extern void Life_SetConditionTrend(s8);
extern void Life_SetConditionSteps(s8);
extern u8 Life_GetCareerClubCount(void);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
#pragma force_active reset
typedef struct { u8 pad[0x68BC]; u32 a : 8; u32 f8 : 1; u32 b : 2; u32 f11 : 1; u32 f12 : 1; u32 c : 19; } Fn4A3A10Obj;
typedef struct { u8 pad[0x68C0]; u32 a : 3; u32 f3 : 1; u32 f4 : 1; u32 f5 : 1; u32 c : 26; } Fn4A3E84Obj;
extern u32 *Life_GetFeatFlags(void);
extern s32 Life_GetCareerDonations(void);
extern void Life_AddCareerClub();
extern void Life_SetNickname(s32);
extern void Life_SetMinorsMatches(s32);
void Life_KeepYearRecord(s32, void *);
u8 *Life_GetRetirementData(void);
u8 Life_GetPlayerAge(void);
extern s32 fn_1_4A3D54(void);
extern s32 fn_1_4A3DD4(void);
extern s32 fn_1_4A3D94(void);

extern s8 *gLifePlayer;
typedef struct Rec4A2D2C {
    u32 unk0;
    u16 unk4;
    u16 state;
    u16 unk8;
    u16 unkA;
    u16 unkC;
} Rec4A2D2C;
typedef struct RecLog4A2D2C {
    u8 pad0[0x4ADC];
    u16 count;
    Rec4A2D2C recs[199];
} RecLog4A2D2C;
typedef struct Rec4A2BC4 {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
} Rec4A2BC4;
typedef struct RecLog4A2BC4 {
    u8 pad0[0x1290];
    u16 count;
    u16 pad1292;
    Rec4A2BC4 recs[399];
} RecLog4A2BC4;
typedef struct { u8 pad[0x68BC]; u32 hi : 21; u32 fa : 1; u32 fb : 1; u32 lo : 9; } Fn4A3C34Bits;
typedef struct { u8 pad[0x68BC]; u32 p0 : 6; u32 f6 : 1; u32 pad7 : 1; u32 f8 : 1; u32 f9 : 1; u32 rest : 22; } Fn4A39Bits;
typedef struct { u8 pad[0x68BC]; u32 a : 17; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 1; u32 f : 11; } Fn4A3Flags;

extern void *memset(void *, int, u32);

extern u16 Life_GetRetirementDay(void);
extern s32 Life_GetBabyDueDay(void);

extern u16 Life_GetTitleCount(void);
extern Unk4A2C8C *Life_GetTitleEntry(s32);
typedef struct Rec4A2C3C {
    u32 unk0;
    u16 unk4;
    u8 unk6;
    u8 unk7;
    u8 unk8;
} Rec4A2C3C;
typedef struct RecLog4A2C3C {
    u8 pad0[0x2554];
    u16 count;
    u16 pad2556;
    Rec4A2C3C recs[399];
} RecLog4A2C3C;
typedef struct RecLog4A2CB4 {
    u8 pad0[0x3818];
    u16 count;
    u16 pad381A;
    Rec4A2BC4 recs[399];
} RecLog4A2CB4;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 Life_IsPitcher(void);

const u8 lbl_1_rodata_2DB50[3][5] = { { 2, 3, 4, 5, 6 }, { 2, 1, 0, 7, 6 }, { 0, 0, 0, 0, 0 } };
const u8 lbl_1_rodata_2DB60[8] = { 34, 22, 22, 22, 34, 20, 22, 22 };
const u8 lbl_1_rodata_2DB68[8] = { 8, 8, 0, 8, 8, 8, 0, 8 };
const u8 lbl_1_rodata_2DB70[3][8] = {
    { 20, 14, 10, 14, 20, 18, 14, 18 },
    { 24, 18, 14, 18, 24, 18, 14, 18 },
    { 30, 18, 10, 18, 30, 14, 10, 14 }
};
s32 Life_GetConditionRow(s32 arg0, s32 arg1) {
    u32 row = (u32)lbl_1_rodata_2DB50[arg0];
    row = *(u8 *)(arg1 + row);
    return row;
}
u8 Life_GetConditionMinDays(s32 arg0) {
    return lbl_1_rodata_2DB60[arg0];
}

u8 Life_GetConditionMaxDays(s32 arg0) {
    return lbl_1_rodata_2DB68[arg0];
}

u8 Life_GetConditionDaysByStage(s32 arg0, s32 arg1) {
    return lbl_1_rodata_2DB70[arg0][arg1];
}

s32 Life_CalcCareerStage(u32 arg0, u32 arg1) {
    if (arg0 <= 0x19 && arg1 <= 5) {
        return 0;
    }
    if (arg0 >= 0x1E && arg1 >= 8) {
        return 2;
    }
    return 1;
}

void Life_StartDayCondition(void) {
    extern u32 Life_WasInjured(void);
    extern void LifeDayFlags_SetRecovered(s32, u32);
    Life_SetConditionSteps(2);
    if (Life_WasInjured() != 0 && Player_GetAbsence((void *)Life_GetPlayerId()) != 1) {
        LifeDayFlags_SetRecovered((s32)LifeDay_GetFlags(), 1);
    }
}

/* Works out the form of the MLB Life player for the new day, or shows that he is hurt or resting. */
void Life_UpdateCondition(void) {
    s32 i;
    s32 n;
    s32 r;
    void *q;
    Life_SetWasInjured(0);
    n = Life_GetConditionSteps();
    for (i = 0; i < n; i++) {
        Life_StepCondition();
    }
    r = Player_GetAbsence((void *)Life_GetPlayerId());
    if (r == 0) {
        Life_SetShownCondition(Life_GetCondition());
        q = (void *)Player_FindConditionEntry((void *)Life_GetPlayerId());
        Condition_SetForm((u8 *)q + 4, Life_GetCondition());
    } else if (r == 1) {
        Life_SetShownCondition(6);
        Life_SetWasInjured(1);
    } else if (r == 2) {
        Life_SetShownCondition(5);
    }
}

extern void Life_StepCondition(void);
extern void Life_SetWasInjured(u32);
extern u8 Life_GetConditionSteps(void);
/* Copies the form of the MLB Life player to what the screens show. */
void Life_ShowCondition(void) {
    s32 r = Player_GetAbsence((void *)Life_GetPlayerId());
    if (r == 0) {
        void *q;
        Life_SetShownCondition(Life_GetCondition());
        q = (void *)Player_FindConditionEntry((void *)Life_GetPlayerId());
        Condition_SetForm((u8 *)q + 4, Life_GetCondition());
    } else if (r == 1) {
        Life_SetShownCondition(6);
    } else if (r == 2) {
        Life_SetShownCondition(5);
    }
}

/* Shows the MLB Life player as injured or resting if he is. */
void Life_ShowAbsence(void) {
    s32 r = Player_GetAbsence((void *)Life_GetPlayerId());
    if (r == 1) {
        Life_SetShownCondition(6);
    } else if (r == 2) {
        Life_SetShownCondition(5);
    }
}
typedef struct S4A15E8 {
    u8 p0;
    u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    u8 g0 : 1, g1 : 1, g2 : 6;
    u8 p3[5];
    u8 x;
    u8 p9;
    u8 a;
    u8 b;
    u8 pc[13];
    u8 c;
} S4A15E8;
#pragma dont_inline on
extern void Life_AddConditionDays(s8 arg0);
/* Moves the form of the MLB Life player up or down: by how he played, by chance limits and by his fatigue. */
void Life_StepCondition(void) {
    u8 fn_1_4A1F34(void);
    void fn_1_4A1EE4(s8 arg0);
    u8 Life_GetNextConditionDays(void);
    void Life_AddNextConditionDays(s8 arg0);
    u8 Life_GetConditionDays(void);
    u8 Life_GetConditionDaysPassed(void);
    void Life_SetConditionDaysPassed(s8 arg0);
    void Life_AddConditionDaysPassed(u8 arg0);
    void Life_AddCondition(s8 arg0);
    void Life_SetNextConditionDays(u8 arg0);
    void Life_SetConditionDays(u8 arg0);
    s32 Life_JudgeBatting(void);
    s32 Life_JudgePitching(void);
    u8 Life_GetConditionTrend(void);
    s32 a;
    s32 b;
    u32 hi;
    u32 lo;
    s8 c;
    s32 flag;
    s32 x;
    s32 h;

    a = Life_GetCondition();
    b = ((s32 (*)(void))Life_GetConditionTrend)();
    h = Life_GetConditionRow(b, (u8)a);
    lo = ((s32 (*)(s32))Life_GetConditionMinDays)(h);
    hi = ((s32 (*)(s32))Life_GetConditionMaxDays)(h);
    c = Life_IsPitcher() != 0 ? Life_JudgePitching() : Life_JudgeBatting();
    if (c > 0) {
        if (b == 1) {
            if (a < 3) {
                if (a == 2) {
                    if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
                } else {
                    if (Life_GetConditionDays() < (u8)lo) Life_AddConditionDays(1);
                }
            } else {
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
            }
        } else if (a < 4) {
            switch (a) {
            case 2:
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
                break;
            default:
                if (Life_GetConditionDays() < (u8)lo) Life_AddConditionDays(1);
                break;
            case 3:
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
                break;
            }
        }
    } else if (c < 0) {
        if (b == 1) {
            if (a == 2) {
                if (Life_GetConditionDays() < (u8)lo) Life_AddConditionDays(1);
            } else if (a == 1) {
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
            } else if (a == 0) {
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
            } else if (a >= 3) {
                if (Life_GetConditionDays() < (u8)lo) Life_AddConditionDays(1);
            }
        } else {
            if (a == 2) {
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
            } else if (a == 1) {
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
            } else if (a == 0) {
                if (Life_GetConditionDays() > (u8)hi) Life_AddConditionDays(-1);
            } else if (a == 3) {
                if (Life_GetNextConditionDays() < (u8)lo) {
                    Life_AddNextConditionDays(1);
                } else if (Life_GetConditionDays() < (u8)lo) {
                    Life_AddConditionDays(1);
                }
            } else if (a == 4) {
                if (Life_GetConditionDays() < (u8)lo) Life_AddConditionDays(1);
            }
        }
    }
    Life_AddConditionDaysPassed(1);
    if ((u8)Life_GetConditionDaysPassed() >= (u32)Life_GetConditionDays()) {
        x = Life_GetFatigue();
        flag = 0;
        if (b == 1) {
            if (a == 0) {
                Life_SetCondition(1);
                Life_SetConditionTrend(0);
            } else {
                if ((u8)x >= 75) {
                    if (Life_GetCondition() <= 3) {
                        Life_SetCondition(3);
                        Life_SetConditionTrend(0);
                        flag = 1;
                    } else {
                        Life_AddCondition(-1);
                        if (Life_GetCondition() == 4) Life_SetConditionTrend(0);
                    }
                } else if ((u8)x >= 50) {
                    if (Life_GetCondition() <= 2) {
                        Life_SetCondition(3);
                        Life_SetConditionTrend(0);
                        flag = 1;
                    } else {
                        Life_AddCondition(-1);
                        if (Life_GetCondition() == 0) Life_SetConditionTrend(0);
                    }
                } else if ((u8)x >= 25) {
                    if (Life_GetCondition() <= 1) {
                        Life_SetCondition(2);
                        Life_SetConditionTrend(0);
                        flag = 1;
                    } else {
                        Life_AddCondition(-1);
                        if (Life_GetCondition() == 0) Life_SetConditionTrend(0);
                    }
                } else {
                    Life_AddCondition(-1);
                    if (Life_GetCondition() == 0) Life_SetConditionTrend(0);
                }
                if (flag) ((s32 (*)())LifeDayFlags_SetFormHeld)((void *)((s32 (*)())LifeDay_GetFlags)(), 1);
            }
        } else if (b == 0) {
            if (a == 4) {
                Life_SetCondition(3);
                Life_SetConditionTrend(1);
            } else {
                Life_AddCondition(1);
                if (Life_GetCondition() == 4) Life_SetConditionTrend(1);
            }
        }
        if (fn_1_4A1F34() != 0) {
            fn_1_4A1EE4(-1);
        }
            Life_SetConditionDaysPassed(0);
            Life_SetConditionDays(Life_GetNextConditionDays());
            h = Life_CalcCareerStage(Life_GetPlayerAge(), (u8)Season_GetYearIndex());
            Life_SetNextConditionDays(Life_GetConditionDaysByStage(h, Life_GetConditionRow(((s32 (*)(void))Life_GetConditionTrend)(), (u8)Life_GetCondition())));
    }
}
#pragma dont_inline reset

/* Says if the pitcher of MLB Life had a good or a bad match, for his form. */
s32 Life_JudgePitching(void) {
    S4A15E8 *p = (S4A15E8 *)Life_GetDayPitching();
    s32 f;
    if (!p->f0) return 0;
    if (p->f5) return -1;
    if ((p->a >= 5 && p->b >= 5) || (p->x <= 3 && p->a >= 1 && p->b >= 1) ||
        (p->x <= 9 && p->a >= 3 && p->b >= 3) || (p->x <= 15 && p->a >= 4 && p->b >= 4))
        return -1;
    if ((p->g0 && p->c >= 3 && p->a == 0 && p->b == 0) ||
        (p->g1 && p->c >= 2 && p->a == 0 && p->b == 0) ||
        ((f = p->f4) && p->x >= 0x15 && p->a == 0 && p->b == 0) ||
        (f && p->f6 && p->a <= 1 && p->b <= 1))
        return 1;
    return 0;
}

u8 *Life_GetDayBatting(void);
s32 Life_GetSeasonStat(s32, s16);
/* Says if the batter of MLB Life had a good or a bad match, for his form. */
s32 Life_JudgeBatting(void) {
    u8 *a = Life_GetDayBatting();
    u16 v;
    u16 d;
    s32 diff;
    if (a[0x36] == 0) {
        return 0;
    }
    v = 0;
    d = a[6] - (a[0x10] + a[0xF] + (a[0xD] + a[0xE]));
    if (d != 0) {
        v = Stats_CalcAverage(d, a[7]);
    }
    diff = v - (u16)Life_GetSeasonStat(0xF, (s16)Season_GetYearIndex());
    if ((diff <= -200 && d >= 2) || (v == 0 && d >= 4)) {
        return -1;
    }
    if ((diff >= 150 && d >= 2) || (v == 1000 && d == 1)) {
        return 1;
    }
    return 0;
}

extern void Life_SetConditionDays(u8);
extern void Life_SetNextConditionDays(u8);
#pragma dont_inline on
/* Puts the form of the new MLB Life player in the middle. */
void Life_ResetCondition(void) {
    extern s32 Life_GetConditionRow(s32, s32);
    Life_SetConditionSteps(2);
    Life_SetCondition(2);
    Life_SetShownCondition(2);
    Life_SetConditionTrend(1);
    Condition_SetForm((u8 *)Player_FindConditionEntry((void *)Life_GetPlayerId()) + 4, 2);
    Life_SetConditionDays(Life_GetConditionMinDays(Life_GetConditionRow(1, 2)));
    Life_SetNextConditionDays(Life_GetConditionMinDays(Life_GetConditionRow(1, 1)));
}
#pragma dont_inline reset

#pragma dont_inline on
/* Stores which player is the user's in MLB Life. */
void Life_SetPlayerId(u16 arg0) {
    ((LifePlayerData *)gLifePlayer)->playerId = arg0;
}
#pragma dont_inline reset
/* Tells which player is the user's in MLB Life. */
u16 Life_GetPlayerId(void) {
    return ((LifePlayerData *)gLifePlayer)->playerId;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Adds or takes energy from the player in MLB Life; below zero he gets more worn out. */
void Life_AddEnergy(s8 arg0) {
    s32 r;
    s16 v = arg0 + ((u8 *)gLifePlayer)[4];
    if (v < 0) {
        s16 w = ((u8 *)gLifePlayer)[5] + 1;
        if (w > 100) {
            w = 100;
        }
        r = 0;
        if (w > 0) {
            r = w;
        }
        gLifePlayer[5] = r;
    }
    if (v > 100) {
        v = 100;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[4] = r;
}
/* Sets the energy (vitality) of the MLB Life player. */
void Life_SetEnergy(s8 arg0) {
    gLifePlayer[4] = arg0;
}

/* Tells the energy (vitality) of the MLB Life player, 0 to 100. */
int Life_GetEnergy(void) {
    return ((u8 *)gLifePlayer)[4];
}

/* Adds or takes fatigue from the MLB Life player, 0 to 100. */
void Life_AddFatigue(s8 arg0) {
    s32 r;
    s16 v = (s8)arg0 + ((u8 *)gLifePlayer)[5];
    if (v > 100) {
        v = 100;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[5] = r;
}

/* Sets the fatigue of the MLB Life player. */
void Life_SetFatigue(s8 arg0) {
    gLifePlayer[5] = arg0;
}

/* Tells the fatigue of the MLB Life player, 0 to 100. */
int Life_GetFatigue(void) {
    return ((u8 *)gLifePlayer)[5];
}

void Life_SetNickname(s32 arg0) {
    ((LifePlayerData *)gLifePlayer)->nickname = arg0;
}

/* Tells what kind of player the MLB Life player is. */
int Life_GetNickname(void) {
    return ((LifePlayerData *)gLifePlayer)->nickname;
}

void Life_AddSecondMood(s8 arg0) {
    s32 v = arg0 + ((u8 *)gLifePlayer)[6];
    s32 hi = (v > 0xFF) ? 0xFF : v;
    s32 lo = (hi > 0) ? hi : 0;
    gLifePlayer[6] = lo;
}

void Life_SetSecondMood(u8 arg0) { ((u8 *)gLifePlayer)[6] = arg0; }

/* Raises or lowers how excited the MLB Life player is; music, driving and movies change it. */
void Life_AddMood(s8 arg0) {
    s32 v = arg0 + ((u8 *)gLifePlayer)[7];
    s32 hi = (v > 0xFF) ? 0xFF : v;
    s32 lo = (hi > 0) ? hi : 0;
    ((u8 *)gLifePlayer)[7] = lo;
}

/* Sets how excited the MLB Life player is. */
void Life_SetMood(u8 arg0) { ((u8 *)gLifePlayer)[7] = arg0; }

/* Tells how excited the MLB Life player is. */
u8 Life_GetMood(void) { return ((u8 *)gLifePlayer)[7]; }

/* Adds or takes points of the player rank (D, C, B, A) in MLB Life. */
void Life_AddRankPoints(s8 arg0) {
    s32 v = arg0 + ((u8 *)gLifePlayer)[8];
    s32 hi = (v > 0xFF) ? 0xFF : v;
    s32 lo = (hi > 0) ? hi : 0;
    ((u8 *)gLifePlayer)[8] = lo;
}

/* Tells the points of the player rank in MLB Life. */
u8 Life_GetRankPoints(void) {
    return ((u8 *)gLifePlayer)[8];
}

/* Tells the player rank in MLB Life: 0 is D and 3 is A. */
s32 Life_GetRank(void) {
    u8 v = ((u8 *)gLifePlayer)[8];
    s32 ret;
    if (v < 0x3F) {
        return 0;
    }
    if (v < 0x7E) {
        return 1;
    }
    ret = 3;
    if (v < 0xBD) {
        ret = 2;
    }
    return ret;
}

/* Tells the rank the MLB Life player would have with some more points. */
s32 Life_CalcRankAfter(s8 arg0) {
    u16 v = arg0 + ((u8 *)gLifePlayer)[8];
    u8 w;
    s32 ret;
    if (v > 0xFF) {
        v = 0xFF;
    }
    w = v;
    if (w < 0x3F) {
        return 0;
    }
    if (w < 0x7E) {
        return 1;
    }
    ret = 3;
    if (w < 0xBD) {
        ret = 2;
    }
    return ret;
}

#pragma dont_inline on
/* Notes rank points the MLB Life player will get at the end of the day. */
void Life_AddDayRankPoints(s8 arg0) {
    s32 v = arg0 + ((LifePlayerData *)gLifePlayer)->dayRankPoints;
    s32 hi = (v > 0x7F) ? 0x7F : v;
    s32 lo = (hi > -0x80) ? hi : -0x80;
    ((LifePlayerData *)gLifePlayer)->dayRankPoints = lo;
}
#pragma dont_inline reset

/* Sets the rank points waiting for the end of the day. */
void Life_SetDayRankPoints(s8 arg0) {
    ((LifePlayerData *)gLifePlayer)->dayRankPoints = arg0;
}

/* Tells the rank points waiting for the end of the day. */
u8 Life_GetDayRankPoints(void) {
    return ((LifePlayerData *)gLifePlayer)->dayRankPoints;
}

/* Sets the form of the MLB Life player the screens show. */
void Life_SetShownCondition(Arg4A1BF4 arg0) {
    gLifePlayer[9] = arg0;
}

/* Tells the form of the MLB Life player the screens show. */
u8 Life_GetShownCondition(void) {
    return ((u8 *)gLifePlayer)[9];
}

/* Moves the form of the MLB Life player one step. */
void Life_AddCondition(s8 arg0) {
    s32 r;
    s32 v = (s8)(arg0 + gLifePlayer[0xA]);
    if (v > 4) {
        v = 4;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[0xA] = r;
}

/* Sets the form of the MLB Life player. */
void Life_SetCondition(s8 arg0) {
    gLifePlayer[0xA] = arg0;
}

/* Tells the form of the MLB Life player: 0 the best, 4 the worst. */
Ret4A1C5C Life_GetCondition(void) {
    return ((u8 *)gLifePlayer)[0xA];
}

/* Sets if the form of the MLB Life player is going up or down. */
void Life_SetConditionTrend(s8 arg0) {
    gLifePlayer[0xB] = arg0;
}

/* Tells if the form of the MLB Life player is going up or down. */
u8 Life_GetConditionTrend(void) {
    return ((u8 *)gLifePlayer)[0xB];
}

void Life_SetConditionSteps(s8 arg0) {
    gLifePlayer[0xC] = arg0;
}

u8 Life_GetConditionSteps(void) {
    return ((u8 *)gLifePlayer)[0xC];
}

void Life_AddConditionDaysPassed(u8 arg0) {
    ((u8 *)gLifePlayer)[0xD] += arg0;
}

void Life_SetConditionDaysPassed(s8 arg0) {
    gLifePlayer[0xD] = arg0;
}

u8 Life_GetConditionDaysPassed(void) {
    return ((u8 *)gLifePlayer)[0xD];
}

void Life_AddConditionDays(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0xE];
    s32 hi = (v > 0xFF) ? 0xFF : v;
    s32 lo = (hi > 0) ? hi : 0;
    gLifePlayer[0xE] = lo;
}

/* Sets how many days the present form of the MLB Life player lasts. */
void Life_SetConditionDays(u8 arg0) {
    gLifePlayer[0xE] = arg0;
}

/* Tells how many days the present form of the MLB Life player lasts. */
u8 Life_GetConditionDays(void) {
    return gLifePlayer[0xE];
}

void Life_AddNextConditionDays(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0xF];
    s32 hi = (v > 0xFF) ? 0xFF : v;
    s32 lo = (hi > 0) ? hi : 0;
    gLifePlayer[0xF] = lo;
}

void Life_SetNextConditionDays(u8 arg0) {
    gLifePlayer[0xF] = arg0;
}

u8 Life_GetNextConditionDays(void) {
    return ((u8 *)gLifePlayer)[0xF];
}

/* Adds days in which the MLB Life player recovers 5 more energy. */
void Life_AddRecoveryDays(s8 arg0) {
    s32 r;
    s16 v = (s8)arg0 + ((u8 *)gLifePlayer)[0x10];
    if (v > 6) {
        v = 6;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[0x10] = r;
}

/* Tells the days left of the bigger recovery (5 more energy). */
u8 Life_GetRecoveryDays(void) {
    return *((u8 *)gLifePlayer + 0x10);
}

/* Adds days in which the MLB Life player recovers 2 more energy, from the garlic supplement. */
void Life_AddGarlicDays(s8 arg0) {
    s32 r;
    s16 v = (s8)arg0 + ((u8 *)gLifePlayer)[0x11];
    if (v > 6) {
        v = 6;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[0x11] = r;
}

/* Tells the days left of the garlic supplement. */
u8 Life_GetGarlicDays(void) {
    return ((u8 *)gLifePlayer)[0x11];
}

/* Adds days in which practice gives the MLB Life player more experience, for one of three kinds of bonus. */
void Life_AddPracticeBonusDays(s32 arg0, s8 arg1) {
    s32 r;
    s16 v = arg1 + (u8)gLifePlayer[arg0 + 0x94];
    if (v > 10) {
        v = 10;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk94)] = r;
}

/* Tells the days left of one of the three practice bonuses. */
u8 Life_GetPracticeBonusDays(s32 arg0) { return gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk94)]; }

/* Adds days in which the MLB Life player gets hurt less, for one of three strengths. */
void Life_AddInjuryGuardDays(s32 arg0, s8 arg1) {
    s32 r;
    s16 v = arg1 + (u8)gLifePlayer[arg0 + 0x97];
    if (v > 10) {
        v = 10;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk97)] = r;
}

/* Tells the days left of one of the three protections against injuries. */
u8 Life_GetInjuryGuardDays(s32 arg0) { return gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk97)]; }

void fn_1_4A1EE4(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0x12];
    s32 hi = (v > 0xFF) ? 0xFF : v;
    s32 lo = (hi > 0) ? hi : 0;
    gLifePlayer[0x12] = lo;
}

void fn_1_4A1F24(s8 arg0) {
    gLifePlayer[0x12] = arg0;
}

u8 fn_1_4A1F34(void) {
    return ((u8 *)gLifePlayer)[0x12];
}

/* Counts the medicines the MLB Life player took today. */
void Life_AddMedicineCount(u8 arg0) {
    ((u8 *)gLifePlayer)[0x13] += arg0;
}

/* Sets how many medicines the MLB Life player took today. */
void Life_SetMedicineCount(s32 arg0) {
    ((u8 *)gLifePlayer)[0x13] = arg0;
}

/* Tells how many medicines the MLB Life player took today. */
u8 Life_GetMedicineCount(void) {
    return ((u8 *)gLifePlayer)[0x13];
}

void Life_AddMinorsMatches(s32 arg0) {
    ((LifePlayerData *)gLifePlayer)->minorsMatches += arg0;
}

void Life_SetMinorsMatches(s32 arg0) { ((LifePlayerData *)gLifePlayer)->minorsMatches = arg0; }

u8 Life_GetMinorsMatches(void) {
    return ((LifePlayerData *)gLifePlayer)->minorsMatches;
}

void Life_AddSponsorGearCount(s32 arg0) { ((u8 *)gLifePlayer)[0x16] += arg0; }

void Life_SetSponsorGearCount(u8 arg0) { ((u8 *)gLifePlayer)[0x16] = arg0; }

u8 Life_GetSponsorGearCount(void) { return ((u8 *)gLifePlayer)[0x16]; }

void Life_AddRoutineDays1(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0x18];
    s32 hi = (v > 0x7F) ? 0x7F : v;
    s32 lo = (hi > -0x7F) ? hi : -0x7F;
    ((LifePlayerData *)gLifePlayer)->routineDays1 = lo;
}

u8 Life_GetRoutineDays1(void) {
    return ((LifePlayerData *)gLifePlayer)->routineDays1;
}

void Life_AddRoutineDays2(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0x19];
    s32 hi = (v > 0x7F) ? 0x7F : v;
    s32 lo = (hi > -0x7F) ? hi : -0x7F;
    ((LifePlayerData *)gLifePlayer)->routineDays2 = lo;
}

u8 Life_GetRoutineDays2(void) {
    return ((LifePlayerData *)gLifePlayer)->routineDays2;
}

void Life_AddRoutineDays3(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0x1A];
    s32 hi = (v > 0x7F) ? 0x7F : v;
    s32 lo = (hi > -0x7F) ? hi : -0x7F;
    ((LifePlayerData *)gLifePlayer)->routineDays3 = lo;
}

u8 Life_GetRoutineDays3(void) {
    return ((LifePlayerData *)gLifePlayer)->routineDays3;
}

void Life_AddRoutineDays4(s8 arg0) {
    s16 v = arg0 + (u8)gLifePlayer[0x1B];
    s32 hi = (v > 0x7F) ? 0x7F : v;
    s32 lo = (hi > -0x7F) ? hi : -0x7F;
    ((LifePlayerData *)gLifePlayer)->routineDays4 = lo;
}

u8 Life_GetRoutineDays4(void) {
    return ((LifePlayerData *)gLifePlayer)->routineDays4;
}

void fn_1_4A212C(u8 arg0) { ((LifePlayerData *)gLifePlayer)->unk1C = arg0; }

void fn_1_4A213C(s32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->unk70 = v;
}

void Life_AddRenewalOffers(u8 arg0) { ((u8 *)gLifePlayer)[0x14] += arg0; }

void Life_SetRenewalOffers(u8 arg0) { ((u8 *)gLifePlayer)[0x14] = arg0; }

u8 Life_GetRenewalOffers(void) { return ((u8 *)gLifePlayer)[0x14]; }

/* Adds or takes money from the MLB Life player and keeps the total earned and spent this month. */
void Life_AddMoney(s32 arg0) {
    s32 v = arg0 + ((LifePlayerData *)gLifePlayer)->money;
    ((LifePlayerData *)gLifePlayer)->money = (v < 9999999) ? v : 9999999;
    if (arg0 > 0) {
        u32 w = arg0 + (u32)((LifePlayerData *)gLifePlayer)->monthIncome;
        ((LifePlayerData *)gLifePlayer)->monthIncome = (w < 9999999) ? w : 9999999;
    } else if (arg0 < 0) {
        u32 w = -arg0 + (u32)((LifePlayerData *)gLifePlayer)->monthExpenses;
        *(u32 *)&((LifePlayerData *)gLifePlayer)->monthExpenses = (w < 9999999) ? w : 9999999;
    }
}

/* Sets the money of the MLB Life player. */
void Life_SetMoney(s32 arg0) {
    ((LifePlayerData *)gLifePlayer)->money = (arg0 < 9999999) ? arg0 : 9999999;
}

/* Tells the money of the MLB Life player, in hundreds of dollars. */
s32 Life_GetMoney(void) { return ((LifePlayerData *)gLifePlayer)->money; }

/* Sets the yearly salary of the MLB Life player. */
void Life_SetSalary(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->salary = v;
}

/* Tells what the player earns in MLB Life. */
u32 Life_GetSalary(void) { return (u32)((LifePlayerData *)gLifePlayer)->salary; }

/* Sets the salary the MLB Life player will have next year. */
void Life_SetNextSalary(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->nextSalary = v;
}

/* Tells the salary the MLB Life player will have next year. */
u32 Life_GetNextSalary(void) { return (u32)((LifePlayerData *)gLifePlayer)->nextSalary; }

/* Adds a month's pay to what the MLB Life player was paid this year. */
void Life_AddYearEarnings(u32 arg0) {
    u32 sum = arg0 + (u32)((LifePlayerData *)gLifePlayer)->yearEarnings;
    ((LifePlayerData *)gLifePlayer)->yearEarnings = (sum < 9999999) ? sum : 9999999;
}

/* Sets what the MLB Life player was paid this year. */
void Life_SetYearEarnings(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->yearEarnings = v;
}

/* Tells what the MLB Life player was paid this year. */
u32 Life_GetYearEarnings(void) { return (u32)((LifePlayerData *)gLifePlayer)->yearEarnings; }

/* Adds a year's salary to what the MLB Life player has earned in his career. */
void Life_AddCareerEarnings(u32 arg0) {
    u32 *p = (u32 *)&((LifePlayerData *)gLifePlayer)->unk58;
    u32 sum = arg0 + *p;
    *p = sum < 9999999 ? sum : 9999999;
}

/* Sets the tax the MLB Life player pays over the year. */
void Life_SetYearTax(s32 arg0) { ((LifePlayerData *)gLifePlayer)->yearTax = arg0; }

void Life_AddShopSpending(s32 arg0) {
    u32 *p = (u32 *)&((LifePlayerData *)gLifePlayer)->unk64;
    u32 sum = arg0 + *p;
    *p = sum < 9999999 ? sum : 9999999;
}

u32 Life_GetShopSpending(void) { return ((u32 *)gLifePlayer)[0x64 / 4]; }

/* Adds a donation to the totals of the year and of the career. */
void Life_AddDonation(s32 arg0) {
    u32 sum = arg0 + (u32)((LifePlayerData *)gLifePlayer)->yearDonations;
    ((LifePlayerData *)gLifePlayer)->yearDonations = (sum < 9999999) ? sum : 9999999;
    sum = arg0 + (u32)((LifePlayerData *)gLifePlayer)->unk60;
    ((LifePlayerData *)gLifePlayer)->unk60 = (sum < 9999999) ? sum : 9999999;
}

/* Sets what the MLB Life player donated this year. */
void Life_SetYearDonations(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->yearDonations = v;
}

/* Tells what the MLB Life player donated this year. */
u32 Life_GetYearDonations(void) { return (u32)((LifePlayerData *)gLifePlayer)->yearDonations; }

/* Tells what the MLB Life player donated in his career. */
s32 Life_GetCareerDonations(void) { return ((s32 *)gLifePlayer)[0x60 / 4]; }

/* Sets what the MLB Life player promised to donate for: hits, homers, RBIs, wins, holds or saves. */
void Life_SetPledgeKind(s32 arg0) { ((u8 *)gLifePlayer)[0x15] = arg0; }

/* Tells what the MLB Life player promised to donate for. */
u8 Life_GetPledgeKind(void) { return ((u8 *)gLifePlayer)[0x15]; }

/* Sets how much the MLB Life player promised to donate each time. */
void Life_SetPledgeAmount(u16 arg0) { ((LifePlayerData *)gLifePlayer)->pledgeAmount = arg0; }

/* Tells how much the MLB Life player promised to donate each time. */
u16 Life_GetPledgeAmount(void) { return ((LifePlayerData *)gLifePlayer)->pledgeAmount; }

/* Sets what the MLB Life player pays each month for his house. */
void Life_SetHousePayment(s32 arg0) { ((LifePlayerData *)gLifePlayer)->housePayment = arg0; }

/* Tells what the MLB Life player pays each month for his house. */
u16 Life_GetHousePayment(void) { return ((LifePlayerData *)gLifePlayer)->housePayment; }

/* Sets how many payments of the house are left. */
void Life_SetHouseMonthsLeft(u16 arg0) {
    ((LifePlayerData *)gLifePlayer)->houseMonthsLeft = arg0;
}

/* Tells how many payments of the house are left. */
u16 Life_GetHouseMonthsLeft(void) { return ((LifePlayerData *)gLifePlayer)->houseMonthsLeft; }

/* Works out what the MLB Life player is paid each month. */
u32 Life_CalcMonthPay(void) {
    u8 *p = (u8 *)gLifePlayer;
    return (*(u32 *)(p + OFFSET_OF(LifePlayerData, salary)) - *(u32 *)(p + OFFSET_OF(LifePlayerData, yearTax))) / 12;
}

/* Works out the pay of January, which also carries what is left of the division by twelve. */
u32 Life_CalcJanuaryPay(void) {
    u8 *p = (u8 *)gLifePlayer;
    u32 q = (*(u32 *)(p + OFFSET_OF(LifePlayerData, salary)) - *(u32 *)(p + OFFSET_OF(LifePlayerData, yearTax))) / 12;
    return q + *(u32 *)(p + OFFSET_OF(LifePlayerData, salary)) % 12;
}

/* Sets what the MLB Life player earned this month. */
void Life_SetMonthIncome(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->monthIncome = v;
}

/* Tells what the MLB Life player earned this month. */
u32 Life_GetMonthIncome(void) {
    return (u32)((LifePlayerData *)gLifePlayer)->monthIncome;
}

/* Sets what the MLB Life player spent this month. */
void Life_SetMonthExpenses(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    *(u32 *)&((LifePlayerData *)gLifePlayer)->monthExpenses = v;
}

/* Tells what the MLB Life player spent this month. */
void *Life_GetMonthExpenses(void) {
    return ((LifePlayerData *)gLifePlayer)->monthExpenses;
}

/* Adds or takes fans from the MLB Life player. */
void Life_AddFans(s32 arg0) {
    s32 *p = (s32 *)&((LifePlayerData *)gLifePlayer)->fanCount;
    s32 v = arg0 + *p;
    s32 r;
    if ((u32)v > 9999999) v = 9999999;
    r = 0;
    if (v > 0) r = v;
    *p = r;
}

/* Sets how many fans the MLB Life player has. */
void Life_SetFanCount(u32 arg0) {
    u32 v = 9999999;
    if (arg0 < v) v = arg0;
    ((LifePlayerData *)gLifePlayer)->fanCount = v;
}

/* Tells how many fans the MLB Life player has. */
u32 Life_GetFanCount(void) { return (u32)((LifePlayerData *)gLifePlayer)->fanCount; }

void Life_SetBabyDueDay(u32 arg0) { ((LifePlayerData *)gLifePlayer)->babyDueDay = arg0; }

s32 Life_GetBabyDueDay(void) { return ((LifePlayerData *)gLifePlayer)->babyDueDay; }

void Life_SetLastPitchDay(s16 arg0) { ((LifePlayerData *)gLifePlayer)->lastPitchDay = arg0; }

u16 Life_GetLastPitchDay(void) { return ((LifePlayerData *)gLifePlayer)->lastPitchDay; }

/* Sets the day of the last match: the first one at home in September. */
void Life_SetRetirementDay(u16 arg0) { ((LifePlayerData *)gLifePlayer)->retirementDay = arg0; }

/* Tells the day of the last match before retiring, 0 if there is none. */
u16 Life_GetRetirementDay(void) { return ((LifePlayerData *)gLifePlayer)->retirementDay; }

/* Counts one more day of marriage of the MLB Life player. */
void Life_AddMarriedDays(u16 arg0) { ((LifePlayerData *)gLifePlayer)->unk30 += arg0; }

/* Sets how the MLB Life player grows with age: early, normal or late. */
void Life_SetGrowthType(u8 arg0) { ((LifePlayerData *)gLifePlayer)->growthType = arg0; }

/* Tells how the MLB Life player grows with age. */
u8 Life_GetGrowthType(void) { return ((LifePlayerData *)gLifePlayer)->growthType; }

void Life_SetBatterType(u8 arg0) { ((LifePlayerData *)gLifePlayer)->batterType = arg0; }

/* Sets the type chosen for the new player of MLB Life. */
void Life_SetPitcherType(u8 arg0) { ((LifePlayerData *)gLifePlayer)->pitcherType = arg0; }

u8 Life_GetBatterType(void) { return ((LifePlayerData *)gLifePlayer)->batterType; }

/* Tells the type chosen for the new player of MLB Life. */
u8 Life_GetPitcherType(void) { return ((LifePlayerData *)gLifePlayer)->pitcherType; }

/* Sets the round in which the MLB Life player was drafted. */
void Life_SetDraftRound(u8 arg0) { ((LifePlayerData *)gLifePlayer)->draftRound = arg0; }

/* Tells the round in which the MLB Life player was drafted, 0 is the first. */
u8 Life_GetDraftRound(void) { return ((LifePlayerData *)gLifePlayer)->draftRound; }

void Life_SetSchool(u8 arg0) { ((LifePlayerData *)gLifePlayer)->school = arg0; }

u8 Life_GetSchool(void) { return ((LifePlayerData *)gLifePlayer)->school; }

/* Sets the hobby chosen for the new player of MLB Life. */
void Life_SetHobby(s32 arg0) { ((LifePlayerData *)gLifePlayer)->hobby = arg0; }

/* Tells the hobby chosen for the new player of MLB Life. */
s32 Life_GetHobby(void) { return ((LifePlayerData *)gLifePlayer)->hobby; }

/* Sets the house where the MLB Life player lives. */
void Life_SetHouse(s32 arg0) { ((LifePlayerData *)gLifePlayer)->house = arg0; }

/* Tells the house where the MLB Life player lives. */
s32 Life_GetHouse(void) { return ((LifePlayerData *)gLifePlayer)->house; }

/* Sets which agent works for the MLB Life player. */
void Life_SetAgent(s16 arg0) { ((LifePlayerData *)gLifePlayer)->agent = arg0; }

/* Tells which agent works for the MLB Life player. */
u16 Life_GetAgent(void) { return ((LifePlayerData *)gLifePlayer)->agent; }

/* Sets who the wife of the MLB Life player is. */
void Life_SetSpouse(s32 arg0) { ((LifePlayerData *)gLifePlayer)->spouse = arg0; }

/* Tells who the wife of the MLB Life player is, 0 if he is single. */
s32 Life_GetSpouse(void) { return ((LifePlayerData *)gLifePlayer)->spouse; }

/* Sets who the MLB Life player is going to marry. */
void Life_SetFiancee(s32 arg0) { ((LifePlayerData *)gLifePlayer)->fiancee = arg0; }

/* Tells who the MLB Life player is going to marry, 0 if nobody. */
s32 Life_GetFiancee(void) { return ((LifePlayerData *)gLifePlayer)->fiancee; }

/* Sets which girl was invited to watch the match. */
void Life_SetMatchGuest(s32 arg0) { ((LifePlayerData *)gLifePlayer)->matchGuest = arg0; }

/* Tells which girl was invited to watch the match. */
u16 Life_GetMatchGuest(void) { return ((LifePlayerData *)gLifePlayer)->matchGuest; }

/* Marks a girl as the girlfriend of the MLB Life player. */
void Life_StartDating(s32 arg0) {
    u8 *p = (u8 *)gLifePlayer + ((arg0 - 6) << 2);
    *(u32 *)(p + OFFSET_OF(LifePlayerData, items6764[6])) |= 0x20000;
}

#pragma push
#pragma ppc_iro_level 0
/* Tells if a girl is the girlfriend of the MLB Life player. */
u32 Life_IsDating(s32 arg0) {
    if (arg0 < 6 || arg0 > 11) {
        return 0;
    }
    return (*(u32 *)((u8 *)gLifePlayer + ((arg0 - 6) << 2) + OFFSET_OF(LifePlayerData, items6764[6])) >> 17) & 1;
}
#pragma pop
void Life_StoreWantedOrder(void *arg0_) {
    u8 arg0 = (u8)arg0_; ((u8 *)gLifePlayer)[0x17] = arg0; }

/* Tells where in the order the MLB Life player asked to bat. */
u8 Life_GetWantedOrder(void) { return ((u8 *)gLifePlayer)[0x17]; }

void Life_SetTrait(s32 arg0, u8 arg1) { gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk9A)] = arg1; }

/* Tells one of the two traits chosen for the new player of MLB Life. */
u8 Life_GetTrait(s32 arg0) { return gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk9A)]; }

/* Stores the trait chosen in the third question about the new player. */
void Life_SetLastTrait(s32 arg0, u8 arg1) { gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk9C)] = arg1; }

/* Tells the trait chosen in the third question about the new player. */
u8 Life_GetLastTrait(s32 arg0) { return gLifePlayer[arg0 + OFFSET_OF(LifePlayerData, unk9C)]; }

/* Sets how many of a medicine are left in the shop. */
void LifeShop_SetMedicineStock(s32 arg0, s32 arg1) { u8 i = arg0 - 1; ((LifePlayerData *)gLifePlayer)->unk9D[i] = arg1; }

/* Tells how many of a medicine are left in the shop. */
u8 LifeShop_GetMedicineStock(u8 arg0) { u8 i = arg0 - 1; return ((LifePlayerData *)gLifePlayer)->unk9D[i]; }

/* Sets the level of a hobby skill. */
void Life_SetSkillLevel(s32 arg0, u8 arg1) { *(u8 *)((u8 *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, objAE[2])) = arg1; }

/* Tells the experience of a hobby skill towards the next level. */
u16 Life_GetSkillExp(s32 arg0) { return *(u16 *)((u8 *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, objAE)); }

/* Tells the level of a hobby skill: golf, fishing, culture, video games, darts, chess, style or drinking. */
u8 Life_GetSkillLevel(s32 arg0) { return *(u8 *)((u8 *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, objAE[2])); }

#pragma function_align 4
/* Adds experience to a hobby skill and raises or lowers its level; tells if it changed. */
s32 Life_AddSkillExp(s32 arg0, s16 arg1)
{
    u8 *p = (u8 *)gLifePlayer + arg0 * 4;
    u8 level = p[OFFSET_OF(LifePlayerData, objAE[2])];
    s32 carry = 0;
    arg1 = (s16)(arg1 + *(u16 *)(p + OFFSET_OF(LifePlayerData, objAE)));
    if (arg1 > 0xFF) {
        while (arg1 >= 0xFF) {
            carry++;
            if (level + (s8)carry >= 6) {
                arg1 = 0xFF;
                break;
            }
            arg1 = (s16)(arg1 - 0xFF);
        }
    } else if (arg1 < 0) {
        while (arg1 <= 0xFF) {
            carry--;
            if (level + (s8)carry <= 0) {
                arg1 = 0;
                break;
            }
            arg1 = (s16)(arg1 + 0xFF);
        }
    }
    *(s16 *)(p + OFFSET_OF(LifePlayerData, objAE)) = arg1;
    p[OFFSET_OF(LifePlayerData, objAE[2])] = p[OFFSET_OF(LifePlayerData, objAE[2])] + carry;
    if (p[OFFSET_OF(LifePlayerData, objAE[2])] >= 6) {
        p[OFFSET_OF(LifePlayerData, objAE[2])] = 6;
    }
    return p[OFFSET_OF(LifePlayerData, objAE[2])] != level;
}
#pragma function_align reset

/* Gives the experience the MLB Life player has in each ability. */
void *Life_GetAbilityExp(void) { return (((LifePlayerData *)gLifePlayer)->lifePlayerData1070); }

/* Gives the experience won today, before it is added to the abilities. */
void *Life_GetDayExp(void) { return (((LifePlayerData *)gLifePlayer)->lifePlayerData1112); }

/* Gives how far each ability of the MLB Life player can grow or fall. */
void *Life_GetGrowthLimits(void) { return (((LifePlayerData *)gLifePlayer)->lifePlayerData11B4); }

void *Life_GetPracticeRecord(s32 arg0) { return (char *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, lifePlayerData11B4[22]); }

/* Gives the notes about one of the six girls of MLB Life. */
void *Life_GetGirlRecord(s32 arg0) { return (char *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, items6764[6]); }

/* Gives the marks of the feats that already gave rank points. */
u32 *Life_GetFeatFlags(void) { return (u32 *)&((LifePlayerData *)gLifePlayer)->items6764[6].unk18; }

typedef union {
    Fn4A2A60Obj fields;
    u8 bytes[0xB0];
} LifeNewPlayer;
extern LifeNewPlayer gLifeNewPlayer;
/* Gives the player being made to start MLB Life. */
u8 *Life_GetNewPlayer(void) {
    return gLifeNewPlayer.bytes;
}

extern void *memset(void *, int, unsigned long);
/* Empties the player being made to start MLB Life. */
void Life_ClearNewPlayer(void) {
    memset(gLifeNewPlayer.bytes, 0, sizeof(gLifeNewPlayer.bytes));
    gLifeNewPlayer.fields.a4C_16 = 3;
    gLifeNewPlayer.fields.a54_0 = 0xF6;
    gLifeNewPlayer.fields.a4C_19 = 3;
    gLifeNewPlayer.fields.a80_20 = 0x7C5;
    gLifeNewPlayer.fields.a84_0 = 1;
    gLifeNewPlayer.fields.a84_4 = 1;
    gLifeNewPlayer.fields.a5C_22 = 1;
    PackedPlayer_SetPitchType(&gLifeNewPlayer, 1, 1);
    gLifeNewPlayer.fields.a68_20 = 0;
    gLifeNewPlayer.fields.a6C_0 = 0;
    gLifeNewPlayer.fields.a6C_8 = 1;
    gLifeNewPlayer.fields.a6C_12 = 1;
    gLifeNewPlayer.fields.a6C_16 = 1;
    gLifeNewPlayer.fields.a6C_20 = 1;
    gLifeNewPlayer.fields.a78_6 = 0x50;
    ((Flags4ADD94 *)&gLifeNewPlayer.fields.pad60[1])->a78_14 = 0;
    gLifeNewPlayer.fields.a68_23 = 1;
    ((Flags4ADD94 *)&gLifeNewPlayer.fields.pad60[1])->a78_22 = 0;
}

/* Gives the record of the wife or of a child. */
s32 *Life_GetFamilyMember(s32 arg0) { return (s32 *)&((LifePlayerData *)gLifePlayer)->items6764[arg0]; }

u8 Life_GetCareerClubCount(void) { return ((LifePlayerData *)gLifePlayer)->careerClubCount; }

void Life_AddCareerClub(u32 arg0) {
    u8 *base = (u8 *)gLifePlayer;
    if (base[OFFSET_OF(LifePlayerData, careerClubCount)] < 0xC) {
        ((u32 *)(base + 0x125C))[base[OFFSET_OF(LifePlayerData, careerClubCount)]++] = arg0;
    }
}

u32 Life_GetCareerClub(s32 arg0) { return ((LifePlayerData *)gLifePlayer)->unk125C[arg0]; }

/* Tells how many entries the history of the career has. */
u16 Life_GetHistoryCount(void) { return ((LifePlayerData *)gLifePlayer)->historyCount; }

/* Adds an entry to the history of the MLB Life career, up to 399. */
void Life_AddHistoryEntry(Rec4A2BC4 *__restrict arg0) {
    RecLog4A2BC4 *log = (RecLog4A2BC4 *)gLifePlayer;
    if (log->count < 399) {
        Rec4A2BC4 *__restrict rec = &log->recs[log->count++];
        rec->unk0 = arg0->unk0;
        rec->unk4 = arg0->unk4;
        rec->unk6 = arg0->unk6;
        rec->unk8 = arg0->unk8;
        rec->unkA = arg0->unkA;
    }
}

/* Gives one entry of the history of the career in MLB Life. */
void *Life_GetHistoryEntry(s32 arg0) { return gLifePlayer + arg0 * 12 + OFFSET_OF(LifePlayerData, obj1294); }

/* Tells how many titles and awards the MLB Life player has won. */
u16 Life_GetTitleCount(void) { return ((LifePlayerData *)gLifePlayer)->titleCount; }

/* Adds an entry to the list of titles and awards, up to 399. */
void Life_AddTitleEntry(Rec4A2C3C *__restrict arg0) {
    RecLog4A2C3C *log = (RecLog4A2C3C *)gLifePlayer;
    if (log->count < 399) {
        Rec4A2C3C *__restrict rec = &log->recs[log->count++];
        rec->unk0 = arg0->unk0;
        rec->unk4 = arg0->unk4;
        rec->unk6 = arg0->unk6;
        rec->unk7 = arg0->unk7;
        rec->unk8 = arg0->unk8;
    }
}

/* Gives one entry of the list of titles and awards. */
Unk4A2C8C *Life_GetTitleEntry(s32 arg0) { return (Unk4A2C8C *)(gLifePlayer + arg0 * 12 + OFFSET_OF(LifePlayerData, obj2558)); }

/* Tells how many rumours have been heard in MLB Life. */
u16 Life_GetRumorCount(void) { return ((LifePlayerData *)gLifePlayer)->rumorCount; }

/* Adds an entry to the list of rumours, up to 399. */
void Life_AddRumorEntry(Rec4A2BC4 *__restrict arg0) {
    RecLog4A2CB4 *log = (RecLog4A2CB4 *)gLifePlayer;
    if (log->count < 399) {
        Rec4A2BC4 *__restrict rec = &log->recs[log->count++];
        rec->unk0 = arg0->unk0;
        rec->unk4 = arg0->unk4;
        rec->unk6 = arg0->unk6;
        rec->unk8 = arg0->unk8;
        rec->unkA = arg0->unkA;
    }
}

/* Gives one entry of the list of rumours. */
void *Life_GetRumorEntry(s32 arg0) { return (u8 *)gLifePlayer + arg0 * 0xC + OFFSET_OF(LifePlayerData, obj381C); }

u16 Life_GetGoalCount(void) { return ((LifePlayerData *)gLifePlayer)->goalCount; }

void Life_AddGoalEntry(Rec4A2D2C *__restrict arg0) {
    RecLog4A2D2C *log = (RecLog4A2D2C *)gLifePlayer;
    if (log->count < 199) {
        Rec4A2D2C *__restrict rec = &log->recs[log->count++];
        rec->unk0 = arg0->unk0;
        rec->unk4 = arg0->unk4;
        rec->state = arg0->state;
        rec->unk8 = arg0->unk8;
        rec->unkA = arg0->unkA;
        rec->unkC = arg0->unkC;
    }
}

void *Life_GetGoalEntry(s32 arg0) { return (&((LifePlayerData *)gLifePlayer)->unk4AE0[arg0]); }

/* Puts an article in one of the nine places the MLB Life player wears. */
void Life_SetEquippedItem(s32 arg0, U16Pair *__restrict arg1) {
    u16 *__restrict d = (u16 *)((u8 *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, obj5760));
    d[0] = arg1->a;
    d[1] = arg1->b;
}

/* Gives the article in one of the nine places the MLB Life player wears. */
void *Life_GetEquippedItem(s32 arg0) { return (u8 *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, obj5760); }

/* Empties one of the nine places the MLB Life player wears. */
void Life_ClearEquippedItem(s32 arg0) {
    u8 *e = (u8 *)gLifePlayer + arg0 * 4;
    *(u16 *)(e + OFFSET_OF(LifePlayerData, obj5760)) = 0;
    *(u16 *)(e + OFFSET_OF(LifePlayerData, obj5760[2])) = 0;
}

/* Gives an article kept at home in MLB Life. */
u16 *Life_GetHomeItem(s32 arg0) { return (u16 *)(gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, obj5784)); }

/* Puts an article in one of the 80 places at home. */
void Life_SetHomeItem(s32 arg0, U16Pair *__restrict arg1) {
    u16 *__restrict d = (u16 *)((u8 *)gLifePlayer + arg0 * 4 + OFFSET_OF(LifePlayerData, obj5784));
    d[0] = arg1->a;
    d[1] = arg1->b;
}
typedef struct Pair4A2E { u16 a, b; } Pair4A2E;
typedef struct Work4A2E { u8 pad[0x5784]; Pair4A2E entry[80]; } Work4A2E;
/* Takes a pair out of the list of 80 and moves the ones after it one place back. */
void Life_RemoveHomeItem(s32 place) {
    s32 i;
    Work4A2E *work = (Work4A2E *)gLifePlayer;
    work->entry[place].a = 0;
    work->entry[place].b = 0;
    for (i = place; i < 79; i++) {
        Pair4A2E *from = &((Work4A2E *)gLifePlayer)->entry[i + 1];
        Pair4A2E *to = &((Work4A2E *)gLifePlayer)->entry[i];
        to->a = from->a;
        to->b = from->b;
    }
    work = (Work4A2E *)gLifePlayer;
    work->entry[79].a = 0;
    work->entry[79].b = 0;
}

typedef struct Pair4A30 { u16 a, b; } Pair4A30;
typedef struct Work4A30 { u8 pad[0x5784]; Pair4A30 entry[80]; } Work4A30;
/* How many of the 80 places are taken. */
s32 Life_CountHomeItems(void) {
    s32 i;
    s32 count = 0;
    Work4A30 *work = (Work4A30 *)gLifePlayer;
    for (i = 0; i < 80; i++) {
        if (work->entry[i].a != 0) count++;
    }
    return count;
}

typedef struct Pair4A31 { u16 a, b; } Pair4A31;
typedef struct Work4A31 { u8 pad[0x5784]; Pair4A31 entry[80]; } Work4A31;
/* Writes a pair in the first free place of the list of 80; 0 when it is full. */
s32 Life_AddHomeItem(const Pair4A31 *__restrict pair) {
    Work4A31 *work = (Work4A31 *)gLifePlayer;
    s32 i;
    for (i = 0; i < 80; i++) {
        if (work->entry[i].a == 0) {
            Pair4A31 *__restrict to = &work->entry[i];
            to->a = pair->a;
            to->b = pair->b;
            return 1;
        }
    }
    return 0;
}

/* Gives one of the six cars of the MLB Life player. */
u8 *Life_GetCar(s32 arg0) { return (u8 *)gLifePlayer + arg0 * 8 + OFFSET_OF(LifePlayerData, unk58C4); }

/* Puts a car in the garage; tells if there was a place. */
s32 Life_AddCar(u8 *__restrict arg0) {
    u8 *__restrict base = (u8 *)gLifePlayer;
    u8 *p = base;
    s32 i;
    for (i = 0; i < 6; i++) {
        if (p[0x58C4] == 0) {
            base += i * 8;
            base[OFFSET_OF(LifePlayerData, unk58C4)] = arg0[0];
            base[OFFSET_OF(LifePlayerData, unk58C4[0][1])] = arg0[1];
            base[OFFSET_OF(LifePlayerData, unk58C4[0][2])] = arg0[2];
            *(u32 *)(base + OFFSET_OF(LifePlayerData, unk58C4[0][4])) = *(u32 *)(arg0 + 4);
            return 1;
        }
        p += 8;
    }
    return 0;
}
typedef struct Item4A32 { u8 a, b, c; u32 d; } Item4A32;
typedef struct Work4A32 { u8 pad[0x58C4]; Item4A32 item[6]; } Work4A32;
/* Takes an item out of the list of 6 and moves the ones after it one place back. */
void Life_RemoveCar(s32 place) {
    s32 i;
    Work4A32 *work = (Work4A32 *)gLifePlayer;
    work->item[place].a = 0;
    work->item[place].b = 0;
    work->item[place].c = 0;
    for (i = place; i < 5; i++) {
        Item4A32 *to;
        Item4A32 *from;
        from = &((Work4A32 *)gLifePlayer)->item[i + 1];
        to = &((Work4A32 *)gLifePlayer)->item[i];
        to->a = from->a;
        to->b = from->b;
        to->c = from->c;
        to->d = from->d;
    }
    work = (Work4A32 *)gLifePlayer;
    work->item[5].a = 0;
    work->item[5].b = 0;
    work->item[5].c = 0;
}

/* Tells how many cars the MLB Life player has. */
s32 Life_CountCars(void) {
    u8 *b = (u8 *)gLifePlayer;
    s32 n = 0;
    if (b[OFFSET_OF(LifePlayerData, unk58C4)] != 0) n++;
    if (b[OFFSET_OF(LifePlayerData, unk58C4[1])] != 0) n++;
    if (b[OFFSET_OF(LifePlayerData, unk58C4[2])] != 0) n++;
    if (b[OFFSET_OF(LifePlayerData, unk58C4[3])] != 0) n++;
    if (b[OFFSET_OF(LifePlayerData, unk58C4[4])] != 0) n++;
    if (b[OFFSET_OF(LifePlayerData, unk58C4[5])] != 0) n++;
    return n;
}
typedef struct Record4A35 {
    u16 h00;
    u16 h02;
    u16 h04;
    u16 h06;
    u16 h08;
    u16 h0A;
    u16 h0C;
    u16 h0E;
    u16 h10;
    u16 h12;
    u16 h14;
    u16 h16;
    u16 h18;
    u16 h1A;
    u16 h1C;
    u16 h1E;
    u16 h20;
    u16 h22;
    u16 h24;
    u16 h26;
    u16 h28;
    u16 h2A;
    u16 h2C;
    u16 h2E;
    u16 h30;
    u16 h32;
    u16 h34;
    u16 h36;
    u16 h38;
    u16 h3A;
    u16 h3C;
    u16 h3E;
    u16 h40;
    u16 h42;
    u16 h44;
    u16 h46;
    u16 h48;
    u16 h4A;
    union { u16 h4C; u32 w4C; } u;
    u32 w50;
    u32 w54;
    u32 w58;
    u32 w5C;
    u32 w60;
    u32 w64;
    u32 w68;
    u32 w6C;
    u32 w70;
    u32 w74;
    u32 w78;
    u32 w7C;
    u32 w80;
    u32 w84;
    u32 w88;
    u32 w8C;
    u32 w90;
    u8 b94;
    u8 b95;
    u8 b96;
    u8 b97;
    u8 b98;
    u8 b99;
    u8 b9A;
    u8 b9B;
    u8 b9C;
    u8 b9D;
    u8 b9E;
    u8 b9F;
    u8 bA0;
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 bA4;
    u8 bA5;
    u8 bA6;
    u8 bA7;
    u8 bA8;
    u8 bA9;
    u8 bAA;
    u8 bAB;
    u8 bAC;
    u8 bAD;
    u8 bAE;
} Record4A35;
typedef struct Work4A35 { u8 pad[0x58F4]; Record4A35 record[1]; } Work4A35;
void Life_KeepYearRecord(s32 n, void *src);
#pragma cplusplus on
/* Keeps a copy of the MLB Life player as he was one year. */
extern "C" void Life_KeepYearRecord(s32 n, void *__restrict src) {
    Record4A35 *to = &((Work4A35 *)gLifePlayer)->record[n];
    to->h00 = ((Record4A35 *)src)->h00;
    to->h02 = ((Record4A35 *)src)->h02;
    to->h04 = ((Record4A35 *)src)->h04;
    to->h06 = ((Record4A35 *)src)->h06;
    to->h08 = ((Record4A35 *)src)->h08;
    to->h0A = ((Record4A35 *)src)->h0A;
    to->h0C = ((Record4A35 *)src)->h0C;
    to->h0E = ((Record4A35 *)src)->h0E;
    to->h10 = ((Record4A35 *)src)->h10;
    to->h12 = ((Record4A35 *)src)->h12;
    to->h14 = ((Record4A35 *)src)->h14;
    to->h16 = ((Record4A35 *)src)->h16;
    to->h18 = ((Record4A35 *)src)->h18;
    to->h1A = ((Record4A35 *)src)->h1A;
    to->h1C = ((Record4A35 *)src)->h1C;
    to->h1E = ((Record4A35 *)src)->h1E;
    to->h20 = ((Record4A35 *)src)->h20;
    to->h22 = ((Record4A35 *)src)->h22;
    to->h24 = ((Record4A35 *)src)->h24;
    to->h26 = ((Record4A35 *)src)->h26;
    to->h28 = ((Record4A35 *)src)->h28;
    to->h2A = ((Record4A35 *)src)->h2A;
    to->h2C = ((Record4A35 *)src)->h2C;
    to->h2E = ((Record4A35 *)src)->h2E;
    to->h30 = ((Record4A35 *)src)->h30;
    to->h32 = ((Record4A35 *)src)->h32;
    to->h34 = ((Record4A35 *)src)->h34;
    to->h36 = ((Record4A35 *)src)->h36;
    to->h38 = ((Record4A35 *)src)->h38;
    to->h3A = ((Record4A35 *)src)->h3A;
    to->h3C = ((Record4A35 *)src)->h3C;
    to->h3E = ((Record4A35 *)src)->h3E;
    to->h40 = ((Record4A35 *)src)->h40;
    to->h42 = ((Record4A35 *)src)->h42;
    to->h44 = ((Record4A35 *)src)->h44;
    to->h46 = ((Record4A35 *)src)->h46;
    to->h48 = ((Record4A35 *)src)->h48;
    to->h4A = ((Record4A35 *)src)->h4A;
    to->u.h4C = ((Record4A35 *)src)->u.h4C;
    to->u.w4C = ((Record4A35 *)src)->u.w4C;
    to->w50 = ((Record4A35 *)src)->w50;
    to->w54 = ((Record4A35 *)src)->w54;
    to->w58 = ((Record4A35 *)src)->w58;
    to->w5C = ((Record4A35 *)src)->w5C;
    to->w60 = ((Record4A35 *)src)->w60;
    to->w64 = ((Record4A35 *)src)->w64;
    to->w68 = ((Record4A35 *)src)->w68;
    to->w6C = ((Record4A35 *)src)->w6C;
    to->w70 = ((Record4A35 *)src)->w70;
    to->w74 = ((Record4A35 *)src)->w74;
    to->w78 = ((Record4A35 *)src)->w78;
    to->w7C = ((Record4A35 *)src)->w7C;
    to->w80 = ((Record4A35 *)src)->w80;
    to->w84 = ((Record4A35 *)src)->w84;
    to->w88 = ((Record4A35 *)src)->w88;
    to->w8C = ((Record4A35 *)src)->w8C;
    to->w90 = ((Record4A35 *)src)->w90;
    to->b94 = ((Record4A35 *)src)->b94;
    to->b95 = ((Record4A35 *)src)->b95;
    to->b96 = ((Record4A35 *)src)->b96;
    to->b97 = ((Record4A35 *)src)->b97;
    to->b98 = ((Record4A35 *)src)->b98;
    to->b99 = ((Record4A35 *)src)->b99;
    to->b9A = ((Record4A35 *)src)->b9A;
    to->b9B = ((Record4A35 *)src)->b9B;
    to->b9C = ((Record4A35 *)src)->b9C;
    to->b9D = ((Record4A35 *)src)->b9D;
    to->b9E = ((Record4A35 *)src)->b9E;
    to->b9F = ((Record4A35 *)src)->b9F;
    to->bA0 = ((Record4A35 *)src)->bA0;
    to->bA1 = ((Record4A35 *)src)->bA1;
    to->bA2 = ((Record4A35 *)src)->bA2;
    to->bA3 = ((Record4A35 *)src)->bA3;
    to->bA4 = ((Record4A35 *)src)->bA4;
    to->bA5 = ((Record4A35 *)src)->bA5;
    to->bA6 = ((Record4A35 *)src)->bA6;
    to->bA7 = ((Record4A35 *)src)->bA7;
    to->bA8 = ((Record4A35 *)src)->bA8;
    to->bA9 = ((Record4A35 *)src)->bA9;
    to->bAA = ((Record4A35 *)src)->bAA;
    to->bAB = ((Record4A35 *)src)->bAB;
    to->bAC = ((Record4A35 *)src)->bAC;
    to->bAD = ((Record4A35 *)src)->bAD;
    to->bAE = ((Record4A35 *)src)->bAE;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_max_size(4000)
#pragma inline_max_total_size(100000)
/* State of the season kept outside the save tables: options of the current game, lists of moves, results of the
   last games and the players being edited. The names say what is known; the rest are offsets. */
class Lineup4A3F {
    public:
    u8 a[0x14]; u8 b[0x62]; u8 c[0x1A]; u8 d[0x12];
    Lineup4A3F() { memset(a, 0, sizeof(a)); memset(b, 0, sizeof(b)); memset(c, 0, sizeof(c)); memset(d, 0, sizeof(d)); }
};
class Ten4A3F {
    public:
    u8 a[10];
    Ten4A3F() { memset(a, 0, sizeof(a)); }
};
class Slot4A3F {
    public:
    s32 a; u8 b[0x14]; Day4A3F when; u8 c, d;
    Slot4A3F() { clear(); }
    void clear() { a = 0; c = 0; d = 0; memset(b, 0, sizeof(b)); }
};
class Work4A3F {
    public:
    u16 h00; u8 pad02[2]; u8 b04[0x1B]; u8 pad1F[9];
    u16 h28, h2A, h2C, h2E, h30, h32, h34, h36, h38, h3A, h3C, h3E, h40, h42;
    s32 w44, w48, w4C, w50, w54, w58, w5C, w60, w64, w68, w6C, w70, w74, w78, w7C, w80, w84, w88;
    u8 b8C[0x22];
    Mark4A3F marks[8];                /* 00AE */
    u16 resultCount;                  /* 00CE */
    Result4A3F results[200];          /* 00D0 */
    Lineup4A3F lineupHome;            /* 1070 */
    Lineup4A3F lineupAway;            /* 1112 */
    Ten4A3F orderHome;                /* 11B4 */
    Ten4A3F orderAway;                /* 11BE */
    Marks4A3F used;                   /* 11C8 */
    u8 b125A;
    s32 limits[13];                   /* 125C */
    u16 moveCount;                    /* 1290 */
    Move4A3F moves[400];              /* 1294 */
    u16 offerCount;                   /* 2554 */
    Offer4A3F offers[400];            /* 2558 */
    u16 answerCount;                  /* 3818 */
    Offer4A3F answers[400];           /* 381C */
    u16 dealCount;                    /* 4ADC */
    Deal4A3F deals[200];              /* 4AE0 */
    Pair4A3F positions[9];            /* 5760 */
    Pair4A3F places[80];              /* 5784 */
    Item4A3F items[6];                /* 58C4 */
    u8 players[21][0xB0];             /* 58F4 */
    Slot4A3F slots[6];                /* 6764 */
    Date4A3F dates[6];                /* 6824 */
    s32 w683C, w6840;
    u8 b6844[0x78];
    u32 flags[6];                     /* 68BC */
    Work4A3F();
};
inline Work4A3F::Work4A3F() {}
#pragma function_align 4

#pragma function_align reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the copy of the MLB Life player as he was one year. */
void *Life_GetYearRecord(s32 arg0) { return (u8 *)gLifePlayer + arg0 * 0xB0 + OFFSET_OF(LifePlayerData, unk58F4); }

/* Gives what was noted down when the MLB Life player retired: years, age and season. */
u8 *Life_GetRetirementData(void) { return (u8 *)&((LifePlayerData *)gLifePlayer)->items6764[7]; }

void Life_SetMovedThisMonth(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 f : 1; u32 rest : 31; } *)gLifePlayer)->f = arg0; }

u32 Life_HasMovedThisMonth(void) { return ((struct { u8 pad[0x68BC]; u32 f : 1; u32 rest : 31; } *)gLifePlayer)->f; }

void Life_SetEverCalledUp(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 1; u32 b : 1; u32 c : 1; } *)gLifePlayer)->b = arg0; }

u32 Life_WasEverCalledUp(void) { return ((struct { u8 pad[0x68BC]; u32 a : 1; u32 b : 1; u32 c : 1; } *)gLifePlayer)->b; }

void Life_SetPasswordItemUsed(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 1; u32 b : 1; u32 c : 1; } *)gLifePlayer)->c = arg0; }

u32 Life_IsPasswordItemUsed(void) { return ((struct { u8 pad[0x68BC]; u32 a : 1; u32 b : 1; u32 c : 1; } *)gLifePlayer)->c; }

void Life_SetRetirementPlanned(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 3; u32 f : 1; u32 g : 1; u32 b : 27; } *)gLifePlayer)->f = arg0; }

s32 Life_IsRetirementPlanned(void) { return ((struct { u8 pad[0x68BC]; u32 a : 3; u32 f : 1; u32 g : 1; u32 b : 27; } *)gLifePlayer)->f; }

void fn_1_4A3948(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 3; u32 f : 1; u32 g : 1; u32 b : 27; } *)gLifePlayer)->g = arg0; }

u32 fn_1_4A3960(void) { return ((struct { u8 pad[0x68BC]; u32 a : 3; u32 f : 1; u32 g : 1; u32 b : 27; } *)gLifePlayer)->g; }

void fn_1_4A3974(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 5; u32 f5 : 1; u32 f6 : 1; u32 f7 : 1; u32 b : 24; } *)gLifePlayer)->f5 = arg0; }

u32 fn_1_4A398C(void) { return ((struct { u8 pad[0x68BC]; u32 a : 5; u32 f5 : 1; u32 f6 : 1; u32 f7 : 1; u32 b : 24; } *)gLifePlayer)->f5; }

void fn_1_4A39A0(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 5; u32 f5 : 1; u32 f6 : 1; u32 f7 : 1; u32 b : 24; } *)gLifePlayer)->f6 = arg0; }

u32 fn_1_4A39B8(void) { return ((Fn4A39Bits *)gLifePlayer)->f6; }

void fn_1_4A39CC(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 5; u32 f5 : 1; u32 f6 : 1; u32 f7 : 1; u32 b : 24; } *)gLifePlayer)->f7 = arg0; }

u32 fn_1_4A39E4(void) { return ((struct { u8 pad[0x68BC]; u32 a : 7; u32 f : 1; u32 b : 24; } *)gLifePlayer)->f; }

void fn_1_4A39F8(s32 arg0) { ((Fn4A39Bits *)gLifePlayer)->f8 = arg0; }

u32 fn_1_4A3A10(void) { return ((Fn4A3A10Obj *)gLifePlayer)->f8; }

void fn_1_4A3A24(u32 arg0) { ((Fn4A39Bits *)gLifePlayer)->f9 = arg0; }

u32 fn_1_4A3A3C(void) { return ((Fn4A39Bits *)gLifePlayer)->f9; }

void fn_1_4A3A50(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 10; u32 f : 1; u32 b : 21; } *)gLifePlayer)->f = arg0; }

u32 fn_1_4A3A68(void) { return ((struct { u8 pad[0x68BC]; u32 a : 10; u32 f : 1; u32 b : 21; } *)gLifePlayer)->f; }

void fn_1_4A3A7C(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 11; u32 f : 1; u32 b : 20; } *)gLifePlayer)->f = arg0; }

u32 fn_1_4A3A94(void) { return ((Fn4A3A10Obj *)gLifePlayer)->f11; }

void fn_1_4A3AA8(s32 arg0) { ((Fn4A3A10Obj *)gLifePlayer)->f12 = arg0; }

u32 fn_1_4A3AC0(void) { return ((Fn4A3A10Obj *)gLifePlayer)->f12; }

void fn_1_4A3AD4(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 p : 13; u32 a : 1; u32 b : 1; u32 c : 17; } *)gLifePlayer)->a = arg0; }

u32 fn_1_4A3AEC(void) { return ((struct { u8 pad[0x68BC]; u32 p : 13; u32 a : 1; u32 b : 1; u32 c : 17; } *)gLifePlayer)->a; }

void Life_SetCar9BuyTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 p : 13; u32 a : 1; u32 b : 1; u32 c : 17; } *)gLifePlayer)->b = arg0; }

u32 Life_IsCar9BuyTold(void) { return ((struct { u8 pad[0x68BC]; u32 p : 13; u32 a : 1; u32 b : 1; u32 c : 17; } *)gLifePlayer)->b; }

void Life_SetCar10BuyTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 15; u32 f : 1; u32 g : 1; u32 h : 1; u32 b : 14; } *)gLifePlayer)->f = arg0; }

u32 Life_IsCar10BuyTold(void) { return ((struct { u8 pad[0x68BC]; u32 a : 15; u32 f : 1; u32 g : 1; u32 h : 1; u32 b : 14; } *)gLifePlayer)->f; }

void Life_SetCar5BuyTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 15; u32 f : 1; u32 g : 1; u32 h : 1; u32 b : 14; } *)gLifePlayer)->g = arg0; }

u32 Life_IsCar5BuyTold(void) { return ((struct { u8 pad[0x68BC]; u32 pre : 16; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 12; } *)gLifePlayer)->a; }

void Life_SetHouse4BuyTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 15; u32 f : 1; u32 g : 1; u32 h : 1; u32 b : 14; } *)gLifePlayer)->h = arg0; }

u32 Life_IsHouse4BuyTold(void) { return ((Fn4A3Flags *)gLifePlayer)->b; }

void Life_SetHouse5BuyTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 pre : 16; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 12; } *)gLifePlayer)->c = arg0; }

u32 Life_IsHouse5BuyTold(void) { return ((struct { u8 pad[0x68BC]; u32 pre : 16; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 12; } *)gLifePlayer)->c; }

void Life_SetTvBuyTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 pre : 16; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 rest : 12; } *)gLifePlayer)->d = arg0; }

u32 Life_IsTvBuyTold(void) { return ((Fn4A3Flags *)gLifePlayer)->d; }

void Life_SetPlaneBuyTold(s32 arg0) { ((Fn4A3Flags *)gLifePlayer)->e = arg0; }

u32 Life_IsPlaneBuyTold(void) { return ((Fn4A3Flags *)gLifePlayer)->e; }

void Life_SetCar9SaleTold(s32 arg0) { ((Fn4A3C34Bits *)gLifePlayer)->fa = arg0; }

u32 Life_IsCar9SaleTold(void) { return ((Fn4A3C34Bits *)gLifePlayer)->fa; }

void Life_SetCar10SaleTold(s32 arg0) { ((Fn4A3C34Bits *)gLifePlayer)->fb = arg0; }

u32 Life_IsCar10SaleTold(void) { return ((Fn4A3C34Bits *)gLifePlayer)->fb; }

void Life_SetCar5SaleTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 23; u32 f : 1; u32 g : 1; u32 b : 7; } *)gLifePlayer)->f = arg0; }

u32 Life_IsCar5SaleTold(void) { return ((struct { u8 pad[0x68BC]; u32 a : 23; u32 f : 1; u32 g : 1; u32 b : 7; } *)gLifePlayer)->f; }

void Life_SetHouse4SaleTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 23; u32 f : 1; u32 g : 1; u32 b : 7; } *)gLifePlayer)->g = arg0; }

u32 Life_IsHouse4SaleTold(void) { return ((struct { u8 pad[0x68BC]; u32 a : 23; u32 f : 1; u32 g : 1; u32 b : 7; } *)gLifePlayer)->g; }

void Life_SetHouse5SaleTold(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 25; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 4; } *)gLifePlayer)->b = arg0; }

u32 Life_IsHouse5SaleTold(void) { return ((struct { u8 pad[0x68BC]; u32 a : 25; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 4; } *)gLifePlayer)->b; }

void fn_1_4A3D10(u8 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 25; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 4; } *)gLifePlayer)->c = arg0; }

u32 fn_1_4A3D28(void) { return ((struct { u8 pad[0x68BC]; u32 p : 26; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 2; } *)gLifePlayer)->a; }

void fn_1_4A3D3C(s32 arg0) { ((struct { u8 pad[0x68BC]; u32 a : 25; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 4; } *)gLifePlayer)->d = arg0; }

s32 fn_1_4A3D54(void) { return ((struct { u8 pad[0x68BC]; u32 p : 26; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 2; } *)gLifePlayer)->b; }

u32 fn_1_4A3D68(void) { return ((struct { u8 pad[0x68BC]; u32 p : 26; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 2; } *)gLifePlayer)->c; }

void fn_1_4A3D7C(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 p : 26; u32 a : 1; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 2; } *)gLifePlayer)->d = arg0; }

s32 fn_1_4A3D94(void) { return ((struct { u8 pad[0x68BC]; u32 hi : 29; u32 c : 1; u32 b : 1; u32 a : 1; } *)gLifePlayer)->c; }

void fn_1_4A3DA8(u32 arg0) { ((struct { u8 pad[0x68BC]; u32 hi : 29; u32 c : 1; u32 b : 1; u32 a : 1; } *)gLifePlayer)->b = arg0; }

u32 fn_1_4A3DC0(void) { return ((struct { u8 pad[0x68BC]; u32 hi : 29; u32 c : 1; u32 b : 1; u32 a : 1; } *)gLifePlayer)->b; }

s32 fn_1_4A3DD4(void) { return ((struct { u8 pad[0x68BC]; u32 hi : 29; u32 c : 1; u32 b : 1; u32 a : 1; } *)gLifePlayer)->a; }

void fn_1_4A3DE8(s32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 1; u32 b : 1; u32 c : 30; } *)gLifePlayer)->a = arg0; }

u32 fn_1_4A3E00(void) { return ((struct { u8 pad[0x68C0]; u32 a : 1; u32 b : 1; u32 c : 30; } *)gLifePlayer)->a; }

void fn_1_4A3E14(s32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 1; u32 b : 1; u32 c : 30; } *)gLifePlayer)->b = arg0; }

u32 fn_1_4A3E2C(void) { return ((struct { u8 pad[0x68C0]; u32 a : 1; u32 b : 1; u32 c : 30; } *)gLifePlayer)->b; }

void Life_SetWasInMinors(u32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 2; u32 f : 1; u32 b : 29; } *)gLifePlayer)->f = arg0; }

u32 Life_WasInMinors(void) { return ((struct { u8 pad[0x68C0]; u32 a : 2; u32 f : 1; u32 b : 29; } *)gLifePlayer)->f; }

void fn_1_4A3E6C(s32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 3; u32 f : 1; u32 b : 28; } *)gLifePlayer)->f = arg0; }

u32 fn_1_4A3E84(void) { return ((Fn4A3E84Obj *)gLifePlayer)->f3; }

void fn_1_4A3E98(u32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 4; u32 f : 1; u32 b : 27; } *)gLifePlayer)->f = arg0; }

u32 fn_1_4A3EB0(void) { return ((Fn4A3E84Obj *)gLifePlayer)->f4; }

void fn_1_4A3EC4(s32 arg0) { ((Fn4A3E84Obj *)gLifePlayer)->f5 = arg0; }

u32 fn_1_4A3EDC(void) { return ((Fn4A3E84Obj *)gLifePlayer)->f5; }

void Life_SetWasInjured(u32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 6; u32 f : 1; u32 b : 25; } *)gLifePlayer)->f = arg0; }

u32 Life_WasInjured(void) { return ((struct { u8 pad[0x68C0]; u32 a : 6; u32 f : 1; u32 b : 25; } *)gLifePlayer)->f; }

void fn_1_4A3F1C(u32 arg0) { ((struct { u8 pad[0x68C0]; u32 a : 7; u32 f : 1; u32 b : 24; } *)gLifePlayer)->f = arg0; }

u32 fn_1_4A3F34(void) { return ((struct { u8 pad[0x68C0]; u32 a : 7; u32 f : 1; u32 b : 24; } *)gLifePlayer)->f; }

#pragma auto_inline on
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
/* Puts everything the MLB Life player has at its starting value. */
extern "C" void *Life_ClearCareer(void *arg0) {
    Work4A3F *self = (Work4A3F *)arg0;
    self->__ct();
    self->w683C = 0;
    self->w6840 = 1;
    self->h2C = 1;
    self->b8C[0] = 2;
    self->b8C[3] = 7;
    for (s32 i = 0; i < 3; i++) self->b6844[i] = 0;
    self->h00 = 0;
    for (s32 i = 0; i < 19; i++) self->b04[i] = 0;
    for (s32 i = 20; i < 27; i++) self->b04[i] = 0;
    self->b04[19] = 0;
    self->h28 = 0;
    self->h2A = 0;
    self->h32 = 0;
    self->h2E = 0;
    self->h34 = 0;
    self->h36 = 0;
    self->h3A = 0;
    self->h3C = 0;
    self->h30 = 0;
    self->w44 = 0;
    self->w48 = 0;
    self->w4C = 0;
    self->w50 = 0;
    self->w54 = 0;
    self->w58 = 0;
    self->w5C = 0;
    self->w60 = 0;
    self->w64 = 0;
    self->w70 = 0;
    self->w74 = 0;
    self->w78 = 0;
    self->w68 = 0;
    self->w6C = 0;
    self->b8C[1] = 0;
    self->b8C[2] = 0;
    self->b8C[4] = 0;
    self->b8C[5] = 0;
    self->b8C[6] = 0;
    self->b8C[7] = 0;
    self->b8C[8] = 0;
    self->b8C[9] = 0;
    self->b8C[10] = 0;
    self->b8C[11] = 0;
    self->b8C[12] = 0;
    self->b8C[13] = 0;
    self->b8C[14] = 0;
    self->b8C[15] = 0;
    self->b8C[16] = 0;
    self->b8C[17] = 0;
    self->b8C[18] = 0;
    self->b8C[19] = 0;
    self->b8C[20] = 0;
    self->b8C[21] = 0;
    self->b8C[22] = 0;
    self->b8C[23] = 0;
    self->b8C[24] = 0;
    self->b8C[25] = 0;
    self->b8C[26] = 0;
    self->b8C[27] = 0;
    self->b8C[28] = 0;
    self->b8C[29] = 0;
    self->b8C[30] = 0;
    self->b8C[31] = 0;
    self->b8C[32] = 0;
    self->b8C[33] = 0;
    self->resultCount = 0;
    memset(self->results, 0, sizeof(self->results));
    for (s32 i = 0; i < 6; i++) {
        self->slots[i].clear();
    }
    self->b125A = 0;
    for (s32 i = 0; i < 13; i++) self->limits[i] = 44;
    self->moveCount = 0;
    memset(self->moves, 0, sizeof(self->moves));
    self->offerCount = 0;
    memset(self->offers, 0, sizeof(self->offers));
    self->answerCount = 0;
    memset(self->answers, 0, sizeof(self->answers));
    self->dealCount = 0;
    memset(self->deals, 0, sizeof(self->deals));
    for (s32 i = 0; i < 9; i++) self->positions[i].clear();
    for (s32 i = 0; i < 80; i++) self->places[i].clear();
    for (s32 i = 0; i < 6; i++) self->items[i].clear();
    for (s32 i = 0; i < 6;) self->dates[i++].clear();
    memset(self->players, 0, sizeof(self->players));
    for (s32 i = 0; i < 6; i++) self->flags[i] = 0;
    return self;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma auto_inline reset

extern void *LifeStats_GetPastCareer(void);
u32 LifeStats_GetPastCareerStat(s32 arg0) {
    u32 r = 0;
    u32 *p = LifeStats_GetPastCareer();
    switch (arg0) {
    case 3: r = p[8] >> 18; break;
    case 6: r = (p[9] >> 4) & 0x3FFF; break;
    case 7: r = p[10] >> 18; break;
    case 17: r = p[12] >> 18; break;
    case 11: r = (p[10] >> 4) & 0x3FFF; break;
    case 33: r = p[0] >> 18; break;
    case 40: r = (p[2] >> 4) & 0x3FFF; break;
    case 49: r = p[5] >> 18; break;
    }
    return r;
}

void *Life_GetDayExp(void);
extern void *memset(void *, int, u32);
extern void Life_SetMedicineCount(s32);
extern void Life_StartDayCondition(void);

#pragma dont_inline on
#pragma dont_inline reset

extern void *memset(void *, int, u32);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
extern int Life_GetDayPitching();
#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_max_size(2000)
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

#pragma opt_propagation off
#pragma dont_inline off
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma function_align 4
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_propagation off
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#define COUNT4A91D4(get) \
    mark = get(rec); \
    if (mark > 0) { \
    good++; \
} else if (mark < 0) { \
    bad++; \
}
#define SET4A91D4(field) \
    w = (s8)v; \
    if (w < -1) { \
    w = -1; \
} \
    if (w > 1) { \
    w = 1; \
} \
    rec->field = w
#undef COUNT4A91D4
#undef SET4A91D4
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma function_align reset

LifeNewPlayer gLifeNewPlayer;
