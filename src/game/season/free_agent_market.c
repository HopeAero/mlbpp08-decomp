/* FreeAgentMarket, BracketSegment and FreeAgentTree. Code from 0x5C9C80 to 0x5CC69C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_stats.h"
#include "engine/gfx/random.h"
#include "game/league/league_team_menus.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/season/contract_offers.h"
#include "game/season/performance_score.h"
#include "game/season/player_generator.h"
#include "game/season/player_search.h"
#include "game/season/roster_and_period_stats.h"
#include "game/ui/label_and_slides.h"
#include "game/season/season_setup_and_calendar.h"

/* Free Agent Node: 0x60 bytes. */
typedef struct FreeAgentNode {
    u8 pad0[0x50];
    /* 50 */ s32 unk50;
    /* 54 */ s32 unk54;
    /* 58 */ s32 unk58;
    /* 5C */ s32 unk5C;
} FreeAgentNode;

#include "unk8003E330.h"
#include "pair.h"

/* Layout ids (file 0x714) of the gauge set up by BracketSegment_PlaceFirst and BracketSegment_Place: start/end pairs, then positions per kind. */
s32 lbl_1_data_150528[2] = { 0x4000845C, 0x40008460 };
s32 lbl_1_data_150530[2] = { 0x40008464, 0x40008468 };
s32 lbl_1_data_150538[2] = { 0x4000846C, 0x40008470 };
s32 *lbl_1_data_150540[2] = { lbl_1_data_150530, lbl_1_data_150538 };
s32 lbl_1_data_150548[2] = { 0x40008474, 0x40008478 };
s32 lbl_1_data_150550[2] = { 0x4000847C, 0x40008480 };
s32 *lbl_1_data_150558[2] = { lbl_1_data_150548, lbl_1_data_150550 };
s32 lbl_1_data_150560[4] = { 0x4000845C, 0x40008498, 0x400084AC, 0x400084B0 };
s32 lbl_1_data_150570[8] = { 0x4000845C, 0x40008498, 0x4000849C, 0x400084A0, 0x4000846C, 0x400084A8, 0x400084A8, 0 };
s32 lbl_1_data_150590[2] = { 0x40008484, 0x4000845C };
s32 lbl_1_data_150598[2] = { 0x40008494, 0x40008464 };
s32 lbl_1_data_1505A0[2] = { 0x400084A4, 0x40008474 };
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
struct CObj5CBC04 { virtual void *vf08(); virtual void vf0C(); };
#pragma cplusplus reset
extern void PlayerSearch_RemoveCandidate(void *, int);
extern int PlayerRanking_Create();
extern void *PlayerRanking_Destroy(void *, int);
extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
#pragma cplusplus on
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
#pragma cplusplus reset
extern s32 FreeAgentMap_GetCount(void *);
extern void FreeAgentMap_Clear(void *);
extern void FreeAgentMap_Insert(void *, void *, void *, void *);
extern void RosterRowIter_Copy(void *, void *);
extern void *RosterRowIter_Get();
extern void RosterRowIter_Next(s32 *);
extern int RosterRowIter_AreDifferent();
extern void FreeAgentMap_Begin(int *, void *);
extern void FreeAgentMap_End(int *, void *);
extern int FreeAgentMapIter_AreDifferent(void *, void *);
extern int *FreeAgentMapIter_Next(int *);
extern int FreeAgentMapIter_GetNode(int *);
extern s32 Roster_CountPlayers(void *);
extern u32 fn_1_107A00(void *, s32, s32);
extern int PlayerTable_IsPitcher(void *);
void *FreeAgentNode_SetPair(u16 *arg0, const u16 *arg1, s32 arg2);
extern u8 lbl_1_data_14FAA0[];
extern s32 gSeasonMaxYears;

typedef struct Node5CBE84 Node5CBE84;
struct Node5CBE84 {
    u8 pad[0x50];
    s32 unk50;
    Node5CBE84 *unk54;
    Node5CBE84 *unk58;
    Node5CBE84 *unk5C;
};
typedef struct {
    Node5CBE84 *root;
    s32 unk4;
    s32 cmp;
} Tree5CC1A0;
extern void *lbl_1_data_150644[];
void *RosterPlan_PickFromList(void *, void *, int, void *, int);
void FreeAgentTree_Init(void *);
void FreeAgentMap_Clear(void *);
s32 FreeAgentTree_Destroy(s32, int);

extern void *Player_GetTeam(void *);
#pragma cplusplus on
class Obj5D3D7C;
typedef void (Obj5D3D7C::*Obj5D3D7CFn)();
class Obj5D3D7C {
public:
    char pad[0x38];
    Obj5D3D7CFn pmf;
    char pad2[0x16C - 0x38 - 12];
    char sub[4];
};
#pragma cplusplus reset

extern void RosterPlan_LoadTeam(void *, void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

extern u16 Contract_GetNextSalary(u16);

int Contract_GetSeasonsTo3Years(void *arg0);

int Contract_GetSeasonsTo6Years(void *arg0);

#pragma function_align 4
#pragma function_align reset

/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on
#pragma dont_inline reset

extern s32 RosterPlan_GetRole(void *, void *);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#undef A
#undef D0
#undef D1
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#pragma use_lmw_stmw on
#define A(f) ((s32 (*)(void *))(f))
#define D0 ((s16)lbl_1_data_150420)
#define D1 ((s16)lbl_1_data_150424)
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#undef A
#undef D0
#undef D1
#pragma use_lmw_stmw reset
#undef A
#undef D0
#undef D1

#undef A
#undef D0
#undef D1
#undef A
#undef D0
#undef D1

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

typedef struct BracketSegment {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xEC];
    /* 00F0 */ f32 unkF0;
    /* 00F4 */ f32 unkF4;
    /* 00F8 */ f32 unkF8;
    /* 00FC */ f32 unkFC;
    /* 0100 */ void *unk100;
    /* 0104 */ void *unk104;
    /* 0108 */ void *unk108;
    /* 010C */ u8 pad10C[0x4];
    /* 0110 */ f32 unk110;
    /* 0114 */ f32 unk114;
    /* 0118 */ f32 unk118;
    /* 011C */ f32 unk11C;
    /* 0120 */ f32 unk120;
    /* 0124 */ u8 unk124;
} BracketSegment;
#pragma dont_inline on
#pragma cplusplus on
extern "C" void Contract_CountFutureFreeAgents(u8 *arg0);
extern "C" void *BracketSegment_Destroy(void *arg0, s32 arg1);
extern "C" void BracketSegment_Build(void *arg0);
extern "C" void fn_1_5CA404(void *arg0);
extern "C" void BracketSegment_GrowAcross(u8 *arg0);
extern "C" void BracketSegment_GrowDown(u8 *arg0);
extern "C" void *FreeAgentMarket_Destroy(void *arg0, s32 arg1);
extern "C" void *FreeAgentMap_Destroy(void *, int);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);

#pragma cplusplus reset
#pragma dont_inline reset

extern const f32 lbl_1_rodata_3D180[];
typedef struct { u32 a, b, c; } Pmf5CA408;
extern void *lbl_1_data_1505D8[];
extern void *lbl_1_data_1505E4[];
#pragma cplusplus on
class Virt5CA408 { public: virtual void v0(); virtual void v1(); virtual void v2(int); };
class Obj5CA3BC {
public:
    u8 pad[0xDC];
    void (Obj5CA3BC::*pmf)();
    u8 padE8[0x104 - 0xE8];
    Virt5CA408 *m104[2];
    u8 pad10C[0x118 - 0x10C];
    f32 m118[2];
    u8 pad120[0x124 - 0x120];
    u8 m124;
};
#pragma cplusplus reset

extern void *lbl_1_data_1505F0[];
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *BracketSegment_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        ((BracketSegment *)arg0)->vtable = ((u8 *)lbl_1_data_1505F0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((BracketSegment *)arg0)->unk104 + off)) {
                delete *(VObjDel44E4D4 **)((u8 *)&((BracketSegment *)arg0)->unk104 + off);
                *(VObjDel44E4D4 * *)((u8 *)&((BracketSegment *)arg0)->unk104 + off) = 0;
            }
        }
        if (((VObjDel44E4D4 *)((BracketSegment *)arg0)->unk100)) {
            delete ((VObjDel44E4D4 *)((BracketSegment *)arg0)->unk100);
            *(VObjDel44E4D4 **)((u8 *)&((BracketSegment *)arg0)->unk100) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma optimize_for_size on
extern void *lbl_1_data_1505B4[];
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma cplusplus on
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma optimize_for_size off
struct V5C9D58 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); };
extern "C" void *BracketSegment_New(void *arg0) {
    u8 *p = (u8 *)Memory_New(0x130);
    if (p != 0) {
        s32 i;
        Pane_Create(p);
        ((BracketSegment *)p)->vtable = ((u8 *)lbl_1_data_1505F0);
        *(Pmf5C9D58 *)(p + 0xDC) = (*(Pmf5C9D58 *)lbl_1_data_1505B4);
        ((BracketSegment *)p)->unkF0 = ((BracketSegment *)p)->unkF4 = ((BracketSegment *)p)->unkF8 = 0.0f;
        ((BracketSegment *)p)->unkFC = 1.0f;
        *(s32 *)&((BracketSegment *)p)->unk100 = 0;
        ((BracketSegment *)p)->unk120 = 0.0f;
        *((u8 *)&((BracketSegment *)p)->unk124) = 0;
        for (i = 0; i < 2; i++) {
            ((s32 *)&((BracketSegment *)p)->unk104)[i] = 0;
            ((f32 *)&((BracketSegment *)p)->unk110)[i] = 0.0f;
            ((f32 *)&((BracketSegment *)p)->unk118)[i] = 0.0f;
        }
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V5C9D58 *)p)->v3C();
    }
    return p;
}
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_propagation reset
extern s32 SeasonLayout_MeasurePictureStripWidth();
#pragma cplusplus on

extern "C" void BracketSegment_Build(void *arg0) {
    u32 i;
    ((BracketSegment *)arg0)->unk100 = Node_AddChild(arg0);
    for (i = 0; i < 2; i++) {
        Obj5C9E40 *q = (Obj5C9E40 *)BracketPiece_New(((BracketSegment *)arg0)->unk100);
        ((void * *)&((BracketSegment *)arg0)->vtable)[0x41 + i] = q;
        Pane_SetRoot(q, 0);
        q->vf10(0);
    }
    BracketPiece_GetPictureData(((BracketSegment *)arg0)->unk104);
    ((BracketSegment *)arg0)->unk120 = SeasonLayout_MeasurePictureStripWidth();
}

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerHeight(s32, s32, s32);
extern "C" void Vec_Subtract(void *, void *, void *);
extern "C" void BracketPiece_SetFlipY(void *, s32);
extern "C" void BracketSegment_PlaceFirst(u8 *arg0, s32 arg1, s32 arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(a, FILE_season_playoff, lbl_1_data_150560[0]);
    ((BracketSegment *)arg0)->unkF0 = a[0];
    ((BracketSegment *)arg0)->unkF4 = a[1];
    ((BracketSegment *)arg0)->unkF8 = a[2];
    ((BracketSegment *)arg0)->unkFC = a[3];
    SeasonLayout_GetPicturePosition(b, FILE_season_playoff, lbl_1_data_150560[arg1]);
    Vec_Subtract(c, b, (u8 *)&((BracketSegment *)arg0)->unkF0);
    Pane_SetPos(((BracketSegment *)arg0)->unk100, c);
    ((BracketSegment *)arg0)->unk114 = SeasonLayout_GetMarkerHeight(FILE_season_playoff, lbl_1_data_150528[0], lbl_1_data_150528[1]);
    ((BracketSegment *)arg0)->unk11C = ((BracketSegment *)arg0)->unk114 / ((BracketSegment *)arg0)->unk120;
    SeasonLayout_GetPicturePosition(d, FILE_season_playoff, lbl_1_data_150590[arg2]);
    Pane_SetPos(((BracketSegment *)arg0)->unk108, d);
    if ((u32)(arg1 - 2) <= 1) {
        BracketPiece_SetFlipY(((BracketSegment *)arg0)->unk108, 1);
    }
}

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void BracketPiece_SetFlipX(void *, s32);
extern "C" void BracketSegment_Place(u8 *arg0, s32 arg1, s32 arg2) {
    s32 **ends;
    u8 *p;
    u32 i;
    s32 *pos;
    if (arg1 < 4) {
        ends = lbl_1_data_150540;
        pos = lbl_1_data_150598;
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_playoff, lbl_1_data_150570[0]);
        ((BracketSegment *)arg0)->unkF0 = v[0];
        ((BracketSegment *)arg0)->unkF4 = v[1];
        ((BracketSegment *)arg0)->unkF8 = v[2];
        ((BracketSegment *)arg0)->unkFC = v[3];
    } else {
        ends = lbl_1_data_150558;
        pos = lbl_1_data_1505A0;
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_playoff, lbl_1_data_150570[4]);
        ((BracketSegment *)arg0)->unkF0 = v[0];
        ((BracketSegment *)arg0)->unkF4 = v[1];
        ((BracketSegment *)arg0)->unkF8 = v[2];
        ((BracketSegment *)arg0)->unkFC = v[3];
    }
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(b, FILE_season_playoff, lbl_1_data_150570[arg1]);
    Vec_Subtract(c, b, (u8 *)&((BracketSegment *)arg0)->unkF0);
    Pane_SetPos(((BracketSegment *)arg0)->unk100, c);
    ((BracketSegment *)arg0)->unk110 = SeasonLayout_GetMarkerWidth(FILE_season_playoff, ends[0][0], ends[0][1]);
    ((BracketSegment *)arg0)->unk114 = SeasonLayout_GetMarkerHeight(FILE_season_playoff, ends[1][0], ends[1][1]);
    ((BracketSegment *)arg0)->unk118 = ((BracketSegment *)arg0)->unk110 / ((BracketSegment *)arg0)->unk120;
    ((BracketSegment *)arg0)->unk11C = ((BracketSegment *)arg0)->unk114 / ((BracketSegment *)arg0)->unk120;
    p = arg0;
    for (i = 0; i < 2; i++) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_playoff, **ends);
        Pane_SetPos(((BracketSegment *)p)->unk104, v);
        ends++;
        p += 4;
    }
    if (arg2 == 1) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_playoff, pos[arg2]);
        Pane_SetPos(((BracketSegment *)arg0)->unk104, v);
    } else if (arg2 == 0) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, FILE_season_playoff, pos[arg2]);
        Pane_SetPos(((BracketSegment *)arg0)->unk104, v);
        BracketPiece_SetFlipX(((BracketSegment *)arg0)->unk104, 1);
    }
    if (arg1 == 2 || arg1 == 3 || arg1 == 5) {
        BracketPiece_SetFlipY(((BracketSegment *)arg0)->unk108, 1);
        Pane_AddY(((BracketSegment *)arg0)->unk108, -((BracketSegment *)arg0)->unk120);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern void *lbl_1_data_1505C0[];
extern void *lbl_1_data_1505CC[];
extern "C" void BracketSegment_StartDraw(Obj5CA3BC *arg0, s32 arg1) {
    u32 i;
    arg0->m104[0]->v2(1);
    Pane_SetScaleX(arg0->m104[0], 0.0f);
    Pane_SetScaleY(arg0->m104[1], 0.0f);
    arg0->m124 = 1;
    *(Pmf5CA408 *)&arg0->pmf = (*(Pmf5CA408 *)lbl_1_data_1505C0);
    if (arg1 != 0) {
        for (i = 0; i < 2; i++) {
            arg0->m104[i]->v2(1);
            if (i == 0) {
                Pane_SetScaleX(arg0->m104[i], arg0->m118[i]);
            } else if (i == 1) {
                Pane_SetScaleY(arg0->m104[i], arg0->m118[i]);
            }
        }
        *(Pmf5CA408 *)&arg0->pmf = (*(Pmf5CA408 *)lbl_1_data_1505CC);
    } else {
        Sound_PlayEffect(Engine_GetSound(), 0x21BB);
    }
}

extern "C" int BracketSegment_Update(Obj5CA3BC *arg0) {
    u8 r = arg0->m124;
    if (r == 0) {
        return 0;
    }
    (arg0->*(arg0->pmf))();
    return r;
}
#pragma cplusplus reset

void fn_1_5CA404(void *arg0) {
}

#pragma cplusplus on
extern "C" void BracketSegment_GrowAcross(u8 *arg0) {
    Pane_AddScaleX(((BracketSegment *)arg0)->unk104, (*(const f32 *)lbl_1_rodata_3D180));
    if (Pane_GetScaleX(((BracketSegment *)arg0)->unk104) >= ((BracketSegment *)arg0)->unk118) {
        (((Virt5CA408 *)((BracketSegment *)arg0)->unk108))->v2(1);
        Pane_SetScaleX(((BracketSegment *)arg0)->unk104, ((BracketSegment *)arg0)->unk118);
        *(Pmf5CA408 *)(arg0 + 0xDC) = (*(Pmf5CA408 *)lbl_1_data_1505D8);
    }
}
#pragma cplusplus reset

void BracketSegment_GrowDown(u8 *arg0) {
    Pane_AddScaleY(((BracketSegment *)arg0)->unk108, (*(const f32 *)lbl_1_rodata_3D180));
    if (Pane_GetScaleY(((BracketSegment *)arg0)->unk108) >= ((BracketSegment *)arg0)->unk11C) {
        Pane_SetScaleY(((BracketSegment *)arg0)->unk108, ((BracketSegment *)arg0)->unk11C);
        *(Pmf5CA408 *)(arg0 + 0xDC) = (*(Pmf5CA408 *)lbl_1_data_1505E4);
        ((BracketSegment *)arg0)->unk124 = 0;
        Sound_PlayEffect(Engine_GetSound(), 0x21BC);
    }
}

void fn_1_5CA524(void *arg0, void *arg1) {
    void **p = (void **)arg0;
    u32 i;
    for (i = 0; i < 2; i++) {
        BracketPiece_SetLit(p[0x104 / 4], arg1);
        p++;
    }
}

typedef struct FreeAgentNeeds {
    /* 0000 */ u8 pad0[0x78];
    /* 0078 */ u8 obj78[0x4];
} FreeAgentNeeds;
void *FreeAgentNeeds_Create(void *arg0) {
    typedef struct { u8 pad[0x78]; u8 m78[4]; } Obj;
    extern void *RosterIdList_Create(void *);
    extern void fn_1_5CA5C8(void *);
    RosterIdList_Create(arg0);
    NumberMap_Create((u8 *)arg0 + OFFSET_OF(FreeAgentNeeds, obj78));
    fn_1_5CA5C8(arg0);
    NumberMap_Clear(((Obj *)arg0)->m78);
    return arg0;
}

void fn_1_5CA5C8(void *arg0) {
    extern s32 RosterIdList_Clear(void *);
    RosterIdList_Clear(arg0);
}

int fn_1_5CA5CC(void *arg0) {
    extern int fn_1_5CA5D0(void *);
    return fn_1_5CA5D0(arg0);
}

int fn_1_5CA5D0(void *arg0) {
    extern int fn_1_5CBF48(int *);
    return fn_1_5CBF48(arg0);
}

s32 FreeAgentNeeds_CountReplaced(u8 *arg0) {
    return NumberMap_GetCount(((FreeAgentNeeds *)arg0)->obj78);
}

#pragma dont_inline on
int fn_1_5CA5DC(void *arg0) {
    u32 n = NumberMap_GetCount((u8 *)arg0 + 0x78);
    return (u32)fn_1_5CA5D0(arg0) > n;
}
#pragma dont_inline reset

extern void *lbl_1_data_150630[];
void *FreeAgentMap_Create(void *);
void *FreeAgentMap_Destroy(void *, int);
void *FreeAgentNeeds_Destroy(void *, s32);
void *RosterIdList_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

typedef struct FreeAgentMarket {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x4C20];
    /* 4C24 */ u8 obj4C24[0x1100];
    /* 5D24 */ u8 obj5D24[0x10];
    /* 5D34 */ u8 obj5D34[0x10];
    /* 5D44 */ u8 obj5D44[0x1ADC];
    /* 7820 */ u8 obj7820[0x1ADC];
    /* 92FC */ u8 obj92FC[0x4];
} FreeAgentMarket;
void *FreeAgentMarket_Create(void *arg0) {
    PlayerOffers_Create(arg0);
    ((FreeAgentMarket *)arg0)->vtable = ((u8 *)lbl_1_data_150630);
    __construct_array(((FreeAgentMarket *)arg0)->obj4C24, FreeAgentNeeds_Create, FreeAgentNeeds_Destroy, 0x88, 0x20);
    FreeAgentMap_Create(((FreeAgentMarket *)arg0)->obj5D24);
    FreeAgentMap_Create(((FreeAgentMarket *)arg0)->obj5D34);
    PlayerRanking_Create((s32)(((FreeAgentMarket *)arg0)->obj5D44));
    PlayerRanking_Create((s32)(((FreeAgentMarket *)arg0)->obj7820));
    return arg0;
}

void *FreeAgentNeeds_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberMap_Destroy(((FreeAgentNeeds *)arg0)->obj78, -1);
        RosterIdList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *FreeAgentMarket_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy(((FreeAgentMarket *)arg0)->obj7820, -1);
        PlayerRanking_Destroy(((FreeAgentMarket *)arg0)->obj5D44, -1);
        FreeAgentMap_Destroy(((FreeAgentMarket *)arg0)->obj5D34, -1);
        FreeAgentMap_Destroy(((FreeAgentMarket *)arg0)->obj5D24, -1);
        __destroy_arr(((FreeAgentMarket *)arg0)->obj4C24, FreeAgentNeeds_Destroy, 0x88, 0x20);
        PlayerOffers_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void FreeAgentMarket_LoadRows(u8 *arg0, void *arg1, void *arg2) {
    D7CF0_Pair it;
    int end;
    void *a;
    void *b;
    FreeAgentMap_GetCount(((FreeAgentMarket *)arg0)->obj5D24);
    FreeAgentMap_Clear((u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj5D24));
    for (RosterRowIter_Copy(&it, arg1); RosterRowIter_AreDifferent(&it, arg2); RosterRowIter_Next((s32 *)&it)) {
        a = RosterRowIter_Get(&it);
        b = RosterRowIter_Get(&it);
        FreeAgentMap_Insert(&end, arg0 + OFFSET_OF(FreeAgentMarket, obj5D24), (u8 *)b + 0xC, a);
    }
}

