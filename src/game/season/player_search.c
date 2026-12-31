/* Functions from 0x0058801C to 0x00594014 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern void PlayerSearch_FillFromTeam(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5);
extern void PlayerSearch_FillFromLeagueModeTeam(void *arg0, void *arg1, void *arg2, void *arg3);
extern void PlayerRanking_IsQualified(void);
extern s32 PlayerRanking_IsPitchingStat(void *arg0);
#pragma cplusplus on
struct VDel592E6C { virtual void vf08(s32 arg); };
#pragma cplusplus reset
typedef struct VDel592E6C VDel592E6C;
extern u8 lbl_1_data_14CC70[88];
extern s32 lbl_1_data_14CCC8[2];
extern s32 lbl_1_data_14CCD0[2];
extern s32 lbl_1_data_14CCD8[2];
extern s32 lbl_1_data_14CCE0[2];
extern void *Pane_Destroy(void *, int);
void fn_1_2E0D8(void *arg0, s32 arg1, u8 arg2);
extern void *PlayerScoreList_Add();
extern void *PlayerFilter_Get(void);
extern int Match_IsLeagueMode(void);
extern void PlayerSearch_FillFromScope(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9);
int PlayerScoreListIter_NotEqual();
void PlayerRanking_CopyPlayers(void *, void *);
void PlayerScoreList_Begin(void *, u32);
void *PlayerScoreListIter_Get();
void PlayerScoreListIter_Next(s32 *);
void PlayerScoreList_End(void *, void *);
typedef struct { u8 pad[0xC]; int (*f0C)(void); } VT58E374;
typedef struct { VT58E374 *vt; } Obj58E374;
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
typedef struct W5881CC {
    u8 pad[0x174];
    S5881CC s;
} W5881CC;
typedef struct R588030 {
    S5881CC r[3];
    u8 pad[4];
} R588030;
typedef struct T588030 {
    R588030 rows[44];
    u8 pad[0x158C - 44 * 0x7C];
} T588030;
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
typedef struct S5885C8 {
    u16 a[10];
    u8 b0;
    u8 b1;
    u16 pad;
    u32 c;
    u16 d0;
    u16 d1;
    u8 g0;
    u8 g1;
    u8 g2;
    u32 e;
    u8 h;
} S5885C8;
#pragma pack(pop)
#pragma pack(push, 2)
typedef struct S588030 {
    u16 a[10];
    u8 b0;
    u8 b1;
    u32 c;
    u16 d0;
    u16 d1;
    u32 e;
    u16 f;
} S588030;
#pragma pack(pop)
extern void *PlayerSearch_Create(void *);
extern void *PlayerSearchFilters_Init(void *);
void RookieFilter_Clear(void *arg0);
void RookieFilter_SetValue(void *, s32, u8);
extern unsigned int PerformanceScore_CalcPoints(unsigned int, unsigned int, unsigned int, unsigned int);
extern s32 LastSeason_GetHits(s32);
extern s32 LastSeason_GetHomeRuns(s32);
extern s32 LastSeason_GetRunsBattedIn(s32);
extern s32 LastSeason_GetAverage(s32);
extern void *LeagueBests_Init(void *);
extern s32 LeagueBests_Copy(u32 *, u32 *);
extern int ClubIdList_Clear(void *);
extern int TeamIdStore_Clear(void *);
extern void *NumberMap_Assign(u8 *, void *);
extern void PlayerSearch_FillFromLeagueModeScope(void *, s32, void *, void *, void *, s32);
void TeamMap_Clear(void *);
#pragma cplusplus on
class VObj58B {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset
typedef struct VT5890EC { u8 pad0[0xC]; void (*f0C)(void *); } VT5890EC;
typedef struct Obj5890EC { VT5890EC *vt; } Obj5890EC;
typedef struct { u32 a, b, c; } Unk58D2C0;
typedef struct { s32 a, b, c; } Unk589D00;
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
void *SearchCondition_InitWithData();
void NumberMap_Find(s32 *, void *, void *);
void NumberMap_End(int *, void *);
int NumberMap_AreDifferent(s32 *, int *);
void NumberMap_EraseAt(u8 *, int *);
extern s32 lbl_1_data_14CA2C;
extern s32 lbl_1_data_14CA20[];
void *TeamMapTree_SetPair(void *, s32 *, s32 *);
int NumberPairListPtr_Get(int *);
void *NumberPairList_Create(void *);
void NumberPairList_AddTreeNodes(void *, void *);
void NumberPairListPtr_Set(int *, int);
extern u8 lbl_1_data_14C98C[16];
extern void Memory_Delete(void *);
void NumberPairList_Clear(void *);
void *NumberPairNode_Destroy(void *, int);
extern void *PlayerScoreList_GetEntry();
void PlayerScoreList_Last(void *arg0, void *arg1);
s32 PlayerRanking_IsRanked(u8 *arg0, s32 arg1);
void PlayerScoreEntry_SetScore(void *arg0, s32 arg1);
void ClubIdListIter_Init(void *, s32, s32);
void PlayerScoreListIter_Init(void *, s32, s32);
void *Season_GetMode(void);
u32 LeagueBests_CalcBatterScore(void *, s32, s32);
void LeagueBests_Fill(void *, s32);
extern void *Memory_New(u32);
void *PerformanceScore_Init(void *);
extern void *memset(void *, int, unsigned long);
extern void SeasonAnimatedPicture_Destroy(void *, int);
extern void *Picture_AddEmpty(void *);
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
extern void StretchBar_Layout(void *, f32);
extern u8 lbl_1_data_14CD24[];
extern void *lbl_1_data_14C868[];
void SearchCondition_Init(u32 *);
void SearchCondition_InitWithValues();
extern const f32 lbl_1_rodata_3BF58;
extern f32 lbl_1_rodata_3BF5C;
typedef struct { s32 a, b, c; } Words3_593C50;
extern Words3_593C50 lbl_1_data_14CD00;
#pragma cplusplus on
class VObj_591BB8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual int vf50(void *); virtual void *vf54(void *);
};
struct V593C50A { virtual void vf08(); virtual void vf0C(int, f32); virtual int vf10(); };
extern "C" void SeasonAnimatedPicture_UpdateIdle(void *);
extern "C" V593C50A *SeasonAnimatedPicture_GetTimer(void *);
extern "C" V593C50A *SeasonAnimatedPicture_GetFader(void *);
extern "C" s32 __cvt_fp2unsigned(f32);
extern "C" const f32 lbl_1_rodata_3BF68;
extern "C" const f32 lbl_1_rodata_3BF74;
extern "C" int Roster_FindPlayerSlotIndex(void *arg0);
extern "C" void *Roster_GetPlayerSlot(void *arg0);
class Vt593Dtor {
public:
    virtual void vf08(s32);
};
class VDel_58C90C {
public:
    virtual ~VDel_58C90C();
};
struct Node_58C594 {
    virtual void vf08(int);
    Node_58C594 *next;
    Node_58C594 *prev;
};
class Vt593Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class VObj_58F5E8 {
public:
    virtual void vf08();
    virtual void vf0C();
};
class VObj_588814 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
};
class VObj_58F6EC {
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
    virtual s32 vf30(s32);
};
class VObj_58BF90 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
extern "C" void *PlayerTable_GetById(void *);
class VObj_58D3E0 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(void *);
};
class VObj_5908F0 {
public:
    virtual void vf08();
    virtual u32 vf0C();
};
class VObj_592F70 {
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
};
extern "C" void Pane_Draw(void);
extern "C" void Pane_Create(void *);
extern "C" void Screen_AttachNode(void *, void *);
#pragma cplusplus reset
extern u8 lbl_1_data_14CC70[];
extern u8 lbl_1_rodata_3BF28[16];
extern int PlayerTable_CanPlayInfield();
extern int PlayerTable_CanPlayOutfield();
extern int PlayerTable_CanPlayPosition();
void *PlayerTable_GetLastName(void *);
extern void *gPerformanceScore[];
u8 PlayerTable_GetRunSpeed(void *);
u8 PlayerTable_GetPower(void *);
u8 PlayerTable_GetContact(void *);
u8 PlayerTable_GetTrajectory(void *);
int Ability_IsLetterInRange(int, int, int, int);
void *SearchConditionList_Create(void *);
extern void *lbl_1_data_14C838[];
extern void PlayerScoreList_Create(void *);
extern void NumberMap_Create(void *);
u8 PlayerTable_GetStamina(void *);
u8 PlayerTable_GetControl(void *);
u8 PlayerTable_GetMainPosition(void *);
extern s32 PlayerScoreEntry_GetTieBreak(void *);
extern s32 PlayerScoreEntry_CompareDescending(void *, void *);
extern s32 PlayerScoreEntry_CompareAscending(void *, void *);
extern s32 PlayerScoreEntry_CompareByPosition(void *, void *);
extern s32 PlayerScoreEntry_ComparePitchersLast(void *, void *);
extern s32 PlayerScoreEntry_SortArray();
extern u16 PlayerScoreEntry_GetPlayerId(void *);
extern u8 lbl_1_data_14C9EC[12];
extern void *Memory_NewInHeap(s32, s32);
void NumberPairListIter_Set(int *, int);
void ClubIdList_InitBlock(void *);
void *PlayerList_CreateEntry(void *, void *);
typedef struct { u16 a; u16 b; } U16Pair_58C;
void PlayerList_AddEntry(void *, const U16Pair_58C *);
extern void *lbl_1_data_14C850[];
void *SearchConditionList_Init(void *);
void NumberMap_Destroy(void *, int);
void PlayerScoreList_Destroy(void *, int);
typedef struct UnkBits_1_3A0 {
    u32 unk0;
    u32 unk4_0 : 12;
    u32 unk4_12 : 1;
    u32 unk4_13 : 15;
    u32 unk4_28 : 1;
    u32 unk4_29 : 3;
} UnkBits_1_3A0;
extern void Roster_SetSlotPitcherRole(void*, s32);
extern void Roster_SetSlotPinchHitter(UnkBits_1_3A0 *arg0, u32 arg1);
extern void Roster_SetSlotPinchRunner(void *arg0, s32 arg1);
extern void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
extern void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);

typedef struct UnkBits_1_120 {
    u32 unk0_0 : 13;
    u32 unk0_13 : 1;
    u32 unk0_14 : 18;
    u32 unk4_0 : 15;
    u32 unk4_15 : 1;
    u32 unk4_16 : 16;
} UnkBits_1_120;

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


extern void TeamMapTree_Clear(void *);
void TeamMapTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node);
extern void NumberMap_Clear(void *);
void *NumberTree_Insert(void *, void *, void *);
void NumberPairList_CreateFromMap(void *, void *);
void *NumberPairListPtr_GetList(void *);
void *NumberPairListIter_Get(void *);
void *NumberPairListIter_Next(void *);
#pragma cplusplus on
struct V58C344 { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
#pragma cplusplus reset
void *NumberPairListPtr_Destroy(void *, int);
int NumberPairListIter_NotEqual(void *, void *);
void NumberPairList_End(void *, void *);
void NumberPairList_Begin(void *, void *);
D8008_Node *TeamMapTree_Find(D8008_Tree *tree, void *key);
extern void *PlayerSearch_Destroy(void*, int);
extern void PlayerSearch_RunConditions(void *);
extern void *TeamMap_Destroy(void *, int);
void *ClubIdList_DestroyOuter(void *, int);
extern void *TeamIdList_Destroy(void *, int);
extern void Memory_Delete(void*);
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

void SeasonFeats_SetBattingFeat(s32 arg0, s32 arg1, s32 arg2, S58837C *__restrict arg3) {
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

u8 *SeasonFeats_GetBattingFeat(s32 arg0, s32 arg1, s32 arg2) {
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x26C + arg1 * 0x88 + arg2 * 0x2C;
}

void SeasonFeats_SetBattingFeatCount(s32 arg0, s32 arg1, u8 arg2) {
    (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0x2F0] = arg2;
}

void SeasonFeats_AddBattingFeatCount(s32 arg0, s32 arg1) {
    R58837C *p = &((T58837C *)gSeasonFeats)[arg0 == 2 ? 0 : arg0].rows[arg1];
    u8 v = p->n;
    p->n = v < 0xFF ? v + 1 : 0xFF;
}

u8 SeasonFeats_GetBattingFeatCount(s32 arg0, s32 arg1) {
    return (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0x2F0];
}

void *SeasonFeats_ClearBattingFeatRow(s32 arg0, s32 arg1) {
    return memset(gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0x26C + arg1 * 0x88, 0, 0x88);
}

void SeasonFeats_SetPitchingFeat(s32 arg0, s32 arg1, s32 arg2, S58837C *__restrict arg3) {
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

u8 *SeasonFeats_GetPitchingFeat(s32 arg0, s32 arg1, s32 arg2) {
    return gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + 0xE1C + arg1 * 0x88 + arg2 * 0x2C;
}

void SeasonFeats_SetPitchingFeatCount(s32 arg0, s32 arg1, u8 arg2) {
    (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0xEA0] = arg2;
}

void SeasonFeats_AddPitchingFeatCount(s32 arg0, s32 arg1) {
    s32 a = arg0 == 2 ? 0 : arg0;
    u8 *p = gSeasonFeats + a * 0x158C;
    u8 v = p[arg1 * 0x88 + 0xEA0];
    p[arg1 * 0x88 + 0xEA0] = v < 0xFF ? v + 1 : 0xFF;
}

u8 SeasonFeats_GetPitchingFeatCount(s32 arg0, s32 arg1) {
    return (gSeasonFeats + (arg0 == 2 ? 0 : arg0) * 0x158C + arg1 * 0x88)[0xEA0];
}

void SeasonFeats_ClearPitchingFeatRow(s32 arg0, s32 arg1) {
    s32 idx = arg0 & ~-(arg0 == 2);
    u8 *p = gSeasonFeats + idx * 0x158C;
    memset(p + 0xE1C + arg1 * 0x88, 0, 0x88);
}

#pragma cplusplus on
extern "C" void *PlayerSearch_CreateFiltered(void *arg0) {
    PlayerSearch_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14C818);
    PlayerSearchFilters_Init((u8 *)arg0 + 0x1554);
    memset((u8 *)arg0 + 0x1ABC, 0, 2);
    ((VObj_588814 *)arg0)->vf1C();
    return arg0;
}

void *PlayerSearchFilters_Init(void *arg0) {
    extern void fn_1_2E088(void *);
    extern void PositionFilter_Clear(void *);
    extern void RangeFilter_Clear(void *);
    extern void ShortNameFilter_Clear(void *);
    extern void LongNameFilter_Clear(void *);
    extern void GradeFilter_Clear(void *);
    extern void fn_1_2E460(void *);
    extern void fn_1_2E4EC(void *);
    extern void AbilityFilter_Clear(void *);
    u8 *p = (u8 *)arg0;
    u8 *q;
    u8 *r;
    RookieFilter_Clear(arg0);
    fn_1_2E088(p + 0x8);
    PositionFilter_Clear(p + 0x10);
    RangeFilter_Clear(p + 0x18);
    RangeFilter_Clear(p + 0x24);
    RangeFilter_Clear(p + 0x30);
    RangeFilter_Clear(p + 0x3C);
    ShortNameFilter_Clear(p + 0x48);
    LongNameFilter_Clear(p + 0x5E);
    LongNameFilter_Clear(p + 0x7C);
    RangeFilter_Clear(p + 0x9C);
    GradeFilter_Clear(p + 0xA8);
    GradeFilter_Clear(p + 0xB4);
    GradeFilter_Clear(p + 0xC0);
    GradeFilter_Clear(p + 0xCC);
    GradeFilter_Clear(p + 0xD8);
    GradeFilter_Clear(p + 0xE4);
    fn_1_2E460(p + 0xF0);
    RangeFilter_Clear(p + 0xF4);
    GradeFilter_Clear(p + 0x100);
    GradeFilter_Clear(p + 0x10C);
    fn_1_2E460(p + 0x118);
    fn_1_2E460(p + 0x11A);
    fn_1_2E460(p + 0x11C);
    q = p + 0x120;
    r = p + 0x140;
    do {
        fn_1_2E4EC(q);
        q += 8;
    } while (q < r);
    q = p + 0x568;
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
extern void GradeFilter_SetPair();
void PlayerSearch_ClearFilters(u8 *self) {
    void PlayerSearch_ResetFilters(void *arg0);
    void fn_1_2E53C(void *, s32, u8);
    void AbilityFilter_SetValue(void *, s32, u8);
    void fn_1_2E4B0(void *arg0, s32 arg1, u8 arg2);
    void LongNameFilter_SetFrom(void *arg0, s32 arg1, u8 arg2);
    void ShortNameFilter_SetFrom(void *arg0, s32 arg1, u8 arg2);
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
    a[0] = self + 0x156C;
    a[1] = self + 0x1578;
    a[2] = self + 0x1584;
    a[3] = self + 0x15F0;
    a[4] = self + 0x1648;
    a[5] = self + 0x1590;
    b[0] = self + 0x15FC;
    b[1] = self + 0x1608;
    b[2] = self + 0x1614;
    b[3] = self + 0x1620;
    b[4] = self + 0x162C;
    b[5] = self + 0x1638;
    b[6] = self + 0x1654;
    b[7] = self + 0x1660;
    c[0] = self + 0x166C;
    c[1] = self + 0x166E;
    for (i = 0; i < 6; i++) ((s32 (*)())RangeFilter_SetPair)(a[i], 0, 0, 0);
    for (j = 0; j < 8; j++) ((void (*)(void *, s32, s32, s32))GradeFilter_SetPair)(b[j], 6, 6, 0);
    for (k = 0; k < 2; k++) ((s32 (*)())fn_1_2E4B0)(c[k], 0, 0);
    RookieFilter_SetValue(self + 0x1554, 2, 0);
    fn_1_2E0D8(self + 0x155C, 0x18, 0);
    ((s32 (*)())PositionFilter_SetValue)(self + 0x1564, 0xE, 0);
    ((s32 (*)())fn_1_2E4B0)(self + 0x1644, 3, 0);
    ((s32 (*)())fn_1_2E4B0)(self + 0x1670, 3, 0);
    for (l = 0; l < 0x85; l++) ((s32 (*)())AbilityFilter_SetValue)(self + 0x1694 + l * 8, 0, 0);
    memset(self + 0x1ABC, 0, 2);
    for (m = 0; m < 4; m++) ((s32 (*)())fn_1_2E53C)(self + 0x1674 + m * 8, m, 0);
    memset(buf0, 0, 0x14);
    ((s32 (*)())ShortNameFilter_SetFrom)(self + 0x159C, (s32)buf0, 0);
    memset(buf1, 0, 0x1C);
    ((s32 (*)())LongNameFilter_SetFrom)(self + 0x15B2, (s32)buf1, 0);
    memset(buf2, 0, 0x1C);
    ((s32 (*)())LongNameFilter_SetFrom)(self + 0x15D0, (s32)buf2, 0);
}
#pragma use_lmw_stmw reset


void PlayerSearch_Apply(void *);
void PlayerSearch_ApplyFiltered(void *arg0) { PlayerSearch_Apply(arg0); }

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);
void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3);

void PlayerSearch_SetRookieFilter(u8 *arg0, s32 arg1) { RookieFilter_SetValue(arg0 + 0x1554, arg1, 1); }

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }
/* Leaves on a list of players only those between two ages. */
void PlayerList_FilterByAge(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0x3C);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0x3C);
    RangeFilter_SetPair(arg0 + 0x1590, arg1, arg2, 1);
}

