/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
typedef struct Fn4A2A60Obj {
    u8 pad0[0x4C];
    u32 a4C_0 : 16; u32 a4C_16 : 3; u32 a4C_19 : 6; u32 a4C_25 : 7;
    u32 pad50;
    u32 a54_0 : 12; u32 a54_12 : 20;
    u32 pad58;
    u32 a5C_0 : 22; u32 a5C_22 : 4; u32 a5C_26 : 6;
    u32 pad60[2];
    u32 a68_0 : 20; u32 a68_20 : 3; u32 a68_23 : 4; u32 a68_27 : 5;
    u32 a6C_0 : 8; u32 a6C_8 : 4; u32 a6C_12 : 4; u32 a6C_16 : 4; u32 a6C_20 : 4; u32 a6C_24 : 8;
    u32 pad70[2];
    u32 a78_0 : 6; u32 a78_6 : 8; u32 a78_14 : 16; u32 a78_30 : 2;
    u32 pad7C;
    u32 a80_0 : 20; u32 a80_20 : 11; u32 a80_31 : 1;
    u32 a84_0 : 4; u32 a84_4 : 5; u32 a84_9 : 23;
} Fn4A2A60Obj;
typedef struct { u8 v[10]; } Stats4ADD94;
typedef struct {
    u32 : 27, a64_27 : 2, a64_29 : 2, : 1;
    u32 a68_0 : 2, : 6, a68_8 : 2, a68_10 : 2, a68_12 : 2, : 4, a68_18 : 2, : 12;
    u32 : 24, a6C_24 : 2, a6C_26 : 3, a6C_29 : 3;
    u32 a70_0 : 1, a70_1 : 2, : 4, a70_7 : 1, : 9, a70_17 : 2, a70_19 : 2, a70_21 : 2, : 4, a70_27 : 2, a70_29 : 2, a70_31 : 1;
    u32 a74_0 : 1, a74_1 : 2, : 4, a74_7 : 3, a74_10 : 1, : 1, a74_12 : 2, : 18;
    u32 : 6, a78_6 : 8, a78_14 : 8, a78_22 : 8, : 2;
} Flags4ADD94;
extern s32 LifeSeason_GetStartKind(void);
static inline s32 GetMode499BA8(void) { return ((s32 (*)(void))LifeSeason_GetStartKind)(); }
static inline Flags4ADD94 *PlayerFlags(Fn4A2A60Obj *p) { return (Flags4ADD94 *)&p->pad60[1]; }
static inline u32 GetFlag70_19(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_19; }
static inline void SetFlag70_19(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_19 = v;
}
static inline u32 GetFlag70_21(Fn4A2A60Obj *p) { return PlayerFlags(p)->a70_21; }
static inline void SetFlag70_21(Fn4A2A60Obj *p, u32 v) {
    if (v > 3) v = 3;
    PlayerFlags(p)->a70_21 = v;
}
static inline void SetFlag74_7(Fn4A2A60Obj *p, u32 v) {
    if (v > 7) v = 7;
    PlayerFlags(p)->a74_7 = v;
}
static inline u8 GetStat4ADD94(Stats4ADD94 *s, s32 i) { return s->v[i]; }
static inline void SetStat4ADD94(Stats4ADD94 *s, s32 i, u8 v) { s->v[i] = v; }
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
static inline s32 get49C420(s32 *p) { return p[3]; }
typedef struct V3_49B5D4 { s32 x, y, z; } V3_49B5D4;
static inline void cpv3_49B5D4(V3_49B5D4 *d, const V3_49B5D4 *s) { *d = *s; }
typedef struct Pair13CE90 { s32 a, b; } Pair13CE90;
static s32 lbl_1_data_13CE90[2] = {0x1055, 0};
static s32 sIds13CE98[4] = {0x40000548, 0x40000500, 0x40000590, 0x400004B8};
static s32 sIds13CEA8[4] = {0x400007D4, 0x400006D0, 0x400006D0, 0x400008D8};
static Pair13CE90 sOriginPair13CE90 = {0x40000070, 0};
static Pair13CE90 sPositionPair13CE90 = {0x40000074, 0x40000078};
void LifePortrait_StepCreateFace(void *);
void LifePortrait_StepLoadFace(void *);
void LifePortrait_StepPlaceFace(void *);
void fn_1_49B840(void);
void fn_1_49B844(void);

