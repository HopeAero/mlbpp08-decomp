/* Functions from 0x005C9C80 to 0x005CC69C of ovl_main. */
#include "common.h"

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
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct CObj53EA30 { virtual void vf08(); virtual void vf0C(); virtual s32 vf10(s32); virtual s32 vf14(u16); };
#pragma cplusplus reset
extern void PlayerSearch_RemoveCandidate(void *, int);
extern int PlayerRanking_Create();
extern void *PlayerRanking_Destroy(void *, int);
typedef struct { u32 a, b, c; } Pmf5C9D58;
extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;
#pragma cplusplus on
struct Obj5DAE4C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100(); virtual void vf104();
    virtual void vf108(); virtual void vf10C(); virtual void vf110(); virtual void vf114();
    virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124();
    virtual void vf128(); virtual void vf12C(); virtual void vf130(); virtual void vf134();
    virtual void vf138(); virtual void vf13C(); virtual void vf140(); virtual void vf144();
    virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154();
    virtual void vf158(); virtual void vf15C(); virtual void vf160(); virtual void vf164();
    virtual void vf168(); virtual void vf16C(); virtual void vf170(); virtual void *vf174();
    virtual void *vf178(); virtual void *vf17C(); virtual void *vf180(); virtual void vf184();
    virtual void vf188(); virtual void vf18C(); virtual void vf190(); virtual void vf194();
    virtual void vf198(); virtual s32 vf19C(); virtual void vf1A0();
    char pad4[0x2B94]; void *m2B98; void *m2B9C; void *m2BA0; void *m2BA4; s32 m2BA8; void *m2BAC; void *m2BB0; void *m2BB4;
};
typedef void (Obj5DAE4C::*Obj5DAE4CFn)();
#pragma cplusplus reset
#pragma cplusplus on
class VObj5D1604 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(s32, s32);
};
#pragma cplusplus reset
extern void BracketPiece_SetLit(void *, void *);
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
typedef struct { u8 d[0x2370]; } Obj5CB9E0Body;
typedef struct { void *vt; u8 a; u8 b; u8 pad[2]; Obj5CB9E0Body body; } Obj5CB9E0;
s32 Season_GetYearIndex(void);
extern s32 lbl_1_bss_2096C;


extern void Memory_Delete(void *);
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
void PlayerSearch_SetPositionFilter(void *, int);
void *RosterPlan_PickFromList(void *, void *, int, void *, int);
void FreeAgentTree_Init(void *);
void FreeAgentMap_Clear(void *);
s32 FreeAgentTree_Destroy(s32, int);

extern void Memory_Delete(void *);
extern s32 Player_GetTeam(s32);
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


extern void *Memory_New(s32);


extern void Memory_Delete(void *);
extern s32 Season_CountTeams(void);
extern int Random_GetRange(s32, s32);
extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);
#pragma dont_inline on


extern void *RosterPlan_GetShared(void);
extern void RosterPlan_LoadTeam(void *, s32, s32);


#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


extern u16 Contract_GetNextSalary(void *);

int Contract_GetSeasonsTo3Years(void *arg0);

int Contract_GetSeasonsTo6Years(void *arg0);


#pragma function_align 4
#pragma function_align reset


extern s32 Math_LimitTop(s32, s32);

/* New salary from the raise percent: service boosts (Contract_ScaleRaise), rounding
   of the percent, pre-arbitration ceiling, then clamp to 390..30000 and give
   back the percent that the clamped salary really means. */
#pragma dont_inline on
#pragma dont_inline reset


extern s32 RosterPlan_GetRole(void *, void *);


#pragma dont_inline on
#pragma dont_inline reset


extern s32 lbl_1_data_150420;
extern s32 lbl_1_data_150424;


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


extern void *Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Pane_Destroy(void *, s32);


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
#pragma cplusplus on

struct Obj5C9E40 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
extern "C" void Contract_CountFutureFreeAgents(u8 *arg0);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void *BracketSegment_Destroy(void *arg0, s32 arg1);
extern "C" void BracketSegment_Build(void *arg0);
extern "C" void fn_1_5CA404(void *arg0);
extern "C" void BracketSegment_GrowAcross(u8 *arg0);
extern "C" void BracketSegment_GrowDown(u8 *arg0);
extern "C" void *FreeAgentMarket_Destroy(void *arg0, s32 arg1);
extern "C" void *FreeAgentMap_Destroy(void *, int);
extern "C" void PlayerOffers_Accept(void);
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

#pragma cplusplus reset
#pragma dont_inline reset


extern void Pane_AddScaleX(void *, f32);
extern void Pane_AddScaleY(void *, f32);
extern f32 Pane_GetScaleX(void *);
extern f32 Pane_GetScaleY(void *);
extern void Pane_SetScaleX(void *, f32);
extern void Pane_SetScaleY(void *, f32);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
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
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
extern "C" void *BracketSegment_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        u32 i;
        *(void **)arg0 = ((u8 *)lbl_1_data_1505F0);
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            if (*(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x104)) {
                delete *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x104);
                *(VObjDel44E4D4 **)((u8 *)arg0 + off + 0x104) = 0;
            }
        }
        if (*(VObjDel44E4D4 **)((u8 *)arg0 + 0x100)) {
            delete *(VObjDel44E4D4 **)((u8 *)arg0 + 0x100);
            *(VObjDel44E4D4 **)((u8 *)arg0 + 0x100) = 0;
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
extern const f32 lbl_1_rodata_3D170;
extern const f32 lbl_1_rodata_3D174;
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
        *(void **)p = ((u8 *)lbl_1_data_1505F0);
        *(Pmf5C9D58 *)(p + 0xDC) = (*(Pmf5C9D58 *)lbl_1_data_1505B4);
        *(f32 *)(p + 0xF0) = *(f32 *)(p + 0xF4) = *(f32 *)(p + 0xF8) = 0.0f;
        *(f32 *)(p + 0xFC) = 1.0f;
        *(s32 *)(p + 0x100) = 0;
        *(f32 *)(p + 0x120) = 0.0f;
        *(p + 0x124) = 0;
        for (i = 0; i < 2; i++) {
            ((s32 *)(p + 0x104))[i] = 0;
            ((f32 *)(p + 0x110))[i] = 0.0f;
            ((f32 *)(p + 0x118))[i] = 0.0f;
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
extern void *Node_AddChild();
extern void *BracketPiece_New(void *);
extern void BracketPiece_GetPictureData(void *);
extern s32 SeasonLayout_MeasurePictureStripWidth();
#pragma cplusplus on
extern const f32 lbl_1_rodata_3D170;
extern const f32 lbl_1_rodata_3D174;

extern "C" void BracketSegment_Build(void *arg0) {
    u32 i;
    M2C_FIELD(arg0, void **, 0x100) = Node_AddChild(arg0);
    for (i = 0; i < 2; i++) {
        Obj5C9E40 *q = (Obj5C9E40 *)BracketPiece_New(M2C_FIELD(arg0, void **, 0x100));
        ((void **)arg0)[0x41 + i] = q;
        Pane_SetRoot(q, 0);
        q->vf10(0);
    }
    BracketPiece_GetPictureData(M2C_FIELD(arg0, void **, 0x104));
    M2C_FIELD(arg0, f32 *, 0x120) = SeasonLayout_MeasurePictureStripWidth();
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
    SeasonLayout_GetPicturePosition(a, 0x714, lbl_1_data_150560[0]);
    *(f32 *)(arg0 + 0xF0) = a[0];
    *(f32 *)(arg0 + 0xF4) = a[1];
    *(f32 *)(arg0 + 0xF8) = a[2];
    *(f32 *)(arg0 + 0xFC) = a[3];
    SeasonLayout_GetPicturePosition(b, 0x714, lbl_1_data_150560[arg1]);
    Vec_Subtract(c, b, arg0 + 0xF0);
    Pane_SetPos(*(void **)(arg0 + 0x100), c);
    *(f32 *)(arg0 + 0x114) = SeasonLayout_GetMarkerHeight(0x714, lbl_1_data_150528[0], lbl_1_data_150528[1]);
    *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x114) / *(f32 *)(arg0 + 0x120);
    SeasonLayout_GetPicturePosition(d, 0x714, lbl_1_data_150590[arg2]);
    Pane_SetPos(*(void **)(arg0 + 0x108), d);
    if ((u32)(arg1 - 2) <= 1) {
        BracketPiece_SetFlipY(*(void **)(arg0 + 0x108), 1);
    }
}

#pragma cplusplus on
extern "C" s32 SeasonLayout_GetMarkerWidth(s32, s32, s32);
extern "C" void BracketPiece_SetFlipX(void *, s32);
extern "C" void Pane_AddY(void *, f32);
extern "C" void BracketSegment_Place(u8 *arg0, s32 arg1, s32 arg2) {
    s32 **ends;
    u8 *p;
    u32 i;
    s32 *pos;
    if (arg1 < 4) {
        ends = lbl_1_data_150540;
        pos = lbl_1_data_150598;
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x714, lbl_1_data_150570[0]);
        *(f32 *)(arg0 + 0xF0) = v[0];
        *(f32 *)(arg0 + 0xF4) = v[1];
        *(f32 *)(arg0 + 0xF8) = v[2];
        *(f32 *)(arg0 + 0xFC) = v[3];
    } else {
        ends = lbl_1_data_150558;
        pos = lbl_1_data_1505A0;
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x714, lbl_1_data_150570[4]);
        *(f32 *)(arg0 + 0xF0) = v[0];
        *(f32 *)(arg0 + 0xF4) = v[1];
        *(f32 *)(arg0 + 0xF8) = v[2];
        *(f32 *)(arg0 + 0xFC) = v[3];
    }
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(b, 0x714, lbl_1_data_150570[arg1]);
    Vec_Subtract(c, b, arg0 + 0xF0);
    Pane_SetPos(*(void **)(arg0 + 0x100), c);
    *(f32 *)(arg0 + 0x110) = SeasonLayout_GetMarkerWidth(0x714, ends[0][0], ends[0][1]);
    *(f32 *)(arg0 + 0x114) = SeasonLayout_GetMarkerHeight(0x714, ends[1][0], ends[1][1]);
    *(f32 *)(arg0 + 0x118) = *(f32 *)(arg0 + 0x110) / *(f32 *)(arg0 + 0x120);
    *(f32 *)(arg0 + 0x11C) = *(f32 *)(arg0 + 0x114) / *(f32 *)(arg0 + 0x120);
    p = arg0;
    for (i = 0; i < 2; i++) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x714, **ends);
        Pane_SetPos(*(void **)(p + 0x104), v);
        ends++;
        p += 4;
    }
    if (arg2 == 1) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x714, pos[arg2]);
        Pane_SetPos(*(void **)(arg0 + 0x104), v);
    } else if (arg2 == 0) {
        f32 v[4] __attribute__((aligned(16)));
        SeasonLayout_GetPicturePosition(v, 0x714, pos[arg2]);
        Pane_SetPos(*(void **)(arg0 + 0x104), v);
        BracketPiece_SetFlipX(*(void **)(arg0 + 0x104), 1);
    }
    if (arg1 == 2 || arg1 == 3 || arg1 == 5) {
        BracketPiece_SetFlipY(*(void **)(arg0 + 0x108), 1);
        Pane_AddY(*(void **)(arg0 + 0x108), -*(f32 *)(arg0 + 0x120));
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
    Pane_AddScaleX(*(void **)(arg0 + 0x104), (*(const f32 *)lbl_1_rodata_3D180));
    if (Pane_GetScaleX(*(void **)(arg0 + 0x104)) >= *(f32 *)(arg0 + 0x118)) {
        (*(Virt5CA408 **)(arg0 + 0x108))->v2(1);
        Pane_SetScaleX(*(void **)(arg0 + 0x104), *(f32 *)(arg0 + 0x118));
        *(Pmf5CA408 *)(arg0 + 0xDC) = (*(Pmf5CA408 *)lbl_1_data_1505D8);
    }
}
#pragma cplusplus reset

void BracketSegment_GrowDown(u8 *arg0) {
    Pane_AddScaleY(*(void **)(arg0 + 0x108), (*(const f32 *)lbl_1_rodata_3D180));
    if (Pane_GetScaleY(*(void **)(arg0 + 0x108)) >= *(f32 *)(arg0 + 0x11C)) {
        Pane_SetScaleY(*(void **)(arg0 + 0x108), *(f32 *)(arg0 + 0x11C));
        *(Pmf5CA408 *)(arg0 + 0xDC) = (*(Pmf5CA408 *)lbl_1_data_1505E4);
        arg0[0x124] = 0;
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

void *FreeAgentNeeds_Create(void *arg0) {
    typedef struct { u8 pad[0x78]; u8 m78[4]; } Obj;
    extern void RosterIdList_Create(void *);
    extern void NumberMap_Create(void *);
    extern void fn_1_5CA5C8(void *);
    extern void NumberMap_Clear(void *);
    RosterIdList_Create(arg0);
    NumberMap_Create((u8 *)arg0 + 0x78);
    fn_1_5CA5C8(arg0);
    NumberMap_Clear(((Obj *)arg0)->m78);
    return arg0;
}

void fn_1_5CA5C8(void *arg0) {
    extern void RosterIdList_Clear(void *);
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

extern s32 NumberMap_GetCount(void *);
s32 FreeAgentNeeds_CountReplaced(u8 *arg0) {
    return NumberMap_GetCount(arg0 + 0x78);
}

#pragma dont_inline on
int fn_1_5CA5DC(void *arg0) {
    u32 n = NumberMap_GetCount((u8 *)arg0 + 0x78);
    return (u32)fn_1_5CA5D0(arg0) > n;
}
#pragma dont_inline reset

extern void *lbl_1_data_150630[];
void *PlayerOffers_Create();
void *FreeAgentMap_Create(void *);
void *FreeAgentMap_Destroy(void *, int);
void *FreeAgentNeeds_Destroy(void *, s32);
void *PlayerOffers_Destroy(void *, s32);
void *RosterIdList_Destroy(void *, int);
void *PlayerRanking_Destroy(void *, int);
void NumberMap_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);

void *FreeAgentMarket_Create(void *arg0) {
    PlayerOffers_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_150630);
    __construct_array((u8 *)arg0 + 0x4C24, FreeAgentNeeds_Create, FreeAgentNeeds_Destroy, 0x88, 0x20);
    FreeAgentMap_Create((u8 *)arg0 + 0x5D24);
    FreeAgentMap_Create((u8 *)arg0 + 0x5D34);
    PlayerRanking_Create((s32)((u8 *)arg0 + 0x5D44));
    PlayerRanking_Create((s32)((u8 *)arg0 + 0x7820));
    return arg0;
}

void *FreeAgentNeeds_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberMap_Destroy((u8 *)arg0 + 0x78, -1);
        RosterIdList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *FreeAgentMarket_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0x7820, -1);
        PlayerRanking_Destroy((u8 *)arg0 + 0x5D44, -1);
        FreeAgentMap_Destroy((u8 *)arg0 + 0x5D34, -1);
        FreeAgentMap_Destroy((u8 *)arg0 + 0x5D24, -1);
        __destroy_arr((u8 *)arg0 + 0x4C24, FreeAgentNeeds_Destroy, 0x88, 0x20);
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
    FreeAgentMap_GetCount(arg0 + 0x5D24);
    FreeAgentMap_Clear(arg0 + 0x5D24);
    for (RosterRowIter_Copy(&it, arg1); RosterRowIter_AreDifferent(&it, arg2); RosterRowIter_Next((s32 *)&it)) {
        a = RosterRowIter_Get(&it);
        b = RosterRowIter_Get(&it);
        FreeAgentMap_Insert(&end, arg0 + 0x5D24, (u8 *)b + 0xC, a);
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

extern void *RosterRowList_Get(void *, void *);
void *RosterRowIter_Get();
void *RosterRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
    return RosterRowList_Get(field, value);
}

#pragma scheduling reset

void RosterRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void *FreeAgentMarket_FindRow(u8 *arg0, u32 arg1) {
    int it;
    int end;
    for (FreeAgentMap_Begin(&it, arg0 + 0x5D24); FreeAgentMap_End(&end, arg0 + 0x5D24), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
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
extern void fn_1_81B80(void *);
extern void fn_1_81B84(void *, void *);
int *FreeAgentMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = FreeAgentTree_GetNext(*arg0);
    }
    return arg0;
}
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
void *FreeAgentMarket_GetPlayerOffers(u8 *self, u32 id) {
    u8 Roster_CountPitchers(s32);
    s32 Roster_CountFielders(s32);
    void RosterRow_SetOfferingTeam(u8 *arg0, s32 arg1, s32 arg2);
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
    me = Player_GetTeam(id);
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
    for (FreeAgentMap_Begin(&it, arg0 + 0x5D24); FreeAgentMap_End(&end, arg0 + 0x5D24), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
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
    extern s32 **Season_GetTeamList();
    extern int RosterRow_HasNewTeam(u8 *);
    extern int NumberMap_Insert();
    extern int PlayerSearch_SetCandidates();
    extern void NumberMap_Create(void *);
    extern void NumberMap_Destroy(void *, int);
    extern void *RosterPlan_GetShared(void);
    extern void RosterPlan_LoadTeam(void *, s32, s32);
    extern int PlayerTable_IsFielder(void *);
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
    for (FreeAgentMap_Begin(&it, arg0 + 0x5D24); FreeAgentMap_End(&end, arg0 + 0x5D24), FreeAgentMapIter_AreDifferent(&it, &end); FreeAgentMapIter_Next(&it)) {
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
    teams = Season_GetTeamList();
    mgr = RosterPlan_GetShared();
    for (i = 0; i < 0x20; i++) {
        s32 team = (s32)teams[i];
        if (team != 0x2c && wantsTeam5CACD0(team) != 0) {
            RosterPlan_LoadTeam(mgr, team, 0);
            PlayerSearch_SetCandidates(arg0 + 0x5D44, a, 0, 1);
            PlayerSearch_SetCandidates(arg0 + 0x7820, b, 0, 1);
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
extern int Contract_GetYears(void *);
extern int PlayerTable_IsFielder(void *);
extern s32 FreeAgentMarket_PickFielder(u8 *, void *);
extern void FreeAgentMarket_PickPitcher(void *, void *);
s32 FreeAgentMarket_HasYearRoom(void *arg0, s32 arg1) {
    return ((s32 *)((u8 *)arg0 + 0x92FC))[arg1] < 500;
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
    return lbl_1_bss_2096C + 1;
}
#pragma dont_inline reset
/* Start of the CPU market: clears the market and the 32 team offer tables,
   then counts, for each year y below the horizon (seasons left, at most 5),
   how many players reach free agency within y years (plus the free-agent
   pool, team 0x20, for y > 0) and keeps only the new ones per year:
   these are the per-length quotas that FreeAgentMarket_HasYearRoom compares with 500. */
extern s32 **Season_GetTeamList();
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
    teams = Season_GetTeamList();
    *(s32 *)(arg0 + 0x9314) = lbl_1_bss_2096C - (Season_GetYearIndex() + 1);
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
    NumberMap_Assign((u8 *)arg0 + 0x78, (u8 *)arg1 + 0x78);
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
    extern s32 **Season_GetTeamList();
    extern void *Roster_GetSlot(void *, s32);
    extern void RosterRow_CreateWithValues(u8 *, s32, s32, u16, s32, s32, s32);
    extern s32 Roster_GetTeamSize(s32, s32);
    s32 n = Season_CountTeams();
    s32 **p = Season_GetTeamList();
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
                Player_GetTeam(id);
                RosterRow_CreateWithValues(row, Contract_GetNextSalary((void *)id), Contract_PickYears(arg0, (void *)id), id, (s32)team, 0x2c,
                            (s32)Roster_GetSlot(team, j));
                FreeAgentMap_Insert(&end, arg0 + 0x5D24, &id, row);
            }
        }
    }
}
#pragma use_lmw_stmw reset
extern int NumberMap_Insert();
#pragma cplusplus on
class Lineup_5CB418 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual s32 isFree(u16); };
typedef struct { u8 list[0x78]; u8 used[0x10]; } Side_5CB418;
typedef struct { u8 pad0[0x4C24]; Side_5CB418 sides[0x20]; u8 players[0x10]; } Scene_5CB418;
extern "C" {
void *RosterPlan_GetShared(void);
void *RosterPlan_GetTeam(void);
void FreeAgentMap_Begin(int *, void *);
void FreeAgentMap_End(int *, void *);
void FreeAgentMap_Find(int *arg0, void *arg1, void *arg2);
int FreeAgentMapIter_AreDifferent(void *, void *);
int FreeAgentMapIter_GetNode(int *);
s32 Player_GetTeam(s32);
void RosterIdList_Add(void *, u16 *);
u16 *RosterIdList_GetAt(void *, s32);
int *FreeAgentMapIter_Next(int *);
int fn_1_5CA5CC(void *arg0);
s32 FreeAgentNeeds_CountReplaced(u8 *arg0);
int fn_1_5CA5DC(void *arg0);
s32 RosterPlan_GetImportance(void *, u16);
int Random_GetRange(s32, s32);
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
        if (team == Player_GetTeam(id) && *(s32 *)(FreeAgentMapIter_GetNode(&it) + 0x18) == 44) {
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
    void RosterRow_SetOfferingTeam(u8 *arg0, s32 arg1, s32 arg2);
    void *RosterPlan_GetTeam(void);
    int obj;
    if (id != 0) {
        void *m = ((void *(*)(void))RosterPlan_GetShared)();
        void *t = ((void *(*)(void))RosterPlan_GetTeam)();
        s32 r;
        ((void (*)(int *, void *, void *))FreeAgentMap_Find)(&obj, arg0 + 0x5D24, &id);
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
            PlayerSearch_RemoveCandidate(arg0 + 0x5D44, id);
        } else {
            PlayerSearch_RemoveCandidate(arg0 + 0x7820, id);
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
extern s32 RosterPlan_GetRole(void *, void *);
extern void *RosterPlan_GetShared(void);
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
    CObj5CBC04 *obj = (CObj5CBC04 *)(arg0 + 0x5D44);

    obj->vf0C();
    PlayerSearch_SetPositionFilter(arg0 + 0x5D44, arg1);
    entry = ((CObj5CBC04 *)(arg0 + 0x5D44))->vf08();
    if (entry != 0) {
        result = RosterPlan_PickFromList(manager, arg0 + 0x5D44, arg2, entry, arg3);
    }
    return result;
}
#pragma cplusplus reset

extern void PlayerSearch_SetPitcherType(void *, s32);
extern void PlayerSearch_ExcludePitcherType(void *, s32);
extern void PlayerSearch_SetThrowingHandFilter(void *, s32);
#pragma cplusplus on
extern "C" void *FreeAgentMarket_FindPitcher(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *r31 = RosterPlan_GetShared();
    void *r30 = 0;
    void *r6;
    CObj5CBC04 *o = (CObj5CBC04 *)(arg0 + 0x7820);
    o->vf0C();
    switch (arg2) {
    case 15:
        PlayerSearch_SetPitcherType(arg0 + 0x7820, 0);
        break;
    case 16:
    case 17:
    case 18:
        PlayerSearch_ExcludePitcherType(arg0 + 0x7820, 0);
        break;
    case 19:
        PlayerSearch_SetPitcherType(arg0 + 0x7820, 2);
        break;
    }
    if (arg1 != 0) {
        PlayerSearch_SetThrowingHandFilter(arg0 + 0x7820, 1);
    }
    r6 = ((CObj5CBC04 *)(arg0 + 0x7820))->vf08();
    if (r6 != 0) {
        r30 = RosterPlan_PickFromList(r31, arg0 + 0x7820, arg3, r6, arg4);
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
extern int NumberTree_IsLess(void *, void *, void *);
void FreeAgentTree_Recolor(Tree5CC1A0 *, Node5CBE84 *);
void FreeAgentTree_Rebalance(void *, Node5CBE84 *);
void *FreeAgentNode_Init(u8 *, const u16 *, s32, s32, s32, s32, s32);
s32 Memory_NewInHeap(s32, s32);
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
void RosterIdList_Append(void *, void *);
void RosterIdList_Clear(void *);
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

void FreeAgentTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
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

extern int NumberTree_IsLess(void *, void *, void *);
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
    Node5CBE84 *node = *(Node5CBE84 **)arg0;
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
    *(s32 *)(arg0 + 0x50) = arg3;
    *(s32 *)(arg0 + 0x54) = arg4;
    *(s32 *)(arg0 + 0x58) = arg5;
    *(s32 *)(arg0 + 0x5C) = arg6;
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
