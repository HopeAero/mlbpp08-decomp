/* Functions from 0x003B4724 to 0x003B636C of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj399564 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#pragma cplusplus reset
extern s32 Input_GetControllerType(s32);
#pragma cplusplus on
class Obj3A1048 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
#pragma cplusplus on
class Obj3979C4 { public: virtual void v08(s32); };
extern "C" void Player_GetRoleSettings(void *, s32);
#pragma cplusplus reset

/* Index of the first of the four records whose counter has run out, or -1. */

typedef struct F3A1550 { u32 hi:8; u8 b; } F3A1550;
void *InjuryRecord_Init(void *);
void *LevelMoveRecord_Init(void *);
void *TradeRecord_Init(void *);
void AwardEntry_InitExtendedEntry(void *arg0);
extern void *memcpy(void *, const void *, unsigned long);
void StandingsEntry_Init(F3A1550 *);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset
typedef struct Unk38Vec { s32 v[3]; } Unk38Vec;
typedef struct Unk3B50Tbl { Unk38Vec e[6]; } Unk3B50Tbl;
extern void *lbl_1_data_12D5D0[];
extern void* gLeagueSave[];

extern void *memset(void *, int, u32);
void* LeagueSave_Get(void);
extern void *LeagueSave_New(void *);
extern void LeagueSave_ClearData();
extern void League_InitPlayerTables(void *);
extern __declspec(section ".data") u32 gSavedTeams;
extern __declspec(section ".data") u32 gSavedTeamSize[2];

extern __declspec(section ".data") u32 gSavedConditions;
extern __declspec(section ".data") u32 gSavedConditionSize[2];

extern __declspec(section ".data") u32 gTeamNews;
extern __declspec(section ".data") u32 gTeamNewsSize[2];

extern __declspec(section ".data") u32 gLeagueTeams;
extern __declspec(section ".data") u32 gLeagueTeamSize[2];

extern __declspec(section ".data") u32 gTeamRecords;
extern __declspec(section ".data") u32 gTeamRecordSize[2];

