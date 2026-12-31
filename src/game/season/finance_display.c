/* Functions from 0x006912E8 to 0x006996F8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"


extern void* lbl_1_bss_22AB8[];
extern void *SeasonSceneQueue_Create(void *);
extern int Finance_GetMoney(void);
extern s32 Pane_SetPos(void *);
extern void *Memory_New(u32);
#pragma optimize_for_size on
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);
void FinanceDisplay_SetCategoryLabel(void *arg0, s32 arg1, s32 arg2);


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


extern s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Picture_Load(void *, s32, u32);
extern void Pane_AddY(void *, f32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *Picture_AddEmpty(void *);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset


void Pane_SetRoot(void *, s32);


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
void NumberText_SetAlign(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
s32 Pane_SetPos(void *);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, u32);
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


#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B6984A0;
typedef struct { u8 pad[0xe0]; void *e0[16]; void *x120[16]; } S6984A0;
extern "C" void *Window_New(void *arg0);
/* Creates the headings, amounts and line items for the financial report. */
extern "C" void FinanceDisplay_Build(void *self_) {
    extern void Window_AddPanelByIds(void *, s32, u32, u32, s32, s32);
    extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
    extern void Window_AddTextArray(void *, s32, u32 *, u32, s32, s32);
    extern void NumberText_SetSymbol(void *, s32);
    extern void Pane_SetPosXY(void *, f32, f32);
    extern void Picture_SetAutoPos(void *, s32);
    u8 *self = (u8 *)self_;
    s32 n[3] = { 0, 2, 4 };
    u32 q0[2] = { 0x400000ec, 0x400000f0 };
    u32 q1[2] = { 0x40000100, 0x40000104 };
    u32 q2[2] = { 0x40000118, 0x4000011c };
    u32 *pa[3] = { q0, q1, q2 };
    u32 r0[4] = { 0x40000fb8, 0x40001310, 0x40001070, 0x4000120c };
    u32 r1[4] = { 0x40001414, 0x4000176c, 0x400014cc, 0x40001668 };
    u32 r2[2] = { 0x40001aa4, 0x400018bc };
    u32 *pb[3] = { r0, r1, r2 };
    u32 m[3] = { 4, 4, 2 };
    u32 c[6] = { 0x400000e8, 0x400000fc, 0x40000108, 0x4000010c, 0x40000110, 0x40000114 };
    u32 q3[2] = { 0x40000120, 0x40000124 };
    s32 type;
    s32 i, w;
    *(void **)(self + 0xdc) = (void *)Window_New(self);
    Pane_SetRoot(*(void **)(self + 0xdc), 0);
    type = *(s32 *)(self + 0x160);
    Window_AddPanelByIds(*(void **)(self + 0xdc), 0x949, pa[type][0], pa[type][1], 0, n[type]);
    if (*(s32 *)(self + 0x160) == 2) Window_AddPanelByPair(*(void **)(self + 0xdc), 0x949, q3, 1, 0);
    Window_AddTextArray(*(void **)(self + 0xdc), 0x949, pb[*(s32 *)(self + 0x160)], m[*(s32 *)(self + 0x160)], 0, 0);
    w = SeasonLayout_GetMarkerHeight(0x949, 0x400000e0, 0x400000e4);
    for (i = 0; i < 16; i++) {
        s32 f = 0;
        if (*(s32 *)(self + 0x160) == 0) {
            if ((u32)i <= 4 || i == 10) f = 1;
        } else if (*(s32 *)(self + 0x160) == 1) {
            if ((u32)(i - 5) <= 4 || i == 11) f = 1;
        } else if ((u32)(i - 12) <= 3) {
            f = 1;
        }
        if (f) {
            void *item = NumberText_Create(self, 2, 0x10);
            ((S6984A0 *)self)->e0[i] = item;
            Pane_SetRoot(item, 0);
            NumberText_SetAlign(item, 1);
            NumberText_SetColor(item, 4);
            NumberText_SetSymbol(item, 0xc);
            if ((u32)i <= 4) {
                B6984A0 b;
                SeasonLayout_GetPicturePosition(&b, 0x949, 0x400000e0);
                ((void (*)(void *, void *))Pane_SetPos)(item, &b);
                Pane_AddY(item, w * i);
            } else if ((u32)(i - 5) <= 4) {
                B6984A0 b;
                SeasonLayout_GetPicturePosition(&b, 0x949, 0x400000f4);
                ((void (*)(void *, void *))Pane_SetPos)(item, &b);
                Pane_AddY(item, (i - 5) * w);
            } else {
                B6984A0 b;
                SeasonLayout_GetPicturePosition(&b, 0x949, c[i - 10]);
                ((void (*)(void *, void *))Pane_SetPos)(item, &b);
            }
            {
                void *p = Picture_AddEmpty(((S6984A0 *)self)->e0[i]);
                ((S6984A0 *)self)->x120[i] = p;
                Pane_SetPosXY(p, 3.0f, -18.0f);
                Picture_SetAutoPos(p, 0);
            }
        }
    }
}
#pragma cplusplus reset


#pragma cplusplus on

extern "C" s32 Finance_CalcMonthIncome(void *);
extern "C" s32 Finance_CalcMonthExpenses(void *);
extern "C" s32 Finance_CalcMonthProfit(void *);
extern "C" void FinanceDisplay_SetLedgerAmount(void *, s32, s32);
#pragma use_lmw_stmw on
extern "C" s32 Finance_GetMonthlyItem(void *arg0, s32 arg1);

