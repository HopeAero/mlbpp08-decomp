/* SeasonCheer and RenewalPlayerList. Code from 0x63D7F4 to 0x63E528 of ovl_main. */
#include "common.h"
#include "game/season/renewal_player_list_data.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/gfx/random.h"
#include "game/save/save_jobs.h"
#include "game/season/day_simulator.h"
#include "game/season/season_scenes.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/season/player_stat_records.h"

extern u32 Season_GetToday(void);
/* the season retire candidates */
/* 0x81049DDC: +0xC age of a player id, +0x10 a number of a record (draft row; probably its age) */
extern u8 *gMatch;
extern void *memset(void *, int, unsigned long);
extern u8 lbl_1_data_156980[];
void *RenewalPlayerList_Create(void *arg0);

struct Rod3F3E8 { s32 f0, f4, f8, fC, f10, f14, f18, f1C; };
extern const struct Rod3F3E8 gSeasonCheers[];
extern u32 Season_GetToday(void);

#pragma cplusplus on
struct VCls63D8C4 { virtual void vf08(); virtual void vf0C(); };
#pragma cplusplus reset
extern void *gSeasonCheer[];

#pragma cplusplus on
extern "C" void (L62EB20_Obj::*lbl_1_data_1560E0[])();
#pragma cplusplus reset

extern s32 Season_IsInPeriod(void *, s32, s32);

#pragma cplusplus on
class VCls40 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(void *);
};
#pragma cplusplus reset


extern void *memset(void *, int, unsigned long);

#pragma cplusplus on
class Obj614804;
typedef void (Obj614804::*Pmf614804)(int);

class Obj614804 {
public:
    char pad0[0x58];
    Pmf614804 pmf;
};
#pragma cplusplus reset

extern s32 (*fn_1_613134(void))[8];

extern s32 (*fn_1_613134(void))[8];

extern u32 Season_GetToday(void);

u32 Season_GetToday(void);

extern void *memset(void *, int, u32);

#pragma cplusplus on

extern "C" u32 Season_GetToday(void);
extern "C" u32 Season_GetToday(void);
#pragma cplusplus reset

extern void *memset(void *, int, unsigned long);

extern u8 *gMatch;

extern int SeasonCheer_Destroy(int arg0, int arg1);
extern void fn_1_63D8C0(void);

extern void *lbl_1_data_156960[];

typedef struct SeasonCheer {
    /* 0000 */ u8 *vtable;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x18];
    /* 0028 */ u8 obj28[0x10];
    /* 0038 */ u32 unk38;
    /* 003C */ u32 unk3C;
    /* 0040 */ u8 *unk40;
    /* 0044 */ u32 unk44;
    /* 0048 */ u8 unk48;
    /* 0049 */ u8 unk49;
    /* 004A */ u8 unk4A;
} SeasonCheer;
#pragma inline_depth(8)
#pragma use_lmw_stmw on
#pragma dont_inline on
void *SeasonCheer_Create(u8 *p) {
    ((SeasonCheer *)p)->vtable = ((u8 *)lbl_1_data_156960);
    ((SeasonCheer *)p)->unk4 = -1;
    ((SeasonCheer *)p)->unk8 = 0x8D;
    ((SeasonCheer *)p)->unkC = 0x8D;
    ((SeasonCheer *)p)->unk38 = 0;
    ((SeasonCheer *)p)->unk3C = 0;
    *(u32 *)((u8 *)&((SeasonCheer *)p)->unk40) = 0;
    ((SeasonCheer *)p)->unk44 = 0;
    ((SeasonCheer *)p)->unk48 = 0;
    ((SeasonCheer *)p)->unk49 = 0;
    ((SeasonCheer *)p)->unk4A = 0;
    memset(((SeasonCheer *)p)->obj28, 0, 0xD);
    memset(((SeasonCheer *)p)->obj10, 0, 0x18);
    return p;
}

int SeasonCheer_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_63D8C0(void) {}

#pragma cplusplus on
extern "C" void *SeasonCheer_New(void) {
    VCls63D8C4 *p = (VCls63D8C4 *)Memory_New(0x4C);
    if (p != 0) {
        p = (VCls63D8C4 *)SeasonCheer_Create((u8 *)p);
    }
    gSeasonCheer[0] = p;
    if (p != 0) {
        p->vf0C();
    }
    return gSeasonCheer[0];
}
#pragma cplusplus reset

void* SeasonCheer_Get(void);

void* SeasonCheer_Get(void) {
    return gSeasonCheer[0];
}

#pragma cplusplus on
extern "C" void SeasonCheer_Free(void) {
    VDel5557D4 *p = (VDel5557D4 *)gSeasonCheer[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gSeasonCheer[0] = 0;
    }
}
#pragma cplusplus reset

void SeasonCheer_SetUserBatting(u8 *p, u32 a, u32 b) {
    ((SeasonCheer *)p)->unk49 = ((SeasonCheer *)p)->unk48;
    *(u32 *)((u8 *)&((SeasonCheer *)p)->unk40) = *(u32 *)&((MatchState *)gMatch)->teams[0];
    ((SeasonCheer *)p)->unk44 = *(u32 *)&((MatchState *)gMatch)->teams[1];
    ((SeasonCheer *)p)->unk38 = a;
    ((SeasonCheer *)p)->unk3C = b;
    ((SeasonCheer *)p)->unk48 = 1;
}

void SeasonCheer_SetUserPitching(u8 *p, u32 a, u32 b) {
    ((SeasonCheer *)p)->unk49 = ((SeasonCheer *)p)->unk48;
    *(u32 *)((u8 *)&((SeasonCheer *)p)->unk40) = *(u32 *)&((MatchState *)gMatch)->teams[1];
    ((SeasonCheer *)p)->unk44 = *(u32 *)&((MatchState *)gMatch)->teams[0];
    ((SeasonCheer *)p)->unk38 = b;
    ((SeasonCheer *)p)->unk3C = a;
    ((SeasonCheer *)p)->unk48 = 0;
}