extern void Task_Kill(void *);
extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Pane_SetRoot(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;


extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma use_lmw_stmw on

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

#pragma dont_inline reset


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


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


void *Memory_New(u32);


#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on


#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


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

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

extern u8 *Arrange_GetTeam(u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
#pragma cplusplus reset


    
#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma optimize_for_size on
#pragma peephole off

#pragma peephole reset
#pragma optimize_for_size reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on


#pragma dont_inline on
#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset


#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#define DEL3957E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset

#pragma cplusplus on
extern "C" { void LeagueStartWindow_Open(void *, s32); }

#pragma cplusplus reset


/* NONMATCHING: the two-word rodata copy differs by one addi. */


#pragma use_lmw_stmw on


#pragma cplusplus on

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" int LeagueStartWindow_GetResult(void *);

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void UpdateTask_Create(void*);


extern void *LeagueSave_Get();
extern void *Node_AddChild(void *);

#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on


#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
class D397EEC { public: virtual ~D397EEC(); };
#define DEL397EEC(p) if (p) { delete p; p = 0; }
#define LOOP397EEC(n, base) { s32 i; s32 off; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#define LOOPB397EEC(n, base) { s32 off; s32 i; for (i = 0, off = 0; i < n; i++, off += 4) { DEL397EEC(*(D397EEC **)((u8 *)self + off + base)); } }
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset


extern void* memset(void*, int, unsigned long);

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma push
#pragma dont_inline on


#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
extern "C" { void *memset(void *, int, unsigned long); }

#pragma cplusplus reset


#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma opt_strength_reduction off

#undef self
#pragma opt_strength_reduction reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


void Memory_Delete(void *);


#define Q ((void *)((u8 *)self + 0x2bb4))
#define SE() Sound_PlayEffect(Engine_GetSound(), 0x1000)

#pragma opt_common_subs off

#undef Q
#undef SE
#pragma opt_common_subs reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus reset


s32 Team_IsMlb(void *);
s32 Team_IsArrange(void *);
void LeagueSave_LoadTeamPlayers(void *, void *, void *);


#pragma dont_inline on


#pragma dont_inline reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
void *InjuryRecord_Init(void *);


extern __declspec(section ".data") u32 gLeaguePlayoffRound;

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset


#pragma optimize_for_size reset


#pragma dont_inline reset


#pragma opt_unroll_loops off
#pragma function_align 4
#pragma opt_unroll_loops off

#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma opt_unroll_loops reset


#pragma cplusplus on
#define DEL39E9D8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void LeagueStartWindow_Open(void *, s32);
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
extern "C" {
extern void Pane_SetRoot(void *, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

#pragma cplusplus reset

#pragma cplusplus on
extern "C" int LeagueStartWindow_GetResult(void *);

#pragma cplusplus reset


#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern void *Memory_New(u32);

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
#pragma optimize_for_size on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma scheduling once
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline reset
#pragma cplusplus  on
extern "C" void Pane_SetRoot(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma opt_strength_reduction reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void Sound_PlayEffect(void *, s32);


#pragma cplusplus reset

#pragma dont_inline on


#pragma cplusplus on

#pragma cplusplus off


#pragma cplusplus reset

#pragma cplusplus reset


#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset


#pragma cplusplus on

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma cplusplus reset


#pragma cplusplus on
#define DEL(p) delete (p)

#undef DEL
#pragma cplusplus reset


#pragma dont_inline off

#pragma dont_inline reset


#pragma cplusplus on
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma cplusplus on
class V3A9D4C { public: virtual void v0(); virtual void v1(); virtual void show(s32 f); };
#define SH3A9D4C(off, f) (*(V3A9D4C **)(self + (off)))->show(f)
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma optimize_for_size on

#pragma function_align 4

#pragma function_align reset

#pragma optimize_for_size reset


#pragma scheduling off

#pragma scheduling reset


#pragma scheduling off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset


#pragma cplusplus on
#define DEL3AC4E8(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline off
#pragma inline_depth(8)
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma opt_propagation off
#pragma function_align 4
#pragma function_align reset
#pragma opt_propagation reset


extern u8 *Arrange_GetTeam(u32 arg0);


extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);


typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

extern void LeagueStartWindow_StepWait(void);
extern void LeagueStartWindow_StepOpen(void *arg0);
extern void LeagueStartWindow_StepFadeIn(void *arg0);
extern void LeagueStartWindow_StepChoose(void *arg0);
extern void LeagueStartWindow_StepReady(void *self);
extern void LeagueStartWindow_StepFadeOut(void *arg0);
extern void* LeagueSave_Destroy(void* arg0, int arg1);
extern void LeagueSave_Update(u8 *arg0);
extern void LeagueSave_End(void *arg0);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


#pragma cplusplus off
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


void *memset(void *, int, unsigned long);


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
extern "C" void *LeagueStartWindow_Create(void *);
#pragma cplusplus reset

extern void Quad_Create(void *);
extern void *lbl_1_data_12D618[];
extern void Node_SetAlphaTree(void *, f32);
extern void Input_SetControllerType(s32, s32);
struct Unk3B48F8 {
    u8 pad0[0x170];
    void *panel[2];   /* 0x170 */
    s32 value[1];     /* 0x178 */
};
#pragma optimize_for_size on
#pragma optimize_for_size on
void *LeagueStartWindow_Create(void *arg0) {
    Unk3B50Tbl tbl;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12D618);
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    *(s32 *)((u8 *)arg0 + 0x4C) = 0;
    *(s32 *)((u8 *)arg0 + 0x50) = 0;
    *(f32 *)((u8 *)arg0 + 0x54) = 0.0f;
    *(s32 *)((u8 *)arg0 + 0x60) = 0;
    Quad_Create((u8 *)arg0 + 0x70);
    *(s32 *)((u8 *)arg0 + 0x58) = 0;
    *(s32 *)((u8 *)arg0 + 0x170) = 0;
    *(s32 *)((u8 *)arg0 + 0x5C) = 0;
    *(s32 *)((u8 *)arg0 + 0x174) = 0;
    *(s32 *)((u8 *)arg0 + 0x48) = 0;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)((u8 *)arg0 + 0x38) = tbl.e[*(s32 *)((u8 *)arg0 + 0x48)];
    *(u8 *)((u8 *)arg0 + 0x44) = 0;
    return arg0;
}
#pragma optimize_for_size reset
#pragma optimize_for_size reset
extern void Quad_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
extern "C" void *LeagueStartWindow_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_12D618);
        Obj3979C4 *p = *(Obj3979C4 **)(self + 0x60);
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(void **)(self + 0x60) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Obj3979C4 *q = *(Obj3979C4 **)(self + off + 0x170);
            if (q != 0) {
                if (q != 0) {
                    q->v08(1);
                }
                *(Obj3979C4 **)(self + off + 0x170) = 0;
            }
        }
        Quad_Destroy(self + 0x70, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
static inline f32 *setQuad(f32 *quad, f32 x, f32 y, f32 w, f32 h) {
    quad[0] = x;
    quad[1] = y;
    quad[2] = w;
    quad[3] = h;
    return quad;
}
#pragma cplusplus reset
extern void LeagueStartWindow_BuildParts(u8 *, void *);
void LeagueStartWindow_Build(u8 *arg0, void *arg1) {
    LeagueStartWindow_BuildParts(arg0, arg1);
}

int LeagueStartWindow_GetResult(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

void LeagueStartWindow_StepWait(void) {
}

extern f32 Node_GetAlpha(void *);
#pragma cplusplus on
struct Panel3B4A6C {
    u8 pad0[0x50];
    s32 count;   /* 0x50 */
    u8 pad54[4];
    u32 state[2]; /* 0x58 */
};


static inline void setState3B4A6C(u8 *self, s32 state) {
    Unk3B50Tbl tbl;
    *(s32 *)(self + 0x48) = state;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)(self + 0x38) = tbl.e[*(s32 *)(self + 0x48)];
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma function_align 4
extern "C" void LeagueStartWindow_StepOpen(void *arg0) {
    Unk3B48F8 *menu = (Unk3B48F8 *)arg0;
    u8 *self = (u8 *)arg0;
    Unk3B50Tbl tbl;
    s32 i;

    *(f32 *)(self + 0x54) = 0.0f;
    (*(Obj399564 **)(self + 0x60))->v10(1);
    Node_SetAlphaTree(*(void **)(self + 0x60), 0.0f);
    for (i = 0; i < 2; i++) {
        ((Obj399564 *)menu->panel[i])->v10(0);
    }
    for (i = 0; i < *(s32 *)(self + 0x50); i++) {
        ((Obj399564 *)menu->panel[i])->v10(1);
    }
    *(s32 *)(self + 0x4C) = 0;
    *(s32 *)(self + 0x48) = 2;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)(self + 0x38) = tbl.e[*(s32 *)(self + 0x48)];
    *(u8 *)(self + 0x44) = 0;
    for (i = 0; i < *(s32 *)(self + 0x50); i++) {
        menu->value[i] = Input_GetControllerType(i);
        Input_SetControllerType(i, 5);
    }
}

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off
/* true when every player has finished choosing */
static inline s32 isEveryoneReady(Panel3B4A6C *panel) {
    s32 done = 1;
    for (s32 i = 0; i < panel->count; i++) {
        if (panel->state[i] <= 1) done = 0;
    }
    return done != 0;
}

extern "C" void LeagueStartWindow_StepFadeIn(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 t = 0.1f + Node_GetAlpha(*(void **)(self + 0x60));
    if (t > 1.0f) {
        t = 1.0f;
    }
    Node_SetAlphaTree(*(void **)(self + 0x60), t);
    if (t >= 1.0f) {
        if (isEveryoneReady((Panel3B4A6C *)self) == true) {
            *(u8 *)(self + 0x44) = 1;
            setState3B4A6C(self, 4);
        } else {
            setState3B4A6C(self, 3);
        }
    }
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
extern "C" void LeagueStartWindow_StepChoose(void *arg0) {
    extern void LeagueStartWindow_SetController(void *, s32, s32);
    extern s32 Input_IsAcceptPressed(s32);
    extern s32 Input_IsCancelPressed(s32);
    extern s32 Input_GetAcceptDevice(s32);
    u8 *w;
    s32 i;
    u8 *self = (u8 *)arg0;
    s32 off;
    Panel3B4A6C *panel = (Panel3B4A6C *)self;

    for (w = self, i = 0, off = 0; i < panel->count; w += 4, i++, off += 4) {
        if (Input_IsCancelPressed(i) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            if (*(s32 *)(self + off + 0x58) == 0) {
                setState3B4A6C(self, 5);
            } else {
                LeagueStartWindow_SetController(self, i, 0);
            }
        }
        if (Input_IsAcceptPressed(i) != 0) {
            if (*(u32 *)(w + 0x58) <= 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                switch (Input_GetAcceptDevice(i)) {
                case 0: LeagueStartWindow_SetController(self, i, 1); break;
                case 1: LeagueStartWindow_SetController(self, i, 2); break;
                case 2: LeagueStartWindow_SetController(self, i, 3); break;
                case 3: LeagueStartWindow_SetController(self, i, 4); break;
                default: LeagueStartWindow_SetController(self, i, 1); break;
                }
            }
            if (isEveryoneReady(panel) == true) {
                *(u8 *)(self + 0x44) = 1;
                setState3B4A6C(self, 4);
            }
        }
    }
}
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset



void LeagueStartWindow_StepReady(void *self) {
    u8 *arg0 = (u8 *)self;
    Unk3B50Tbl tbl;
    s32 found = 0;
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0x50); i++) {
        if (Input_IsAcceptPressed(i) != 0) {
            found = 1;
        }
    }
    *(f32 *)(arg0 + 0x54) += 1.0f;
    if (*(f32 *)(arg0 + 0x54) > 30.0f || found != 0) {
        *(s32 *)(arg0 + 0x48) = 5;
        tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
        *(Unk38Vec *)(arg0 + 0x38) = tbl.e[*(s32 *)(arg0 + 0x48)];
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
extern "C" void LeagueStartWindow_StepFadeOut(void *arg0) {
    extern void Input_SetControllerType(s32, s32);
    u8 *self = (u8 *)arg0;
    Unk3B48F8 *menu = (Unk3B48F8 *)arg0;
    f32 t = Node_GetAlpha(*(void **)(self + 0x60)) - 0.1f;
    s32 i;
    s32 off;
    s32 v;

    if (t < 0.0f) {
        t = 0.0f;
    }
    Node_SetAlphaTree(*(void **)(self + 0x60), t);
    if (t <= 0.0f) {
        (*(Obj399564 **)(self + 0x60))->v10(0);
        if (*(u8 *)(self + 0x44) != 0) {
            for (i = 0, off = 0; i < *(s32 *)(self + 0x50); i++, off += 4) {
                switch (*(s32 *)(self + off + 0x58)) {
                case 2: v = 1; break;
                case 3: v = 2; break;
                case 4: v = 3; break;
                }
                Input_SetControllerType(i, v);
            }
            *(s32 *)(self + 0x4C) = 1;
        } else {
            for (i = 0; i < *(s32 *)(self + 0x50); i++) {
                Input_SetControllerType(i, menu->value[i]);
            }
            *(s32 *)(self + 0x4C) = 2;
        }
        setState3B4A6C(self, 0);
    }
}
#pragma function_align reset
#pragma cplusplus reset


#pragma optimize_for_size on
void LeagueStartWindow_Open(void *arg0, s32 arg1) {
    extern void LeagueStartWindow_SetController(void *, s32, s32);
    Unk3B50Tbl tbl;
    *(s32 *)((u8 *)arg0 + 0x48) = 1;
    tbl = (*(Unk3B50Tbl *)lbl_1_data_12D5D0);
    *(Unk38Vec *)((u8 *)arg0 + 0x38) = tbl.e[*(s32 *)((u8 *)arg0 + 0x48)];
    *(s32 *)((u8 *)arg0 + 0x50) = arg1;
    LeagueStartWindow_SetController(arg0, 0, 0);
    LeagueStartWindow_SetController(arg0, 1, 0);
}

#pragma cplusplus on
extern "C" void *Node_AddChild(void *src);
extern "C" void Screen_AttachNode(void *dst, void *src);
extern "C" void *ControllerPrompt_New(void *src);
extern "C" void Pane_SetRoot(void *obj, s32 flag);
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
extern "C" void Quad_SetRect(void *obj, f32 *rect);
extern "C" void Quad_SetCornerColor(void *obj, s32 i, f32 *color);
#pragma optimize_for_size off
#pragma dont_inline off
extern "C" void LeagueStartWindow_BuildParts(u8 *arg0, void *arg1) {
    s32 i;

    *(void **)(arg0 + 0x60) = Node_AddChild(arg1);
    (*(Obj3A1048 **)(arg0 + 0x60))->vf10(0);
    Screen_AttachNode(arg0 + 0x70, *(void **)(arg0 + 0x60));
    Pane_SetRoot(arg0 + 0x70, 0);
    f32 rect[4] __attribute__((aligned(16)));
    Quad_SetRect(arg0 + 0x70, setQuad(rect, 0.0f, 0.0f, Layout_GetWidth(), Layout_GetHeight()));
    for (i = 0; i < 4; i++) {
        f32 color[4] __attribute__((aligned(16)));
        Quad_SetCornerColor(arg0 + 0x70, i, setQuad(color, 0.0f, 0.0f, 0.0f, 0.75f));
    }
    for (i = 0; i < 2; i++) {
        void *p = ControllerPrompt_New(*(void **)(arg0 + 0x60));
        ((void **)(arg0 + 0x170))[i] = p;
        Pane_SetRoot(p, 0);
    }
}
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset
void LeagueStartWindow_SetController(void *arg0, s32 arg1, s32 arg2) {
    extern void ControllerPrompt_Show(void *, s32, s32, s32, s32);
    s32 v;
    s32 a;
    s32 b;
    if (arg1 == 0) {
        if (*(s32 *)((u8 *)arg0 + 0x50) == 2) {
            v = 0;
        } else {
            v = 1;
        }
    } else {
        v = 2;
    }
    switch (arg2) {
    case 0: a = 4; b = 0; break;
    case 1: a = 2; b = 0; break;
    case 2: a = 0; b = 1; break;
    case 3: a = 0; b = 2; break;
    case 4: a = 0; b = 3; break;
    default: a = 2; b = 6; break;
    }
    ((s32 *)((u8 *)arg0 + 0x58))[arg1] = arg2;
    ControllerPrompt_Show(((void **)((u8 *)arg0 + 0x170))[arg1], arg1, b, a, v);
}

#pragma cplusplus on
extern "C" void LeagueStartWindow_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

extern void *LeagueSave_Create(u8 *);
void *LeagueSave_New(void *arg0) {
    if (gLeagueSave[0] != 0) {
        return gLeagueSave[0];
    }
    {
        void *p = Memory_New(0x2186C);
        if (p != 0) {
            p = LeagueSave_Create(p);
        }
        gLeagueSave[0] = p;
        if (p != 0) {
            Task_Start(p, arg0, -1);
        }
    }
    return gLeagueSave[0];
}

extern void *lbl_1_data_12D638[];
void *LeagueSaveData_Init(u8 *arg0);
void *TeamNews_Init(u8 *arg0);
void *LeagueSaveData_InitSeason(u8 *arg0);
void *SeasonFeats_Init(u8 *arg0);
s32 TeamRecord_Init(s32 arg0);
void *LeagueSave_Create(u8 *arg0) {
    u8 *q;
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_12D638);
    *(s32 *)(arg0 + 0x38) = 0;
    LeagueSaveData_Init(arg0 + 0x3C);
    q = arg0 + 0x20000;
    *(s32 *)(q + 0x1864) = 0;
    *(s32 *)(q + 0x1868) = 0;
    return arg0;
}

typedef struct { u8 b[0x1C]; } Part1C_3B54BC;
typedef struct { u8 b[0x2B18]; } Part2B18_3B54BC;
typedef struct { u8 b[0xDA4]; } PartDA4_3B54BC;
typedef struct {
    u8 pad0[0x1984C];
    Part1C_3B54BC small[6];   /* 0x1984C */
    u8 pad198F4[0x228];
    Part2B18_3B54BC pair;     /* 0x19B1C */
    PartDA4_3B54BC rows[6];   /* 0x1C634 */
} Whole_3B54BC;

void *LeagueSaveData_Init(u8 *arg0) {
    Whole_3B54BC *self = (Whole_3B54BC *)arg0;
    Part1C_3B54BC *p;
    PartDA4_3B54BC *q;

    LeagueSaveData_InitSeason(arg0);
    p = self->small;
    do {
        TeamRecord_Init((s32)p);
        p++;
    } while (p < self->small + 6);
    SeasonFeats_Init(self->pair.b);
    q = self->rows;
    do {
        TeamNews_Init(q->b);
        q++;
    } while (q < self->rows + 6);
    return arg0;
}

void *TeamNews_Init(u8 *arg0) {
    u8 *p = arg0;
    u8 *a = arg0 + 0x4B0;
    u8 *b;
    do {
        InjuryRecord_Init(p);
        p += 0x28;
    } while (p < a);
    b = arg0 + 0x8E8;
    do {
        LevelMoveRecord_Init(a);
        a += 0x24;
    } while (a < b);
    p = arg0 + 0xD98;
    do {
        TradeRecord_Init(b);
        b += 0x28;
    } while (b < p);
    *(s32 *)(arg0 + 0xD98) = 0;
    *(s32 *)(arg0 + 0xD9C) = 0;
    *(s32 *)(arg0 + 0xDA0) = 0;
    return arg0;
}

void *LevelMoveRecord_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    *((u8 *)arg0 + 0x23) = 0;
    return arg0;
}