int Math_LimitTop(int a, int b);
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

void fn_1_2E0D8(void *arg0, s32 arg1, u8 arg2);
void PositionFilter_SetValue(void *arg0, s32 arg1, u8 arg2);
void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3);
void PlayerSearch_SetPositionFilter(u8 *arg0, s32 arg1) {
    PositionFilter_SetValue(arg0 + 0x1564, arg1, 1);
}

void PlayerSearch_SetSalaryRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0xF423F);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0xF423F);
    RangeFilter_SetPair(arg0 + 0x156C, arg1, arg2, 1);
}

void PlayerSearch_SetContractYearsRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0xA);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0xA);
    RangeFilter_SetPair(arg0 + 0x1578, arg1, arg2, 1);
}

void PlayerSearch_SetYearsWithTeamRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 0xA);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 0xA);
    RangeFilter_SetPair(arg0 + 0x1584, arg1, arg2, 1);
}

extern void ShortNameFilter_SetFrom(void *arg0, s32 arg1, u8 arg2);
extern void LongNameFilter_SetFrom(void *arg0, s32 arg1, u8 arg2);
void PlayerSearch_SetSavedNameFilter(u8 *arg0, s32 arg1) {
    ShortNameFilter_SetFrom(arg0 + 0x159C, arg1, 1);
}

void PlayerSearch_SetLastNameFilter(u8 *arg0, s32 arg1) {
    LongNameFilter_SetFrom(arg0 + 0x15B2, arg1, 1);
}

void PlayerSearch_SetFirstNameFilter(u8 *arg0, s32 arg1) {
    LongNameFilter_SetFrom(arg0 + 0x15D0, arg1, 1);
}

void PlayerSearch_SetTrajectoryRange(u8 *arg0, s32 arg1, s32 arg2) {
    arg1 = Math_ClampIntInRange_588CC0(arg1, 0, 3);
    arg2 = Math_ClampIntInRange_588CC0(arg2, 0, 3);
    RangeFilter_SetPair(arg0 + 0x15F0, arg1, arg2, 1);
}

void PlayerSearch_SetContactRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x15FC, arg1, arg2, 1);
}

void PlayerSearch_SetPowerRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x1608, arg1, arg2, 1);
}

void PlayerSearch_SetRunSpeedRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x1614, arg1, arg2, 1);
}

void PlayerSearch_SetArmStrengthRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x1620, arg1, arg2, 1);
}

void fn_1_2E4B0(void *arg0, s32 arg1, u8 arg2);
s32 Math_ClampU8InRange(s32 arg0, u8 arg1, u8 arg2);
u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b);
s32 Math_GetLargerU8(s32 a, s32 b);
s32 fn_1_6057B8(void);
s32 Pitch_KmhToMph(s32);
void PlayerSearch_SetFieldingRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x162C, arg1, arg2, 1);
}

