/* Functions from 0x006912E8 to 0x006996F8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"


extern void* lbl_1_bss_22AB8[];
extern void *SeasonSceneQueue_Create(void *);
extern void *Season_GetCalendar();
extern void Finance_SetMonthlyItem(void *, s32, s32, s32);
extern void Finance_SetYearlyItem(void *, s32, s32, s32);
extern void Memory_Delete(void *);
extern void Pane_Destroy(void *, int);
extern void *Memory_New(u32);
#pragma optimize_for_size on


#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
void *Memory_New(u32);

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;


#pragma optimize_for_size on

#pragma optimize_for_size reset


extern void Memory_Delete(void *);


static void fn_1_6972D8_old(void) {
    if (lbl_1_bss_22AB8[0] != 0) {
        goto done;
    }
    {
        void *p = Memory_New(0x1C);
        if (p != 0) {
            p = SeasonSceneQueue_Create(p);
        }
        lbl_1_bss_22AB8[0] = p;
    }
done:
    return;
}

extern void* lbl_1_bss_22AB8[];


#pragma dont_inline on


#pragma cplusplus on
/* what the week talk is about: depends on the day and on the kind of season */

#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int Finance_GetLedgerMoney(int *);
extern void Finance_AddMonthlyItem(void *, s32, s32, s32);
extern void Finance_AddYearlyItem(void *, s32, s32, s32);
void Finance_ChangeMoney(s32 *, s32);
void Finance_SetLedgerMoney(int *, int);
s32 Finance_ReadPayrollForYear(s32 *, s32);
s32 Finance_ReadMonthlyItem(void *, void *, s32);
s32 Finance_ReadYearlyItem(void *, void *, s32);

extern void Finance_StorePayrollForYear(void*, void*, s32);

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma use_lmw_stmw on


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset


#pragma cplusplus reset
extern u8 lbl_1_data_15F590[64];
extern void Pane_Destroy(void *, int);
extern u8 lbl_1_bss_1EC3C;
extern void *gSeasonSettings;
s32 Finance_CalcMatchPoints(s32, s32);
extern s32 Season_IsSpringTraining(void *);
extern s32 Season_IsPostseason(void *);

/* Half price or one and a half times the price, depending on the current mode. */
static inline s32 ScalePriceByMode(s32 price) {
    s32 percent = 100;
    if (Season_IsSpringTraining(Season_GetCalendar()) != 0) {
        percent = 50;
    } else if (Season_IsPostseason(Season_GetCalendar()) != 0) {
        percent = 150;
    }
    if (percent == 100) {
        return price;
    }
    return price * percent / 100;
}


/* what a bonus of the contract pays: the price goes up with the level the player reaches */
typedef struct BonusLevelRule {
    s32 kind;
    u8 price[6];
    u8 level[6];
    s32 unk10;
    u8 unk14[2];
    s32 id;
} BonusLevelRule;
/* what an event of a match pays */
typedef struct BonusEventRule {
    s32 kind;
    u16 price;
    s32 id;
} BonusEventRule;
const BonusLevelRule lbl_1_rodata_41DE0[17] = {
    { 84, { 10, 10, 20, 30, 40, 50 }, { 4, 4, 8, 12, 16, 20 }, 1, { 5, 5 }, 0 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 2, 2, 4, 6, 8, 10 }, 1, { 10, 5 }, 1 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 1, 1, 2, 3, 4, 5 }, 1, { 20, 2 }, 2 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 1, 1, 2, 3, 4, 5 }, 1, { 10, 2 }, 3 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 5, 5, 4, 3, 2, 1 }, 2, { 5, 5 }, 4 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 1, 1, 2, 3, 4, 5 }, 1, { 6, 1 }, 5 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 5, 5, 4, 3, 2, 1 }, 2, { 5, 7 }, 6 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 2, 2, 4, 6, 8, 12 }, 1, { 7, 5 }, 7 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 16, 16, 12, 8, 4, 2 }, 2, { 5, 5 }, 8 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 8, 8, 6, 4, 2, 1 }, 2, { 5, 7 }, 9 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 5, 5, 4, 3, 2, 1 }, 2, { 2, 7 }, 10 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 5, 5, 4, 3, 2, 1 }, 2, { 2, 10 }, 11 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 100, 90, 80, 70, 60, 50 }, 0, { 5, 5 }, 12 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 5, 5, 8, 10, 13, 15 }, 1, { 5, 5 }, 13 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 1, 1, 2, 3, 4, 5 }, 1, { 7, 2 }, 14 },
    { 84, { 10, 10, 20, 30, 40, 50 }, { 1, 1, 2, 4, 5, 8 }, 1, { 5, 5 }, 15 },
    { 42, { 10, 10, 20, 30, 40, 50 }, { 10, 10, 8, 5, 2, 1 }, 0, { 5, 10 }, 16 }
};
const BonusEventRule lbl_1_rodata_41FC0[36] = {
    { 84, 30, 17 }, { 84, 50, 18 }, { 84, 100, 19 }, { 84, 50, 20 }, { 84, 50, 21 }, { 84, 100, 22 },
    { 84, 50, 23 }, { 84, 100, 24 }, { 84, 500, 25 }, { 84, 1000, 26 }, { 84, 100, 27 }, { 84, 30, 28 },
    { 84, 25, 29 }, { 84, 50, 30 }, { 84, 10, 31 }, { 84, 250, 32 }, { 84, 10, 33 }, { 84, 10, 34 },
    { 84, 10, 35 }, { 84, 10, 36 }, { 42, 30, 37 }, { 42, 50, 38 }, { 42, 100, 39 }, { 42, 20, 40 },
    { 42, 50, 41 }, { 42, 200, 42 }, { 42, 20, 43 }, { 42, 40, 44 }, { 42, 500, 45 }, { 42, 1000, 46 },
    { 42, 10, 47 }, { 42, 10, 49 }, { 84, 50, 50 }, { 84, 25, 51 }, { 84, 40, 52 }, { 126, 10, 53 }
};

