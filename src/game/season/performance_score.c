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
extern s32 lbl_1_data_14CCC8[2] ;
extern s32 lbl_1_data_14CCD0[2] ;
extern s32 lbl_1_data_14CCD8[2] ;
extern s32 lbl_1_data_14CCE0[2] ;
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
/* works out one kind of record for every player of the list and marks who has enough games for it */
enum { MARK_NONE, MARK_ENOUGH, MARK_TOO_FEW };
#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void *PlayerTable_GetById();
extern s32 PackedPlayer_GetBirthDay(void *);
extern s32 PackedPlayer_GetBirthMonth(void *);
extern s32 PackedPlayer_GetBirthYear(void *);
extern s32 Player_CalcAge(s32, u32, u32, s32, u32, u32);
extern void *lbl_1_data_14CAC8[];

void *PerformanceScore_Init(void *arg0) {
    u8 *end = (u8 *)arg0 + 0x124;
    u8 *p = (u8 *)arg0 + 4;
    *(void **)arg0 = ((u8 *)lbl_1_data_14CAC8);
    do {
        LeagueBests_Init(p);
        p += 0x60;
    } while (p < end);
    return arg0;
}

void *LeagueBests_Init(void *arg0) {
    memset(arg0, 0, 0x30);
    memset((u8 *)arg0 + 0x30, 0, 0x30);
    return arg0;
}

int PerformanceScore_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

extern void *gPerformanceScore[];
#pragma cplusplus on
extern "C" void *PerformanceScore_Open(void) {
    VObj_58F5E8 *p = (VObj_58F5E8 *)Memory_New(0x124);
    if (p != NULL) {
        p = (VObj_58F5E8 *)PerformanceScore_Init(p);
    }
    gPerformanceScore[0] = p;
    if (p != NULL) {
        p->vf0C();
    }
    return gPerformanceScore[0];
}
#pragma cplusplus reset

void* PerformanceScore_Get(void);
extern void* gPerformanceScore[];
void* PerformanceScore_Get(void) { return gPerformanceScore[0]; }

#pragma cplusplus on
extern "C" void PerformanceScore_Close(void) {
    Vt593Dtor *p = *(Vt593Dtor **)gPerformanceScore;
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gPerformanceScore[0] = 0;
    }
}
#pragma cplusplus reset

void PerformanceScore_FillBests(void *arg0) {
    u8 *p = (u8 *)arg0 + 4;
    s32 i;
    for (i = 0; i < 2; i++) {
        LeagueBests_Fill(p, i);
        p += 0x60;
    }
}

void *Season_GetMode(void);
void LeagueBests_Fill(void *, s32);
extern void *Memory_New(u32);
void *PerformanceScore_Init(void *);
extern void *gPerformanceScore[4];
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
extern "C" void PerformanceScore_CalcBatter(void *arg0, s32 arg1) {
    VObj_58F6EC *o = (VObj_58F6EC *)Season_GetMode();
    s32 idx = o->vf30(arg1);
    LeagueBests_CalcBatterScore((u8 *)arg0 + idx * 0x60 + 4, arg1, 0);
}

extern "C" u32 LeagueBests_CalcPitcherScore(void *, s32, s32);
extern "C" void PerformanceScore_CalcPitcher(void *arg0, s32 arg1) {
    VObj_58F6EC *o = (VObj_58F6EC *)Season_GetMode();
    s32 idx = o->vf30(arg1);
    LeagueBests_CalcPitcherScore((u8 *)arg0 + idx * 0x60 + 4, arg1, 0);
}

void LeagueBests_CalcRawBatterScore(void *, s32, s32);
extern "C" void PerformanceScore_CalcRawBatter(void *arg0, s32 arg1) {
    VObj_58F6EC *o = (VObj_58F6EC *)Season_GetMode();
    s32 idx = o->vf30(arg1);
    LeagueBests_CalcRawBatterScore((u8 *)arg0 + idx * 0x60 + 4, arg1, 0);
}

void LastSeason_CalcBatterScore(void *, s32, s32);
extern "C" void PerformanceScore_CalcLastSeasonBatter(void *arg0, s32 arg1) {
    VObj_58F6EC *o = (VObj_58F6EC *)Season_GetMode();
    s32 idx = o->vf30(arg1);
    LastSeason_CalcBatterScore((u8 *)arg0 + idx * 0x60 + 4, arg1, 0);
}

