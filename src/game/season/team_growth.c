/* TeamGrowth, GrowthDetailRowList and GrowthDetailPanel. Code from 0x689648 to 0x68D55C of ovl_main. */
#include "common.h"
#include "game/season/growth_row_group_data.h"
#include "game/roster/block_list.h"
#include "game/season/growth_result_list_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/match/hud/pause_stats.h"
#include "game/edit/form_menu.h"
#include "game/menu/keyboard.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_code.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/ui/growth_panel.h"
#include "game/season/ui/growth_row_group.h"
#include "game/season/ui/rating_display_base.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/player_rating_display.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/day_simulator.h"
#include "game/season/performance_score.h"

/* Growth Result Tree: 0x18 bytes. */
typedef struct GrowthResultTree {
    /* 00 */ u16 unk0;
    u8 pad2[0x2];
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ void *unkC;
    /* 10 */ void *unk10;
    /* 14 */ void *unk14;
} GrowthResultTree;

/* Growth Row Group List: 0x10C bytes. */
typedef struct GrowthRowGroupList {
    /* 000 */ void *vtable;
    /* 004 */ s32 unk4;
    /* 008 */ s32 unk8;
    /* 00C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 014 */ void *unk14;
    /* 018 */ void *unk18;
    u8 pad1C[0xF0];
    /* 010C */ u8 pad10C[0x10];
    /* 011C */ u32 unk11C;
} GrowthRowGroupList;

/* Pitch Result Tree: 0x18 bytes. */
typedef struct PitchResultTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    /* 0C */ void *unkC;
    /* 10 */ void *unk10;
    /* 14 */ void *unk14;
} PitchResultTree;

/* Team Growth: 0x1EAD8 bytes. */
#include "game/season/team_growth_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void GrowthCost_Create(s32 *, s32, s32);
void *GrowthDetailPanel_New(void *);
void GrowthReviewPage_AddGroup(void *, void *);
void *GrowthReviewPage_New(void *, void *);
void *GrowthReviewPage_NewGroup(void *);
void *PitchResults_Create(void *);
void TeamGrowth_Free(void);
void *TeamGrowth_Get(void);
void *TeamGrowth_GetResultMap(void *);
void *TeamGrowth_New(void);
#ifdef __cplusplus
}
#endif
typedef struct V68BCEC { s32 x, y, z; } V68BCEC;
void *PitchResultMap_Create(void *);
void GrowthDetailRowList_Reset(void *);
void *GrowthDetailRowIter_Get(void *);
void GrowthDetailRowIter_Next(s32 *);
void GrowthDetailRowList_End(void *, void *);
int GrowthDetailRowIter_Equal(void *, void *);
extern void *lbl_1_data_15E660[];
extern void *lbl_1_data_15E66C[];
extern void *lbl_1_data_15E760[];
extern void *lbl_1_data_15E754[];
extern void *lbl_1_data_15E740[5];
void *GrowthResultList_Create(void *);
__declspec(weak) void *gTeamGrowth[1];
extern void TeamGrowthBase_Init(void);
int GrowthDetailRowList_AddBlock(void *);
void *TeamGrowthBase_Create(void *);
extern void *lbl_1_data_15E644[3];
void GrowthResult_Copy(s32 *arg0, s32 *__restrict arg1);
extern void PackedPlayer_SetPitchType(void *, u32, u32);
extern void PackedPlayer_SetPitchLevel(void *, void *, int);
void GrowthResult_Create(void *);
void *GrowthResultList_InitBlock(void *);
s32 GrowthResult_Destroy(s32, s32);
void *GrowthResultMap_Create(void *);
void *GrowthResultList_Free(void *, int);
void *GrowthResultList_Init(void *);
extern void *lbl_1_data_15E7A0[];
void *GrowthRowGroupList_Free(void *, int);
void *PageScrollList_Create(void *, void *);
void *PageScrollList_Destroy(void *, int);
void *GrowthRowGroupList_Create(void *);
void *GrowthReviewPage_Create(void *);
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
    virtual void vf44();
    virtual int vf48(int);
    virtual void vf4C();
};
struct VObj08 {
    virtual void vf08(int);
};
#pragma cplusplus reset
extern u32 lbl_1_data_15E778[10];
extern void PageScrollList_Build(void *);
extern void *ScrollListBase_GetLayerNode(void *, s32);
extern void *Window_New(void);
extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void SeasonLayout_GetPictureSpanByPair(void *, s32, void *);
extern void PageScrollList_SetEdgeFade(void *, s32);
extern void PageScrollList_Init(void *, s32, s32, void *);
extern void ScrollListBase_AddScrollBarByIds(void *, s32, void *, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetPicturePosition(void *, s32, u32);
void GrowthResultTree_Init(void *);
void *GrowthResultMap_Clear(void *);
s32 GrowthResultTree_Destroy(s32, int);
void *GrowthResultMap_Destroy(void *, int);
void *GrowthResultList_Destroy(void *, int);
void __destroy_arr(void *, void *, int, int);
void *TeamGrowthBase_Destroy(void *, s32);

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
void GrowthResultTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void GrowthResultTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
void *GrowthResultTree_InitNode(void *arg0, const u16 *arg1, const s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
typedef struct { s32 unk0; s32 unk4; s32 unk8; } O689_Triple;
extern void *lbl_1_data_15E690[];
extern void *lbl_1_data_15E69C[];
typedef struct O689_Obj {
    u8 pad0[0x208];
    O689_Triple unk208;
    u8 unk214[0x334 - 0x214];
    D7CF0_Pair unk334;
    s32 unk33C;
} O689_Obj;
void __construct_array(void *, void *, void *, s32, s32);

void *PitchResultMap_Clear(void *arg0);
void PitchResultMap_GetEnd(void *arg0, void *arg1);
void PitchResultMap_Find(void *arg0, void *arg1, void *arg2);
void PitchResultTree_Init(void *arg0);
s32 PitchResultTree_Destroy(s32 arg0, int arg1);
extern void *lbl_1_data_15E474[];
void *PitchResultMap_Destroy(void *arg0, int arg1);
extern void *lbl_1_data_15E468[];
void *PitchResultMap_Create(void *arg0);
void GrowthCost_Create(s32 *arg0, s32 arg1, s32 arg2) {
    arg0[0] = arg1;
    arg0[1] = arg2;
    arg0[2] = arg2 - arg1;
}

typedef struct PitchResults {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x4];
} PitchResults;
void *PitchResults_Create(void *arg0) {
    void **fields = (void **)arg0;
    fields[0] = ((u8 *)lbl_1_data_15E468);
    __construct_array(((PitchResults *)arg0)->obj4, PitchResultMap_Create, PitchResultMap_Destroy, 0x10, 0xD);
    return arg0;
}

void *PitchResults_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((PitchResults *)arg0)->obj4, PitchResultMap_Destroy, 0x10, 0xD);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
void PitchResultMap_GetEnd(void *arg0, void *arg1);
void PitchResultMap_Find(void *arg0, void *arg1, void *arg2);
void PitchResultMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
int PitchResultMap_GetNode(int* arg0);
int PitchResultMap_ArePositionsDifferent(void);
extern u8 *gAtBat;
typedef struct { u8 type; u8 p1; u8 kind; u8 p3[3]; u16 id; u8 p8[8]; } Rec68971C;
typedef struct { u8 pad[0x34FE0]; Rec68971C rec[300]; } Save68971C;
#pragma use_lmw_stmw on
void PitchResults_AddMatch(u8 *self, u8 *data) {
    u32 i;
    Rec68971C *r;
    u16 key;
    s32 delta;
    u8 kind;
    s32 it;
    s32 end;
    s32 out;
    u8 *map;
    s32 *node;

    for (i = 0; i < 300; i++) {
        r = &((Save68971C *)gAtBat)->rec[i];
        key = *(u16 *)(data + r->type * 0x2C + 0xF8);
        kind = r->kind;
        if ((u8)(kind + 0xFF) <= 0xB) {
            delta = 0;
            if ((u16)(r->id + 0xFF93) <= 1) {
                delta = 2;
            } else if (r->id <= 0x1E) {
                delta = -1;
            }
            if ((u16)(r->id + 0xFFE5) <= 3) {
                delta -= 3;
            }
            map = (self + OFFSET_OF(PitchResults, obj4)) + kind * 16;
            PitchResultMap_Find(&it, map, &key);
            PitchResultMap_GetEnd(&end, map);
            if (((int (*)(void *, void *))PitchResultMap_ArePositionsDifferent)(&it, &end) != 0) {
                node = (s32 *)PitchResultMap_GetNode((int *)&it);
                node[1] += delta;
            } else {
                PitchResultMap_Insert(&out, map, &key, &delta);
            }
        }
    }
}
#pragma use_lmw_stmw reset

int PitchResultMap_ArePositionsDifferent(void) {
    return !PitchResultMap_ArePositionsEqual();
}

int PitchResultMap_ArePositionsEqual(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

int PitchResultMap_GetNode(int* arg0) { return *arg0; }

#pragma dont_inline on
int PitchResults_GetPoints(char *arg0, u8 arg1, const u16 *arg2, char *arg3) {
    int it;
    int end;
    u16 key = *arg2;
    char *map;
    char *cnt;
    arg0 += arg1 << 4;
    map = arg0 + OFFSET_OF(PitchResults, obj4);
    cnt = arg3 + 2;
    PitchResultMap_Find(&it, map, &key);
    PitchResultMap_GetEnd(&end, map);
    if (PitchResultMap_ArePositionsEqual(&it, &end)) {
        return 0;
    }
    return Math_LimitRange(-(int)cnt, ((void **)PitchResultMap_GetNode(&it))[1], cnt);
}
#pragma dont_inline reset
void *PitchResultMap_Destroy(void *arg0, int arg1);
void *PitchResultMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15E474);
    PitchResultTree_Init((char *)arg0 + 4);
    return arg0;
}

void *PitchResultMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E474);
        PitchResultMap_Clear(arg0);
        PitchResultTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *PitchResultTree_Clear(void *);
void PitchResultMap_SetPosition(int* arg0, int arg1);
void *PitchResultTree_Insert(void *, void *, void *);
void *PitchResultTree_InitNode(void *arg0, const u16 *arg1, const s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
D8008_Node *PitchResultTree_Find(D8008_Tree *tree, void *key);

void PitchResultMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    PitchResultMap_SetPosition((int *)arg0, (int)PitchResultTree_Insert((D8008_Tree *)((char *)arg1 + 4), (s32 *)arg2, (s32 *)arg3));
}

void *PitchResultMap_Clear(void *arg0) { extern void *PitchResultTree_Clear(void *); return PitchResultTree_Clear((char *)arg0 + 4); }

void PitchResultMap_GetEnd(void *arg0, void *arg1) {
    PitchResultMap_SetPosition((int *)arg0, 0);
}

void PitchResultMap_Find(void *arg0, void *arg1, void *arg2) {
    PitchResultMap_SetPosition((int *)arg0, (int)PitchResultTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void PitchResultMap_SetPosition(int* arg0, int arg1) { *arg0 = arg1; }

void PitchResultTree_Init(void *arg0) {
    ((PitchResultTree *)arg0)->unk0 = 0;
    ((PitchResultTree *)arg0)->unk4 = 0;
}

s32 PitchResultTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PitchResultTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void PitchResultTree_SplitNode(D8008_Tree *tree, D8008_Node *node);
void PitchResultTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
#pragma use_lmw_stmw on
void *PitchResultTree_Insert(void *arg0, void *arg1, void *arg2)
{
    D8008_Node *parent = 0;
    s32 *value = arg2;
    s32 *key = arg1;
    D8008_Tree *tree = arg0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = PitchResultTree_InitNode(node, (const u16 *)key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            PitchResultTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            PitchResultTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            PitchResultTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            PitchResultTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}
void PitchResultTree_FreeNodes(D8008_Tree *tree, D8008_Node *node);
void *PitchResultTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        PitchResultTree_FreeNodes((D8008_Tree *)p, (D8008_Node *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}
D8008_Node *PitchResultTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void PitchResultTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            PitchResultTree_Rebalance(tree, node);
        }
    }
}

void PitchResultTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        PitchResultTree_Rebalance(tree, a[1]);
    }
}

#pragma dont_inline on
void PitchResultTree_FreeNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        PitchResultTree_FreeNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        PitchResultTree_FreeNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}
#pragma dont_inline reset

void *PitchResultTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on
void *PitchResultTree_InitNode(void *arg0, const u16 *arg1, const s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6)
{
    PitchResultTree_SetPair(arg0, arg1, arg2);
    ((PitchResultTree *)arg0)->unk8 = arg3;
    ((PitchResultTree *)arg0)->unkC = arg4;
    ((PitchResultTree *)arg0)->unk10 = arg5;
    ((PitchResultTree *)arg0)->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

void *PitchResultTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    M2C_FIELD(arg0, u16 *, 0) = arg1[0];
    ((PitchResultTree *)arg0)->unk4 = arg2[0];
    return arg0;
}

extern void *lbl_1_data_15E630[5];
void *TeamGrowthResults_Create(void *);
void *TeamGrowthResults_Destroy(void *arg0, int arg1);
void *TeamGrowth_Create(u8 *arg0)
{
    TeamGrowthResults_Create(arg0);
    ((TeamGrowth *)arg0)->vtable = lbl_1_data_15E630;
    *(s32 *)&((TeamGrowth *)arg0)->unk1E9F4 = 0;
    ((TeamGrowth *)arg0)->unk1E9F8 = 0;
    ((TeamGrowth *)arg0)->unk1E9FC = 0;
    ((TeamGrowth *)arg0)->unk1EA00 = 0;
    ((TeamGrowth *)arg0)->unk1EA04 = 0x1B;
    ((TeamGrowth *)arg0)->unk1EA08 = 0x72;
    ((TeamGrowth *)arg0)->unk1EA0C = 0;
    ((TeamGrowth *)arg0)->unk1EA10 = 0;
    ((TeamGrowth *)arg0)->unk1EA14 = 0;
    ((TeamGrowth *)arg0)->unk1EA18 = 0;
    ((TeamGrowth *)arg0)->unk1EA1C = 0;
    ((TeamGrowth *)arg0)->unk1EA20 = 0;
    ((TeamGrowth *)arg0)->unk1EA24 = 0;
    ((TeamGrowth *)arg0)->unk1EA28 = 0;
    ((TeamGrowth *)arg0)->unk1EA2C = 0;
    *(s32 *)&((TeamGrowth *)arg0)->unk1EA30 = 0;
    IdList_Create(((TeamGrowth *)arg0)->obj1EA34);
    ((TeamGrowth *)arg0)->unk1EAD4 = 0;
    return arg0;
}

