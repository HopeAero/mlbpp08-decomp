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
extern void *lbl_1_data_14CC70[];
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
extern u8 lbl_1_data_14C818[];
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
extern void SearchCondition_Copy(void *, void *);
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
extern u8 lbl_1_data_14C868[16];
void SearchCondition_Init(u32 *);
void SearchCondition_InitWithValues();
typedef struct { s32 w[13]; } Unk58A12C;
extern const f32 lbl_1_rodata_3BF58;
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
extern void *lbl_1_data_14CC70[];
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
extern u8 lbl_1_data_14C838[];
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
extern u8 lbl_1_data_14C850[];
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

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
extern void GradeFilter_SetPair();

#pragma use_lmw_stmw reset


void PlayerSearch_Apply(void *);

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);
void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3);

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }

int Math_LimitTop(int a, int b);
int Math_GetLargerInt_588CF8(int a, int b);

void fn_1_2E0D8(void *arg0, s32 arg1, u8 arg2);
void PositionFilter_SetValue(void *arg0, s32 arg1, u8 arg2);
void RangeFilter_SetPair(void *arg0, s32 arg1, s32 arg2, u8 arg3);

extern void ShortNameFilter_SetFrom(void *arg0, s32 arg1, u8 arg2);
extern void LongNameFilter_SetFrom(void *arg0, s32 arg1, u8 arg2);

void fn_1_2E4B0(void *arg0, s32 arg1, u8 arg2);
s32 Math_ClampU8InRange(s32 arg0, u8 arg1, u8 arg2);
u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b);
s32 Math_GetLargerU8(s32 a, s32 b);
s32 fn_1_6057B8(void);
s32 Pitch_KmhToMph(s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

u32 Math_GetSmallerUnsigned_589054(u32 a, u32 b);
s32 Math_GetLargerU8(s32 a, s32 b);
#pragma cplusplus on
class Cls5890EC { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); };
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

void *SearchConditionList_DestroyBase(void *, int);

extern u8 lbl_1_data_14C850[];
void SearchConditionList_Empty(void *);
void NumberMap_Destroy(void *, int);
void PlayerScoreList_Destroy(void *, int);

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

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

int PlayerScoreList_Clear(void *);
int SearchConditionList_GetCount(int *);
void SearchConditionListIter_Init(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on

#pragma dont_inline reset

extern void *SearchConditionList_GetAt(void *, void *);
void *SearchConditionListIter_Get();

int NumberTree_GetNextNode(int);

extern int PlayerScoreList_IsEmpty();

#pragma dont_inline on

#pragma dont_inline reset

void NumberMap_Begin(int *arg0, void *arg1);
D8008_Node *NumberTree_GetFirstNode(D8008_Tree *);

extern u8 lbl_1_data_14C85C[12];
void *SearchConditionList_Init(void *);
void *SearchConditionList_InitBlock(void *);

int SearchConditionList_Clear(void *);
void *SearchConditionList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

void NumberMap_EraseAt(u8 *, int *);
void NumberTree_Erase(void *, int);

extern D8008_Node *NumberTree_Find(void *, int);
D8008_Node *NumberTree_GetPrevNode(D8008_Node *node);

extern void *PlayerSearch_InitBase(void *);
extern void *ClubIdList_Create(void *);
extern void *TeamIdList_Create(void *);
extern void *TeamMap_Create(void *);
extern u8 lbl_1_data_14C958[];
#pragma cplusplus on

#pragma cplusplus reset

void *ClubIdList_Init(void *);
extern u8 lbl_1_data_14C980[12];

void *ClubIdList_Destroy(void *, int);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern int Match_IsArrangeMode(void);
extern s32 Season_CountLeagueTeams(s32);
extern s32 *Season_GetLeagueTeams(s32);
extern void TeamIdList_Add(void *, s32 *);
extern void Season_ListLeagueClubs(s32, s32 *);
extern s32 Season_CountLeagueClubs(s32);
void ClubIdList_Add(void *arg0, s32 *arg1);

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop

extern int ClubIdList_Append();

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma pop
#pragma opt_optimizecontrolflow off
typedef struct It58B35C { s32 a; s32 b; } It58B35C;
extern s32 firstEntry58B35C[];
u16 Roster_GetSlotPlayerId();

#pragma opt_optimizecontrolflow reset

int ClubIdList_GetSize(int *);
int ClubIdList_GetCount(int *);
void *TeamIdStore_GetAt(void *, void *);
#pragma dont_inline on

#pragma dont_inline reset

extern void *ClubIdList_GetAt(void *, void *);
void *ClubIdListIter_Get();

typedef struct { s32 a, b; } It58B6E8;

extern void TeamIdListIter_Set(void *arg0, s32 arg1, s32 arg2);
extern void TeamIdList_Erase(void *arg0, void *arg1, void *arg2);
void *TeamIdListIter_Copy(void *arg0, void *arg1);

#pragma scheduling off

extern void TeamIdList_End(void *, void *);
extern int TeamIdStore_GetCount(void *);
int TeamIdListIter_GetIndex(int *);
void *TeamIdList_GetAt(void *, void *);
int TeamIdList_RemoveLast(void *);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

extern int ClubIdList_RemoveLast(void *);
extern void NumberMap_Insert(void *, void *, void *, void *);
extern s32 Match_IsLifeMode(void);
extern s32 Life_GetPlayerId(void);

#pragma use_lmw_stmw on
s32 League_GetTeamCount(void);

#pragma use_lmw_stmw reset


int PlayerSearch_IsPlayerAllowed(void *, s32);
typedef struct VT58C388 { u8 pad0[0x14]; void *(*f14)(void *); } VT58C388;
typedef struct Obj58C388 { VT58C388 *vt; } Obj58C388;

extern void PlayerSearch_FillFromScope(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9);
extern void TeamMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);