extern "C" u32 LastSeason_CalcBatterScoreWithSteals(void *, s32, s32);
extern "C" void PerformanceScore_CalcLastSeasonBatterWithSteals(void *arg0, s32 arg1) {
    VObj_58F6EC *o = (VObj_58F6EC *)Season_GetMode();
    s32 idx = o->vf30(arg1);
    LastSeason_CalcBatterScoreWithSteals((u8 *)arg0 + idx * 0x60 + 4, arg1, 0);
}
extern "C" s32 LeagueBests_Clear(void *arg0);
#pragma use_lmw_stmw on
class List58F8E0 { public: virtual s32 count(); virtual void build(); u8 pad[0x1ADC]; };
typedef struct { s32 all[12]; s32 own[12]; } Leaders58F8E0;
extern s32 statKinds58F8E0[12] ;
/* fills the league leaders of the twelve kinds of record: of everybody and of the given team */
extern "C" void *PlayerRanking_Create(void *arg0);
extern "C" void PlayerRanking_FillFromLeague(void *arg0, s32 arg1);
extern "C" void PlayerRanking_SortByStat(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" s32 PlayerRanking_GetScore(u8 *arg0, s32 arg1);
extern "C" void PlayerList_FillFromTeam(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5);
extern "C" void PlayerSearch_SetRookiesOnly(u8 *p, u8 v);
extern "C" void *PlayerRanking_Destroy(void *arg0, int arg1);
extern "C" void LeagueBests_Fill(void *self, s32 team) {
    u8 list[0x1AE0];

    PlayerRanking_Create(list);
    LeagueBests_Clear(self);
    PlayerRanking_FillFromLeague(list, team);
    for (s32 i = 0; i < 12; i++) {
        if (statKinds58F8E0[i] == -1) {
            continue;
        }
        PlayerRanking_SortByStat(list, statKinds58F8E0[i], 0, 0);
        ((Leaders58F8E0 *)self)->all[i] = PlayerRanking_GetScore(list, 0);
    }
    PlayerList_FillFromTeam(list, team, 0, 1, 1, 1);
    ((List58F8E0 *)list)->build();
    PlayerSearch_SetRookiesOnly(list, 1);
    if (((List58F8E0 *)list)->count() == 0) {
        PlayerRanking_Destroy(list, -1);
        return;
    }
    for (s32 i = 0; i < 12; i++, self = (s32 *)self + 1) {
        if (statKinds58F8E0[i] == -1) {
            continue;
        }
        PlayerRanking_SortByStat(list, statKinds58F8E0[i], 0, 0);
        ((Leaders58F8E0 *)self)->own[0] = PlayerRanking_GetScore(list, 0);
    }
    PlayerRanking_Destroy(list, -1);
}
#pragma use_lmw_stmw reset


extern s32 LastSeason_GetHits(s32);
extern s32 LastSeason_GetHomeRuns(s32);
extern s32 LastSeason_GetRunsBattedIn(s32);
extern s32 LastSeason_GetAverage(s32);
extern void *LeagueBests_Init(void *);
extern "C" s32 LeagueBests_Clear(void *arg0) {
    u8 buf[0x60];
    return LeagueBests_Copy((u32 *)arg0, (u32 *)LeagueBests_Init(buf));
}

typedef struct Blk58FA74 {
    s32 w[24];
} Blk58FA74;
#pragma use_lmw_stmw on
s32 LeagueBests_Copy(u32 *__restrict arg0, u32 *__restrict arg1) {
    arg0[0] = arg1[0]; arg0[1] = arg1[1]; arg0[2] = arg1[2]; arg0[3] = arg1[3];
    arg0[4] = arg1[4]; arg0[5] = arg1[5]; arg0[6] = arg1[6]; arg0[7] = arg1[7];
    arg0[8] = arg1[8]; arg0[9] = arg1[9]; arg0[10] = arg1[10]; arg0[11] = arg1[11];
    arg0[12] = arg1[12]; arg0[13] = arg1[13]; arg0[14] = arg1[14]; arg0[15] = arg1[15];
    arg0[16] = arg1[16]; arg0[17] = arg1[17]; arg0[18] = arg1[18]; arg0[19] = arg1[19];
    arg0[20] = arg1[20]; arg0[21] = arg1[21]; arg0[22] = arg1[22]; arg0[23] = arg1[23];
    return (s32)arg0;
}
#pragma use_lmw_stmw reset

extern "C" s32 LastSeason_GetSteals(s32);
extern "C" u32 LastSeason_CalcBatterScoreWithSteals(void *arg0, s32 arg1, s32 arg2) {
    u32 r = PerformanceScore_CalcPoints(300, 100, LastSeason_GetHits(arg1), 100);
    r += PerformanceScore_CalcPoints(100, 0, LastSeason_GetHomeRuns(arg1), 100);
    r += PerformanceScore_CalcPoints(200, 20, LastSeason_GetRunsBattedIn(arg1), 100);
    r += PerformanceScore_CalcPoints(100, 2, LastSeason_GetSteals(arg1), 50);
    return r + PerformanceScore_CalcPoints(400, 250, LastSeason_GetAverage(arg1), 100);
}

#pragma dont_inline on
extern "C" u32 LastSeason_CalcBatterScore(s32 arg0, s32 arg1) {
    u32 r = PerformanceScore_CalcPoints(300, 100, LastSeason_GetHits(arg1), 100);
    r += PerformanceScore_CalcPoints(100, 0, LastSeason_GetHomeRuns(arg1), 100);
    r += PerformanceScore_CalcPoints(200, 20, LastSeason_GetRunsBattedIn(arg1), 100);
    return r + PerformanceScore_CalcPoints(400, 250, LastSeason_GetAverage(arg1), 100);
}

extern "C" s32 Player_GetSeasonHits(s32);
extern "C" s32 Player_GetSeasonHomeRuns(s32);
extern "C" s32 Player_GetSeasonRunsBattedIn(s32);
extern "C" s32 Player_GetSeasonAverage(s32);
extern "C" s32 LeagueBests_GetValue(s32 *, s32);
extern "C" s32 Player_GetSeasonOps(void);
#pragma use_lmw_stmw on
extern "C" u32 LeagueBests_CalcRawBatterScore(s32 *arg0, s32 arg1) {
    u32 r = PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 0), 100, Player_GetSeasonHits(arg1), 100);
    u32 s;
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 1), 0, Player_GetSeasonHomeRuns(arg1), 100);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 2), 20, Player_GetSeasonRunsBattedIn(arg1), 100);
    s = PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 4), 250, Player_GetSeasonAverage(arg1), 100);
    s += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 5), 600, ((s32 (*)(s32))Player_GetSeasonOps)(arg1), 100);
    return r + s;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset
s32 LeagueBests_GetValue(s32 *arg0, s32 arg1) {
    return arg0[arg1];
}

#pragma dont_inline on
s32 Player_GetSeasonOps(void) {
    void *Player_GetSeasonStatsById(void);
    s32 SeasonStats_CalcOps(void *);
    return SeasonStats_CalcOps((char *)Player_GetSeasonStatsById() + 0x40);
}