void SeasonCheer_CountPlateAppearance(u8 *arg0) {
    s32 SeasonCheer_IsHomeRun(s32, u32);
    s32 SeasonCheer_IsHit(s32, u32);
    s32 SeasonCheer_IsOut(s32, u32);
    u8 kind;

    if (arg0[0x4A] == 0) {
        kind = ((MatchState *)gMatch)->unk3E;
        if (arg0[0x48] != 0) {
            if (SeasonCheer_IsHomeRun((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x14) += 1;
            }
            if (SeasonCheer_IsHit((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x10) += 1;
            } else {
                *(s32 *)(arg0 + 0x10) = *(s32 *)(arg0 + 0x14) = 0;
            }
            if (SeasonCheer_IsOut((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x18) += 1;
            } else {
                *(s32 *)(arg0 + 0x18) = 0;
            }
        } else {
            if (SeasonCheer_IsHomeRun((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x20) += 1;
            }
            if (SeasonCheer_IsHit((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x1C) += 1;
            } else {
                *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x20) = 0;
            }
            if (SeasonCheer_IsOut((s32)arg0, kind) != 0) {
                *(s32 *)(arg0 + 0x24) += 1;
            } else {
                *(s32 *)(arg0 + 0x24) = 0;
            }
        }
        arg0[0x4A] = 1;
    }
}
extern u8 *gGameState;

s32 SeasonCheer_Pick(u8 *self, u32 a, u32 b) {
    void SeasonCheer_Try(u8 *arg0, s32 arg1, s32 *arg2);
    s32 SeasonCheer_IsRunMultipleOf(s32 *arg0, s32 arg1, s32 arg2);
    s32 result = 0;
    s32 r;
    u8 n;

    if (*(u8 *)(gGameState + 0xE) == 2) {
        return 0;
    }
    if (Match_IsSeasonMode() == 0) {
        return result;
    }
    if (fn_1_697B94() == 0) {
        return result;
    }
    if (((SeasonCheer *)self)->unk4 == ((MatchState *)gMatch)->unk1E) {
        return result;
    }
    ((SeasonCheer *)self)->unk4 = ((MatchState *)gMatch)->unk1E;
    ((SeasonCheer *)self)->unk4A = 0;
    if (((MatchState *)gMatch)->unk3 == 0) {
        if (((MatchState *)gMatch)->bottom == 0) {
            SeasonCheer_SetUserBatting(self, a, b);
        } else {
            SeasonCheer_SetUserPitching(self, a, b);
        }
    } else {
        if (((MatchState *)gMatch)->bottom == 0) {
            SeasonCheer_SetUserPitching(self, a, b);
        } else {
            SeasonCheer_SetUserBatting(self, a, b);
        }
    }
    if (((MatchState *)gMatch)->bottom == 0 && ((MatchState *)gMatch)->inning == 1) {
        n = ((SeasonCheer *)self)->unk48;
        if ((n == 1 && *(u16 *)(*(u8 **)(*(u8 **)((u8 *)&((SeasonCheer *)self)->unk3C) + 0x14) + 4) == 0) ||
            (n == 0 && *(u16 *)(*(u8 **)(*(u8 **)((u8 *)&((SeasonCheer *)self)->unk38) + 0x14) + 4) == 0)) {
            r = Finance_GetBalanceTier();
            if (r == 1) {
                SeasonCheer_Try(self, 1, &result);
            } else if (r == 0) {
                SeasonCheer_Try(self, 2, &result);
            }
            return result;
        }
    }
    if (((SeasonCheer *)self)->unk4 > 0) {
        if (((SeasonCheer *)self)->unk48 != 0) {
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 1, 1)) {
                SeasonCheer_Try(self, 9, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 1, 2)) {
                SeasonCheer_Try(self, 8, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 0, 5)) {
                SeasonCheer_Try(self, 7, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 2, 9)) {
                SeasonCheer_Try(self, 3, &result);
            }
        } else {
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 4, 2)) {
                SeasonCheer_Try(self, 5, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 3, 5)) {
                SeasonCheer_Try(self, 4, &result);
            }
            if (SeasonCheer_IsRunMultipleOf((s32 *)self, 5, 9)) {
                SeasonCheer_Try(self, 6, &result);
            }
        }
    }
    if (((MatchState *)gMatch)->inning == 6 && ((SeasonCheer *)self)->unk48 == 0 && *(u16 *)(*(u8 **)(*(u8 **)((u8 *)&((SeasonCheer *)self)->unk38) + 0x14) + 4) == 0 &&
        (((SeasonCheer *)self)->unk40)[0x803] == 0) {
        SeasonCheer_Try(self, 0xA, &result);
    }
    if (((MatchState *)gMatch)->inning == 9) {
        if (((SeasonCheer *)self)->unk48 != 0 && (u32)(((SeasonCheer *)self)->unk40)[0x803] < (u32)(*(u8 **)((u8 *)&((SeasonCheer *)self)->unk44))[0x803]) {
            if ((*(u8 **)((u8 *)&((SeasonCheer *)self)->unk44))[0x803] - (((SeasonCheer *)self)->unk40)[0x803] <= 3) {
                SeasonCheer_Try(self, 0xB, &result);
            }
        } else if (((SeasonCheer *)self)->unk48 == 0 && (u32)(((SeasonCheer *)self)->unk40)[0x803] > (u32)(*(u8 **)((u8 *)&((SeasonCheer *)self)->unk44))[0x803] && ((MatchState *)gMatch)->outs == 2) {
            SeasonCheer_Try(self, 0xC, &result);
        }
    }
    return result;
}

s32 SeasonCheer_HasPicked(s32 arg0, s32 arg1) {
    return arg1 != 0;
}

s32 SeasonCheer_IsRunMultipleOf(s32 *arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    s32 v = arg0[arg1 + 4];
    if (v >= arg2 && v % arg2 == 0) {
        r = 1;
    }
    return r;
}

s32 SeasonCheer_IsHomeRun(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= 27 && arg1 <= 30) {
        r = 1;
    }
    return r;
}

