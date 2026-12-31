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
static s32 lbl_1_data_14CCC8[2] = {0x4000043C, 0x40000484};
static s32 lbl_1_data_14CCD0[2] = {0x400005A4, 0x400005EC};
static s32 lbl_1_data_14CCD8[2] = {0x40000044, 0x40000054};
static s32 lbl_1_data_14CCE0[2] = {0x40000044, 0x40000054};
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
extern void *lbl_1_data_14CD24[23];
extern u8 lbl_1_data_14C868[16];
void SearchCondition_Init(u32 *);
void SearchCondition_InitWithValues();
typedef struct { s32 w[13]; } Unk58A12C;
extern const f32 lbl_1_rodata_3BF58;
extern f32 lbl_1_rodata_3BF5C;
typedef struct { s32 a, b, c; } Words3_593C50;
extern void *lbl_1_data_14CD00[];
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

extern void Screen_AttachNodeAt(void);
extern void SeasonAnimatedPicture_Draw(void);
extern void *SeasonSpinEffect_Destroy(void *arg0, int arg1);
extern void SeasonSpinEffect_StepIdle(void);
extern void SeasonSpinEffect_StepGrow(void *arg0);
extern void SeasonSpinEffect_StepHold(void *arg0);
extern void SeasonSpinEffect_StepFadeOut(void *arg0);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Pane_TryCast(void);
extern void Pane_Update(void);
void *lbl_1_data_14CCE8[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepIdle };
void *lbl_1_data_14CCF4[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepHold };
void *lbl_1_data_14CD00[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepFadeOut };
void *lbl_1_data_14CD0C[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepIdle };
void *lbl_1_data_14CD18[3] = { 0, (void *)0xffffffff, (void *)SeasonSpinEffect_StepGrow };

#pragma cplusplus on
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void fn_1_593B18(void *arg0);
extern "C" void SeasonSpinEffect_Update(struct Ptmf593B1C *arg0);
extern "C" void SeasonSpinEffect_StartAnimation(void *arg0);
extern "C" void SeasonAnimatedPicture_IsPlaying(void);
extern "C" void SeasonSpinEffect_Build(void *arg0);
extern "C" void SeasonSpinEffect_PlaceSelectedArtwork(u8 *arg0);
extern "C" void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
void *lbl_1_data_14CD24[23] = {
    0, 0, (void *)SeasonSpinEffect_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)SeasonAnimatedPicture_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)fn_1_593B18, (void *)SeasonSpinEffect_Update,
    (void *)SeasonSpinEffect_StartAnimation, (void *)SeasonAnimatedPicture_IsPlaying, (void *)SeasonSpinEffect_Build, (void *)SeasonAnimatedPicture_Build,
    (void *)SeasonSpinEffect_PlaceSelectedArtwork, (void *)SeasonAnimatedPicture_PlacePicture
};
#pragma cplusplus reset
/* works out one kind of record for every player of the list and marks who has enough games for it */
enum { MARK_NONE, MARK_ENOUGH, MARK_TOO_FEW };
#pragma opt_common_subs off

#pragma opt_common_subs reset

extern void *PlayerTable_GetById();
extern s32 PackedPlayer_GetBirthDay(void *);
extern s32 PackedPlayer_GetBirthMonth(void *);
extern s32 PackedPlayer_GetBirthYear(void *);
extern s32 Player_CalcAge(s32, u32, u32, s32, u32, u32);
extern u8 lbl_1_data_14CAC8[];

extern void *gPerformanceScore[];
#pragma cplusplus on

#pragma cplusplus reset

void* PerformanceScore_Get(void);
extern void* gPerformanceScore[];

#pragma cplusplus on

#pragma cplusplus reset

void *Season_GetMode(void);
void LeagueBests_Fill(void *, s32);
extern void *Memory_New(u32);
void *PerformanceScore_Init(void *);
extern void *gPerformanceScore[4];
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on

extern "C" u32 LeagueBests_CalcPitcherScore(void *, s32, s32);

void LeagueBests_CalcRawBatterScore(void *, s32, s32);

void LastSeason_CalcBatterScore(void *, s32, s32);

extern "C" u32 LastSeason_CalcBatterScoreWithSteals(void *, s32, s32);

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

#pragma use_lmw_stmw reset


extern s32 LastSeason_GetHits(s32);
extern s32 LastSeason_GetHomeRuns(s32);
extern s32 LastSeason_GetRunsBattedIn(s32);
extern s32 LastSeason_GetAverage(s32);
extern void *LeagueBests_Init(void *);

