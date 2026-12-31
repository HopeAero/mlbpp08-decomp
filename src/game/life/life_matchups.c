/* Functions from 0x004BC808 to 0x004BD2E4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern u8 lbl_1_data_91A8[];
extern u8 lbl_1_data_91B4[];
extern u8 lbl_1_bss_1DCC8[];
extern u8 lbl_1_bss_1DD88[];
typedef struct S4BCC04 { u16 id; u32 b; u32 c; } S4BCC04;
void fn_1_86644(void *);
u32 LifeStats_GetVersusPlayerStat(s32, u32);
void List_AddPlayerId();
void *IdList_CreateCopy(void *arg0, void *arg1);
void *IdList_InitCopy(void *arg0, void *arg1);
void *IdList_CopyFrom(void *arg0, void *arg1);
void IdList_InitBlock(void *);
typedef struct Rank4BC9FC { u16 id; u32 a; u32 b; } Rank4BC9FC;
extern u8 lbl_1_bss_1DCD8[];
void fn_1_86644(void *);
void List_AddPlayerId();
void LifeMatchup_Clear(void *arg0);
void LifeMatchup_Copy(void *arg0, const void *arg1);

s32 fn_1_4BC808(s32 arg0) {
    M2C_UNK Life_ClearDayStats();
    Life_ClearDayStats();
    return arg0;
}

s32 Season_GetClubId(u32);
/* Turns a club number into its place from 0 to 29. */
u8 Life_FindClubIndex(s32 arg0) {
    u8 result = 0;
    u32 i;
    for (i = 0; i <= 0x1D; i++) {
        if (arg0 == Season_GetClubId((u8)i)) {
            result = i;
        }
    }
    return result;
}
#pragma opt_common_subs off
#pragma fp_contract off
static inline f32 Pos4BC89C(u32 v) { f32 x = 0.1f * (f32)(v % 3); return (f32)(v / 3) + x; }
/* Writes a number in a table of statistics in the right format: average, ERA, innings or percentage. */
s32 LifeStatsTable_WriteNumber(void *obj, u32 kind, u32 v) {
    s32 NumberText_SetFloat();
    s32 NumberText_SetPercentage();
    s32 NumberText_SetSlugging();
    s32 NumberText_SetRateToOne();
    s32 NumberText_SetRateToFive();
    s32 NumberText_SetEra();
    s32 NumberText_SetAverage();
    s32 NumberText_SetValue();
    switch (kind) {
    case 0:
        ((void (*)(void *, u32, s32, s32))NumberText_SetValue)(obj, v, 1, 0);
        break;
    case 1:
        ((void (*)(void *, u16, s32))NumberText_SetAverage)(obj, v, 0);
        break;
    case 2:
        ((void (*)(void *, u16, s32))NumberText_SetEra)(obj, v / 10, 0);
        break;
    case 3:
        ((void (*)(void *, u16, s32))NumberText_SetAverage)(obj, v, 0);
        break;
    case 4:
        ((void (*)(void *, u16, s32))NumberText_SetRateToFive)(obj, v, 0);
        break;
    case 5:
        ((void (*)(void *, u16, s32))NumberText_SetRateToOne)(obj, v, 0);
        break;
    case 6:
        ((void (*)(void *, u16, s32))NumberText_SetSlugging)(obj, v, 0);
        break;
    case 7:
        ((void (*)(void *, u16, s32))NumberText_SetEra)(obj, v, 0);
        break;
    case 8:
        ((void (*)(void *, u16, s32))NumberText_SetPercentage)(obj, v, 0);
        break;
    case 9:
        ((void (*)(void *, f32, s32, s32, s32))NumberText_SetFloat)(obj, Pos4BC89C(v), 1, 1, 0);
        break;
    case 10:
        ((void (*)(void *, u32, s32, s32))NumberText_SetValue)(obj, v, 3, 1);
        break;
    }
    return 0;
}
#pragma fp_contract reset
#pragma opt_common_subs reset


/* Finds the three batters the MLB Life pitcher held best: average of .200 or less in 5 at-bats. */
void LifeStats_FindEasyBatters(void *arg0)
{
    Rank4BC9FC cur;
    Rank4BC9FC top[3];
    u16 i;
    u8 j;
    fn_1_86644(lbl_1_bss_1DCD8);
    LifeMatchup_Clear(&cur);
    LifeMatchup_Clear(&top[0]);
    LifeMatchup_Clear(&top[1]);
    LifeMatchup_Clear(&top[2]);
    for (i = 0; i < 400; i++) {
        cur.id = i;
        cur.a = LifeStats_GetVersusPlayerStat(0x3d, i);
        cur.b = LifeStats_GetVersusPlayerStat(0x3c, i);
        if (cur.a >= 5) {
            if (cur.b < top[0].b || (cur.b == top[0].b && cur.a > top[0].a)) {
                LifeMatchup_Copy(&top[2], &top[1]);
                LifeMatchup_Copy(&top[1], &top[0]);
                LifeMatchup_Copy(&top[0], &cur);
            } else if (cur.b < top[1].b || (cur.b == top[1].b && cur.a > top[1].a)) {
                LifeMatchup_Copy(&top[2], &top[1]);
                LifeMatchup_Copy(&top[1], &cur);
            } else if (cur.b < top[2].b || (cur.b == top[2].b && cur.a > top[2].a)) {
                LifeMatchup_Copy(&top[2], &cur);
            }
        }
    }
    for (j = 0; j < 3; j++) {
        if (top[j].a != 0 && top[j].b <= 200) {
            List_AddPlayerId(lbl_1_bss_1DCD8, &top[j]);
        }
    }
    IdList_CreateCopy(arg0, lbl_1_bss_1DCD8);
}

