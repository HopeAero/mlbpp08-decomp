/* Functions from 0x004DC3B8 to 0x004DD838 of ovl_main. */
#include "common.h"
#include "unk8003E330.h"


#pragma cplusplus on
class VDel4FB554 { public: virtual void vf08(s32); };
class VChild4E23E0 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38();
    virtual void vf3C(); virtual void vf40(void *);
};
extern "C" void *Label_Add(void *, s32, s32);
#pragma cplusplus reset
#pragma cplusplus on
class VObj4E4030 {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);
extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class VCls501FE8 { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern void Pane_Destroy(void *, s32);
typedef struct VObj2F0 { u8 pad[0x2F0]; void *obj; } VObj2F0;
extern void *Memory_New(u32);


extern void *Pane_SetPosXY(void *, f32, f32);
extern void Memory_Delete(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy(void *, s32);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;


extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;


extern void CpuTrade_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *lbl_1_data_1410F0[];
extern void CpuTrade_Create(void *);
extern void CpuTrade_Set(void *, void *);
extern u16 Life_GetPlayerId(void);
extern u32 *LifeSeason_GetMoveRules(void);
extern s32 CpuTrade_CanGivePlayer(s32, u32, s32, s32, s32);
extern void fn_1_635D68(void *);
u32 LifeMoveRules_CanBeTraded(u32 *arg0);
extern s32 Season_GetUserTeam(void);
extern void *LifeSeason_GetTeamState(void);
extern u8 LifeSeason_GetTeamMood(void *);
extern s32 Math_ClampIntInRange(s32, s32, s32);
s32 Life_IsTeammate(s32 arg0, s32 arg1);
#pragma cplusplus on
class VObj4DCEDC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class C4DCEDC {
public:
    u8 pad[0x158];
    VObj4DCEDC *a;
    VObj4DCEDC *b;
};
#pragma cplusplus reset

/* Gives the trades between clubs in MLB Life its starting values. */
void *LifeTrade_Create(void *arg0) {
    CpuTrade_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1410F0);
    ((u8 *)arg0)[0x1B05] = 0;
    return arg0;
}

/* Deletes the trades between clubs in MLB Life and what it holds. */
s32 LifeTrade_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CpuTrade_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates the trades between clubs in MLB Life. */
void *LifeTrade_New(void) {
    void *p = Memory_New(0x1B08);
    if (p != 0) {
        p = LifeTrade_Create(p);
    }
    if (p != 0) {
        CpuTrade_Set(p, p);
    }
    return p;
}

#pragma use_lmw_stmw on
/* Does not let the clubs trade the MLB Life player when he cannot be traded today. */
s32 LifeTrade_CanOfferPlayer(s32 arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 == Life_GetPlayerId() && LifeMoveRules_CanBeTraded(LifeSeason_GetMoveRules()) == 0) {
        return 0;
    }
    return CpuTrade_CanGivePlayer(arg0, arg1, arg2, arg3, arg4);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

/* Tells if the MLB Life player can be traded today. */
u32 LifeMoveRules_CanBeTraded(u32 *arg0) {
    return (*arg0 >> 30) & 1;
}

extern s32 TradeOffer_CountPlayers(s32, void *);
extern u32 TradeOffer_GetPlayer(s32, void *, s32);
void fn_1_4DC530(void *arg0) {
    fn_1_635D68(arg0);
}

#pragma dont_inline on
#pragma use_lmw_stmw on
/* Tells if the MLB Life player is part of a trade. */
s32 LifeTrade_IsPlayerInTrade(s32 arg0) {
    s32 i;
    s32 j;
    s32 n;
    for (i = 0; i < 2; i++) {
        n = TradeOffer_CountPlayers(i, (void *)arg0);
        for (j = 0; j < n; j++) {
            u32 v = TradeOffer_GetPlayer(i, (void *)arg0, j);
            if ((u16)v == Life_GetPlayerId()) {
                return 1;
            }
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

extern int fn_1_633D14(void);
int fn_1_4DC5C4(void) {
    return fn_1_633D14();
}

void LifeMoveRules_SetOffered(u32 *arg0);
/* Notes that some club has put the MLB Life player in a trade. */
void LifeTrade_NoteOffer(s32 arg0, s32 arg1, u32 arg2) {
    u32 id = Life_GetPlayerId();
    if (id == arg2) {
        LifeMoveRules_SetOffered(LifeSeason_GetMoveRules());
    }
}

/* Marks that the MLB Life player is part of a trade being talked about. */
void LifeMoveRules_SetOffered(u32 *arg0) {
    arg0[1] |= 0x10000000;
}

typedef struct { u32 pad; u32 a : 4; u32 flag : 1; u32 val : 8; u32 rest : 19; } Bits4DC6C4;
s32 LifeTrade_IsPlayerInTrade(s32);
extern s32 Player_GetTeam(u16);
void LifeMoveRules_SetTradedTo(u32 *, s32);
extern void *SeasonMessage_GetQueue(void);
#pragma cplusplus on
class VObj4DC618 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u8 *vf18(s32, s32);
};
/* When the MLB Life player is traded, keeps the new club and queues the news. */
extern "C" void LifeTrade_NoteTrade(s32 arg0, s32 arg1) {
    u32 *p;
    s32 a;
    s32 b;
    u8 *obj;
    if (LifeTrade_IsPlayerInTrade(arg0)) {
        p = LifeSeason_GetMoveRules();
        if (arg0 == Player_GetTeam(Life_GetPlayerId())) {
            a = arg1;
            b = arg0;
        } else {
            a = arg0;
            b = arg1;
        }
        LifeMoveRules_SetTradedTo(p, a);
        obj = ((VObj4DC618 *)SeasonMessage_GetQueue())->vf18(0xB2, 1);
        *(s32 *)(obj + 0x10) = a;
        *(s32 *)(obj + 0x14) = b;
    }
}

/* Notes the club the MLB Life player goes to after a trade. */
void LifeMoveRules_SetTradedTo(u32 *arg0, s32 arg1) {
    Bits4DC6C4 *p = (Bits4DC6C4 *)arg0;
    p->flag = 1;
    p->val = arg1;
}

#pragma cplusplus reset

extern void Panel_Init(void);
extern void fn_1_40A990(void *);
extern s32 Season_GetYearIndex(void);
extern s32 Season_IsOffSeason(void);
extern s32 CpuTrade_IsNeededToday(void *);
extern s32 Trade_FindStar(void *, s32, s32, void *);
extern void LifeNews_AddHeading(void);
extern void *SeasonMessage_GetQueue(void);
extern void TradeNotice_SetPlayers(void *, void *, s32);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
struct Cls4DC6E0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual Cls4DC6E0 *vf14(s32 a, s32 b);
    u8 pad[12];
    s32 f10;
    s32 f14;
};
#pragma cplusplus reset
s32 fn_1_4DC6D8(void) { return 0; }

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Queues the news of a trade between other clubs. */
extern "C" void LifeTrade_NewsOfTrade(u8 *arg0, s32 arg1, s32 arg2) {
    s16 sp8;
    s32 found = 0;
    s32 i = 0;
    sp8 = 0;
    do {
        if (Trade_FindStar(arg0, i, arg2, &sp8) != 0) {
            found = 1;
        }
        i++;
    } while (i < 2);
    if (found != 0) {
        Cls4DC6E0 *o;
        if (arg0[0x1B05] == 0) {
            LifeNews_AddHeading();
        }
        arg0[0x1B05] = 1;
        o = ((Cls4DC6E0 *)SeasonMessage_GetQueue())->vf14(0x41, 0);
        o->f10 = arg1;
        o->f14 = arg2;
        TradeNotice_SetPlayers(arg0, o, arg2);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* Tells if the clubs look for trades today; never in the winter of the first year. */
s32 LifeTrade_IsNeededToday(void *arg0) {
    if (Season_GetYearIndex() == 0) {
        Season_GetCalendar();
        if (Season_IsOffSeason() != 0) {
            return 0;
        }
    }
    return CpuTrade_IsNeededToday(arg0);
}

extern void *lbl_1_data_141138[];
extern void *Panel_Create(void *, s32);
extern void LifeTextFrame_Build(void *, s32, s32, s32);
#pragma cplusplus on
class VObj4DC824 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual s32 vf58();
};
#pragma cplusplus reset
/* Forgets that the heading of the trade news was already given. */
void LifeTrade_ResetNews(u8 *arg0) {
    fn_1_40A990(arg0);
    arg0[0x1B05] = 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Creates the frame that explains things in two lines at the foot of a screen. */
extern "C" void *LifeTextFrame_New(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *obj = (u8 *)Memory_NewInHeap(0x170, 1);
    if (obj != 0) {
        Panel_Create(obj, 6);
        *(void **)obj = ((u8 *)lbl_1_data_141138);
        *(s32 *)(obj + 0x158) = 0;
        *(s32 *)(obj + 0x15C) = 0;
        *(s32 *)(obj + 0x160) = 1;
        *(s16 *)(obj + 0x164) = 0;
    }
    if (obj != 0) {
        if (((VObj4DC824 *)obj)->vf58() == 0) {
            return 0;
        }
        LifeTextFrame_Build(obj, arg1, arg2, arg3);
        Screen_AttachNode(obj, arg0);
    }
    return obj;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void *lbl_1_data_141138[];
extern void Panel_Destroy(void *, s32);
#pragma cplusplus on
/* Deletes the frame that explains things at the foot of a screen. */
extern "C" void *LifeTextFrame_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj4E4030 *obj = *(VObj4E4030 **)((char *)arg0 + 0x158);
        *(void **)arg0 = ((u8 *)lbl_1_data_141138);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x158) = 0;
        }
        obj = *(VObj4E4030 **)((char *)arg0 + 0x15C);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((char *)arg0 + 0x15C) = 0;
        }
        Panel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void fn_1_4DC9B0(void) {
    Panel_Init();
}
#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Text_SetLineSpacing(void *, s32);
class V4DC9B4 { public: virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(float x, float y); };
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

typedef struct { u8 p0[0x158]; void *x158; void *x15c; u8 p1[4]; s16 x164; } S4DC9B4;
extern s32 lbl_1_data_141120[];
extern s32 lbl_1_data_14112C[];
static inline void Alpha4DC9B4(void *p, f32 v) { ((void (*)(void *, s32))Text_SetLineSpacing)(p, (s32)v); }


const f32 lbl_1_rodata_2FA68[1] = { 486.0f }; static const f32 w4DC9B4[1] = { 92.0f }; static const f32 b4DC9B4[1] = { 66.0f }; static const f32 lineSteps4DC9B4[3] = { 26.0f, 25.0f, 17.0f }; static const f32 c4DC9B4[2] = { 0.0f, 0.0f };
#pragma cplusplus on
/* Gives the frame its size and prepares its two lines. */
extern "C" void LifeTextFrame_Build(void * self_, s32 mode, s32 a, s32 b) {
#define self ((S4DC9B4 *)self_)
    s16 *pos;

    switch (mode) {
    case 0:
        ((V4DC9B4 *)self)->m13(lbl_1_rodata_2FA68[0], b4DC9B4[0]);
        self->x164 = 0;
        break;
    case 1:
        ((V4DC9B4 *)self)->m13(lbl_1_rodata_2FA68[0] - w4DC9B4[0], b4DC9B4[0]);
        self->x164 = -w4DC9B4[0];
        break;
    }
    self->x158 = Label_Add(self, a, b);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(self->x158), (s32)(0));
    Alpha4DC9B4(self->x158, c4DC9B4[0]);
    pos = Layout_GetPlace(0x10b7, lbl_1_data_141120[0]);
    Pane_SetPosXY(self->x158, pos[0], pos[1]);
    self->x15c = Label_Add(self, a, b);
    ((s32 (*)(s32, s32))Pane_SetRoot)((s32)(self->x15c), (s32)(0));
    Alpha4DC9B4(self->x15c, c4DC9B4[0]);
    pos = Layout_GetPlace(0x10b7, lbl_1_data_14112C[0]);
    Pane_SetPosXY(self->x15c, pos[0] + self->x164, pos[1]);
}
#pragma cplusplus reset
#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset


extern void Panel_SetOuterWidth(void);
extern void Pane_SetY(void *, f32);
extern void Text_SetLineSpacing(void *, s32);
void fn_1_4DCB78(void) {
    Panel_SetOuterWidth();
}

extern void LifeTextFrame_SetLineCount(void *, s32);
extern void Pane_AddX(void *, f32);
#pragma cplusplus on
extern "C" void LifeTextFrame_SetLineCount(void *, s32);
extern "C" void Pane_AddX(void *, f32);
/* Writes one of the two lines of the frame. */
extern "C" void LifeTextFrame_SetLine(u8 *arg0, void *arg1, s32 arg2) {
    LifeTextFrame_SetLineCount(arg0, *(s32 *)(arg0 + 0x160));
    switch (arg2) {
    case 0:
        (*(VChild4E23E0 **)(arg0 + 0x158))->vf40(arg1);
        Pane_AddX(*(void **)(arg0 + 0x15C), (f32)-*(u16 *)(*(u8 **)(arg0 + 0x15C) + 0x188));
        break;
    case 1:
        (*(VChild4E23E0 **)(arg0 + 0x15C))->vf40(arg1);
        Pane_AddX(*(void **)(arg0 + 0x15C), (f32)-*(u16 *)(*(u8 **)(arg0 + 0x15C) + 0x188));
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Pane_SetX(...);
class V4DCC6C { public: virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(float y); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Move4DCC6C(void *p, float y) { ((V4DCC6C *)p)->m15(y); }
static inline f32 Pos4DCC6C(s32 i, f32 base, f32 step) { return base + step * (f32)i; }
#pragma cplusplus reset

typedef struct { u8 p0[0x15c]; void *x15c; s32 x160; s16 x164; } S4DCC6C;
extern s32 lbl_1_data_14112C[];

#define PLACE4DCC6C(i) { s16 *pos = Layout_GetPlace(0x10b7, lbl_1_data_14112C[i]); s32 y = pos[1]; \
    ((void (*)(void *, f32))Pane_SetX)(self->x15c, pos[0] + self->x164); Pane_SetY(self->x15c, y); }

#pragma fp_contract off
/* Changes the height of the frame to the number of lines. */
void LifeTextFrame_SetLineCount(void * self_, s32 n) {
    S4DCC6C * self = (S4DCC6C *)self_;
    Move4DCC6C(self, b4DC9B4[0] + (f32)(n - 1) * lineSteps4DC9B4[0]);
    self->x160 = n;
    switch (n) {
    case 1:
        PLACE4DCC6C(0);
    case 2:
        PLACE4DCC6C(1);
        break;
    case 3:
        PLACE4DCC6C(2);
        break;
    }
}
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Moves one line of the frame up or down. */
void LifeTextFrame_SetLineY(u8 *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        Pane_SetY(*(void **)(arg0 + 0x158), (f32)arg1);
        break;
    case 1:
        Pane_SetY(*(void **)(arg0 + 0x15C), (f32)arg1);
        break;
    }
}

/* Changes the space between the rows of a line of the frame. */
void LifeTextFrame_SetLineSpacing(u8 *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        Text_SetLineSpacing(*(void **)(arg0 + 0x158), arg1);
        break;
    case 1:
        Text_SetLineSpacing(*(void **)(arg0 + 0x15C), arg1);
        break;
    }
}


#pragma cplusplus on
/* Shows or hides one of the lines of the frame. */
extern "C" void LifeTextFrame_ShowLine(C4DCEDC *arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    default:
        return;
    case 0:
        arg0->a->vf10();
        break;
    case 1:
        arg0->b->vf10();
        break;
    }
}
#pragma cplusplus reset