void PlayerSearch_SetErrorResistanceRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x1638, arg1, arg2, 1);
}

void PlayerSearch_SetBattingSideFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(arg0 + 0x1644, arg1, 1);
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
    RangeFilter_SetPair(arg0 + 0x1648, arg1, arg2, 1);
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
    GradeFilter_SetPair(arg0 + 0x1654, arg1, arg2, 1);
}

void PlayerSearch_SetStaminaRange(u8 *arg0, s32 arg1, s32 arg2) {
    GradeFilter_SetPair(arg0 + 0x1660, arg1, arg2, 1);
}

void PlayerSearch_SetPitchFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(arg0 + 0x166C, arg1, 1);
}

void PlayerSearch_SetSecondPitchFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(arg0 + 0x166E, arg1, 1);
}

void PlayerSearch_SetThrowingHandFilter(u8 *arg0, s32 arg1) {
    fn_1_2E4B0(arg0 + 0x1670, arg1, 1);
}

void PlayerSearch_SetAbilityFilter(u8 *arg0, s32 arg1, s32 arg2) {
    extern void AbilityFilter_SetValue(void *, s32, u8);
    AbilityFilter_SetValue(arg0 + arg1 * 8 + 0x1694, arg2, 1);
}

void PlayerSearch_AddPitcherTypeFilter(u8 *arg0, s32 arg1) {
    extern void fn_1_2E53C(void *, s32, u8);
    fn_1_2E53C(arg0 + arg1 * 8 + 0x1674, arg1, 1);
}