s32 SeasonCheer_IsHit(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 <= 30) {
        r = 1;
    }
    return r;
}

s32 SeasonCheer_IsOut(s32 arg0, u32 arg1) {
    s32 r = 0;
    if (arg1 >= 37 && arg1 <= 110) {
        r = 1;
    }
    return r;
}

void SeasonCheer_Try(u8 *arg0, s32 arg1, s32 *arg2) {
    if (SeasonCheer_HasPicked((s32)arg0, *arg2) == 0) {
        if (((u8 *)&gSeasonCheers[arg1])[0x1C] == 0 || arg0[arg1 + 0x28] == 0) {
            if (Random_GetBelow(100) < gSeasonCheers[arg1].f18) {
                arg0[arg1 + 0x28] = 1;
                *arg2 = arg1;
            }
        }
    }
}

s32 SeasonCheer_GetCharacter(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    return gSeasonCheers[arg1].f0;
}

s32 SeasonCheer_GetPose(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    return gSeasonCheers[arg1].f4;
}

s32 SeasonCheer_GetMotion(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    return gSeasonCheers[arg1].f8;
}

void *SeasonCheer_GetText(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    return PawaCode_GetText(1, gSeasonCheers[arg1].fC);
}

f32 SeasonCheer_GetMotionSpeed(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    return *(f32 *)&gSeasonCheers[arg1].f10;
}

s32 SeasonCheer_GetWaitTime(void *arg0_, void *arg1_) {
    s32 arg0 = (s32)arg0_;
    s32 arg1 = (s32)arg1_;
    return gSeasonCheers[arg1].f14;
}

extern s32 Team_IsFirstGame(void *, u32);
extern void fn_1_697BBC(s32);

void SeasonCheer_RollDay(void) {
    u32 a = Season_GetToday();
    s32 b;
    s32 c;
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (s32)a) != 0 && Team_IsFirstGame(Season_GetUserTeam(), a) != 0) {
        fn_1_697BBC(1);
        return;
    }
    fn_1_697BBC(0);
    if (Season_IsInPeriod(Season_GetCalendar(), 0, (s32)a) == 0) {
        return;
    }
    if (Schedule_HasTeamGame((void *)a, (s32)Season_GetUserTeam()) == 0) {
        return;
    }
    b = SeasonMatch_GetDayGameCount();
    c = Random_GetBelow(100);
    if (Season_IsFinished() != 0) {
        if (b < 10) {
            return;
        }
    } else if (b < 30) {
        return;
    }
    if (c >= 25) {
        return;
    }
    fn_1_697BBC(1);
    SeasonMatch_ResetDayGameCount();
}

