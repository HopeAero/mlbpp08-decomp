/* PlayerSearch, SeasonFeats and SearchConditionList. Code from 0x58801C to 0x58A7FC of ovl_main. */
#include "common.h"
#include "game/roster/club_id_list_data.h"
#include "game/league/season_feats_data.h"
#include "game/roster/block_list.h"
#include "game/roster/offset_of.h"
#include "game/arrange/player_search_data.h"
#include "game/types.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/hud/pause_stats.h"
#include "game/league/league_stats_menu.h"
#include "game/life/life_team_role.h"
#include "game/roster/player_code.h"
#include "game/season/player_generator.h"
void fn_1_2E0D8(void *arg0, s32 arg1, u8 arg2);
extern void *lbl_1_data_14C818[];
extern u8 *gSeasonFeats;
typedef struct S5881CC {
    u16 a[10];
    u8 b0;
    u8 b1;
    u32 c;
    u16 d0;
    u16 d1;
    u32 e;
    u16 f;
} S5881CC;
typedef struct R588030 {
    S5881CC r[3];
    u8 pad[4];
} R588030;
typedef struct T5881CC {
    u8 pad[0x174];
    R588030 rows[41];
    u8 pad2[0x158C - 0x174 - 41 * 0x7C];
} T5881CC;
typedef struct S58837C {
    u16 a[10];
    u8 b0;
    u8 b1;
    u32 c;
    u16 d0;
    u16 d1;
    u8 g0;
    u8 g1;
    u8 g2;
    u32 e;
    u8 h;
} S58837C;
typedef struct R58837C {
    S58837C r[3];
    u8 n;
} R58837C;
typedef struct T58837C {
    u8 pad[0x26C];
    R58837C rows[22];
    u8 pad2[0x158C - 0x26C - 22 * 0x88];
} T58837C;
typedef struct T5885C8 {
    u8 pad[0xE1C];
    R58837C rows[2];
    u8 pad2[0x158C - 0xE1C - 2 * 0x88];
} T5885C8;
#pragma pack(push, 2)
#pragma pack(pop)
#pragma pack(push, 2)
#pragma pack(pop)
extern void *PlayerSearch_Create(void *);
extern void *PlayerSearchFilters_Init(void *);
void RookieFilter_Clear(void *arg0);
void RookieFilter_SetValue(void *, s32, u8);
typedef struct N589E0C { s32 pad0, pad4; struct N589E0C *unk8; struct N589E0C *unkC; struct N589E0C *unk10; } N589E0C;
int SearchConditionList_Append(void *, void *);
typedef struct { s32 w[13]; } Unk58A12C;
Unk58A12C SearchCondition_Copy(const Unk58A12C *);
void SearchConditionList_Add(void *, void *);
s32 NumberMap_GetCount(void *);
void NumberMap_Erase(void *, void *);
s32 *NumberMapIter_Copy_58A2B8(s32 *, s32 *);
int NumberTree_GetNextNode(int);
typedef struct { s32 w[0xB]; } Unk589D00Out;
void *SearchCondition_InitWithData(void *, void *, void *);
void NumberMap_EraseAt(u8 *, int *);
extern void *PlayerScoreList_GetEntry(u8 *, u32);
extern void *memset(void *, int, unsigned long);
extern void *lbl_1_data_14C868[];
void SearchCondition_Init(u32 *);
void SearchCondition_InitWithValues(void *, void *, s32, s32);
#pragma cplusplus on
class VObj_588814 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
#pragma cplusplus reset
void *SearchConditionList_Create(void *);
extern void *lbl_1_data_14C838[];
extern u16 PlayerScoreEntry_GetPlayerId(void *);
extern void *lbl_1_data_14C850[];
void *SearchConditionList_Init(void *);
void *PlayerScoreList_Destroy(void *, s32);

typedef struct D8008_Node {
    u8 pad0[8];
    struct D8008_Node *unk8;
    struct D8008_Node *unkC;
    struct D8008_Node *unk10;
    struct D8008_Node *unk14;
} D8008_Node;
typedef struct {
    D8008_Node *root;
    s32 unk4;
    s32 cmp;
} D8008_Tree;

extern void *PlayerSearch_Destroy(void*, int);
extern void PlayerSearch_RunConditions(void *);
extern void *TeamMap_Destroy(void *, int);
void *ClubIdList_DestroyOuter(void *, s32);
extern void *TeamIdList_Destroy(void *, int);
#pragma dont_inline on
void SeasonFeats_Clear(void) {
    memset(gSeasonFeats, 0, 0x2B18);
}

void SeasonFeats_SetBatterLeader(s32 arg0, s32 arg1, s32 arg2, S5881CC *__restrict arg3) {
    S5881CC *p = (S5881CC *)(gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x7C + arg2 * 0x28);
    p->a[0] = arg3->a[0];
    p->a[1] = arg3->a[1];
    p->a[2] = arg3->a[2];
    p->a[3] = arg3->a[3];
    p->a[4] = arg3->a[4];
    p->a[5] = arg3->a[5];
    p->a[6] = arg3->a[6];
    p->a[7] = arg3->a[7];
    p->a[8] = arg3->a[8];
    p->a[9] = arg3->a[9];
    p->b0 = arg3->b0;
    p->b1 = arg3->b1;
    p->c = arg3->c;
    p->d0 = arg3->d0;
    p->d1 = arg3->d1;
    p->e = arg3->e;
    p->f = arg3->f;
}

u8 *SeasonFeats_GetBatterLeaderRow(s32 arg0, s32 arg1) {
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x7C;
}

void SeasonFeats_SetBatterLeaderCount(s32 arg0, s32 arg1, u8 arg2) {
    struct Item58812C {
        u8 pad[0x78];
        u8 value;
        u8 pad2[3];
    };
    struct Team58812C {
        struct Item58812C items[44];
        u8 pad[0x158C - 44 * 0x7C];
    };
    ((struct Team58812C *)gSeasonFeats)[arg0 == 2 ? 0 : arg0].items[arg1].value = arg2;
}

u8 SeasonFeats_GetBatterLeaderCount(s32 arg0, s32 arg1) {
    return ((u8 (*)[0x7C])(gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C))[arg1][0x78];
}

void SeasonFeats_ClearBatterLeaderRow(s32 arg0, s32 arg1) {
    u8 *p = gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x7C;
    memset(p, 0, 0x7C);
}

void SeasonFeats_SetPitcherLeader(s32 arg0, s32 arg1, s32 arg2, S5881CC *__restrict arg3) {
    S5881CC *p = &((T5881CC *)gSeasonFeats)[arg0 == 2 ? 0 : arg0].rows[arg1].r[arg2];
    p->a[0] = arg3->a[0];
    p->a[1] = arg3->a[1];
    p->a[2] = arg3->a[2];
    p->a[3] = arg3->a[3];
    p->a[4] = arg3->a[4];
    p->a[5] = arg3->a[5];
    p->a[6] = arg3->a[6];
    p->a[7] = arg3->a[7];
    p->a[8] = arg3->a[8];
    p->a[9] = arg3->a[9];
    p->b0 = arg3->b0;
    p->b1 = arg3->b1;
    p->c = arg3->c;
    p->d0 = arg3->d0;
    p->d1 = arg3->d1;
    p->e = arg3->e;
    p->f = arg3->f;
}

u8 *SeasonFeats_GetPitcherLeaderRow(s32 arg0, s32 arg1) {
    return ((u8 (*)[0x7C])(gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x174))[arg1];
}

void SeasonFeats_SetPitcherLeaderCount(s32 arg0, s32 arg1, u8 arg2) {
    (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x7C)[0x1EC] = arg2;
}

