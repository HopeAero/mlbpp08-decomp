/* Functions from 0x005BB9C8 to 0x005BE6D0 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
#pragma cplusplus reset
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;


extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern __declspec(section ".data") u32 gTradeOffers;
extern __declspec(section ".data") u32 gTradeOfferSize[2];

extern __declspec(section ".data") u32 gTeamHistory;
extern __declspec(section ".data") u32 gTeamHistorySize[2];

extern __declspec(section ".data") u32 gSeasonSettings;


#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma cplusplus  on
extern "C" s32 Roster_CountPlayers(void *);
extern "C" u32 fn_1_107A00(void *, s32, s32);
extern "C" s32 StatKind_GetSeasonValue(s32, u16);
#pragma cplusplus reset
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4
#pragma function_align reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


typedef struct Unk5BD834 {
    u32 a : 10;
    u32 b : 10;
    u32 pad : 12;
} Unk5BD834;


extern void *Stats_CalcRate(u32, u32);


f32 TeamRecord_CalcGamesBehind(s32 arg0, s32 arg1) {
    Unk5BD834 *q;
    Unk5BD834 *p;
    if (arg0 == arg1) {
        return 0.0f;
    }
    q = (Unk5BD834 *)(gTeamRecords + gTeamRecordSize[0] * arg1);
    p = (Unk5BD834 *)(gTeamRecords + gTeamRecordSize[0] * arg0);
    return (f32)(s32)((p->a - q->a) + (q->b - p->b)) * 0.5f;
}

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 StatKind_GetSeasonValue(s32, u16);
extern void *fn_1_5BE630(void *);
extern int fn_1_5BE510(void *);
extern int fn_1_5BE5A0(void *);
extern int Stats_CalcPerNine(int, int);

void TeamFigure_Init(s32 *arg0) {
    arg0[0] = 1;
    arg0[1] = 0;
}

extern u32 TeamFigure_IsPlain(u32 *);
u32 TeamFigure_IsPlain(u32 *arg0) {
    return *arg0 & 1;
}

extern s32 TeamFigure_IsBest(void*);
s32 TeamFigure_IsBest(void *arg0) {
    return (*(u32 *)arg0 >> 1) & 1;
}

u32 TeamFigure_IsWorst(u32 *arg0) {
    return (*arg0 >> 2) & 1;
}

#pragma dont_inline on
void TeamFigure_AddValue(s32 *arg0, s32 arg1) {
    arg0[1] += arg1;
}
#pragma dont_inline reset

void TeamFigureRow_AddValue(u8 *arg0, s32 arg1, s32 arg2) {
    TeamFigure_AddValue((s32 *)(arg0 + arg1 * 8), arg2);
}

u8 *TeamFigureRow_GetFigure(u8 *arg0, s32 arg1) {
    return arg0 + arg1 * 8;
}

s32 Team_CalcSeasonStat(s32 arg0, void *arg1, s32 arg2) {
    s32 n = Roster_CountPlayers(arg1);
    s32 sum = 0;
    s32 i;
    switch (arg0) {
    case 0x53:
        return (s32)fn_1_5BE630(arg1);
    case 0x48:
        return fn_1_5BE510(arg1);
    case 0x47:
        return fn_1_5BE5A0(arg1);
    }
    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(arg1, i, 0x2c);
        sum += StatKind_GetSeasonValue(arg0, id);
    }
    if (arg2 != 0) {
        sum = (u32)sum / (u32)n;
    }
    return sum;
}

#pragma use_lmw_stmw on
int fn_1_5BE510(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 a = 0;
    s32 b = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(arg0, i, 0x2c);
        a += StatKind_GetSeasonValue(0x2e, id);
        b += StatKind_GetSeasonValue(0x2a, id);
    }
    return Stats_CalcPerNine(a * 3, b);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
int fn_1_5BE5A0(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 a = 0;
    s32 b = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(arg0, i, 0x2c);
        a += StatKind_GetSeasonValue(0x30, id);
        b += StatKind_GetSeasonValue(0x2a, id);
    }
    return Stats_CalcPerNine(a * 3, b);
}

extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern s32 StatKind_GetSeasonValue(s32, u16);
#pragma use_lmw_stmw on
void *fn_1_5BE630(void *arg0) {
    s32 n = Roster_CountPlayers(arg0);
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    s32 i;
    s32 sum;
    for (i = 0; i < n; i++) {
        u32 id = fn_1_107A00(arg0, i, 0x2c);
        a += StatKind_GetSeasonValue(0x4e, id);
        b += StatKind_GetSeasonValue(0x50, id);
        c += StatKind_GetSeasonValue(0x4f, id);
    }
    sum = a + c;
    return Stats_CalcRate(sum, sum + b);
}
#pragma use_lmw_stmw reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma cplusplus  on
#pragma cplusplus reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset
