/* Functions from 0x003AE400 to 0x003B31E8 of ovl_main. */
#include "common.h"
#include "pair.h"
extern void Pane_SetRoot(void *, s32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
#pragma cplusplus on
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Obj3B2E20 {
    void *vt;
    char pad[0xE0 - 4];
    VObjDel44E4D4 *a;
    VObjDel44E4D4 *arr[6];
    VObjDel44E4D4 *b;
};
#pragma cplusplus reset
extern void *lbl_1_data_12D218[];
extern void Vec_Add(void *, void *, void *);
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_Destroy(void *, int);
extern void Pane_Destroy(void *, int);
extern void *Screen_CreatePanel(void *, s32);

extern s32 Pane_SetPos();
extern s32 LeagueTeamCards_IsChosenShaded(void *);
extern s32 LeagueTeamCards_GetIndex(void *);
#pragma cplusplus on
struct Obj38DEEC {
    char pad[0x2ba4];
    void (Obj38DEEC::*pmf)();
};
typedef void (Obj38DEEC::*Obj38DEEC_PMF)();
#pragma cplusplus reset

extern void Pane_Create(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on
class Obj3A09 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
#pragma cplusplus reset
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

extern void Memory_Delete(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetKind(void *, s32);


extern __declspec(section ".data") u32 gSeasonFeats;

extern __declspec(section ".data") u32 gModeFormations;

extern __declspec(section ".data") u32 gLeagueManagedTeam;


extern void Memory_Delete(void *);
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


#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on


#pragma dont_inline on

#pragma dont_inline reset


typedef struct VObjDel44E4D4 VObjDel44E4D4;


typedef struct VObjDel44E4D4 VObjDel44E4D4;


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


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


    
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


/* NONMATCHING: the two-word rodata copy differs by one addi. */


#pragma use_lmw_stmw on


#pragma cplusplus on

extern "C" void *Engine_GetSound(void);

#pragma cplusplus reset

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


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


#pragma dont_inline on


#pragma dont_inline reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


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
}

#pragma cplusplus reset


#pragma opt_strength_reduction_strict on


#pragma cplusplus on
extern "C" {
extern void Pane_SetRoot(void *, s32);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
}
struct Vec3A02C8 { f32 v[4]; Vec3A02C8() {} } __attribute__((aligned(16)));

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
extern void Pane_Create(void *);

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

extern void Pane_Create(void *);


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


extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
extern void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);
extern void *LeagueTeamCards_New(void *, s32);


typedef struct { s32 a, b, c, d; } V3B0594 __attribute__((aligned(16)));

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);


extern void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2);
extern void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2);


s32 Pane_SetPos(void *);


void LeagueTeamCard_SetName(void *arg0, s32 arg1);

#pragma cplusplus on

extern "C" void LeagueTeamCard_ShowTeam(void *a, s32 arg1);

extern "C" void LeagueTeamCard_ShowLeagueTeam(void *a, s32 arg1);

extern "C" void LeagueTeamCard_SetShaded(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 LeagueTeamCard_IsShaded(void *arg0);


#pragma cplusplus off
#pragma cplusplus reset


void LeagueTeamCards_SetName(void *, s32, s32);
#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void *LeagueTeamCards_Destroy(Obj3B2E20 *self, s32 flags) {
    if (self != 0) {
        s32 off;
        s32 i;
        *(void **)self = ((u8 *)lbl_1_data_12D218);
        for (i = 0, off = 0; i < 6; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((char *)self + off + 0xE4) != 0) {
                delete *(VObjDel44E4D4 **)((char *)self + off + 0xE4);
                *(VObjDel44E4D4 **)((char *)self->arr + off) = 0;
            }
        }
        if (self->a != 0) {
            delete self->a;
            self->a = 0;
        }
        if (self->b != 0) {
            delete self->b;
            self->b = 0;
        }
        Pane_Destroy(self, 0);
        if (flags > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
class Obj3B2F24 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C();
    virtual Obj3B2F24 *v20(void *, s32);
    virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3C();
};
class Obj3B2F24b {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C();
};
extern void *lbl_1_data_12D218[];
extern "C" void *LeagueTeamCards_New(void *arg0, s32 arg1) {
    Obj3B2F24 *obj = (Obj3B2F24 *)Memory_New(0x110);
    if (obj != 0) {
        Pane_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_12D218);
        *(s32 *)((char *)obj + 0xDC) = arg1;
        *(s32 *)((char *)obj + 0xE0) = 0;
        *(s32 *)((char *)obj + 0xFC) = 0;
        *(s32 *)((char *)obj + 0x100) = 0;
        *(s32 *)((char *)obj + 0xE4) = 0;
        *(s32 *)((char *)obj + 0xE8) = 0;
        *(s32 *)((char *)obj + 0xEC) = 0;
        *(s32 *)((char *)obj + 0xF0) = 0;
        *(s32 *)((char *)obj + 0xF4) = 0;
        *(s32 *)((char *)obj + 0xF8) = 0;
    }
    if (obj != 0) {
        if (arg0 != 0) {
            obj = obj->v20(arg0, -1);
        }
    }
    ((Obj3B2F24b *)obj)->v3C();
    return obj;
}