void *TradeRecord_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    *(s32 *)((u8 *)arg0 + 0x24) = 0x2C;
    return arg0;
}

void SavedRotation_Init(u8 *arg0);
void *SavedTeam_Init(u8 *arg0);
void *SavedCondition_Init(u8 *arg0);
void *LeagueSeasonData_Init(u8 *arg0);

void *LeagueSaveData_InitSeason(u8 *arg0) {
    u8 *p = arg0 + 0x2D4;
    u8 *end = arg0 + 0x6D0;
    do {
        SavedTeam_Init(p);
        p += 0xAA;
    } while (p < end);
    LeagueSeasonData_Init(end);
    p = arg0 + 0x3DF4;
    do {
        SavedCondition_Init(p);
        p += 0x14;
    } while (p < arg0 + 0x50B4);
    return arg0;
}

void *SavedTeam_Init(u8 *arg0)
{
    SavedRotation_Init(arg0 + 0x50);
    memset(arg0, 0, 8);
    memset(arg0 + 8, 0, 0x48);
    return arg0;
}

void SavedRotation_Init(u8 *arg0);
void Condition_Init(void *);
void SavedRotation_Init(u8 *arg0)
{
    u16 *a = (u16 *)arg0;
    arg0[0x58] = 0;
    arg0[0x59] = 0;
    a[0] = 0; a[1] = 0; a[2] = 0; a[3] = 0; a[4] = 0;
    a[5] = 0; a[6] = 0; a[7] = 0; a[8] = 0; a[9] = 0;
    a[10] = 0; a[11] = 0; a[12] = 0; a[13] = 0; a[14] = 0;
    a[15] = 0; a[16] = 0; a[17] = 0; a[18] = 0; a[19] = 0;
    a[20] = 0; a[21] = 0; a[22] = 0; a[23] = 0; a[24] = 0;
    a[25] = 0; a[26] = 0; a[27] = 0; a[28] = 0; a[29] = 0;
    a[30] = 0; a[31] = 0; a[32] = 0; a[33] = 0; a[34] = 0;
    a[35] = 0; a[36] = 0; a[37] = 0; a[38] = 0; a[39] = 0;
    a[40] = 0; a[41] = 0; a[42] = 0; a[43] = 0;
}