extern unsigned int PerformanceScore_CalcPoints(unsigned int, unsigned int, unsigned int, unsigned int);
extern s32 SeasonStats_CalcOps(void *);
extern s32 SeasonStats_CalcTotalBases(void *);
extern s32 SeasonStats_CalcOnBasePercentage(void *);
extern s32 SeasonStats_CalcSlugging(void *);
extern s32 SeasonStats_GetHits(void *);
extern s32 fn_1_BE5E0(void *);
extern s32 fn_1_BE5D4(void *);
extern s32 SeasonStats_GetSacrificeFlies(void *);
extern s32 SeasonStats_GetAtBats(void *);
extern void *Stats_CalcRate(s32, s32);
extern void* Player_GetSeasonStatsById(void);
s32 SeasonStats_CalcOps(void *arg0) {
    extern s32 SeasonStats_CalcSlugging(void *);
    s32 temp = SeasonStats_CalcSlugging(arg0);
    return (s32)((u8 *)SeasonStats_CalcOnBasePercentage(arg0) + temp);
}

s32 SeasonStats_CalcOnBasePercentage(void *arg0) {
    s32 a;
    s32 x;
    s32 y;
    s32 z;
    s32 w;
    a = SeasonStats_GetHits(arg0);
    x = fn_1_BE5E0(arg0);
    y = fn_1_BE5D4(arg0);
    y += x;
    z = SeasonStats_GetSacrificeFlies(arg0);
    w = SeasonStats_GetAtBats(arg0);
    w += z;
    return (s32)Stats_CalcRate(a + y, w + y);
}

s32 SeasonStats_CalcSlugging(void *arg0) {
    s32 v = SeasonStats_GetAtBats(arg0);
    return (s32)Stats_CalcRate(SeasonStats_CalcTotalBases(arg0), v);
}

extern s32 SeasonStats_GetHits(void *);
extern s32 fn_1_BE5E0(void *);
extern s32 fn_1_BE5D4(void *);
extern s32 SeasonStats_GetSacrificeFlies(void *);
extern s32 SeasonStats_GetAtBats(void *);
extern s32 SeasonStats_GetDoubles(void *);
extern s32 SeasonStats_GetTriples(void *);
extern s32 SeasonStats_GetHomeRuns(void *);
extern void *Stats_CalcRate(s32, s32);
extern void* Player_GetSeasonStatsById(void);
s32 SeasonStats_CalcTotalBases(void *arg0) {
    s32 a = SeasonStats_GetHits(arg0);
    s32 b = SeasonStats_GetDoubles(arg0);
    s32 c = SeasonStats_GetTriples(arg0) * 2;
    s32 d = SeasonStats_GetHomeRuns(arg0);
    d = d * 3;
    d += b;
    return d + (a + c);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" unsigned int PerformanceScore_ScaleByAtBats(void *, unsigned int);
extern "C" u32 LeagueBests_CalcBatterScore(void *arg0, s32 arg1, s32 arg2) {
    u8 buf[0x60];
    u32 r;
    u32 s;
    LeagueBests_Init(buf);
    LeagueBests_GetValue((s32 *)buf, 0);
    r = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32 *)arg0, 0), 100, Player_GetSeasonHits(arg1), 100);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32 *)arg0, 1), 0, Player_GetSeasonHomeRuns(arg1), 100);
    r += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32 *)arg0, 2), 20, Player_GetSeasonRunsBattedIn(arg1), 100);
    s = PerformanceScore_CalcPoints(LeagueBests_GetValue((s32 *)arg0, 4), 250, Player_GetSeasonAverage(arg1), 100);
    s += PerformanceScore_CalcPoints(LeagueBests_GetValue((s32 *)arg0, 5), 600, ((s32 (*)(s32))Player_GetSeasonOps)(arg1), 100);
    return r + PerformanceScore_ScaleByAtBats((void *)arg1, s);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
extern unsigned int fn_1_5904D4(void);
extern unsigned int fn_1_590478(void);
extern void Player_GetSeasonStrikeoutsPerNine(void);
extern void Player_GetSeasonEra(void);
extern int Player_IsSeasonPitchingQualified(void* arg0);
extern void Player_GetSeasonSaves(void);
extern void fn_1_59031C(void);
extern void Player_GetSeasonWins(void);
extern unsigned int PerformanceScore_CalcGamesRate(unsigned int a);
extern unsigned int PerformanceScore_CalcInningsRate(void* arg0);
extern void Player_GetSeasonGamesStarted(void);
extern u32 Player_GetSeasonPitchingGames(u16 arg0);
typedef u32 (*F5900BC)(s32);
unsigned int PerformanceScore_CalcPoints(unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int PerformanceScore_CalcPointsLowerBetter(unsigned int, unsigned int, unsigned int, unsigned int);
u32 LeagueBests_CalcPitcherScore(void *arg0, s32 arg1, s32 arg2) {
    u32 total;
    s32 g;
    u32 a;
    u32 x;
    g = ((F5900BC)Player_GetSeasonPitchingGames)(arg1);
    if (g == 0) {
        return 0;
    }
    a = PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 6), 0, ((F5900BC)Player_GetSeasonGamesStarted)(arg1), 100);
    if (a > PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 7), 0, g, 100)) {
        a = ((F5900BC)PerformanceScore_CalcInningsRate)(arg1);
    } else {
        a = ((u32 (*)(u32))PerformanceScore_CalcGamesRate)(g);
    }
    total = PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 8), 0, ((F5900BC)Player_GetSeasonWins)(arg1), 100);
    total += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 0xB), 0, ((F5900BC)fn_1_59031C)(arg1), 50);
    total += PerformanceScore_CalcPoints(LeagueBests_GetValue(arg0, 0xA), 0, ((F5900BC)Player_GetSeasonSaves)(arg1), 70);
    if (((F5900BC)Player_IsSeasonPitchingQualified)(arg1) != 0) {
            total += PerformanceScore_CalcPointsLowerBetter(LeagueBests_GetValue(arg0, 9), 500, ((F5900BC)Player_GetSeasonEra)(arg1), 120);
    } else {
        x = 100;
        if (LeagueBests_GetValue(arg0, 7) != 0) {
            x = (u32)(g * 100) / (u32)LeagueBests_GetValue(arg0, 7);
        }
        total += x * PerformanceScore_CalcPointsLowerBetter(100, 400, ((F5900BC)Player_GetSeasonEra)(arg1), 120) / 100;
    }
    x = ((F5900BC)Player_GetSeasonStrikeoutsPerNine)(arg1);
    if (g == 0) {
        x = 4000;
    }
    total += a * PerformanceScore_CalcPoints(14000, 4000, x, 25) / 100;
    total += ((F5900BC)fn_1_590478)(arg1);
    return total + ((F5900BC)fn_1_5904D4)(arg1);
}

void* Player_GetSeasonStatsById(void);
extern unsigned int SeasonPitching_GetGamesStarted(unsigned int*);
void Player_GetSeasonGamesStarted(void) { SeasonPitching_GetGamesStarted(Player_GetSeasonStatsById()); }

extern int SeasonPitching_GetGames(void);
extern void *SeasonPitching_GetOuts(void *);
extern int SeasonPitching_GetStrikeouts(void *);
extern int Stats_CalcPerNine(int, void *);
unsigned int SeasonPitching_GetGamesStarted(unsigned int* arg0) {
    return arg0[1] >> 22;
}

extern unsigned int fn_1_590340(unsigned int*);
void fn_1_59031C(void) { fn_1_590340(Player_GetSeasonStatsById()); }

unsigned int fn_1_590340(unsigned int* arg0) {
    return (arg0[6] >> 12) & 0x3FF;
}

extern int SeasonPitching_CalcStrikeoutsPerNine(void*);
void Player_GetSeasonStrikeoutsPerNine(void) { SeasonPitching_CalcStrikeoutsPerNine(Player_GetSeasonStatsById()); }

int SeasonPitching_CalcStrikeoutsPerNine(void *arg0) {
    if (SeasonPitching_GetGames() != 0) {
        void *v = SeasonPitching_GetOuts(arg0);
        return Stats_CalcPerNine(SeasonPitching_GetStrikeouts(arg0) * 3, v);
    }
    return 0;
}

unsigned int PerformanceScore_CalcPointsLowerBetter(unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
    if (a > b) return 0;
    if (c > b) return 0;
    if (a == b) return 0;
    if (c < a) return d;
    return (d * (b - c)) / (b - a);
}

unsigned int Player_GetSeasonAtBats(void*);
unsigned int PerformanceScore_CalcPoints(unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
    if (a < b) return 0;
    if (c < b) return 0;
    if (a == b) return 0;
    if (c > a) return d;
    return (d * (c - b)) / (a - b);
}

unsigned int fn_1_5904A4(void);
int Player_IsSeasonPitchingQualified(void* arg0);
unsigned int Player_GetTeamGamesPlayed(void* arg0);
unsigned int Player_GetSeasonOuts(void* arg0);
unsigned int fn_1_590478(void) {
    unsigned int v = fn_1_5904A4();
    if (v > 10) {
        v = 10;
    }
    return v;
}

unsigned int fn_1_5904C8(unsigned int* arg0);
unsigned int fn_1_5904A4(void) { return fn_1_5904C8(Player_GetSeasonStatsById()); }

unsigned int fn_1_5904C8(unsigned int* arg0) {
    return (arg0[1] >> 12) & 0x3FF;
}

unsigned int fn_1_590500(void);
unsigned int fn_1_5904D4(void) {
    unsigned int v = fn_1_590500();
    if (v > 10) {
        v = 10;
    }
    return v;
}

unsigned int fn_1_590524(unsigned int* arg0);
unsigned int fn_1_590500(void) { return fn_1_590524(Player_GetSeasonStatsById()); }

unsigned int fn_1_590524(unsigned int* arg0) { return (arg0[1] >> 2) & 0x3FF; }

unsigned int PerformanceScore_CalcInningsRate(void* arg0) {
    unsigned int ret = 100;
    if (Player_IsSeasonPitchingQualified(arg0) == 0) {
        ret = Player_GetTeamGamesPlayed(arg0);
        ret = (Player_GetSeasonOuts(arg0) / 3 * 100) / ret;
    }
    return ret;
}

extern void* SeasonPitching_GetOuts(void*);
unsigned int Player_GetSeasonOuts(void* arg0) { return (unsigned int)SeasonPitching_GetOuts(Player_GetSeasonStatsById()); }

unsigned int PerformanceScore_CalcGamesRate(unsigned int a) {
    unsigned int r = 100;
    if (a < 32) {
        r = a * 100 / 32;
    }
    return r;
}

unsigned int PerformanceScore_ScaleByAtBats(void* a, unsigned int b) {
    unsigned int r = 100;
    if (Player_IsSeasonBattingQualified(a) == 0) {
        r = Player_GetTeamGamesPlayed(a) * 31 / 10;
        r = Player_GetSeasonAtBats(a) * 100 / r;
    }
    return b * r / 100;
}

extern void *lbl_1_data_14CAD8[];
extern void GameModeBase_Create(void*);
void* GameMode_Create(void* arg0) {
    GameModeBase_Create(arg0);
    M2C_FIELD(arg0, void**, 0) = ((u8 *)lbl_1_data_14CAD8);
    return arg0;
}

extern void *lbl_1_data_14CB30[];
void GameModeBase_Create(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_14CB30);
}

