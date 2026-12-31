/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */
s32 menuTitleIds[10][2] = {
    { 0x40081A78, 0x40081838 }, { 0x40081B98, 0x40081880 },
    { 0x40081AC0, 0x400818C8 }, { 0x40081B08, 0x40081910 },
    { 0x40081C70, 0x40081958 }, { 0x40081C28, 0x400819A0 },
    { 0x40081B50, 0x40081A30 }, { 0x40081BE0, 0x400819E8 },
    { 0x40082700, 0x40082700 }, { 0x40082748, 0x40082748 },
};
s32 menuHeaderIds[2] = { 0x400817FC, 0x40081DE0 };
s32 menuBodyIds[2] = { 0x40081E88, 0x40081FA8 };
s32 menuBodyId8 = 0x40082A3C;
s32 menuBodyId9 = 0x40082B8C;
s32 menuChoiceIds[3] = { 0x40081ED0, 0x40081F18, 0x40081F60 };

extern void *Condition_GetEnergy(void *);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16S;
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
/* list screen refreshed by TradeReportList_DrawVisibleRows: eleven visible rows over up to 30 entries */
extern void *ScrollListBase_GetLayerNode(void *, s32);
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
#pragma cplusplus on
class VCls5BAB {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual s32 vf1C(s32, s32);
};
inline s32 Call5BABvf1C(void *o, void *a, s32 b) {
    return ((VCls5BAB *)o)->vf1C((s32)a, b);
}
#pragma cplusplus reset
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;

typedef struct Unk4D8724 {
    u32 unk0;
    u32 unk4;
    u32 unk8_0 : 4;
    u32 unk8_4 : 4;
    u32 unk8_8 : 24;
} Unk4D8724;