void *SavedCondition_Init(u8 *arg0)
{
    *(u16 *)arg0 = 0;
    Condition_Init(arg0 + 4);
    arg0[0x10] = 0;
    *(u32 *)(arg0 + 0x10) &= ~0x800000;
    return arg0;
}

void *LeagueSeasonData_Init(u8 *arg0)
{
    u8 *end = arg0 + 0x34;
    u8 *p = arg0 + 0x1c;
    do {
        StandingsEntry_Init((F3A1550 *)p);
        p += 4;
    } while (p < end);
    return arg0;
}

void TeamRecord_ClearFigures(s32 *arg0);
void *SeasonFeats_InitLeague(u8 *arg0);
s32 TeamRecord_Init(s32 arg0) {
    TeamRecord_ClearFigures((s32 *)arg0);
    return arg0;
}

void *TeamNews_Init(u8 *arg0);
void *LeagueSaveData_InitSeason(u8 *arg0);
void *SeasonFeats_Init(u8 *arg0);
void TeamRecord_ClearFigures(s32 *arg0) {
    arg0[0] &= 3;
    arg0[1] &= 3;
    arg0[2] &= 3;
    arg0[3] &= 3;
    arg0[4] &= 3;
    arg0[5] &= 3;
    arg0[6] &= 3;
}