void *GameModeBase_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern void *GameModeBase_Destroy(void*, int);
void* GameMode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { GameModeBase_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

s32 PlayerTable_CalcAgeOnDate(void *self, s32 a, s32 b, s32 c) {
    s32 y;
    s32 x;
    void *p;
    s32 z;
    p = PlayerTable_GetById();
    if (p != 0) {
        x = (u8)PackedPlayer_GetBirthDay(p);
        y = (u8)PackedPlayer_GetBirthMonth(p);
        z = PackedPlayer_GetBirthYear(p);
        return Player_CalcAge((u16)a, (u8)b, (u8)c, (u16)z, y, x);
    }
    return -1;
}

#pragma opt_optimizecontrolflow off
/* Works out an age from two dates. */
s32 Player_CalcAge(s32 a, u32 b, u32 c, s32 d, u32 e, u32 f) {
    s32 years = a - d - 1;
    if (b < e) {
        return years;
    }
    if (e < b) {
        return years + 1;
    }
    if (c >= f) {
        return years + 1;
    }
    return years;
}
#pragma opt_optimizecontrolflow reset
s32 PackedPlayer_CalcAgeOnDate(s32 a, u32 b, u32 c, void *p) {
    s32 y;
    s32 x;
    s32 z;
    x = (u8)PackedPlayer_GetBirthDay(p);
    y = (u8)PackedPlayer_GetBirthMonth(p);
    z = PackedPlayer_GetBirthYear(p);
    return Player_CalcAge(a, b, c, (u16)z, y, x);
}

extern s32 Player_GetBirthDay(void *);
extern s32 Player_GetBirthMonth(void *);
extern s32 Player_GetBirthYear(void *);
s32 Player_CalcAgeOnDate(s32 a, u32 b, u32 c, void *p) {
    s32 y;
    s32 x;
    s32 z;
    x = (u8)Player_GetBirthDay(p);
    y = (u8)Player_GetBirthMonth(p);
    z = Player_GetBirthYear(p);
    return Player_CalcAge(a, b, c, (u16)z, y, x);
}

#pragma use_lmw_stmw reset
extern int PlayerTable_CanPlayPosition();

#pragma cplusplus on
extern "C" s32 GameMode_GetAgeGroup(VObj_5908F0 *self) {
    u32 v = self->vf0C();
    s32 r;
    if (v < 0x15) r = 0;
    else if (v < 0x19) r = 1;
    else if (v < 0x1E) r = 2;
    else {
        r = 4;
        if (v < 0x25) r = 3;
    }
    return r;
}

#pragma cplusplus reset

extern s32 PackedPlayer_GetRoleAptitude(void *, s32);
void GameMode_GetPlayerAge(void *arg0, void *arg1) {
    PlayerTable_CalcAgeOnDate(arg1, 2008, 7, 4);
}

s32 GameMode_GetStars(void) { return 0; }

s32 PlayerTable_HasStarterAptitude(void) {
    return (u8)PackedPlayer_GetRoleAptitude(PlayerTable_GetById(), 0) != 0;
}

s32 PlayerTable_HasRelieverAptitude(void) {
    return (u8)PackedPlayer_GetRoleAptitude(PlayerTable_GetById(), 1) != 0;
}

s32 PlayerTable_HasCloserAptitude(void) {
    return (u8)PackedPlayer_GetRoleAptitude(PlayerTable_GetById(), 2) != 0;
}

s32 PlayerTable_HasStarterAndRelieverAptitude(void) {
    void *p = PlayerTable_GetById();
    s32 ret = 0;
    if ((u8)PackedPlayer_GetRoleAptitude(p, 0) != 0) {
        if ((u8)PackedPlayer_GetRoleAptitude(p, 1) != 0) {
            ret = 1;
        }
    }
    return ret;
}

void PlayerTable_ResetTeamRoles(void *arg0) {
    Roster_SetSlotPitcherRole(Roster_GetPlayerSlot(arg0), 5);
    Roster_SetSlotPinchHitter(Roster_GetPlayerSlot(arg0), 0);
    Roster_SetSlotPinchRunner(Roster_GetPlayerSlot(arg0), 0);
    Roster_SetSlotDefensiveSub(Roster_GetPlayerSlot(arg0), 0);
    Roster_SetSlotDefensiveLiability(Roster_GetPlayerSlot(arg0), 0);
}

extern void *Roster_GetPlayerSlot(void *);
extern void Roster_SetSlotPitcherRole(void*, s32);
void Roster_SetSlotPinchHitter(UnkBits_1_3A0 *arg0, u32 arg1);
void Roster_SetSlotPinchRunner(void *arg0, s32 arg1);
void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);

void Roster_SetSlotPinchHitter(UnkBits_1_3A0 *arg0, u32 arg1) {
    arg0->unk4_12 = arg1;
}

extern void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
extern void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);
void Roster_SetSlotPinchRunner(void *arg0, s32 arg1) {
    struct { u32 w0; u32 pad : 13; u32 b13 : 1; u32 rest : 18; } *p = arg0;
    p->b13 = arg1;
}

extern void *Roster_GetPlayerSlot(void *);
extern void Roster_SetSlotPitcherRole(void*, s32);
void Roster_SetSlotDefensiveSub(void *arg0, int arg1) {
    struct { u32 w0; u32 pad : 14; u32 b14 : 1; u32 rest : 17; } *p = arg0;
    p->b14 = arg1;
}

void Roster_SetSlotDefensiveLiability(void *arg0, int arg1) {
    struct { u32 w0; u32 pad : 15; u32 b15 : 1; u32 rest : 16; } *p = arg0;
    p->b15 = arg1;
}

void fn_1_590B38(void) {
    Roster_SetSlotPitcherRole(((void *(*)())Roster_GetPlayerSlot)(), 1);
}

void PlayerTable_SetSetupRole(void) {
    Roster_SetSlotPitcherRole(((void *(*)())Roster_GetPlayerSlot)(), 6);
}

extern void* PlayerTable_GetById();
void Roster_SetSlotPinchHitter(UnkBits_1_3A0 *arg0, u32 arg1);
void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);
void PlayerTable_SetCloserRole(void) {
    Roster_SetSlotPitcherRole(((void *(*)())Roster_GetPlayerSlot)(), 7);
}

extern void *Roster_GetPlayerSlot(void *);
extern void Roster_SetSlotPitcherRole(void*, s32);
void PlayerTable_SetPitcherRole(s32 arg0, s32 arg1) {
    Roster_SetSlotPitcherRole(((void *(*)())Roster_GetPlayerSlot)(), arg1);
}