u8 SeasonFeats_GetPitcherLeaderCount(s32 arg0, s32 arg1) {
    return (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x7C)[0x1EC];
}

void SeasonFeats_ClearPitcherLeaderRow(s32 arg0, s32 arg1) {
    memset(((u8 (*)[0x7C])(gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x174))[arg1], 0, 0x7C);
}

void SeasonFeats_SetBattingFeat(void *arg0_, s32 arg1, s32 arg2, S58837C *__restrict arg3) {
    s32 arg0 = (s32)arg0_;
    S58837C *p = &((T58837C *)gSeasonFeats)[arg0 == 2 ? 0 : arg0].rows[arg1].r[arg2];
    p->a[0] = arg3->a[0];
    p->a[1] = arg3->a[1];
    p->a[2] = arg3->a[2];
    p->a[3] = arg3->a[3];
    p->a[4] = arg3->a[4];
    p->a[5] = arg3->a[5];
    p->a[6] = arg3->a[6];
    p->a[7] = arg3->a[7];
    p->a[8] = arg3->a[8];
    p->a[9] = arg3->a[9];
    p->b0 = arg3->b0;
    p->b1 = arg3->b1;
    p->c = arg3->c;
    p->d0 = arg3->d0;
    p->d1 = arg3->d1;
    p->g0 = arg3->g0;
    p->g1 = arg3->g1;
    p->g2 = arg3->g2;
    p->e = arg3->e;
    p->h = arg3->h;
}

u8 *SeasonFeats_GetBattingFeatRow(s32 arg0, s32 arg1) {
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x26C + arg1 * 0x88;
}

u8 *SeasonFeats_GetBattingFeat(void *arg0_, s32 arg1, s32 arg2) {
    s32 arg0 = (s32)arg0_;
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x26C + arg1 * 0x88 + arg2 * 0x2C;
}

void SeasonFeats_SetBattingFeatCount(void *arg0_, s32 arg1, s32 arg2) {
    s32 arg0 = (s32)arg0_;
    (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0x2F0] = arg2;
}

void SeasonFeats_AddBattingFeatCount(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    R58837C *p = &((T58837C *)gSeasonFeats)[arg0 == 2 ? 0 : arg0].rows[arg1];
    u8 v = p->n;
    p->n = v < 0xFF ? v + 1 : 0xFF;
}

u8 SeasonFeats_GetBattingFeatCount(s32 arg0, s32 arg1) {
    return (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0x2F0];
}

void *SeasonFeats_ClearBattingFeatRow(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    return memset(gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x26C + arg1 * 0x88, 0, 0x88);
}

void SeasonFeats_SetPitchingFeat(void *arg0_, s32 arg1, s32 arg2, S58837C *__restrict arg3) {
    s32 arg0 = (s32)arg0_;
    S58837C *p = &((T5885C8 *)gSeasonFeats)[arg0 == 2 ? 0 : arg0].rows[arg1].r[arg2];
    p->a[0] = arg3->a[0];
    p->a[1] = arg3->a[1];
    p->a[2] = arg3->a[2];
    p->a[3] = arg3->a[3];
    p->a[4] = arg3->a[4];
    p->a[5] = arg3->a[5];
    p->a[6] = arg3->a[6];
    p->a[7] = arg3->a[7];
    p->a[8] = arg3->a[8];
    p->a[9] = arg3->a[9];
    p->b0 = arg3->b0;
    p->b1 = arg3->b1;
    p->c = arg3->c;
    p->d0 = arg3->d0;
    p->d1 = arg3->d1;
    p->g0 = arg3->g0;
    p->g1 = arg3->g1;
    p->g2 = arg3->g2;
    p->e = arg3->e;
    p->h = arg3->h;
}

u8 *SeasonFeats_GetPitchingFeatRow(s32 arg0, s32 arg1) {
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0xE1C + arg1 * 0x88;
}

u8 *SeasonFeats_GetPitchingFeat(void *arg0_, s32 arg1, s32 arg2) {
    s32 arg0 = (s32)arg0_;
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0xE1C + arg1 * 0x88 + arg2 * 0x2C;
}

void SeasonFeats_SetPitchingFeatCount(void *arg0_, s32 arg1, s32 arg2) {
    s32 arg0 = (s32)arg0_;
    (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0xEA0] = arg2;
}

void SeasonFeats_AddPitchingFeatCount(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    s32 a = arg0 == 2 ? 0 : arg0;
    u8 *p = gSeasonFeats + a * 0x158C;
    u8 v = p[arg1 * 0x88 + 0xEA0];
    p[arg1 * 0x88 + 0xEA0] = v < 0xFF ? v + 1 : 0xFF;
}

u8 SeasonFeats_GetPitchingFeatCount(s32 arg0, s32 arg1) {
    return (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0xEA0];
}

void SeasonFeats_ClearPitchingFeatRow(void *arg0_, s32 arg1) {
    s32 arg0 = (s32)arg0_;
    s32 idx = arg0 & ~-(arg0 == 2);
    u8 *p = gSeasonFeats + idx * 0x158C;
    memset(p + 0xE1C + arg1 * 0x88, 0, 0x88);
}

#pragma cplusplus on
extern "C" void *PlayerSearch_CreateFiltered(void *arg0) {
    PlayerSearch_Create(arg0);
    ((PlayerSearch *)arg0)->vtable = ((u8 *)lbl_1_data_14C818);
    PlayerSearchFilters_Init(((PlayerSearch *)arg0)->obj1554);
    memset(((PlayerSearch *)arg0)->obj1ABC, 0, 2);
    ((VObj_588814 *)arg0)->vf1C();
    return arg0;
}

typedef struct PlayerSearchFilters {
    /* 0000 */ u8 pad0[0x8];
    /* 0008 */ u8 obj8[0x8];
    /* 0010 */ u8 obj10[0x8];
    /* 0018 */ u8 obj18[0xC];
    /* 0024 */ u8 obj24[0xC];
    /* 0030 */ u8 obj30[0xC];
    /* 003C */ u8 obj3C[0xC];
    /* 0048 */ u8 obj48[0x16];
    /* 005E */ u8 obj5E[0x1E];
    /* 007C */ u8 obj7C[0x20];
    /* 009C */ u8 obj9C[0xC];
    /* 00A8 */ u8 objA8[0xC];
    /* 00B4 */ u8 objB4[0xC];
    /* 00C0 */ u8 objC0[0xC];
    /* 00CC */ u8 objCC[0xC];
    /* 00D8 */ u8 objD8[0xC];
    /* 00E4 */ u8 objE4[0xC];
    /* 00F0 */ u8 objF0[0x4];
    /* 00F4 */ u8 objF4[0xC];
    /* 0100 */ u8 obj100[0xC];
    /* 010C */ u8 obj10C[0xC];
    /* 0118 */ u8 obj118[0x2];
    /* 011A */ u8 obj11A[0x2];
    /* 011C */ u8 obj11C[0x4];
    /* 0120 */ u8 obj120[0x20];
    /* 0140 */ u8 obj140[0x428];
    /* 0568 */ u8 obj568[0x4];
} PlayerSearchFilters;
extern "C" void fn_1_2E088(void *);
extern "C" void PositionFilter_Clear(void *);
extern "C" void RangeFilter_Clear(void *);
extern "C" void ShortNameFilter_Clear(void *);
extern "C" void LongNameFilter_Clear(void *);
extern "C" void GradeFilter_Clear(void *);
extern "C" void fn_1_2E460(void *);
extern "C" void fn_1_2E4EC(void *);
extern "C" void AbilityFilter_Clear(void *);
void *PlayerSearchFilters_Init(void *arg0) {

    u8 *p = (u8 *)arg0;
    u8 *q;
    u8 *r;
    RookieFilter_Clear(arg0);
    fn_1_2E088(((PlayerSearchFilters *)p)->obj8);
    PositionFilter_Clear(((PlayerSearchFilters *)p)->obj10);
    RangeFilter_Clear(((PlayerSearchFilters *)p)->obj18);
    RangeFilter_Clear(((PlayerSearchFilters *)p)->obj24);
    RangeFilter_Clear(((PlayerSearchFilters *)p)->obj30);
    RangeFilter_Clear(((PlayerSearchFilters *)p)->obj3C);
    ShortNameFilter_Clear(((PlayerSearchFilters *)p)->obj48);
    LongNameFilter_Clear(((PlayerSearchFilters *)p)->obj5E);
    LongNameFilter_Clear(((PlayerSearchFilters *)p)->obj7C);
    RangeFilter_Clear(((PlayerSearchFilters *)p)->obj9C);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->objA8);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->objB4);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->objC0);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->objCC);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->objD8);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->objE4);
    fn_1_2E460(((PlayerSearchFilters *)p)->objF0);
    RangeFilter_Clear(((PlayerSearchFilters *)p)->objF4);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->obj100);
    GradeFilter_Clear(((PlayerSearchFilters *)p)->obj10C);
    fn_1_2E460(((PlayerSearchFilters *)p)->obj118);
    fn_1_2E460(((PlayerSearchFilters *)p)->obj11A);
    fn_1_2E460(((PlayerSearchFilters *)p)->obj11C);
    q = ((PlayerSearchFilters *)p)->obj120;
    r = ((PlayerSearchFilters *)p)->obj140;
    do {
        fn_1_2E4EC(q);
        q += 8;
    } while (q < r);
    q = ((PlayerSearchFilters *)p)->obj568;
    do {
        AbilityFilter_Clear(r);
        r += 8;
    } while (r < q);
    return arg0;
}