void *SeasonFeats_Init(u8 *arg0) {
    u8 *end = arg0 + 0x2B18;
    u8 *p = arg0;
    do {
        SeasonFeats_InitLeague(p);
        p += 0x158C;
    } while (p < end);
    return arg0;
}

void *FeatLeaderRow_Init(u8 *arg0);
void *FeatRow_Init(u8 *arg0);
void *SeasonFeats_InitLeague(u8 *arg0) {
    u8 *end = arg0 + 0x174;
    u8 *p = arg0;
    do {
        FeatLeaderRow_Init(p);
        p += 0x7C;
    } while (p < end);
    p = end;
    end = arg0 + 0x26C;
    do {
        FeatLeaderRow_Init(p);
        p += 0x7C;
    } while (p < end);
    p = end;
    end = arg0 + 0xE1C;
    do {
        FeatRow_Init(p);
        p += 0x88;
    } while (p < end);
    p = end;
    end = arg0 + 0x158C;
    do {
        FeatRow_Init(p);
        p += 0x88;
    } while (p < end);
    return arg0;
}

void *FeatLeader_Init(void *arg0);
extern void AwardEntry_InitPlayerEntry(void *);
void *FeatLeaderRow_Init(u8 *arg0) {
    u8 *p = arg0;
    do {
        FeatLeader_Init(p);
        p += 0x28;
    } while (p < arg0 + 0x78);
    arg0[0x78] = 0;
    return arg0;
}