extern u8 Roster_GetSlotPitcherRole(void*);
extern u32 Roster_GetSlotPinchHitter(UnkBits_1_3A0 *);
extern int PlayerTable_IsFielder();
extern int PlayerTable_IsPitcher();
/* Tells the usual job of a pitcher: starter, reliever, closer and so on, given his number. */
void PlayerTable_GetPitcherRole(void) { Roster_GetSlotPitcherRole(((void *(*)())Roster_GetPlayerSlot)()); }

void Roster_SetSlotPinchRunner(void *, s32);
#pragma dont_inline on
void PlayerTable_SetPinchHitterRole(void) {
    Roster_SetSlotPinchHitter(((void *(*)())Roster_GetPlayerSlot)(), 1);
}

void PlayerTable_SetPinchRunnerRole(void) {
    Roster_SetSlotPinchRunner(((void *(*)())Roster_GetPlayerSlot)(), 1);
}

void PlayerTable_SetDefensiveSubRole(void) {
    Roster_SetSlotDefensiveSub(((void *(*)())Roster_GetPlayerSlot)(), 1);
}

void PlayerTable_SetDefensiveLiabilityRole(void) {
    Roster_SetSlotDefensiveLiability(((void *(*)())Roster_GetPlayerSlot)(), 1);
}

s32 PlayerTable_IsStarterRole(void *arg0) {
    void *p;
    if (PlayerTable_IsPitcher(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0 && Roster_GetSlotPitcherRole(p) == 0) return 1;
    return 0;
}

#pragma dont_inline reset

s32 PlayerTable_IsRelieverRole(void *arg0) {
    void *p;
    u8 r;
    if (PlayerTable_IsPitcher(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0) {
        r = Roster_GetSlotPitcherRole(p);
        if (r > 1 && r != 7) return 1;
    }
    return 0;
}

s32 PlayerTable_IsCloserRole(void *arg0) {
    void *p;
    if (PlayerTable_IsPitcher(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0 && Roster_GetSlotPitcherRole(p) == 7) return 1;
    return 0;
}

/* Tells whether the player is used as a pinch hitter, given his number. */
s32 PlayerTable_HasPinchHitterRole(void *arg0) {
    void *p;
    if (PlayerTable_IsFielder(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0 && Roster_GetSlotPinchHitter(p) != 0) return 1;
    return 0;
}

u32 Roster_GetSlotPinchHitter(UnkBits_1_3A0 *arg0) {
    return arg0->unk4_12;
}

u32 Roster_GetSlotPinchRunner(void *arg0);
u32 Roster_GetSlotDefensiveLiability(UnkBits_1_120 *p);
/* Tells whether the player is a good pinch runner, given his number. */
s32 PlayerTable_HasPinchRunnerTrait(void *arg0) {
    void *p;
    if (PlayerTable_IsFielder(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0 && Roster_GetSlotPinchRunner(p) != 0) return 1;
    return 0;
}

u32 Roster_GetSlotPinchHitter(UnkBits_1_3A0 *arg0);
u32 Roster_GetSlotPinchRunner(void *arg0) {
    struct { u32 a : 13; u32 b : 1; u32 rest : 18; } *p = (void *)((u32 *)arg0 + 1);
    return p->b;
}

extern u32 Roster_GetSlotDefensiveSub(UnkBits_1_3A0 *);
/* Tells whether the player is a good defensive replacement, given his number. */
s32 PlayerTable_HasDefensiveSubTrait(void *arg0) {
    void *p;
    if (PlayerTable_IsFielder(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0 && Roster_GetSlotDefensiveSub(p) != 0) return 1;
    return 0;
}

u32 Roster_GetSlotDefensiveSub(UnkBits_1_3A0 *arg0) {
    struct { u32 a : 14; u32 b : 1; u32 rest : 17; } *p = (void *)((u32 *)arg0 + 1);
    return p->b;
}

/* Tells whether the player is a liability on defense, given his number. */
s32 PlayerTable_HasDefensiveLiabilityTrait(void *arg0) {
    void *p;
    if (PlayerTable_IsFielder(arg0) != 0 && (p = Roster_GetPlayerSlot(arg0)) != 0 && Roster_GetSlotDefensiveLiability(p) != 0) return 1;
    return 0;
}

u32 Roster_GetSlotDefensiveLiability(UnkBits_1_120 *p) {
    return p->unk4_15;
}
u8 PackedPlayer_GetPitchType(void *, u8);
s32 PlayerTable_HasPitch(void * arg0, int arg1_) {
    u32 arg1 = (u32)arg1_;
    u32 i;
    u8 a;
    u8 b;

    if (arg1 == 0x1C) {
        for (i = 0; i < 12; i++) {
            if (arg1 == PackedPlayer_GetPitchType(PlayerTable_GetById(arg0), i + 1)) {
                return 1;
            }
        }
    } else {
        if ((u8)(arg1 + 0xff) <= 1) {
            a = 1;
            b = 7;
        } else if ((u8)(arg1 + 0xfd) <= 2) {
            a = 2;
            b = 8;
        } else if ((u8)(arg1 + 0xfa) <= 5) {
            a = 3;
            b = 9;
        } else if ((u8)(arg1 + 0xf4) <= 7) {
            a = 4;
            b = 10;
        } else if ((u8)(arg1 + 0xec) <= 2) {
            a = 5;
            b = 11;
        } else if ((u8)(arg1 + 0xe9) <= 2) {
            a = 6;
            b = 12;
        } else {
            return 0;
        }
        i = 0;
        if (arg1 == PackedPlayer_GetPitchType(PlayerTable_GetById(arg0), a) || arg1 == PackedPlayer_GetPitchType(PlayerTable_GetById(arg0), b)) {
            i = 1;
        }
        return i;
    }
    return 0;
}


u8 PlayerTable_CountPitches(void *arg0) {
    u8 count = 0;
    u32 i;
    for (i = 1; i < 0x1D; i++) {
        if (PlayerTable_HasPitch(arg0, (u8)i) != 0) {
            count++;
        }
    }
    return count;
}

u8 PlayerTable_SumPitchLevels(void *arg0) {
    u8 sum = 0;
    u32 i;
    for (i = 1; i < 0xD; i++) {
        sum += (u8)PackedPlayer_GetPitchLevel(PlayerTable_GetById(arg0), (u8)i);
    }
    return sum;
}

extern s32 Ability_GetLetter(s32, u32);
s32 PlayerTable_HasStarterStamina(void *arg0) {
    u8 v;
    if (PlayerTable_HasStarterAptitude() != 0) {
        v = PlayerTable_GetStamina(arg0);
        if (Ability_GetLetter(4, v) <= 2) return 1;
    }
    return 0;
}

extern s32 Player_IsMoveLocked(void *);
extern u8 fn_1_5B7EA0(void *);
extern int Roster_IsPlayerInMinors(void *);
/* Tells whether a player is not a pitcher, by his number. */
int PlayerTable_IsFielder(void *arg0) {
    return !PlayerTable_IsPitcher();
}

/* Tells whether a player is a pitcher, by his number. */
int PlayerTable_IsPitcher(void *arg0) {
    return PlayerTable_GetMainPosition(arg0) == 1;
}

int PlayerTable_IsInfielder(void *arg0) {
    u32 v = ((u32 (*)(void *))PlayerTable_GetMainPosition)(arg0);
    return (u8)((u8)v + 0xFD) <= 3;
}

int PlayerTable_CanPlayPosition(void *arg0, u32 arg1) {
    u8 PackedPlayer_GetOtherPosition(void *, s32);
    if (arg1 == PlayerTable_GetMainPosition(arg0) ||
        arg1 == PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 0) ||
        arg1 == PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 1)) {
        return 1;
    }
    return 0;
}

int PlayerTable_CanPlayInfield(void *arg0) {
    u8 PackedPlayer_GetOtherPosition(void *, s32);
    u8 a = PlayerTable_GetMainPosition(arg0);
    u8 b = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 0);
    u8 c = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 1);
    if ((a >= 3 && a <= 6) || (b >= 3 && b <= 6) || (c >= 3 && c <= 6)) {
        return 1;
    }
    return 0;
}

int PlayerTable_CanPlayOutfield(void *arg0) {
    u8 a = PlayerTable_GetMainPosition(arg0);
    u8 b = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 0);
    u8 c = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 1);
    if ((u8)(a + 0xF9) <= 2 || (u8)(b + 0xF9) <= 2 || (u8)(c + 0xF9) <= 2) {
        return 1;
    }
    return 0;
}