void *TeamGrowth_Destroy(u8 *arg0, s32 arg1)
{
    if (arg0 != 0) {
        IdList_Destroy(((TeamGrowth *)arg0)->obj1EA34, -1);
        TeamGrowthResults_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *TeamGrowth_New(void) {
    void *p;
    if (gTeamGrowth[0] != 0) {
        TeamGrowth_Free();
    }
    p = Memory_New(0x1EAD8);
    if (p != 0) {
        p = TeamGrowth_Create((u8 *)p);
    }
    gTeamGrowth[0] = p;
    if (p != 0) {
        ((VCls40 *)p)->vf10();
    }
    return gTeamGrowth[0];
}
#pragma cplusplus reset

#pragma dont_inline on
void* TeamGrowth_Get(void) { return gTeamGrowth[0]; }

#pragma cplusplus on
extern "C" void TeamGrowth_Free(void) {
    VObj68D8A4 *p = *(VObj68D8A4 **)gTeamGrowth;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gTeamGrowth[0] = 0;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

void TeamGrowth_SaveValues(u8 *arg0);
void TeamGrowth_ApplyPoints(void *arg0);
void TeamGrowth_Init(u8 *arg0) {
    s32 a;
    TeamGrowthBase_Init();
    a = (s32)Season_GetUserTeam();
    ((TeamGrowth *)arg0)->unk1EA28 = Roster_CountMajorsPitchers((void *)a);
    ((TeamGrowth *)arg0)->unk1EA2C = (u8)Roster_CountFitFielders((void *)a);
}

s32 TeamGrowth_HasSaved(u8 *arg0) {
    return *(u8 *)&((TeamGrowth *)arg0)->unk1EAD4;
}

void TeamGrowth_Run(void *arg0) {
    s32 self = (s32)arg0;
    int it;
    int end;
    if (SeasonOptions_IsImprovementOn() != 0) {
        Growth_CollectUserPoints(arg0);
        TeamGrowth_ApplyPoints(arg0);
        TeamGrowth_SaveValues(arg0);
        for (GrowthReviewMap_GetFirstPosition(&it, (void *)((TeamGrowth *)self)->obj1E9E4); GrowthReviewMap_GetEndPosition(&end, (void *)(self + OFFSET_OF(TeamGrowth, obj1E9E4))), GrowthReviewMap_ArePositionsDifferent(&it, &end); GrowthReviewMap_AdvancePosition(&it)) {
            int *p = (int *)GrowthReviewMap_GetRecordAtPosition(&it);
            if (GrowthResultList_HasEntries(p[1]) == 0) {
                DayEvents_AddUserFlag(Season_GetChangeFlags(), 0x40);
                return;
            }
        }
    }
}

extern void *Roster_GetTeamSize(void *, s32);
extern s32 fn_1_107A00(void *, s32, s32);
extern void *GrowthSource_FindPlayer(void *, u16);
extern void *SeasonPracticeManager_Get(void);
extern void *SeasonPracticeManager_GetRecord(void *, u16);
extern void Growth_SetValue(void *, s32, s32);

#pragma cplusplus on
struct Buf68A530 {
    s32 a[27];
    s32 b[27];
    s32 c[27];
};
#pragma cplusplus reset

/* Keeps the new growth values of all the players of the user's team. */
void TeamGrowth_SaveValues(u8 *arg0) {
    void *a = (void *)Season_GetUserTeam();
    s32 count = (s32)Roster_GetTeamSize(a, 0x2c);
    s32 i;
    struct Obj68A530 *self = (struct Obj68A530 *)arg0;
    s32 *obj;

    self->m1E9FC = 0;
    while (self->m1E9FC < count) {
        self->m1EA00 = fn_1_107A00(a, self->m1E9FC, 0x2c);
        obj = (s32 *)GrowthSource_FindPlayer(arg0, self->m1EA00);
        for (i = 0; i < 27; i++) {
            void *o;
            self->m1EA04 = i;
            o = SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), self->m1EA00);
            Growth_SetValue(o, self->m1EA04, (s32)obj[self->m1EA04 + 27]);
        }
        self->m1E9FC++;
    }
    *((u8 *)&((TeamGrowth *)self)->unk1EAD4) = 1;
}

#pragma cplusplus on
typedef void (Obj68A530::*Obj68A530Fn)();
extern "C" {
    extern void *gTeamGrowthSteps[];
    void *PlayerTable_GetById(void *);
    s32 SeasonPractice_GetKind(s32);
    u8 Growth_GetValue(void *, s32);
    s32 Growth_MirrorPitchForLefty(void *, s32);
    void *Growth_GetValueKey(s32);
    s32 Growth_ConvertPoints(s32, void *, void *, s32 *, s32 *, s32 *);
    void GrowthSource_RemovePlayer(void *, u16);
    void GrowthSource_AddPlayer(void *, u16, void *);
    void GrowthResultMap_Insert(void *, void *, void *, void *);
}
#pragma use_lmw_stmw on
/* Adds the growth points to each ability of the user's players and lists the changes. */
extern "C" void TeamGrowth_ApplyPoints(void *arg0) {
    void *a = (void *)Season_GetUserTeam();
    s32 count = (s32)Roster_GetTeamSize(a, 0x2c);
    s32 i;
    Obj68A530 *self = (Obj68A530 *)arg0;

    self->m1E9FC = 0;
    while (self->m1E9FC < count) {
        Buf68A530 buf;
        s32 out_val;
        s32 tmp_ret;
        void *entry;

        self->m1EA00 = fn_1_107A00(a, self->m1E9FC, 0x2c);
        self->m1E9F8 = (s32 *)GrowthSource_FindPlayer(self, self->m1EA00);
        self->m1E9F4 = (Obj68A530_Sub *)SeasonPracticeManager_GetRecord(SeasonPracticeManager_Get(), self->m1EA00);
        self->m1EA30 = PlayerTable_GetById((void *)(u32)self->m1EA00);
        self->m1EA08 = self->m1E9F4->unk44;
        if (SeasonPractice_GetKind(self->m1EA08) == 0xB) {
            self->m1EA08 = self->m1E9F4->unk48;
        }

        GrowthValues_Clear(&buf);
        for (i = 0; i < 27; i++) {
            s32 val;
            s32 ret;

            self->m1EA04 = i;
            self->m1EA18 = Growth_GetValue(self->m1E9F4, i);
            val = self->m1E9F8[self->m1EA04];
            if (self->m1EA04 == 7 && (val < -1 || val > 1)) {
                val = (val * 6) / 10;
            }
            self->m1EA20 = 0;
            self->m1EA14 = self->m1EA18 + val;
            self->m1EA1C = self->m1EA14 - self->m1EA18;
            self->m1EA24 = 0;
            self->m1EA0C = Growth_GetValueKey(Growth_MirrorPitchForLefty((void *)self->m1EA00, self->m1EA04));
            self->m1EA10 = (void *)Player_GetValueByKey((s32)self->m1EA0C, (u16)self->m1EA00);
            out_val = 0;
            ret = Growth_ConvertPoints(self->m1EA14, self->m1EA0C, self->m1EA10, &self->m1EA20, &out_val, &self->m1EA24);
            self->m1EA14 = out_val;
            if (ret != 0) {
                (self->*((Obj68A530Fn *)gTeamGrowthSteps)[self->m1EA04])();
            }
            buf.a[i] = self->m1EA1C;
            buf.b[i] = self->m1EA14;
            buf.c[i] = self->m1EA24;
        }

        GrowthSource_RemovePlayer(self, self->m1EA00);
        GrowthSource_AddPlayer(self, self->m1EA00, &buf);
        entry = self->m2C64[self->m1E9FC];
        GrowthResultMap_Insert(&tmp_ret, self->m1E9E4, &self->m1EA00, &entry);
        self->m1E9FC++;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern s32 Pitch_KmhToMph(u32 arg0);
extern int Math_LimitBottom(int a, int b);
extern s32 lbl_1_data_15E480[];
extern void GrowthResultList_Add(void *arg0);
extern void GrowthResult_Init(s32 *, s32, s32, s32);
#pragma push
#pragma opt_lifetimes off
void TeamGrowth_ApplyAbility(u8 *self) {
    s32 s[10];
    s32 a = ((TeamGrowth *)self)->unk1EA0C;
    s32 b = ((TeamGrowth *)self)->unk1EA10;
    s32 v;
    s32 n;
    s32 m;
    s32 k;

    if (((int (*)(s32, s32))PlayerValue_IsInRange)(a, b) != 0 && ((int (*)(s32, s32))PlayerValue_IsOutOfRange)(a, b) == 0) {
        v = ((TeamGrowth *)self)->unk1EA24 + b;
        ((TeamGrowth *)self)->unk1EA1C = ((TeamGrowth *)self)->unk1EA20 - ((TeamGrowth *)self)->unk1EA18;
        if (a == 0xF) {
            n = ((u8 (*)(u8))Pitch_KmhToMph)(v);
            m = ((u8 (*)(u8))Pitch_KmhToMph)(b);
            if (n == m) {
                if (*(s32 *)((u8 *)&((TeamGrowth *)self)->vtable + OFFSET_OF(TeamGrowth, unk1EA24)) >= 0) {
                    v = (u8)((int (*)(u8))Pitch_MphToKmh)(n + 1);
                    k = ((u8 (*)(u8))Pitch_KmhToMph)(((int (*)(s32))PlayerValue_GetMax)(a));
                    if (((int (*)(s32, s32))PlayerValue_IsOutOfRange)(a, v) != 0 || m >= k) {
                        v = ((int (*)(s32))PlayerValue_GetMax)(a);
                        ((TeamGrowth *)self)->unk1EA14 = 0xFF;
                    }
                    n = ((int (*)(s32, s32))Math_LimitTop)(n + 1, k);
                } else {
                    v = (u8)((int (*)(u8))Pitch_MphToKmh)(n - 1);
                    k = ((u8 (*)(u8))Pitch_KmhToMph)(((int (*)(s32))PlayerValue_GetMin)(a));
                    if (((int (*)(s32, s32))PlayerValue_IsOutOfRange)(a, v) != 0 || m <= k) {
                        v = ((int (*)(s32))PlayerValue_GetMin)(a);
                        ((TeamGrowth *)self)->unk1EA14 = 0;
                    }
                    n = ((int (*)(s32, s32))Math_LimitBottom)(n - 1, k);
                }
            }
            *(s32 *)((u8 *)&((TeamGrowth *)self)->vtable + OFFSET_OF(TeamGrowth, unk1EA24)) = n - m;
        }
        ((void (*)(s32, u16, s32))Player_SetValueByKey)(a, ((TeamGrowth *)self)->unk1EA00, v);
        if (a == 0xF) {
            k = ((u8 (*)(u8))Pitch_KmhToMph)(v);
            if (k == ((u8 (*)(u8))Pitch_KmhToMph)(b)) return;
        }
        GrowthResult_Init(s, ((s32 *)((u8 *)lbl_1_data_15E480))[((TeamGrowth *)self)->unk1EA04], ((TeamGrowth *)self)->unk1EA08, 0);
        s[2] = b;
        s[3] = v;
        if (((int (*)(s32))PlayerValue_IsGraded)(a) != 0) {
            b = ((int (*)(s32, s32))PlayerValue_GetGradeLetter)(a, b);
            v = ((int (*)(s32, s32))PlayerValue_GetGradeLetter)(a, v);
            if (b == v) {
                ((void (*)(void *, s32))GrowthResult_Destroy)(s, -1);
                return;
            }
            s[4] = b;
            s[5] = v;
        }
        s[9] = a;
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)self)->obj2C64 + ((TeamGrowth *)self)->unk1E9FC * 0xA20, s);
        List_AddPlayerId(((TeamGrowth *)self)->obj1EA34, (u8 *)&((TeamGrowth *)self)->vtable + OFFSET_OF(TeamGrowth, unk1EA00));
        ((void (*)(void *, s32))GrowthResult_Destroy)(s, -1);
    }
}
#pragma pop

void GrowthResult_Init(s32 *, s32, s32, s32);
int Growth_GetChosenPitchingForm(void *);
int PackedPlayer_GetPitchingForm(void *);
void PackedPlayer_SetPitchingForm(void *, u16);
s32 GrowthResult_HasSucceeded(void *);
int List_AddPlayerId(void *, void *);

void GrowthResultList_Add(void *arg0) {
    GrowthResultList_Push(arg0);
}

#pragma dont_inline on
int TeamGrowth_RollChance(void *arg0, int arg1) {
    return arg1 > Random_GetBelow(100);
}

u8 PackedPlayer_GetBattingSide(void *);
void PackedPlayer_SetBattingSide(void *, s32);
int Growth_GetChosenBattingForm(void *);
int PackedPlayer_GetBattingForm(void *);
void PackedPlayer_SetBattingForm(void *, u16);
#pragma opt_common_subs off
void TeamGrowth_ApplyBattingStyle(void *arg0) {
    s32 s[10];
    s32 t[10];
    int id;
    if (((TeamGrowth *)arg0)->unk1EA08 == 0x45) {
        GrowthResult_Init(s, 0xe, ((TeamGrowth *)arg0)->unk1EA08, 0);
        if (PackedPlayer_GetBattingSide(((TeamGrowth *)arg0)->unk1EA30) != 2 && TeamGrowth_RollChance(arg0, 0x50)) {
            PackedPlayer_SetBattingSide(((TeamGrowth *)arg0)->unk1EA30, 2);
            s[1] = 1;
        }
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
        ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
    } else {
        GrowthResult_Init(t, 0xc, ((TeamGrowth *)arg0)->unk1EA08, 0);
        id = Growth_GetChosenBattingForm(((TeamGrowth *)arg0)->unk1E9F4);
        if ((u16)id != (u16)PackedPlayer_GetBattingForm(((TeamGrowth *)arg0)->unk1EA30) && TeamGrowth_RollChance(arg0, 0x50)) {
            PackedPlayer_SetBattingForm(((TeamGrowth *)arg0)->unk1EA30, id);
            t[1] = 1;
        }
        if (GrowthResult_HasSucceeded(t)) {
            List_AddPlayerId(((TeamGrowth *)arg0)->obj1EA34, (u8 *)&((TeamGrowth *)arg0)->unk1EA00);
        }
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, t);
        ((int (*)(void *, int))GrowthResult_Destroy)(t, -1);
    }
}
#pragma opt_common_subs reset

#pragma dont_inline reset