#pragma dont_inline on
/* Tells if a player is on the MLB Life player's team, without counting himself. */
s32 Life_IsTeammate(s32 arg0, s32 arg1) {
    if (Season_GetUserTeam() != ((s32 (*)(s32))Player_GetTeam)(arg1)) {
        return 0;
    }
    return (u16)Life_GetPlayerId() != arg1;
}
#pragma dont_inline reset

/* Would help the form of teammates when the mood of the team is above 50. */
s32 LifeMood_GetFormRise(s32 arg0, s32 arg1) {
    s32 v;
    if (Life_IsTeammate(arg0, arg1) == 0) {
        return 0;
    }
    v = LifeSeason_GetTeamMood(LifeSeason_GetTeamState());
    if (v > 0x32) {
        return Math_ClampIntInRange(0, (v - 0x32) / 50, 100);
    }
    return 0;
}

/* Would hurt the form of teammates when the mood of the team is below 50. */
s32 LifeMood_GetFormFall(s32 arg0, s32 arg1) {
    s32 v;
    if (Life_IsTeammate(arg0, arg1) == 0) {
        return 0;
    }
    v = LifeSeason_GetTeamMood(LifeSeason_GetTeamState());
    if (v < 0x32) {
        return Math_ClampIntInRange(0, v / 50, 100);
    }
    return 0;
}

