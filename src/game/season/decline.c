/* Functions from 0x005B9CFC to 0x005C6434 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
/* Message ids of the menu in AllStarHeading_SetPosition, in .data from 0x1501E8. */

extern void TraitRule_CompareValue(void *, void *, s32, s32);
extern void *Memory_New(u32);
typedef struct Unk5C2F8C_Hdr { s32 *list; s32 count; } Unk5C2F8C_Hdr;
extern s32 TraitRule_GetArgCount(s32);
#pragma cplusplus on
struct Unk5C2F8C;
typedef int (Unk5C2F8C::*Unk5C2F8CFn)();
struct Unk5C2F8C {
    s32 unk0;
    Unk5C2F8C_Hdr *unk4;
    s32 unk8;
    s16 unkC;
};
extern void *lbl_1_data_14FFB0[];
#pragma cplusplus reset
#pragma cplusplus on
struct V3474C_5BB85C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual s32 vf28();
};
extern "C" V3474C_5BB85C *Season_GetMode(void);
#pragma cplusplus reset
void *AllStarGroupPlayers_InsertTreeEntry();
extern void Screen_AttachNode(void *, void *);
extern void __destroy_arr(void *, void *, int, int);
#pragma cplusplus on
class VCls5B9 {
public:
    virtual void vf08(int);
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
};
void * gDecline[2];

#pragma cplusplus reset
extern void AllStarPanel_Init();
extern const u8 lbl_1_rodata_3CFF0[];
extern void *lbl_1_data_150034[];
void AllStarGroupPlayers_SetPosition(int *arg0, int arg1);
s32 AllStarGroupPlayers_Clear(void *arg0);
s32 AllStarGroupPlayers_DestroyTree(s32 arg0, int arg1);
void AllStarGroupMap_Insert(int *arg0, void *arg1, void *arg2, void *arg3);
typedef struct Blob80 { u8 b[80]; } Blob80;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;
extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;


extern void *DeclineTraitCheck_GetRules(s32);
extern void *AllStarGroupMap_Destroy(void *, int);
extern void *AllStarGroupPlayers_Destroy(void *, int);
extern s32 Random_GetSecondBelow(s32);


typedef struct Unk5C2E14 {
    s32 unk0;
    s32 unk4;
    s32 base;
    s32 unkC;
    s32 step;
    s32 unk14;
    s32 min;
    u8 flag;
} Unk5C2E14;

int AllStarGroupMap_IsLess(void *, void *, void *);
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