#pragma cplusplus reset
void* PlayerSearch_DestroyFiltered(void* arg0, int arg1) {
 if (arg0 != 0) { PlayerSearch_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma use_lmw_stmw on
extern void GradeFilter_SetPair(void *, s32, s32, u8);

#pragma use_lmw_stmw reset

void PlayerSearch_Apply(void *);
void PlayerSearch_ApplyFiltered(void *arg0) { PlayerSearch_Apply(arg0); }

#pragma use_lmw_stmw on
void PlayerSearch_ClearFilters(u8 *self) {
    void PlayerSearch_ResetFilters(void *arg0);
    void fn_1_2E53C(void *, s32, u8);
    void AbilityFilter_SetValue(void *, s32, u8);
    void fn_1_2E4B0(void *arg0, s32 arg1, u8 arg2);
    void LongNameFilter_SetFrom(void *, void *, u8);
    void ShortNameFilter_SetFrom(void *, void *, u8);
    void PositionFilter_SetValue(void *arg0, s32 arg1, u8 arg2);
    void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3);
    u8 *a[6];
    u8 *b[8];
    u8 *c[2];
    u8 buf0[0x14];
    u8 buf1[0x1C];
    u8 buf2[0x1C];
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    s32 m;
    PlayerSearch_ResetFilters(self);
    a[0] = ((PlayerSearch *)self)->obj156C;
    a[1] = ((PlayerSearch *)self)->obj1578;
    a[2] = ((PlayerSearch *)self)->obj1584;
    a[3] = ((PlayerSearch *)self)->obj15F0;
    a[4] = ((PlayerSearch *)self)->obj1648;
    a[5] = ((PlayerSearch *)self)->obj1590;
    b[0] = ((PlayerSearch *)self)->obj15FC;
    b[1] = ((PlayerSearch *)self)->obj1608;
    b[2] = ((PlayerSearch *)self)->obj1614;
    b[3] = ((PlayerSearch *)self)->obj1620;
    b[4] = ((PlayerSearch *)self)->obj162C;
    b[5] = ((PlayerSearch *)self)->obj1638;
    b[6] = ((PlayerSearch *)self)->obj1654;
    b[7] = ((PlayerSearch *)self)->obj1660;
    c[0] = ((PlayerSearch *)self)->obj166C;
    c[1] = ((PlayerSearch *)self)->obj166E;
    for (i = 0; i < 6; i++) ((s32 (*)())RangeFilter_SetPair)(a[i], 0, 0, 0);
    for (j = 0; j < 8; j++) ((void (*)(void *, s32, s32, s32))GradeFilter_SetPair)(b[j], 6, 6, 0);
    for (k = 0; k < 2; k++) ((s32 (*)())fn_1_2E4B0)(c[k], 0, 0);
    RookieFilter_SetValue(((PlayerSearch *)self)->obj1554, 2, 0);
    fn_1_2E0D8(((PlayerSearch *)self)->obj155C, 0x18, 0);
    ((s32 (*)())PositionFilter_SetValue)(((PlayerSearch *)self)->obj1564, 0xE, 0);
    ((s32 (*)())fn_1_2E4B0)(((PlayerSearch *)self)->obj1644, 3, 0);
    ((s32 (*)())fn_1_2E4B0)(((PlayerSearch *)self)->obj1670, 3, 0);
    for (l = 0; l < 0x85; l++) ((s32 (*)())AbilityFilter_SetValue)(((PlayerSearch *)self)->obj1694 + l * 8, 0, 0);
    memset(((PlayerSearch *)self)->obj1ABC, 0, 2);
    for (m = 0; m < 4; m++) ((s32 (*)())fn_1_2E53C)(((PlayerSearch *)self)->obj1674 + m * 8, m, 0);
    memset(buf0, 0, 0x14);
    ((s32 (*)())ShortNameFilter_SetFrom)(((PlayerSearch *)self)->obj159C, (s32)buf0, 0);
    memset(buf1, 0, 0x1C);
    ((s32 (*)())LongNameFilter_SetFrom)(((PlayerSearch *)self)->obj15B2, (s32)buf1, 0);
    memset(buf2, 0, 0x1C);
    ((s32 (*)())LongNameFilter_SetFrom)(((PlayerSearch *)self)->obj15D0, (s32)buf2, 0);
}
#pragma use_lmw_stmw reset

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);
void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3);

void PlayerSearch_SetRookieFilter(u8 *arg0, s32 arg1) { RookieFilter_SetValue(((PlayerSearch *)arg0)->obj1554, arg1, 1); }

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }
/* Leaves on a list of players only those between two ages. */
void PlayerList_FilterByAge(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0x3C);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0x3C);
    RangeFilter_SetPair(arg0 + 0x1590, arg1, arg2, 1);
}

int Math_GetLargerInt_588CF8(int a, int b);
int Math_ClampIntInRange_588CC0(int lo, int hi, int v) {
    return Math_GetLargerInt_588CF8(Math_LimitTop(v, hi), lo);
}

int Math_GetLargerInt_588CF8(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}

void fn_1_588D0C(u8 *arg0, s32 arg1) {
    fn_1_2E0D8(arg0 + 0x155C, arg1, arg1 != 0x18);
}

void PositionFilter_SetValue(void *arg0, s32 arg1, u8 arg2);
void PlayerSearch_SetPositionFilter(u8 *arg0, s32 arg1) {
    PositionFilter_SetValue(((PlayerSearch *)arg0)->obj1564, arg1, 1);
}

void PlayerSearch_SetSalaryRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0xF423F);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0xF423F);
    RangeFilter_SetPair(((PlayerSearch *)arg0)->obj156C, arg1, arg2, 1);
}

void PlayerSearch_SetContractYearsRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0xA);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0xA);
    RangeFilter_SetPair(((PlayerSearch *)arg0)->obj1578, arg1, arg2, 1);
}