/* Gets the rule for a performance bonus category. */
void *Finance_GetBonusLevelRule(s32 arg0) {
    return (void *)&lbl_1_rodata_41DE0[arg0];
}

extern void* Finance_GetEventBonusRule(s32);
/* Gets the rule for a match-event bonus category. */
void* Finance_GetEventBonusRule(s32 arg0) {
    return (void *)&lbl_1_rodata_41FC0[arg0];
}

s32 Finance_GetNoBonusTextId(void) {
    return 0x36;
}


f32 Finance_GetBonusCapRate(s32 arg0) {
    s32 flag;
    if (arg0 != 0 && lbl_1_bss_1EC3C == 0) {
        flag = 0;
    } else if (arg0 == 0 && (M2C_FIELD(gSeasonSettings, u32 *, 8) >> 30) != 0) {
        flag = 0;
    } else {
        flag = 1;
    }
    if (flag != 0) {
        return 3.0f;
    }
    return 1.5f;
}

#pragma dont_inline off
typedef struct { s32 v[5]; } T698D04;
typedef struct {
    u32 p0 : 10;
    u32 a : 3;
    u32 c : 3;
    u32 b : 3;
    u32 d : 3;
    u32 p1 : 10;
} B698D04;
__declspec(section ".rodata") static T698D04 lbl_1_rodata_42178 = {{-5, 0, 5, 10, 15}};
__declspec(section ".rodata") static T698D04 lbl_1_rodata_4218C = {{10, 0, -10, -20, -30}};
extern void *gSeasonSettings;
s32 fn_1_6058D0(void);
s32 fn_1_60586C(void);

/* Calculates the points earned for a match using the difficulty adjustment. */
s32 Finance_CalcMatchPoints(s32 rate, s32 flags_) {
    u32 flags = (u32)flags_;
    T698D04 t = lbl_1_rodata_42178;
    s32 v = 0x5A;

    if (flags & 2) {
        v = t.v[((B698D04 *)((u8 *)gSeasonSettings + 4))->a] * 2 + 0x5A;
    }
    if (flags & 4) {
        v += t.v[((B698D04 *)((u8 *)gSeasonSettings + 4))->b] * 2;
    }
    if (flags & 8) {
        v += t.v[((B698D04 *)((u8 *)gSeasonSettings + 4))->c] / 2;
    }
    if (flags & 0x10) {
        v += t.v[((B698D04 *)((u8 *)gSeasonSettings + 4))->d];
    }
    if (flags & 0x40) {
        s32 kind = fn_1_6058D0();
        u32 level = fn_1_60586C();
        if (kind == 0) {
            v += 0x64;
        } else if (kind == 2) {
            T698D04 u = lbl_1_rodata_4218C;
            if (level < 5) {
                v += u.v[level];
            }
        }
    }
    return v * rate / 100;
}

/* Calculates the amount for a bonus level with the current mode scaling. */
s32 Finance_CalcLevelBonusAmount(void *arg0, s32 arg1, s32 arg2) {
    struct Item { s32 kind; u8 price[4]; };
    struct Item *item = (struct Item *)arg0;
    s32 price = item->price[arg1];
    s32 flag;
    if (arg2 != 0 && lbl_1_bss_1EC3C == 0) {
        flag = 0;
    } else if (arg2 == 0 && (M2C_FIELD(gSeasonSettings, u32 *, 8) >> 30) != 0) {
        flag = 0;
    } else {
        flag = 1;
    }
    if (flag == 0) {
        return ScalePriceByMode(price);
    }
    price = Finance_CalcMatchPoints(price, item->kind);
    return ScalePriceByMode(price);
}
#pragma dont_inline reset