extern int Life_ShowAbsence(void);
int fn_1_4DD068(void) {
    return Life_ShowAbsence();
}

u32 LifeMoveRules_CanBeHurt(u32 *arg0);
extern int SeasonInjury_CanHappen(s32 arg0, s32 arg1);
/* Does not let the MLB Life player get hurt when the rules of the day forbid it. */
int LifeInjury_CanHappen(s32 arg0, u32 arg1) {
    if (arg1 == Life_GetPlayerId() && LifeMoveRules_CanBeHurt(LifeSeason_GetMoveRules()) == 0) {
        return 0;
    }
    return SeasonInjury_CanHappen(arg0, arg1);
}

/* Tells if the MLB Life player can get injured today. */
u32 LifeMoveRules_CanBeHurt(u32 *arg0) {
    return (*arg0 >> 28) & 1;
}

extern u8 Life_GetFatigue(void);
extern u8 Life_GetInjuryGuardDays(s32);
extern u32 fn_1_4A3A68(void);
/* Changes the chance of getting hurt: more with fatigue, less with the multi-vitamin. */
void LifeInjury_AdjustChance(void *arg0, u32 arg1, s32 *arg2) {
    u8 n;
    if (arg1 == Life_GetPlayerId()) {
        n = Life_GetFatigue();
        if (n != 0) {
            *arg2 += n;
        }
        if (Life_GetInjuryGuardDays(2)) {
            *arg2 -= 80;
        } else if (Life_GetInjuryGuardDays(1)) {
            *arg2 -= 50;
        } else if (Life_GetInjuryGuardDays(0)) {
            *arg2 -= 30;
        }
        *arg2 = LifeInjury_LimitChance(0, *arg2, 100);
        if (fn_1_4A3A68() != 0) {
            *arg2 = 0;
        }
    }
}