extern u8 PackedPlayer_GetMainPosition(void *);
extern u32 SeasonPractice_GetPosition(void *);
int TeamGrowth_ConvertToPitcher(void *arg0, void *arg1, void *arg2);
int TeamGrowth_ConvertToFielder(void *arg0, void *arg1, void *arg2);
#pragma opt_common_subs off
void TeamGrowth_ApplyPitchingForm(void *arg0) {
    s32 s[10];
    int id;
    GrowthResult_Init(s, 0xd, ((TeamGrowth *)arg0)->unk1EA08, 0);
    id = Growth_GetChosenPitchingForm(((TeamGrowth *)arg0)->unk1E9F4);
    if ((u16)id != (u16)PackedPlayer_GetPitchingForm(((TeamGrowth *)arg0)->unk1EA30) && TeamGrowth_RollChance(arg0, 0x50)) {
        PackedPlayer_SetPitchingForm(((TeamGrowth *)arg0)->unk1EA30, id);
        s[1] = 1;
    }
    if (GrowthResult_HasSucceeded(s)) {
        List_AddPlayerId(((TeamGrowth *)arg0)->obj1EA34, (u8 *)&((TeamGrowth *)arg0)->unk1EA00);
    }
    ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
    ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
}
#pragma opt_common_subs reset
s32 PackedPlayer_GetPitchType();
s32 PlayerTable_IsPitcher();
s32 PitchSlot_GetForType();
s32 PitchSlot_GetSecondForType();
s32 GrowthResult_Destroy(s32, s32);
void GrowthResultList_Add(void *arg0);
int TeamGrowth_RollChance(void *arg0, int arg1);
void TeamGrowth_LearnPitch(void *arg0, void *arg1, s32 arg2);
s32 SeasonPractice_GetPitchType();
void TeamGrowth_ApplyNewPitch(u8 *self) {
    s32 obj[10];
    s32 a;
    s32 b;
    s32 c;

    GrowthResult_Init(obj, 0xF, ((TeamGrowth *)self)->unk1EA08, 0);
    a = SeasonPractice_GetPitchType(*(s32 *)((u8 *)&((TeamGrowth *)self)->vtable + OFFSET_OF(TeamGrowth, unk1EA08)));
    b = PitchSlot_GetForType((u8)a, 0);
    if ((u8)a == 0 || (u8)b == 0) {
        ((void (*)(void *, s32))GrowthResult_Destroy)(obj, -1);
        return;
    }
    if (TeamGrowth_RollChance(self, PlayerTable_IsPitcher(((TeamGrowth *)self)->unk1EA00) != 0 ? 0x1E : 1) == 0) {
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)self)->obj2C64 + ((TeamGrowth *)self)->unk1E9FC * 0xA20, obj);
        ((void (*)(void *, s32))GrowthResult_Destroy)(obj, -1);
        return;
    }
    if ((u8)b == 1 || (u8)b == 7) {
        if ((u8)PackedPlayer_GetPitchType(((TeamGrowth *)self)->unk1EA30, 7) == 0) {
            ((void (*)(void *, s32, s32))TeamGrowth_LearnPitch)(self, 7, 2);
            obj[1] = 1;
        }
    } else {
        c = PitchSlot_GetSecondForType((u8)a, 0);
        if ((u8)PackedPlayer_GetPitchType(((TeamGrowth *)self)->unk1EA30, (u8)b) == 0) {
            ((void (*)(void *, s32, s32))TeamGrowth_LearnPitch)(self, (u8)b, (u8)a);
            obj[1] = 1;
        } else if ((u8)PackedPlayer_GetPitchType(*(void * *)((u8 *)&((TeamGrowth *)self)->vtable + OFFSET_OF(TeamGrowth, unk1EA30)), (u8)c) == 0) {
            ((void (*)(void *, s32, s32))TeamGrowth_LearnPitch)(self, (u8)c, (u8)a);
            obj[1] = 1;
        }
    }
    if (GrowthResult_HasSucceeded(obj) != 0) {
        List_AddPlayerId(((TeamGrowth *)self)->obj1EA34, (u8 *)&((TeamGrowth *)self)->vtable + OFFSET_OF(TeamGrowth, unk1EA00));
    }
    ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)self)->obj2C64 + ((TeamGrowth *)self)->unk1E9FC * 0xA20, obj);
    ((void (*)(void *, s32))GrowthResult_Destroy)(obj, -1);
}

#pragma opt_common_subs off
void TeamGrowth_LearnPitch(void *arg0, void *arg1, s32 arg2) {
    ((void (*)(void *, void *, s32))PackedPlayer_SetPitchType)(((TeamGrowth *)arg0)->unk1EA30, arg1, arg2);
    PackedPlayer_SetPitchLevel(((TeamGrowth *)arg0)->unk1EA30, arg1, 1);
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
void TeamGrowth_ApplyPosition(void *arg0) {
    s32 s[10];
    u32 a;
    u32 b;
    u8 v;
    int r;
    GrowthResult_Init(s, 0x10, ((TeamGrowth *)arg0)->unk1EA08, 0);
    a = SeasonPractice_GetPosition(((void *)((TeamGrowth *)arg0)->unk1EA08));
    b = PackedPlayer_GetMainPosition(((TeamGrowth *)arg0)->unk1EA30);
    v = (u8)a;
    if (v == b) {
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
        ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
        return;
    }
    if (v == 1) {
        r = ((int (*)(void *, void *, u8))TeamGrowth_ConvertToPitcher)(arg0, s, v);
    } else {
        r = ((int (*)(void *, void *, u8))TeamGrowth_ConvertToFielder)(arg0, s, v);
    }
    if (r == 0) {
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
        ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
        return;
    }
    s[1] = 1;
    List_AddPlayerId(((TeamGrowth *)arg0)->obj1EA34, (u8 *)&((TeamGrowth *)arg0)->unk1EA00);
    ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
    ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
}
#pragma opt_common_subs reset
extern int TeamGrowth_RollChance(void *, int);
extern void PackedPlayer_SetMainPosition(void *, void *);
extern void PackedPlayer_SetAptitude(void *, void *, int);
extern void PackedPlayer_SetPitchType(void *, u32, u32);
extern void PackedPlayer_SetPitchLevel(void *, void *, int);
#pragma opt_common_subs off
int TeamGrowth_ConvertToPitcher(void *arg0, void *arg1, void *arg2) {
    if (((TeamGrowth *)arg0)->unk1EA2C <= 9) {
        return 0;
    }
    if (TeamGrowth_RollChance(arg0, 0x50) == 0) {
        return 0;
    }
    ((TeamGrowth *)arg0)->unk1EA2C -= 1;
    ((TeamGrowth *)arg0)->unk1EA28 += 1;
    PackedPlayer_SetMainPosition(((TeamGrowth *)arg0)->unk1EA30, arg2);
    PackedPlayer_SetAptitude(((TeamGrowth *)arg0)->unk1EA30, arg2, 7);
    return 1;
}

int TeamGrowth_ConvertToFielder(void *arg0, void *arg1, void *arg2) {
    if (PackedPlayer_GetMainPosition(((TeamGrowth *)arg0)->unk1EA30) == 1) {
        if (((TeamGrowth *)arg0)->unk1EA28 <= 1) {
            return 0;
        }
        if (TeamGrowth_RollChance(arg0, 0x50) == 0) {
            return 0;
        }
        ((TeamGrowth *)arg0)->unk1EA2C += 1;
        ((TeamGrowth *)arg0)->unk1EA28 -= 1;
    }
    PackedPlayer_SetMainPosition(((TeamGrowth *)arg0)->unk1EA30, arg2);
    PackedPlayer_SetAptitude(((TeamGrowth *)arg0)->unk1EA30, arg2, 7);
    return 1;
}

extern int Growth_GetChosenTrait(void *);
extern void *GrowthTraitCheck_Create(void *);
extern int fn_1_63BACC(u8);
extern s32 Growth_GetTraitGrade(u8, void *, s32);
extern void *GrowthTraitCheck_CanGain(void *, u8, void *);
extern s32 Growth_GiveTrait(u8, void *, s32);
extern void GrowthTraitCheck_Destroy(void *, int);
void TeamGrowth_ApplyTrait(void *arg0) {
    s32 s[10];
    u8 obj[0x10];
    u8 v;

    GrowthResult_Init(s, 0xa, ((TeamGrowth *)arg0)->unk1EA08, 0);
    v = Growth_GetChosenTrait(((TeamGrowth *)arg0)->unk1E9F4);
    GrowthTraitCheck_Create(obj);
    s[7] = fn_1_63BACC(v);
    s[8] = Growth_GetTraitGrade(v, (void *)(((TeamGrowth *)arg0)->unk1EA00), 1);
    if ((s32)GrowthTraitCheck_CanGain(obj, v, (void *)(((TeamGrowth *)arg0)->unk1EA00)) == 0) {
        ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
        GrowthTraitCheck_Destroy(obj, -1);
        ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
        return;
    }
    s[8] = Growth_GiveTrait(v, (void *)(((TeamGrowth *)arg0)->unk1EA00), 1);
    s[1] = 1;
    ((void (*)(void *, void *))GrowthResultList_Add)(((TeamGrowth *)arg0)->obj2C64 + ((TeamGrowth *)arg0)->unk1E9FC * 0xa20, s);
    List_AddPlayerId(((TeamGrowth *)arg0)->obj1EA34, (u8 *)&((TeamGrowth *)arg0)->unk1EA00);
    GrowthTraitCheck_Destroy(obj, -1);
    ((int (*)(void *, int))GrowthResult_Destroy)(s, -1);
}

#pragma opt_common_subs reset
void GrowthReviewMap_SetDisplayPosition(int *arg0, int arg1);
void *GrowthResultTree_Insert(D8008_Tree *, s32 *, s32 *);
void GrowthResultMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    GrowthReviewMap_SetDisplayPosition((int *)arg0, (int)GrowthResultTree_Insert((D8008_Tree *)((char *)arg1 + 4), arg2, arg3));
}

int GrowthResultList_Push(void *arg0) {
    ((void (*)(void *))GrowthResult_Copy)((char *)*(void **)&((GrowthResultList *)arg0)->lastBlock + ((GrowthResultList *)arg0)->lastCount * 0x28 + 12);
    ((GrowthResultList *)arg0)->count += 1;
    ((GrowthResultList *)arg0)->lastCount += 1;
    if (((GrowthResultList *)arg0)->lastCount >= 0x40) {
        GrowthResultList_AddBlock(arg0);
    }
    return 1;
}

int GrowthResultList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0xA0C, 1);
    if (node != 0) {
        node = GrowthResultList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((GrowthResultList *)arg0)->lastBlock;
    (*(void **)&((ListBlock *)node)->next) = ((GrowthResultList *)arg0)->firstBlock;
    *(void **)((char *)*(void **)&((GrowthResultList *)arg0)->lastBlock + 4) = node;
    ((GrowthResultList *)arg0)->lastBlock = node;
    ((GrowthResultList *)arg0)->blockCount += 1;
    ((GrowthResultList *)arg0)->lastCount = 0;
    return 1;
}

void *GrowthResultList_InitBlock(void *arg0) {
    void **fields = (void **)arg0;
    fields[0] = lbl_1_data_15E644;
    __construct_array((u8 *)&((GrowthResultList *)arg0)->lastCount, GrowthResult_Create, GrowthResult_Destroy, 0x28, 0x40);
    fields[2] = arg0;
    fields[1] = arg0;
    return arg0;
}

void GrowthResult_Copy(s32 *arg0, s32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
    arg0[8] = arg1[8];
    arg0[9] = arg1[9];
}