typedef struct Blk58FA74 {
    s32 w[24];
} Blk58FA74;
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" s32 LastSeason_GetSteals(s32);

#pragma dont_inline on

extern "C" s32 Player_GetSeasonHits(s32);
extern "C" s32 Player_GetSeasonHomeRuns(s32);
extern "C" s32 Player_GetSeasonRunsBattedIn(s32);
extern "C" s32 Player_GetSeasonAverage(s32);
extern "C" s32 LeagueBests_GetValue(s32 *, s32);
extern "C" s32 Player_GetSeasonOps(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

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

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" unsigned int PerformanceScore_ScaleByAtBats(void *, unsigned int);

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

void* Player_GetSeasonStatsById(void);
extern unsigned int SeasonPitching_GetGamesStarted(unsigned int*);

extern int SeasonPitching_GetGames(void);
extern void *SeasonPitching_GetOuts(void *);
extern int SeasonPitching_GetStrikeouts(void *);
extern int Stats_CalcPerNine(int, void *);

extern unsigned int fn_1_590340(unsigned int*);

extern int SeasonPitching_CalcStrikeoutsPerNine(void*);

unsigned int Player_GetSeasonAtBats(void*);

unsigned int fn_1_5904A4(void);
int Player_IsSeasonPitchingQualified(void* arg0);
unsigned int Player_GetTeamGamesPlayed(void* arg0);
unsigned int Player_GetSeasonOuts(void* arg0);

unsigned int fn_1_5904C8(unsigned int* arg0);

unsigned int fn_1_590500(void);

unsigned int fn_1_590524(unsigned int* arg0);

extern void* SeasonPitching_GetOuts(void*);

extern u8 lbl_1_data_14CAD8[88];
extern void GameModeBase_Create(void*);

extern unsigned char lbl_1_data_14CB30[];

#pragma dont_inline reset

extern void *GameModeBase_Destroy(void*, int);

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern s32 Player_GetBirthDay(void *);
extern s32 Player_GetBirthMonth(void *);
extern s32 Player_GetBirthYear(void *);

#pragma use_lmw_stmw reset
extern int PlayerTable_CanPlayPosition();

#pragma cplusplus on

#pragma cplusplus reset

extern s32 PackedPlayer_GetRoleAptitude(void *, s32);

extern void *Roster_GetPlayerSlot(void *);
extern void Roster_SetSlotPitcherRole(void*, s32);
void Roster_SetSlotPinchHitter(UnkBits_1_3A0 *arg0, u32 arg1);
void Roster_SetSlotPinchRunner(void *arg0, s32 arg1);
void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);

extern void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
extern void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);

extern void *Roster_GetPlayerSlot(void *);
extern void Roster_SetSlotPitcherRole(void*, s32);

extern void* PlayerTable_GetById();
void Roster_SetSlotPinchHitter(UnkBits_1_3A0 *arg0, u32 arg1);
void Roster_SetSlotDefensiveSub(void *arg0, int arg1);
void Roster_SetSlotDefensiveLiability(void *arg0, int arg1);

extern void *Roster_GetPlayerSlot(void *);
extern void Roster_SetSlotPitcherRole(void*, s32);

extern u8 Roster_GetSlotPitcherRole(void*);
extern u32 Roster_GetSlotPinchHitter(UnkBits_1_3A0 *);
extern int PlayerTable_IsFielder();
extern int PlayerTable_IsPitcher();