int RosterRowIter_AreDifferent(void) {
    return !RosterRowIter_Equal();
}

int RosterRowIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

#pragma scheduling off
void RosterRowIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}

void *RosterRowIter_Get();
void *RosterRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return RosterRowList_Get(field, (u32)value);
}

#pragma scheduling reset

void RosterRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void *FreeAgentMarket_FindRow(u8 *arg0, u32 arg1) {
    int it;
    int end;
    for (FreeAgentMap_Begin(&it, ((FreeAgentMarket *)arg0)->obj5D24); FreeAgentMap_End(&end, arg0 + OFFSET_OF(FreeAgentMarket, obj5D24)), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        if (arg1 == *(u16 *)FreeAgentMapIter_GetNode(&it)) {
            return (u8 *)FreeAgentMapIter_GetNode(&it) + 4;
        }
    }
    return 0;
}

#pragma dont_inline on
int FreeAgentMapIter_AreSame(void *arg0, void *arg1);
int FreeAgentMapIter_AreDifferent(void *arg0, void *arg1) {
    return !FreeAgentMapIter_AreSame(arg0, arg1);
}

int FreeAgentMapIter_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int FreeAgentMapIter_GetNode(int* arg0) { return *arg0; }

int FreeAgentTree_GetNext(int);
void FreeAgentMap_Begin(int *arg0, void *arg1);
void FreeAgentMap_End(int *arg0, void *arg1);
int *FreeAgentMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = FreeAgentTree_GetNext(*arg0);
    }
    return arg0;
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void *FreeAgentMarket_GetPlayerOffers(u8 *self, u32 id) {
    s32 n[32];
    s32 a[32];
    s32 b[32];
//P
    void *list;
    s32 count;
    s32 i;
    s32 me;
    s32 flag;
//E
    memset(n, 0, 0x80);
    memset(a, 0, 0x80);
    memset(b, 0, 0x80);
    list = FreeAgentMarket_FindRow(self, id);
    if (!list) return 0;
    count = Season_CountTeams();
    for (i = 0; i < count; i++) {
        n[i] = Roster_CountPlayers((void *)i);
        a[i] = (u8)((s32 (*)())Roster_CountFielders)(i);
        b[i] = (u8)((s32 (*)())Roster_CountPitchers)(i);
    }
    me = (s32)Player_GetTeam((void *)id);
    flag = 0;
    if (PlayerTable_IsPitcher((void *)id)) {
        if (b[me] <= 1) flag = 1;
    } else {
        if (a[me] <= 9) flag = 1;
    }
    if (flag) {
        for (i = 0; i < count; i++) if (me != i) RosterRow_SetOfferingTeam(list, i, 0);
    } else {
        for (i = 0; i < count; i++) if (i != me && n[i] >= 44) RosterRow_SetOfferingTeam(list, i, 0);
    }
    return list;
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

void FreeAgentMarket_ListRows(u8 *arg0, void *arg1) {
    int it;
    int end;
    fn_1_81B80(arg1);
    for (FreeAgentMap_Begin(&it, ((FreeAgentMarket *)arg0)->obj5D24); FreeAgentMap_End(&end, arg0 + OFFSET_OF(FreeAgentMarket, obj5D24)), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        fn_1_81B84(arg1, (u8 *)FreeAgentMapIter_GetNode(&it) + 4);
    }
}

#pragma dont_inline reset

void fn_1_5CAC44(u8 *arg0, void *arg1) {
    int it;
    int end;
    fn_1_81B80(arg1);
    for (FreeAgentMap_Begin(&it, arg0 + 0x5D34); FreeAgentMap_End(&end, arg0 + 0x5D34), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        fn_1_81B84(arg1, (u8 *)FreeAgentMapIter_GetNode(&it) + 4);
    }
}

#pragma cplusplus on
extern "C" void *PlayerFilter_Get(void);
static inline void refresh5CACD0(void *self) { ((VObj5D1604 *)self)->vf10(); }
static inline s32 wantsTeam5CACD0(s32 team) { return ((CObj53EA30 *)PlayerFilter_Get())->vf10(team); }
#pragma cplusplus reset
/* The list helpers are only declared, not defined, ahead of this function. */
extern void FreeAgentMarket_PlanTeamOffers(void *);
#pragma use_lmw_stmw on
void FreeAgentMarket_MakeOffers(u8 *arg0) {
    extern void FreeAgentMarket_AddNewFreeAgents(u8 *);
    extern int PlayerSearch_SetCandidates();
    extern void RosterPlan_LoadTeam(void *, void *, s32);
    u8 a[16];
    u8 b[16];
    int it;
    u8 outA[4];
    u8 outB[4];
    int end;
    u16 v;
    s32 **teams;
    void *mgr;
    s32 i;
    refresh5CACD0(arg0);
    FreeAgentMarket_AddNewFreeAgents(arg0);
    NumberMap_Create(a);
    NumberMap_Create(b);
    for (FreeAgentMap_Begin(&it, ((FreeAgentMarket *)arg0)->obj5D24); FreeAgentMap_End(&end, arg0 + OFFSET_OF(FreeAgentMarket, obj5D24)), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        v = *(u16 *)(FreeAgentMapIter_GetNode(&it) + 0x10);
        if (RosterRow_HasNewTeam((u8 *)(FreeAgentMapIter_GetNode(&it) + 4)) == 0) {
            *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0x1C) = 0;
            if (((int (*)(u16))PlayerTable_IsFielder)(v) != 0) {
                NumberMap_Insert(outA, a, &v, &v);
            } else {
                NumberMap_Insert(outB, b, &v, &v);
            }
        }
    }
    teams = (s32 * *)Season_GetTeamList();
    mgr = RosterPlan_GetShared();
    for (i = 0; i < 0x20; i++) {
        s32 team = (s32)teams[i];
        if (team != 0x2c && wantsTeam5CACD0(team) != 0) {
            RosterPlan_LoadTeam(mgr, (void *)team, 0);
            PlayerSearch_SetCandidates(arg0 + OFFSET_OF(FreeAgentMarket, obj5D44), a, 0, 1);
            PlayerSearch_SetCandidates(arg0 + OFFSET_OF(FreeAgentMarket, obj7820), b, 0, 1);
            FreeAgentMarket_PlanTeamOffers(arg0);
        }
    }
    NumberMap_Destroy(b, -1);
    NumberMap_Destroy(a, -1);
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
/* Tells if a player can become a free agent within some years. */
s32 Contract_WillBeFreeAgent(void *arg0, s32 arg1) {
    s32 r;
    u16 a = Contract_GetServiceTime();
    s32 b = arg1 * 0xAC;
    s32 ok = 0;
    if ((u8)Contract_GetYears(arg0) <= arg1) {
        ok = 1;
    }
    r = 0;
    if (a + b >= 0x408) {
        r = 1;
    }
    return (ok & r) != 0;
}
#pragma dont_inline reset

void *NumberMap_Assign(u8 *, void *);
extern s32 FreeAgentMarket_PickFielder(u8 *, void *);
extern void FreeAgentMarket_PickPitcher(void *, void *);
s32 FreeAgentMarket_HasYearRoom(void *arg0, s32 arg1) {
    return ((s32 *)(((FreeAgentMarket *)arg0)->obj92FC))[arg1] < 500;
}

#pragma dont_inline on
/* Picks at random for how many years a team of the machine signs a player. */
s32 Contract_PickYears(void *arg0, void *arg1) {
    s32 i = Random_GetRange(1, 6);
    s32 n = Contract_GetSeasonsTo3Years(arg1);
    if (n > 0) {
        i = Math_LimitTop(i, n);
    }
    n = Contract_GetSeasonsTo6Years(arg1);
    if (n > 0) {
        i = Math_LimitTop(i, n);
    }
    for (; i < 6; i++) {
        if (FreeAgentMarket_HasYearRoom(arg0, i)) {
            s32 *p = (s32 *)((u8 *)arg0 + 0x10000);
            p[i - 0x1B41] += 1;
            return i;
        }
    }
    return gSeasonMaxYears + 1;
}
#pragma dont_inline reset
/* Start of the CPU market: clears the market and the 32 team offer tables,
   then counts, for each year y below the horizon (seasons left, at most 5),
   how many players reach free agency within y years (plus the free-agent
   pool, team 0x20, for y > 0) and keeps only the new ones per year:
   these are the per-length quotas that FreeAgentMarket_HasYearRoom compares with 500. */
extern s32 Roster_GetTeamSize(s32, s32);
void *FreeAgentNeeds_Copy(void *, void *);
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Counts how many players will be free agents in each of the next five years. */
void Contract_CountFutureFreeAgents(u8 *arg0) {
    s32 i;
    s32 **teams;
    s32 y;
    s32 n;
    s32 t;
    s32 *team;
    s32 j;
    s32 count;
    u32 k;
    s32 m;
    FreeAgentMap_Clear(arg0 + 0x5D24);
    for (i = 0; i < 0x20; i++) {
        u8 tmp[0x88];
        FreeAgentNeeds_Create(tmp);
        FreeAgentNeeds_Copy(arg0 + 0x4C24 + i * 0x88, tmp);
        FreeAgentNeeds_Destroy(tmp, -1);
    }
    ((s32 *)(arg0 + 0x92FC))[0] = 0;
    ((s32 *)(arg0 + 0x92FC))[1] = 0;
    ((s32 *)(arg0 + 0x92FC))[2] = 0;
    ((s32 *)(arg0 + 0x92FC))[3] = 0;
    ((s32 *)(arg0 + 0x92FC))[4] = 0;
    ((s32 *)(arg0 + 0x92FC))[5] = 0;
    teams = (s32 * *)Season_GetTeamList();
    *(s32 *)(arg0 + 0x9314) = gSeasonMaxYears - (Season_GetYearIndex() + 1);
    if (*(s32 *)(arg0 + 0x9314) > 5) {
        *(s32 *)(arg0 + 0x9314) = 5;
    }
    for (y = 0; y < *(s32 *)(arg0 + 0x9314); y++) {
        n = 0;
        for (t = 0; t < 0x20; t++) {
            team = teams[t];
            if ((s32)team != 0x2c) {
                count = Roster_GetTeamSize((s32)team, 0x2c);
                for (j = 0; j < count; j++) {
                    if (Contract_WillBeFreeAgent((void *)(u16)fn_1_107A00(team, j, 0x2c), y) != 0) {
                        n++;
                    }
                }
            }
        }
        if (y > 0) {
            count = Roster_GetTeamSize(0x20, 0x2c);
            for (m = 0; m < count; m++) {
                if (Contract_WillBeFreeAgent((void *)(u16)fn_1_107A00((void *)0x20, m, 0x2c), y) != 0) {
                    n++;
                }
            }
        }
        *(s32 *)(arg0 + y * 4 + 0x92FC) = n;
        for (k = 0; k < y; k++) {
            *(s32 *)(arg0 + y * 4 + 0x92FC) -= *(s32 *)(arg0 + k * 4 + 0x92FC);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma dont_inline reset

s32 fn_1_5CB2E0(s32);
void *FreeAgentNeeds_Copy(void *arg0, void *arg1) {
    fn_1_5CB2E0((s32)arg0);
    NumberMap_Assign(((FreeAgentNeeds *)arg0)->obj78, (u8 *)arg1 + 0x78);
    return arg0;
}

s32 fn_1_5CB2E0(s32 arg0) {
    void *fn_1_5CBED0();
    fn_1_5CBED0();
    return arg0;
}
s32 Contract_PickYears(void *arg0, void *arg1);
s32 Contract_WillBeFreeAgent(void *arg0, s32 arg1);

/* Free-agent market: every player of every team who becomes a free agent
   this winter (Contract_WillBeFreeAgent with 0 years) gets a market row with his
   requested salary and a CPU contract length (Contract_PickYears). */
#pragma use_lmw_stmw on
void FreeAgentMarket_AddNewFreeAgents(u8 *arg0) {
    extern void *Roster_GetSlot(void *, s32);
    extern void RosterRow_CreateWithValues(void *, s32, s32, s32, s32, s32, s32);
    extern s32 Roster_GetTeamSize(s32, s32);
    s32 n = Season_CountTeams();
    s32 **p = (s32 * *)Season_GetTeamList();
    s32 i;
    for (i = 0; i < n; i++) {
        s32 *team = p[i];
        s32 count = Roster_GetTeamSize((s32)team, 0x2c);
        s32 j;
        for (j = 0; j < count; j++) {
            u16 id = fn_1_107A00(team, j, 0x2c);
            if (Contract_WillBeFreeAgent((void *)id, 0) != 0) {
                u8 row[0x4C];
                s32 end;
                Player_GetTeam((void *)id);
                RosterRow_CreateWithValues(row, Contract_GetNextSalary((u16)((void *)id)), Contract_PickYears(arg0, (void *)id), id, (s32)team, 0x2c,
                            (s32)Roster_GetSlot(team, j));
                FreeAgentMap_Insert(&end, arg0 + OFFSET_OF(FreeAgentMarket, obj5D24), &id, row);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus on
class Lineup_5CB418 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 isFree(u16); };
typedef struct { u8 list[0x78]; u8 used[0x10]; } Side_5CB418;
typedef struct { u8 pad0[0x4C24]; Side_5CB418 sides[0x20]; u8 players[0x10]; } Scene_5CB418;
extern "C" {
void *RosterPlan_GetTeam(void);
void FreeAgentMap_Begin(int *, void *);
void FreeAgentMap_End(int *, void *);
void FreeAgentMap_Find(int *arg0, void *arg1, void *arg2);
int FreeAgentMapIter_AreDifferent(void *, void *);
int FreeAgentMapIter_GetNode(int *);
void *Player_GetTeam(void *);
s32 RosterIdList_Add(void *, u16 *);
u16 *RosterIdList_GetAt(void *, s32);
int *FreeAgentMapIter_Next(int *);
int fn_1_5CA5CC(void *arg0);
s32 FreeAgentNeeds_CountReplaced(u8 *arg0);
int fn_1_5CA5DC(void *arg0);
s32 RosterPlan_GetImportance(void *, u16);
void *PlayerFilter_Get(void);
void FreeAgentMarket_PickReplacement(void *arg0, void *arg1);
void FreeAgentMarket_AddOffer(u8 *arg0, u16 id, void *arg2);
}
#pragma dont_inline on
#pragma use_lmw_stmw on
extern "C" void FreeAgentMarket_PlanTeamOffers(void *self_) {
    s32 team;
    s32 count;
    void *game;
    s32 i;
    Scene_5CB418 *self = (Scene_5CB418 *)self_;
    int it;
    int found;
    int end;
    int place;
    u16 id;
    u16 pick;
    game = RosterPlan_GetShared();
    id = 0;
    team = (s32)RosterPlan_GetTeam();
    for (FreeAgentMap_Begin(&it, self->players); FreeAgentMap_End(&end, self->players), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
        id = *(u16 *)(FreeAgentMapIter_GetNode(&it) + 0x10);
        if (team == (s32)Player_GetTeam((void *)id) && *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0x18) == 44) {
            RosterIdList_Add(self->sides[team].list, &id);
        }
    }
    count = fn_1_5CA5CC(&self->sides[team]);
    i = FreeAgentNeeds_CountReplaced((u8 *)&self->sides[team]);
    pick = 0;
    if (fn_1_5CA5DC(&self->sides[team])) {
        for (; i < count; i++) {
            id = *RosterIdList_GetAt(self->sides[team].list, i);
            pick = 0;
            if (RosterPlan_GetImportance(game, id) >= 4) {
                FreeAgentMap_Find(&found, self->players, &id);
                if (*(s32 *)(FreeAgentMapIter_GetNode(&found) + 0x18) == 44 && Random_GetRange(0, 3) == 0) {
                    pick = id;
                }
            }
            if (((Lineup_5CB418 *)PlayerFilter_Get())->isFree(id) == 0) {
                pick = id;
            }
            if (pick == 0) {
                pick = ((u16 (*)(void *, u16))FreeAgentMarket_PickReplacement)(self, id);
            }
            ((void (*)(void *, u16, u16))FreeAgentMarket_AddOffer)(self, pick, id);
            ((void (*)(void *, void *, void *, void *))NumberMap_Insert)(&place, self->sides[team].used, &pick, &pick);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

void FreeAgentMarket_AddOffer(u8 *arg0, u16 id, void *arg2) {
    void FreeAgentMap_Find(int *arg0, void *arg1, void *arg2);
    void RosterRow_SetTeamRole(void *arg0, s32 arg1, u8 arg2);
    void *RosterPlan_GetTeam(void);
    int obj;
    if (id != 0) {
        void *m = ((void *(*)(void))RosterPlan_GetShared)();
        void *t = ((void *(*)(void))RosterPlan_GetTeam)();
        s32 r;
        ((void (*)(int *, void *, void *))FreeAgentMap_Find)(&obj, ((FreeAgentMarket *)arg0)->obj5D24, &id);
        ((void (*)(void *, void *, s32))RosterRow_SetOfferingTeam)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 1);
        r = RosterPlan_GetRole(m, arg2);
        if (r >= 1 && r <= 8) {
            ((void (*)(void *, void *, s32))RosterRow_SetTeamRole)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 0);
        } else if (r >= 9 && r <= 14) {
            ((void (*)(void *, void *, s32))RosterRow_SetTeamRole)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 1);
        } else if (r >= 15 && r <= 19) {
            ((void (*)(void *, void *, s32))RosterRow_SetTeamRole)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 0);
        } else if (r == 20) {
            ((void (*)(void *, void *, s32))RosterRow_SetTeamRole)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 2);
        } else if (r >= 21 && r <= 22) {
            ((void (*)(void *, void *, s32))RosterRow_SetTeamRole)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 3);
        } else {
            ((void (*)(void *, void *, s32))RosterRow_SetTeamRole)((u8 *)FreeAgentMapIter_GetNode(&obj) + 4, t, 4);
        }
        if (((int (*)(u16))PlayerTable_IsFielder)(id)) {
            PlayerSearch_RemoveCandidate(((FreeAgentMarket *)arg0)->obj5D44, id);
        } else {
            PlayerSearch_RemoveCandidate(((FreeAgentMarket *)arg0)->obj7820, id);
        }
    }
}

void FreeAgentMarket_PickReplacement(void *arg0, void *arg1) {
    if (PlayerTable_IsFielder(arg1)) {
        FreeAgentMarket_PickFielder(arg0, arg1);
    } else {
        FreeAgentMarket_PickPitcher(arg0, arg1);
    }
}
extern void *RosterPlan_GetTeam(void);
extern void *FreeAgentMarket_FindBatter(u8 *, s32, s32, s32);
extern void *fn_1_5CB9D8(u8 *);
extern void *fn_1_5CB9E0(Obj5CB9E0 *, Obj5CB9E0 *);
extern int RosterPlan_IsLineupRole(int, int);
#pragma use_lmw_stmw on
s32 FreeAgentMarket_PickFielder(u8 *arg0, void *arg1) {
    Obj5CB9E0 obj;
    s32 k;
    void *m;
    s32 r;
    m = RosterPlan_GetShared();
    fn_1_5CB9E0(&obj, (Obj5CB9E0 *)fn_1_5CB9D8((u8 *)m));
    k = RosterPlan_GetRole(m, arg1);
    r = 0;
    if (RosterPlan_IsLineupRole((int)m, k)) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, k, 0x19, 1);
    } else if (k == 9) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 1, 0x1C, 0);
    } else if (k == 10) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 9, 0x1B, 0);
    } else if (k == 11) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 9, 0x1C, 0);
    } else if (k == 12) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 10, 0x1B, 0);
    } else if (k == 13) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 10, 0x1C, 0);
    } else if (k == 14) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 11, 0x1D, 0);
    } else if (k == 0x15) {
        s32 t = PlayerTable_IsInfielder(arg1);
        k = 10;
        if (t) k = 9;
        r = (s32)FreeAgentMarket_FindBatter(arg0, k, TeamRanking_PickFielderNeed(&obj, ((void *(*)(void *))RosterPlan_GetTeam)(m)), 0);
    }
    if ((u16)r == 0) {
        r = (s32)FreeAgentMarket_FindBatter(arg0, 11, TeamRanking_PickFielderNeed(&obj, ((void *(*)(void *))RosterPlan_GetTeam)(m)), 0);
    }
    return r;
}
#pragma use_lmw_stmw reset