#pragma cplusplus on
extern "C" void LeagueTeamCards_BuildCards(u8 *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void LeagueTeamCards_Build(u8 *arg0) {
    extern void Vec_Add(void *, void *, void *);
    extern u32 lbl_1_data_12D210[2];
    extern u32 lbl_1_data_12D1F8[6];
    extern const f32 lbl_1_rodata_287A8[];
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 q[4] __attribute__((aligned(16)));
    const f32 *c = lbl_1_rodata_287A8;
    s32 i;
    u32 *tab;
    Obj3A09 *o = (Obj3A09 *)Screen_CreatePanel(arg0, 0);
    *(Obj3A09 **)(arg0 + 0xE0) = o;
    o->v3C(c[0], c[1]);
    Pane_SetRoot(*(void **)(arg0 + 0xE0), 0);
    LeagueTeamCards_BuildCards(arg0);
    *(void **)(arg0 + 0xFC) = CursorFrame_New(arg0, 0);
    Pane_SetRoot(*(void **)(arg0 + 0xFC), 0);
    CursorFrame_SetSize(*(void **)(arg0 + 0xFC), c[2], c[3]);
    CursorFrame_SetKind(*(void **)(arg0 + 0xFC), 0);
    *(s32 *)(arg0 + 0x100) = 0;
    q[2] = c[4];
    q[1] = c[4];
    q[0] = c[4];
    q[3] = c[5];
    SeasonLayout_GetPicturePosition(a, 0x945, lbl_1_data_12D210[0]);
    tab = lbl_1_data_12D1F8;
    SeasonLayout_GetPicturePosition(b, 0x94D, *tab);
    Vec_Add(r, b, a);
    q[0] = r[0];
    q[1] = r[1];
    q[2] = r[2];
    q[3] = r[3];
    ((s32 (*)(void *, void *))Pane_SetPos)(*(void **)(arg0 + 0xFC), q);
    for (i = 0; i < 6; i++) {
        LeagueTeamCard_SetShaded(((void **)(arg0 + 0xE4))[i], 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void LeagueTeamCard_ShowTeam(void *, s32);
void LeagueTeamCards_ShowTeam(u8 *arg0, s32 arg1, s32 arg2) {
    LeagueTeamCard_ShowTeam(((void **)(arg0 + 0xE4))[arg1], arg2);
}

void LeagueTeamCard_ShowLeagueTeam(void *, s32);
void LeagueTeamCards_ShowLeagueTeam(u8 *arg0, s32 arg1, s32 arg2) {
    LeagueTeamCard_ShowLeagueTeam(((void **)(arg0 + 0xE4))[arg1], arg2);
}

#pragma dont_inline on
void LeagueTeamCards_SetName(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        return;
    }
    LeagueTeamCard_SetName(M2C_FIELD((u8 *)arg0 + arg1 * 4, void **, 0xE4), arg2);
}
#pragma dont_inline reset


void LeagueTeamCard_SetShaded(void *, s32);
void LeagueTeamCards_SetShaded(u8 *arg0, s32 arg1, s32 arg2) {
    LeagueTeamCard_SetShaded(((void **)(arg0 + 0xE4))[arg1], arg2);
}

s32 LeagueTeamCards_IsChosenShaded(void *arg0) {
    extern s32 LeagueTeamCard_IsShaded(void *);
    return LeagueTeamCard_IsShaded(M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x100) * 4, void **, 0xE4));
}

s32 LeagueTeamCards_GetIndex(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x100);
}

extern u32 lbl_1_data_12D210[2];
extern u32 lbl_1_data_12D1F8[6];
extern void Vec_Add(void *, void *, void *);
const f32 lbl_1_rodata_287A8[4] = { 407.0f, 120.0f, 62.0f, 106.0f };


extern u32 lbl_1_data_12D1F8[];
void LeagueTeamCards_BuildCards(u8 *arg0);


#pragma dont_inline on
#pragma dont_inline reset


#pragma optimize_for_size on
#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma function_align 4
#pragma function_align reset
#pragma cplusplus reset


#pragma optimize_for_size on

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *obj, s32 flag);
#pragma optimize_for_size off
#pragma dont_inline off
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size reset


extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;


u32 lbl_1_data_12D1F8[6] = { 0x40004394, 0x40004398, 0x4000439c, 0x400043a0, 0x400043a4, 0x400043a8 };
u32 lbl_1_data_12D210[2] = { 0x4003365c, 0 };

void *lbl_1_data_12D218[16] = {
    0, 0, (void *)LeagueTeamCards_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)LeagueTeamCards_Build
};