#pragma use_lmw_stmw on
void *GrowthResultTree_Insert(D8008_Tree *tree, s32 *key, s32 *value)
{
    D8008_Node *parent = 0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (NumberTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (NumberTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = GrowthResultTree_InitNode(node, (const u16 *)key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (NumberTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && parent->unk10->unk8 == 1) {
            GrowthResultTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            GrowthResultTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && parent->unk14->unk8 == 1) {
            GrowthResultTree_SplitNode(tree, parent);
        }
        if (parent->unk8 == 1) {
            GrowthResultTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void GrowthResultTree_SplitNode(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = 1;
        if (node->unkC->unk8 == 1) {
            GrowthResultTree_Rebalance(tree, node);
        }
    }
}
extern void PageScrollList_ClearCustomSteps(void *);
extern s32 PageScrollList_DidScroll(u8 *);
extern void PageScrollList_InitClip(u8 *);
extern s32 PageScrollList_IsInputEnabled(u8 *);
extern void PageScrollList_IsSliding(u8 *);
extern s32 PageScrollList_ScrollBackward(u8 *);
extern s32 PageScrollList_ScrollForward(void *, s32);
extern void PageScrollList_SetInputActive(void *, void *);
extern void PageScrollList_SetInputEnabled(void *, s32);
extern void PageScrollList_StepBackward(void *);
extern void PageScrollList_StepForward(void *);
extern void ScrollListBase_Init(u8 *, void *, s32);
extern u8 ScrollListBase_IsActive(void *);
extern void ScrollListBase_LayoutRows(u8 *);
extern void ScrollListBase_SetPosition(void *, void *);
extern void ScrollListBase_SetVisible(void *, void *);
extern void fn_1_59AE78(void);
extern void *GrowthResultList_DestroyBlock(void *arg0, s32 arg1);
extern void *GrowthDetailRowList_Destroy(void *arg0, int arg1);
extern void GrowthDetailPanel_StepIdle(void);
extern void GrowthDetailPanel_StepNextRow(u8 *arg0);
extern void GrowthDetailPanel_StepWait(O689_Obj *arg0);
extern void *GrowthDetailRowList_Free(void *, int);
extern void *GrowthDetailRowList_DestroyBlock(void *, s32);
extern void *GrowthRowGroupList_Destroy(register void *arg0, register int arg1);
extern void *GrowthReviewPage_Destroy(void *arg0, s32 arg1);
extern void GrowthReviewPage_Build(void *arg0);
extern void GrowthReviewPage_Update(void *arg0);
extern void GrowthReviewPage_Release(char *arg0);
extern void *GrowthRowGroupList_DestroyBlock(void *, s32);
void GrowthResultTree_Rebalance(D8008_Tree *tree, D8008_Node *node)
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
        GrowthResultTree_Rebalance(tree, a[1]);
    }
}

#pragma use_lmw_stmw reset

void *GrowthResultTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2);
#pragma use_lmw_stmw on
void *GrowthResultTree_InitNode(void *arg0, const u16 *arg1, const s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6)
{
    GrowthResultTree_SetPair(arg0, arg1, arg2);
    ((GrowthResultTree *)arg0)->unk8 = arg3;
    ((GrowthResultTree *)arg0)->unkC = arg4;
    ((GrowthResultTree *)arg0)->unk10 = arg5;
    ((GrowthResultTree *)arg0)->unk14 = arg6;
    return arg0;
}
#pragma use_lmw_stmw reset

extern void *lbl_1_data_15E644[3];
#pragma cplusplus on
extern "C" void *GrowthResultList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj6905E4 *obj = ((VObj6905E4 *)((GrowthResultList *)arg0)->count);
        ((GrowthResultList *)arg0)->vtable = lbl_1_data_15E644;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj6905E4 * *)&((GrowthResultList *)arg0)->count = 0;
        }
        __destroy_arr((u8 *)&((GrowthResultList *)arg0)->lastCount, GrowthResult_Destroy, 0x28, 0x40);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *GrowthResultTree_SetPair(void *arg0, const u16 *arg1, const s32 *arg2)
{
    ((GrowthResultTree *)arg0)->unk0 = arg1[0];
    ((GrowthResultTree *)arg0)->unk4 = arg2[0];
    return arg0;
}

extern void *lbl_1_data_15E6A8[29];
extern void *lbl_1_data_15E654[];
void *GrowthDetailRowList_Create(void *arg0);
void GrowthDetailRowIter_Create(void *arg0);
#pragma dont_inline on
O689_Obj *GrowthDetailPanel_Create(O689_Obj *arg0) {
    GrowthPanel_Create(arg0);
    *(void **)arg0 = lbl_1_data_15E6A8;
    arg0->unk208 = (*(O689_Triple *)lbl_1_data_15E654);
    GrowthDetailRowList_Create(arg0->unk214);
    GrowthDetailRowIter_Create(&arg0->unk334);
    arg0->unk33C = 0;
    return arg0;
}
#pragma dont_inline reset

void *GrowthDetailRowList_Init(void *);
typedef struct GrowthDetailRowList {
    /* 0000 */ void *unk0;
    /* 0004 */ s32 unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ s32 unkC;
    /* 0010 */ u8 obj10[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *unk18;
    /* 001C */ u8 pad1C[0x100];
    /* 011C */ u32 unk11C;
} GrowthDetailRowList;
extern void *lbl_1_data_15E71C[];
void *GrowthDetailRowList_Create(void *arg0) {
    ((GrowthDetailRowList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_15E71C);
    GrowthDetailRowList_Init(arg0);
    return arg0;
}

void *GrowthDetailRowList_Free(void *, int);
void *GrowthDetailRowList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        GrowthDetailRowList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct GrowthDetailRowIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ s32 unk4;
} GrowthDetailRowIter;
void GrowthDetailRowIter_Create(void *arg0) {
    ((GrowthDetailRowIter *)arg0)->unk0 = 0;
    ((GrowthDetailRowIter *)arg0)->unk4 = 0;
}

typedef struct GrowthDetailPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x210];
    /* 0214 */ u8 obj214[0x120];
    /* 0334 */ u8 obj334[0x8];
    /* 033C */ s32 unk33C;
} GrowthDetailPanel;
#pragma dont_inline on
void *GrowthDetailPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        GrowthDetailRowList_Destroy(((GrowthDetailPanel *)arg0)->obj214, -1);
        ((s32 (*)())GrowthPanel_Destroy)(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *GrowthDetailPanel_New(void *arg0) {
    void *p = Memory_New(0x340);
    if (p != 0) {
        p = GrowthDetailPanel_Create((O689_Obj *)p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VCls40 *)p)->vf4C();
    }
    return p;
}

extern "C" void GrowthPanel_Build(void);
extern "C" void GrowthPanel_Update(void *);
extern "C" void GrowthDetailPanel_Build(void) {
    GrowthPanel_Build();
}

struct C68BCAC {
    char pad[0x208];
    void (C68BCAC::*fn)();
};

extern "C" void GrowthDetailPanel_Update(C68BCAC *arg0) {
    (arg0->*(arg0->fn))();
    GrowthPanel_Update(arg0);
}

extern "C" void GrowthDetailPanel_StepIdle(void) {
}

extern "C" void GrowthDetailPanel_StepNextRow(u8 *arg0) {
    V68BCEC tmp;
    PlayerRatingDisplay_SetComparisonMarkerVisible(*(void **)GrowthDetailRowIter_Get(((GrowthDetailPanel *)arg0)->obj334), 0);
    PlayerRatingDisplay_StartChange(*(char **)GrowthDetailRowIter_Get((u8 *)&((GrowthDetailPanel *)arg0)->vtable + OFFSET_OF(GrowthDetailPanel, obj334)));
    ((GrowthDetailPanel *)arg0)->unk33C = 0;
    GrowthDetailRowIter_Next((s32 *)(arg0 + OFFSET_OF(GrowthDetailPanel, obj334)));
    GrowthDetailRowList_End(&tmp, ((GrowthDetailPanel *)arg0)->obj214);
    if (GrowthDetailRowIter_Equal(arg0 + OFFSET_OF(GrowthDetailPanel, obj334), &tmp)) {
        *(V68BCEC *)(arg0 + 0x208) = *(V68BCEC *)((u8 *)lbl_1_data_15E660);
    } else {
        *(V68BCEC *)(arg0 + 0x208) = *(V68BCEC *)((u8 *)lbl_1_data_15E66C);
    }
}

#pragma cplusplus reset

extern void *GrowthDetailRowList_GetAt(void *, void *);
void *GrowthDetailRowIter_Get();
void *GrowthDetailRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)&((GrowthDetailRowIter *)arg0)->unk4);
    register void *value = *(void **)base;
    return GrowthDetailRowList_GetAt(field, value);
}

void GrowthDetailRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int GrowthDetailRowList_GetSize(void *arg0);
void GrowthDetailRowIter_Set(void *arg0, s32 arg1, s32 arg2);
void GrowthDetailRowList_End(void *arg0, void *arg1) {
    GrowthDetailRowIter_Set(arg0, GrowthDetailRowList_GetSize(arg1), (s32)arg1);
}

int GrowthDetailRowList_GetCount(int *arg0);
int GrowthDetailRowList_GetSize(void *arg0) {
    return GrowthDetailRowList_GetCount((int *)arg0);
}

void GrowthDetailRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((GrowthDetailRowIter *)arg0)->unk0 = arg1;
    ((GrowthDetailRowIter *)arg0)->unk4 = arg2;
}