void *FeatLeader_Init(void *arg0) {
    AwardEntry_InitPlayerEntry(arg0);
    *(s32 *)((u8 *)arg0 + 0x20) = 0;
    *(s16 *)((u8 *)arg0 + 0x24) = 0;
    return arg0;
}

void *FeatEntry_Init(void *arg0);
void AwardEntry_InitExtendedEntry(void *arg0);
void LeagueSave_StepOpenToSave(u8 *arg0);
void LeagueSave_StepWrite(u8 *arg0);
void LeagueSave_StepWaitWrite(u8 *arg0);
void LeagueSave_StepOpenToLoad(u8 *arg0);
void LeagueSave_StepRead(u8 *arg0);
void LeagueSave_StepWaitRead(u8 *arg0);
void *FeatRow_Init(u8 *arg0) {
    u8 *p = arg0;
    do {
        FeatEntry_Init(p);
        p += 0x2C;
    } while (p < arg0 + 0x84);
    arg0[0x84] = 0;
    return arg0;
}

void *FeatEntry_Init(void *arg0) {
    AwardEntry_InitExtendedEntry(arg0);
    *(s32 *)((u8 *)arg0 + 0x24) = 0x2C;
    *(u8 *)((u8 *)arg0 + 0x28) = 0;
    return arg0;
}

void* LeagueSave_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gLeagueSave[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void* LeagueSave_Get(void);
extern void* gLeagueSave[];
void* LeagueSave_Get(void) { return gLeagueSave[0]; }

void LeagueSave_Update(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x38)) {
    case 1:
        LeagueSave_StepOpenToSave(arg0);
        break;
    case 2:
        LeagueSave_StepWrite(arg0);
        break;
    case 3:
        LeagueSave_StepWaitWrite(arg0);
        break;
    case 4:
        LeagueSave_StepOpenToLoad(arg0);
        break;
    case 5:
        LeagueSave_StepRead(arg0);
        break;
    default:
        break;
    case 6:
        LeagueSave_StepWaitRead(arg0);
        break;
    }
}

void LeagueSave_StepOpenToSave(u8 *arg0);
void LeagueSave_StepWrite(u8 *arg0);
void LeagueSave_StepWaitWrite(u8 *arg0);
void LeagueSave_StepOpenToLoad(u8 *arg0);
void LeagueSave_StepRead(u8 *arg0);
void LeagueSave_StepWaitRead(u8 *arg0);
void AwardEntry_InitExtendedEntry(void *arg0);

s32 LeagueSave_OpenPort(u8 *arg0);
void LeagueSave_ClosePort(const u8 *arg0);
extern s32 SavePort_GetResult(void *);
extern s32 SavePort_IsBusy(void *);
extern void MainSavePort_StartWrite(void *, s32, void *, s32);
void LeagueSave_StepOpenToSave(u8 *arg0) {
    if (LeagueSave_OpenPort(arg0) != 0) {
        *(s32 *)(arg0 + 0x38) = 2;
    } else {
        *(s32 *)(arg0 + 0x21868) = 2;
        *(s32 *)(arg0 + 0x38) = 0;
    }
}

void LeagueSave_StepWrite(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x21864)) == 0) {
        MainSavePort_StartWrite(*(void **)(arg0 + 0x21864), 0, arg0 + 0x3C, 0x21828);
        *(s32 *)(arg0 + 0x38) = 3;
    }
}

void LeagueSave_StepWaitWrite(u8 *arg0) {
    switch (SavePort_GetResult(*(void **)(arg0 + 0x21864))) {
    case 1:
        *(s32 *)(arg0 + 0x21868) = 1;
        *(s32 *)(arg0 + 0x38) = 0;
        LeagueSave_ClosePort(arg0);
        break;
    case 2:
        *(s32 *)(arg0 + 0x21868) = 2;
        *(s32 *)(arg0 + 0x38) = 0;
        LeagueSave_ClosePort(arg0);
        break;
    }
}

void LeagueSave_StepOpenToLoad(u8 *arg0) {
    if (LeagueSave_OpenPort(arg0) != 0) {
        *(s32 *)(arg0 + 0x38) = 5;
    } else {
        *(s32 *)(arg0 + 0x21868) = 2;
        *(s32 *)(arg0 + 0x38) = 0;
    }
}