#pragma dont_inline off
/* Calculates a match-event bonus amount with mode scaling. */
s32 Finance_CalcEventBonusAmount(void *arg0, s32 arg1) {
    s32 price = M2C_FIELD(arg0, u16 *, 4);
    s32 flag;
    if (arg1 != 0 && lbl_1_bss_1EC3C == 0) {
        flag = 0;
    } else if (arg1 == 0 && (M2C_FIELD(gSeasonSettings, u32 *, 8) >> 30) != 0) {
        flag = 0;
    } else {
        flag = 1;
    }
    if (flag == 0) {
        return ScalePriceByMode(price);
    }
    price = Finance_CalcMatchPoints(price, *(s32 *)arg0);
    return ScalePriceByMode(price);
}
#pragma dont_inline reset
/* Starts a fresh ledger with the initial team funds. */
void *Finance_InitLedger(void *arg0) {
    memset(arg0, 0, 0x3F4);
    *(s32 *)arg0 = 0x186A0;
    return arg0;
}

int Finance_DestroyLedger(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void Finance_SetLedgerMoney(int* arg0, int arg1) { *arg0 = arg1; }

int Finance_GetLedgerMoney(int* arg0) { return *arg0; }

/* Adds or takes away money from the user's team. */
void Finance_ChangeMoney(s32 *arg0, s32 arg1) {
    *arg0 += arg1;
}

/* Sets a monthly ledger entry to the specified amount. */
void Finance_SetMonthlyItem(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)((u8 *)arg0 + 0x1E4 + (arg1 - 1) * 0x2c + arg2 * 4) = arg3;
}

/* Adds an amount to a monthly ledger entry. */
void Finance_AddMonthlyItem(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)((u8 *)arg0 + 0x1E4 + (arg1 - 1) * 0x2c + arg2 * 4) += arg3;
}

/* Reads the stored value of a monthly ledger entry. */
s32 Finance_ReadMonthlyItem(void *arg0, void *arg1, s32 arg2) {
    return *(s32 *)((u8 *)arg0 + 0x1E4 + ((s32)arg1 - 1) * 0x2c + arg2 * 4);
}

/* Sets the amount for a yearly income or expense entry. */
void Finance_SetYearlyItem(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)[11])((u8 *)arg0 + 0x2c))[arg1][arg2] = arg3;
}

/* Adds an amount to a yearly ledger entry. */
void Finance_AddYearlyItem(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)[11])((u8 *)arg0 + 0x2c))[arg1][arg2] += arg3;
}

/* Reads the stored amount for a yearly ledger entry. */
s32 Finance_ReadYearlyItem(void *arg0, void *arg1, s32 arg2) {
    return ((s32 (*)[11])((u8 *)arg0 + 0x2c))[(s32)arg1][arg2];
}

/* Stores the roster payroll for the selected year. */
void Finance_StorePayrollForYear(void *arg0, void *arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + (s32)arg1 * 4 + 4) = arg2;
}

/* Reads the stored payroll for the selected year. */
s32 Finance_ReadPayrollForYear(s32 *arg0, s32 arg1) {
    return arg0[arg1 + 1];
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma optimize_for_size on
#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
class VD6992A8 { public: virtual void v8(s32); };
class VE6992A8 { public: virtual void v8(); };
extern "C" void *fn_1_6992A8(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    if (arg0) {
        *(void **)self = lbl_1_data_15F590;
        VD6992A8 *a = *(VD6992A8 **)(self + 0xDC);
        if (a) {
            if (a) a->v8(1);
            *(s32 *)(self + 0xDC) = 0;
        }
        s32 z, off, i;
        for (i = 0, off = 0, z = 0; i < 2; i++, off += 4) {
            u8 *p = self + off;
            if (*(VD6992A8 **)(p + 0xE8)) {
                if (*(VD6992A8 **)(p + 0xE8)) (*(VD6992A8 **)(p + 0xE8))->v8(1);
                p = self + off;
                *(s32 *)(p + 0xE8) = z;
            }
            if (*(VE6992A8 **)(p + 0xE0)) {
                (*(VE6992A8 **)(p + 0xE0))->v8();
                p = self + off;
                *(s32 *)(p + 0xE0) = z;
            }
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