u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b);
s32 Math_GetLargerU8(s32 a, s32 b);
#pragma cplusplus on
class Cls5890EC { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); };
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void PlayerSearch_Reset(Cls5890EC *arg0) {
    NumberMap_Clear((u8 *)arg0 + 0x1244);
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
struct E589130 { Pmf589130 f; void *obj; };
struct B14589130 { u8 d[0x14]; };
struct B1C589130 { u8 d[0x1C]; };
struct B28589130 { u8 d[0x28]; };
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
        {{ 0, -1, fn_1_58D778 }, p + 0x156C}, {{ 0, -1, fn_1_58D7CC }, p + 0x1578}, {{ 0, -1, fn_1_58D820 }, p + 0x1584},
        {{ 0, -1, SearchCondition_IsTrajectoryInRange }, p + 0x15F0}, {{ 0, -1, SearchCondition_IsPitchSpeedInRange }, p + 0x1648}, {{ 0, -1, fn_1_58D3E0 }, p + 0x1590} };
    E589130x t2[8] = {
        {{ 0, -1, SearchCondition_IsContactInRange }, p + 0x15FC}, {{ 0, -1, SearchCondition_IsPowerInRange }, p + 0x1608}, {{ 0, -1, SearchCondition_IsRunSpeedInRange }, p + 0x1614},
        {{ 0, -1, SearchCondition_IsArmStrengthInRange }, p + 0x1620}, {{ 0, -1, SearchCondition_IsFieldingInRange }, p + 0x162C}, {{ 0, -1, SearchCondition_IsErrorResistanceInRange }, p + 0x1638},
        {{ 0, -1, SearchCondition_IsControlInRange }, p + 0x1654}, {{ 0, -1, SearchCondition_IsStaminaInRange }, p + 0x1660} };
    E589130x t3[2] = { {{ 0, -1, SearchCondition_HasPitch }, p + 0x166C}, {{ 0, -1, SearchCondition_HasPitch_58DD84 }, p + 0x166E} };
    if (ShortNameFilter_IsUsed(p + 0x159C)) {
        B14589130x a; ShortNameFilter_CopyTo(p + 0x159C, &a);
        B28589130x b; memset(&b, 0, 0x28); memcpy(&b, &a, 0x14);
        D0x589(self, step58D89C, &b);
    }
    if (LongNameFilter_IsUsed(p + 0x15B2)) {
        B1C589130x a; LongNameFilter_CopyTo(p + 0x15B2, &a);
        B28589130x b; memset(&b, 0, 0x28); memcpy(&b, &a, 0x1C);
        D0x589(self, step58D928, &b);
    }
    if (LongNameFilter_IsUsed(p + 0x15D0)) {
        B1C589130x a; LongNameFilter_CopyTo(p + 0x15D0, &a);
        B28589130x b; memset(&b, 0, 0x28); memcpy(&b, &a, 0x1C);
        D0x589(self, step58D9B4, &b);
    }
    if (((int (*)(void *))RookieFilter_IsUsed)(p + 0x1554)) CAx589(self, step58D364, RookieFilter_GetValue((s32 *)(p + 0x1554), 0), 0);
    if (fn_1_2E114(p + 0x155C)) CAx589(self, step58D458, fn_1_2E0F4(p + 0x155C, 0), 0);
    if (PositionFilter_IsUsed(p + 0x1564)) CAx589(self, step58D57C, PositionFilter_GetValue(p + 0x1564, 0), 0);
    for (u32 i = 0; i < 0x85; i++) {
        void *q = p + 0x1694 + i * 8;
        if (AbilityFilter_IsUsed(q)) CAx589(self, step58D5C8, i, AbilityFilter_GetValue(q, 0));
    }
    if (p[0x1ABC]) CAx589(self, step58D660, 0, 0);
    if (p[0x1ABD]) CAx589(self, step58D6EC, 0, 0);
    for (s32 j = 0; j < 4; j++) {
        void *q = p + 0x1674 + j * 8;
        if (fn_1_2E578(q)) CAx589(self, step58DE8C, fn_1_2E558(q, 0), 0);
    }
    if (fn_1_2E4E4(p + 0x1644)) CAx589(self, step58DC2C, fn_1_2E4C8(p + 0x1644, 0), 0);
    if (fn_1_2E4E4(p + 0x1670)) CAx589(self, step58DD98, fn_1_2E4C8(p + 0x1670, 0), 0);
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
    *(void **)arg0 = ((u8 *)lbl_1_data_14C838);
    PlayerScoreList_Create((u8 *)arg0 + 4);
    SearchConditionList_Create((u8 *)arg0 + 0x524);
    NumberMap_Create((u8 *)arg0 + 0x1244);
    return arg0;
}