typedef struct Unk5C15B0 {
    u32 unk0;
    s32 fatigue : 8;
    s32 form : 6;
    u32 energy : 10;
    u32 unk4_24 : 4;
    u32 unk4_28 : 4;
    u32 absence : 4;
    u32 unk8_4 : 28;
} Unk5C15B0;
extern void Condition_AddEnergy(Unk5C15B0 *, s32);
typedef struct Unk5C16D0 {
    u32 unk0;
    u32 fatigue : 8;
    s32 form : 6;
    u32 unk4_14 : 18;
} Unk5C16D0;
extern s32 SeasonTuning_GetValue(s32, s32);
extern s32 Random_GetRange(s32, s32);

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
extern "C" {
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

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

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma dont_inline on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

static const s32 d_5BEDF0[30] = { 3, 2, 17, 18, 11, 25, 30, 20, 13, 15, 28, 22, 6, 1, 8, 26, 29, 16, 21, 10, 12, 14, 19, 27, 5, 7, 23, 24, 9, 4 };
#pragma dont_inline on

#pragma dont_inline reset

void Condition_SetEnergy(Unk5C15B0 *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus  on
extern "C" s32 SeasonTuning_GetValue(s32, s32);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
typedef struct { u8 pad0[0x7D8]; u8 b7D8; u8 pad1[0x89C - 0x7D9]; } Team5BF31C;
typedef struct { u8 pad0[0x6D8]; Team5BF31C teams[2]; } G5BF31C;
extern G5BF31C *gMatch;
static inline Team5BF31C *Get5BF31C(s32 i) { return &gMatch->teams[i]; }

#pragma cplusplus on
#pragma cplusplus on

#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct Bf5C133C {
    u32 a : 4;
    u32 b : 28;
    u32 fatigue : 8;
    u32 form : 6;
    u32 e : 18;
    u32 absence : 4;
    u32 g : 28;
} Bf5C133C;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma optimization_level 0

#pragma optimization_level reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma peephole off
#pragma optimization_level 1

#pragma pop

#pragma cplusplus reset

void Condition_Init(Bf5C133C *arg0) {
    arg0->a = 0;
    arg0->b = 0;
    arg0->fatigue = 0;
    arg0->form = 2;
    arg0->e = 0;
    arg0->absence = 0;
}

void Condition_Reset(Unk5C15B0 *arg0) {
    arg0->unk4_24 = 0;
    arg0->fatigue = 0;
    arg0->energy = SeasonTuning_GetValue(0, 0);
    arg0->form = Random_GetRange(1, 4);
    if (arg0->fatigue <= 0) {
        if (arg0->absence == 2) {
            arg0->absence = 0;
        }
    }
}

void Condition_SetEnergy(Unk5C15B0 *arg0, s32 arg1) {
    s32 m = SeasonTuning_GetValue(0, 0);
    arg0->energy = arg1 < m ? arg1 : m;
}

void Condition_AddEnergy(Unk5C15B0 *arg0, s32 arg1) {
    s32 v = arg0->energy + arg1;
    s32 m = SeasonTuning_GetValue(0, 0);
    if (m < v) {
        v = m;
    }
    arg0->energy = v > 0 ? v : 0;
}

void *Condition_GetEnergy(void *arg0) {
    return (void *)((Unk5C15B0 *)arg0)->energy;
}

void Condition_SetFatigue(Unk5C15B0 *arg0, s32 arg1, BOOL arg2) {
    int value = arg1;
    int base = SeasonTuning_GetValue(3, 7);
    int max = base + SeasonTuning_GetValue(3, 0);
    int limit;
    if (value < max) {
        max = value;
    }
    arg0->fatigue = max;
    if (arg2) {
        limit = SeasonTuning_GetValue(3, 2);
    } else {
        limit = SeasonTuning_GetValue(3, 3);
    }
    if (arg0->absence != 1) {
        if (arg0->fatigue - base >= limit) {
            arg0->absence = 2;
        } else {
            arg0->absence = 0;
        }
    }
}

s32 Condition_GetFatigue(Unk5C15B0 *arg0) {
    return arg0->fatigue;
}

s32 Condition_GetFatigue_5C15BC(Unk5C15B0 *arg0) {
    return arg0->fatigue;
}

void Condition_LowerFatigue(Unk5C15B0 *arg0, s32 arg1) {
    if (arg0->fatigue != 0) {
        s32 v = arg0->fatigue - SeasonTuning_GetValue(3, 7);
        arg0->fatigue = v & ~(v >> 31);
        if (arg0->fatigue <= SeasonTuning_GetValue(3, 0) - arg1) {
            if (arg0->absence == 2) {
                arg0->absence = 0;
            }
        }
    }
}

void fn_1_5C1668(Unk5C15B0 *arg0, s32 arg1) {
    s32 v = 10;
    if (arg1 < 10) {
        v = arg1;
    }
    arg0->unk4_24 = v;
}

u32 fn_1_5C1688(Unk5C15B0 *arg0) {
    return arg0->unk4_24;
}

void fn_1_5C1694(void *arg0, int arg1) {
    struct { u32 w0; u32 pad : 24; u32 f : 4; u32 rest : 4; } *p = arg0;
    int v = 10;
    int t = p->f + arg1;
    if (t < 10) {
        v = t;
    }
    p->f = v;
}

void Condition_SetForm(void *arg0, int arg1) {
    struct { u32 w0; u32 pad : 8; u32 f : 6; u32 rest : 18; } *p = arg0;
    p->f = arg1;
}

s32 Condition_GetForm(Unk5C16D0 *arg0) {
    return arg0->form;
}

void Condition_AddForm(Unk5C16D0 *arg0, s32 arg1) {
    s32 v = arg0->form + arg1;
    s32 r;
    if (v > 4) {
        v = 4;
    }
    r = 0;
    if (v > 0) {
        r = v;
    }
    arg0->form = r;
}

/* Tells if a player is out: 1 injured, 2 resting. */
u32 Condition_GetAbsence(u32 *arg0) {
    return arg0[2] >> 28;
}

void Condition_SetAbsence(Unk4D8724 *arg0, u32 arg1) {
    arg0->unk8_0 = arg1;
}

#pragma cplusplus on
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete5C17B4(VObjDel44E4D4 *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset

#pragma optimization_level 1