// The sequence data precedes five nonvirtual member-function descriptors.
#pragma force_active on
static u32 sSeqData49B4A4[17] = {
    0x1052, 0x1053, 0x105E, 0,
    0x400000FC, 0x40000144, 0x40000040, 0x4000004C,
    0x40000044, 0x40000048, 0x4000006C, 0x40000040,
    0, 0, 0, 0, 0
};
#pragma force_active reset
static V3_49B5D4 sMethod49B598 = { 0, -1, (s32)LifePortrait_StepCreateFace };
static V3_49B5D4 sMethod49B5D4 = { 0, -1, (s32)LifePortrait_StepLoadFace };
static V3_49B5D4 sMethod49B6D4 = { 0, -1, (s32)LifePortrait_StepPlaceFace };
static V3_49B5D4 sMethod49B840 = { 0, -1, (s32)fn_1_49B840 };
static V3_49B5D4 sMethod49B844 = { 0, -1, (s32)fn_1_49B844 };
#pragma cplusplus on
struct fn_1_49E8A0_child {
    virtual void vf08(s32 arg);
};
#pragma cplusplus reset
extern u32 *Life_GetFeatFlags(void);
extern s32 Life_GetCareerDonations(void);
extern s32 Life_GetPlayerTeam(void);
extern void *LifeContactBook_Get(void);
extern s32 LifeStats_GetTotalUpTo(s32, s32);
extern s32 LifeSeason_GetStartKind(void);
s32 Season_GetYearIndex(void);
extern void *Season_GetCalendar(void);

extern s32 Season_GetToday(void);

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

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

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
inline s32 Entry13CE90_x8(void **e) { return (s32)e[2]; }
inline s32 Entry13CE90_xC(void **e) { return (s32)e[3]; }
struct E13CE90 { s32 a, b, c, d; };
inline s32 Entry13CE90_f(E13CE90 *e) { return e->d; }

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus on
static inline void Del49D4FC(fn_1_49E8A0_child **p) {
    if (*p != 0) {
        if (*p != 0) (*p)->vf08(1);
        *p = 0;
    }
}

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 Life_IsPitcher(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma function_align 4

#pragma function_align reset

extern s32 LifeDay_GetFlags();

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern s32 LifeStats_GetTotalUpTo(s32, s32);

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset

void Life_AddDayRankPoints(s8 arg0);

void LifeRank_AddDayPoints(s8 arg0) {
    Life_AddDayRankPoints(arg0);
}
/* Gives rank points for 100 and 200 wins, 100 and 250 saves, or 1000 and 2000 hits. */
void LifeRank_CheckCareerStats(void) {
    s32 n;
    if (Life_IsPitcher()) {
        n = LifeStats_GetTotalUpTo(0x21, (s16)Season_GetYearIndex());
        if (n >= 200) {
            if (!(Life_GetFeatFlags()[1] & 0x80)) {
                Life_GetFeatFlags()[1] |= 0x80;
                Life_AddDayRankPoints(5);
            }
        } else if (n >= 100) {
            if (!(Life_GetFeatFlags()[1] & 0x40)) {
                Life_GetFeatFlags()[1] |= 0x40;
                Life_AddDayRankPoints(10);
            }
        }
        n = LifeStats_GetTotalUpTo(0x28, (s16)Season_GetYearIndex());
        if (n >= 250) {
            if (!(Life_GetFeatFlags()[1] & 0x200)) {
                Life_GetFeatFlags()[1] |= 0x200;
                Life_AddDayRankPoints(5);
            }
        } else if (n >= 100) {
            if (!(Life_GetFeatFlags()[1] & 0x100)) {
                Life_GetFeatFlags()[1] |= 0x100;
                Life_AddDayRankPoints(10);
            }
        }
    } else {
        n = LifeStats_GetTotalUpTo(3, (s16)Season_GetYearIndex());
        if (n >= 2000) {
            if (!(Life_GetFeatFlags()[1] & 0x20)) {
                Life_GetFeatFlags()[1] |= 0x20;
                Life_AddDayRankPoints(5);
            }
        } else if (n >= 1000) {
            if (!(Life_GetFeatFlags()[1] & 0x10)) {
                Life_GetFeatFlags()[1] |= 0x10;
                Life_AddDayRankPoints(10);
            }
        }
    }
}

/* Gives 10 rank points the first time the player goes to the All-Star Game. */
void LifeRank_AddAllStar(void) {
    if (!(Life_GetFeatFlags()[1] & 4)) {
        Life_GetFeatFlags()[1] |= 4;
        Life_AddDayRankPoints(10);
    }
}

/* Gives 5 rank points the first time the player wins the Player of the Month. */
void LifeRank_AddMonthPrize(void) {
    if (!(Life_GetFeatFlags()[1] & 8)) {
        Life_GetFeatFlags()[1] |= 8;
        Life_AddDayRankPoints(5);
    }
}
#pragma dont_inline off
#pragma always_inline on
static inline s32 Test4AAE80(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) return (f[0] & (1 << bit)) != 0;
    return (f[1] & (1 << (bit - 31))) != 0;
}
static inline void Set4AAE80(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) f[0] |= 1 << bit;
    else f[1] |= 1 << (bit - 31);
}
#pragma dont_inline off
extern u32 *Life_GetFeatFlags(void);
static inline s32 Test4AAD5C(u32 *p, s32 n) {
    if (n <= 0x1F) return (p[0] & (1 << n)) != 0;
    return (p[1] & (1 << (n - 0x1F))) != 0;
}
static inline void Set4AAD5C(u32 *p, s32 n) {
    if (n <= 0x1F) p[0] |= 1 << n;
    else p[1] |= 1 << (n - 0x1F);
}
/* Gives rank points for buying a plasma television or an airplane. */
void LifeRank_AddLuxuryBuy(s32 arg0) {
    s32 r = 0;
    s32 n = 0xFF;
    switch (arg0) {
    case 0xC4: case 0xC5:
        *(u32 *)LifeDay_GetFlags() |= 0x200;
        n = 0x19;
        r = 0xA;
        break;
    case 0xCB: case 0xCC:
        *(u32 *)LifeDay_GetFlags() |= 0x100;
        n = 0x1A;
        r = 0x64;
        break;
    }
    if (n != 0xFF) {
        if (!Test4AAD5C(Life_GetFeatFlags(), n)) {
            Set4AAD5C(Life_GetFeatFlags(), n);
            Life_AddDayRankPoints(r);
        }
    }
}
#pragma dont_inline reset