extern int (*gPlayerSearchKindTests[][2])(s32);
extern int Match_IsArrangeMode(void);
extern s32 Player_IsConditionLocked();
#pragma use_lmw_stmw on

int PlayerSearch_IsPlayerAllowed(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_14C9C8[36];
void TeamMapTree_Init(void *);
void TeamMap_Clear(void *);
s32 TeamMapTree_Destroy(s32, int);
void *TeamMapTree_Insert(void *, void *, void *);
void TeamMapIter_Set(int *, int);

void TeamMapIter_Set(int *, int);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
struct V58C388 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };

#pragma cplusplus reset

extern u8 lbl_1_data_14C98C[16];
void *NumberPairList_Create(void *);
void *NumberPairNode_CreateEmpty(void *);

void NumberPairList_Clear(void *);
void NumberPairList_PopBack(void *);
void NumberPairList_End(void *, void *);
void NumberPairList_Begin(void *, void *);

int ClubIdList_DropLastBlock(void *);

#pragma cplusplus on

#pragma cplusplus reset

extern u8 lbl_1_data_14C9EC[12];
int ClubIdList_Clear(void *);
void *ClubIdList_DestroyBlock(void *, s32);

#pragma cplusplus on

#pragma cplusplus reset

extern u32 lbl_1_data_14C9F8[3];

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_58C90C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt593Dtor *p;
        *(void **)arg0 = lbl_1_data_14C9F8;
        p = *(Vt593Dtor **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Vt593Dtor **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern unsigned int lbl_1_data_14C998[6];
extern unsigned char lbl_1_data_14C9B0[];
void NumberPairNode_InitBase(void *);
void *PlayerList_CreateEntry(void *, void *);
void NumberPair_Copy(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

void NumberPair_Clear(void *);

extern void *NumberPairNode_DestroyBase(void*, int);
extern void NumberPairNode_Delete(void*);

extern void TeamMapTree_Clear(void *);
s32 TeamMapTree_Destroy(s32 arg0, int arg1);

void TeamMapTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void TeamMapTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
void *TeamMapTree_InitNode(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

int TeamMapTree_IsLess(void *, void *, void *);

typedef struct Unk85028Node_58CE7C {
    u8 pad_0[0x8];
    s32 unk4;
    struct Unk85028Node_58CE7C *unk8;
    struct Unk85028Node_58CE7C *unkC;
    struct Unk85028Node_58CE7C *unk10;
} Unk85028Node_58CE7C;
typedef struct {
    Unk85028Node_58CE7C *root;
    u8 pad_0[0x4];
    s32 unk4;
    s32 cmp;
} Unk85028Tree_58CE7C;

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u32 __ptmf_null[4];

extern s8 PackedPlayer_IsRookie(void *);

#pragma cplusplus on

extern "C" u8 fn_1_2B5F14(void *);
extern "C" const s32 lbl_1_rodata_3BF00[10];

#pragma cplusplus reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

extern s32 lbl_1_data_14CA3C;
extern s32 lbl_1_data_14CA30[];

extern s32 PlayerValue_GetSalary(void *);
int Player_HasAbility(void *, int, int);
extern void *PlayerTable_GetSavedName(void *);
extern s32 lbl_1_data_14CA2C;
extern s32 lbl_1_data_14CA20[];
int SearchCondition_CharMatches(void *arg0, u16 *arg1, u16 *arg2);

extern s32 fn_1_434248(void *);

extern s32 PlayerValue_GetYearsWithTeam(void *);

void *PlayerTable_GetLastName(void *);
extern int PlayerTable_CanPlayInfield();
extern int PlayerTable_CanPlayOutfield();
extern int PlayerTable_CanPlayPosition();
extern u8 lbl_1_rodata_3BF28[16];

void *PlayerTable_GetFirstName(void *);

u8 PlayerTable_GetRunSpeed(void *);
u8 PlayerTable_GetPower(void *);
u8 PlayerTable_GetContact(void *);
u8 PlayerTable_GetTrajectory(void *);

u8 PlayerTable_GetArmStrength(void *);

u8 PlayerTable_GetFielding(void *);

u8 PlayerTable_GetErrorResistance(void *);

u8 PlayerTable_GetBattingSide(void *);
s32 PlayerTable_GetPitchSpeed(void *);
s32 fn_1_6057B8(void);
s32 Pitch_KmhToMph(s32);
s32 PlayerTable_HasStarterAptitude();
s32 PlayerTable_HasRelieverAptitude();
s32 PlayerTable_HasCloserAptitude();
s32 PlayerTable_HasStarterAndRelieverAptitude();

s32 PlayerTable_HasPitch(void *, int);
u8 PlayerTable_GetStamina(void *);
u8 PlayerTable_GetControl(void *);

u8 PlayerTable_GetThrowingHand(void *);

extern void* Player_IsSeasonBattingQualified(void*);

extern void* Player_IsMonthBattingQualified(void*);

extern void* Player_IsWeekBattingQualified(void*);

extern u8 lbl_1_data_14CA78[32];

#pragma cplusplus on
class Unk53EA30 {
public:
    virtual void vf08();
    virtual int vf0C();
};

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *PlayerScoreList_GetAt(void *, void *);
void *PlayerScoreListIter_Get();

extern u8 lbl_1_data_14C838[];
extern void PlayerScoreList_Create(void *);
extern void NumberMap_Create(void *);
extern u8 PackedPlayer_GetOtherPosition(void *, s32);
extern void *PlayerTable_GetById(void *);

extern void *Memory_NewArrayInHeap(s32, s32);
extern void *__construct_new_array(void *, void *, void *, u32, u32);
extern void Memory_DeleteArray(void *);
extern void PlayerScoreEntry_MergeSortRange(s32 *, s32 *, s32, s32, s32 (*)(s32 *, s32 *));
extern void PlayerScoreEntry_InitEmpty(void *);

extern u32 lbl_1_bss_1EBB0;
extern u32 lbl_1_bss_1EBB4;
extern u32 lbl_1_bss_1EBB8;
extern u32 lbl_1_bss_1EBBC;
extern void PlayerScoreEntry_Copy(void *dst, void *src);
#pragma use_lmw_stmw on

extern void *PlayerScoreEntry_Init(void *, u16, void *);
extern s32 PlayerScoreEntry_CompareAscending(void *, void *);

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset

extern int StatKind_IsQualified();
extern s32 PlayerScoreEntry_CompareByPosition(void *, void *);
extern s32 PlayerScoreEntry_ComparePitchersLast(void *, void *);

void PlayerScoreEntry_SetQualified(void *arg0, u8 arg1);
void PlayerRanking_LoadKeyValues(void *, s32);
extern void PlayerRanking_LoadStatValues(void *, s32);
extern void PlayerRanking_Sort(void *);
extern s32 fn_1_583ABC(s32);
extern s32 StatKind_IsLowerBetter(s32);
s32 PlayerRanking_IsKeyLowerBetter(s32 arg0);
s32 PlayerRanking_IsStatLowerBetter(s32 arg0);

extern void *PlayerScoreList_GetEntry();
extern u16 PlayerScoreEntry_GetPlayerId(void *p);

s32 PlayerRanking_GetCount(void *arg0);
s32 PlayerRanking_IsRanked(u8 *arg0, s32 arg1);
#pragma dont_inline on

void PlayerScoreEntry_SetTieBreak(void *arg0, s32 arg1);

#pragma dont_inline reset

extern s32 StatKind_GetSeasonValue(s32 arg0, s32 arg1);
extern s32 StatKind_GetCareerValue(s32 arg0, s32 arg1);
extern s32 StatKind_GetLastSeasonValue(s32 arg0, s32 arg1);
extern s32 StatKind_GetCurrentValue(s32 arg0, s32 arg1);
typedef s32 (*StatOf58F330)(s32 team, u16 player);
typedef struct {
    void *vt;
    u8 entries[0x1AC0];
    s32 kind;
    s32 count;
    s32 pad1ACC;
    s32 stat;
    s32 mode;
    u8 mark;
} List58F330;
#pragma cplusplus reset
extern s32 Roster_CountPlayers();
extern s32 Roster_CountFielders(void *);

extern void *LevelMoveRecord_Init(void *);
extern void AwardEntry_LoadPlayerClubDetails(void *, void *);
extern s32 TeamNews_HasLevelMove(void *, void *);
extern void TeamNews_AddLevelMove(void *, void *);
void Roster_SetSlotLevel(void *arg0, int arg1);
#pragma cplusplus on
extern "C" void *LevelMoveRecord_Init(void *);
extern "C" void AwardEntry_LoadPlayerClubDetails(void *, void *);
extern "C" s32 TeamNews_HasLevelMove(void *, void *);
extern "C" void TeamNews_AddLevelMove(void *, void *);
extern "C" void Roster_SetSlotLevel(void *arg0, int arg1);
extern "C" int Roster_IsPlayerInMajors(void *arg0);

#pragma cplusplus reset

extern s32 Roster_CountMajorsPlayers(void *);
extern u32 *Player_GetConditionData(void *);
extern s32 Roster_CountFitFielders(void *);
extern s32 Player_IsMoveLocked(void *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

typedef struct { u32 a : 8; u32 b : 8; u32 c : 16; } Bits591B18;

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonGauge_Destroy(void*, int);

extern void SeasonGauge_Build(void *);
extern u32 *Player_GetConditionData(void *);
extern s32 Roster_CountFitFielders(void *);

#pragma dont_inline off
static inline f32 Wrap59257C(f64 x) {
    f32 v = x;
    if (v > 1.0f) {
        v -= (f32)(s32)v;
        if (0.0f == v) {
            v = 1.0f;
        }
    } else if (v < 0.0f) {
        v = 1.0f + (v + (f32)(s32)-v);
        if (1.0f == v) {
            v = 0.0f;
        }
    }
    return v;
}
typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade5920C8;

typedef struct {
    u8 pad0[0xFC];
    Fade5920C8 fade[3];
} Self5920C8;

#pragma dont_inline off
#pragma inline_depth(8)
static inline void Copy5920C8(Fade5920C8 *d, const Fade5920C8 *s) {
    d->state = s->state;
    d->unk4 = s->unk4;
    d->done = s->done;
    d->from = s->from;
    d->to = s->to;
    d->value = s->value;
    d->speed = s->speed;
}

static inline void Set5920C8(Self5920C8 *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    self->fade[i].value = v;
    w = Wrap59257C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

static inline void Start5920C8(Self5920C8 *self, s32 i, f32 v, f32 from, f32 to, s32 state) {
    self->fade[i].to = to;
    self->fade[i].from = from;
    self->fade[i].state = state;
    Set5920C8(self, i, v);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline reset


extern void SeasonChangeGauge_AdvanceBars(void *);
extern void SeasonGauge_Update(void *);

typedef struct {
    s32 state;
    u8 unk4;
    u8 done;
    f32 from;
    f32 to;
    f32 value;
    f32 speed;
} Fade59269C;

typedef struct {
    u8 pad0[0xFC];
    Fade59269C fade[3];
    f32 unk144;
    u8 up;
    u8 down;
} Self59269C;

#pragma dont_inline off
#pragma inline_depth(8)
static inline f32 Wrap59269C(f32 v) {
    if (v > 1.0f) {
        v -= (s32)v;
        if (v == 0.0f) v = 1.0f;
    } else if (v < 0.0f) {
        f32 w = v + (s32)-v;
        v = 1.0f + w;
        if (v == 1.0f) v = 0.0f;
    }
    return v;
}
static inline void Set59269C(Self59269C *self, s32 i, f32 v) {
    void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2);
    void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2);
    f32 w;
    ((Fade59269C *)((u8 *)self + i * 0x18 + 0xFC))->value = v;
    w = Wrap59269C(v);
    SeasonGauge_SetBarValue(self, i, w);
    SeasonGauge_SetBarVisible((u8 *)self, i, 1);
}

#pragma inline_depth(smart)
#pragma dont_inline reset

void SeasonGauge_SetBarVisible(u8 *, s32, s32);
void SeasonGauge_SetBarValue(void *, int, f32);
#pragma dont_inline off
#pragma inline_depth(8)
static inline u8 High592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 0 && self->fade[i].value > 1.0f) {
        SeasonGauge_SetBarVisible((u8 *)self, 2, 0);
        return 1;
    }
    return 0;
}
static inline u8 Low592924(Self59269C *self, s32 i) {
    if (self->fade[i].state == 1 && self->fade[i].value < 0.0f) {
        SeasonGauge_SetBarValue(self, 1, 1.0f);
        return 1;
    }
    return 0;
}

#pragma inline_depth(smart)
#pragma dont_inline reset

void *SeasonGauge_Create(void *arg0, s32 arg1) {
    f32 zero;
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14CC70);
    zero = 0.0f;
    *(s32 *)((u8 *)arg0 + 0xDC) = arg1;
    *(s32 *)((u8 *)arg0 + 0xE0) = 0;
    *(s32 *)((u8 *)arg0 + 0xE4) = 0;
    *(f32 *)((u8 *)arg0 + 0xF4) = zero;
    *(f32 *)((u8 *)arg0 + 0xF8) = zero;
    *(s32 *)((u8 *)arg0 + 0xE8) = 0;
    *(s32 *)((u8 *)arg0 + 0xEC) = 0;
    *(s32 *)((u8 *)arg0 + 0xF0) = 0;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma opt_common_subs off
void *SeasonGauge_Destroy(void *arg0, int arg1) {
    s32 off;
    s32 i;
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14CC70);
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VDel592E6C **)((u8 *)arg0 + off + 0xE8) != 0) {
                if (*(VDel592E6C **)((u8 *)arg0 + off + 0xE8) != 0) {
                    (*(VDel592E6C **)((u8 *)arg0 + off + 0xE8))->vf08(1);
                }
                *(VDel592E6C **)((u8 *)arg0 + off + 0xE8) = 0;
            }
        }
        if (*(VDel592E6C **)((u8 *)arg0 + 0xE4) != 0) {
            if (*(VDel592E6C **)((u8 *)arg0 + 0xE4) != 0) {
                (*(VDel592E6C **)((u8 *)arg0 + 0xE4))->vf08(1);
            }
            *(VDel592E6C **)((u8 *)arg0 + 0xE4) = 0;
        }
        if (*(VDel592E6C **)((u8 *)arg0 + 0xE0) != 0) {
            if (*(VDel592E6C **)((u8 *)arg0 + 0xE0) != 0) {
                (*(VDel592E6C **)((u8 *)arg0 + 0xE0))->vf08(1);
            }
            *(VDel592E6C **)((u8 *)arg0 + 0xE0) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma cplusplus on
extern "C" void *SeasonGauge_New(void *arg0, s32 arg1) {
    void *p = Memory_New(0x100);
    if (p != 0) {
        f32 zero;
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_14CC70);
        zero = 0.0f;
        *(s32 *)((u8 *)p + 0xDC) = arg1;
        *(s32 *)((u8 *)p + 0xE0) = 0;
        *(s32 *)((u8 *)p + 0xE4) = 0;
        *(f32 *)((u8 *)p + 0xF4) = zero;
        *(f32 *)((u8 *)p + 0xF8) = zero;
        *(s32 *)((u8 *)p + 0xE8) = 0;
        *(s32 *)((u8 *)p + 0xEC) = 0;
        *(s32 *)((u8 *)p + 0xF0) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj_592F70 *)p)->vf3C();
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
void Pane_SetRoot(void *, s32);
void *StretchBar_New(void *);
void StretchBar_Layout(void *, f32);
void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
void SeasonLayout_GetPicturePosition(void *, void *, s32);
s32 Pane_SetPos(void *, void *);
void Layout_LoadPoint(void *, s32, u32);
void Picture_ApplyDepthMask(void *, void *);
void StretchBar_SetWidth(void *, f32);
f32 Pane_GetX(void *);
void *Memory_NewInHeap(s32, s32);
}
typedef struct { f32 x, y, z, w; } Vec593524 __attribute__((aligned(16)));
typedef struct { f32 v[3]; } Vec3_593524;
typedef struct {
    u8 pad0[0xDC];
    s32 kind;
    void *main;
    void *ring;
    void *part[3];
    f32 ratio;
    f32 value;
} Self593524;
static u32 bodyTex593[3][3] = { { 0x400007DC, 0x40000824, 0x4000086C }, { 0x40000EAC, 0x40000EF4, 0x40000F3C }, { 0x40005758, 0x400057A0, 0x400057E8 } };
static u32 ringTex593[3][3] = { { 0x400008E0, 0x40000928, 0x40000970 }, { 0x40000FB0, 0x40000FF8, 0x40001040 }, { 0x4000585C, 0x400058A4, 0x400058EC } };
static u32 partTex593[3][3][3] = { { { 0x40000A74, 0x40000A74, 0x40000ABC }, { 0x40001144, 0x40001144, 0x4000118C }, { 0x40005960, 0x40005960, 0x40005960 } }, { { 0x40000B04, 0x40000B04, 0x40000B4C }, { 0x400011D4, 0x400011D4, 0x4000121C }, { 0x400059F0, 0x400059F0, 0x400059F0 } }, { { 0x400009E4, 0x400009E4, 0x40000A2C }, { 0x400010B4, 0x400010B4, 0x400010FC }, { 0x400059A8, 0x400059A8, 0x400059A8 } } };
static u32 partPos593[3] = { 0x400000D0, 0x400000D4, 0x40005520 };
static u32 sizePos593[3] = { 0x400000DC, 0x400000E0, 0x40005524 };
static u32 ringPos593[3] = { 0x400000D8, 0x400000D8, 0x40005528 };
/* what the size of the ring adds to that of the disc */
extern f32 lbl_1_data_14CC58[];
static inline void Draw593524(void *arg0, f32 arg1) {

    int i;
    
    for (i = 0; i < 3; i++) {
        f32 t = (1.0f - *(f32 *)((u8 *)arg0 + 0xF4)) * arg1;
        f32 v = *(f32 *)((u8 *)arg0 + 0xF8) * t;
        u8 *obj;
        if (v > 0.0f && v < 1.0f) {
            v = 1.0f;
        }
        obj = *(u8 **)((u8 *)arg0 + i * 4 + 0xE8);
        switch (*(s32 *)(obj + 0x150)) {
        case 0:
            *(f32 *)(obj + 0x154) = v;
            StretchBar_Layout(obj, t);
        }
    }
}