void *fn_1_5CB9D8(u8 *arg0) {
    return arg0 + 0x36A4;
}

#pragma optimize_for_size on
void *fn_1_5CB9E0(Obj5CB9E0 *arg0, Obj5CB9E0 *arg1) {
    arg0->vt = lbl_1_data_14FAA0;
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->body = arg1->body;
    return arg0;
}
#pragma optimize_for_size reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *FreeAgentMarket_FindPitcher(u8 *, s32, s32, s32, s32);
extern "C" s32 RosterPlan_GetImportance(void *, u16);
extern "C" s32 TeamRanking_PickPitcherNeed(void *, void *);
extern "C" u8 PlayerTable_GetThrowingHand(void *);
extern "C" void* RosterPlan_GetTeam(void) ;
extern "C" void FreeAgentMarket_PickPitcher(void *arg0, void *arg1) {
    void *team = RosterPlan_GetShared();
    Obj5CB9E0 local;
    s32 kind;
    u16 result;
    fn_1_5CB9E0(&local, (Obj5CB9E0 *)fn_1_5CB9D8((u8 *)team));
    kind = RosterPlan_GetRole(team, arg1);
    s32 flag = 0;
    if (((s32 (*)(void *, void *))RosterPlan_GetImportance)(team, arg1) >= 4) {
        flag = 1;
    }
    if (kind == 0x16) {
        s32 isFirst = PlayerTable_GetThrowingHand(arg1) == 1;
        result = ((u16 (*)(void *, s32, s32, s32, s32))FreeAgentMarket_FindPitcher)(arg0, isFirst, kind, TeamRanking_PickPitcherNeed(&local, ((void *(*)(void *))RosterPlan_GetTeam)(team)), 0);
    } else if (kind == 0x17) {
        result = ((u16 (*)(void *, s32, s32, s32, s32))FreeAgentMarket_FindPitcher)(arg0, 0, kind, TeamRanking_PickPitcherNeed(&local, ((void *(*)(void *))RosterPlan_GetTeam)(team)), 0);
    } else {
        result = ((u16 (*)(void *, s32, s32, s32, s32))FreeAgentMarket_FindPitcher)(arg0, 0, kind, 0x1a, flag);
    }
    if (result == 0) {
        ((u16 (*)(void *, s32, s32, s32, s32))FreeAgentMarket_FindPitcher)(arg0, 0, 0x17, TeamRanking_PickPitcherNeed(&local, ((void *(*)(void *))RosterPlan_GetTeam)(team)), 0);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *FreeAgentMarket_FindBatter(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *manager = RosterPlan_GetShared();
    void *result = 0;
    void *entry;
    CObj5CBC04 *obj = (CObj5CBC04 *)(((FreeAgentMarket *)arg0)->obj5D44);

    obj->vf0C();
    PlayerSearch_SetPositionFilter((u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj5D44), arg1);
    entry = ((CObj5CBC04 *)(arg0 + OFFSET_OF(FreeAgentMarket, obj5D44)))->vf08();
    if (entry != 0) {
        result = RosterPlan_PickFromList(manager, arg0 + OFFSET_OF(FreeAgentMarket, obj5D44), arg2, entry, arg3);
    }
    return result;
}
#pragma cplusplus reset

extern void PlayerSearch_SetPitcherType(void *, s32);
extern void PlayerSearch_ExcludePitcherType(void *, s32);
#pragma cplusplus on
extern "C" void *FreeAgentMarket_FindPitcher(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *r31 = RosterPlan_GetShared();
    void *r30 = 0;
    void *r6;
    CObj5CBC04 *o = (CObj5CBC04 *)(((FreeAgentMarket *)arg0)->obj7820);
    o->vf0C();
    switch (arg2) {
    case 15:
        PlayerSearch_SetPitcherType((u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj7820), 0);
        break;
    case 16:
    case 17:
    case 18:
        PlayerSearch_ExcludePitcherType((u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj7820), 0);
        break;
    case 19:
        PlayerSearch_SetPitcherType((u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj7820), 2);
        break;
    }
    if (arg1 != 0) {
        PlayerSearch_SetThrowingHandFilter((u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj7820), 1);
    }
    r6 = ((CObj5CBC04 *)(arg0 + OFFSET_OF(FreeAgentMarket, obj7820)))->vf08();
    if (r6 != 0) {
        r30 = RosterPlan_PickFromList(r31, (u8 *)&((FreeAgentMarket *)arg0)->vtable + OFFSET_OF(FreeAgentMarket, obj7820), arg3, r6, arg4);
    }
    return r30;
}
#pragma cplusplus reset
void *FreeAgentMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_150644);
    FreeAgentTree_Init((char *)arg0 + 4);
    return arg0;
}