#pragma dont_inline on
void LifeMatchup_Clear(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void LifeMatchup_Copy(void *arg0, const void *arg1) {
    M2C_FIELD(arg0, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
}
#pragma dont_inline reset

#pragma dont_inline on
void *IdList_CreateCopy(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u32 *, 0x9C) = (u32)lbl_1_data_91A8;
    IdList_InitCopy(arg0, arg1);
    return arg0;
}
#pragma dont_inline reset

/* Finds the three batters who hit the MLB Life pitcher best: average of .350 or more in 5 at-bats. */
void LifeStats_FindToughBatters(void *arg0) {
    S4BCC04 a[4];
    u32 i;
    u8 j;
    fn_1_86644(lbl_1_bss_1DD88);
    LifeMatchup_Clear(&a[0]);
    LifeMatchup_Clear(&a[1]);
    LifeMatchup_Clear(&a[2]);
    LifeMatchup_Clear(&a[3]);
    for (i = 0; i < 400; i++) {
        a[0].id = i;
        a[0].b = LifeStats_GetVersusPlayerStat(0x3D, (u16)i);
        a[0].c = LifeStats_GetVersusPlayerStat(0x3C, (u16)i);
        if (a[0].b >= 5) {
            if (a[0].c > a[1].c || (a[0].c == a[1].c && a[0].b > a[1].b)) {
                LifeMatchup_Copy(&a[3], &a[2]);
                LifeMatchup_Copy(&a[2], &a[1]);
                LifeMatchup_Copy(&a[1], &a[0]);
            } else if (a[0].c > a[2].c || (a[0].c == a[2].c && a[0].b > a[2].b)) {
                LifeMatchup_Copy(&a[3], &a[2]);
                LifeMatchup_Copy(&a[2], &a[0]);
            } else if (a[0].c > a[3].c || (a[0].c == a[3].c && a[0].b > a[3].b)) {
                LifeMatchup_Copy(&a[3], &a[0]);
            }
        }
    }
    for (j = 0; j < 3; j++) {
        S4BCC04 *e = &(&a[1])[j];
        if (e->b != 0 && e->c >= 0x15E) {
            List_AddPlayerId(lbl_1_bss_1DD88, e);
        }
    }
    IdList_CreateCopy(arg0, lbl_1_bss_1DD88);
}

extern u8 lbl_1_bss_1DE38[];
/* Finds the three pitchers the MLB Life batter hit best: average of .350 or more in 5 at-bats. */
void LifeStats_FindEasyPitchers(void *arg0) {
    S4BCC04 a[4];
    u32 i;
    u8 j;
    fn_1_86644(lbl_1_bss_1DE38);
    LifeMatchup_Clear(&a[0]);
    LifeMatchup_Clear(&a[1]);
    LifeMatchup_Clear(&a[2]);
    LifeMatchup_Clear(&a[3]);
    for (i = 0; i < 400; i++) {
        a[0].id = i;
        a[0].b = LifeStats_GetVersusPlayerStat(0x3D, (u16)i);
        a[0].c = LifeStats_GetVersusPlayerStat(0x3C, (u16)i);
        if (a[0].b >= 5) {
            if (a[0].c > a[1].c || (a[0].c == a[1].c && a[0].b > a[1].b)) {
                LifeMatchup_Copy(&a[3], &a[2]);
                LifeMatchup_Copy(&a[2], &a[1]);
                LifeMatchup_Copy(&a[1], &a[0]);
            } else if (a[0].c > a[2].c || (a[0].c == a[2].c && a[0].b > a[2].b)) {
                LifeMatchup_Copy(&a[3], &a[2]);
                LifeMatchup_Copy(&a[2], &a[0]);
            } else if (a[0].c > a[3].c || (a[0].c == a[3].c && a[0].b > a[3].b)) {
                LifeMatchup_Copy(&a[3], &a[0]);
            }
        }
    }
    for (j = 0; j < 3; j++) {
        S4BCC04 *e = &(&a[1])[j];
        if (e->b != 0 && e->c >= 0x15E) {
            List_AddPlayerId(lbl_1_bss_1DE38, e);
        }
    }
    IdList_CreateCopy(arg0, lbl_1_bss_1DE38);
}

extern u8 lbl_1_bss_1DEE8[];
/* Finds the three pitchers who held the MLB Life batter best: average of .200 or less in 5 at-bats. */
void LifeStats_FindToughPitchers(void *arg0)
{
    Rank4BC9FC cur;
    Rank4BC9FC top[3];
    u16 i;
    u8 j;
    fn_1_86644(lbl_1_bss_1DEE8);
    LifeMatchup_Clear(&cur);
    LifeMatchup_Clear(&top[0]);
    LifeMatchup_Clear(&top[1]);
    LifeMatchup_Clear(&top[2]);
    for (i = 0; i < 400; i++) {
        cur.id = i;
        cur.a = LifeStats_GetVersusPlayerStat(0x3d, i);
        cur.b = LifeStats_GetVersusPlayerStat(0x3c, i);
        if (cur.a >= 5) {
            if (cur.b < top[0].b || (cur.b == top[0].b && cur.a > top[0].a)) {
                LifeMatchup_Copy(&top[2], &top[1]);
                LifeMatchup_Copy(&top[1], &top[0]);
                LifeMatchup_Copy(&top[0], &cur);
            } else if (cur.b < top[1].b || (cur.b == top[1].b && cur.a > top[1].a)) {
                LifeMatchup_Copy(&top[2], &top[1]);
                LifeMatchup_Copy(&top[1], &cur);
            } else if (cur.b < top[2].b || (cur.b == top[2].b && cur.a > top[2].a)) {
                LifeMatchup_Copy(&top[2], &cur);
            }
        }
    }
    for (j = 0; j < 3; j++) {
        if (top[j].a != 0 && top[j].b <= 200) {
            List_AddPlayerId(lbl_1_bss_1DEE8, &top[j]);
        }
    }
    IdList_CreateCopy(arg0, lbl_1_bss_1DEE8);
}

#pragma dont_inline on
void *LifeStats_CopyMatchupList(void *arg0, s32 arg1) {
    u8 *base = lbl_1_bss_1DCC8;
    if (arg1 == 14) {
        return IdList_CreateCopy(arg0, base + 0x170);
    }
    if (arg1 == 15) {
        return IdList_CreateCopy(arg0, base + 0x220);
    }
    if (arg1 == 5) {
        return IdList_CreateCopy(arg0, base + 0x10);
    }
    return IdList_CreateCopy(arg0, base + 0xC0);
}

extern void LifeData_Get(void);
extern u8 *LifeData_GetOpenPastPlayer(void);
extern s32 LifeSeason_GetStartKind(void);
/* Tells if a number exists for a player who had a career before MLB Life. */
s32 LifeStats_IsStatKnown(s32 a, s32 b) {
    s32 r = 1;
    s32 v;
    if (b != 0) {
        LifeData_Get();
        v = *(s32 *)(LifeData_GetOpenPastPlayer() + 0x9E30);
    } else {
        v = LifeSeason_GetStartKind();
    }
    if (v == 0) {
        switch (a) {
        default:
            if ((u32)(a - 0x42) > 1) {
                break;
            }
        case 0xC:
        case 0x14:
        case 0x16:
        case 0x19:
        case 0x1A:
        case 0x1B:
        case 0x25:
        case 0x29:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3A:
        case 0x3C:
        case 0x3D:
        case 0x3E:
        case 0x3F:
        case 0x40:
        case 0x50:
            r = 0;
            break;
        }
    }
    return r;
}

#pragma dont_inline reset
void *IdList_InitCopy(void *arg0, void *arg1) {
    M2C_FIELD(arg0, u32 *, 0) = (u32)lbl_1_data_91B4;
    IdList_InitBlock((u8 *)arg0 + 0x10);
    IdList_CopyFrom(arg0, arg1);
    return arg0;
}

extern u8 lbl_1_data_91A8[];
extern u8 lbl_1_data_91B4[];
extern u8 lbl_1_bss_1DCC8[];
void IdList_Clear(void *);
u32 fn_1_88310(void *);
void *fn_1_8830C(void *, u32);
void IdList_Append(void *, void *);
void IdList_InitBlock(void *);
void *IdList_InitCopy(void *arg0, void *arg1);
void *IdList_CopyFrom(void *arg0, void *arg1);
void *IdList_CreateCopy(void *arg0, void *arg1);
/* Empties a list of player numbers and copies another into it. */
void *IdList_CopyFrom(void *arg0, void *arg1) {
    u32 i;
    IdList_Clear(arg0);
    for (i = 0; i < fn_1_88310(arg1); i++) {
        IdList_Append(arg0, fn_1_8830C(arg1, i));
    }
    return arg0;
}