#pragma cplusplus on
extern "C" void *RenewalPlayerList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1040);
    VCls40 *obj = (VCls40 *)(p ? RenewalPlayerList_Create(p) : p);
    if (obj != 0) {
        obj = (VCls40 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

void *RenewalPlayerList_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    TabbedRowList_Create(arg0);
    ((RenewalPlayerList *)p)->vtable = lbl_1_data_156980;
    ((RenewalPlayerList *)p)->unkE14 = 0;
    *(s32 *)&((RenewalPlayerList *)p)->unkEC8 = 0;
    *(s32 *)&((RenewalPlayerList *)p)->unk1034 = 0;
    ((RenewalPlayerList *)p)->unk1038 = 0;
    memset(((RenewalPlayerList *)p)->objF94, 0, 0x28);
    memset(((RenewalPlayerList *)p)->objECC, 0, 0x28);
    memset(((RenewalPlayerList *)p)->objEF4, 0, 0xA0);
    memset(((RenewalPlayerList *)p)->objFE4, 0, 0x28);
    memset(((RenewalPlayerList *)p)->objFBC, 0, 0x28);
    memset(((RenewalPlayerList *)p)->obj100C, 0, 0x28);
    return arg0;
}

#pragma cplusplus on
class V63E328 { public: virtual ~V63E328(); };
extern "C" u8 lbl_1_data_156980[];

/* Destructor: frees every part, then the base class. */
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_propagation off
extern "C" void *RenewalPlayerList_Destroy(void *self, s32 flag) {
    V63E328 *none1;
    V63E328 *none2;
    s32 off1;
    s32 off2;
    s32 i1;
    s32 i2;
    u8 *part;
    if (self != 0) {
        ((RenewalPlayerList *)self)->vtable = lbl_1_data_156980;
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 40; i1++, off1 += 4) {
            part = (u8 *)&((RenewalPlayerList *)self)->vtable + off1;
            if (*(V63E328 **)(part + 0xEF4) != 0) {
                delete *(V63E328 **)(part + 0xEF4);
                part = (u8 *)&((RenewalPlayerList *)self)->vtable + off1;
                *(V63E328 **)(part + 0xEF4) = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 10; i2++, off2 += 4) {
            part = (u8 *)&((RenewalPlayerList *)self)->vtable + off2;
            if (*(V63E328 **)(part + 0xF94) != 0) {
                delete *(V63E328 **)(part + 0xF94);
                part = (u8 *)&((RenewalPlayerList *)self)->vtable + off2;
                *(V63E328 **)(part + 0xF94) = none2;
            }
            if (*(V63E328 **)(part + 0x100C) != 0) {
                delete *(V63E328 **)(part + 0x100C);
                part = (u8 *)&((RenewalPlayerList *)self)->vtable + off2;
                *(V63E328 **)(part + 0x100C) = none2;
            }
            if (*(V63E328 **)(part + 0xECC) != 0) {
                delete *(V63E328 **)(part + 0xECC);
                part = (u8 *)&((RenewalPlayerList *)self)->vtable + off2;
                *(V63E328 **)(part + 0xECC) = none2;
            }
            if (*(V63E328 **)(part + 0xFBC) != 0) {
                delete *(V63E328 **)(part + 0xFBC);
                part = (u8 *)&((RenewalPlayerList *)self)->vtable + off2;
                *(V63E328 **)(part + 0xFBC) = none2;
            }
            if (*(V63E328 **)(part + 0xFE4) != 0) {
                delete *(V63E328 **)(part + 0xFE4);
                part = (u8 *)&((RenewalPlayerList *)self)->vtable + off2;
                *(V63E328 **)(part + 0xFE4) = none2;
            }
        }
        if (((V63E328 *)((RenewalPlayerList *)self)->unkEC8) != 0) {
            delete *(V63E328 **)&((RenewalPlayerList *)self)->unkEC8;
            ((V63E328 *)((RenewalPlayerList *)self)->unkEC8) = 0;
        }
        if (((V63E328 *)((RenewalPlayerList *)self)->unk1034) != 0) {
            delete *(V63E328 **)&((RenewalPlayerList *)self)->unk1034;
            ((V63E328 *)((RenewalPlayerList *)self)->unk1034) = 0;
        }
        TabbedRowList_Destroy(self, 0);
        if (flag > 0) Memory_Delete(self);
    }
    return self;
}

const struct Rod3F3E8 gSeasonCheers[13] = {
    { 0, 0, 0, 0, 0x3f800000, 0, 0, 0 },
    { 0, 1, 0, 0, 0x3f800000, 0, 100, 0 },
    { 0, 2, 0, 1, 0x3f800000, 0, 100, 0 },
    { 0, 3, 0, 2, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 2, 0, 3, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 2, 0, 3, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 1, 4, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 1, 5, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 1, 5, 0x3f800000, 0, 90, 0x1000000 },
    { 0, 1, 0, 6, 0x3f800000, 0, 25, 0x1000000 },
    { 0, 5, 0, 7, 0x3f800000, 0, 40, 0 },
    { 0, 1, 0, 8, 0x3f800000, 0, 50, 0 },
    { 0, 1, 1, 9, 0x3f800000, 0, 50, 0 }
};

void *lbl_1_data_156960[4] = { 0, 0, (void *)SeasonCheer_Destroy, (void *)fn_1_63D8C0 };

void * gSeasonCheer[2];
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