void Roster_SetSlotPinchRunner(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

u32 Roster_GetSlotPinchRunner(void *arg0);
u32 Roster_GetSlotDefensiveLiability(UnkBits_1_120 *p);

u32 Roster_GetSlotPinchHitter(UnkBits_1_3A0 *arg0);

extern u32 Roster_GetSlotDefensiveSub(UnkBits_1_3A0 *);

u8 PackedPlayer_GetPitchType(void *, u8);

extern s32 Ability_GetLetter(s32, u32);

extern s32 Player_IsMoveLocked(void *);
extern u8 fn_1_5B7EA0(void *);
extern int Roster_IsPlayerInMinors(void *);

s32 PlayerTable_GetAptitude(void *, u8);

u8 Roster_GetSlotLevel(void *arg0);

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

#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

extern void *SeasonSpinEffect_Create(void *);

void *SeasonSpinEffect_Create(void *arg0) {
    typedef struct { s32 a, b, c; } Words3;
    void SeasonAnimatedPicture_Init(void *);
    extern void *lbl_1_data_14CD24[23];
    extern void *lbl_1_data_14CCE8[];
    SeasonAnimatedPicture_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14CD24);
    *(Words3 *)((u8 *)arg0 + 0xFC) = (*(Words3 *)lbl_1_data_14CCE8);
    *(s32 *)((u8 *)arg0 + 0x108) = 0;
    return arg0;
}
extern s32 lbl_1_data_14CA2C;
extern s32 lbl_1_data_14CA20[];
#pragma cplusplus on
class Cls593A48 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C();
};
struct Ptmf593B1C {
    u8 pad[0xFC];
    void (Ptmf593B1C::*pmf)();
};
extern "C" void *SeasonSpinEffect_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Vt593Dtor *obj = *(Vt593Dtor **)((u8 *)arg0 + 0x108);
        *(void **)arg0 = ((u8 *)lbl_1_data_14CD24);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x108) = 0;
        }
        SeasonAnimatedPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
extern "C" void *SeasonSpinEffect_New(void *arg0) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = SeasonSpinEffect_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((Cls593A48 *)p)->vf4C();
    }
    return p;
}
#pragma cplusplus reset
#pragma dont_inline reset

extern "C" void SeasonSpinEffect_Build(void *arg0) {
    Vt593Obj *p = (Vt593Obj *)Picture_AddEmpty(arg0);
    *(Vt593Obj **)((u8 *)arg0 + 0x108) = p;
    p->vf10(0);
    SeasonAnimatedPicture_Build(arg0, 0xD43, 0, 0);
}

extern "C" void fn_1_593B18(void *arg0) {
    SeasonAnimatedPicture_UpdateIdle(arg0);
}

#pragma cplusplus on
extern "C" void SeasonAnimatedPicture_Update(void *);
extern "C" void SeasonSpinEffect_Update(Ptmf593B1C *arg0) {
    SeasonAnimatedPicture_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

struct V593B5C { virtual void vf08(); virtual void vf0C(f32); virtual void vf10(); virtual int vf14(); };
extern "C" f32 TimedValue_GetCurrentValue(void *);
extern "C" void *SeasonAnimatedPicture_GetPicture(void *);
extern "C" void Pane_SetRotX(void *, f32);
extern "C" void Pane_SetScaleXY(void *, f32, f32);
extern "C" const f32 lbl_1_rodata_3BF6C;
extern "C" const f32 lbl_1_rodata_3BF70;
extern "C" void *lbl_1_data_14CCF4[];

extern "C" void SeasonSpinEffect_StepIdle(void) {
}
const f32 lbl_1_rodata_3BF68[1] = { 5.0f };


extern "C" void SeasonSpinEffect_StepGrow(void *arg0) {
    f32 f;
    ((V593B5C *)SeasonAnimatedPicture_GetTimer(arg0))->vf10();
    f = TimedValue_GetCurrentValue(SeasonAnimatedPicture_GetTimer(arg0));
    Pane_SetRotX(SeasonAnimatedPicture_GetPicture(arg0), (-6.2831855f) * f);
    Pane_SetScaleXY(SeasonAnimatedPicture_GetPicture(arg0), f, f);
    Pane_SetScaleXY(*(void **)((u8 *)arg0 + 0x108), f, f);
    if (((V593B5C *)SeasonAnimatedPicture_GetTimer(arg0))->vf14() == 0) {
        ((V593B5C *)SeasonAnimatedPicture_GetTimer(arg0))->vf0C(20.0f);
        *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CCF4);
    }
}

struct V593CEC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual int vf28(); };
struct Q593CEC { f32 x, y, z, w; };
extern "C" void SeasonAnimatedPicture_Finish(void *);
extern "C" void Vec_Scale2(Q593CEC *, Q593CEC *);
extern "C" void Vec_Add(Q593CEC *, Q593CEC *, Q593CEC *);
extern "C" void Pane_SetScale(void *, Q593CEC *);
extern "C" Q593CEC lbl_1_bss_1EBE0;
extern "C" Q593CEC lbl_1_bss_1EBD0;
extern "C" void *lbl_1_data_14CD0C[];
extern "C" f32 Fader_GetProgress(void *);