void *FreeAgentMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_150644);
        FreeAgentMap_Clear(arg0);
        FreeAgentTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void FreeAgentMapIter_Set(int* arg0, int arg1);
extern void FreeAgentTree_Clear(void *);
s32 FreeAgentMap_GetCount(void *arg0) {
    return FreeAgentTree_GetCount((char *)arg0 + 4);
}

extern void FreeAgentMap_Insert(void *, void *, void *, void *);
void *FreeAgentTree_Insert(void *, void *, void *);
void FreeAgentTree_Recolor(Tree5CC1A0 *, Node5CBE84 *);
void FreeAgentTree_Rebalance(void *, Node5CBE84 *);
void *FreeAgentNode_Init(u8 *, const u16 *, s32, s32, s32, s32, s32);
void FreeAgentMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    FreeAgentMapIter_Set((int *)arg0, (int)FreeAgentTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void FreeAgentMap_Clear(void *arg0) { FreeAgentTree_Clear((char *)arg0 + 4); }

void *FreeAgentTree_Find(void *, void *);
void *FreeAgentTree_GetFirst(void *);
void FreeAgentMap_Begin(int *arg0, void *arg1) { FreeAgentMapIter_Set(arg0, (int)FreeAgentTree_GetFirst((char *)arg1 + 4)); }

void FreeAgentMap_End(int *arg0, void *arg1) { FreeAgentMapIter_Set(arg0, 0); }

void FreeAgentMap_Find(int *arg0, void *arg1, void *arg2) { FreeAgentMapIter_Set(arg0, (int)FreeAgentTree_Find((char *)arg1 + 4, arg2)); }

void *RosterIdList_GetItem(void *, u32);
s32 RosterIdList_Append(void *, void *);
s32 RosterIdList_Clear(void *);
int fn_1_5CBF48(int *);
int FreeAgentTree_GetNext(int arg0) {
    Node5CBE84 *node = (Node5CBE84 *)arg0;
    Node5CBE84 *p = node->unk5C;
    if (p != 0) {
        while (p->unk58 != 0) p = p->unk58;
    } else {
        while ((p = node->unk54) != 0 && p->unk5C == node) node = p;
    }
    return (int)p;
}

void *fn_1_5CBED0(void *arg0, void *arg1) {
    u32 i;
    RosterIdList_Clear(arg0);
    for (i = 0; i < fn_1_5CBF48(arg1); i++) {
        RosterIdList_Append(arg0, RosterIdList_GetItem(arg1, i));
    }
    return arg0;
}

int fn_1_5CBF48(int* arg0) { return arg0[1]; }

void FreeAgentMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

int FreeAgentTree_GetCount(int* arg0) { return arg0[1]; }

typedef struct FreeAgentTree {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} FreeAgentTree;
void FreeAgentTree_Init(void *arg0) {
    ((FreeAgentTree *)arg0)->unk0 = 0;
    ((FreeAgentTree *)arg0)->unk4 = 0;
}

extern void FreeAgentTree_Clear(void *);
s32 FreeAgentTree_Destroy(s32 arg0, int arg1);
s32 FreeAgentTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        FreeAgentTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *FreeAgentTree_Insert(void *arg0, void *key, void *value)
{
    Node5CBE84 *parent = 0;
    Node5CBE84 *node = ((Tree5CC1A0 *)arg0)->root;
    Tree5CC1A0 *tree = (Tree5CC1A0 *)arg0;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk5C;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk58;
        } else {
            return 0;
        }
    }
    node = (Node5CBE84 *)Memory_NewInHeap(0x60, 1);
    if (node != 0) {
        node = (Node5CBE84 *)FreeAgentNode_Init((u8 *)node, (const u16 *)key, (s32)value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk5C = node;
        node->unk54 = parent;
        if (parent->unk58 != 0 && parent->unk58->unk50 == 1) {
            FreeAgentTree_Recolor(tree, parent);
        }
        if (parent->unk50 == 1) {
            FreeAgentTree_Rebalance(tree, node);
        }
    } else {
        parent->unk58 = node;
        node->unk54 = parent;
        if (parent->unk5C != 0 && parent->unk5C->unk50 == 1) {
            FreeAgentTree_Recolor(tree, parent);
        }
        if (parent->unk50 == 1) {
            FreeAgentTree_Rebalance(tree, node);
        }
    }
    tree->root->unk50 = 0;
    tree->unk4++;
    return node;
}