extern void MainSavePort_StartQuietRead(void *, s32, void *, s32);
extern void AwardEntry_InitPlayerEntry(void *);
void LeagueSave_StepRead(u8 *arg0) {
    if (SavePort_IsBusy(*(void **)(arg0 + 0x21864)) == 0) {
        MainSavePort_StartQuietRead(*(void **)(arg0 + 0x21864), 0, arg0 + 0x3C, 0x21828);
        *(s32 *)(arg0 + 0x38) = 6;
    }
}

void LeagueSave_StepWaitRead(u8 *arg0) {
    switch (SavePort_GetResult(*(void **)(arg0 + 0x21864))) {
    case 1:
        *(s32 *)(arg0 + 0x21868) = 1;
        *(s32 *)(arg0 + 0x38) = 0;
        LeagueSave_ClosePort(arg0);
        break;
    case 2:
        *(s32 *)(arg0 + 0x21868) = 2;
        *(s32 *)(arg0 + 0x38) = 0;
        LeagueSave_ClosePort(arg0);
        break;
    }
}

extern void Condition_ClearAll(void *);
void LeagueSave_End(void *arg0) {
    Condition_ClearAll(arg0);
}

void LeagueSave_ClearData(u8 *arg0) {
    memset(arg0 + 0x3C, 0, 0x21828);
}

extern void PlayerTable_SetMainTable(void *, s32, s32);
extern void PlayerTable_SetRecordsFrom4001(u32);
extern void PlayerTable_SetRecordsFrom5001(u32);
extern void PlayerTable_SetRecordsFrom5321(u32);
extern void fn_1_2ECB4C(u32);
extern void PlayerTable_SetRecordsFrom7001(u32);
extern void Roster_SetTeamTable(u32, u32, u32, u32);
void Player_SetSeasonStatsTable(u32, u32, u16);
void TeamRecord_SetTable(u32, u32);
void LeagueTeam_SetTable(u32, u32);
void TeamNews_SetTable(u32, u32);
void SavedConditions_SetTable(u32, u32);
void SavedTeams_SetTable(u32, u32);
void ModeFormations_SetTable(u32);
void SeasonFeats_SetTable(u32);
/* Prepares the tables of players and line-ups for League mode. */
void League_InitPlayerTables(void *arg0) {
    u8 *p = (u8 *)arg0;
    League_SetSaveData((u32)(p + 0x3C), 0x21828);
    PlayerTable_SetMainTable(p + 0x50F4, 0xB0, 0);
    fn_1_2ECB4C((u32)(p + 0x50F4));
    PlayerTable_SetRecordsFrom4001(0);
    PlayerTable_SetRecordsFrom5001(0);
    PlayerTable_SetRecordsFrom5321(0);
    PlayerTable_SetRecordsFrom7001(0);
    Roster_SetTeamTable((u32)(p + 0xF6A4), 8, 0x28, 0);
    LeagueTeamBests_SetTable(p + 0x19930, (void *)0x228);
    SavedTeams_SetTable((u32)(p + 0x310), 0xAA);
    SavedConditions_SetTable((u32)(p + 0x3E30), 0x14);
    TeamNews_SetTable((u32)(p + 0x1C670), 0xDA4);
    LeagueTeam_SetTable((u32)(p + 0x40), 0x78);
    Player_SetSeasonStatsTable((u32)(p + 0x101E8), 0xA0, 0x1771);
    TeamRecord_SetTable((u32)(p + 0x19888), 0x1C);
    SeasonFeats_SetTable((u32)(p + 0x19B58));
    ModeFormations_SetTable((u32)(p + 0x21848));
}
/* Fills the 40 player records of one of the six arg2s. */
typedef struct { u16 id, a, b, c; } Entry3B5FB0;
typedef struct { u16 face; u8 pad[0x12]; } Look3B5FB0;
typedef struct { u8 d[0xB0]; } Player3B5FB0;
typedef struct {
    u8 pad0[0x3E30];
    Look3B5FB0 look[240];
    u8 pad50F0[4];
    Player3B5FB0 player[240];
    u8 padF5F4[0xB0];
    Entry3B5FB0 entry[240];
} Rosters3B5FB0;
extern Entry3B5FB0 *lbl_1_bss_13434;
extern Player3B5FB0 *lbl_1_bss_13428;
static inline Player3B5FB0 *PlayerOf(Rosters3B5FB0 *self, u32 idx) { return &self->player[idx]; }
static inline Look3B5FB0 *LookOf(Rosters3B5FB0 *self, u32 idx) { return &self->look[idx]; }
static inline Entry3B5FB0 *EntryOf(Rosters3B5FB0 *self, u32 idx) { return &self->entry[idx]; }
void LeagueSave_LoadTeamPlayers(void *arg0, void *arg1, void *arg2) {
    extern s32 Team_IsMlb(void *);
    extern s32 Team_IsArrange(void *);
    extern u8 *Arrange_GetTeam(u32);
    extern void Player_GetRoleSettings(void *, s32);
    extern s32 Player_GetSavedNameLetter(void *, s32);
    extern u32 Player_GetId(void *);
    extern void Player_Pack(void *, void *);
    extern void PackedPlayer_SetId(void *, s32);
    extern u16 Roster_GetSlotPlayerId(void *);
    extern void PackedPlayer_ClearSeasonFigures(void *);
    u8 *in;
    Entry3B5FB0 *out;
    s32 j;
    s32 count;
    s32 idx = (s32)arg1 * 40;
    u8 *player;
    u8 *p;
    u8 *src;
    u32 k;
    u16 newId;
    u16 id;
    Rosters3B5FB0 *self = (Rosters3B5FB0 *)arg0;
    if (Team_IsMlb(arg2) != 0) {
        s32 first = ((s32)arg2 - 1) * 40;
        memcpy(&self->entry[idx], &lbl_1_bss_13434[first], sizeof(Entry3B5FB0) * 40);
    } else if (Team_IsArrange(arg2) != 0) {
        Entry3B5FB0 list[40];
        memset(list, 0, sizeof(list));
        p = Arrange_GetTeam((u32)arg2) + 0x7C;
        in = p;
        out = list;
        count = 0;
        while ((u16)Player_GetSavedNameLetter(in, 0) != 0xFFFF && count < 40) {
            Player_GetRoleSettings(out, (s32)in);
            in += 0xE4;
            out++;
            count++;
        }
        memcpy(&self->entry[idx], list, sizeof(list));
        for (j = 0; j < count; j++) {
            if ((u16)Player_GetId(p) >= 1 && (u16)Player_GetId(p) <= 1300)
                self->entry[idx + j].id = Player_GetId(p);
            else
                self->entry[idx + j].id = idx + j + 6001;
            p += 0xE4;
        }
    }
    for (k = 0; k < 40; k++) {
        newId = idx + k + 6001;
        id = self->entry[idx + k].id;
        if (id != 0) {
            if (Team_IsMlb(arg2) != 0) {
                memcpy(PlayerOf(self, idx + k), &lbl_1_bss_13428[id - 1], sizeof(Player3B5FB0));
            } else if (Team_IsArrange(arg2) != 0) {
                src = Arrange_GetTeam((u32)arg2) + 0x7C + k * 0xE4;
                if ((u16)Player_GetSavedNameLetter(src, 0) != 0xFFFF)
                    Player_Pack(PlayerOf(self, idx + k), src);
            }
            self->entry[idx + k].id = newId;
            player = (u8 *)PlayerOf(self, idx + k);
            PackedPlayer_SetId(player, id);
            memset(LookOf(self, idx + k), 0, sizeof(Look3B5FB0));
            self->look[idx + k].face = Roster_GetSlotPlayerId(EntryOf(self, k + idx));
            PackedPlayer_ClearSeasonFigures(player);
        }
    }
}