/* Gives rank points for buying one of the three finest cars. */
void LifeRank_AddCarBuy(s32 kind) {
    s32 v = 0;
    s32 bit = 0xFF;
    switch (kind) {
    case 9:
        *(u32 *)LifeDay_GetFlags() |= 0x4000;
        bit = 0x14;
        v = 0xA;
        break;
    case 10:
        *(u32 *)LifeDay_GetFlags() |= 0x2000;
        bit = 0x15;
        v = 0xF;
        break;
    case 5:
        *(u32 *)LifeDay_GetFlags() |= 0x1000;
        bit = 0x16;
        v = 0x14;
        break;
    }
    if (bit != 0xFF && !Test4AAE80(bit)) {
        Set4AAE80(bit);
        Life_AddDayRankPoints(v);
    }
}
#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma always_inline on
static inline s32 Test4AAFC0(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) return (f[0] & (1 << bit)) != 0;
    return (f[1] & (1 << (bit - 31))) != 0;
}
static inline void Set4AAFC0(s32 bit) {
    u32 *f = Life_GetFeatFlags();
    if (bit <= 31) f[0] |= 1 << bit;
    else f[1] |= 1 << (bit - 31);
}
/* Takes rank points for selling one of the three finest cars. */
void LifeRank_TakeCarSale(s32 kind) {
    s32 v = 0;
    s32 bit = 0xFF;
    switch (kind) {
    case 9:
        *(u32 *)LifeDay_GetFlags() |= 0x80;
        bit = 0x1B;
        v = -10;
        break;
    case 10:
        *(u32 *)LifeDay_GetFlags() |= 0x40;
        bit = 0x1C;
        v = -15;
        break;
    case 5:
        *(u32 *)LifeDay_GetFlags() |= 0x20;
        bit = 0x1D;
        v = -20;
        break;
    }
    if (bit != 0xFF && !Test4AAFC0(bit)) {
        Set4AAFC0(bit);
        Life_AddDayRankPoints(v);
    }
}
#pragma always_inline reset
#pragma dont_inline reset
#pragma dont_inline off
static inline s32 Test4AB100(u32 *p, s32 n) {
    if (n <= 0x1F) return (p[0] & (1 << n)) != 0;
    return (p[1] & (1 << (n - 0x1F))) != 0;
}
static inline void Set4AB100(u32 *p, s32 n) {
    if (n <= 0x1F) p[0] |= 1 << n;
    else p[1] |= 1 << (n - 0x1F);
}
/* Gives rank points for buying the best houses. */
void LifeRank_AddHouseBuy(s32 arg0) {
    s32 r = 0;
    s32 n = 0xFF;
    switch (arg0) {
    case 4:
        *(u32 *)LifeDay_GetFlags() |= 0x800;
        n = 0x17;
        r = 0x14;
        break;
    case 5:
        *(u32 *)LifeDay_GetFlags() |= 0x400;
        n = 0x18;
        r = 0x1E;
        break;
    }
    if (n != 0xFF) {
        if (!Test4AB100(Life_GetFeatFlags(), n)) {
            Set4AB100(Life_GetFeatFlags(), n);
            Life_AddDayRankPoints(r);
        }
    }
}
#pragma dont_inline reset
#pragma dont_inline off
static inline s32 Test4AB21C(u32 *p, s32 n) {
    if (n <= 0x1F) return (p[0] & (1 << n)) != 0;
    return (p[1] & (1 << (n - 0x1F))) != 0;
}
static inline void Set4AB21C(u32 *p, s32 n) {
    if (n <= 0x1F) p[0] |= 1 << n;
    else p[1] |= 1 << (n - 0x1F);
}
/* Takes rank points for leaving one of the best houses for a cheaper one. */
void LifeRank_TakeHouseSale(s32 arg0, s32 arg1) {
    if (arg0 >= arg1) {
    s32 r = 0;
    s32 n = 0xFF;
    switch (arg0) {
    case 4:
        *(u32 *)LifeDay_GetFlags() |= 0x10;
        n = 0x1E;
        r = -0x14;
        break;
    case 5:
        *(u32 *)LifeDay_GetFlags() |= 0x8;
        n = 0x1F;
        r = -0x1E;
        break;
    }
    if (n != 0xFF) {
        if (!Test4AB21C(Life_GetFeatFlags(), n)) {
            Set4AB21C(Life_GetFeatFlags(), n);
            Life_AddDayRankPoints(r);
        }
    }
    }
}
#pragma dont_inline reset