void *SearchConditionList_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0xD1C) = ((u8 *)lbl_1_data_14C850);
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
        NumberMap_Destroy((u8 *)arg0 + 0x1244, -1);
        SearchConditionList_Destroy((u8 *)arg0 + 0x524, -1);
        PlayerScoreList_Destroy((u8 *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_14C850[];
void SearchConditionList_Empty(void *);
void NumberMap_Destroy(void *, int);
void PlayerScoreList_Destroy(void *, int);
void PlayerSearch_ClearConditions_58992C(void *arg0) {
    SearchConditionList_Empty((u8 *)arg0 + 0x524);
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
struct T589938 { void *vt; u8 list[0x520]; u8 set[0xD20]; u8 map[1]; };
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
    PlayerScoreList_Empty((u8 *)arg0 + 4);
    for (NumberMap_Begin(&itA, (u8 *)arg0 + 0x1244); NumberMap_End(&endA, (u8 *)arg0 + 0x1244), NumberMap_AreDifferent((s32 *)&itA, &endA); NumberMapIter_Next(&itA)) {
        found = 1;
        for (SearchConditionList_Begin(itB, (u32)((u8 *)arg0 + 0x524)); SearchConditionList_End(endB, (u8 *)arg0 + 0x524), SearchConditionListIter_NotEqual(itB, endB); SearchConditionListIter_Next((s32 *)itB)) {
            e = (u16 *)NumberMapIter_GetNode(&itA);
            if ((((S589938 *)SearchConditionListIter_Get(itB))->*(((S589938 *)SearchConditionListIter_Get(itB))->fn))(e[1]) == 0) {
                found = 0;
                break;
            }
        }
        if (found) {
            PlayerScoreList_Add((u8 *)arg0 + 4, PlayerScoreEntry_Init(info, ((u16 *)NumberMapIter_GetNode(&itA))[1], 0));
        }
    }
    PlayerScoreList_GetCount((u8 *)arg0 + 4);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

int SearchConditionListIter_NotEqual(void) {
    return !SearchConditionListIter_Equal();
}

int SearchConditionListIter_Equal(void *arg0, void *arg1) {
    u32 first = *(u32 *)((u8 *)arg0 + 4);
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

int PlayerScoreList_Clear(void *);
int SearchConditionList_GetCount(int *);
void SearchConditionListIter_Init(void *arg0, s32 arg1, s32 arg2);
void SearchConditionList_Begin(void *arg0, u32 arg1) {
    SearchConditionListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void SearchConditionListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}
#pragma dont_inline reset

extern void *SearchConditionList_GetAt(void *, void *);
void *SearchConditionListIter_Get();
void *SearchConditionListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = *(void **)((u8 *)arg0 + 4);
    register void *value = *(void **)base;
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
    return arg0 + 4;
}

extern int PlayerScoreList_IsEmpty();
u16 PlayerSearch_GetResultId(u8 *arg0, u32 arg1) {
    u16 r = 0;
    if (PlayerScoreList_IsEmpty(arg0 + 4)) {
        return 0;
    }
    if (arg1 < PlayerScoreList_GetCount(arg0 + 4)) {
        r = PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(arg0 + 4, arg1));
    }
    return r;
}

int PlayerScoreList_IsEmpty(void) {
    return !PlayerScoreList_GetCount();
}

void PlayerSearch_ClearConditions(void *arg0) {
    SearchConditionList_Empty((u8 *)arg0 + 0x524);
}

void PlayerSearch_RemoveCandidate(void *arg0, s16 arg1) {
    s16 v = arg1;
    if ((u16)arg1 != 0) {
        NumberMap_Erase((char *)arg0 + 0x1244, &v);
    }
}

s32 PlayerSearch_CountCandidates(void *arg0) {
    return NumberMap_GetCount((char *)arg0 + 0x1244);
}

s32 PlayerSearch_CountResults(void *arg0) {
    return PlayerScoreList_GetCount((char *)arg0 + 4);
}

#pragma cplusplus on
extern "C" void PlayerSearch_AddCondition(void *self, Unk589D00 *__restrict v, s32 x, s32 y) {
    Unk589D00Out out;
    Unk589D00 tmp;
    tmp.a = v->a; tmp.b = v->b; tmp.c = v->c;
    ((void (*)(void *, void *, s32, s32))SearchCondition_InitWithValues)(&out, &tmp, x, y);
    ((void (*)(void *, void *))SearchConditionList_Add)((char *)self + 0x524, &out);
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
    ((void (*)(void *, void *))SearchConditionList_Add)(self + 0x524, &out);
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
    SearchConditionList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int SearchConditionList_Clear(void *);
void *SearchConditionList_DestroyBlock(void *, s32);
void *SearchConditionList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14C85C);
        SearchConditionList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        SearchConditionList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int SearchConditionList_Append(void *arg0, void *arg1) {
    ((void (*)(void *, void *))SearchCondition_Copy)((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x34 + 12, arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        SearchConditionList_AddBlock(arg0);
    }
    return 1;
}

void *SearchConditionList_GetAt(void *arg0, void *arg1) {
    u32 count = (u32)arg1 >> 6;
    u32 index = (u32)arg1 & 0x3F;
    void *node = (char *)arg0 + 0x10;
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
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Vt593Dtor **)((char *)arg0 + 0x14);
    if (p != 0) {
        p->vf08(1);
    }
    *(void **)((char *)arg0 + 0x18) = (char *)arg0 + 0x10;
    *(void **)((char *)arg0 + 0x14) = (char *)arg0 + 0x10;
    *(s32 *)((char *)arg0 + 4) = 0;
    *(s32 *)((char *)arg0 + 8) = 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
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
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0x18);
    *(void **)((char *)node + 4) = (char *)arg0 + 0x10;
    *(void **)((char *)*(void **)((char *)arg0 + 0x18) + 4) = node;
    *(void **)((char *)arg0 + 0x18) = node;
    *(s32 *)((char *)arg0 + 8) += 1;
    *(s32 *)((char *)arg0 + 0xc) = 0;
    return 1;
}

Unk58A12C SearchCondition_Copy(const Unk58A12C *s) {
    return *s;
}

void *SearchConditionList_InitBlock(void *arg0) {
    u32 *p = (u32 *)((char *)arg0 + 0xc);
    *(void **)arg0 = ((u8 *)lbl_1_data_14C868);
    do {
        SearchCondition_Init(p);
        p = (u32 *)((char *)p + 0x34);
    } while ((char *)p < (char *)arg0 + 0xd0c);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *SearchConditionList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel_58C90C *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_14C868);
        p = *(VDel_58C90C **)((char *)arg0 + 4);
        if (p != 0) {
            delete p;
            *(VDel_58C90C **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on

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

extern D8008_Node *NumberTree_Find(void *, int);
D8008_Node *NumberTree_GetPrevNode(D8008_Node *node);
void NumberTree_Erase(void *arg0, int arg1) {
    D8008_Tree *tree = arg0;
    D8008_Node *node = NumberTree_Find(arg0, arg1);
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
extern void *TeamIdList_Create(void *);
extern void *TeamMap_Create(void *);
extern u8 lbl_1_data_14C958[];
#pragma cplusplus on
extern "C" void *PlayerSearch_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    PlayerSearch_InitBase(p);
    *(void **)p = lbl_1_data_14C958;
    ClubIdList_Create(p + 0x1254);
    TeamIdList_Create(p + 0x1374);
    *(s32 *)(p + 0x14FC) = 5;
    *(s32 *)(p + 0x1510) = 0x2C;
    *(s32 *)(p + 0x1514) = 0x92;
    *(s32 *)(p + 0x1518) = 3;
    *(s32 *)(p + 0x151C) = 2;
    *(s32 *)(p + 0x1520) = 0;
    *(s32 *)(p + 0x1524) = 0;
    *(s32 *)(p + 0x1528) = 0;
    NumberMap_Create(p + 0x152C);
    TeamMap_Create(p + 0x153C);
    *(u8 *)(p + 0x154C) = 0;
    *(u8 *)(p + 0x154D) = 0;
    *(u8 *)(p + 0x154E) = 0;
    *(u8 *)(p + 0x154F) = 0;
    *(u8 *)(p + 0x1550) = 0;
    *(u8 *)(p + 0x1551) = 1;
    *(u8 *)(p + 0x1552) = 1;
    for (i = 0; i < 26; i++) {
        *(s32 *)(p + 0x1494 + i * 4) = 14;
    }
    for (i = 0; i < 4; i++) {
        *(s32 *)(p + 0x1500 + i * 4) = 5;
    }
    ((V58C344 *)p)->vf0C();
    return p;
}
#pragma cplusplus reset

void *ClubIdList_Init(void *);
extern u8 lbl_1_data_14C980[12];
void *ClubIdList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x11C) = (u32)lbl_1_data_14C980;
    ClubIdList_Init(arg0);
    return arg0;
}

void *ClubIdList_Destroy(void *, int);
void *ClubIdList_DestroyOuter(register void *arg0, register int arg1) {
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
        TeamMap_Destroy((u8 *)arg0 + 0x153C, -1);
        NumberMap_Destroy((u8 *)arg0 + 0x152C, -1);
        TeamIdList_Destroy((u8 *)arg0 + 0x1374, -1);
        ClubIdList_DestroyOuter((u8 *)arg0 + 0x1254, -1);
        PlayerSearch_DestroyBase(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void PlayerSearch_CollectPlayers(void);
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