void PlayerSearch_SetYearsWithTeamRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0xA);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0xA);
    RangeFilter_SetPair(((PlayerSearch *)arg0)->obj1584, arg1, arg2, 1);
}

extern void ShortNameFilter_SetFrom(void *, void *, u8);
extern void LongNameFilter_SetFrom(void *, void *, u8);
void PlayerSearch_SetSavedNameFilter(u8 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ShortNameFilter_SetFrom(((PlayerSearch *)arg0)->obj159C, (void *)arg1, 1);
}

void PlayerSearch_SetLastNameFilter(u8 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    LongNameFilter_SetFrom(((PlayerSearch *)arg0)->obj15B2, (void *)arg1, 1);
}

void PlayerSearch_SetFirstNameFilter(u8 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    LongNameFilter_SetFrom(((PlayerSearch *)arg0)->obj15D0, (void *)arg1, 1);
}

void PlayerSearch_SetTrajectoryRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 3);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 3);
    RangeFilter_SetPair(((PlayerSearch *)arg0)->obj15F0, arg1, arg2, 1);
}

void PlayerSearch_SetContactRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj15FC, arg1, arg2, 1);
}

void PlayerSearch_SetPowerRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj1608, arg1, arg2, 1);
}

void PlayerSearch_SetRunSpeedRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj1614, arg1, arg2, 1);
}

void PlayerSearch_SetArmStrengthRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj1620, arg1, arg2, 1);
}

void fn_1_2E4B0(void *arg0, s32 arg1, u8 arg2);
s32 Math_ClampU8InRange(s32 arg0, u8 arg1, u8 arg2);
u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b);
s32 Math_GetLargerU8(s32 a, s32 b);
s32 Pitch_KmhToMph(s32);
void PlayerSearch_SetFieldingRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj162C, arg1, arg2, 1);
}

void PlayerSearch_SetErrorResistanceRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj1638, arg1, arg2, 1);
}

void PlayerSearch_SetBattingSideFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(((PlayerSearch *)arg0)->obj1644, arg1, 1);
}

#pragma use_lmw_stmw on
void PlayerSearch_SetPitchSpeedRange(u8 *arg0, s32 arg1, s32 arg2) {
    s32 lo = 0x50;
    s32 hi = 0xAA;
    if (fn_1_6057B8() != 0) {
        lo = Pitch_KmhToMph(0x50);
        hi = Pitch_KmhToMph(0xAA);
    }
    arg1 = (u8)Math_ClampU8InRange(arg1, lo, hi);
    arg2 = (u8)Math_ClampU8InRange(arg2, lo, hi);
    RangeFilter_SetPair(((PlayerSearch *)arg0)->obj1648, arg1, arg2, 1);
}

s32 Math_ClampU8InRange(s32 arg0, u8 arg1, u8 arg2) {
    u8 v = Math_GetSmallerUnsigned_589054(arg2, arg1);
    return Math_GetLargerU8(v, arg0);
}

#pragma use_lmw_stmw reset
u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b) {
    if (a < b) {
        b = a;
    }
    return b;
}

s32 Math_GetLargerU8(s32 a, s32 b) {
    s32 r = (u8)b;
    if (a > b) {
        r = a;
    }
    return r;
}

void PlayerSearch_SetControlRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj1654, arg1, arg2, 1);
}

void PlayerSearch_SetStaminaRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(((PlayerSearch *)arg0)->obj1660, arg1, arg2, 1);
}

void PlayerSearch_SetPitchFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(((PlayerSearch *)arg0)->obj166C, arg1, 1);
}

void PlayerSearch_SetSecondPitchFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(((PlayerSearch *)arg0)->obj166E, arg1, 1);
}

void PlayerSearch_SetThrowingHandFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(((PlayerSearch *)arg0)->obj1670, arg1, 1);
}

void PlayerSearch_SetAbilityFilter(u8 *arg0, s32 arg1, s32 arg2) {
    extern void AbilityFilter_SetValue(void *, s32, u8);
    AbilityFilter_SetValue(((PlayerSearch *)arg0)->obj1694 + arg1 * 8, arg2, 1);
}

void PlayerSearch_AddPitcherTypeFilter(u8 *arg0, s32 arg1) {
    extern void fn_1_2E53C(void *, s32, u8);
    fn_1_2E53C(((PlayerSearch *)arg0)->obj1674 + arg1 * 8, arg1, 1);
}