void FreeAgentTree_Rebalance(void *, Node5CBE84 *);
void FreeAgentTree_DeleteNodes(void *, u8 *);
void FreeAgentTree_Clear(void *arg0) {
    Tree5CC1A0 *tree = (Tree5CC1A0 *)arg0;
    if (tree->root != 0) {
        FreeAgentTree_DeleteNodes(tree, (u8 *)tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}
void *FreeAgentTree_Find(void *arg0, void *key) {
    Tree5CC1A0 *tree = arg0;
    Node5CBE84 *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk5C;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk58;
        } else {
            return node;
        }
    }
    return 0;
}
void *FreeAgentTree_GetFirst(void *arg0) {
    Node5CBE84 *node = ((Node5CBE84 *)((FreeAgentTree *)arg0)->unk0);
    if (node != 0) {
        while (node->unk58 != 0) {
            node = node->unk58;
        }
        return node;
    }
    return 0;
}

void FreeAgentTree_Recolor(Tree5CC1A0 *tree, Node5CBE84 *node) {
    node->unk58->unk50 = 0;
    node->unk5C->unk50 = 0;
    if (node != tree->root) {
        node->unk50 = 1;
        if (node->unk54->unk50 == 1) {
            FreeAgentTree_Rebalance(tree, node);
        }
    }
}
typedef struct N5CC2A4 N5CC2A4;
struct N5CC2A4 { u8 pad[0x50]; s32 unk4; N5CC2A4 *unk8; N5CC2A4 *unkC; N5CC2A4 *unk10; };
typedef struct { N5CC2A4 *root; } T5CC2A4;