int GrowthDetailRowIter_Equal(void *arg0, void *arg1) {
    u32 first = ((u32)((GrowthDetailRowIter *)arg0)->unk4);
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

extern s32 lbl_1_data_15E650;
extern void *lbl_1_data_15E678[];
void GrowthDetailPanel_StepWait(O689_Obj *arg0) {
    if (++arg0->unk33C >= lbl_1_data_15E650) {
        arg0->unk208 = (*(O689_Triple *)lbl_1_data_15E678);
    }
}

void GrowthDetailPanel_GetPlayer(void *arg0, void *arg1) {
    if (TeamGrowth_Get() != 0) {
        TeamGrowth_GetOldPlayer(TeamGrowth_Get(), arg1);
    } else {
        PlayerTable_GetById(arg1);
    }
}

void GrowthDetailPanel_ShowPlayer(void *arg0, void *arg1) {
    GrowthDetailRowList_Reset(((GrowthDetailPanel *)arg0)->obj214);
    GrowthPanel_ShowPlayer(arg0, arg1);
}

int GrowthDetailRowList_Clear(void *);
void GrowthDetailRowList_Reset(void *arg0) {
    GrowthDetailRowList_Clear(arg0);
}

#pragma use_lmw_stmw on
void GrowthDetailPanel_ShowRow(u8 *self, void *obj, s32 type, s32 unused, u16 id) {
    extern void *TeamGrowth_GetOldRecord(void *, u16);
    extern void PlayerRatingDisplay_ShowRatingComparison(void *, s32, s32, s32, s32, u16);
    extern void GrowthDetailRowList_Add(void *);
    extern void *lbl_1_data_15E684[];
    typedef struct { u8 pad[0x6C]; s32 a[27]; s32 b[27]; } Info;
    s32 max;
    s32 value;
    void *mgr;
    s32 extra = 0;

    mgr = TeamGrowth_Get();
    if (mgr == 0) {
        if (type == 8 || type == 0) {
            value = 40;
            max = 800;
        } else if (type == 4) {
            value = 40;
            max = -700;
        } else if (type == 2) {
            value = 40;
            max = 200;
        } else {
            value = 40;
            max = 40;
        }
    } else {
        void *list = TeamGrowth_GetOldRecord(mgr, id);
        Info *info = (Info *)GrowthSource_FindPlayer(mgr, id);
        value = Growth_GetValue(list, type);
        max = info->a[type];
        extra = info->b[type];
    }
    PlayerRatingDisplay_ShowRatingComparison(obj, type, value, max, extra, id);
    PlayerRatingDisplay_SetComparisonMarkerVisible(obj, 1);
    if (extra != 0 || value != max) {
        PlayerRatingDisplay_SetComparisonMarkerVisible(obj, 0);
        ((void (*)(void *, void **))GrowthDetailRowList_Add)(((GrowthDetailPanel *)self)->obj214, &obj);
    }
    ((O689_Obj *)self)->unk208 = (*(O689_Triple *)lbl_1_data_15E684);
}
#pragma use_lmw_stmw reset

int GrowthDetailRowList_Append();
void GrowthDetailRowList_Begin(void *arg0, void *arg1);
void GrowthDetailRowIter_Copy(void *arg0, void *arg1);
int GrowthDetailRowList_IsEmpty(void *arg0);
int GrowthDetailRowIter_NotEqual(void *arg0, void *arg1);
void GrowthDetailRowList_End(void *, void *);

#pragma dont_inline on
void GrowthDetailRowList_Add(void *arg0) {
    GrowthDetailRowList_Append(arg0);
}

void GrowthDetailPanel_StartChanges(O689_Obj *arg0) {
    D7CF0_Pair it;
    arg0->unk33C = 0;
    if (GrowthDetailRowList_IsEmpty(arg0->unk214)) {
        arg0->unk208 = (*(O689_Triple *)lbl_1_data_15E690);
    } else {
        GrowthDetailRowList_Begin(&it, arg0->unk214);
        GrowthDetailRowIter_Copy(&arg0->unk334, &it);
        arg0->unk208 = (*(O689_Triple *)lbl_1_data_15E69C);
    }
}

int GrowthDetailRowList_IsEmpty(void *arg0) {
    return !GrowthDetailRowList_GetSize(arg0);
}

void GrowthDetailRowList_Begin(void *arg0, void *arg1) {
    GrowthDetailRowIter_Set(arg0, 0, (s32)arg1);
}

#pragma scheduling off
void GrowthDetailRowIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
}
#pragma scheduling reset

void GrowthDetailPanel_SkipChanges(O689_Obj *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    GrowthDetailRowList_Begin(&it, arg0->unk214);
    GrowthDetailRowIter_Copy(&arg0->unk334, &it);
    while (GrowthDetailRowList_End(&end, arg0->unk214), GrowthDetailRowIter_NotEqual(&arg0->unk334, &end)) {
        PlayerRatingDisplay_SetComparisonMarkerVisible(*(void **)GrowthDetailRowIter_Get(&arg0->unk334), 0);
        PlayerRatingDisplay_FinishChange(*(void **)GrowthDetailRowIter_Get(&arg0->unk334));
        GrowthDetailRowIter_Next((s32 *)&arg0->unk334);
    }
}

int GrowthDetailRowIter_NotEqual(void *arg0, void *arg1) {
    return !GrowthDetailRowIter_Equal(arg0, arg1);
}

#pragma cplusplus on
extern "C" void GrowthDetailPanel_PauseEffects(O689_Obj *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    for (GrowthDetailRowList_Begin(&it, arg0->unk214); GrowthDetailRowList_End(&end, arg0->unk214), GrowthDetailRowIter_NotEqual(&it, &end); GrowthDetailRowIter_Next((s32 *)&it)) {
        (*(VObj690564 **)GrowthDetailRowIter_Get(&it))->vf3C();
    }
}
extern "C" void GrowthDetailPanel_ResumeEffects(O689_Obj *arg0) {
    D7CF0_Pair it;
    D7CF0_Pair end;
    for (GrowthDetailRowList_Begin(&it, arg0->unk214); GrowthDetailRowList_End(&end, arg0->unk214), GrowthDetailRowIter_NotEqual(&it, &end); GrowthDetailRowIter_Next((s32 *)&it)) {
        (*(VObj690564 **)GrowthDetailRowIter_Get(&it))->vf40();
    }
}
#pragma cplusplus reset

void *GrowthDetailRowList_Free(void *, int);
extern void *lbl_1_data_15E728[];
void GrowthDetailRowList_InitBlock(void *arg0);
void *GrowthDetailRowList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E728);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    GrowthDetailRowList_InitBlock(((GrowthDetailRowList *)arg0)->obj10);
    return arg0;
}