/* Gives 5 rank points each time the salary passes a new mark, from half a million dollars. */
void LifeRank_CheckSalary(s32 v) {
    if (v >= 30000) {
        if (v >= 100000) {
            if (!(Life_GetFeatFlags()[0] & 0x8000)) {
                Life_GetFeatFlags()[0] |= 0x8000;
                Life_AddDayRankPoints(5);
            }
        } else if (v >= 50000) {
            if (!(Life_GetFeatFlags()[0] & 0x4000)) {
                Life_GetFeatFlags()[0] |= 0x4000;
                Life_AddDayRankPoints(5);
            }
        } else {
            if (!(Life_GetFeatFlags()[0] & 0x2000)) {
                Life_GetFeatFlags()[0] |= 0x2000;
                Life_AddDayRankPoints(5);
            }
        }
    } else if (v >= 10000) {
        if (!(Life_GetFeatFlags()[0] & 0x1000)) {
            Life_GetFeatFlags()[0] |= 0x1000;
            Life_AddDayRankPoints(5);
        }
    } else if (v >= 5000) {
        if (!(Life_GetFeatFlags()[0] & 0x800)) {
            Life_GetFeatFlags()[0] |= 0x800;
            Life_AddDayRankPoints(5);
        }
    }
}

extern s32 LifeContactBook_GetCount(void *);
/* Gives rank points for the number of friends: 10, 20, 30, 50 and 100. */
void LifeRank_CheckFriends(void) {
    s32 v = LifeContactBook_GetCount(LifeContactBook_Get());
    if (v >= 30) {
        if (v >= 100) {
            if (!(Life_GetFeatFlags()[0] & 0x400)) {
                Life_GetFeatFlags()[0] |= 0x400;
                Life_AddDayRankPoints(5);
            }
        } else if (v >= 50) {
            if (!(Life_GetFeatFlags()[0] & 0x200)) {
                Life_GetFeatFlags()[0] |= 0x200;
                Life_AddDayRankPoints(10);
            }
        } else {
            if (!(Life_GetFeatFlags()[0] & 0x100)) {
                Life_GetFeatFlags()[0] |= 0x100;
                Life_AddDayRankPoints(5);
            }
        }
    } else if (v >= 20) {
        if (!(Life_GetFeatFlags()[0] & 0x80)) {
            Life_GetFeatFlags()[0] |= 0x80;
            Life_AddDayRankPoints(10);
        }
    } else if (v >= 10) {
        if (!(Life_GetFeatFlags()[0] & 0x40)) {
            Life_GetFeatFlags()[0] |= 0x40;
            Life_AddDayRankPoints(5);
        }
    }
}