extern s32 MainSavePort_New(void *, s32);
extern void Task_Kill(void *);

s32 LeagueSave_OpenPort(u8 *arg0) {
    s32 r = MainSavePort_New(arg0, 0);
    *(s32 *)(arg0 + 0x21864) = r;
    return r != 0;
}

void LeagueSave_ClosePort(const u8 *arg0) {
    if (*(void * const *)(arg0 + 0x21864) != 0) {
        Task_Kill(*(void * const *)(arg0 + 0x21864));
    }
    *(void **)(arg0 + 0x21864) = 0;
}
extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;

void Player_SetSeasonStatsTable(u32 arg0, u32 arg1, u16 arg2) {
    gPlayerSeasonStats = arg0;
    gPlayerSeasonStatsSize = arg1;
    gPlayerSeasonStatsFirstId = arg2;
}

void TeamRecord_SetTable(u32 arg0, u32 arg1) {
    gTeamRecords = arg0;
    gTeamRecordSize[0] = arg1;
}

void LeagueTeam_SetTable(u32 arg0, u32 arg1) {
    gLeagueTeams = arg0;
    gLeagueTeamSize[0] = arg1;
}

void TeamNews_SetTable(u32 arg0, u32 arg1) {
    gTeamNews = arg0;
    gTeamNewsSize[0] = arg1;
}

void SavedConditions_SetTable(u32 arg0, u32 arg1) {
    gSavedConditions = arg0;
    gSavedConditionSize[0] = arg1;
}

void SavedTeams_SetTable(u32 arg0, u32 arg1) {
    gSavedTeams = arg0;
    gSavedTeamSize[0] = arg1;
}

void ModeFormations_SetTable(u32 arg0) {
    gModeFormations = arg0;
}

void SeasonFeats_SetTable(u32 arg0) {
    gSeasonFeats = arg0;
}


void *lbl_1_data_12D5D0[18] = {
    0, (void *)0xffffffff, (void *)LeagueStartWindow_StepWait, 0, (void *)0xffffffff, (void *)LeagueStartWindow_StepOpen, 0, (void *)0xffffffff,
    (void *)LeagueStartWindow_StepFadeIn, 0, (void *)0xffffffff, (void *)LeagueStartWindow_StepChoose, 0, (void *)0xffffffff, (void *)LeagueStartWindow_StepReady, 0,
    (void *)0xffffffff, (void *)LeagueStartWindow_StepFadeOut
};
void * gLeagueSave[2];

extern void UpdateTask_End_4B1C(void);
void *lbl_1_data_12D618[8] = {
    0, 0, (void *)LeagueStartWindow_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LeagueStartWindow_Update, (void *)UpdateTask_End_4B1C,
    (void *)LeagueStartWindow_Build
};
void *lbl_1_data_12D638[8] = {
    0, 0, (void *)LeagueSave_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LeagueSave_Update, (void *)LeagueSave_End, 0
};