int GrowthDetailRowList_Clear(void *);
void *GrowthDetailRowList_DestroyBlock(void *, s32);
void *GrowthDetailRowList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((GrowthDetailRowList *)arg0)->unk0 = ((u8 *)lbl_1_data_15E728);
        GrowthDetailRowList_Clear(arg0);
        *(int *)(((char *)((GrowthDetailRowList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((GrowthDetailRowList *)arg0)->unk18) = 0;
        GrowthDetailRowList_DestroyBlock(((GrowthDetailRowList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int GrowthDetailRowList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        GrowthDetailRowList_AddBlock(arg0);
    }
    return 1;
}

void *GrowthDetailRowList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(GrowthDetailRowList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int GrowthDetailRowList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int GrowthDetailRowList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((GrowthDetailRowList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((GrowthDetailRowList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((GrowthDetailRowList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((GrowthDetailRowList *)arg0)->unk18 = ((GrowthDetailRowList *)arg0)->obj10;
    ((GrowthDetailRowList *)arg0)->unk14 = ((GrowthDetailRowList *)arg0)->obj10;
    ((GrowthDetailRowList *)arg0)->unk4 = 0;
    ((GrowthDetailRowList *)arg0)->unk8 = 1;
    ((GrowthDetailRowList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int GrowthDetailRowList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))GrowthDetailRowList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((GrowthDetailRowList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((GrowthDetailRowList *)arg0)->obj10;
    *(void **)((char *)((GrowthDetailRowList *)arg0)->unk18 + 4) = node;
    ((GrowthDetailRowList *)arg0)->unk18 = node;
    ((GrowthDetailRowList *)arg0)->unk8 += 1;
    ((GrowthDetailRowList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_15E734[];
void GrowthDetailRowList_InitBlock(void *arg0) {
    ((GrowthDetailRowList *)arg0)->unk0 = ((u32 *)lbl_1_data_15E734);
    ((GrowthDetailRowList *)arg0)->unk8 = (s32)arg0;
    ((GrowthDetailRowList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *GrowthDetailRowList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((GrowthDetailRowList *)arg0)->unk4);
        ((GrowthDetailRowList *)arg0)->unk0 = ((u32 *)lbl_1_data_15E734);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((GrowthDetailRowList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

typedef struct TeamGrowthResults {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2C60];
    /* 2C64 */ u8 obj2C64[0x1BD80];
    /* 1E9E4 */ u8 obj1E9E4[0x4];
} TeamGrowthResults;
void *TeamGrowthResults_Create(void *arg0) {
    TeamGrowthBase_Create(arg0);
    ((TeamGrowthResults *)arg0)->vtable = lbl_1_data_15E740;
    __construct_array(((TeamGrowthResults *)arg0)->obj2C64, GrowthResultList_Create, GrowthResultList_Destroy, 0xA20, 0x2C);
    GrowthResultMap_Create(((TeamGrowthResults *)arg0)->obj1E9E4);
    return arg0;
}

void *GrowthResultList_Create(void *arg0) {
    ((GrowthResultList *)arg0)->unkA1C = ((u8 *)lbl_1_data_15E754);
    GrowthResultList_Init(arg0);
    return arg0;
}

void *GrowthResultList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        GrowthResultList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *TeamGrowthResults_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        GrowthResultMap_Destroy(((TeamGrowthResults *)arg0)->obj1E9E4, -1);
        __destroy_arr(((TeamGrowthResults *)arg0)->obj2C64, GrowthResultList_Destroy, 0xa20, 0x2c);
        TeamGrowthBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *TeamGrowth_GetResultMap(void *arg0) {
    return ((TeamGrowth *)arg0)->obj1E9E4;
}

void *GrowthResultMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_15E760);
    GrowthResultTree_Init((char *)arg0 + 4);
    return arg0;
}

void *GrowthResultMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15E760);
        GrowthResultMap_Clear(arg0);
        GrowthResultTree_Destroy((s32)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *GrowthResultTree_Clear(void *);
void *GrowthResultMap_Clear(void *arg0) { extern void *GrowthResultTree_Clear(void *); return GrowthResultTree_Clear((char *)arg0 + 4); }

extern void *lbl_1_data_15E76C[];
void *GrowthResultList_Init(void *);
void *GrowthResultList_InitBlock(void *);
void *GrowthResultList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E76C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    GrowthResultList_InitBlock(((GrowthResultList *)arg0)->firstBlock);
    return arg0;
}

void *GrowthResultList_Free(void *, int);
int GrowthResultList_FreeBlocks(void *);
void *GrowthResultList_DestroyBlock(void *, s32);
#pragma dont_inline on
void *GrowthResultList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((GrowthResultList *)arg0)->vtable = ((u8 *)lbl_1_data_15E76C);
        GrowthResultList_FreeBlocks(arg0);
        *(int *)(((char *)((GrowthResultList *)arg0)->lastBlock) + 4) = 0;
        *(int *)&((GrowthResultList *)arg0)->lastBlock = 0;
        GrowthResultList_DestroyBlock(((GrowthResultList *)arg0)->firstBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" int GrowthResultList_FreeBlocks(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((GrowthResultList *)arg0)->lastBlock) + 4) = 0;
    *(s32 *)&((GrowthResultList *)arg0)->lastBlock = 0;
    p = ((VObj08 *)((GrowthResultList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((GrowthResultList *)arg0)->lastBlock = ((GrowthResultList *)arg0)->firstBlock;
    ((GrowthResultList *)arg0)->unk14 = ((GrowthResultList *)arg0)->firstBlock;
    ((GrowthResultList *)arg0)->count = 0;
    ((GrowthResultList *)arg0)->blockCount = 1;
    ((GrowthResultList *)arg0)->lastCount = 0;
    return 1;
}
#pragma cplusplus reset

void GrowthResultTree_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    ((GrowthResultTree *)arg0)->unk4 = 0;
}

s32 GrowthResultTree_Destroy(s32 arg0, int arg1);
s32 GrowthResultTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        GrowthResultTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void GrowthResultTree_FreeNodes(void *arg0, void *arg1);
void *GrowthResultTree_Clear(void *arg0) {
    s32 *p = (s32 *)arg0;
    if (p[0] != 0) {
        GrowthResultTree_FreeNodes(arg0, (void *)p[0]);
        p[0] = 0;
        p[1] = 0;
    }
}

extern int GrowthRowGroupList_Append();
void GrowthRowGroupList_Add(void *arg0, void *arg1);
void GrowthResultTree_FreeNodes(void *arg0, void *arg1) {
    void *a = *(void **)((char *)arg1 + 0x10);
    void *b;
    if (a != 0) {
        GrowthResultTree_FreeNodes(arg0, a);
    }
    b = *(void **)((char *)arg1 + 0x14);
    if (b != 0) {
        GrowthResultTree_FreeNodes(arg0, b);
    }
    Memory_Delete(arg1);
}

#pragma cplusplus on
extern "C" void *GrowthReviewPage_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x7C0);
    if (obj != 0) {
        obj = GrowthReviewPage_Create(obj);
    }
    if (obj != 0) {
        Task_Start(obj, arg0, -1);
        ((VCls40 *)obj)->vf40(arg1);
    }
    return obj;
}
typedef struct GrowthReviewPage {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x668];
    /* 066C */ void *unk66C;
    /* 0670 */ u8 obj670[0x120];
    /* 0790 */ u8 obj790[0x10];
    /* 07A0 */ u8 obj7A0[0x10];
    /* 07B0 */ s32 unk7B0;
} GrowthReviewPage;
#pragma cplusplus reset
void *GrowthReviewPage_Create(void *arg0) {
    PageScrollList_Create(arg0, 0);
    ((GrowthReviewPage *)arg0)->vtable = lbl_1_data_15E7A0;
    *(s32 *)((u8 *)&((GrowthReviewPage *)arg0)->unk66C) = 0;
    GrowthRowGroupList_Create(((GrowthReviewPage *)arg0)->obj670);
    Math_ClearVec4(((GrowthReviewPage *)arg0)->obj790);
    Math_ClearVec4(((GrowthReviewPage *)arg0)->obj7A0);
    ((GrowthReviewPage *)arg0)->unk7B0 = 0;
    return arg0;
}

void *GrowthRowGroupList_Init(void *);
extern void *lbl_1_data_15E804[];
void *GrowthRowGroupList_Create(void *arg0) {
    ((GrowthRowGroupList *)arg0)->unk11C = (u32)((u8 *)lbl_1_data_15E804);
    GrowthRowGroupList_Init(arg0);
    return arg0;
}

void *GrowthRowGroupList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        GrowthRowGroupList_Free(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *GrowthReviewPage_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        GrowthRowGroupList_Destroy(((GrowthReviewPage *)arg0)->obj670, -1);
        PageScrollList_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void GrowthReviewPage_Build(void *arg0) {
    f32 v2[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v0[4] __attribute__((aligned(16)));
    u32 *tbl = lbl_1_data_15E778;
    u8 *self = (u8 *)arg0;
    PageScrollList_Build(arg0);
    Math_ClearVec4(v2);
    ScrollListBase_GetLayerNode(arg0, 1);
    ((GrowthReviewPage *)self)->unk66C = Window_New();
    Window_AddPanelByPair(((GrowthReviewPage *)self)->unk66C, FILE_season_grow, &tbl[4], 0, 4);
    Window_AddPanelByPair(((GrowthReviewPage *)self)->unk66C, FILE_season_grow, &tbl[2], 1, 0);
    Window_AddPicture(((GrowthReviewPage *)self)->unk66C, FILE_season_grow, tbl[0], 0, 0);
    SeasonLayout_GetPictureSpanByPair(v1, FILE_season_grow, &tbl[6]);
    Math_CopyVec4_F118(((GrowthReviewPage *)self)->obj790, v1);
    SeasonLayout_GetPicturePosition(v0, FILE_season_grow, tbl[6]);
    Pane_SetPos(ScrollListBase_GetLayerNode(arg0, 2), v0);
    PageScrollList_SetEdgeFade(arg0, 0);
    PageScrollList_Init(arg0, 4, 4, ((GrowthReviewPage *)self)->obj790);
    ScrollListBase_AddScrollBarByIds(arg0, FILE_season_grow, &tbl[8], 1);
}

void *GrowthReviewPage_NewGroup(void *arg0) {
    void *r = GrowthRowGroup_New(ScrollListBase_GetLayerNode(arg0, 3));
    Pane_SetRoot(r, 0);
    return r;
}

void GrowthReviewPage_AddGroup(void *arg0, void *arg1) {
    void *local = arg1;
    GrowthRowGroupList_Add(((GrowthReviewPage *)arg0)->obj670, &local);
}

void GrowthRowGroupList_Add(void *arg0, void *arg1) {
    GrowthRowGroupList_Append(arg0, arg1);
}

extern void GrowthRowGroupList_At(void *);
extern void GrowthRowList_Begin(void *, s32);
extern void *GrowthRowIter_Get();
extern void GrowthRowIter_Next(s32 *);
extern void GrowthRowList_End(void *, s32);
extern int GrowthRowIter_NotEqual(void);
extern int GrowthRowGroupList_GetSize(int *);
extern void *GrowthRowGroup_GetRows(void *);
extern void PageScrollList_SetCount(void *, s32);
extern void ScrollListBase_AddRowNode(void *, void *, s32);
void GrowthReviewPage_AddRows(char *arg0) {
    u32 i;
    s32 it[2];
    s32 end[2];
    for (i = 0; i < (u32)GrowthRowGroupList_GetSize((int *)(arg0 + OFFSET_OF(GrowthReviewPage, obj670))); i++) {
        ((GrowthReviewPage *)arg0)->unk7B0 += GrowthRowGroup_GetRowCount((void *)*((s32 *(*)(void *, u32))GrowthRowGroupList_At)(arg0 + OFFSET_OF(GrowthReviewPage, obj670), i));
        GrowthRowList_Begin(it, (s32)GrowthRowGroup_GetRows((void *)*((s32 *(*)(void *, u32))GrowthRowGroupList_At)(arg0 + OFFSET_OF(GrowthReviewPage, obj670), i)));
        for (; GrowthRowList_End(end, (s32)GrowthRowGroup_GetRows((void *)*((s32 *(*)(void *, u32))GrowthRowGroupList_At)(arg0 + OFFSET_OF(GrowthReviewPage, obj670), i))), ((int (*)(void *, void *))GrowthRowIter_NotEqual)(it, end); GrowthRowIter_Next(it)) {
            if (**(s32 **)GrowthRowIter_Get(it) != 0) {
                ScrollListBase_AddRowNode(arg0, (void *)**(s32 **)GrowthRowIter_Get(it), 1);
            }
        }
    }
    PageScrollList_SetCount(arg0, ((GrowthReviewPage *)arg0)->unk7B0);
}

void *GrowthRowGroup_GetRows(void *arg0) {
    return ((GrowthRowGroup *)arg0)->objE0;
}

int GrowthRowIter_NotEqual(void) {
    return !GrowthRowIter_Equal();
}

typedef struct GrowthRowIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} GrowthRowIter;
int GrowthRowIter_Equal(void *arg0, void *arg1) {
    u32 first = ((GrowthRowIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

s32 *GrowthRowGroupList_GetAt();
void GrowthRowGroupList_At(void *arg0) {
    GrowthRowGroupList_GetAt(arg0);
}

void GrowthRowIter_Set(void *arg0, s32 arg1, s32 arg2);
void GrowthRowList_Begin(void *arg0, s32 arg1) {
    GrowthRowIter_Set(arg0, 0, arg1);
}

void GrowthRowIter_Set(void *arg0, s32 arg1, s32 arg2) {
    ((GrowthRowIter *)arg0)->unk0 = arg1;
    *(s32 *)&((GrowthRowIter *)arg0)->unk4 = arg2;
}

extern void *GrowthRowList_GetAt(void *, void *);
void *GrowthRowIter_Get();
void *GrowthRowIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((GrowthRowIter *)arg0)->unk4);
    register void *value = ((void *)((GrowthRowIter *)base)->unk0);
    return GrowthRowList_GetAt(field, value);
}

void GrowthRowIter_Next(s32 *arg0) {
    *arg0 += 1;
}

int GrowthRowList_GetSize(void *arg0);
#pragma dont_inline on
void GrowthRowList_End(void *arg0, s32 arg1) {
    GrowthRowIter_Set(arg0, GrowthRowList_GetSize((void *)arg1), arg1);
}
#pragma dont_inline reset
int GrowthRowList_GetCount(int *arg0);
int GrowthRowList_GetSize(void *arg0) {
    return GrowthRowList_GetCount(arg0);
}

int GrowthRowGroupList_GetCount(int *arg0);
int GrowthRowGroupList_GetSize(int *arg0) { return GrowthRowGroupList_GetCount(arg0); }

int GrowthReviewPage_GetGroupCount(char *arg0) { return GrowthRowGroupList_GetSize((int *)(((GrowthReviewPage *)arg0)->obj670)); }

void PageScrollList_Update(void *arg0);
void GrowthReviewPage_Update(void *arg0) {
    PageScrollList_Update(arg0);
}

extern void fn_1_59AF60(void *);
#pragma cplusplus on
extern "C" void GrowthReviewPage_Release(char *arg0) {
    u32 i = 0;
    s32 *zero = 0;
    for (; i < (u32)GrowthRowGroupList_GetSize((int *)(arg0 + OFFSET_OF(GrowthReviewPage, obj670))); i++) {
        if (*((s32 *(*)(void *, u32))GrowthRowGroupList_At)(arg0 + OFFSET_OF(GrowthReviewPage, obj670), i) != 0) {
            VObj08 *p = (VObj08 *)*((s32 *(*)(void *, u32))GrowthRowGroupList_At)(arg0 + OFFSET_OF(GrowthReviewPage, obj670), i);
            if (p != 0) {
                p->vf08(1);
            }
            *((s32 *(*)(void *, u32))GrowthRowGroupList_At)(arg0 + OFFSET_OF(GrowthReviewPage, obj670), i) = (s32)zero;
        }
    }
    {
        VObj08 *q = ((VObj08 *)((GrowthReviewPage *)arg0)->unk66C);
        if (q != 0) {
            if (q != 0) {
                q->vf08(1);
            }
            *(s32 *)((u8 *)&((GrowthReviewPage *)arg0)->unk66C) = 0;
        }
    }
    fn_1_59AF60(arg0);
}
#pragma cplusplus reset

typedef struct GrowthRowList {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x4];
} GrowthRowList;
void *GrowthRowList_GetAt(void *arg0, void *arg1) {
    u32 n = (u32)arg1 >> 6;
    u32 off = (u32)arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(GrowthRowList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return node + off * 4 + OFFSET_OF(ListBlock, items);
}

int GrowthRowList_GetCount(int* arg0) { return arg0[1]; }

extern void *lbl_1_data_15E858[];
void *GrowthRowGroupList_InitBlock(void *arg0);
void *GrowthRowGroupList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_15E858);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    GrowthRowGroupList_InitBlock(((GrowthRowGroupList *)arg0)->obj10);
    return arg0;
}

void *GrowthRowGroupList_Free(void *, int);
int GrowthRowGroupList_Clear(void *);
void *GrowthRowGroupList_DestroyBlock(void *, s32);
void *GrowthRowGroupList_Free(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((GrowthRowGroupList *)arg0)->vtable = ((u8 *)lbl_1_data_15E858);
        GrowthRowGroupList_Clear(arg0);
        *(int *)(((char *)((GrowthRowGroupList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((GrowthRowGroupList *)arg0)->unk18) = 0;
        GrowthRowGroupList_DestroyBlock(((GrowthRowGroupList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern int GrowthRowGroupList_AddBlock();
int GrowthRowGroupList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        GrowthRowGroupList_AddBlock(arg0);
    }
    return 1;
}

s32 *GrowthRowGroupList_FindEntry(void *, u32);
s32 *GrowthRowGroupList_GetAt(void *arg0, u32 arg1) {
    return GrowthRowGroupList_FindEntry(arg0, arg1);
}

int GrowthRowGroupList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int GrowthRowGroupList_Clear(void *arg0) {
    VObj08 *p;
    *(s32 *)(((char *)((GrowthRowGroupList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((GrowthRowGroupList *)arg0)->unk18) = 0;
    p = ((VObj08 *)((GrowthRowGroupList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((GrowthRowGroupList *)arg0)->unk18 = ((GrowthRowGroupList *)arg0)->obj10;
    ((GrowthRowGroupList *)arg0)->unk14 = ((GrowthRowGroupList *)arg0)->obj10;
    ((GrowthRowGroupList *)arg0)->unk4 = 0;
    ((GrowthRowGroupList *)arg0)->unk8 = 1;
    ((GrowthRowGroupList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int GrowthRowGroupList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = GrowthRowGroupList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((GrowthRowGroupList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((GrowthRowGroupList *)arg0)->obj10;
    *(void **)((char *)((GrowthRowGroupList *)arg0)->unk18 + 4) = node;
    ((GrowthRowGroupList *)arg0)->unk18 = node;
    ((GrowthRowGroupList *)arg0)->unk8 += 1;
    ((GrowthRowGroupList *)arg0)->unkC = 0;
    return 1;
}

#pragma cplusplus reset

extern void *lbl_1_data_15E864[];
void *GrowthRowGroupList_InitBlock(void *arg0) {
    ((GrowthRowGroupList *)arg0)->vtable = ((u32 *)lbl_1_data_15E864);
    ((GrowthRowGroupList *)arg0)->unk8 = (s32)arg0;
    ((GrowthRowGroupList *)arg0)->unk4 = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *GrowthRowGroupList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj08 *obj = *(VObj08 **)((u8 *)&((GrowthRowGroupList *)arg0)->unk4);
        ((GrowthRowGroupList *)arg0)->vtable = ((u32 *)lbl_1_data_15E864);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj08 **)((u8 *)&((GrowthRowGroupList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
static inline s32 *at_2_68D994(O68E870 *list, u32 idx) {
    u32 n = idx >> 6;
    u32 off = idx & 0x3F;
    Node68D994 *node = (Node68D994 *)&list->holder;
    u32 i;
    for (i = 0; i < n; i++) {
        node = node->next;
    }
    return &node->data[off];
}
#pragma cplusplus reset
s32 *GrowthRowGroupList_FindEntry(void *, u32);
s32 *GrowthRowGroupList_FindEntry(void *arg0, u32 arg1) {
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(GrowthRowGroupList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (s32 *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}
#pragma cplusplus on
extern "C" {
}

void *lbl_1_data_15E468[3] = { 0, 0, (void *)PitchResults_Destroy };
void *lbl_1_data_15E474[3] = { 0, 0, (void *)PitchResultMap_Destroy };
s32 lbl_1_data_15E480[27] = {
    9, 3, 4, 5, 6, 7, 8, 0, 2, 1, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 11, 10, 16, 13, 12, 15
};
void *gTeamGrowthSteps[81] = {
    0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff,
    (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0,
    (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff,
    (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0,
    (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff,
    (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0,
    (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff,
    (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0,
    (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyAbility, 0, (void *)0xffffffff,
    (void *)TeamGrowth_ApplyTrait, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyPosition, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyPitchingForm, 0,
    (void *)0xffffffff, (void *)TeamGrowth_ApplyBattingStyle, 0, (void *)0xffffffff, (void *)TeamGrowth_ApplyNewPitch
};
void * lbl_1_data_15E630[5] = { 0, 0, (void *)TeamGrowth_Destroy, (void *)TeamGrowth_Run, (void *)TeamGrowth_Init };
void * lbl_1_data_15E644[3] = { 0, 0, (void *)GrowthResultList_DestroyBlock };
s32 lbl_1_data_15E650 = 4;
void *lbl_1_data_15E654[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepIdle };
void *lbl_1_data_15E660[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepIdle };
void *lbl_1_data_15E66C[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepWait };
void *lbl_1_data_15E678[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepNextRow };
void *lbl_1_data_15E684[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepIdle };
void *lbl_1_data_15E690[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepIdle };
void *lbl_1_data_15E69C[3] = { 0, (void *)0xffffffff, (void *)GrowthDetailPanel_StepNextRow };
extern "C" void Pane_Update(void *);
extern "C" void Pane_UpdateMatrix(void *);
extern "C" void PageArrows_InitCount(void *, s32);
extern "C" void PageArrows_MoveLeft(void);
extern "C" void PageArrows_MoveRight(void);
extern "C" s32 PageArrows_Refresh(void *);
void *lbl_1_data_15E6A8[29] = {
    0, 0, (void *)GrowthDetailPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)GrowthDetailPanel_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PageArrows_InitCount, (void *)PageArrows_SetIndex,
    (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)GrowthDetailPanel_Build, (void *)PageArrows_Refresh, (void *)PageArrows_PlaySound,
    (void *)GrowthDetailPanel_ShowPlayer, (void *)GrowthDetailPanel_StartChanges, (void *)GrowthDetailPanel_SkipChanges, (void *)GrowthDetailPanel_PauseEffects, (void *)GrowthDetailPanel_ResumeEffects,
    (void *)GrowthDetailPanel_ShowRow, (void *)GrowthDetailPanel_GetPlayer
};
void *lbl_1_data_15E71C[3] = { 0, 0, (void *)GrowthDetailRowList_Destroy };
void *lbl_1_data_15E728[3] = { 0, 0, (void *)GrowthDetailRowList_Free };
void *lbl_1_data_15E734[3] = { 0, 0, (void *)GrowthDetailRowList_DestroyBlock };
#pragma cplusplus off
extern int Growth_CollectUserPoints();
void *lbl_1_data_15E740[5] = { 0, 0, (void *)TeamGrowthResults_Destroy, (void *)Growth_CollectUserPoints, (void *)TeamGrowthBase_Init };
#pragma cplusplus reset
void *lbl_1_data_15E754[3] = { 0, 0, (void *)GrowthResultList_Destroy };
void *lbl_1_data_15E760[3] = { 0, 0, (void *)GrowthResultMap_Destroy };
void *lbl_1_data_15E76C[3] = { 0, 0, (void *)GrowthResultList_Free };
u32 lbl_1_data_15E778[10] = {
    0x40000a58, 0, 0x400000d0, 0x400000d4, 0x400000d8, 0x400000dc, 0x400000bc, 0x400000c0, 0x400000c8, 0x400000cc
};
void * lbl_1_data_15E7A0[25] = {
    0, 0, (void *)GrowthReviewPage_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)GrowthReviewPage_Update, (void *)GrowthReviewPage_Release,
    (void *)PageScrollList_ClearCustomSteps, (void *)ScrollListBase_LayoutRows, (void *)PageScrollList_InitClip,
    (void *)ScrollListBase_SetPosition, (void *)ScrollListBase_SetVisible, (void *)PageScrollList_SetInputActive,
    (void *)ScrollListBase_IsActive, (void *)PageScrollList_IsInputEnabled, (void *)PageScrollList_IsSliding,
    (void *)GrowthReviewPage_Build, (void *)fn_1_59AE78, (void *)ScrollListBase_Init, (void *)PageScrollList_DidScroll,
    (void *)PageScrollList_SetInputEnabled, (void *)PageScrollList_ScrollBackward,
    (void *)PageScrollList_ScrollForward, (void *)PageScrollList_StepBackward, (void *)PageScrollList_StepForward
};
void *lbl_1_data_15E804[21] = { 0, 0, (void *)GrowthRowGroupList_Destroy, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_15E858[3] = { 0, 0, (void *)GrowthRowGroupList_Free };
void *lbl_1_data_15E864[15] = { 0, 0, (void *)GrowthRowGroupList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