typedef struct D8008_Node {
    u8 pad0[0x8];
    s32 unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;


extern void *Memory_New(u32);
extern void Memory_Delete(void *);

void DeclineBase_Create(void *);
void *DeclineBase_Destroy(void *, s32);


extern void *Memory_NewInHeap(int, int);
void __construct_array(void *, void *, void *, int, int);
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


extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
extern "C" V3474C_5BB85C *Season_GetMode(void);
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
#pragma cplusplus  on
extern "C" s32 Player_GetValueByKey(s32, s32);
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


extern s32 StatKind_GetSeasonValue(s32, u16);


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

extern s32 StatKind_GetSeasonValue(s32, u16);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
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


#pragma optimization_level 1

#pragma optimization_level 1

#pragma optimization_level reset
#pragma optimization_level reset

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1
struct Vec5C19B8 { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_strength_reduction on

#pragma opt_strength_reduction reset
#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma dont_inline on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

extern s32 Player_GetValueByKey(s32, s32);
extern void Player_SetValueByKey(s32, s32, s32);

extern void *lbl_1_data_14FFA0[4];

void** Decline_Create(void** arg0) {
    register void **table;
    DeclineBase_Create(arg0);
    table = lbl_1_data_14FFA0;
    *arg0 = table;
    return arg0;
}

s32 Decline_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DeclineBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void* gDecline[];
#pragma cplusplus on
class VObj_5C28F8 {
public:
    virtual void vf08();
    virtual void vf0C();
};
extern "C" void *Decline_Open(void) {
    VObj_5C28F8 *p = (VObj_5C28F8 *)Memory_New(8);
    if (p != 0) {
        p = (VObj_5C28F8 *)Decline_Create((void **)p);
    }
    gDecline[0] = p;
    if (p != 0) {
        p->vf0C();
    }
    return gDecline[0];
}
#pragma cplusplus reset

void* Decline_Get(void);
void* Decline_Get(void) {
    return gDecline[0];
}

#pragma cplusplus on
extern "C" void Decline_Close(void) {
    VCls5B9 *p = *(VCls5B9 **)gDecline;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gDecline[0] = 0;
    }
}
#pragma cplusplus reset

/* Three ability ids. */
typedef struct { s32 id[3]; } Ids5C29B0;
u32 SeasonOptions_IsImprovementOn(void);
#pragma cplusplus on
class List5C29B0 { public: virtual s32 vf08(); };
struct Obj5C29B0 { void *vt; List5C29B0 *list; };
#pragma cplusplus reset

void Decline_InitRanking(void *arg0) {
    DeclineBase_InitRanking(arg0);
}

#pragma cplusplus on
extern "C" void PlayerRanking_FillFromAllTeams(void *, u8);
extern "C" void PlayerList_FilterByAge(void *, s32, s32);
extern "C" s32 PlayerRanking_GetPlayer(void *, s32);
extern "C" s32 StatKind_GetSeasonValue(s32, u16);
extern "C" void Decline_LowerByStats(void *, u16);
extern "C" void Decline_RemoveTraits(u16);
extern "C" void Decline_LowerWithoutStats(s32 unused, s32 arg1);
#pragma cplusplus on
const s32 lbl_1_rodata_3CC08[21] = { 35, 40, 0, 41, 42, 1, 42, 43, 2, 43, 45, 3, 45, 50, 4, 50, 55, 5, 55, 100, 6 };
const s32 lbl_1_rodata_3CC5C[21] = { 35, 42, 0, 42, 44, 1, 44, 45, 2, 45, 47, 3, 47, 50, 4, 50, 55, 5, 55, 100, 6 };
const Ids5C29B0 lbl_1_rodata_3CCB0 = { { 0, 74, 36 } };
/* Makes the players from 35 to 60 years old get worse, once a year. */
extern "C" void Decline_RunYear(Obj5C29B0 *arg0) {
    s32 n;
    s32 i;
    if (SeasonOptions_IsImprovementOn() == 0) {
        return;
    }
    PlayerRanking_FillFromAllTeams(arg0->list, 1);
    PlayerList_FilterByAge(arg0->list, 0x23, 0x3C);
    n = arg0->list->vf08();
    if (n != 0) {
        Ids5C29B0 ids = lbl_1_rodata_3CCB0;
        for (i = 0; i < n; i++) {
            s32 id = PlayerRanking_GetPlayer(arg0->list, i);
            s32 best = 0;
            s32 j;
            for (j = 0; j < 3; j++) {
                s32 v = StatKind_GetSeasonValue(ids.id[j], (u16)id);
                if (v > best) {
                    best = v;
                }
            }
            if (best == 0) {
                Decline_LowerWithoutStats((s32)arg0, (u16)id);
            } else {
                Decline_LowerByStats(arg0, (u16)id);
            }
            Decline_RemoveTraits((u16)id);
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

void* Season_GetOptions(void);
extern u32 SeasonOptionBits_IsImprovementOn(u32 *);
extern s32 Decline_RollHalfLoss(void *, void *);
u32 SeasonOptions_IsImprovementOn(void) {
    return SeasonOptionBits_IsImprovementOn(Season_GetOptions());
}

u32 SeasonOptionBits_IsImprovementOn(u32 *arg0) {
    return *arg0 >> 31;
}

#pragma use_lmw_stmw on
s32 Decline_CalcAgeLoss(void *arg0, void *arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 *p;
    s32 i;
    p = arg3;
    for (i = 0; i < arg4; p += 3, i++) {
        if (Decline_IsAgeInRange(p, arg2)) {
            return p[2] * Decline_RollHalfLoss(arg0, arg1);
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
int Decline_IsAgeInRange(s32 *arg0, s32 arg1) {
    int result = 0;
    if (arg1 >= arg0[0] && arg1 <= arg0[1]) {
        result = 1;
    }
    return result;
}
#pragma cplusplus on
extern "C" s32 Random_GetBelow(...);
extern "C" s32 Decline_CalcTargetValue(Unk5C2E14 *arg0, s32 arg1, s32 arg2);
class C5C2B98 { public: virtual void v08(); virtual void v0C(); virtual s32 v10(s32); };
extern "C" s32 PlayerTable_GetById(s32);
extern "C" void *PlayerValue_GetMax(); extern "C" void *Math_LimitBottom();
struct E5C2B98 { s32 x0, x4, x8, xc, x10, x14, x18; u8 x1c, x1d, x1e, x1f; };
extern struct E5C2B98 lbl_1_data_14FEA0[8] ;
typedef struct T5C2B98 { s32 v[3]; } T5C2B98;
#pragma dont_inline on
void Decline_LowerByStats(void *p0, u16 p1_) {
    struct E5C2B98 *e;
    u32 v;
    s32 i;
    s32 a;
    s32 id;
    s32 n = 0;
    s32 cur;
    v = ((C5C2B98 *)Season_GetMode())->v10(((s32(*)(s32))PlayerTable_GetById)((s32)p1_));
    e = lbl_1_data_14FEA0;
    s32 total = 0;
    for (i = 0; i < 8; i++, e++) {
        cur = Player_GetValueByKey(e->x0, (s32)p1_);
        if (cur > e->x18) {
            a = StatKind_GetSeasonValue(e->x4, (s32)p1_);
            a = Decline_CalcTargetValue((Unk5C2E14 *)e, a, ((s32(*)(s32))PlayerValue_GetMax)(e->x0));
            {
                id = e->x1d != 0 ? a - Decline_CalcAgeLoss(p0, (void *)e->x0, v, (s32 *)lbl_1_rodata_3CC08, 7) : a - Decline_CalcAgeLoss(p0, (void *)e->x0, v, (s32 *)lbl_1_rodata_3CC5C, 7);
                s32 lim = e->x18;
                if (id > lim) {
                    lim = id;
                }
                if (lim <= cur) {
                    s32 delta = Random_GetSecondBelow(cur - lim + 1);
                    if (delta > e->x14) {
                        delta = e->x14;
                    }
                    s32 low = e->x18;
                    if (cur - delta > low) {
                        low = cur - delta;
                    }
                    if (e->x0 == 0x12) {
                        n = delta;
                    } else {
                        Player_SetValueByKey(e->x0, p1_, low);
                    }
                }
            }
        }
    }
    for (id = 0x22; id <= 0x2d && n > 0; id++) {
        if (id != 0x22) {
            s32 c = Player_GetValueByKey(id, (u32)p1_);
            if (c > 1) {
                s32 d = c - 1;
                if (d <= 1) {
                    d = 1;
                }
                Player_SetValueByKey(id, (s32)p1_, d);
                --n;
                total += c - d;
            }
        }
    }
    {
        T5C2B98 t =  { 11, 12, 13 };
        for (s32 j = 0; j < 3; j++) {
            if (total <= 0) {
                break;
            }
            s32 k = t.v[j];
            s32 c = Player_GetValueByKey(k, (s32)p1_);
            if (c > 1 && ((u32(*)(s32))Random_GetBelow)(100) < total * 50) {
                s32 d = 1;
                if (total >= 3) {
                    d = 2;
                }
                Player_SetValueByKey(k, (s32)p1_, ((s32(*)(s32, s32))Math_LimitBottom)(1, c - d));
                total -= d;
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset


s32 Decline_CalcTargetValue(Unk5C2E14 *arg0, s32 arg1, s32 arg2) {
    s32 d;
    if (arg0->flag) {
        d = arg1 - arg0->base;
    } else {
        d = arg0->base - arg1;
    }
    d = arg2 - (d / arg0->step + 1);
    if (d > arg2) {
        d = arg2;
    }
    return (d > arg0->min) ? d : arg0->min;
}

extern void *TraitRuleCheck_Create(void *);
extern s32 Decline_HasTrait(void *, s32);
extern void *DeclineTraitCheck_RunRules(void *, void *, s32, s32);
extern void *AllStarPanel_Destroy(void *, s32);
extern void *lbl_1_data_14FFD4[];
void *DeclineTraitCheck_Create(void *arg0) {
    TraitRuleCheck_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_14FFD4);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, u16 *, 0xC) = 0;
    return arg0;
}

extern void TraitRuleCheck_Destroy(void *, int);
s32 DeclineTraitCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TraitRuleCheck_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *DeclineTraitCheck_CheckTrait(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (Decline_HasTrait((void *)arg1, arg2) != 0) {
        return DeclineTraitCheck_RunRules(arg0, DeclineTraitCheck_GetRules(arg1), arg2, arg3);
    }
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *DeclineTraitCheck_RunRules(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    int ret = 1;
    int i;
    ((Unk5C2F8C *)arg0)->unkC = arg2;
    ((Unk5C2F8C *)arg0)->unk4 = (Unk5C2F8C_Hdr *)arg1;
    ((Unk5C2F8C *)arg0)->unk8 = 0;
    for (i = 0; i < ((Unk5C2F8C *)arg0)->unk4->count; i++) {
        s32 idx = ((Unk5C2F8C *)arg0)->unk4->list[((Unk5C2F8C *)arg0)->unk8];
        s32 n = TraitRule_GetArgCount(idx);
        ((Unk5C2F8C *)arg0)->unk8++;
        if (!(((Unk5C2F8C *)arg0)->*((Unk5C2F8CFn *)lbl_1_data_14FFB0)[idx])()) {
            ret = 0;
        } else if (arg3 == 1) {
            ret = 1;
            break;
        }
        ((Unk5C2F8C *)arg0)->unk8 += n;
    }
    return (void *)ret;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void DeclineTraitCheck_CompareValue(void *arg0) {
    void **p = ((void ***)arg0)[1][0];
    s32 i = ((s32 *)arg0)[2];
    TraitRule_CompareValue((void *)(u32)((u16 *)arg0)[6], p[i], (s32)p[i + 1], (s32)p[i + 2]);
}

int DeclineTraitCheck_RollChance(void *arg0) {
    void **p = ((void ***)arg0)[1][0];
    return TraitRule_RollChance((u32)p[((s32 *)arg0)[2]]);
}

int DeclineTraitCheck_CheckAbility(void *arg0) {
    void **p = ((void ***)arg0)[1][0];
    s32 i = ((s32 *)arg0)[2];
    return TraitRule_CheckAbility((void *)(u32)((u16 *)arg0)[6], (s32)p[i], (s32)p[i + 1]);
}

extern void *AllStarTeamPanel_Create(void *);
#pragma cplusplus on
class VCls40B {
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

void* DeclineTraitCheck_GetRules(s32 arg0) {
    extern void *const gDeclineTraitRules[];
    return ((u8 *)gDeclineTraitRules) + arg0 * 8;
}

extern int TraitRule_RollChance(u32);
extern int TraitRule_CheckAbility(void *, s32, s32);
extern void *AllStarPanel_Create(void *);
extern void *AllStarGroupPlayers_Create(void *);
extern void *AllStarGroupPlayers_Destroy(void *, int);
extern void *AllStarGroupMap_Create(void *);
extern void *lbl_1_data_14FFE0[];
void *AllStarTeamPanel_Create(void *arg0) {
    AllStarPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14FFE0);
    __construct_array((u8 *)arg0 + 0xC70, AllStarGroupPlayers_Create, AllStarGroupPlayers_Destroy, 0x10, 10);
    AllStarGroupMap_Create((u8 *)arg0 + 0xD10);
    return arg0;
}

void *AllStarTeamPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        AllStarGroupMap_Destroy((u8 *)arg0 + 0xD10, -1);
        __destroy_arr((u8 *)arg0 + 0xC70, AllStarGroupPlayers_Destroy, 0x10, 10);
        AllStarPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *AllStarTeamPanel_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0xD20);
    if (obj != 0) {
        obj = AllStarTeamPanel_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg1);
        ((VCls40B *)obj)->vf40(arg0);
    }
    return obj;
}
#pragma cplusplus reset

void AllStarTeamPanel_Build(u8 *arg0) {
    Blob80 buf;
    u8 *p;
    s32 i;
    int tmp;
    AllStarPanel_Init(arg0);
    buf = *(Blob80 *)lbl_1_rodata_3CFF0;
    p = buf.b;
    for (i = 0; i < 10; i++) {
        AllStarGroupMap_Insert(&tmp, arg0 + 0xD10, p, p + 4);
        p += 8;
    }
}

void AllStarTeamPanel_ShowTeam(u8 *arg0, s32 arg1, s32 arg2) {
    extern u8 *AllStar_GetPlayerEntry(s32 *, s32);
    extern int SeasonPlayerRecord_IsMarkedCleared(u8 *);
    extern void AllStarGroupMap_Find(int *, void *, void *);
    extern void AllStarGroupMap_GetEnd(int *);
    extern int AllStarGroupMap_AreSame(void *, void *);
    extern int AllStarGroupMap_GetEntry(int *);
    extern void AllStarGroupPlayers_Insert(void *, void *, void *, void *);
    extern void AllStarPanel_Fill(u8 *, s32, s32);
    s32 i;
    s32 j;

    for (i = 0; i < 10; i++) {
        AllStarGroupPlayers_Clear(arg0 + 0xC70 + i * 16);
    }
    for (j = 0; j < 32; j++) {
        u8 *player = AllStar_GetPlayerEntry(&arg1, j);
        u16 id = *(u16 *)(player + 0x1C);

        if ((SeasonPlayerRecord_IsMarkedCleared(player) != 0 || id != 0) && *(s32 *)(player + 0x28) == 2) {
            u8 key = player[0x26];
            int found;
            int tmp;
            int end;

            AllStarGroupMap_Find(&found, arg0 + 0xD10, &key);
            ((void (*)(int *, void *))AllStarGroupMap_GetEnd)(&end, arg0 + 0xD10);
            if (!AllStarGroupMap_AreSame(&found, &end)) {
                AllStarGroupPlayers_Insert(&tmp, arg0 + 0xC70 + *(s32 *)(AllStarGroupMap_GetEntry(&found) + 4) * 16, &player, &id);
            }
        }
    }
    AllStarPanel_Fill(arg0, arg1, arg2);
}

int AllStarGroupMap_AreSame(void *, void *);
int AllStarGroupMap_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int AllStarGroupMap_GetEntry(int* arg0) {
    return *arg0;
}

void AllStarPanel_AddHeading(void *arg0, s32 arg1);
void AllStarGroupPlayers_GetFirst(int *arg0, void *arg1);
void AllStarGroupPlayers_GetEnd(int *arg0, void *arg1);
int AllStarGroupPlayers_GetEntry(int *arg0);
int *AllStarGroupPlayers_AdvancePosition(int *arg0);

#pragma use_lmw_stmw on
void AllStarTeamPanel_AddGroupRows(void *arg0, s32 arg1) {
    int it;
    int end;
    void *list = (char *)arg0 + 0xC70 + arg1 * 16;
    if (!AllStarGroupPlayers_IsEmpty(list)) {
        AllStarPanel_AddHeading(arg0, arg1);
    }
    for (AllStarGroupPlayers_GetFirst(&it, list); AllStarGroupPlayers_GetEnd(&end, list), AllStarGroupPlayers_AreDifferent(&it, &end); AllStarGroupPlayers_AdvancePosition(&it)) {
        int dst = AllStarPanel_AddRow(arg0, arg1);
        AllStarRow_ShowPlayer(dst, *(u16 *)(AllStarGroupPlayers_GetEntry(&it) + 4), *(int *)AllStarGroupPlayers_GetEntry(&it));
    }
}
#pragma use_lmw_stmw reset
int AllStarGroupPlayers_AreDifferent(void) {
    return !AllStarGroupPlayers_AreSame();
}

int AllStarGroupPlayers_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int AllStarGroupPlayers_GetEntry(int* arg0) {
    return *arg0;
}

int AllStarGroupPlayers_FindSuccessor(int);
int *AllStarGroupPlayers_AdvancePosition(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = AllStarGroupPlayers_FindSuccessor(*arg0);
    }
    return arg0;
}

extern void *lbl_1_data_150028[];
void AllStarGroupMap_InitTree(void *arg0);
void AllStarGroupMap_Clear(void *arg0);
s32 AllStarGroupMap_DestroyTree(s32 arg0, int arg1);
void AllStarGroupMap_SetPosition(int *, int);
void *AllStarGroupMap_InsertTreeEntry(D8008_Tree *, void *, void *);

void *AllStarGroupMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_150028);
    AllStarGroupMap_InitTree((char *)arg0 + 4);
    return arg0;
}

void *AllStarGroupMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_150028);
        AllStarGroupMap_Clear(arg0);
        AllStarGroupMap_DestroyTree((s32)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void AllStarGroupMap_Insert(int *arg0, void *arg1, void *arg2, void *arg3) {
    AllStarGroupMap_SetPosition(arg0, (int)AllStarGroupMap_InsertTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

extern void AllStarGroupMap_ClearTree(void *);
void AllStarGroupMap_SetPosition(int *, int);
D8008_Node *AllStarGroupMap_FindTreeEntry(D8008_Tree *, void *);
void AllStarGroupPlayers_InitTree(void *);
extern void *lbl_1_data_150034[];

void AllStarGroupMap_Clear(void *arg0) {
    AllStarGroupMap_ClearTree((char *)arg0 + 4);
}

void AllStarGroupMap_GetEnd(int *arg0) {
    AllStarGroupMap_SetPosition(arg0, 0);
}

void AllStarGroupMap_Find(int *arg0, void *arg1, void *arg2) {
    AllStarGroupMap_SetPosition(arg0, (int)AllStarGroupMap_FindTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *AllStarGroupPlayers_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_150034);
    AllStarGroupPlayers_InitTree((char *)arg0 + 4);
    return arg0;
}

void *AllStarGroupPlayers_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_150034);
        AllStarGroupPlayers_Clear(arg0);
        AllStarGroupPlayers_DestroyTree((s32)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int AllStarGroupPlayers_IsEmpty(void) {
    return !AllStarGroupPlayers_GetCount();
}

void AllStarGroupPlayers_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    AllStarGroupPlayers_SetPosition((int *)arg0, (int)AllStarGroupPlayers_InsertTreeEntry((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

extern s32 AllStarGroupPlayers_ClearTree(void *);
D8008_Node *AllStarGroupPlayers_FindFirstTreeEntry(D8008_Tree *);
void AllStarGroupPlayers_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void AllStarGroupPlayers_SetPosition(int* arg0, int arg1);

s32 AllStarGroupPlayers_Clear(void *arg0) {
    return AllStarGroupPlayers_ClearTree((char *)arg0 + 4);
}

void AllStarGroupPlayers_GetFirst(int *arg0, void *arg1) {
    AllStarGroupPlayers_SetPosition(arg0, (int)AllStarGroupPlayers_FindFirstTreeEntry((D8008_Tree *)((char *)arg1 + 4)));
}

void AllStarGroupPlayers_GetEnd(int *arg0, void *arg1) {
    AllStarGroupPlayers_SetPosition(arg0, 0);
}

int AllStarGroupPlayers_FindSuccessor(int arg0) {
    D8008_Node *node = (D8008_Node *)arg0;
    D8008_Node *next = node->unk14;
    if (next != 0) {
        while (next->unk10 != 0) {
            next = next->unk10;
        }
    } else {
        while ((next = node->unkC) != 0 && next->unk14 == node) {
            node = next;
        }
    }
    return (int)next;
}

void AllStarGroupPlayers_SetPosition(int* arg0, int arg1) {
    *arg0 = arg1;
}

void AllStarGroupMap_SetPosition(int* arg0, int arg1) {
    *arg0 = arg1;
}

void AllStarGroupMap_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

extern void AllStarGroupMap_ClearTree(void *);
s32 AllStarGroupMap_DestroyTree(s32 arg0, int arg1);
s32 AllStarGroupMap_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AllStarGroupMap_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

D8008_Node *AllStarGroupMap_InitTreeEntry(D8008_Node *, const u8 *, const s32 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
void AllStarGroupMap_SplitNode(D8008_Tree *tree, D8008_Node *node);
void AllStarGroupMap_Rebalance(D8008_Tree *tree, D8008_Node *node);
#pragma use_lmw_stmw on
void *AllStarGroupMap_InsertTreeEntry(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = AllStarGroupMap_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupMap_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            AllStarGroupMap_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            AllStarGroupMap_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            AllStarGroupMap_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            AllStarGroupMap_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void AllStarGroupMap_FreeNodes(D8008_Tree *tree, D8008_Node *node);

void AllStarGroupMap_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        AllStarGroupMap_FreeNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

D8008_Node *AllStarGroupMap_FindTreeEntry(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (AllStarGroupMap_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupMap_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void AllStarGroupMap_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            AllStarGroupMap_Rebalance(tree, node);
        }
    }
}
extern void Screen_AttachNodeAt(void);
extern void fn_1_5C5928(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern const s32 lbl_1_rodata_3CCD0[4];
extern const s32 lbl_1_rodata_3CCE0[4];
extern const s32 lbl_1_rodata_3CCF0[4];
extern const s32 lbl_1_rodata_3CD00[4];
extern const s32 lbl_1_rodata_3CD10[4];
extern const s32 lbl_1_rodata_3CD20[4];
extern const s32 lbl_1_rodata_3CD30[5];
extern const s32 lbl_1_rodata_3CD44[5];
extern const s32 lbl_1_rodata_3CD58[7];
extern const s32 lbl_1_rodata_3CD74[7];
extern const s32 lbl_1_rodata_3CD90[4];
extern const s32 lbl_1_rodata_3CDA0[4];
extern const s32 lbl_1_rodata_3CDB0[2];
extern const s32 lbl_1_rodata_3CDB8[2];
extern const s32 lbl_1_rodata_3CDC0[4];
extern const s32 lbl_1_rodata_3CDD0[4];
extern const s32 lbl_1_rodata_3CDE0[4];
extern const s32 lbl_1_rodata_3CDF0[4];
extern const s32 lbl_1_rodata_3CE00[2];
extern const s32 lbl_1_rodata_3CE08[5];
extern const s32 lbl_1_rodata_3CE1C[5];
extern const s32 lbl_1_rodata_3CE30[4];
extern const s32 lbl_1_rodata_3CE40[4];
extern const s32 lbl_1_rodata_3CE50[2];
extern const s32 lbl_1_rodata_3CE58[8];
extern const s32 lbl_1_rodata_3CE78[4];
extern const s32 lbl_1_rodata_3CE88[4];
extern const s32 lbl_1_rodata_3CE98[6];
extern const s32 lbl_1_rodata_3CEB0[2];
extern const s32 lbl_1_rodata_3CEB8[2];
extern const s32 lbl_1_rodata_3CEC0[4];
extern const s32 lbl_1_rodata_3CED0[2];
extern const s32 lbl_1_rodata_3CED8[4];
extern void * gDecline[2];


void AllStarGroupMap_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        AllStarGroupMap_Rebalance(tree, a[1]);
    }
}

void AllStarGroupMap_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        AllStarGroupMap_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        AllStarGroupMap_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

void AllStarGroupPlayers_InitTree(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 AllStarGroupPlayers_DestroyTree(s32 arg0, int arg1);
s32 AllStarGroupPlayers_DestroyTree(s32 arg0, int arg1) {
    if (arg0 != 0) {
        AllStarGroupPlayers_ClearTree((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void AllStarGroupPlayers_SplitNode(D8008_Tree *tree, D8008_Node *node);
void AllStarGroupPlayers_Rebalance(D8008_Tree *tree, D8008_Node *node);
D8008_Node *AllStarGroupPlayers_InitTreeEntry(D8008_Node *, const s32 *, const u16 *, s32, D8008_Node *, D8008_Node *, D8008_Node *);
int AllStarGroupPlayers_IsLess(void *, void *, void *);
#pragma use_lmw_stmw on
void *AllStarGroupPlayers_InsertTreeEntry(D8008_Tree *tree, void *key, void *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (AllStarGroupPlayers_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (AllStarGroupPlayers_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = AllStarGroupPlayers_InitTreeEntry(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (AllStarGroupPlayers_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            AllStarGroupPlayers_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            AllStarGroupPlayers_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            AllStarGroupPlayers_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            AllStarGroupPlayers_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

s32 AllStarGroupPlayers_ClearTree(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        AllStarGroupPlayers_FreeNodes(tree, tree->root);
        tree->root = 0;
        *(s32 *)((char *)arg0 + 4) = 0;
    }
}

#pragma use_lmw_stmw reset

D8008_Node *AllStarGroupPlayers_FindFirstTreeEntry(D8008_Tree *);
D8008_Node *AllStarGroupPlayers_FindFirstTreeEntry(D8008_Tree *tree)
{
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unk10 != 0) {
            node = node->unk10;
        }
        return node;
    }
    return 0;
}

void AllStarGroupPlayers_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            AllStarGroupPlayers_Rebalance(tree, node);
        }
    }
}

void AllStarGroupPlayers_Rebalance(D8008_Tree *tree, D8008_Node *node)
{
    typedef struct Link {
        s32 key;
        s32 value;
        s32 color;
        struct Link *parent;
    } Link;
    static D8008_Node *a[3];
    static D8008_Node *b[4];
    D8008_Node *great = (D8008_Node *)((Link *)node)->parent->parent->parent;

    if (node->unkC->unk10 == node && node->unkC->unkC->unk10 == node->unkC) {
        a[0] = node;
        a[1] = node->unkC;
        a[2] = node->unkC->unkC;
        b[0] = node->unk10;
        b[1] = node->unk14;
        b[2] = node->unkC->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else if (node->unkC->unk14 == node && node->unkC->unkC->unk14 == node->unkC) {
        a[0] = node->unkC->unkC;
        a[1] = node->unkC;
        a[2] = node;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unkC->unk10;
        b[2] = node->unk10;
        b[3] = node->unk14;
    } else if (node->unkC->unk14 == node) {
        a[0] = node->unkC;
        a[1] = node;
        a[2] = node->unkC->unkC;
        b[0] = node->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unkC->unk14;
    } else {
        a[0] = node->unkC->unkC;
        a[1] = node;
        a[2] = node->unkC;
        b[0] = node->unkC->unkC->unk10;
        b[1] = node->unk10;
        b[2] = node->unk14;
        b[3] = node->unkC->unk14;
    }
    if (great != 0) {
        if (great->unk10 == node->unkC->unkC) {
            great->unk10 = a[1];
        } else {
            great->unk14 = a[1];
        }
    } else {
        tree->root = a[1];
    }
    a[1]->unk10 = a[0];
    a[1]->unk14 = a[2];
    a[1]->unkC = great;
    if (great != 0) {
        a[1]->unk8 = 1;
    } else {
        a[1]->unk8 = 0;
    }
    a[0]->unk10 = b[0];
    a[0]->unk14 = b[1];
    a[0]->unkC = a[1];
    a[0]->unk8 = 0;
    a[2]->unk10 = b[2];
    a[2]->unk14 = b[3];
    a[2]->unkC = a[1];
    a[2]->unk8 = 0;
    if (b[0] != 0) b[0]->unkC = a[0];
    if (b[1] != 0) b[1]->unkC = a[0];
    if (b[2] != 0) b[2]->unkC = a[2];
    if (b[3] != 0) b[3]->unkC = a[2];
    if (great != 0 && great->unk8 == 1) {
        AllStarGroupPlayers_Rebalance(tree, a[1]);
    }
}

void AllStarGroupPlayers_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        AllStarGroupPlayers_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        AllStarGroupPlayers_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

int AllStarGroupPlayers_GetTreeCount(int *);
void AllStarGroupMap_InitPair(void *, const u8 *, const s32 *);
void AllStarGroupPlayers_InitPair(void *, const s32 *, const u16 *);
int AllStarGroupPlayers_GetCount(int *arg0) {
    return AllStarGroupPlayers_GetTreeCount(arg0 + 1);
}

#pragma use_lmw_stmw on
D8008_Node *AllStarGroupMap_InitTreeEntry(D8008_Node *arg0, const u8 *arg1, const s32 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    AllStarGroupMap_InitPair(arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
D8008_Node *AllStarGroupPlayers_InitTreeEntry(D8008_Node *arg0, const s32 *arg1, const u16 *arg2, s32 arg3, D8008_Node *arg4, D8008_Node *arg5, D8008_Node *arg6)
{
    AllStarGroupPlayers_InitPair(arg0, arg1, arg2);
    arg0->unk8 = arg3;
    arg0->unkC = arg4;
    arg0->unk10 = arg5;
    arg0->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset
void AllStarGroupMap_InitPair(void *arg0, const u8 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u8 *, 0) = *arg1;
    M2C_FIELD(arg0, s32 *, 4) = *arg2;
}

void AllStarGroupPlayers_InitPair(void *arg0, const s32 *arg1, const u16 *arg2)
{
    M2C_FIELD(arg0, s32 *, 0) = *arg1;
    M2C_FIELD(arg0, u16 *, 4) = *arg2;
}

int AllStarGroupMap_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(u8 *)arg1 < *(u8 *)arg2;
}

int AllStarGroupPlayers_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(u32 *)arg1 < *(u32 *)arg2;
}

int AllStarGroupPlayers_GetTreeCount(int* arg0) {
    return arg0[1];
}

extern void __destroy_arr(void *, void *, int, int);

const s32 lbl_1_rodata_3CCC8[2] = { 3, 1 };
const s32 lbl_1_rodata_3CCD0[4] = { 1, 8, 10, 2 };
const s32 lbl_1_rodata_3CCE0[4] = { 1, 9, 160, 2 };
const s32 lbl_1_rodata_3CCF0[4] = { 1, 8, 8, 2 };
const s32 lbl_1_rodata_3CD00[4] = { 1, 8, 8, 2 };
const s32 lbl_1_rodata_3CD10[4] = { 1, 8, 8, 2 };
const s32 lbl_1_rodata_3CD20[4] = { 1, 8, 8, 2 };
const s32 lbl_1_rodata_3CD30[5] = { 0, 25, 0, 2, 50 };
const s32 lbl_1_rodata_3CD44[5] = { 0, 24, 1, 2, 50 };
const s32 lbl_1_rodata_3CD58[7] = { 0, 27, 0, 1, 10, 8, 2 };
const s32 lbl_1_rodata_3CD74[7] = { 0, 26, 1, 1, 10, 10, 2 };
const s32 lbl_1_rodata_3CD90[4] = { 1, 8, 8, 2 };
const s32 lbl_1_rodata_3CDA0[4] = { 1, 8, 8, 2 };
const s32 lbl_1_rodata_3CDB0[2] = { 2, 70 };
const s32 lbl_1_rodata_3CDB8[2] = { 2, 50 };
const s32 lbl_1_rodata_3CDC0[4] = { 1, 10, 6, 2 };
const s32 lbl_1_rodata_3CDD0[4] = { 1, 9, 140, 2 };
const s32 lbl_1_rodata_3CDE0[4] = { 1, 11, 14, 2 };
const s32 lbl_1_rodata_3CDF0[4] = { 1, 12, 10, 2 };
const s32 lbl_1_rodata_3CE00[2] = { 2, 30 };
const s32 lbl_1_rodata_3CE08[5] = { 0, 51, 0, 2, 30 };
const s32 lbl_1_rodata_3CE1C[5] = { 0, 50, 1, 2, 30 };
const s32 lbl_1_rodata_3CE30[4] = { 1, 12, 10, 2 };
const s32 lbl_1_rodata_3CE40[4] = { 1, 15, 150, 2 };
const s32 lbl_1_rodata_3CE50[2] = { 2, 60 };
const s32 lbl_1_rodata_3CE58[8] = { 1, 16, 135, 2, 1, 15, 140, 2 };
const s32 lbl_1_rodata_3CE78[4] = { 1, 16, 135, 2 };
const s32 lbl_1_rodata_3CE88[4] = { 1, 17, 80, 2 };
const s32 lbl_1_rodata_3CE98[6] = { 1, 15, 145, 2, 2, 30 };
const s32 lbl_1_rodata_3CEB0[2] = { 2, 50 };
const s32 lbl_1_rodata_3CEB8[2] = { 2, 50 };
const s32 lbl_1_rodata_3CEC0[4] = { 1, 12, 10, 2 };
const s32 lbl_1_rodata_3CED0[2] = { 2, 30 };
const s32 lbl_1_rodata_3CED8[4] = { 1, 15, 150, 2 };
void *const  gDeclineTraitRules[66] = {
    (void *)&lbl_1_rodata_3CCD0, (void *)0x1, (void *)&lbl_1_rodata_3CCE0, (void *)0x1, (void *)&lbl_1_rodata_3CCF0,
    (void *)0x1, (void *)&lbl_1_rodata_3CD00, (void *)0x1, (void *)&lbl_1_rodata_3CD10, (void *)0x1,
    (void *)&lbl_1_rodata_3CD20, (void *)0x1, (void *)&lbl_1_rodata_3CD30, (void *)0x2, (void *)&lbl_1_rodata_3CD44,
    (void *)0x2, (void *)&lbl_1_rodata_3CD58, (void *)0x2, (void *)&lbl_1_rodata_3CD74, (void *)0x2,
    (void *)&lbl_1_rodata_3CD90, (void *)0x1, (void *)&lbl_1_rodata_3CDA0, (void *)0x1, (void *)&lbl_1_rodata_3CDB0,
    (void *)0x1, (void *)&lbl_1_rodata_3CDB8, (void *)0x1, (void *)&lbl_1_rodata_3CDC0, (void *)0x1,
    (void *)&lbl_1_rodata_3CDD0, (void *)0x1, (void *)&lbl_1_rodata_3CDE0, (void *)0x1, (void *)&lbl_1_rodata_3CDF0,
    (void *)0x1, (void *)&lbl_1_rodata_3CE00, (void *)0x1, (void *)&lbl_1_rodata_3CE08, (void *)0x2,
    (void *)&lbl_1_rodata_3CE1C, (void *)0x2, (void *)&lbl_1_rodata_3CE30, (void *)0x1, (void *)&lbl_1_rodata_3CE40,
    (void *)0x1, (void *)&lbl_1_rodata_3CE50, (void *)0x1, (void *)&lbl_1_rodata_3CE58, (void *)0x2,
    (void *)&lbl_1_rodata_3CE78, (void *)0x1, (void *)&lbl_1_rodata_3CE88, (void *)0x1, (void *)&lbl_1_rodata_3CE98,
    (void *)0x2, (void *)&lbl_1_rodata_3CEB0, (void *)0x1, (void *)&lbl_1_rodata_3CEB8, (void *)0x1,
    (void *)&lbl_1_rodata_3CEC0, (void *)0x1, (void *)&lbl_1_rodata_3CED0, (void *)0x1, (void *)&lbl_1_rodata_3CED8,
    (void *)0x1
};
const u8 lbl_1_rodata_3CFF0[80] = {
    1, 0, 0, 0, 0, 0, 0, 8, 2, 0, 0, 0, 0, 0, 0, 9, 3, 0, 0, 0, 0, 0, 0, 9, 4, 0, 0, 0, 0, 0, 0, 9, 5, 0, 0, 0, 0,
    0, 0, 9, 6, 0, 0, 0, 0, 0, 0, 9, 7, 0, 0, 0, 0, 0, 0, 9, 8, 0, 0, 0, 0, 0, 0, 9, 9, 0, 0, 0, 0, 0, 0, 9, 10, 0,
    0, 0, 0, 0, 0, 9
};
struct E5C2B98 lbl_1_data_14FEA0[8] = {
    { 7, 6, 40, 1, 15, 1, 1, 0, 0, 0, 0 },
    { 8, 15, 350, 1, 10, 3, 1, 0, 0, 0, 0 },
    { 9, 6, 70, 3, 1, 40, 40, 0, 0, 0, 0 },
    { 10, 11, 60, 1, 5, 3, 4, 0, 0, 0, 0 },
    { 15, 72, 500, 5, 100, 5, 125, 1, 1, 0, 0 },
    { 16, 71, 1000, 1, 2, 40, 100, 1, 1, 0, 0 },
    { 17, 42, 750, 3, 1, 40, 30, 0, 1, 0, 0 },
    { 18, 73, 20000, 1, 2000, 2, 1, 0, 1, 0, 0 }
};
void *lbl_1_data_14FFA0[4] = { 0, 0, (void *)Decline_Destroy, (void *)Decline_InitRanking };
void *lbl_1_data_14FFB0[9] = {
    0, (void *)0xffffffff, (void *)DeclineTraitCheck_CheckAbility, 0, (void *)0xffffffff, (void *)DeclineTraitCheck_CompareValue, 0, (void *)0xffffffff,
    (void *)DeclineTraitCheck_RollChance
};
void *lbl_1_data_14FFD4[3] = { 0, 0, (void *)DeclineTraitCheck_Destroy };
void *lbl_1_data_14FFE0[18] = {
    0, 0, (void *)AllStarTeamPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)fn_1_5C5928, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)AllStarTeamPanel_ShowTeam, (void *)AllStarTeamPanel_Build,
    (void *)AllStarTeamPanel_AddGroupRows
};
void *lbl_1_data_150028[3] = { 0, 0, (void *)AllStarGroupMap_Destroy };
void *lbl_1_data_150034[3] = { 0, 0, (void *)AllStarGroupPlayers_Destroy };
u32 gSalaryByPerformance[54];