int Ability_IsLetterInRange(int arg0, int arg1, int arg2, int arg3) {
    s32 v = Ability_GetLetter(arg1, (u16)arg0);
    s32 lo = arg3;
    int r = 0;
    if (arg2 < arg3) lo = arg2;
    if (v >= lo) {
        s32 hi = arg3;
        if (arg2 > arg3) hi = arg2;
        if (v <= hi) r = 1;
    }
    return r;
}
s32 PlayerTable_GetAptitude(void *, u8);
/* Tells how good a player is at his other positions: 1 poor, 2 fair, 3 good, given his number. */
s32 PlayerTable_GetSubPositionGrade(void *arg0) {
    s32 r = 3;
    u8 a = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 0);
    u8 b = PackedPlayer_GetOtherPosition(PlayerTable_GetById(arg0), 1);
    s32 c = 0;
    s32 d = 0;

    if (a) {
        c = PlayerTable_GetAptitude(arg0, a);
    }
    if (b) {
        d = PlayerTable_GetAptitude(arg0, b);
    }
    if (a && b) {
        r = 3;
        if ((u8)c >= 6 && (u8)d >= 6) {
            r = 4;
        }
        if ((u8)c <= 4 && (u8)d <= 4) {
            r = 2;
        }
    } else if (a) {
        r = 3;
        if ((u8)c >= 6) {
            r = 4;
        }
        if ((u8)c <= 4) {
            r = 2;
        }
    } else if (b) {
        r = 3;
        if ((u8)d >= 6) {
            r = 4;
        }
        if ((u8)d <= 4) {
            r = 2;
        }
    }
    return r;
}


int fn_1_59161C(void *arg0) {
    if (Roster_IsPlayerInMinors(arg0) != 0 && Player_IsMoveLocked(arg0) == 0 && fn_1_5B7EA0(arg0) == 0) return 1;
    return 0;
}

u8 Roster_GetSlotLevel(void *arg0);
/* Tells if a player is on the major league team of his club. */
int Roster_IsPlayerInMajors(void *arg0) {
    extern void *Roster_GetPlayerSlot(void *);
    return Roster_GetSlotLevel(((void *(*)())Roster_GetPlayerSlot)()) == 1;
}

int Roster_IsPlayerInMinors(void *arg0) {
    extern void *Roster_GetPlayerSlot(void *);
    return Roster_GetSlotLevel(((void *(*)())Roster_GetPlayerSlot)()) == 2;
}

#pragma cplusplus on
class VObj_59173C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void *vf24(int);
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *, int);
};
#pragma cplusplus reset
extern s32 Roster_CountPlayers();
extern s32 Roster_CountFielders(void *);