u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b);
s32 Math_GetLargerU8(s32 a, s32 b);
#pragma cplusplus on
class Cls5890EC { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PlayerSearch_Reset(Cls5890EC *arg0) {
    NumberMap_Clear(((PlayerSearch *)arg0)->obj1244);
    arg0->v04();
}
#pragma cplusplus reset
#pragma cplusplus on
class C589130 { public:
  void fn_1_58D778();
  void fn_1_58D7CC();
  void fn_1_58D820();
  void SearchCondition_IsTrajectoryInRange();
  void SearchCondition_IsPitchSpeedInRange();
  void fn_1_58D3E0();
  void SearchCondition_IsContactInRange();
  void SearchCondition_IsPowerInRange();
  void SearchCondition_IsRunSpeedInRange();
  void SearchCondition_IsArmStrengthInRange();
  void SearchCondition_IsFieldingInRange();
  void SearchCondition_IsErrorResistanceInRange();
  void SearchCondition_IsControlInRange();
  void SearchCondition_IsStaminaInRange();
  void SearchCondition_HasPitch();
  void SearchCondition_HasPitch_58DD84();
  void SearchCondition_MatchesSavedName();
  void SearchCondition_MatchesLastName();
  void SearchCondition_MatchesFirstName();
  void SearchCondition_MatchesRookie();
  void fn_1_58D458();
  void SearchCondition_CanPlayPosition();
  void SearchCondition_HasAbility();
  void fn_1_58D660();
  void fn_1_58D6EC();
  void SearchCondition_HasPitcherType();
  void SearchCondition_IsBattingSide();
  void SearchCondition_IsThrowingHand();
};
typedef void (C589130::*Pmf589130)();
extern "C" {
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
void PlayerSearch_AddConditions(void *);
int ShortNameFilter_IsUsed(void *); void ShortNameFilter_CopyTo(void *, void *);
int LongNameFilter_IsUsed(void *); void LongNameFilter_CopyTo(void *, void *);
int fn_1_2E114(void *); s32 fn_1_2E0F4(void *, s32);
int PositionFilter_IsUsed(void *); s32 PositionFilter_GetValue(void *, s32);
int AbilityFilter_IsUsed(void *); s32 AbilityFilter_GetValue(void *, s32);
int fn_1_2E578(void *); s32 fn_1_2E558(void *, s32);
int fn_1_2E4E4(void *); u8 fn_1_2E4C8(void *, s32);
int RangeFilter_IsUsed(void *); s32 RangeFilter_GetValue(void *, s32);
extern "C" void PlayerSearch_AddDataCondition(u8 *self, Unk589D00 *v, void *x);
extern "C" void PlayerSearch_AddCondition(void *self, Unk589D00 *v, s32 x, s32 y);
int GradeFilter_IsUsed(void *); s32 GradeFilter_GetValue(void *, s32);
}
#define CA ((void (*)(void *, Pmf589130, s32, s32))PlayerSearch_AddCondition)
#define D0 ((void (*)(void *, Pmf589130, void *))PlayerSearch_AddDataCondition)
extern "C" u8 RookieFilter_IsUsed(void *arg0);
extern "C" s32 RookieFilter_GetValue(s32 *arg0, s32 arg1);
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma cplusplus on
extern "C" {
void SearchCondition_MatchesRookie();
void fn_1_58D3E0();
void fn_1_58D458();
void SearchCondition_CanPlayPosition();
void SearchCondition_HasAbility();
void fn_1_58D660();
void fn_1_58D6EC();
void fn_1_58D778();
void fn_1_58D7CC();
void fn_1_58D820();
void SearchCondition_MatchesSavedName();
void SearchCondition_MatchesLastName();
void SearchCondition_MatchesFirstName();
void SearchCondition_IsTrajectoryInRange();
void SearchCondition_IsContactInRange();
void SearchCondition_IsPowerInRange();
void SearchCondition_IsRunSpeedInRange();
void SearchCondition_IsArmStrengthInRange();
void SearchCondition_IsFieldingInRange();
void SearchCondition_IsErrorResistanceInRange();
void SearchCondition_IsBattingSide();
void SearchCondition_IsPitchSpeedInRange();
void SearchCondition_IsControlInRange();
void SearchCondition_IsStaminaInRange();
void SearchCondition_HasPitch();
void SearchCondition_HasPitch_58DD84();
void SearchCondition_IsThrowingHand();
void SearchCondition_HasPitcherType();
}
/* one filter step, kept as the pointer to a member function that it was */
struct Step589130x { s32 delta; s32 index; void (*fn)(); };
struct E589130x { Step589130x f; void *obj; };
struct B14589130x { u8 d[0x14]; };
struct B1C589130x { u8 d[0x1C]; };
struct B28589130x { u8 d[0x28]; };
extern "C" {
void PlayerSearch_AddConditions(void *);
int ShortNameFilter_IsUsed(void *); void ShortNameFilter_CopyTo(void *, void *);
int LongNameFilter_IsUsed(void *); void LongNameFilter_CopyTo(void *, void *);
int fn_1_2E114(void *); s32 fn_1_2E0F4(void *, s32);
int PositionFilter_IsUsed(void *); s32 PositionFilter_GetValue(void *, s32);
int AbilityFilter_IsUsed(void *); s32 AbilityFilter_GetValue(void *, s32);
int fn_1_2E578(void *); s32 fn_1_2E558(void *, s32);
int fn_1_2E4E4(void *); u8 fn_1_2E4C8(void *, s32);
int RangeFilter_IsUsed(void *); s32 RangeFilter_GetValue(void *, s32);
int GradeFilter_IsUsed(void *); s32 GradeFilter_GetValue(void *, s32);
}
#define CAx589 ((void (*)(void *, Step589130x, s32, s32))PlayerSearch_AddCondition)
#define D0x589 ((void (*)(void *, Step589130x, void *))PlayerSearch_AddDataCondition)
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma function_align 4
static Step589130x step58D89C = { 0, -1, SearchCondition_MatchesSavedName };
static Step589130x step58D928 = { 0, -1, SearchCondition_MatchesLastName };
static Step589130x step58D9B4 = { 0, -1, SearchCondition_MatchesFirstName };
static Step589130x step58D364 = { 0, -1, SearchCondition_MatchesRookie };
static Step589130x step58D458 = { 0, -1, fn_1_58D458 };
static Step589130x step58D57C = { 0, -1, SearchCondition_CanPlayPosition };
static Step589130x step58D5C8 = { 0, -1, SearchCondition_HasAbility };
static Step589130x step58D660 = { 0, -1, fn_1_58D660 };
static Step589130x step58D6EC = { 0, -1, fn_1_58D6EC };
static Step589130x step58DE8C = { 0, -1, SearchCondition_HasPitcherType };
static Step589130x step58DC2C = { 0, -1, SearchCondition_IsBattingSide };
static Step589130x step58DD98 = { 0, -1, SearchCondition_IsThrowingHand };
extern "C" void PlayerSearch_AddFilterConditions(void *self) {
    u8 *p = (u8 *)self;
    PlayerSearch_AddConditions(self);
    E589130x t1[6] = {
        {{ 0, -1, fn_1_58D778 }, ((PlayerSearch *)p)->obj156C}, {{ 0, -1, fn_1_58D7CC }, ((PlayerSearch *)p)->obj1578}, {{ 0, -1, fn_1_58D820 }, ((PlayerSearch *)p)->obj1584},
        {{ 0, -1, SearchCondition_IsTrajectoryInRange }, ((PlayerSearch *)p)->obj15F0}, {{ 0, -1, SearchCondition_IsPitchSpeedInRange }, ((PlayerSearch *)p)->obj1648}, {{ 0, -1, fn_1_58D3E0 }, ((PlayerSearch *)p)->obj1590} };
    E589130x t2[8] = {
        {{ 0, -1, SearchCondition_IsContactInRange }, ((PlayerSearch *)p)->obj15FC}, {{ 0, -1, SearchCondition_IsPowerInRange }, ((PlayerSearch *)p)->obj1608}, {{ 0, -1, SearchCondition_IsRunSpeedInRange }, ((PlayerSearch *)p)->obj1614},
        {{ 0, -1, SearchCondition_IsArmStrengthInRange }, ((PlayerSearch *)p)->obj1620}, {{ 0, -1, SearchCondition_IsFieldingInRange }, ((PlayerSearch *)p)->obj162C}, {{ 0, -1, SearchCondition_IsErrorResistanceInRange }, ((PlayerSearch *)p)->obj1638},
        {{ 0, -1, SearchCondition_IsControlInRange }, ((PlayerSearch *)p)->obj1654}, {{ 0, -1, SearchCondition_IsStaminaInRange }, ((PlayerSearch *)p)->obj1660} };
    E589130x t3[2] = { {{ 0, -1, SearchCondition_HasPitch }, ((PlayerSearch *)p)->obj166C}, {{ 0, -1, SearchCondition_HasPitch_58DD84 }, ((PlayerSearch *)p)->obj166E} };
    if (ShortNameFilter_IsUsed(((PlayerSearch *)p)->obj159C)) {
        B14589130x a; ShortNameFilter_CopyTo((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj159C), &a);
        B28589130x b; memset(&b, 0, 0x28); memcpy(&b, &a, 0x14);
        D0x589(self, step58D89C, &b);
    }
    if (LongNameFilter_IsUsed(((PlayerSearch *)p)->obj15B2)) {
        B1C589130x a; LongNameFilter_CopyTo((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj15B2), &a);
        B28589130x b; memset(&b, 0, 0x28); memcpy(&b, &a, 0x1C);
        D0x589(self, step58D928, &b);
    }
    if (LongNameFilter_IsUsed(((PlayerSearch *)p)->obj15D0)) {
        B1C589130x a; LongNameFilter_CopyTo((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj15D0), &a);
        B28589130x b; memset(&b, 0, 0x28); memcpy(&b, &a, 0x1C);
        D0x589(self, step58D9B4, &b);
    }
    if (((int (*)(void *))RookieFilter_IsUsed)(((PlayerSearch *)p)->obj1554)) CAx589(self, step58D364, RookieFilter_GetValue((s32 *)((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj1554)), 0), 0);
    if (fn_1_2E114(((PlayerSearch *)p)->obj155C)) CAx589(self, step58D458, fn_1_2E0F4((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj155C), 0), 0);
    if (PositionFilter_IsUsed(((PlayerSearch *)p)->obj1564)) CAx589(self, step58D57C, PositionFilter_GetValue((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj1564), 0), 0);
    for (u32 i = 0; i < 0x85; i++) {
        void *q = ((PlayerSearch *)p)->obj1694 + i * 8;
        if (AbilityFilter_IsUsed(q)) CAx589(self, step58D5C8, i, AbilityFilter_GetValue(q, 0));
    }
    if (((PlayerSearch *)p)->obj1ABC[0]) CAx589(self, step58D660, 0, 0);
    if (((PlayerSearch *)p)->obj1ABC[1]) CAx589(self, step58D6EC, 0, 0);
    for (s32 j = 0; j < 4; j++) {
        void *q = ((PlayerSearch *)p)->obj1674 + j * 8;
        if (fn_1_2E578(q)) CAx589(self, step58DE8C, fn_1_2E558(q, 0), 0);
    }
    if (fn_1_2E4E4(((PlayerSearch *)p)->obj1644)) CAx589(self, step58DC2C, fn_1_2E4C8((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj1644), 0), 0);
    if (fn_1_2E4E4(((PlayerSearch *)p)->obj1670)) CAx589(self, step58DD98, fn_1_2E4C8((u8 *)&((PlayerSearch *)p)->vtable + OFFSET_OF(PlayerSearch, obj1670), 0), 0);
    for (s32 k = 0; k < 6; k++) {
        if (RangeFilter_IsUsed(t1[k].obj)) CAx589(self, t1[k].f, RangeFilter_GetValue(t1[k].obj, 0), RangeFilter_GetValue(t1[k].obj, 1));
    }
    for (s32 l = 0; l < 8; l++) {
        if (GradeFilter_IsUsed(t2[l].obj)) CAx589(self, t2[l].f, GradeFilter_GetValue(t2[l].obj, 0), GradeFilter_GetValue(t2[l].obj, 1));
    }
    for (s32 m = 0; m < 2; m++) {
        if (fn_1_2E4E4(t3[m].obj)) CAx589(self, t3[m].f, fn_1_2E4C8(t3[m].obj, 0), 0);
    }
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#undef CAx589
#undef D0x589
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma function_align reset
#undef CA
#undef D0
#pragma cplusplus reset

void RookieFilter_Clear(void *arg0) {
    ((u8 *)arg0)[4] = 0;
    ((s32 *)arg0)[0] = 0;
}

void RookieFilter_SetValue(void *arg0, s32 arg1, u8 arg2) {
    ((s32 *)arg0)[0] = arg1;
    ((u8 *)arg0)[4] = arg2;
}

s32 RookieFilter_GetValue(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

u8 RookieFilter_IsUsed(void *arg0) {
    return ((u8 *)arg0)[4];
}

void *PlayerSearch_InitBase(void *arg0) {
    ((PlayerSearch *)arg0)->vtable = ((u8 *)lbl_1_data_14C838);
    PlayerScoreList_Create((u8 *)&((PlayerSearch *)arg0)->unk4);
    SearchConditionList_Create(((PlayerSearch *)arg0)->obj524);
    NumberMap_Create(((PlayerSearch *)arg0)->obj1244);
    return arg0;
}

typedef struct SearchConditionList {
    /* 0000 */ void *vtable;
    /* 0004 */ s32 count;
    /* 0008 */ s32 blockCount;
    /* 000C */ s32 lastCount;
    /* 0010 */ u8 firstBlock[0x4];
    /* 0014 */ void *unk14;
    /* 0018 */ void *lastBlock;
    /* 001C */ u8 pad1C[0xCF0];
    /* 0D0C */ u8 objD0C[0x10];
    /* 0D1C */ void *unkD1C;
} SearchConditionList;
void *SearchConditionList_Create(void *arg0) {
    ((SearchConditionList *)arg0)->unkD1C = ((u8 *)lbl_1_data_14C850);
    SearchConditionList_Init(arg0);
    return arg0;
}

void *SearchConditionList_DestroyBase(void *, int);
void *SearchConditionList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        SearchConditionList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *PlayerSearch_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        NumberMap_Destroy(((PlayerSearch *)arg0)->obj1244, -1);
        SearchConditionList_Destroy(((PlayerSearch *)arg0)->obj524, -1);
        PlayerScoreList_Destroy((u8 *)&((PlayerSearch *)arg0)->unk4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SearchConditionList_Empty(void *);
void PlayerSearch_ClearConditions_58992C(void *arg0) {
    SearchConditionList_Empty(((PlayerSearch *)arg0)->obj524);
}

void SearchConditionList_Empty(void *arg0) {
    SearchConditionList_Clear(arg0);
}

void PlayerScoreList_Empty(void *);
void SearchConditionList_Begin(void *, u32);
void *SearchConditionListIter_Get();
void SearchConditionListIter_Next(s32 *);
void SearchConditionList_End(void *, void *);
int *NumberMapIter_Next(int *);
void NumberMap_Begin(int *, void *);
int SearchConditionListIter_NotEqual();
int NumberMapIter_GetNode();
int PlayerScoreList_GetCount();
extern void *PlayerScoreEntry_Init(void *, u16, void *);
#pragma cplusplus on
struct V589938 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); };
struct S589938;
typedef int (S589938::*Pmf589938)(u16);
struct S589938 { u8 pad[0x28]; Pmf589938 fn; };
#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void PlayerSearch_RunConditions(void *arg0) {
    u8 info[0x14];
    u8 itB[8];
    u8 endB[8];
    int itA;
    int endA;
    u16 *e;
    int found;
    ((V589938 *)arg0)->vf14();
    PlayerScoreList_Empty((u8 *)&((PlayerSearch *)arg0)->unk4);
    for (NumberMap_Begin(&itA, ((PlayerSearch *)arg0)->obj1244); NumberMap_End(&endA, ((PlayerSearch *)arg0)->obj1244), NumberMap_AreDifferent((s32 *)&itA, &endA); NumberMapIter_Next(&itA)) {
        found = 1;
        for (SearchConditionList_Begin(itB, (u32)(((PlayerSearch *)arg0)->obj524)); SearchConditionList_End(endB, ((PlayerSearch *)arg0)->obj524), SearchConditionListIter_NotEqual(itB, endB); SearchConditionListIter_Next((s32 *)itB)) {
            e = (u16 *)NumberMapIter_GetNode(&itA);
            if ((((S589938 *)SearchConditionListIter_Get(itB))->*(((S589938 *)SearchConditionListIter_Get(itB))->fn))(e[1]) == 0) {
                found = 0;
                break;
            }
        }
        if (found) {
            PlayerScoreList_Add((u8 *)&((PlayerSearch *)arg0)->unk4, PlayerScoreEntry_Init(info, ((u16 *)NumberMapIter_GetNode(&itA))[1], 0));
        }
    }
    PlayerScoreList_GetCount((u8 *)&((PlayerSearch *)arg0)->unk4);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

int SearchConditionListIter_NotEqual(void) {
    return !SearchConditionListIter_Equal();
}

typedef struct SearchConditionListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} SearchConditionListIter;
int SearchConditionListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((SearchConditionListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void PlayerScoreList_Empty(void *arg0) {
    PlayerScoreList_Clear(arg0);
}

int SearchConditionList_GetCount(int *);
void SearchConditionListIter_Init(void *arg0, s32 arg1, s32 arg2);
void SearchConditionList_Begin(void *arg0, u32 arg1) {
    SearchConditionListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchConditionListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((SearchConditionListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((SearchConditionListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *SearchConditionList_GetAt(void *, void *);
void *SearchConditionListIter_Get();
void *SearchConditionListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((SearchConditionListIter *)arg0)->unk4);
    register void *value = ((void *)((SearchConditionListIter *)base)->unk0);
    return SearchConditionList_GetAt(field, value);
}

void SearchConditionListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void SearchConditionList_End(void *arg0, void *arg1) {
    SearchConditionListIter_Init(arg0, SearchConditionList_GetSize(arg1), (s32)arg1);
}

int SearchConditionList_GetSize(int *arg0) {
    return SearchConditionList_GetCount(arg0);
}

int NumberTree_GetNextNode(int);
int *NumberMapIter_Next(int *arg0) {
    if (*arg0 != 0) {
        *arg0 = NumberTree_GetNextNode(*arg0);
    }
    return arg0;
}

s32 PlayerSearch_GetResultList(s32 arg0) {
    return arg0 + OFFSET_OF(PlayerSearch, unk4);
}

extern int PlayerScoreList_IsEmpty();
u16 PlayerSearch_GetResultId(u8 *arg0, u32 arg1) {
    u16 r = 0;
    if (PlayerScoreList_IsEmpty((u8 *)&((PlayerSearch *)arg0)->unk4)) {
        return 0;
    }
    if (arg1 < PlayerScoreList_GetCount((u8 *)&((PlayerSearch *)arg0)->vtable + OFFSET_OF(PlayerSearch, unk4))) {
        r = PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(arg0 + OFFSET_OF(PlayerSearch, unk4), arg1));
    }
    return r;
}

int PlayerScoreList_IsEmpty(void) {
    return !PlayerScoreList_GetCount();
}

void PlayerSearch_ClearConditions(void *arg0) {
    SearchConditionList_Empty(((PlayerSearch *)arg0)->obj524);
}

void PlayerSearch_RemoveCandidate(void *arg0, s16 arg1) {
    s16 v = arg1;
    if ((u16)arg1 != 0) {
        NumberMap_Erase(((PlayerSearch *)arg0)->obj1244, &v);
    }
}

s32 PlayerSearch_CountCandidates(void *arg0) {
    return NumberMap_GetCount(((PlayerSearch *)arg0)->obj1244);
}

s32 PlayerSearch_CountResults(void *arg0) {
    return PlayerScoreList_GetCount((u8 *)&((PlayerSearch *)arg0)->unk4);
}

#pragma cplusplus on
extern "C" void PlayerSearch_AddCondition(void *self, Unk589D00 *__restrict v, s32 x, s32 y) {
    Unk589D00Out out;
    Unk589D00 tmp;
    tmp.a = v->a; tmp.b = v->b; tmp.c = v->c;
    ((void (*)(void *, void *, s32, s32))SearchCondition_InitWithValues)(&out, &tmp, x, y);
    ((void (*)(void *, void *))SearchConditionList_Add)(((PlayerSearch *)self)->obj524, &out);
}
#pragma cplusplus reset

void SearchConditionList_Add(void *arg0, void *arg1) { SearchConditionList_Append(arg0, arg1); }

#pragma dont_inline on
#pragma cplusplus on
extern "C" void PlayerSearch_AddDataCondition(u8 *self, Unk589D00 *__restrict v, void *x) {
    Unk589D00Out out;
    Unk589D00 tmp;
    tmp.a = v->a; tmp.b = v->b; tmp.c = v->c;
    ((void (*)(void *, void *, void *))SearchCondition_InitWithData)(&out, &tmp, x);
    ((void (*)(void *, void *))SearchConditionList_Add)(((PlayerSearch *)self)->obj524, &out);
}
#pragma cplusplus reset
#pragma dont_inline reset
s32 NumberMap_GetCount(void *arg0) {
    return NumberTree_GetCount((char *)arg0 + 4);
}

void NumberMap_Erase(void *arg0, void *arg1) {
    s32 it;
    int end;
    s32 tmp;
    NumberMap_Find(&it, arg0, arg1);
    NumberMap_End(&end, arg0);
    if (NumberMap_AreDifferent(&it, &end)) {
        NumberMap_EraseAt(arg0, (int *)NumberMapIter_Copy_58A2B8(&tmp, &it));
    }
}

void NumberMap_Begin(int *arg0, void *arg1);
D8008_Node *NumberTree_GetFirstNode(D8008_Tree *);
void NumberMap_Begin(int *arg0, void *arg1) {
    NumberMapIter_Set(arg0, (int)NumberTree_GetFirstNode((D8008_Tree *)((char *)arg1 + 4)));
}

int NumberTree_GetNextNode(int arg0) {
    N589E0C *node = (N589E0C *)arg0;
    N589E0C *next = node->unk10;
    if (next != 0) {
        while (next->unkC != 0) {
            next = next->unkC;
        }
    } else {
        while ((next = node->unk8) != 0 && next->unk10 == node) {
            node = next;
        }
    }
    return (int)next;
}

extern void *lbl_1_data_14C85C[];
void *SearchConditionList_Init(void *);
void *SearchConditionList_InitBlock(void *);
void *SearchConditionList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14C85C);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    SearchConditionList_InitBlock(((SearchConditionList *)arg0)->firstBlock);
    return arg0;
}

int SearchConditionList_Clear(void *);
void *SearchConditionList_DestroyBlock(void *, s32);
void *SearchConditionList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((SearchConditionList *)arg0)->vtable = ((u8 *)lbl_1_data_14C85C);
        SearchConditionList_Clear(arg0);
        *(int *)(((char *)((SearchConditionList *)arg0)->lastBlock) + 4) = 0;
        *(int *)((u8 *)&((SearchConditionList *)arg0)->lastBlock) = 0;
        SearchConditionList_DestroyBlock(((SearchConditionList *)arg0)->firstBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchConditionList_Append(void *arg0, void *arg1) {
    ((void (*)(void *, void *))SearchCondition_Copy)((char *)((SearchConditionList *)arg0)->lastBlock + ((SearchConditionList *)arg0)->lastCount * 0x34 + 12, arg1);
    ((SearchConditionList *)arg0)->count += 1;
    ((SearchConditionList *)arg0)->lastCount += 1;
    if (((SearchConditionList *)arg0)->lastCount >= 0x40) {
        SearchConditionList_AddBlock(arg0);
    }
    return 1;
}

void *SearchConditionList_GetAt(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = ((SearchConditionList *)arg0)->firstBlock;
    u32 i;
    for (i = 0; i < count; i++) {
        node = *(void **)((char *)node + 4);
    }
    return (char *)node + index * 0x34 + 12;
}

int SearchConditionList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int SearchConditionList_Clear(void *arg0) {
    Vt593Dtor *p;
    *(s32 *)(((char *)((SearchConditionList *)arg0)->lastBlock) + 4) = 0;
    *(s32 *)((u8 *)&((SearchConditionList *)arg0)->lastBlock) = 0;
    p = ((Vt593Dtor *)((SearchConditionList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((SearchConditionList *)arg0)->lastBlock = ((SearchConditionList *)arg0)->firstBlock;
    ((SearchConditionList *)arg0)->unk14 = ((SearchConditionList *)arg0)->firstBlock;
    ((SearchConditionList *)arg0)->count = 0;
    ((SearchConditionList *)arg0)->blockCount = 1;
    ((SearchConditionList *)arg0)->lastCount = 0;
    return 1;
}
#pragma cplusplus reset

int SearchConditionList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0xd0c, 1);
    if (node != 0) {
        node = SearchConditionList_InitBlock(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((SearchConditionList *)arg0)->lastBlock;
    (*(void **)&((ListBlock *)node)->next) = ((SearchConditionList *)arg0)->firstBlock;
    *(void **)((char *)((SearchConditionList *)arg0)->lastBlock + 4) = node;
    ((SearchConditionList *)arg0)->lastBlock = node;
    ((SearchConditionList *)arg0)->blockCount += 1;
    ((SearchConditionList *)arg0)->lastCount = 0;
    return 1;
}

Unk58A12C SearchCondition_Copy(const Unk58A12C *s) {
    return *s;
}

void *SearchConditionList_InitBlock(void *arg0) {
    u32 *p = (u32 *)((u8 *)&((SearchConditionList *)arg0)->lastCount);
    ((SearchConditionList *)arg0)->vtable = ((u8 *)lbl_1_data_14C868);
    do {
        SearchCondition_Init(p);
        p = (u32 *)((char *)p + 0x34);
    } while ((char *)p < (char *)arg0 + OFFSET_OF(SearchConditionList, objD0C));
    *(void **)((u8 *)&((SearchConditionList *)arg0)->blockCount) = arg0;
    *(void **)((u8 *)&((SearchConditionList *)arg0)->count) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SearchConditionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel_58C90C *p;
        ((SearchConditionList *)arg0)->vtable = ((u8 *)lbl_1_data_14C868);
        p = *(VDel_58C90C **)((u8 *)&((SearchConditionList *)arg0)->count);
        if (p != 0) {
            delete p;
            *(VDel_58C90C **)((u8 *)&((SearchConditionList *)arg0)->count) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

s32 *NumberMapIter_Copy_58A2B8(s32 *arg0, s32 *arg1) { *arg0 = *arg1; return arg0; }

int NumberTree_GetCount(int* arg0) { return arg0[1]; }

D8008_Node *NumberTree_GetFirstNode(D8008_Tree *tree) {
    D8008_Node *node = tree->root;
    if (node != 0) {
        while (node->unkC != 0) {
            node = node->unkC;
        }
        return node;
    }
    return 0;
}

void NumberMap_EraseAt(u8 *, int *);
void NumberTree_Erase(void *, int);
void NumberMap_EraseAt(u8 *arg0, int *arg1)
{
    NumberTree_Erase(arg0 + 4, NumberMapIter_GetNode(arg1));
}

D8008_Node *NumberTree_GetPrevNode(D8008_Node *node);
void NumberTree_Erase(void *arg0, int arg1) {
    D8008_Tree *tree = arg0;
    D8008_Node *node = (D8008_Node *)NumberTree_Find(arg0, (void *)arg1);
    D8008_Node *succ;
    D8008_Node *parent;
    if (node == 0) {
        return;
    }
    if (node->unkC == 0 && node->unk10 == 0) {
        parent = node->unk8;
        if (parent == 0) {
            tree->root = 0;
        } else if (parent->unkC == node) {
            parent->unkC = 0;
        } else {
            parent->unk10 = 0;
        }
    } else if (node->unkC == 0 || node->unk10 == 0) {
        if (node->unkC != 0) {
            node->unkC->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unkC;
                } else {
                    parent->unk10 = node->unkC;
                }
            } else {
                tree->root = node->unkC;
                *(s32 *)((char *)tree->root + 4) = 0;
            }
        } else {
            node->unk10->unk8 = node->unk8;
            parent = node->unk8;
            if (parent != 0) {
                if (parent->unkC == node) {
                    parent->unkC = node->unk10;
                } else {
                    parent->unk10 = node->unk10;
                }
            } else {
                tree->root = node->unk10;
                *(s32 *)((char *)tree->root + 4) = 0;
            }
        }
    } else {
        succ = NumberTree_GetPrevNode(node);
        if (succ->unk8 == node) {
            succ->unk10 = node->unk10;
            succ->unk8 = node->unk8;
            node->unk10->unk8 = succ;
        } else {
            succ->unk8->unk10 = succ->unkC;
            if (succ->unkC != 0) {
                succ->unkC->unk8 = succ->unk8;
            }
            succ->unk8 = node->unk8;
            succ->unk10 = node->unk10;
            succ->unkC = node->unkC;
            node->unkC->unk8 = succ;
            node->unk10->unk8 = succ;
        }
        parent = node->unk8;
        if (parent != 0) {
            if (parent->unkC == node) {
                parent->unkC = succ;
            } else {
                parent->unk10 = succ;
            }
        } else {
            tree->root = succ;
        }
        *(s32 *)((char *)succ + 4) = *(s32 *)((char *)node + 4);
    }
    tree->unk4--;
    Memory_Delete(node);
}

D8008_Node *NumberTree_GetPrevNode(D8008_Node *node) {
    D8008_Node *p = node->unkC;
    if (p != 0) {
        while (p->unk10 != 0) p = p->unk10;
    } else {
        while ((p = node->unk8) != 0 && p->unkC == node) node = p;
    }
    return p;
}

extern void *PlayerSearch_InitBase(void *);
extern void *ClubIdList_Create(void *);
extern void *TeamMap_Create(void *);
extern u8 lbl_1_data_14C958[];
#pragma cplusplus on
extern "C" void *PlayerSearch_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    PlayerSearch_InitBase(p);
    ((PlayerSearch *)p)->vtable = lbl_1_data_14C958;
    ClubIdList_Create(((PlayerSearch *)p)->obj1254);
    TeamIdList_Create(((PlayerSearch *)p)->obj1374);
    ((PlayerSearch *)p)->unk14FC = 5;
    ((PlayerSearch *)p)->unk1510 = 0x2C;
    ((PlayerSearch *)p)->unk1514 = 0x92;
    ((PlayerSearch *)p)->unk1518 = 3;
    ((PlayerSearch *)p)->unk151C = 2;
    ((PlayerSearch *)p)->unk1520 = 0;
    ((PlayerSearch *)p)->unk1524 = 0;
    ((PlayerSearch *)p)->unk1528 = 0;
    NumberMap_Create(((PlayerSearch *)p)->obj152C);
    TeamMap_Create(((PlayerSearch *)p)->obj153C);
    ((PlayerSearch *)p)->obj154C[0] = 0;
    ((PlayerSearch *)p)->obj154D[0] = 0;
    ((PlayerSearch *)p)->obj154E[0] = 0;
    ((PlayerSearch *)p)->obj154F[0] = 0;
    ((PlayerSearch *)p)->unk1550 = 0;
    ((PlayerSearch *)p)->unk1551 = 1;
    ((PlayerSearch *)p)->unk1552 = 1;
    for (i = 0; i < 26; i++) {
        ((PlayerSearch *)p)->unk1494[i] = 14;
    }
    for (i = 0; i < 4; i++) {
        *(s32 *)((u8 *)&((PlayerSearch *)p)->unk1500 + i * 4) = 5;
    }
    ((V58C344 *)p)->vf0C();
    return p;
}
#pragma cplusplus reset

void *ClubIdList_Init(void *);
extern u8 lbl_1_data_14C980[12];
void *ClubIdList_Create(void *arg0) {
    ((ClubIdList *)arg0)->unk11C = (u32)lbl_1_data_14C980;
    ClubIdList_Init(arg0);
    return arg0;
}

void *ClubIdList_Destroy(void *, int);
void *ClubIdList_DestroyOuter(register void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ClubIdList_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *PlayerSearch_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        TeamMap_Destroy(((PlayerSearch *)arg0)->obj153C, -1);
        NumberMap_Destroy(((PlayerSearch *)arg0)->obj152C, -1);
        TeamIdList_Destroy(((PlayerSearch *)arg0)->obj1374, -1);
        ClubIdList_DestroyOuter(((PlayerSearch *)arg0)->obj1254, -1);
        PlayerSearch_DestroyBase(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void PlayerSearch_CollectPlayers(u8 *);
void *lbl_1_data_14C818[8] = {
    0, 0, (void *)PlayerSearch_ApplyFiltered, (void *)PlayerSearch_ClearFilters, (void *)PlayerSearch_DestroyFiltered, (void *)PlayerSearch_AddFilterConditions, (void *)PlayerSearch_CollectPlayers,
    (void *)PlayerSearch_Reset
};
void *lbl_1_data_14C838[6] = {
    0, 0, (void *)PlayerSearch_RunConditions, (void *)PlayerSearch_ClearConditions, (void *)PlayerSearch_DestroyBase, (void *)PlayerSearch_ClearConditions_58992C
};
void *lbl_1_data_14C850[3] = { 0, 0, (void *)SearchConditionList_Destroy };
void *lbl_1_data_14C85C[3] = { 0, 0, (void *)SearchConditionList_DestroyBase };
void *lbl_1_data_14C868[4] = { 0, 0, (void *)SearchConditionList_DestroyBlock, 0 };