u32 Life_GetFanCount(void);
/* Gives 5 rank points at 200,000, 500,000 and a million fans. */
void LifeRank_CheckFans(void) {
    s32 v = Life_GetFanCount();
    if (v >= 1000000) {
        if (!(Life_GetFeatFlags()[0] & 0x20)) {
            Life_GetFeatFlags()[0] |= 0x20;
            Life_AddDayRankPoints(5);
        }
    } else if (v >= 500000) {
        if (!(Life_GetFeatFlags()[0] & 0x10)) {
            Life_GetFeatFlags()[0] |= 0x10;
            Life_AddDayRankPoints(5);
        }
    } else if (v >= 200000) {
        if (!(Life_GetFeatFlags()[0] & 8)) {
            Life_GetFeatFlags()[0] |= 8;
            Life_AddDayRankPoints(5);
        }
    }
}

/* Gives 5 rank points when the donations of the career pass one and ten million dollars. */
void LifeRank_CheckDonations(void) {
    s32 v = Life_GetCareerDonations();
    if (v >= 100000) {
        if (!(Life_GetFeatFlags()[0] & 4)) {
            Life_GetFeatFlags()[0] |= 4;
            Life_AddDayRankPoints(5);
        }
    } else if (v >= 10000) {
        if (!(Life_GetFeatFlags()[0] & 2)) {
            Life_GetFeatFlags()[0] |= 2;
            Life_AddDayRankPoints(5);
        }
    }
}
u8 Life_GetRoutineDays1(void);
u8 Life_GetRoutineDays2(void);
u8 Life_GetRoutineDays3(void);
u8 Life_GetRoutineDays4(void);
/* Gives rank points for keeping something going for months and takes them when it stops. */
void LifeRank_CheckRoutine(void) {
    Life_GetRank();
    if (!(Life_GetFeatFlags()[0] & 0x10000)) {
        Life_AddRoutineDays1(1);
        if (Life_GetRoutineDays1() >= 0x78) {
            Life_GetFeatFlags()[0] |= 0x10000;
            Life_AddDayRankPoints(10);
        }
    } else {
        Life_AddRoutineDays1(-1);
        if (Life_GetRoutineDays1() == 1) {
            Life_AddDayRankPoints(-10);
        }
    }
    if (!(Life_GetFeatFlags()[0] & 0x20000)) {
        Life_AddRoutineDays2(1);
        if (Life_GetRoutineDays2() >= 0x6E) {
            Life_GetFeatFlags()[0] |= 0x20000;
            Life_AddDayRankPoints(5);
        }
    } else {
        Life_AddRoutineDays2(-1);
        if (Life_GetRoutineDays2() == 1) {
            Life_AddDayRankPoints(-5);
        }
    }
    if (!(Life_GetFeatFlags()[0] & 0x40000)) {
        Life_AddRoutineDays3(1);
        if (Life_GetRoutineDays3() >= 0x46) {
            Life_GetFeatFlags()[0] |= 0x40000;
            Life_AddDayRankPoints(10);
        }
    } else {
        Life_AddRoutineDays3(-1);
        if (Life_GetRoutineDays3() == 1) {
            Life_AddDayRankPoints(-10);
        }
    }
    if (!(Life_GetFeatFlags()[0] & 0x80000)) {
        Life_AddRoutineDays4(1);
        if (Life_GetRoutineDays4() >= 0x5A) {
            Life_GetFeatFlags()[0] |= 0x80000;
            Life_AddDayRankPoints(5);
        }
    } else {
        Life_AddRoutineDays4(-1);
        if (Life_GetRoutineDays4() == 1) {
            Life_GetFeatFlags()[0] |= 0x80000;
            Life_AddDayRankPoints(-5);
        }
    }
}

extern void LifeRank_CheckCareerStats(void);
extern void LifeRank_CheckRoutine(void);
extern int Season_IsRegularSeason();
extern int Travel_IsNeeded();
void LifeRank_RunDailyChecks(void) {
    Season_GetCalendar();
    if (Season_IsRegularSeason() != 0) {
        LifeRank_CheckCareerStats();
    }
    if (Travel_IsNeeded(Life_GetPlayerTeam(), Season_GetToday()) != 0) {
        LifeRank_CheckRoutine();
    }
}