int Roster_IsMajorsFielder(void *arg0) {
    int ret = 0;
    if (PlayerTable_IsFielder(arg0) != 0 && Roster_IsPlayerInMajors(arg0) != 0) {
        ret = 1;
    }
    return ret;
}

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
/* Moves a player between the majors and the minors and, if wanted, writes it down as a transaction. */
extern "C" void Roster_MovePlayerLevel(VObj_59173C *arg0, u16 arg1, u32 arg2, s32 arg3) {
    u8 kind = Roster_IsPlayerInMajors((void *)arg1) ? 1 : 2;
    if (arg3 != 0 && kind != arg2) {
        u8 buf[0x28];
        void *obj;
        LevelMoveRecord_Init(buf);
        obj = arg0->vf24(arg1);
        if (arg2 == 2) {
            arg0->vf4C(obj, arg1);
        }
        AwardEntry_LoadPlayerClubDetails(buf, (void *)arg1);
        *(bool *)&buf[0x23] = (arg2 == 2);
        if (TeamNews_HasLevelMove(obj, buf) == 0) {
            TeamNews_AddLevelMove(obj, buf);
        }
    }
    Roster_SetSlotLevel(((void *(*)(void *))Roster_GetPlayerSlot)((void *)arg1), arg2);
}
#pragma cplusplus reset
/* Sets in which level a player of the team is: 1 the majors, 2 the minors. */
void Roster_SetSlotLevel(void *arg0, int arg1) {
    struct { u32 a : 16; u32 b : 2; u32 rest : 14; } *p = arg0;
    p->b = arg1;
}

s32 Roster_CountFielders(void *arg0) {
    u8 count = 0;
    u32 n = Roster_CountPlayers();
    u32 i;
    for (i = 0; i < n; i++) {
        u16 Roster_GetPlayerIdAt(void *, s32, s32);
        if (PlayerTable_IsFielder((void *)Roster_GetPlayerIdAt(arg0, i, 1)) != 0) {
            count++;
        }
    }
    return count;
}

u8 Roster_CountPitchers(void *arg0) {
    s32 n = Roster_CountPlayers();
    return n - (u8)Roster_CountFielders(arg0);
}

extern s32 Roster_CountMajorsPlayers(void *);
extern u32 *Player_GetConditionData(void *);
extern s32 Roster_CountFitFielders(void *);
extern s32 Player_IsMoveLocked(void *);
s32 Roster_CountMajorsPlayers(void *arg0) {
    u8 count = 0;
    u32 n = Roster_CountPlayers();
    u32 i;
    for (i = 0; i < n; i++) {
        u16 Roster_GetPlayerIdAt(void *, s32, s32);
        if (Roster_IsPlayerInMajors((void *)Roster_GetPlayerIdAt(arg0, i, 1)) != 0) {
            count++;
        }
    }
    return count;
}

#pragma use_lmw_stmw on
s32 Roster_CountMajorsAtPosition(void *arg0, u32 arg1) {
    s32 count = 0;
    s32 n = Roster_CountPlayers();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 Roster_GetPlayerIdAt(void *, s32, s32);
        u16 id = Roster_GetPlayerIdAt(arg0, i, 1);
        if (Roster_IsPlayerInMajors((void *)id) != 0) {
            u8 t = PlayerTable_GetMainPosition((void *)id);
            if (t == arg1) {
                count++;
            }
        }
    }
    return count;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Counts the players of a team, other than pitchers, who can play today. */
s32 Roster_CountFitFielders(void *arg0) {
    u8 count = 0;
    u32 n = Roster_CountPlayers();
    u32 i;
    for (i = 0; i < n; i++) {
        u16 Roster_GetPlayerIdAt(void *, s32, s32);
        u16 id = Roster_GetPlayerIdAt(arg0, i, 1);
        if (Roster_IsPlayerInMajors((void *)id) != 0 && PlayerTable_IsFielder((void *)id) != 0) {
            count++;
        }
    }
    return count;
}
#pragma use_lmw_stmw reset

u8 Roster_CountMajorsPitchers(void *arg0) {
    s32 a = Roster_CountMajorsPlayers(arg0);
    return a - Roster_CountFitFielders(arg0);
}

typedef struct { u32 a : 8; u32 b : 8; u32 c : 16; } Bits591B18;
s32 fn_1_591B18(void *arg0) {
    Bits591B18 *p = (Bits591B18 *)Player_GetConditionData(arg0);
    if (p) {
        BOOL ret = FALSE;
        if (p->b != 0 || Player_IsMoveLocked(arg0)) ret = TRUE;
        return ret;
    }
    return 0;
}

s32 Player_IsMoveLocked(void *arg0) {
    s32 Player_IsConditionLocked();
    return Player_IsConditionLocked() != 0;
}

void fn_1_591BB0(void *arg0, void *arg1, s32 arg2) {
    u16 Roster_GetPlayerIdAt(void *, s32, s32);
    Roster_GetPlayerIdAt(arg0, (s32)arg1, 1);
}

#pragma cplusplus on

extern "C" void GameMode_ResetCounter(void);
extern "C" void GameMode_GetYearsWithTeam(void);
extern "C" void GameMode_GetContractYears(void);
extern "C" void GameMode_GetSalary(void);
extern "C" void GameMode_GetPlayerLeague(void);
extern "C" void GameMode_DressPlayer(void);
s32 statKinds58F8E0[12] = { 3, 6, 7, 11, 15, 28, 37, 36, 33, 35, 40, 63 };
void *lbl_1_data_14CAC8[4] = { 0, 0, (void *)PerformanceScore_Destroy, (void *)PerformanceScore_FillBests };
void *lbl_1_data_14CAD8[22] = {
    0, 0, (void *)GameMode_Destroy, (void *)GameMode_GetPlayerAge, 0, 0, 0, (void *)GameMode_GetAgeGroup, (void *)GameMode_GetStars, 0, 0, 0,
    (void *)GameMode_GetPlayerLeague, 0, (void *)Roster_MovePlayerLevel, (void *)GameMode_DressPlayer, (void *)GameMode_GetSalary,
    (void *)GameMode_GetContractYears, (void *)GameMode_GetYearsWithTeam, (void *)GameMode_ResetCounter, 0, 0
};
void *lbl_1_data_14CB30[4] = { 0, 0, (void *)GameModeBase_Destroy, 0 };
void * gPerformanceScore[4];
u32 lbl_1_bss_1EBD0[4];
u32 lbl_1_bss_1EBE0[4];
u32 lbl_1_bss_1EBF0[4];
u32 lbl_1_bss_1EC00[4];
u32 gSearchChoiceCursorSize[4];