int LifeInjury_GetLargerChance(int a, int b);
/* Keeps the chance of an injury between 0 and 100. */
int LifeInjury_LimitChance(int lo, int hi, int v) {
    return LifeInjury_GetLargerChance(LifeInjury_GetSmallerChance(v, hi), lo);
}

/* Gives the larger of two numbers, to keep the chance from going below 0. */
int LifeInjury_GetLargerChance(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

int LifeInjury_GetSmallerChance(int a, int b);
/* Gives the smaller of two numbers, to keep the chance from going over 100. */
int LifeInjury_GetSmallerChance(int a, int b) {
    if (a < b) {
        b = a;
    }
    return b;
}

extern u8 Life_GetRecoveryDays(void);
/* Tells if the MLB Life player is healing faster today, by the pad or the quiet music. */
int LifeInjury_HealsFaster(s32 arg0, u32 arg1) {
    if (arg1 != Life_GetPlayerId()) {
        return 0;
    }
    return Life_GetRecoveryDays() != 0;
}

extern int Life_GetDaysToStart(int);
extern int Rotation_GetStarter(void *, void *);
extern int Season_IsSpringTraining(void);
extern int Life_IsPlayerInMajors(void);
extern int Life_IsPitcher(void);
extern int PlayerTable_IsRelieverRole(int);
extern int PlayerTable_IsCloserRole(int);
extern int Rotation_GetDaysToStart(void *, int);
/* Tells who starts: the MLB Life pitcher if it is his turn. */
int LifeRotation_GetStarter(void *arg0, void *arg1) {
    int r = ((int (*)(void))Life_GetPlayerId)();
    if (Life_GetDaysToStart(1) == 0) return r;
    return r = Rotation_GetStarter(arg0, arg1);
}

/* Tells the days to a pitcher's turn; in spring the MLB Life pitcher can always throw. */
int LifeRotation_GetDaysToStart(void *arg0, u16 arg1) {
    u16 id = Life_GetPlayerId();
    if (id == arg1) {
        Season_GetCalendar();
        if (Season_IsSpringTraining() != 0 && Life_IsPlayerInMajors() != 0 && Life_IsPitcher() != 0) {
            if (PlayerTable_IsRelieverRole(id) != 0 || PlayerTable_IsCloserRole(id) != 0) {
                return -1;
            }
            return 0;
        }
    }
    return Rotation_GetDaysToStart(arg0, arg1);
}

extern u8 *Player_FindConditionEntry(u16);
extern void LifeRest_EndEarly(u16, void *);
extern void *lbl_1_data_141228[];
/* Ends early the rest of the MLB Life player, if he has to pitch. */
void LifeRest_EndOwnEarly(void) {
    u16 id = Life_GetPlayerId();
    LifeRest_EndEarly(id, Player_FindConditionEntry(id) + 4);
}

extern s32 Season_GetToday(void);
extern u16 Life_GetDebutDay(void);
extern s32 Condition_GetFatigue(void *);
extern s32 Life_IsDebutPlanned(void);
extern void Condition_LowerFatigue(void *, s32);
/* Ends the rest of the MLB Life pitcher before a match he has to play. */
void LifeRest_EndEarly(u16 arg0, void *arg1) {
    s32 b;
    s32 n;
    s32 a;
    if (arg0 == Life_GetPlayerId()) {
        a = Season_GetToday();
        b = Life_GetDebutDay();
        n = Condition_GetFatigue(arg1);
        if (Life_IsDebutPlanned() != 0 && a == b) {
            if (n > 0) Condition_LowerFatigue(arg1, n);
        } else if (Life_IsPlayerInMajors() != 0) {
            if (Life_GetDaysToStart(0) == 0) {
                if (n > 0) Condition_LowerFatigue(arg1, n);
            }
        } else {
            n = Condition_GetFatigue(arg1) - 4;
            if (n > 0) Condition_LowerFatigue(arg1, n);
        }
    }
}

extern void SeasonInjury_Destroy(void *, int);
/* Deletes the part that decides the injuries in MLB Life. */
s32 LifeInjury_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonInjury_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void fn_1_493494(void *, int);
s32 LifeMood_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_1_493494((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void Rotation_Destroy(void *, int);
/* Deletes the part that decides the starting pitchers in MLB Life. */
s32 LifeRotation_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Rotation_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Cls4DD5C8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(void *);
};
/* Creates a bar of energy or of fatigue. */
extern "C" void *LifeGauge_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_New(0x300);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u32 *)lbl_1_data_141228);
        Picture_Create(p + 0xF0);
        Picture_Create(p + 0x1F0);
        *(s32 *)(p + 0x2F0) = 0;
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, arg0);
    ((Cls4DD5C8 *)p)->vf3C(arg1);
    return p;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Deletes the energy or fatigue gauge and what it holds. */