/* Shows monthly income, expenses and the resulting balance. */
extern "C" void FinanceDisplay_FillMonthlyLedger(void *arg0, s32 arg1, void *arg2) {
    s32 a = Finance_CalcMonthIncome(arg2);
    s32 b = Finance_CalcMonthExpenses(arg2);
    s32 c = Finance_CalcMonthProfit(arg2);

    Finance_GetMoney();
    if (*(s32 *)((u8 *)arg0 + 0x160) == 0) {
        for (s32 i = 0; i <= 4; i++) {
            FinanceDisplay_SetLedgerAmount(arg0, i, Finance_GetMonthlyItem(arg2, i));
        }
        FinanceDisplay_SetLedgerAmount(arg0, 0xA, a);
    } else if (*(s32 *)((u8 *)arg0 + 0x160) == 1) {
        for (s32 i = 5; i <= 9; i++) {
            FinanceDisplay_SetLedgerAmount(arg0, i, Finance_GetMonthlyItem(arg2, i));
        }
        FinanceDisplay_SetLedgerAmount(arg0, 0xB, b);
    } else {
        FinanceDisplay_SetLedgerAmount(arg0, 0xC, a);
        FinanceDisplay_SetLedgerAmount(arg0, 0xD, b);
        FinanceDisplay_SetLedgerAmount(arg0, 0xE, c);
        FinanceDisplay_SetLedgerAmount(arg0, 0xF, Finance_GetMonthlyItem(arg2, 0xA));
    }
}

extern "C" s32 Finance_CalcYearIncome(void *);
extern "C" s32 Finance_CalcYearExpenses(void *);
extern "C" s32 Finance_CalcYearProfit(void *);
extern "C" void Finance_GetYearItem(void *arg0, s32 arg1);
#pragma use_lmw_stmw on
/* Shows income, expenses and the balance for the selected year. */
extern "C" void FinanceDisplay_FillYearlyLedger(void *arg0, void *arg1) {
    s32 a = Finance_CalcYearIncome(arg1);
    s32 b = Finance_CalcYearExpenses(arg1);
    s32 c = Finance_CalcYearProfit(arg1);

    Finance_GetMoney();
    if (*(s32 *)((u8 *)arg0 + 0x160) == 0) {
        s32 i;
        for (i = 0; i <= 4; i++) {
            FinanceDisplay_SetLedgerAmount(arg0, i, ((s32 (*)(void *, s32))Finance_GetYearItem)(arg1, i));
        }
        FinanceDisplay_SetLedgerAmount(arg0, 0xA, a);
    } else if (*(s32 *)((u8 *)arg0 + 0x160) == 1) {
        s32 i;
        for (i = 5; i <= 9; i++) {
            FinanceDisplay_SetLedgerAmount(arg0, i, ((s32 (*)(void *, s32))Finance_GetYearItem)(arg1, i));
        }
        FinanceDisplay_SetLedgerAmount(arg0, 0xB, b);
    } else {
        FinanceDisplay_SetLedgerAmount(arg0, 0xC, a);
        FinanceDisplay_SetLedgerAmount(arg0, 0xD, b);
        FinanceDisplay_SetLedgerAmount(arg0, 0xE, c);
        FinanceDisplay_SetLedgerAmount(arg0, 0xF, ((s32 (*)(void *, s32))Finance_GetYearItem)(arg1, 0xA));
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

/* Updates a ledger entry and colors balance figures according to their value. */
extern "C" void FinanceDisplay_SetLedgerAmount(void *arg0, s32 arg1, s32 arg2) {
    u8 *q;
    if ((u32)(arg1 - 5) <= 4) {
        arg2 = -arg2;
    }
    if (arg1 == 0xB || arg1 == 0xD) {
        arg2 -= arg2 * 2;
    }
    q = (u8 *)arg0 + arg1 * 4;
    NumberText_SetValue(M2C_FIELD(q, void **, 0xE0), arg2, 1, 0);
    if (arg2 > 0) {
        if (arg1 == 0xF) {
            NumberText_SetColor(M2C_FIELD(q, void **, 0xE0), 4);
            FinanceDisplay_SetCategoryLabel(arg0, arg1, 0);
        } else {
            NumberText_SetColor(M2C_FIELD(q, void **, 0xE0), 3);
            FinanceDisplay_SetCategoryLabel(arg0, arg1, 1);
        }
    } else if (arg2 < 0) {
        NumberText_SetColor(M2C_FIELD(q, void **, 0xE0), 1);
        FinanceDisplay_SetCategoryLabel(arg0, arg1, 2);
    } else {
        NumberText_SetColor(M2C_FIELD(q, void **, 0xE0), 4);
        FinanceDisplay_SetCategoryLabel(arg0, arg1, 0);
    }
}

#pragma cplusplus reset
extern u32 lbl_1_data_15F538[4];
void Picture_Load(void *, s32, u32);


/* Changes the heading of a financial report category. */
void FinanceDisplay_SetCategoryLabel(void *arg0, s32 arg1, s32 arg2) {
    Picture_Load(M2C_FIELD((u8 *)arg0 + arg1 * 4, void **, 0x120), 0x949, lbl_1_data_15F538[arg2]);
}


#pragma dont_inline off


#pragma dont_inline reset

#pragma dont_inline off
#pragma dont_inline reset


#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma optimize_for_size on
#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma optimize_for_size reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