void FreeAgentTree_Rebalance(void *arg0, Node5CBE84 *arg1)
{
    static N5CC2A4 *a[3];
    static N5CC2A4 *b[4];
    T5CC2A4 *tree = arg0;
    N5CC2A4 *node = (N5CC2A4 *)arg1;
    N5CC2A4 *great = (N5CC2A4 *)((N5CC2A4 *)node)->unk8->unk8->unk8;

    if (node->unk8->unkC == node && node->unk8->unk8->unkC == node->unk8) {
        a[0] = node;
        a[1] = node->unk8;
        a[2] = node->unk8->unk8;
        b[0] = node->unkC;
        b[1] = node->unk10;
        b[2] = node->unk8->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else if (node->unk8->unk10 == node && node->unk8->unk8->unk10 == node->unk8) {
        a[0] = node->unk8->unk8;
        a[1] = node->unk8;
        a[2] = node;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unk8->unkC;
        b[2] = node->unkC;
        b[3] = node->unk10;
    } else if (node->unk8->unk10 == node) {
        a[0] = node->unk8;
        a[1] = node;
        a[2] = node->unk8->unk8;
        b[0] = node->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk8->unk10;
    } else {
        a[0] = node->unk8->unk8;
        a[1] = node;
        a[2] = node->unk8;
        b[0] = node->unk8->unk8->unkC;
        b[1] = node->unkC;
        b[2] = node->unk10;
        b[3] = node->unk8->unk10;
    }
    if (great != 0) {
        if (great->unkC == node->unk8->unk8) {
            great->unkC = a[1];
        } else {
            great->unk10 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unkC = a[0];
    a[1]->unk10 = a[2];
    a[1]->unk8 = great;
    if (great != 0) {
        a[1]->unk4 = 1;
    } else {
        a[1]->unk4 = 0;
    }
    a[0]->unkC = b[0];
    a[0]->unk10 = b[1];
    a[0]->unk8 = a[1];
    a[0]->unk4 = 0;
    a[2]->unkC = b[2];
    a[2]->unk10 = b[3];
    a[2]->unk8 = a[1];
    a[2]->unk4 = 0;
    if (b[0] != 0) b[0]->unk8 = a[0];
    if (b[1] != 0) b[1]->unk8 = a[0];
    if (b[2] != 0) b[2]->unk8 = a[2];
    if (b[3] != 0) b[3]->unk8 = a[2];
    if (great != 0 && great->unk4 == 1) {
        FreeAgentTree_Rebalance(tree, (Node5CBE84 *)a[1]);
    }
}

#pragma dont_inline on
void FreeAgentTree_DeleteNodes(void *arg0, u8 *arg1) {
    if (*(void **)(arg1 + 0x58) != 0) {
        FreeAgentTree_DeleteNodes(arg0, *(void **)(arg1 + 0x58));
    }
    if (*(void **)(arg1 + 0x5C) != 0) {
        FreeAgentTree_DeleteNodes(arg0, *(void **)(arg1 + 0x5C));
    }
    Memory_Delete(arg1);
}
#pragma dont_inline reset

#pragma use_lmw_stmw on
void *FreeAgentNode_Init(u8 *arg0, const u16 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    FreeAgentNode_SetPair((u16 *)arg0, arg1, arg2);
    ((FreeAgentNode *)arg0)->unk50 = arg3;
    ((FreeAgentNode *)arg0)->unk54 = arg4;
    ((FreeAgentNode *)arg0)->unk58 = arg5;
    ((FreeAgentNode *)arg0)->unk5C = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
extern void RosterRow_CreateCopy();
void *FreeAgentNode_SetPair(u16 *arg0, const u16 *arg1, s32 arg2) {
    arg0[0] = arg1[0];
    RosterRow_CreateCopy(arg0 + 2, arg2);
    return arg0;
}

const f32 lbl_1_rodata_3D180[2] = { 0.3f, 0.0f };
void *lbl_1_data_1505A8[3] = { 0, (void *)0xffffffff, (void *)fn_1_5CA404 };
void *lbl_1_data_1505B4[3] = { 0, (void *)0xffffffff, (void *)fn_1_5CA404 };
void *lbl_1_data_1505C0[3] = { 0, (void *)0xffffffff, (void *)BracketSegment_GrowAcross };
void *lbl_1_data_1505CC[3] = { 0, (void *)0xffffffff, (void *)fn_1_5CA404 };
void *lbl_1_data_1505D8[3] = { 0, (void *)0xffffffff, (void *)BracketSegment_GrowDown };
void *lbl_1_data_1505E4[3] = { 0, (void *)0xffffffff, (void *)fn_1_5CA404 };
void *lbl_1_data_1505F0[16] = {
    0, 0, (void *)BracketSegment_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)BracketSegment_Build
};
void *lbl_1_data_150630[5] = {
    0, 0, (void *)FreeAgentMarket_Destroy, (void *)PlayerOffers_Accept, (void *)Contract_CountFutureFreeAgents
};
void *lbl_1_data_150644[3] = { 0, 0, (void *)FreeAgentMap_Destroy };