extern "C" void *LifeGauge_Destroy(VObj2F0 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCls501FE8 *o;
        if (&arg0->obj != 0 && (o = (VCls501FE8 *)arg0->obj) != 0 && o != 0) {
            o->vf08(1);
        }
        Picture_Destroy((u8 *)arg0 + 0x1F0, -1);
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u32 lbl_1_data_141218[2];
extern "C" u32 lbl_1_data_141220[2];
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *SurfBuilder_Create(u32);
extern "C" void SurfBuilder_AddGroup(void *, s32, u32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Picture_SetData(void *, void *);
extern "C" f32 Pane_GetScaleX(void *);
/* Prepares the energy or fatigue gauge, empty and with 100 as its top. */
extern "C" void LifeGauge_Build(u8 *arg0, s32 arg1) {
    void *p;
    VDel4FB554 *o;
    *(s32 *)(arg0 + 0xDC) = arg1;
    Pane_SetRoot(arg0, 0);
    *(s32 *)(arg0 + 0xE4) = 0x64;
    *(s32 *)(arg0 + 0xE8) = 0;
    Screen_AttachNode(arg0 + 0xF0, arg0);
    Pane_SetRoot(arg0 + 0xF0, 0);
    p = SurfBuilder_Create(0x40);
    o = *(VDel4FB554 **)(arg0 + 0x2F0);
    if (o != 0 && o != p) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *(void **)(arg0 + 0x2F0) = p;
    SurfBuilder_AddGroup(p, 0x1096, lbl_1_data_141218[*(s32 *)(arg0 + 0xDC)]);
    Picture_SetData(arg0 + 0xF0, SurfBuilder_Build(*(void **)(arg0 + 0x2F0), 1));
    Screen_AttachNode(arg0 + 0x1F0, arg0);
    Pane_SetRoot(arg0 + 0x1F0, 0);
    Picture_Load(arg0 + 0x1F0, 0x1096, lbl_1_data_141220[*(s32 *)(arg0 + 0xDC)]);
    *(f32 *)(arg0 + 0xEC) = Pane_GetScaleX(arg0 + 0x1F0);
}
#pragma cplusplus reset

extern void Pane_Destroy(void *, s32);


#pragma cplusplus on
extern "C" {
void (LifeTraitPanel_PlaceCursor)(u8 *arg0);
void (LifeTraitPanel_StartScroll)(u8 *arg0);
}
#pragma cplusplus reset


#pragma opt_common_subs off
#pragma cplusplus on
#pragma fp_contract off
const f32 lbl_1_rodata_2FA90[2] = { 176.0f, 0.0f };

#pragma fp_contract reset
#pragma cplusplus reset

#pragma opt_common_subs reset


/* Puts the frame over the chosen trait. */
void LifeTraitPanel_PlaceCursor(u8 *arg0);
#pragma cplusplus on
struct ScrollPos4DE6C8 { f32 v[4]; } __attribute__((aligned(16)));
struct EmptyPos4DE6C8 { f32 v[4]; EmptyPos4DE6C8() {} } __attribute__((aligned(16)));
#pragma dont_inline off
extern "C" void Pane_SetY(void *, f32);


/* Starts moving the list of traits towards the cursor. */
extern "C" void LifeTraitPanel_StartScroll(u8 *arg0);
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset


#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_propagation off
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma legacy_struct_alignment on
#pragma function_align 4
#pragma legacy_struct_alignment reset
#pragma function_align reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma cplusplus on
extern "C" {
void Screen_AttachNode(void *, void *);
void *Pane_SetPosXY(void *, f32, f32);
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
}
#pragma cplusplus reset


extern void *Pane_Create(void *);

#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma function_align reset

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);


extern "C" void CpuTrade_RunTeam(void);
extern "C" void Panel_SetSize(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void SeasonInjury_AnnounceHealed(void);
extern "C" void SeasonInjury_AnnounceListEnd(void);
extern "C" void SeasonInjury_AnnounceLong(void);
extern "C" void SeasonInjury_AnnounceVeryLong(void);
extern "C" void SeasonInjury_IsOn(void);
extern "C" void SeasonInjury_IsSeasonTime(void);
extern "C" void SeasonInjury_RollChance(void);
extern "C" void Panel_SetInnerSize(void);
extern "C" void Panel_Draw(void);
extern "C" void Panel_SetInnerWidth(void);
extern "C" void Panel_SetOuterHeight(void);
extern "C" void Panel_SetInnerHeight(void);
extern "C" void Panel_GetInnerPos(void);
extern "C" void fn_1_39D9DC(void);
extern "C" void fn_1_60CCE8(void);
extern "C" void fn_1_60CDCC(void);
extern "C" void fn_1_6391BC(void);
extern "C" void fn_1_6391C4(void);
extern "C" void fn_1_639220(void);
extern "C" void fn_1_6392A8(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
extern "C" void Picture_Draw(void);
void *lbl_1_data_1410F0[12] = {
    0, 0, (void *)LifeTrade_Destroy, (void *)fn_1_4DC5C4, (void *)fn_1_4DC6D8, (void *)LifeTrade_NewsOfTrade,
    (void *)LifeTrade_CanOfferPlayer, (void *)fn_1_4DC530, (void *)LifeTrade_ResetNews,
    (void *)LifeTrade_IsNeededToday, (void *)CpuTrade_RunTeam, 0
};
s32 lbl_1_data_141120[3] = { 0x40000054, 0x40000050, 0x40000054 };
s32 lbl_1_data_14112C[3] = { 0x40000058, 0x40000058, 0x40000058 };
void *lbl_1_data_141138[24] = {
    0, 0, (void *)LifeTextFrame_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Panel_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Panel_SetSize,
    (void *)fn_1_4DCB78, (void *)Panel_SetOuterHeight, (void *)Panel_SetInnerSize, (void *)Panel_SetInnerWidth, (void *)Panel_SetInnerHeight,
    (void *)Panel_GetInnerPos, (void *)fn_1_4DC9B0, 0
};
void *lbl_1_data_141198[8] = {
    0, 0, (void *)LifeRotation_Destroy, (void *)LifeRotation_GetStarter, (void *)LifeRotation_GetDaysToStart,
    (void *)fn_1_639220, (void *)fn_1_6392A8, 0
};
void *lbl_1_data_1411B8[16] = {
    0, 0, (void *)LifeInjury_Destroy, (void *)SeasonInjury_AnnounceHealed, (void *)SeasonInjury_AnnounceListEnd,
    (void *)fn_1_60CCE8, (void *)SeasonInjury_AnnounceLong, (void *)SeasonInjury_AnnounceVeryLong,
    (void *)LifeInjury_CanHappen, (void *)SeasonInjury_IsOn, (void *)SeasonInjury_IsSeasonTime, (void *)fn_1_60CDCC,
    (void *)fn_1_39D9DC, (void *)SeasonInjury_RollChance, (void *)LifeInjury_AdjustChance,
    (void *)LifeInjury_HealsFaster
};
void *lbl_1_data_1411F8[8] = {
    0, 0, (void *)LifeMood_Destroy, (void *)fn_1_4DD068, (void *)fn_1_6391BC, (void *)fn_1_6391C4,
    (void *)LifeMood_GetFormRise, (void *)LifeMood_GetFormFall
};
u32 lbl_1_data_141218[2] = { 0x40000328, 0x4000042c };
u32 lbl_1_data_141220[2] = { 0x40000468, 0x400004b0 };
void *lbl_1_data_141228[16] = {
    0, 0, (void *)LifeGauge_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LifeGauge_Build
};