static inline void SetSize593(Self593524 *self, f32 value) {
    Vec3_593524 ofs;
    Vec593524 size;
    f32 r;
    self->value = value;
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&size, 0x6A4, sizePos593[self->kind]);
    { f32 x = size.x; self->ratio = 2.0f * x / self->value; }
    StretchBar_SetWidth(self->main, self->value);
    ofs = (*(Vec3_593524 *)lbl_1_data_14CC58);
    r = self->value - Pane_GetX(self->ring);
    { f32 o = ofs.v[self->kind]; StretchBar_SetWidth(self->ring, o + r); }
    Draw593524(self, 1.0f);
}
class Part593028 {
public:
    virtual void v0();
    virtual void v1();
    virtual void Show(s32 on);
};
/* A list of pointers kept in blocks of 64. The virtual tables of its three classes are in other files. */
extern "C" void *lbl_1_data_15A90[3], *lbl_1_data_15A9C[3], *lbl_1_data_132738[4];
struct Deletable593 { virtual ~Deletable593(); };
#pragma always_inline on
class Block593 {
public:
    inline void Set(s32 i, void *p) { items[i] = p; }
    ~Block593() {
        vtable = lbl_1_data_15A9C;
        if (prev) {
            delete (Deletable593 *)prev;
            prev = 0;
        }
    }
    void **vtable;
    Block593 *prev;
    Block593 *next;
    void *items[64];
    Block593() {}
    Block593(int) { Init(); }
    void Init() { vtable = lbl_1_data_15A9C; prev = next = this; }
    void *operator new(u32 n) { return Memory_NewInHeap(n, 1); }
};
class PointerList593 {
public:
    PointerList593() {}
    void Init() { vtable = lbl_1_data_15A90; count = 0; blocks = 1; pos = 0; first.Init(); }
    ~PointerList593() {
        vtable = lbl_1_data_15A90;
        first.next->prev = 0;
        first.next = 0;
        delete (Deletable593 *)first.prev;
        count = 0;
        blocks = 1;
        pos = 0;
        Block593 *b = &first;
        b->prev = 0;
        first.next = 0;
    }
    bool Add(void *p) {
        first.next->Set(pos, p);
        count++;
        pos++;
        if (pos >= 64) {
            Block593 *n = new Block593(0);
            if (n == 0) {
                return false;
            }
            n->next = first.next;
            n->prev = &first;
            first.next->prev = n;
            first.next = n;
            blocks++;
            pos = 0;
        }
        return true;
    }
    void **vtable;
    s32 count;
    s32 blocks;
    s32 pos;
    Block593 first;
};
class PictureList593 {
public:
    PointerList593 list;
    void **vtable;
    PictureList593() { vtable = lbl_1_data_132738; list.Init(); }
    ~PictureList593() {}
    void Add(void *p) { list.Add(p); }
};
static inline void Reset593(void *picture) {
    *(s32 *)((u8 *)picture + 0x150) = 0;
    ((void (*)(void *))StretchBar_Layout)(picture);
}
extern "C" void SeasonGauge_Build(void *arg0) {
    Vec593524 color;
    Vec593524 flash;
    s32 i;
    Self593524 *self = (Self593524 *)arg0;

    Pane_SetRoot(self, 0);
    color.x = color.y = color.z = 0.0f;
    color.w = 1.0f;
    self->main = StretchBar_New(self);
    Pane_SetRoot(self->main, 0);
    Reset593(self->main);
    StretchBar_LoadPictures(self->main, 0x6A4, bodyTex593[self->kind][0], bodyTex593[self->kind][1], bodyTex593[self->kind][2]);
    self->ring = StretchBar_New(self);
    Pane_SetRoot(self->ring, 0);
    Reset593(self->ring);
    StretchBar_LoadPictures(self->ring, 0x6A4, ringTex593[self->kind][0], ringTex593[self->kind][1], ringTex593[self->kind][2]);
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&flash, 0x6A4, ringPos593[self->kind]);
    Pane_SetPos(self->ring, &flash);
    for (i = 0; i < 3; i++) {
        self->part[i] = StretchBar_New(self);
        Pane_SetRoot(self->part[i], 0);
        Reset593(self->part[i]);
        StretchBar_LoadPictures(self->part[i], 0x6A4, partTex593[i][self->kind][0], partTex593[i][self->kind][1], partTex593[i][self->kind][2]);
        Layout_LoadPoint(&color, 0x6A4, partPos593[self->kind]);
        Pane_SetPos(self->part[i], &color);
        ((Part593028 *)self->part[i])->Show(0);
    }
    {
        PictureList593 list;
        for (i = 0; i < 3; i++) {
            list.Add(self->part[i]);
        }
        Picture_ApplyDepthMask(&list, self->ring);
    }
    ((Part593028 *)self->part[2])->Show(1);
    SetSize593(self, 100.0f);
}
#pragma always_inline reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset


void SeasonGauge_Update(void *arg0) { Pane_Draw(); }

#pragma cplusplus on
extern "C" void SeasonGauge_SetBarVisible(u8 *arg0, s32 arg1, s32 arg2) {
    ((Vt593Obj *)((void **)(arg0 + 0xE8))[arg1])->vf10(arg2);
}
#pragma cplusplus reset

s32 SeasonGauge_IsBarVisible(u8 *arg0, s32 arg1) {
    u8 *p = (u8 *)((void **)(arg0 + 0xE8))[arg1];
    return (p[0x24] >> 6) & 1;
}
extern f32 lbl_1_data_14CC58[];
#pragma dont_inline off
#pragma inline_depth(8)
/* The same setter by itself, for the other files. */
void SeasonGauge_SetWidth(Self593524 *self, f32 value) {
    Vec3_593524 ofs;
    Vec593524 size;
    self->value = value;
    ((void (*)(void *, s32, u32))SeasonLayout_GetPicturePosition)(&size, 0x6A4, sizePos593[self->kind]);
    { f32 x = size.x; self->ratio = 2.0f * x / self->value; }
    StretchBar_SetWidth(self->main, self->value);
    ofs = (*(Vec3_593524 *)lbl_1_data_14CC58);
    StretchBar_SetWidth(self->ring, ofs.v[self->kind] + (self->value - Pane_GetX(self->ring)));
    Draw593524(self, 1.0f);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
void SeasonLayout_GetPictureSpanByPair(void *);
void SeasonGauge_SetWidthByPictures(Self593524 *self) {
    Vec593524 pos;
    SeasonLayout_GetPictureSpanByPair(&pos);
    SetSize593(self, pos.x);
}
#pragma inline_depth(smart)
#pragma dont_inline reset



void SeasonGauge_SetValue(void *arg0, f32 arg1) {
    u8 *p;
    int i;
    if (arg1 >= 1.0f) {
        arg1 = 1.0f;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++, p += 4) {
        f32 t = (1.0f - *(f32 *)((u8 *)arg0 + 0xF4)) * arg1;
        f32 v = *(f32 *)((u8 *)arg0 + 0xF8) * t;
        u8 *obj;
        if (v > 0.0f && v < 1.0f) {
            v = 1.0f;
        }
        obj = *(u8 **)(p + 0xE8);
        if (*(s32 *)(obj + 0x150) == 0) {
            *(f32 *)(obj + 0x154) = v;
            StretchBar_Layout(obj, t);
        }
    }
}

void SeasonGauge_SetBarValue(void *arg0, int arg1, f32 arg2) {
    f32 rest;
    f32 full = 1.0f;
    f32 v;
    u8 *obj;
    rest = full - *(f32 *)((u8 *)arg0 + 0xF4);
    v = rest * arg2;
    v = *(f32 *)((u8 *)arg0 + 0xF8) * v;
    if (v > 0.0f && v < full) {
        v = full;
    }
    obj = *(u8 **)((u8 *)arg0 + 0xE8 + arg1 * 4);
    if (*(s32 *)(obj + 0x150) == 0) {
        *(f32 *)(obj + 0x154) = v;
        StretchBar_Layout(obj, v);
    }
}


extern void *SeasonSpinEffect_Create(void *);

extern void Screen_AttachNodeAt(void);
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
f32 lbl_1_data_14CC58[6] = { 1.0f, 1.0f, 2.0f, 0.0f, 0.0f, 0.0f };
void *lbl_1_data_14CC70[22] = {
    0, 0, (void *)SeasonGauge_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonGauge_Update, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonGauge_Build, 0, 0, 0, 0, 0, 0
};