extern "C" void SeasonSpinEffect_StepHold(void *arg0) {
    if (SeasonAnimatedPicture_GetTimer(arg0)->vf10() == 0) {
        s32 r = __cvt_fp2unsigned(lbl_1_rodata_3BF68[0]);
        SeasonAnimatedPicture_GetFader(arg0)->vf0C(r, 0.0f);
        *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CD00);
    }
}

extern "C" void SeasonSpinEffect_StepFadeOut(void *arg0) {
    ((V593CEC *)SeasonAnimatedPicture_GetFader(arg0))->vf1C();
    if (((V593CEC *)SeasonAnimatedPicture_GetFader(arg0))->vf28() == 0) {
        ((V593CEC *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(0);
        ((V593CEC *)*(void **)((u8 *)arg0 + 0x108))->vf10(0);
        SeasonAnimatedPicture_Finish(arg0);
        *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CD0C);
    } else {
        Q593CEC b __attribute__((aligned(16)));
        Q593CEC a __attribute__((aligned(16)));
        Fader_GetProgress(SeasonAnimatedPicture_GetFader(arg0));
        Vec_Scale2(&a, &lbl_1_bss_1EBE0);
        Vec_Add(&b, &a, &lbl_1_bss_1EBD0);
        Pane_SetScale(SeasonAnimatedPicture_GetPicture(arg0), &b);
    }
}

extern "C" s32 SeasonAnimatedPicture_GetPlaceIndex(void *);
extern "C" void *SeasonAnimatedPicture_GetLayoutId(void *);
extern "C" void SeasonAnimatedPicture_PlacePicture(void *, s32, s32, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern "C" s32 Pane_SetPos(void *, void *);

struct V593DFC { virtual void vf08(f32, f32, f32); virtual void vf0C(); virtual void vf10(int); virtual void vf14(f32); virtual void vf18(void *); };
extern "C" void SeasonAnimatedPicture_StartAnimation(void *);
extern "C" const f32 lbl_1_rodata_3BF78;
extern "C" const f32 lbl_1_rodata_3BF7C;
extern "C" void *lbl_1_data_14CD18[];

extern "C" f32 Fader_GetProgress(void *arg0) {
    return *(f32 *)((u8 *)arg0 + 0xC);
}

extern "C" void SeasonSpinEffect_StartAnimation(void *arg0) {
    void *p;
    f32 *c = (f32 *)lbl_1_rodata_3BF68;
    SeasonAnimatedPicture_StartAnimation(arg0);
    p = SeasonAnimatedPicture_GetPicture(arg0);
    ((V593DFC *)SeasonAnimatedPicture_GetFader(arg0))->vf18(p);
    ((V593DFC *)SeasonAnimatedPicture_GetFader(arg0))->vf18(*(void **)((u8 *)arg0 + 0x108));
    ((V593DFC *)SeasonAnimatedPicture_GetFader(arg0))->vf14(c[4]);
    Pane_SetScaleXY(SeasonAnimatedPicture_GetPicture(arg0), c[3], c[3]);
    Pane_SetScaleXY(*(void **)((u8 *)arg0 + 0x108), c[3], c[3]);
    ((V593DFC *)SeasonAnimatedPicture_GetPicture(arg0))->vf10(1);
    ((V593DFC *)*(void **)((u8 *)arg0 + 0x108))->vf10(1);
    ((V593DFC *)SeasonAnimatedPicture_GetTimer(arg0))->vf08(c[3], c[4], c[5]);
    *(Words3_593C50 *)((u8 *)arg0 + 0xFC) = (*(Words3_593C50 *)lbl_1_data_14CD18);
}

extern "C" void SeasonSpinEffect_PlaceSelectedArtwork(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    SeasonAnimatedPicture_PlacePicture(arg0, 0xd43, lbl_1_data_14CCD0[SeasonAnimatedPicture_GetPlaceIndex(arg0)], lbl_1_data_14CCE0[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Picture_Load(*(void **)(arg0 + 0x108), 0xd43, lbl_1_data_14CCC8[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    SeasonLayout_GetPicturePosition(v, SeasonAnimatedPicture_GetLayoutId(arg0), lbl_1_data_14CCD8[SeasonAnimatedPicture_GetPlaceIndex(arg0)]);
    Pane_SetPos(*(void **)(arg0 + 0x108), v);
}

#pragma cplusplus reset

extern void SeasonAnimatedPicture_IsPlaying(void);
extern void Pane_GetLocalRect(void);
extern void Pane_EndClip(void);
