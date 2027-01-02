/* PlayerSearch, SearchCondition and PlayerRanking. Code from 0x58A7FC to 0x58F4FC of ovl_main. */
#include "common.h"
#include "game/roster/block_list.h"
#include "game/roster/player_stats.h"
#include "game/arrange/player_search_data.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_team_role.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/player_generator.h"
#include "game/life/life_news.h"
#include "game/match/hud/milestone_panel.h"
#include "game/roster/player_table.h"
#include "game/league/league_stats_menu.h"

/* Team Map Tree: 0x18 bytes. */
typedef struct TeamMapTree {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 unk8;
    u8 padC[0xC];
} TeamMapTree;
extern void PlayerSearch_FillFromTeam(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5);
extern void PlayerSearch_FillFromLeagueModeTeam(void *arg0, void *arg1, void *arg2, void *arg3);
extern void PlayerRanking_IsQualified(void);
extern s32 PlayerRanking_IsPitchingStat(void *arg0);
extern void *PlayerFilter_Get(void);
extern int Match_IsLeagueMode(void);
extern void PlayerSearch_FillFromScope(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9);
int PlayerScoreListIter_NotEqual();
void PlayerRanking_CopyPlayers(void *, void *);
void PlayerScoreList_Begin(void *, u32);
void *PlayerScoreListIter_Get();
void PlayerScoreListIter_Next(s32 *);
void PlayerScoreList_End(void *, void *);
#pragma pack(push, 2)
#pragma pack(pop)
#pragma pack(push, 2)
#pragma pack(pop)
extern int ClubIdList_Clear(void *);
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
typedef struct { u32 a, b, c; } Unk58D2C0;
void *SearchCondition_InitWithData();
extern s32 lbl_1_data_14CA2C;
extern s32 lbl_1_data_14CA20[];
void *TeamMapTree_SetPair(void *, s32 *, s32 *);
int NumberPairListPtr_Get(int *);
void *NumberPairList_Create(void *);
void NumberPairList_AddTreeNodes(void *, void *);
void NumberPairListPtr_Set(int *, int);
extern void *lbl_1_data_14C98C[];
void NumberPairList_Clear(void *);
void *NumberPairNode_Destroy(void *, int);
extern void *PlayerScoreList_GetEntry();
void PlayerScoreList_Last(void *arg0, void *arg1);
s32 PlayerRanking_IsRanked(u8 *arg0, s32 arg1);
void PlayerScoreEntry_SetScore(void *arg0, s32 arg1);
void ClubIdListIter_Init(void *, s32, s32);
void PlayerScoreListIter_Init(void *, s32, s32);
void SearchCondition_Init(u32 *);
void SearchCondition_InitWithValues();
#pragma cplusplus on
struct Node_58C594 {
    virtual void vf08(int);
    Node_58C594 *next;
    Node_58C594 *prev;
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
#pragma cplusplus reset
extern const u8 lbl_1_rodata_3BF28[];
extern s32 PlayerTable_CanPlayInfield(void *);
extern s32 PlayerTable_CanPlayOutfield(void *);
extern s32 PlayerTable_CanPlayPosition(void *, u32);
int Ability_IsLetterInRange(int, int, int, int);
u8 PlayerTable_GetStamina(void *);
u8 PlayerTable_GetMainPosition(void *);
extern s32 PlayerScoreEntry_GetTieBreak(void *);
extern s32 PlayerScoreEntry_CompareDescending(void *, void *);
extern s32 PlayerScoreEntry_CompareAscending(void *, void *);
extern s32 PlayerScoreEntry_CompareByPosition(void *, void *);
extern s32 PlayerScoreEntry_ComparePitchersLast(void *, void *);
extern s32 PlayerScoreEntry_SortArray();
extern u16 PlayerScoreEntry_GetPlayerId(void *);
extern void *lbl_1_data_14C9EC[];
void NumberPairListIter_Set(int *, int);
void ClubIdList_InitBlock(void *);
void *PlayerList_CreateEntry(void *, void *);
typedef struct { u16 a; u16 b; } U16Pair_58C;
void PlayerList_AddEntry(void *, const U16Pair_58C *);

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
void *NumberTree_Insert(void *, s32 *, s32 *);
void NumberPairList_CreateFromMap(void *, void *);
void *NumberPairListPtr_GetList(void *);
void *NumberPairListIter_Get(void *);
void *NumberPairListIter_Next(void *);
void *NumberPairListPtr_Destroy(void *, int);
int NumberPairListIter_NotEqual(void *, void *);
void NumberPairList_End(void *, void *);
void NumberPairList_Begin(void *, void *);
D8008_Node *TeamMapTree_Find(D8008_Tree *tree, void *key);
extern void *PlayerSearch_Destroy(void*, int);
extern void PlayerSearch_RunConditions(void *);
extern void *TeamMap_Destroy(void *, int);
void *ClubIdList_DestroyOuter(void *, int);
#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void PlayerSearch_Apply(void *);

int Math_ClampIntInRange_588CC0(int lo, int hi, int v);

static inline s32 conv588C4C(s32 x) { return Math_ClampIntInRange_588CC0(x, 0, 0x3C); }

s32 Pitch_KmhToMph(s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void PlayerScoreList_Empty(void *);
int *NumberMapIter_Next(int *);
void NumberMap_Begin(int *, void *);
int NumberMapIter_GetNode();
int PlayerScoreList_GetCount();
extern void *PlayerScoreEntry_Init(void *, u16, void *);
#pragma cplusplus on
struct S589938;
typedef int (S589938::*Pmf589938)(u16);
struct S589938 { u8 pad[0x28]; Pmf589938 fn; };
#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern s32 PlayerScoreList_IsEmpty(void);

#pragma dont_inline on

#pragma dont_inline reset

void NumberMap_Begin(int *arg0, void *arg1);

extern void *TeamMap_Create(void *);
extern void *lbl_1_data_14C958[];

void *ClubIdList_Init(void *);
extern void *lbl_1_data_14C980[];

void *ClubIdList_Destroy(void *, int);

#pragma dont_inline on

void PlayerSearch_Apply(void *arg0) {
    PlayerSearch_RunConditions(arg0);
}

void PlayerSearch_ResetFilters(void *arg0) {
    s32 i;
    PlayerSearch_ClearConditions(arg0);
    *(((PlayerSearch *)arg0)->obj154C) = 0;
    *(((PlayerSearch *)arg0)->obj154D) = 0;
    *(((PlayerSearch *)arg0)->obj154E) = 0;
    *(((PlayerSearch *)arg0)->obj154F) = 0;
    ((PlayerSearch *)arg0)->unk14FC = 5;
    for (i = 0; i < 26; i++) {
        ((PlayerSearch *)arg0)->unk1494[i] = 0xE;
    }
    ((PlayerSearch *)arg0)->unk1500 = 5;
    ((PlayerSearch *)arg0)->unk1504 = 5;
    ((PlayerSearch *)arg0)->unk1508 = 5;
    ((PlayerSearch *)arg0)->unk150C = 5;
}

void PlayerSearch_FillFromAllTeams(void *arg0, s32 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5) {
    PlayerSearch_FillFromScope(arg0, 0, 2, 3, 0x2C, arg2, arg1, arg3, arg4, arg5);
}

void PlayerSearch_FillFromTeam(void *arg0, void *arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5) {
    PlayerSearch_FillFromScope(arg0, 1, 2, 3, (s32)arg1, 0, arg2, arg3, arg4, arg5);
}

void PlayerSearch_FillFromDivision(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    PlayerSearch_FillFromScope(arg0, 2, arg1, arg2, 0x2C, 0, arg3, arg4, arg5, arg6);
}

/* Fills a list of players with those of a team. */
void PlayerList_FillFromTeam(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5) {
    PlayerSearch_FillFromScope(arg0, 3, arg1, 3, 0x2C, 0, arg2, arg3, arg4, arg5);
}

void PlayerSearch_FillFromOtherLeague(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5) {
    PlayerSearch_FillFromScope(arg0, 4, 2, 3, arg1, 0, arg2, arg3, arg4, arg5);
}

void PlayerSearch_FillFromOtherDivisions(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5) {
    PlayerSearch_FillFromScope(arg0, 5, 2, 3, arg1, 0, arg2, arg3, arg4, arg5);
}

void PlayerSearch_FillFromOtherTeams(void *arg0, s32 arg1, u8 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    PlayerSearch_FillFromScope(arg0, 6, 2, 3, arg1, arg2, arg3, arg4, arg5, arg6);
}

void PlayerSearch_FillFromFreeAgents(void *arg0, s32 arg1, u8 arg2, u8 arg3) {
    PlayerSearch_FillFromScope(arg0, 9, 2, 3, 0x2C, 1, arg1, 1, arg2, arg3);
}

void PlayerSearch_FillFromAllTeamsAndFreeAgents(void *arg0, s32 arg1) {
    PlayerSearch_FillFromScope(arg0, 10, 2, 3, 0x2C, 1, arg1, 1, 1, 1);
}

void PlayerSearch_FillFromLeagueModeTeam(void *arg0, void *arg1, void *arg2, void *arg3) {
    PlayerSearch_FillFromLeagueModeScope(arg0, 7, arg1, arg2, arg3, 1);
}

void PlayerSearch_FillFromLeagueModeTeams(void *arg0, void *arg1, void *arg2, void *arg3) {
    PlayerSearch_FillFromLeagueModeScope(arg0, 8, arg1, arg2, arg3, 1);
}

void PlayerSearch_SetCandidates(u8 *arg0, s32 arg1, s32 arg2, u8 arg3) {
    ((PlayerSearch *)arg0)->unk1520 = 0;
    ((PlayerSearch *)arg0)->unk1524 = arg2;
    ((PlayerSearch *)arg0)->unk1551 = arg3;
    NumberMap_Assign(((PlayerSearch *)arg0)->obj1244, (void *)arg1);
}
void PlayerSearch_CollectPlayers(u8 *self) {
    s32 Match_IsLifeMode(void);
    s32 Match_IsSeasonMode(void);
    void TeamIdList_Empty(void *arg0);
    void ClubIdList_Empty(void *arg0);
    s32 PlayerSearch_CollectArrangePlayers();
    void PlayerSearch_CollectLeagueModePlayers(u8 *arg0);
    s32 PlayerSearch_CollectSeasonPlayers();
    u8 info[0x14];
    u8 info2[0x14];
    u8 obj[0x10];
    int itA;
    int itB;
    int found;
    int endA;
    int end2;
    int end1;

    NumberMap_Create(obj);
    if (((PlayerSearch *)self)->unk1528 == 1) {
        NumberMap_Assign(obj, ((PlayerSearch *)self)->obj1244);
    }
    NumberMap_Clear(((PlayerSearch *)self)->obj1244);
    ClubIdList_Empty(((PlayerSearch *)self)->obj1254);
    TeamIdList_Empty(((PlayerSearch *)self)->obj1374);
    if (((s32 (*)())Match_IsSeasonMode)() || ((s32 (*)())Match_IsLifeMode)()) {
        ((void (*)(void *))PlayerSearch_CollectSeasonPlayers)(self);
    } else if (Match_IsLeagueMode()) {
        ((void (*)(void *))PlayerSearch_CollectLeagueModePlayers)(self);
    } else if (Match_IsArrangeMode()) {
        ((void (*)(void *))PlayerSearch_CollectArrangePlayers)(self);
    }
    PlayerScoreList_Empty((u8 *)&((PlayerSearch *)self)->unk4);
    if (((PlayerSearch *)self)->unk1528 == 1) {
        for (NumberMap_Begin(&itA, (u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, obj1244)); NumberMap_End(&end2, self + OFFSET_OF(PlayerSearch, obj1244)), NumberMap_AreDifferent((s32 *)&itA, &end2); NumberMapIter_Next(&itA)) {
            NumberMap_End(&endA, obj);
            NumberMap_Find((s32 *)&found, obj, (u8 *)NumberMapIter_GetNode(&itA) + 2);
            if (!((int (*)(int *, int *))NumberMap_AreSame)(&found, &endA)) {
                PlayerScoreList_Add((u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, unk4), PlayerScoreEntry_Init(info, *(u16 *)((u8 *)NumberMapIter_GetNode(&itA) + 2), 0));
            }
        }
    } else {
        for (NumberMap_Begin(&itB, (u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, obj1244)); NumberMap_End(&end1, self + OFFSET_OF(PlayerSearch, obj1244)), NumberMap_AreDifferent((s32 *)&itB, &end1); NumberMapIter_Next(&itB)) {
            PlayerScoreList_Add((u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, unk4), PlayerScoreEntry_Init(info2, *(u16 *)((u8 *)NumberMapIter_GetNode(&itB) + 2), 0));
        }
    }
    NumberMap_Destroy(obj, -1);
}

void ClubIdList_Empty(void *arg0) {
    ClubIdList_Clear(arg0);
}

void TeamIdList_Empty(void *arg0) {
    TeamIdStore_Clear(arg0);
}
#pragma use_lmw_stmw on
s32 SearchCondition_IsRookie(void *arg0, void *arg1);
void *SearchCondition_IsQualifiedBatter(void *arg0, void *arg1);
void *fn_1_58E26C(void *arg0, void *arg1);
void *fn_1_58E274(void *arg0, void *arg1);
int SearchCondition_IsNotMainPosition(s32 *arg0, void *arg1);
s32 SearchCondition_HasPlayedPosition(s32 *arg0, void *arg1);
s32 SearchCondition_HasPitcherType(s32 *arg0, void *arg1);
s32 SearchCondition_LacksPitcherType(s32 *arg0, void *arg1);
typedef struct { s32 a, b; void *f; } Pm58AD64;
typedef void (*F58AD64)(void *, Pm58AD64, s32, s32);
typedef struct { u8 pad[0x1494]; s32 a[13]; s32 b[13]; s32 c; s32 d[4]; } O58AD64;
Pm58AD64 lbl_1_data_14C878 =     { 0, -1, (void *)SearchCondition_IsRookie };
static Pm58AD64 pm1_58AD64 =     { 0, -1, (void *)SearchCondition_IsQualifiedBatter };
static Pm58AD64 pm2_58AD64 =     { 0, -1, (void *)fn_1_58E26C };
static Pm58AD64 pm3_58AD64 =     { 0, -1, (void *)fn_1_58E274 };
static Pm58AD64 pm4_58AD64 =     { 0, -1, (void *)SearchCondition_IsNotMainPosition };
static Pm58AD64 pm5_58AD64 =     { 0, -1, (void *)SearchCondition_HasPlayedPosition };
static Pm58AD64 pm6_58AD64 =     { 0, -1, (void *)SearchCondition_HasPitcherType };
static Pm58AD64 pm7_58AD64 =     { 0, -1, (void *)SearchCondition_LacksPitcherType };
void PlayerSearch_AddCondition(void *arg0, Unk589D00 *arg1);
void PlayerSearch_AddConditions(u8 *self) {
    s32 i;
    PlayerSearch_ClearConditions_58992C(self);
    if (((PlayerSearch *)self)->obj154C[0] != 0) ((F58AD64)PlayerSearch_AddCondition)(self, lbl_1_data_14C878, 0, 0);
    if (((PlayerSearch *)self)->obj154D[0] != 0) ((F58AD64)PlayerSearch_AddCondition)(self, pm1_58AD64, 0, 0);
    if (((PlayerSearch *)self)->obj154E[0] != 0) ((F58AD64)PlayerSearch_AddCondition)(self, pm2_58AD64, 0, 0);
    if (((PlayerSearch *)self)->obj154F[0] != 0) ((F58AD64)PlayerSearch_AddCondition)(self, pm3_58AD64, 0, 0);
    for (i = 0; i < 13; i++) {
        s32 v = ((O58AD64 *)self)->a[i];
        if (v != 14) ((F58AD64)PlayerSearch_AddCondition)(self, pm4_58AD64, v, 0);
    }
    for (i = 0; i < 13; i++) {
        s32 v = ((O58AD64 *)self)->b[i];
        if (v != 14) ((F58AD64)PlayerSearch_AddCondition)(self, pm5_58AD64, v, 0);
    }
    {
        s32 v = ((O58AD64 *)self)->c;
        if (v != 5) ((F58AD64)PlayerSearch_AddCondition)(self, pm6_58AD64, v, 0);
    }
    for (i = 0; i < 4; i++) {
        s32 v = ((O58AD64 *)self)->d[i];
        if (v != 5) ((F58AD64)PlayerSearch_AddCondition)(self, pm7_58AD64, v, 0);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void PlayerSearch_FillFromScope(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9) {
    ((PlayerSearch *)arg0)->unk1520 = arg1;
    ((PlayerSearch *)arg0)->unk1510 = arg4;
    ((PlayerSearch *)arg0)->unk1518 = arg3;
    ((PlayerSearch *)arg0)->unk151C = arg2;
    ((PlayerSearch *)arg0)->unk1550 = arg5;
    ((PlayerSearch *)arg0)->unk1524 = arg6;
    ((PlayerSearch *)arg0)->unk1551 = arg7;
    ((PlayerSearch *)arg0)->unk1552 = arg8;
    if (arg9 != 0) {
        TeamMap_Clear(((PlayerSearch *)arg0)->obj153C);
    }
    ((VObj58B *)arg0)->vf18();
}
#pragma cplusplus reset

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern int Match_IsArrangeMode(void);
extern s32 Season_CountLeagueTeams(s32);
extern s32 *Season_GetLeagueTeams(s32);
extern void TeamIdList_Add(void *, void *);
void ClubIdList_Add(void *arg0, s32 *arg1);

#pragma cplusplus on
extern "C" void PlayerSearch_FillFromLeagueModeScope(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, s32 arg5) {
    ((PlayerSearch *)arg0)->unk1520 = arg1;
    *(void * *)&((PlayerSearch *)arg0)->unk1510 = arg2;
    *(void * *)&((PlayerSearch *)arg0)->unk1524 = arg3;
    ((PlayerSearch *)arg0)->unk1551 = (u8)(s32)arg4;
    if (arg5 != 0) {
        TeamMap_Clear(((PlayerSearch *)arg0)->obj153C);
    }
    ((VObj58B *)arg0)->vf18();
}
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void PlayerSearch_AddLeagueTeams(u8 *arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 n;
    for (i = 0; i < 2; i++) {
        if (arg1 != 0) {
            if (i == ((PlayerSearch *)arg0)->unk151C) {
                continue;
            }
        } else {
            if (i != ((PlayerSearch *)arg0)->unk151C) {
                continue;
            }
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            n = Season_CountLeagueTeams(i);
            for (j = 0; j < n; j++) {
                TeamIdList_Add(((PlayerSearch *)arg0)->obj1374, &Season_GetLeagueTeams(i)[j]);
            }
        } else if (Match_IsArrangeMode() != 0) {
            s32 ids[30];
            s32 k;
            for (k = 0; k < 30; k++) {
                ids[k] = 0x92;
            }
            Season_ListLeagueClubs(i, ids);
            n = Season_CountLeagueClubs(i);
            for (j = 0; j < n; j++) {
                ClubIdList_Add(((PlayerSearch *)arg0)->obj1254, &ids[j]);
            }
        }
        break;
    }
}
#pragma pop

extern int ClubIdList_Append();
void ClubIdList_Add(void *arg0, s32 *arg1) {
    ClubIdList_Append(arg0, arg1);
}

#pragma push
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
void PlayerSearch_AddDivisionTeams(u8 *arg0, s32 arg1) {
    extern s32 Season_CountDivisionTeams(void *, s32);
    extern s32 *Season_GetDivisionTeams(s32, s32);
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            if (arg1 != 0) {
                if ((((PlayerSearch *)arg0)->unk151C == 2 || i == ((PlayerSearch *)arg0)->unk151C) && j == ((PlayerSearch *)arg0)->unk1518) {
                    continue;
                }
            } else {
                if (!((((PlayerSearch *)arg0)->unk151C == 2 || i == ((PlayerSearch *)arg0)->unk151C) && j == ((PlayerSearch *)arg0)->unk1518)) {
                    continue;
                }
            }
            if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
                n = Season_CountDivisionTeams((void *)i, j);
                for (k = 0; k < n; k++) {
                    TeamIdList_Add(((PlayerSearch *)arg0)->obj1374, &Season_GetDivisionTeams(i, j)[k]);
                }
            } else if (Match_IsArrangeMode() != 0) {
                n = Season_GetDivisionSize(i, j);
                for (k = 0; k < n; k++) {
                    ClubIdList_Add(((PlayerSearch *)arg0)->obj1254, &Season_GetDivisionClubs(i, j)[k]);
                }
            }
        }
    }
}
#pragma pop
#pragma opt_optimizecontrolflow off
typedef struct It58B35C { s32 a; s32 b; } It58B35C;
#pragma explicit_zero_data on
extern s32 firstEntry58B35C[1] ;
#pragma explicit_zero_data reset
u16 Roster_GetSlotPlayerId();
s32 PlayerSearch_CollectArrangePlayers(u8 *self) {
    void PlayerSearch_TryAddPlayer(u8 *arg0, u16 arg1);
    void ClubIdList_End(void *arg0, int *arg1);
    void ClubIdListIter_Next(s32 *arg0);
    void *ClubIdListIter_Get(void *arg0);
    void ClubIdList_Begin(void *arg0, u32 arg1);
    int ClubIdListIter_NotEqual(void);

    s32 a = 2;
    s32 b = 3;
    It58B35C it;
    It58B35C end;
    s32 list[30];
    s32 i;
    s32 mode;

    if (((PlayerSearch *)self)->unk1514 != 0x92) {
        Season_FindClubDivision(((PlayerSearch *)self)->unk1514, &a, &b);
    }
    for (i = 0; i < 30; i++) {
        list[i] = 0x92;
    }
    mode = ((PlayerSearch *)self)->unk1520;
    if (mode == 0) goto c0;
    if (mode == 1) goto c1;
    if (mode == 2) goto c2;
    if (mode == 3) goto c3;
    if (mode == 4) goto c4;
    if (mode == 5) goto c5;
    if (mode == 6) goto c6;
    goto done;
c0:
    Season_ListClubs(list);
    for (i = 0; i < 30; i++) {
        if (list[i] != 0x92) {
            ClubIdList_Add(((PlayerSearch *)self)->obj1254, &list[i]);
        }
    }
    goto done;
c1:
    ClubIdList_Add(((PlayerSearch *)self)->obj1254, (s32 *)((u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, unk1514)));
    goto done;
c2:
    PlayerSearch_AddDivisionTeams(self, 0);
    goto done;
c3:
    PlayerSearch_AddLeagueTeams(self, 0);
    goto done;
c4:
    ((PlayerSearch *)self)->unk151C = a;
    PlayerSearch_AddLeagueTeams(self, 1);
    goto done;
c5:
    ((PlayerSearch *)self)->unk151C = a;
    ((PlayerSearch *)self)->unk1518 = b;
    PlayerSearch_AddDivisionTeams(self, 1);
    goto done;
c6:
    Season_ListClubs(list);
    for (i = 0; i < 30; i++) {
        if (((PlayerSearch *)self)->unk1514 != list[i] && list[i] != 0x92) {
            ClubIdList_Add(((PlayerSearch *)self)->obj1254, &list[i]);
        }
    }
done:
    if (((PlayerSearch *)self)->unk1550 != 0) {
        ClubIdList_Add(((PlayerSearch *)self)->obj1254, firstEntry58B35C);
    }
    for (ClubIdList_Begin(&it, (u32)(((PlayerSearch *)self)->obj1254));
         ClubIdList_End(&end, (int *)((u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, obj1254))), ((int (*)(void *, void *))ClubIdListIter_NotEqual)(&it, &end);
         ClubIdListIter_Next((s32 *)&it)) {
        s32 v = *(s32 *)ClubIdListIter_Get(&it);
        s32 count = Roster_CountTeamPlayers((u8)v);
        s32 j;
        for (j = 0; j < count; j++) {
            PlayerSearch_TryAddPlayer(self, Roster_GetSlotPlayerId(Roster_GetTeamSlot((u8)v, (s16)j)));
        }
    }
}
#pragma opt_optimizecontrolflow reset

int ClubIdListIter_NotEqual(void) {
    return !ClubIdListIter_Equal();
}

typedef struct ClubIdListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} ClubIdListIter;
int ClubIdListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((ClubIdListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void ClubIdList_Begin(void *arg0, u32 arg1) {
    ClubIdListIter_Init(arg0, 0, arg1);
}

int ClubIdList_GetSize(int *);
int ClubIdList_GetCount(int *);
#pragma dont_inline on
void ClubIdListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((ClubIdListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((ClubIdListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *ClubIdList_GetAt(void *, void *);
void *ClubIdListIter_Get();
void *ClubIdListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((ClubIdListIter *)arg0)->unk4);
    register void *value = ((void *)((ClubIdListIter *)base)->unk0);
    return ClubIdList_GetAt(field, value);
}

void ClubIdListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void ClubIdList_End(void *arg0, int *arg1) {
    ClubIdListIter_Init(arg0, ClubIdList_GetSize(arg1), (s32)arg1);
}

int ClubIdList_GetSize(int *arg0) {
    return ClubIdList_GetCount(arg0);
}
typedef struct { s32 a, b; } It58B6E8;
extern s32 lbl_1_data_14C8DC;
extern void PlayerSearch_ApplyFiltered(void *);
extern void PlayerSearch_ClearFilters(u8 *);
extern void PlayerSearch_Reset(void *);
extern void PlayerSearch_AddFilterConditions(void *);
extern void *NumberPairList_Destroy(void *arg0, int arg1);
extern void *ClubIdList_DestroyBlock(void *, s32);
extern int NumberPairNode_GetPrev(int* arg0);
extern s32 NumberPairNode_GetNext(void *arg0);
extern void *NumberPairNode_GetValue(void *arg0);
extern void *PlayerRanking_Destroy(void *arg0, int arg1);
extern s32 StatKind_GetSeasonValue(s32, void *);
extern s32 StatKind_GetCareerValue(s32, void *);
extern s32 StatKind_GetLastSeasonValue(s32, void *);
extern s32 StatKind_GetCurrentValue(s32, void *);
#pragma explicit_zero_data on
s32 firstEntry58B35C[1] = { 0 };
#pragma explicit_zero_data reset
s32 lbl_1_data_14C8DC = 32;

s32 PlayerSearch_CollectSeasonPlayers(u8 *self) {
    void TeamMap_Find(void *arg0, void *arg1, void *arg2);
    void PlayerSearch_TryAddPlayer(u8 *arg0, u16 arg1);
    int TeamMapIter_NotEqual(void);
    void TeamMap_End(void *arg0);

    extern void Team_GetLeagueAndDivision(u32, s32 *, s32 *);
    extern s32 Season_CountTeams();
    extern s32 *Season_GetTeamList();
    extern void Season_CollectTeams(void *, s32);
    extern void TeamIdList_RemoveAt(void *, s32);
    extern void TeamIdListIter_Next(void *);
    extern s32 TeamIdListIter_AreDifferent(It58B6E8 *, It58B6E8 *);
    extern s32 Roster_GetTeamSize(s32, s32);
    extern s32 fn_1_107A00(s32, s32, s32);
    extern void Player_GetTeam(u16);
    s32 x = 2;
    s32 y = 3;
    It58B6E8 it, end;
    s32 v;
    s32 found, last;
    s32 n;
    s32 i;
    u32 k;
    if (((PlayerSearch *)self)->unk1510 != 0x2c) Team_GetLeagueAndDivision(((PlayerSearch *)self)->unk1510, &x, &y);
    switch (((u32)((PlayerSearch *)self)->unk1520)) {
        case 0:
        case 10:
            n = Season_CountTeams();
            for (i = 0; i < n; i++) TeamIdList_Add(((PlayerSearch *)self)->obj1374, Season_GetTeamList() + i);
            break;
        case 1:
            TeamIdList_Add(((PlayerSearch *)self)->obj1374, (s32 *)((u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, unk1510)));
            break;
        case 2:
            PlayerSearch_AddDivisionTeams(self, 0);
            break;
        case 3:
            PlayerSearch_AddLeagueTeams(self, 0);
            break;
        case 4:
            ((PlayerSearch *)self)->unk151C = x;
            PlayerSearch_AddLeagueTeams(self, 1);
            break;
        case 5:
            ((PlayerSearch *)self)->unk151C = x;
            ((PlayerSearch *)self)->unk1518 = y;
            PlayerSearch_AddDivisionTeams(self, 1);
            break;
        case 6:
            Season_CollectTeams(((PlayerSearch *)self)->obj1374, 0);
            for (k = 0; k < TeamIdList_GetCount((u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, obj1374)); k++) {
                if (((PlayerSearch *)self)->unk1510 == *fn_1_476F74(self + OFFSET_OF(PlayerSearch, obj1374), k)) {
                    TeamIdList_RemoveAt(self + OFFSET_OF(PlayerSearch, obj1374), k);
                    break;
                }
            }
            break;
    }
    if (((PlayerSearch *)self)->unk1550 != 0) TeamIdList_Add(((PlayerSearch *)self)->obj1374, &lbl_1_data_14C8DC);
    for (TeamIdList_Begin(&it, ((PlayerSearch *)self)->obj1374); ((s32 (*)())TeamIdList_End)(&end, (u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, obj1374)), TeamIdListIter_AreDifferent(&it, &end); TeamIdListIter_Next(&it)) {
        v = *(s32 *)TeamIdListIter_GetItem(&it);
        ((void (*)(s32 *, void *))TeamMap_End)(&last, ((PlayerSearch *)self)->obj153C);
        TeamMap_Find(&found, (u8 *)&((PlayerSearch *)self)->vtable + OFFSET_OF(PlayerSearch, obj153C), &v);
        if (((s32 (*)(s32 *, s32 *))TeamMapIter_NotEqual)(&found, &last) == 0) {
            n = Roster_GetTeamSize(v, 0x2c);
            for (i = 0; i < n; i++) {
                s32 c = fn_1_107A00(v, i, 0x2c);
                Player_GetTeam(c);
                PlayerSearch_TryAddPlayer(self, c);
            }
        }
    }
}

int TeamMapIter_NotEqual(void) {
    return !TeamMapIter_Equal();
}

int TeamMapIter_Equal(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

extern void TeamIdList_Erase(void *arg0, void *arg1, void *arg2);
void *TeamIdListIter_Copy(void *arg0, void *arg1);
void TeamIdList_RemoveAt(void *arg0, s32 arg1) {
    D7CF0_Pair c;
    D7CF0_Pair a;
    D7CF0_Pair b;

    TeamIdListIter_Set(&c, arg1, (s32)arg0);
    TeamIdList_Erase(&a, arg0, TeamIdListIter_Copy(&b, &c));
}

#pragma scheduling off
void *TeamIdListIter_Copy(void *arg0, void *arg1) {
    *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1;
    return arg0;
}

int TeamIdListIter_GetIndex(int *);
void *TeamIdList_GetAt(void *, void *);
int TeamIdList_RemoveLast(void *);
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma inline_depth(0)
void TeamIdList_Erase(void *arg0, void *arg1, void *arg2) {
    u32 i;
    u32 n;

    n = TeamIdStore_GetCount(arg1);
    i = TeamIdListIter_GetIndex((int *)arg2);
    if (TeamIdStore_GetCount(arg1) != 0) {
        while (i < n - 1) {
            *(s32 *)TeamIdList_GetAt(arg1, (void *)i) = *(s32 *)TeamIdList_GetAt(arg1, (void *)(i + 1));
            i++;
        }
        TeamIdList_RemoveLast(arg1);
        TeamIdListIter_Copy(arg0, arg2);
    } else {
        TeamIdList_End(arg0, arg1);
    }
}
#pragma inline_depth(smart)
#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling reset

int TeamIdListIter_GetIndex(int* arg0) { return *arg0; }

void *TeamIdList_GetAt(void *arg0, void *arg1) {
    return TeamIdStore_GetAt(arg0, arg1);
}

extern int ClubIdList_RemoveLast(void *);
extern s32 Match_IsLifeMode(void);
extern s32 Life_GetPlayerId(void);
int TeamIdList_RemoveLast(void *arg0) {
    return ClubIdList_RemoveLast(arg0);
}
#pragma use_lmw_stmw on
s32 League_GetTeamCount(void);
void PlayerSearch_CollectLeagueModePlayers(u8 *arg0) {
    void PlayerSearch_TryAddPlayer(u8 *arg0, u16 arg1);
    u16 Roster_GetPlayerIdAt(void *, s32, s32);
    s32 Roster_CountPlayers();
    s32 a[6];
    s32 i;
    s32 id;
    s32 j;
    s32 n;

    a[0] = 0x2C;
    a[1] = 0x2C;
    a[2] = 0x2C;
    a[3] = 0x2C;
    a[4] = 0x2C;
    a[5] = 0x2C;

    switch (((PlayerSearch *)arg0)->unk1520) {
    case 7:
        a[0] = ((PlayerSearch *)arg0)->unk1510;
        break;
    case 8:
        n = League_GetTeamCount();
        for (i = 0; i < n; i++) {
            a[i] = i;
        }
        break;
    }
    for (i = 0; i < 6; i++) {
        id = a[i];
        if (id == 0x2C) {
            break;
        }
        {
            n = ((s32 (*)(s32))Roster_CountPlayers)(id);
            for (j = 0; j < n; j++) {
                PlayerSearch_TryAddPlayer(arg0, ((u16 (*)(s32, s32, s32))Roster_GetPlayerIdAt)(id, j, 1));
            }
        }
    }
}
#pragma use_lmw_stmw reset

int PlayerSearch_IsPlayerAllowed(void *, s32);

void PlayerSearch_ClearExcludedPlayers(void *arg0) {
    NumberMap_Clear(((PlayerSearch *)arg0)->obj152C);
}

void PlayerSearch_ExcludePlayer(void *arg0, s32 arg1) {
    s16 v = arg1;
    u8 out[4];
    NumberMap_Insert(out, ((PlayerSearch *)arg0)->obj152C, &v, &v);
}

void PlayerSearch_ExcludeLifePlayer(void *arg0) {
    if (Match_IsLifeMode() != 0) {
        s32 v = Life_GetPlayerId();
        PlayerSearch_ExcludePlayer(arg0, v & 0xFFFF);
    }
}

extern void PlayerSearch_FillFromScope(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6, u8 arg7, u8 arg8, u8 arg9);
extern void TeamMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3);
void PlayerSearch_ExcludeTeam(void *arg0, s32 arg1) {
    u8 out[4];
    s32 v = arg1;
    TeamMap_Insert(out, ((PlayerSearch *)arg0)->obj153C, &v, &v);
}

void PlayerSearch_ClearExcludedTeams(void *arg0) {
    TeamMap_Clear(((PlayerSearch *)arg0)->obj153C);
}

void PlayerSearch_TryAddPlayer(u8 *arg0, u16 arg1) {
    u16 v = arg1;
    s32 found;
    int end;
    u8 out[4];
    NumberMap_End(&end, ((PlayerSearch *)arg0)->obj152C);
    NumberMap_Find(&found, (u8 *)&((PlayerSearch *)arg0)->vtable + OFFSET_OF(PlayerSearch, obj152C), &v);
    if (!NumberMap_AreDifferent(&found, &end) && PlayerSearch_IsPlayerAllowed(arg0, v)) {
        NumberMap_Insert(out, ((PlayerSearch *)arg0)->obj1244, &v, &v);
    }
}

extern int (*gPlayerSearchKindTests[][2])(s32);
extern int Match_IsArrangeMode(void);
#pragma use_lmw_stmw on
int PlayerSearch_IsPlayerAllowed(void *arg0, s32 arg1) {
    int ok = 1;
    int i;
    for (i = 0; i < 2; i++) {
        int (*f)(s32) = gPlayerSearchKindTests[((PlayerSearch *)arg0)->unk1524][i];
        if (f == 0) {
            break;
        }
        if (f(arg1) == 0) {
            ok = 0;
            break;
        }
    }
    if (Match_IsArrangeMode() != 0) {
        return ok;
    }
    if (ok == 0) {
        if (*((u8 *)&((PlayerSearch *)arg0)->unk1551) == 0 && Player_IsConditionLocked(arg1) != 0) {
            ok = 0;
        }
        if (*((u8 *)&((PlayerSearch *)arg0)->unk1552) == 0 && Player_IsCreatedId(arg1) != 0) {
            ok = 0;
        }
    }
    return ok;
}

int PlayerSearch_IsPlayerAllowed(void *, s32);
int Player_IsCreatedId(u32 arg0) {
    return 4001 <= arg0 && arg0 <= 5000;
}

void PlayerSearch_ExcludePosition(u8 *arg0, int arg1) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < 13; i++) {
        int v = *(int *)(p + 0x1494);
        if (arg1 == v) return;
        if (v == 0xE) {
            *(int *)&((PlayerSearch *)arg0)->unk1494[i] = arg1;
            return;
        }
        p += 4;
    }
}

void PlayerSearch_SetPitcherType(u8 *arg0, int arg1) {
    *(int *)&((PlayerSearch *)arg0)->unk14FC = arg1;
}

typedef struct { u8 pad[0x1500]; s32 slots[4]; } Slots58BEE4;

/* gives the kind to every free slot (5) until one that already has it */
void PlayerSearch_ExcludePitcherType(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (arg1 == ((Slots58BEE4 *)arg0)->slots[i]) return;
        if (((Slots58BEE4 *)arg0)->slots[i] == 5) ((Slots58BEE4 *)arg0)->slots[i] = arg1;
    }
}

void PlayerSearch_RequirePlayedPosition(u8 *arg0, int arg1) {
    u8 *p = arg0;
    int i;
    for (i = 0; i < 13; i++) {
        int v = *(int *)(p + 0x14C8);
        if (arg1 == v) return;
        if (v == 0xE) {
            ((PlayerSearch *)arg0)->unk14C8[i] = arg1;
            return;
        }
        p += 4;
    }
}

#pragma cplusplus on
extern "C" void PlayerSearch_Refill(VObj_58BF90 *self) { self->vf18(); }
#pragma cplusplus reset
void PlayerSearch_SetRookiesOnly(u8 *p, u8 v) { ((PlayerSearch *)p)->obj154C[0] = v; }

void PlayerSearch_SetQualifiedBattersOnly(u8 *p, u8 v) { ((PlayerSearch *)p)->obj154D[0] = v; }

void fn_1_58BFB0(u8 *p, s32 v) { p[0x154F] = v; }

extern void *lbl_1_data_14C9C8[];
void TeamMapTree_Init(void *);
void TeamMap_Clear(void *);
s32 TeamMapTree_Destroy(s32, int);
void *TeamMapTree_Insert(void *, void *, void *);
void TeamMapIter_Set(int *, int);
void *TeamMap_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_14C9C8);
    TeamMapTree_Init((char *)arg0 + 4);
    return arg0;
}

void *TeamMap_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_14C9C8);
        TeamMap_Clear(arg0);
        TeamMapTree_Destroy((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void TeamMap_Insert(void *arg0, void *arg1, void *arg2, void *arg3) {
    TeamMapIter_Set((int *)arg0, (int)TeamMapTree_Insert((char *)arg1 + 4, arg2, arg3));
}

void TeamMap_Clear(void *arg0) {
    TeamMapTree_Clear((char *)arg0 + 4);
}

void TeamMapIter_Set(int *, int);
void TeamMap_End(void *arg0) {
    TeamMapIter_Set(arg0, 0);
}

void TeamMap_Find(void *arg0, void *arg1, void *arg2) {
    TeamMapIter_Set((int *)arg0, (int)TeamMapTree_Find((D8008_Tree *)((char *)arg1 + 4), arg2));
}

void *NumberMap_Assign(u8 *arg0, void *arg1) {
    void *c;
    void *b;
    void *a;
    NumberMap_Clear(arg0);
    NumberPairList_CreateFromMap(&c, arg1);
    NumberPairList_Begin(&b, NumberPairListPtr_GetList(&c));
    while ((NumberPairList_End)(&a, NumberPairListPtr_GetList(&c)), NumberPairListIter_NotEqual(&b, &a)) {
        u8 *p = NumberPairListIter_Get(&b);
        NumberTree_Insert(&arg0[4], (s32 *)NumberPairListIter_Get(&b), (s32 *)(p + 2));
        NumberPairListIter_Next(&b);
    }
    NumberPairListPtr_Destroy(&c, -1);
    return arg0;
}

void NumberPairList_CreateFromMap(void *arg0, void *arg1) {
    void *p = Memory_NewInHeap(0x18, 1);
    void *child;
    if (p != 0) {
        p = NumberPairList_Create(p);
    }
    NumberPairListPtr_Set((int *)arg0, (int)p);
    child = *(void **)((char *)arg1 + 4);
    if (child != 0) {
        NumberPairList_AddTreeNodes((void *)NumberPairListPtr_Get((int *)arg0), child);
    }
}

void NumberPairList_AddTreeNodes(void *arg0, void *arg1) {
    if (*(void **)((char *)arg1 + 0xc) != 0) {
        NumberPairList_AddTreeNodes(arg0, *(void **)((char *)arg1 + 0xc));
    }
    PlayerList_AddEntry(arg0, (const U16Pair_58C *)arg1);
    if (*(void **)((char *)arg1 + 0x10) != 0) {
        NumberPairList_AddTreeNodes(arg0, *(void **)((char *)arg1 + 0x10));
    }
}

void NumberPairListPtr_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void *NumberPairListPtr_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VDel_58C90C *p = *(VDel_58C90C **)arg0;
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *NumberPairListPtr_GetList(void *arg0) { return (void *)NumberPairListPtr_Get((int *)arg0); }

int NumberPairListPtr_Get(int* arg0) { return *arg0; }

int NumberPairListIter_NotEqual(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma cplusplus on
extern "C" void *NumberPairListIter_Next(void *arg0) {
    *(void **)arg0 = (*(V58C344 **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
struct V58C388 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
extern "C" void *NumberPairListIter_Get(void *arg0) {
    return (*(V58C388 **)arg0)->vf14();
}
#pragma cplusplus reset

void *NumberPairList_Create(void *);
void *NumberPairNode_CreateEmpty(void *);
typedef struct NumberPairList {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x4];
    /* 0008 */ int unk8;
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x4];
    /* 0014 */ int unk14;
} NumberPairList;
void *NumberPairList_Create(void *arg0) {
    ((NumberPairList *)arg0)->vtable = ((u8 *)lbl_1_data_14C98C);
    NumberPairNode_CreateEmpty(((NumberPairList *)arg0)->obj4);
    ((NumberPairList *)arg0)->unk14 = 0;
    return arg0;
}

void *NumberPairList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((NumberPairList *)arg0)->vtable = ((u8 *)lbl_1_data_14C98C);
        NumberPairList_Clear(arg0);
        ((NumberPairList *)arg0)->unk8 = 0;
        ((NumberPairList *)arg0)->unkC = 0;
        NumberPairNode_Destroy(((NumberPairList *)arg0)->obj4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Adds a pair of numbers to a list that goes with the list of players. */
void PlayerList_AddEntry(void *arg0, const U16Pair_58C *arg1) {
    void *node = Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        U16Pair_58C tmp;
        tmp.a = arg1->a;
        tmp.b = arg1->b;
        node = PlayerList_CreateEntry(node, &tmp);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

void NumberPairList_Clear(void *);
void NumberPairList_PopBack(void *);
void NumberPairList_End(void *, void *);
void NumberPairList_Begin(void *, void *);
void NumberPairList_Clear(void *arg0) {
    void *begin;
    void *end;
    while ((NumberPairList_End)(&end, arg0), (NumberPairList_Begin)(&begin, arg0), NumberPairListIter_NotEqual(&begin, &end))
        NumberPairList_PopBack(arg0);
}

void NumberPairList_Begin(void *arg0, void *arg1) { NumberPairListIter_Set((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void NumberPairList_End(void *arg0, void *arg1) { NumberPairListIter_Set((int *)arg0, (int)((char *)arg1 + 4)); }

int ClubIdList_DropLastBlock(void *);
int ClubIdList_RemoveLast(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1]--;
    if (--p[3] < 0) {
        ClubIdList_DropLastBlock(arg0);
    }
    return 1;
}

#include "game/roster/club_id_list_data.h"
#pragma cplusplus on
extern "C" int ClubIdList_DropLastBlock(void *arg0) {
    Node_58C594 *node = ((Node_58C594 *)((ClubIdList *)arg0)->unk18);
    if ((void *)node == ((ClubIdList *)arg0)->obj10) {
        return 0;
    }
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    if (node != 0) {
        node->vf08(1);
    }
    ((ClubIdList *)arg0)->unkC = 0x3f;
    ((ClubIdList *)arg0)->unk8 -= 1;
    return 1;
}
#pragma cplusplus reset

void *ClubIdList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_14C9EC);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    ClubIdList_InitBlock(((ClubIdList *)arg0)->obj10);
    return arg0;
}

int ClubIdList_Clear(void *);
void *ClubIdList_DestroyBlock(void *, s32);
void *ClubIdList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((ClubIdList *)arg0)->unk0 = ((u8 *)lbl_1_data_14C9EC);
        ClubIdList_Clear(arg0);
        *(int *)(((char *)((ClubIdList *)arg0)->unk18) + 4) = 0;
        *(int *)((u8 *)&((ClubIdList *)arg0)->unk18) = 0;
        ClubIdList_DestroyBlock(((ClubIdList *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int ClubIdList_Append(s32 *__restrict arg0, s32 *__restrict arg1) {
    s32 n;
    s32 t;
    ((s32 *)arg0[6])[arg0[3] + 3] = *arg1;
    n = arg0[3];
    t = arg0[1];
    arg0[3] = n + 1;
    arg0[1] = t + 1;
    if (arg0[3] >= 0x40) {
        ClubIdList_AddBlock(arg0);
    }
    return 1;
}

void *ClubIdList_GetAt(void *arg0, void *a1) {
    u32 arg1 = (u32)a1;
    u32 n = arg1 >> 6;
    u32 off = arg1 & 0x3F;
    char *node = (char *)arg0 + OFFSET_OF(ClubIdList, obj10);
    u32 i;
    for (i = 0; i < n; i++) {
        node = (char *)((ListBlock *)node)->next;
    }
    return (void *)(node + off * 4 + OFFSET_OF(ListBlock, items));
}

int ClubIdList_GetCount(int* arg0) { return arg0[1]; }

#pragma cplusplus on
extern "C" int ClubIdList_Clear(void *arg0) {
    Vt593Dtor *p;
    *(s32 *)(((char *)((ClubIdList *)arg0)->unk18) + 4) = 0;
    *(s32 *)((u8 *)&((ClubIdList *)arg0)->unk18) = 0;
    p = ((Vt593Dtor *)((ClubIdList *)arg0)->unk14);
    if (p != 0) {
        p->vf08(1);
    }
    ((ClubIdList *)arg0)->unk18 = ((ClubIdList *)arg0)->obj10;
    ((ClubIdList *)arg0)->unk14 = ((ClubIdList *)arg0)->obj10;
    ((ClubIdList *)arg0)->unk4 = 0;
    ((ClubIdList *)arg0)->unk8 = 1;
    ((ClubIdList *)arg0)->unkC = 0;
    return 1;
}
#pragma cplusplus reset

int ClubIdList_AddBlock(void *arg0) {
    void *node = Memory_NewInHeap(0x10c, 1);
    if (node != 0) {
        node = ((void *(*)(void *))ClubIdList_InitBlock)(node);
    }
    if (node == 0) {
        return 0;
    }
    (*(void **)&((ListBlock *)node)->prev) = ((ClubIdList *)arg0)->unk18;
    (*(void **)&((ListBlock *)node)->next) = ((ClubIdList *)arg0)->obj10;
    *(void **)((char *)((ClubIdList *)arg0)->unk18 + 4) = node;
    ((ClubIdList *)arg0)->unk18 = node;
    ((ClubIdList *)arg0)->unk8 += 1;
    ((ClubIdList *)arg0)->unkC = 0;
    return 1;
}

extern void *lbl_1_data_14C9F8[];
void ClubIdList_InitBlock(void *arg0) {
    ((ClubIdList *)arg0)->unk0 = ((u32 *)lbl_1_data_14C9F8);
    ((ClubIdList *)arg0)->unk8 = (s32)arg0;
    ((ClubIdList *)arg0)->unk4 = (s32)arg0;
}

#pragma cplusplus on
extern "C" void *ClubIdList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel_58C90C *p;
        ((ClubIdList *)arg0)->unk0 = ((u32 *)lbl_1_data_14C9F8);
        p = *(VDel_58C90C **)((u8 *)&((ClubIdList *)arg0)->unk4);
        if (p != 0) {
            delete p;
            *(VDel_58C90C **)((u8 *)&((ClubIdList *)arg0)->unk4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
static void fn_1_58C90C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Vt593Dtor *p;
        *(void **)arg0 = ((u32 *)lbl_1_data_14C9F8);
        p = *(Vt593Dtor **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Vt593Dtor **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

void NumberPairListIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
extern "C" void NumberPairList_PopBack(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = ((NumberPairList *)list)->obj4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VDel_58C90C *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

extern void *lbl_1_data_14C998[];
extern s32 lbl_1_data_14C9B0[];
void NumberPairNode_InitBase(void *);
void *PlayerList_CreateEntry(void *, void *);
void NumberPair_Copy(void *, void *);
/* Creates one entry, with its pair of numbers, for the list that goes with the list of players. */
void *PlayerList_CreateEntry(void *arg0, void *arg1) { NumberPairNode_InitBase(arg0); *(void **)arg0 = (void *)((unsigned int *)lbl_1_data_14C998); NumberPair_Copy((char *)arg0 + 0xc, arg1); *(void **)((char *)arg0 + 8) = arg0; *(void **)((char *)arg0 + 4) = arg0; return arg0; }

typedef struct NumberPairNode {
    /* 0000 */ void *vtable;
    /* 0004 */ void *unk4;
    /* 0008 */ void *unk8;
    /* 000C */ u8 objC[0x4];
} NumberPairNode;
#pragma dont_inline on
void NumberPairNode_InitBase(void *arg0) {
    ((NumberPairNode *)arg0)->vtable = ((unsigned char *)lbl_1_data_14C9B0);
}
#pragma dont_inline reset

void NumberPair_Copy(void *__restrict arg0, void *__restrict arg1) {
    ((U16Pair_58C *)arg0)->a = ((U16Pair_58C *)arg1)->a;
    ((U16Pair_58C *)arg0)->b = ((U16Pair_58C *)arg1)->b;
}

void NumberPair_Clear(void *);
void *NumberPairNode_CreateEmpty(void *arg0) {
    NumberPairNode_InitBase(arg0);
    ((NumberPairNode *)arg0)->vtable = ((unsigned int *)lbl_1_data_14C998);
    NumberPair_Clear(((NumberPairNode *)arg0)->objC);
    ((NumberPairNode *)arg0)->unk8 = arg0;
    ((NumberPairNode *)arg0)->unk4 = arg0;
    return arg0;
}

void NumberPair_Clear(void *arg0) {
    u16 *p = (u16 *)arg0;
    p[0] = 0;
    p[1] = 0;
}

extern void *NumberPairNode_DestroyBase(void*, int);
extern void NumberPairNode_Delete(void*);
void* NumberPairNode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { NumberPairNode_DestroyBase(arg0, 0); if (arg1 > 0) NumberPairNode_Delete(arg0); } return arg0;
}

void NumberPairNode_Delete(void *arg0) { Memory_Delete(arg0); }

void TeamMapIter_Set(int* arg0, int arg1) { *arg0 = arg1; }

void TeamMapTree_Init(void *arg0) {
    ((TeamMapTree *)arg0)->unk0 = 0;
    ((TeamMapTree *)arg0)->unk4 = 0;
}

extern void TeamMapTree_Clear(void *);
s32 TeamMapTree_Destroy(s32 arg0, int arg1);
s32 TeamMapTree_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TeamMapTree_Clear((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void TeamMapTree_Recolor(D8008_Tree *tree, D8008_Node *node);
void TeamMapTree_Rebalance(D8008_Tree *tree, D8008_Node *node);
void *TeamMapTree_InitNode(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6);
#pragma use_lmw_stmw on
void *TeamMapTree_Insert(void *arg0, void *arg1, void *arg2)
{
    D8008_Node *parent = 0;
    s32 *value = arg2;
    s32 *key = arg1;
    D8008_Tree *tree = arg0;
    D8008_Node *node = tree->root;
    while (node != 0) {
        parent = node;
        if (TeamMapTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (TeamMapTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return 0;
        }
    }
    node = Memory_NewInHeap(0x18, 1);
    if (node != 0) {
        node = (D8008_Node *)TeamMapTree_InitNode(node, key, value, 1, 0, 0, 0);
    }
    if (parent == 0) {
        tree->root = node;
    } else if (TeamMapTree_IsLess(&tree->cmp, parent, node)) {
        parent->unk14 = node;
        node->unkC = parent;
        if (parent->unk10 != 0 && (s32)parent->unk10->unk8 == 1) {
            TeamMapTree_Recolor(tree, parent);
        }
        if ((s32)parent->unk8 == 1) {
            TeamMapTree_Rebalance(tree, node);
        }
    } else {
        parent->unk10 = node;
        node->unkC = parent;
        if (parent->unk14 != 0 && (s32)parent->unk14->unk8 == 1) {
            TeamMapTree_Recolor(tree, parent);
        }
        if ((s32)parent->unk8 == 1) {
            TeamMapTree_Rebalance(tree, node);
        }
    }
    tree->root->unk8 = 0;
    tree->unk4++;
    return node;
}

void TeamMapTree_Clear(void *arg0) {
    D8008_Tree *tree = (D8008_Tree *)arg0;
    if (tree->root != 0) {
        TeamMapTree_DeleteNodes(tree, tree->root);
        tree->root = 0;
        tree->unk4 = 0;
    }
}

#pragma use_lmw_stmw reset

int TeamMapTree_IsLess(void *, void *, void *);
D8008_Node *TeamMapTree_Find(D8008_Tree *tree, void *key) {
    D8008_Node *node = tree->root;
    while (node != 0) {
        if (TeamMapTree_IsLess(&tree->cmp, node, key)) {
            node = node->unk14;
        } else if (TeamMapTree_IsLess(&tree->cmp, key, node)) {
            node = node->unk10;
        } else {
            return node;
        }
    }
    return 0;
}

void TeamMapTree_Recolor(D8008_Tree *tree, D8008_Node *node)
{
    node->unk10->unk8 = 0;
    node->unk14->unk8 = 0;
    if (node != tree->root) {
        node->unk8 = (D8008_Node *)1;
        if ((s32)node->unkC->unk8 == 1) {
            TeamMapTree_Rebalance(tree, node);
        }
    }
}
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
void TeamMapTree_Rebalance(D8008_Tree * arg0_, D8008_Node * arg1_) {
    void * arg0 = (void *)arg0_;
    void * arg1 = (void *)arg1_;
    typedef struct Link {
    s32 key;
    u8 pad_0[0x4];
    s32 color;
    struct Link *parent;
} Link;
    static Unk85028Node_58CE7C *a[3];
    static Unk85028Node_58CE7C *b[4];
    Unk85028Tree_58CE7C *tree = arg0;
    Unk85028Node_58CE7C *node = arg1;
    Unk85028Node_58CE7C *great = (Unk85028Node_58CE7C *)((Link *)node)->parent->parent->parent;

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
        TeamMapTree_Rebalance((void *)tree, (void *)(a[1]));
    }
}

void TeamMapTree_DeleteNodes(D8008_Tree *tree, D8008_Node *node)
{
    if (node->unk10 != 0) {
        TeamMapTree_DeleteNodes(tree, node->unk10);
    }
    if (node->unk14 != 0) {
        TeamMapTree_DeleteNodes(tree, node->unk14);
    }
    Memory_Delete(node);
}

#pragma use_lmw_stmw on
void *TeamMapTree_InitNode(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, void *arg4, void *arg5, void *arg6)
{
    TeamMapTree_SetPair(arg0, arg1, arg2);
    ((TeamMapTree *)arg0)->unk8 = arg3;
    ((void * *)&((TeamMapTree *)arg0)->unk0)[3] = arg4;
    ((void * *)&((TeamMapTree *)arg0)->unk0)[4] = arg5;
    ((void * *)&((TeamMapTree *)arg0)->unk0)[5] = arg6;
    return arg0;
}

void *TeamMapTree_SetPair(void *arg0, s32 *__restrict arg1, s32 *__restrict arg2) {
    ((TeamMapTree *)arg0)->unk0 = *arg1;
    ((TeamMapTree *)arg0)->unk4 = *arg2;
    return arg0;
}

#pragma use_lmw_stmw reset
int TeamMapTree_IsLess(void *arg0, void *arg1, void *arg2)
{
    return *(s32 *)arg1 < *(s32 *)arg2;
}

int NumberPairNode_GetPrev(int* arg0) { return arg0[1]; }

s32 NumberPairNode_GetNext(void *arg0) {
    return ((s32)((NumberPairNode *)arg0)->unk8);
}

void *NumberPairNode_GetValue(void *arg0) {
    return ((NumberPairNode *)arg0)->objC;
}

void *NumberPairNode_DestroyBase(void *arg0, int arg1)
{
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern u32 __ptmf_null[4];
void SearchCondition_Init(u32 *arg0)
{
    *(Unk58D2C0 *)(arg0 + 10) = *(Unk58D2C0 *)__ptmf_null;
    arg0[0] = 0;
    arg0[1] = 0;
}

void SearchCondition_InitWithValues(s32 *__restrict arg0, s32 *__restrict arg1, s32 arg2, s32 arg3) {
    arg0[10] = arg1[0];
    arg0[11] = arg1[1];
    arg0[12] = arg1[2];
    arg0[0] = arg2;
    arg0[1] = arg3;
}

void *SearchCondition_InitWithData(s32 *__restrict arg0, s32 *__restrict arg1, void *arg2) {
    arg0[10] = arg1[0];
    arg0[11] = arg1[1];
    arg0[12] = arg1[2];
    memcpy(arg0, arg2, 0x28);
    return arg0;
}

s32 SearchCondition_MatchesRookie(s32 *arg0, void *arg1) {
    s32 t = *arg0;
    s32 x;
    if (t == 2) {
        return 1;
    }
    x = PackedPlayer_IsRookie(PlayerTable_GetById(arg1)) != 0;
    if (t == 0) {
        return x == 0;
    }
    return (t == 1) ? x : 0;
}

#pragma cplusplus on
extern "C" int fn_1_58D3E0(s32 *arg0, void *arg1) {
    void *p = PlayerTable_GetById(arg1);
    VObj_58D3E0 *o = (VObj_58D3E0 *)Season_GetMode();
    s32 v = o->vf10(p);
    int ret = 0;
    if (v >= arg0[0] && v <= arg0[1]) {
        ret = 1;
    }
    return ret;
}

extern "C" u8 fn_1_2B5F14(void *);
extern "C" const s32 lbl_1_rodata_3BF00[10];
extern "C" int fn_1_58D458(s32 *arg0, void *arg1) {
    s32 v = fn_1_2B5F14(PlayerTable_GetById(arg1));
    if (*arg0 == 0x16) {
        s32 i;
        for (i = 0; i < 10; i++) {
            if (v == lbl_1_rodata_3BF00[i]) {
                return 1;
            }
        }
        return 0;
    }
    return *arg0 == v;
}

#pragma cplusplus reset

int SearchCondition_CanPlayPosition(s32 *arg0, void *arg1) {
    switch (arg0[0]) {
    case 9:
        return PlayerTable_CanPlayInfield(arg1);
    case 10:
        return PlayerTable_CanPlayOutfield(arg1);
    case 11:
        return PlayerTable_IsFielder(arg1);
    }
    return PlayerTable_CanPlayPosition(arg1, lbl_1_rodata_3BF28[arg0[0]]);
}

#pragma push
#pragma ppc_iro_level 0
int SearchCondition_HasAbility(s32 *arg0, void *arg1) {
    register s32 a = arg0[0];
    long b = arg0[1];
    if ((u32)(a - 0x74) <= 7) {
        if (PlayerTable_IsPitcher(arg1) == 0) {
            return 0;
        }
    }
    if (1 <= a && 0x11 >= a) {
        return Player_HasAbility(arg1, a, b);
    }
    return Player_HasAbility(arg1, a, 0);
}

#pragma pop

int fn_1_58D660(void *arg0, void *arg1) {
    int i;
    for (i = 0; i < lbl_1_data_14CA2C; i++) {
        if (Player_HasAbility(arg1, lbl_1_data_14CA20[i], 0)) {
            return 1;
        }
    }
    return 0;
}

extern s32 lbl_1_data_14CA3C;
extern s32 lbl_1_data_14CA30[];
int fn_1_58D6EC(void *arg0, void *arg1) {
    int i;
    for (i = 0; i < lbl_1_data_14CA3C; i++) {
        if (Player_HasAbility(arg1, lbl_1_data_14CA30[i], 0)) {
            return 1;
        }
    }
    return 0;
}

extern s32 PlayerValue_GetSalary(void *);
extern s32 lbl_1_data_14CA2C;
extern s32 lbl_1_data_14CA20[];
int SearchCondition_CharMatches(void *arg0, u16 *arg1, u16 *arg2);
int fn_1_58D778(s32 *arg0, void *arg1) {
    s32 v = PlayerValue_GetSalary(arg1);
    int ret = 0;
    if (v >= arg0[0] && v <= arg0[1]) {
        ret = 1;
    }
    return ret;
}

extern s32 fn_1_434248(void *);
int fn_1_58D7CC(s32 *arg0, void *arg1) {
    s32 v = fn_1_434248(arg1);
    int ret = 0;
    if (v >= arg0[0] && v <= arg0[1]) {
        ret = 1;
    }
    return ret;
}

extern s32 PlayerValue_GetYearsWithTeam(void *);
int fn_1_58D820(s32 *arg0, void *arg1) {
    s32 v = PlayerValue_GetYearsWithTeam(arg1);
    int ret = 0;
    if (v >= arg0[0] && v <= arg0[1]) {
        ret = 1;
    }
    return ret;
}

int SearchCondition_CharMatches(void *arg0, u16 *arg1, u16 *arg2) {
    if (arg1[0] == 0) {
        return 1;
    }
    return arg1[0] == arg2[0];
}

int SearchCondition_MatchesSavedName(u16 *arg0, void *arg1) {
    u16 *q = PlayerTable_GetSavedName(arg1);
    u16 *p = arg0;
    int i;
    for (i = 0; i < 10; i++) {
        if (!SearchCondition_CharMatches(arg0, p, q)) {
            return 0;
        }
        q++;
        p++;
    }
    return 1;
}

extern s32 PlayerTable_CanPlayInfield(void *);
extern s32 PlayerTable_CanPlayOutfield(void *);
extern s32 PlayerTable_CanPlayPosition(void *, u32);
extern const u8 lbl_1_rodata_3BF28[];
int SearchCondition_MatchesLastName(void *arg0, void *arg1) {
    u16 *q = (u16 *)PlayerTable_GetLastName(arg1);
    u16 *p = (u16 *)arg0;
    int i;
    for (i = 0; i < 14; i++) {
        if (!SearchCondition_CharMatches(arg0, p, q)) {
            return 0;
        }
        q++;
        p++;
    }
    return 1;
}

int SearchCondition_MatchesFirstName(void *arg0, void *arg1) {
    u16 *q = (u16 *)PlayerTable_GetFirstName(arg1);
    u16 *p = (u16 *)arg0;
    int i;
    for (i = 0; i < 14; i++) {
        if (!SearchCondition_CharMatches(arg0, p, q)) {
            return 0;
        }
        q++;
        p++;
    }
    return 1;
}

int SearchCondition_IsTrajectoryInRange(s32 *arg0, void *arg1) {
    s32 v = PlayerTable_GetTrajectory(arg1);
    int ret = 0;
    if (v >= arg0[0] && v <= arg0[1]) {
        ret = 1;
    }
    return ret;
}

void SearchCondition_IsContactInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetContact(arg1), 2, arg0[0], arg0[1]);
}

void SearchCondition_IsPowerInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetPower(arg1), 0, arg0[0], arg0[1]);
}

void SearchCondition_IsRunSpeedInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetRunSpeed(arg1), 1, arg0[0], arg0[1]);
}

void SearchCondition_IsArmStrengthInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetArmStrength(arg1), 1, arg0[0], arg0[1]);
}

void SearchCondition_IsFieldingInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetFielding(arg1), 1, arg0[0], arg0[1]);
}

void SearchCondition_IsErrorResistanceInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetErrorResistance(arg1), 1, arg0[0], arg0[1]);
}

u8 PlayerTable_GetBattingSide(void *);
s32 Pitch_KmhToMph(s32);
s32 PlayerTable_HasStarterAptitude();
s32 PlayerTable_HasRelieverAptitude(void *);
s32 PlayerTable_HasCloserAptitude(void *);
s32 PlayerTable_HasStarterAndRelieverAptitude();
int SearchCondition_IsBattingSide(s32 *arg0, void *arg1) {
    return PlayerTable_GetBattingSide(arg1) == arg0[0];
}

int SearchCondition_IsPitchSpeedInRange(s32 *arg0, void *arg1) {
    s32 v = PlayerTable_GetPitchSpeed(arg1);
    int ret;
    if (fn_1_6057B8() != 0) {
        v = Pitch_KmhToMph((u8)v);
    }
    ret = 0;
    if ((u8)v >= arg0[0] && (u8)v <= arg0[1]) {
        ret = 1;
    }
    return ret;
}

void SearchCondition_IsControlInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetControl(arg1), 3, arg0[0], arg0[1]);
}

void SearchCondition_IsStaminaInRange(s32 *arg0, void *arg1) {
    Ability_IsLetterInRange(PlayerTable_GetStamina(arg1), 4, arg0[0], arg0[1]);
}

s32 PlayerTable_HasPitch(void *, int);
u8 PlayerTable_GetStamina(void *);
void SearchCondition_HasPitch(u32 *arg0, void *arg1) {
    PlayerTable_HasPitch(arg1, (u8)arg0[0]);
}

void SearchCondition_HasPitch_58DD84(u32 *arg0, void *arg1) {
    PlayerTable_HasPitch(arg1, (u8)arg0[0]);
}

u8 PlayerTable_GetThrowingHand(void *);
int SearchCondition_IsThrowingHand(s32 *arg0, void *arg1) {
    return PlayerTable_GetThrowingHand(arg1) == arg0[0];
}

int SearchCondition_IsNotMainPosition(s32 *arg0, void *arg1) {
    u32 v = ((u32 (*)(void *))PlayerTable_GetMainPosition)(arg1);
    switch (arg0[0]) {
    case 9:
        return (u8)((u8)v + 0xFD) > 3;
    case 10:
        return (u8)((u8)v + 0xF9) > 2;
    case 11:
        return PlayerTable_IsPitcher(arg1);
    default:
        return (u8)v != arg0[0] + 1;
    }
}

s32 SearchCondition_HasPitcherType(s32 *arg0, void *arg1) {
    switch (arg0[0]) {
    case 0:
        return PlayerTable_HasStarterAptitude(arg1);
    case 1:
        return PlayerTable_HasRelieverAptitude(arg1);
    case 2:
        return PlayerTable_HasCloserAptitude(arg1);
    case 3:
        return PlayerTable_HasStarterAndRelieverAptitude(arg1);
    }
    return 0;
}

s32 SearchCondition_LacksPitcherType(s32 *arg0, void *arg1) {
    switch (arg0[0]) {
    case 0:
        return !PlayerTable_HasStarterAptitude(arg1);
    case 1:
        return !PlayerTable_HasRelieverAptitude(arg1);
    case 2:
        return !PlayerTable_HasCloserAptitude(arg1);
    case 3:
        return PlayerTable_HasStarterAndRelieverAptitude(arg1);
    }
    return 0;
}

s32 SearchCondition_IsRookie(void *arg0, void *arg1) {
    return PackedPlayer_IsRookie(PlayerTable_GetById(arg1)) != 0;
}
s32 SearchCondition_HasPlayedPosition(s32 *arg0, void *arg1) {
    unsigned int Player_GetSeasonGamesAtPosition(void *arg0, int arg1);
    unsigned int fn_1_58E230(void);
    s32 v = *arg0;

    switch (v) {
    case 9:
        if (Player_GetSeasonGamesAtPosition(arg1, 3) || Player_GetSeasonGamesAtPosition(arg1, 4) || Player_GetSeasonGamesAtPosition(arg1, 5) || Player_GetSeasonGamesAtPosition(arg1, 6)) {
            return 1;
        }
        return 0;
    case 10:
        if (Player_GetSeasonGamesAtPosition(arg1, 7) || Player_GetSeasonGamesAtPosition(arg1, 8) || Player_GetSeasonGamesAtPosition(arg1, 9)) {
            return 1;
        }
        return 0;
    case 11:
        if (Player_GetSeasonGamesAtPosition(arg1, 2) || Player_GetSeasonGamesAtPosition(arg1, 3) || Player_GetSeasonGamesAtPosition(arg1, 4) || Player_GetSeasonGamesAtPosition(arg1, 5)
            || Player_GetSeasonGamesAtPosition(arg1, 6) || Player_GetSeasonGamesAtPosition(arg1, 7) || Player_GetSeasonGamesAtPosition(arg1, 8) || Player_GetSeasonGamesAtPosition(arg1, 9)) {
            return 1;
        }
    case 12:
        return ((u32 (*)(void *))fn_1_58E230)(arg1) != 0;
    default:
        return Player_GetSeasonGamesAtPosition(arg1, (u8)(v + 1)) != 0;
    }
}

unsigned int Player_GetSeasonGamesAtPosition(void *arg0, int arg1) {
    unsigned int SeasonStats_GetGamesAtPosition(unsigned int* arg0, int arg1);
    return SeasonStats_GetGamesAtPosition((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x84), arg1);
}
extern s32 Roster_IsPlayerInMinors(void *);
extern s32 Roster_IsPlayerInMajors(void *);
extern int PlayerTable_IsPitcher(s32);
extern int PlayerTable_IsFielder(s32);
int (*gPlayerSearchKindTests[9][2])(s32) = {
    { 0, 0 },
    { (int (*)(s32))PlayerTable_IsFielder, 0 },
    { (int (*)(s32))PlayerTable_IsPitcher, 0 },
    { (int (*)(s32))Roster_IsPlayerInMajors, 0 },
    { (int (*)(s32))PlayerTable_IsFielder, (int (*)(s32))Roster_IsPlayerInMajors },
    { (int (*)(s32))PlayerTable_IsPitcher, (int (*)(s32))Roster_IsPlayerInMajors },
    { (int (*)(s32))Roster_IsPlayerInMinors, 0 },
    { (int (*)(s32))PlayerTable_IsFielder, (int (*)(s32))Roster_IsPlayerInMinors },
    { (int (*)(s32))PlayerTable_IsPitcher, (int (*)(s32))Roster_IsPlayerInMinors }
};
void *lbl_1_data_14C958[10] = {
    0, 0, (void *)PlayerSearch_Apply, (void *)PlayerSearch_ResetFilters, (void *)PlayerSearch_Destroy, (void *)PlayerSearch_AddConditions, (void *)PlayerSearch_CollectPlayers,
    0, 0, 0
};
void *lbl_1_data_14C980[3] = { 0, 0, (void *)ClubIdList_DestroyOuter };
void *lbl_1_data_14C98C[3] = { 0, 0, (void *)NumberPairList_Destroy };
void *lbl_1_data_14C998[6] = {
    0, 0, (void *)NumberPairNode_Destroy, (void *)NumberPairNode_GetPrev, (void *)NumberPairNode_GetNext, (void *)NumberPairNode_GetValue
};
#pragma explicit_zero_data on
s32 lbl_1_data_14C9B0[6] = { 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_14C9C8[9] = { 0, 0, (void *)TeamMap_Destroy, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_14C9EC[3] = { 0, 0, (void *)ClubIdList_Destroy };
void *lbl_1_data_14C9F8[10] = { 0, 0, (void *)ClubIdList_DestroyBlock, 0, 0, 0, 0, 0, 0, 0 };
s32 lbl_1_data_14CA20[3] = { 33, 129, 131 };
s32 lbl_1_data_14CA2C = 3;
s32 lbl_1_data_14CA30[3] = { 32, 128, 130 };
s32 lbl_1_data_14CA3C = 3;

unsigned int SeasonStats_GetGamesAtPosition(unsigned int* arg0, int arg1) {
    switch (arg1) {
    case 1:
        return ((SeasonFielding *)arg0)->gamesAsPitcher;
    case 2:
        return ((SeasonFielding *)arg0)->gamesAsCatcher;
    case 3:
        return ((SeasonFielding *)arg0)->gamesAtFirst;
    case 4:
        return ((SeasonFielding *)arg0)->gamesAtSecond;
    case 5:
        return ((SeasonFielding *)arg0)->gamesAtThird;
    case 6:
        return ((SeasonFielding *)arg0)->gamesAtShort;
    case 7:
    case 8:
    case 9:
        return ((SeasonFielding *)arg0)->gamesInOutfield;
    }
    return 0;
}

unsigned int fn_1_58E230(void) {
    unsigned int fn_1_58E258(unsigned int* arg0);
    return fn_1_58E258((unsigned int*)((char*)Player_GetSeasonStatsById() + 0x40));
}

unsigned int fn_1_58E258(unsigned int* arg0) {
    return (arg0[8] >> 2) & 0x3FF;
}

extern s32 Player_IsSeasonBattingQualified(void *);
void* SearchCondition_IsQualifiedBatter(void* arg0, void* arg1) {
    return (void *)Player_IsSeasonBattingQualified(arg1);
}

extern s32 Player_IsMonthBattingQualified(void *);
void* fn_1_58E26C(void* arg0, void* arg1) {
    return (void *)Player_IsMonthBattingQualified(arg1);
}

extern s32 Player_IsWeekBattingQualified(void *);
void* fn_1_58E274(void* arg0, void* arg1) {
    return (void *)Player_IsWeekBattingQualified(arg1);
}

typedef struct PlayerRanking {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x1ABC];
    /* 1AC0 */ s32 unk1AC0;
    /* 1AC4 */ s32 unk1AC4;
    /* 1AC8 */ s32 unk1AC8;
    /* 1ACC */ s32 unk1ACC;
    /* 1AD0 */ int unk1AD0;
    /* 1AD4 */ s32 unk1AD4;
    /* 1AD8 */ char unk1AD8;
} PlayerRanking;
extern void *lbl_1_data_14CA78[];
void *PlayerRanking_Create(void *arg0) {
    PlayerSearch_CreateFiltered(arg0);
    ((PlayerRanking *)arg0)->vtable = ((u8 *)lbl_1_data_14CA78);
    *(int *)((u8 *)&((PlayerRanking *)arg0)->unk1AC0) = 1;
    *(int *)((u8 *)&((PlayerRanking *)arg0)->unk1AC8) = 0;
    ((PlayerRanking *)arg0)->unk1AD0 = 0x82;
    *(int *)((u8 *)&((PlayerRanking *)arg0)->unk1AD4) = 0;
    ((PlayerRanking *)arg0)->unk1AD8 = 0;
    return arg0;
}

void *PlayerRanking_Destroy(void *arg0, int arg1) {
    if ((s32)arg0 != 0) {
        PlayerSearch_DestroyFiltered(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void PlayerRanking_FillFromAllTeams(void *arg0, u8 arg1) {
    PlayerSearch_FillFromOtherTeams(arg0, 0x2c, arg1, 0, 1, 1, 1);
}

void PlayerRanking_FillFromLeague(void *arg0, s32 arg1) {
    PlayerList_FillFromTeam(arg0, arg1, 0, 1, 1, 1);
}

void PlayerRanking_FillFromDivision(void *arg0, s32 arg1, s32 arg2) {
    PlayerSearch_FillFromDivision(arg0, arg1, arg2, 0, 1, 1, 1);
}

#pragma cplusplus on
class Unk53EA30 {
public:
    virtual void vf08();
    virtual int vf0C();
};
extern "C" void PlayerRanking_FillFromTeam(void *arg0, s32 arg1_) {
    void *arg1 = (void *)arg1_;
    if (((Unk53EA30 *)PlayerFilter_Get())->vf0C()) {
        PlayerSearch_FillFromTeam(arg0, arg1, 0, 1, 1, 1);
    } else if (Match_IsLeagueMode()) {
        PlayerSearch_FillFromLeagueModeTeam(arg0, arg1, (void *)0, (void *)1);
    }
}
#pragma cplusplus reset

void PlayerRanking_FillFromLeagueModeTeams(void *arg0) {
    PlayerSearch_FillFromLeagueModeTeams(arg0, (void *)0x2c, 0, (void *)1);
}

void PlayerRanking_SetPlayers(void *arg0, void *arg1, void *arg2, void *arg3) {
    PlayerRanking_CopyPlayers(arg0, arg1);
}

void PlayerRanking_CopyPlayers(void *arg0, void *arg1) {
    s32 it[2];
    s32 end[2];
    if (((PlayerRanking *)arg0)->obj4 != arg1) {
        PlayerScoreList_Empty(((PlayerRanking *)arg0)->obj4);
        PlayerScoreList_Begin(it, (u32)arg1);
        for (; (PlayerScoreList_End(end, arg1), PlayerScoreListIter_NotEqual(it, end)); PlayerScoreListIter_Next(it)) {
            PlayerScoreList_Add((void *)((u8 *)&((PlayerRanking *)arg0)->vtable + OFFSET_OF(PlayerRanking, obj4)), PlayerScoreListIter_Get(it));
        }
    }
}

int PlayerScoreListIter_NotEqual(void *arg0, void *arg1) {
    return !PlayerScoreListIter_Equal(arg0, arg1);
}

typedef struct PlayerScoreListIter {
    /* 0000 */ s32 unk0;
    /* 0004 */ u32 unk4;
} PlayerScoreListIter;
int PlayerScoreListIter_Equal(void *arg0, void *arg1) {
    u32 first = ((PlayerScoreListIter *)arg0)->unk4;
    int result = 0;
    if (first == *(u32 *)((u8 *)arg1 + 4) &&
        *(u32 *)arg0 == *(u32 *)arg1) {
        result = 1;
    }
    return result;
}

void PlayerScoreList_Begin(void *arg0, u32 arg1) {
    PlayerScoreListIter_Init(arg0, 0, arg1);
}

#pragma dont_inline on
void PlayerScoreListIter_Init(void *arg0, s32 arg1, s32 arg2) {
    ((PlayerScoreListIter *)arg0)->unk0 = arg1;
    *(s32 *)&((PlayerScoreListIter *)arg0)->unk4 = arg2;
}
#pragma dont_inline reset

extern void *PlayerScoreList_GetAt(u8 *, u32);
void *PlayerScoreListIter_Get();
void *PlayerScoreListIter_Get(void *arg0) {
    register void *base = arg0;
    register void *field = ((void *)((PlayerScoreListIter *)arg0)->unk4);
    register void *value = ((void *)((PlayerScoreListIter *)base)->unk0);
    return PlayerScoreList_GetAt((u8 *)field, (u32)value);
}

void PlayerScoreListIter_Next(s32 *arg0) {
    *arg0 += 1;
}

void PlayerScoreList_End(void *arg0, void *arg1) {
    PlayerScoreListIter_Init(arg0, PlayerScoreList_GetCount(arg1), (s32)arg1);
}

void PlayerRanking_SetShowUnqualified(void *arg0, s32 arg1) {
    ((PlayerRanking *)arg0)->unk1AD4 = arg1;
}

void PlayerRanking_SetTieBreakByPosition(void *arg0, s32 arg1) {
    *(s8 *)&((PlayerRanking *)arg0)->unk1AD8 = arg1;
}

int PlayerScoreEntry_GetScore(int* arg0) { return arg0[1]; }

extern void *PlayerTable_GetById(void *);
s32 PlayerScoreEntry_CompareByPosition(void *arg0, void *arg1) {
    u8 a = PlayerTable_GetMainPosition((void *)(u32)PlayerScoreEntry_GetPlayerId(arg0));
    u8 b = PlayerTable_GetMainPosition((void *)(u32)PlayerScoreEntry_GetPlayerId(arg1));
    return a - b;
}

s32 PlayerScoreEntry_ComparePitchersLast(void *arg0, void *arg1) {
    u8 a = PlayerTable_GetMainPosition((void *)(u32)PlayerScoreEntry_GetPlayerId(arg0));
    u8 b = PlayerTable_GetMainPosition((void *)(u32)PlayerScoreEntry_GetPlayerId(arg1));
    if (a == 1) {
        a = 0xB;
    }
    if (b == 1) {
        b = 0xB;
    }
    return a - b;
}

extern void *__construct_new_array(void *, void *, void *, u32, u32);
extern void PlayerScoreEntry_MergeSortRange(s32 *, s32 *, s32, s32, s32 (*)(s32 *, s32 *));
extern void PlayerScoreEntry_InitEmpty(void *);
s32 PlayerScoreEntry_SortArray(void *arg0, void *a1, void *arg2) {
    s32 *p;
    u32 n;
    if ((u32)a1 < 2) {
        return 0;
    }
    n = ((u32)a1 >> 1) + 1;
    p = __construct_new_array(Memory_NewArrayInHeap(n * 0x14 + 0x10, 1), PlayerScoreEntry_InitEmpty, NULL, 0x14, n);
    if (p == NULL) {
        return 1;
    }
    PlayerScoreEntry_MergeSortRange(arg0, p, 0, (u32)a1 - 1, arg2);
    if (p != NULL) {
        Memory_DeleteArray((u8 *)p - 0x10);
    }
    return 0;
}

extern void PlayerScoreEntry_Copy(void *dst, void *src);
#pragma use_lmw_stmw on
void PlayerScoreEntry_MergeSortRange(s32 *a, s32 *b, s32 lo, s32 hi, s32 (*cmp)(s32 *, s32 *)) {
    static u32 right, left, out, count;
    u32 mid;
    char *pa = (char *)a;
    char *pb = (char *)b;
    if ((u32)lo < (u32)hi) {
        mid = ((u32)lo + (u32)hi) >> 1;
        PlayerScoreEntry_MergeSortRange(a, b, lo, mid, cmp);
        PlayerScoreEntry_MergeSortRange(a, b, mid + 1, hi, cmp);
        count = 0;
        for (right = lo; right <= mid; right++) {
            PlayerScoreEntry_Copy(pb + count * 0x14, pa + right * 0x14);
            count++;
        }
        right = mid + 1;
        left = 0;
        out = lo;
        while (right <= (u32)hi && left < count) {
            if (cmp((s32 *)(pb + left * 0x14), (s32 *)(pa + right * 0x14)) <= 0) {
                PlayerScoreEntry_Copy(pa + out * 0x14, pb + left * 0x14);
                out++;
                left++;
            } else {
                PlayerScoreEntry_Copy(pa + out * 0x14, pa + right * 0x14);
                out++;
                right++;
            }
        }
        while (left < count) {
            PlayerScoreEntry_Copy(pa + out * 0x14, pb + left * 0x14);
            out++;
            left++;
        }
    }
}
#pragma opt_common_subs off
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct It58E918 { s32 a; s32 b; } It58E918;
typedef struct T58E918 { u8 b[0x14]; } T58E918;
static inline void Del58E918(T58E918 *p) {
    if (p) {
        Memory_DeleteArray((u8 *)p - 0x10);
    }
}
static inline T58E918 *New58E918(s32 n) {
    return (T58E918 *)__construct_new_array(Memory_NewArrayInHeap(n * 0x14 + 0x10, 1), (void *)PlayerScoreEntry_InitEmpty, 0, 0x14, n);
}
void PlayerRanking_Sort(void * self_) {
#define self ((u8 *)self_)
    void PlayerRanking_SortEntries(void *arg0, void *arg1, void *arg2);
    void PlayerScoreListIter_Copy(void *arg0, void *arg1);
    u8 PlayerScoreEntry_IsQualified(u8 *arg0);
    It58E918 it;
    It58E918 end;
    It58E918 begin;
    It58E918 end2;
    T58E918 *arr1;
    T58E918 *arr2;
    s32 n;
    s32 m;
    s32 count;
    s32 i;
    s32 j;

    if (((int (*)(void *))PlayerScoreList_IsEmpty)(self + 4) != 0) {
        return;
    }
    if ((u32)PlayerScoreList_GetCount(self + 4) == 1) {
        return;
    }
    n = *(s32 *)(self + 0x1AC8);
    arr1 = New58E918(n);
    if (arr1 == 0) {
        return;
    }
    m = PlayerScoreList_GetCount(self + 4) - n;
    arr2 = New58E918(m);
    if (arr2 == 0) {
        if (arr1) {
            Del58E918(arr1);
        }
        return;
    }
    count = 0;
    for (PlayerScoreList_Begin(&it, (u32)(self + 4));
         count < *(s32 *)(self + 0x1AC8) && (PlayerScoreList_End(&end, self + 4), PlayerScoreListIter_NotEqual(&it, &end));) {
        if (((int (*)(void *))PlayerScoreEntry_IsQualified)(PlayerScoreListIter_Get(&it))) {
            PlayerScoreEntry_Copy(&arr1[count++], PlayerScoreListIter_Get(&it));
        }
        PlayerScoreListIter_Next((s32 *)&it);
    }
    PlayerRanking_SortEntries(self, arr1, (void *)n);
    if (m > 0) {
        count = 0;
        PlayerScoreList_Begin(&begin, (u32)(self + 4));
        PlayerScoreListIter_Copy(&it, &begin);
        while (count < m && (PlayerScoreList_End(&end2, self + 4), PlayerScoreListIter_NotEqual(&it, &end2))) {
            if (!((int (*)(void *))PlayerScoreEntry_IsQualified)(PlayerScoreListIter_Get(&it))) {
                PlayerScoreEntry_Copy(&arr2[count++], PlayerScoreListIter_Get(&it));
            }
            PlayerScoreListIter_Next((s32 *)&it);
        }
        if (*(s32 *)(self + 0x1AD4) == 1) {
            PlayerRanking_SortEntries(self, arr2, (void *)m);
        }
    }
    PlayerScoreList_Empty(self + 4);
    for (i = 0; i < n; i++) {
        ((void (*)(void *, void *))PlayerScoreList_Add)(self + 4, &arr1[i]);
    }
    for (j = 0; j < m; j++) {
        ((void (*)(void *, void *))PlayerScoreList_Add)(self + 4, &arr2[j]);
    }
    if (arr2) {
        Del58E918(arr2);
    }
    if (arr1) {
        Del58E918(arr1);
    }
}
#undef self
#pragma dont_inline reset
#pragma opt_common_subs reset

u8 PlayerScoreEntry_IsQualified(u8 *arg0) {
    return arg0[0x10];
}

extern s32 PlayerScoreEntry_CompareAscending(void *, void *);
void PlayerScoreEntry_InitEmpty(void *arg0) {
    PlayerScoreEntry_Init(arg0, 0, 0);
}

#pragma scheduling off
void PlayerScoreListIter_Copy(void *arg0, void *arg1) { *(D7CF0_Pair *)arg0 = *(D7CF0_Pair *)arg1; }
#pragma scheduling reset

void PlayerRanking_SortEntries(void *arg0, void *arg1, void *arg2) {
    if (((PlayerRanking *)arg0)->unk1AC0 == 0) {
        PlayerScoreEntry_SortArray(arg1, arg2, (void *)PlayerScoreEntry_CompareAscending);
    } else {
        PlayerScoreEntry_SortArray(arg1, arg2, (void *)PlayerScoreEntry_CompareDescending);
    }
}

s32 PlayerScoreEntry_CompareAscending(void *arg0, void *arg1) {
    s32 a = PlayerScoreEntry_GetScore((int *)arg0);
    s32 d = a - PlayerScoreEntry_GetScore((int *)arg1);
    if (d != 0) {
        return d;
    }
    if (PlayerScoreEntry_GetTieBreak(arg0) == 0) {
        return 0;
    }
    if (PlayerScoreEntry_GetTieBreak(arg0) == 1) {
        return PlayerScoreEntry_CompareByPosition(arg0, arg1);
    }
    return PlayerScoreEntry_ComparePitchersLast(arg0, arg1);
}

#pragma scheduling reset

s32 PlayerScoreEntry_GetTieBreak(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

extern int StatKind_IsQualified();
extern s32 PlayerScoreEntry_CompareByPosition(void *, void *);
extern s32 PlayerScoreEntry_ComparePitchersLast(void *, void *);
s32 PlayerScoreEntry_CompareDescending(void *arg0, void *arg1) {
    s32 d = PlayerScoreEntry_GetScore(arg1) - PlayerScoreEntry_GetScore(arg0);
    if (d != 0) {
        return d;
    }
    if (PlayerScoreEntry_GetTieBreak(arg0) == 0) {
        return 0;
    }
    if (PlayerScoreEntry_GetTieBreak(arg0) == 1) {
        return PlayerScoreEntry_CompareByPosition(arg0, arg1);
    }
    return PlayerScoreEntry_ComparePitchersLast(arg0, arg1);
}

void PlayerScoreEntry_SetQualified(void *arg0, u8 arg1);
void PlayerRanking_LoadKeyValues(void *, s32);
extern void PlayerRanking_LoadStatValues(void *, s32);
extern void PlayerRanking_Sort(void *);
extern s32 fn_1_583ABC(s32);
extern s32 StatKind_IsLowerBetter(s32);
s32 PlayerRanking_IsKeyLowerBetter(s32 arg0);
s32 PlayerRanking_IsStatLowerBetter(s32 arg0);
/* Sorts a list of players by one of their numbers, such as age, salary or position. */
void PlayerList_SortByKey(void *arg0, s32 arg1, s32 arg2) {
    PlayerRanking_LoadKeyValues(arg0, arg1);
    if (PlayerRanking_IsKeyLowerBetter(arg1)) {
        M2C_FIELD(arg0, s32 *, 0x1AC0) = arg2 != 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1AC0) = arg2 == 0;
    }
    PlayerRanking_Sort(arg0);
}

s32 PlayerRanking_IsKeyLowerBetter(s32 arg0) {
    return fn_1_583ABC(arg0);
}

void PlayerRanking_SortByStat(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((PlayerRanking *)arg0)->unk1AC4 = arg2;
    PlayerRanking_LoadStatValues(arg0, arg1);
    if (PlayerRanking_IsStatLowerBetter(arg1)) {
        ((PlayerRanking *)arg0)->unk1AC0 = arg3 != 0;
    } else {
        ((PlayerRanking *)arg0)->unk1AC0 = arg3 == 0;
    }
    PlayerRanking_Sort(arg0);
}

s32 PlayerRanking_IsStatLowerBetter(s32 arg0) {
    return StatKind_IsLowerBetter(arg0);
}

void PlayerRanking_SortByScore(void *arg0, s32 arg1) {
    s32 self = (s32)arg0;
    s32 it[2];
    s32 end[2];
    ((PlayerRanking *)arg0)->unk1AC8 = PlayerScoreList_GetCount((void *)((s32)((PlayerRanking *)self)->obj4));
    ((PlayerRanking *)arg0)->unk1AC0 = arg1 == 0;
    for (PlayerScoreList_Begin(it, self + OFFSET_OF(PlayerRanking, obj4)); PlayerScoreList_End(end, (void *)((u8 *)&((PlayerRanking *)self)->vtable + OFFSET_OF(PlayerRanking, obj4))), PlayerScoreListIter_NotEqual(it, end); PlayerScoreListIter_Next(it)) {
        PlayerScoreEntry_SetQualified(PlayerScoreListIter_Get(it), 1);
    }
    PlayerRanking_Sort(arg0);
}

void PlayerScoreEntry_SetQualified(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x10) = arg1;
}

void PlayerRanking_SetScore(u8 *arg0, s32 arg1, s32 arg2) {
    PlayerScoreEntry_SetScore(PlayerScoreList_GetEntry(((PlayerRanking *)arg0)->obj4), arg2);
}

void PlayerScoreEntry_SetScore(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

extern u16 PlayerScoreEntry_GetPlayerId(void *p);
u16 PlayerRanking_GetPlayer(u8 *arg0, s32 arg1) {
    if (((int (*)(void *))PlayerScoreList_IsEmpty)(((PlayerRanking *)arg0)->obj4)) {
        return 0;
    }
    return PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry((u8 *)&((PlayerRanking *)arg0)->vtable + OFFSET_OF(PlayerRanking, obj4), arg1));
}

s32 PlayerRanking_GetScore(u8 *arg0, s32 arg1) {
    if (!PlayerRanking_IsRanked(arg0, arg1)) {
        return 0;
    }
    return PlayerScoreEntry_GetScore((int *)PlayerScoreList_GetEntry(((PlayerRanking *)arg0)->obj4, arg1));
}

s32 PlayerRanking_GetCount(void *arg0);
s32 PlayerRanking_IsRanked(u8 *arg0, s32 arg1);
#pragma dont_inline on
s32 PlayerRanking_GetRank(u8 *arg0, s32 arg1) {
    s32 it[2];
    s32 result;
    s32 prev;
    s32 i;
    if (!PlayerRanking_IsRanked(arg0, arg1)) {
        return 0;
    }
    PlayerScoreList_Begin(it, (u32)(((PlayerRanking *)arg0)->obj4));
    result = 0;
    prev = PlayerScoreEntry_GetScore((int *)PlayerScoreListIter_Get(it)) + 1;
    for (i = 0; i <= arg1; i++, PlayerScoreListIter_Next(it)) {
        if (prev != PlayerScoreEntry_GetScore((int *)PlayerScoreListIter_Get(it))) {
            result = i + 1;
        }
        prev = PlayerScoreEntry_GetScore((int *)PlayerScoreListIter_Get(it));
    }
    return result;
}

s32 PlayerRanking_IsRanked(u8 *arg0, s32 arg1) {
    s32 cnt;
    if (((int (*)(void *))PlayerScoreList_IsEmpty)(((PlayerRanking *)arg0)->obj4)) {
        return 0;
    }
    cnt = ((PlayerRanking *)arg0)->unk1AC8;
    if (((PlayerRanking *)arg0)->unk1AD4 == 1) {
        cnt = PlayerRanking_GetCount(arg0);
    }
    if (arg1 >= cnt) {
        return 0;
    }
    return 1;
}

s32 PlayerRanking_GetFirstScore(u8 *arg0) {
    s32 it[2];
    if (((int (*)(void *))PlayerScoreList_IsEmpty)(((PlayerRanking *)arg0)->obj4)) {
        return 0;
    }
    PlayerScoreList_Begin(it, (u32)((u8 *)&((PlayerRanking *)arg0)->vtable + OFFSET_OF(PlayerRanking, obj4)));
    return PlayerScoreEntry_GetScore((int *)PlayerScoreListIter_Get(it));
}

s32 PlayerRanking_GetLastScore(u8 *arg0) {
    s32 it[2];
    if (((int (*)(void *))PlayerScoreList_IsEmpty)(((PlayerRanking *)arg0)->obj4)) {
        return 0;
    }
    PlayerScoreList_Last(it, (u8 *)&((PlayerRanking *)arg0)->vtable + OFFSET_OF(PlayerRanking, obj4));
    return PlayerScoreEntry_GetScore((int *)PlayerScoreListIter_Get(it));
}

void PlayerScoreList_Last(void *arg0, void *arg1) {
    if (((int (*)(void *))PlayerScoreList_IsEmpty)(arg1)) {
        PlayerScoreList_End(arg0, arg1);
    } else {
        PlayerScoreListIter_Init(arg0, PlayerScoreList_GetCount(arg1) - 1, (s32)arg1);
    }
}

void PlayerScoreEntry_SetTieBreak(void *arg0, s32 arg1);
void PlayerRanking_LoadKeyValues(void *self, s32 arg1) {
    char *arg0 = self;
    s32 r;
    u32 i;
    ((PlayerRanking *)arg0)->unk1ACC = arg1;
    ((PlayerRanking *)arg0)->unk1AC8 = 0;
    for (i = 0; i < PlayerScoreList_GetCount(((PlayerRanking *)arg0)->obj4); i++) {
        u16 id = PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry((u8 *)&((PlayerRanking *)arg0)->vtable + OFFSET_OF(PlayerRanking, obj4), i));
        r = Player_GetValueByKey(*(void **)((u8 *)&((PlayerRanking *)arg0)->unk1ACC), id);
        PlayerScoreEntry_SetScore(PlayerScoreList_GetEntry(arg0 + OFFSET_OF(PlayerRanking, obj4), i), r);
        PlayerScoreEntry_SetQualified(PlayerScoreList_GetEntry(arg0 + OFFSET_OF(PlayerRanking, obj4), i), 1);
        if (*(u8 *)((u8 *)&((PlayerRanking *)arg0)->unk1AD8) != 0) {
            PlayerScoreEntry_SetTieBreak(PlayerScoreList_GetEntry(arg0 + OFFSET_OF(PlayerRanking, obj4), i), 1);
        } else {
            PlayerScoreEntry_SetTieBreak(PlayerScoreList_GetEntry(arg0 + OFFSET_OF(PlayerRanking, obj4), i), 0);
        }
        ((PlayerRanking *)arg0)->unk1AC8 = ((PlayerRanking *)arg0)->unk1AC8 + 1;
    }
}

#pragma dont_inline reset

void PlayerScoreEntry_SetTieBreak(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}
extern s32 StatKind_GetSeasonValue(s32, void *);
extern s32 StatKind_GetCareerValue(s32, void *);
extern s32 StatKind_GetLastSeasonValue(s32, void *);
extern s32 StatKind_GetCurrentValue(s32, void *);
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
extern StatOf58F330 statOf58F330[4] ;
/* works out one kind of record for every player of the list and marks who has enough games for it */
enum { MARK_NONE, MARK_ENOUGH, MARK_TOO_FEW };
#pragma opt_common_subs off
void PlayerRanking_LoadStatValues(void *self, s32 stat)
{
    s32 mark;
    s32 player;
    u32 i;

    ((List58F330 *)self)->stat = stat;
    ((List58F330 *)self)->count = 0;
    for (i = 0; i < (u32)PlayerScoreList_GetCount(((List58F330 *)self)->entries); i++) {
        player = ((s32 (*)(void *))PlayerScoreEntry_GetPlayerId)(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i));
        if (((List58F330 *)self)->mark != 0) {
            mark = PlayerRanking_IsPitchingStat(self) != 0 ? MARK_ENOUGH : MARK_TOO_FEW;
            PlayerScoreEntry_SetTieBreak(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), mark);
        } else {
            PlayerScoreEntry_SetTieBreak(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), 0);
        }
        if (((s32 (*)(s32, s32, u16))PlayerRanking_IsQualified)(((List58F330 *)self)->kind, stat, player) == 0) {
            if (((List58F330 *)self)->mode == 1) {
                player = statOf58F330[((List58F330 *)self)->kind](((List58F330 *)self)->stat, player);
                PlayerScoreEntry_SetScore(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), player);
            } else {
                PlayerScoreEntry_SetScore(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), 0);
            }
            PlayerScoreEntry_SetQualified(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), 0);
        } else {
            player = statOf58F330[((List58F330 *)self)->kind](((List58F330 *)self)->stat, player);
            PlayerScoreEntry_SetScore(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), player);
            PlayerScoreEntry_SetQualified(PlayerScoreList_GetEntry(((List58F330 *)self)->entries, i), 1);
            ((List58F330 *)self)->count++;
        }
    }
}
#pragma opt_common_subs reset

void PlayerRanking_IsQualified(void) {
    StatKind_IsQualified();
}

s32 PlayerRanking_IsPitchingStat(void *arg0) {
    s32 v = ((s32)((PlayerRanking *)arg0)->unk1AD0);
    s32 r = 0;
    if ((u32)(v - 0x21) <= 0x28) {
        r = 1;
    }
    return r;
}

s32 PlayerRanking_GetRankedCount(void *arg0) {
    return ((PlayerRanking *)arg0)->unk1AC8;
}

s32 PlayerRanking_GetCount(void *arg0) {
    return PlayerScoreList_GetCount(((PlayerRanking *)arg0)->obj4);
}

extern void *PlayerTable_GetById();

const s32 lbl_1_rodata_3BF00[10] = { 4, 6, 14, 15, 16, 17, 18, 19, 20, 21 };
const u8 lbl_1_rodata_3BF28[16] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0, 0, 0, 0, 0, 0, 0 };
StatOf58F330 statOf58F330[4] = {
    (StatOf58F330)StatKind_GetSeasonValue, (StatOf58F330)StatKind_GetCareerValue, (StatOf58F330)StatKind_GetLastSeasonValue, (StatOf58F330)StatKind_GetCurrentValue
};
void *lbl_1_data_14CA78[8] = {
    0, 0, (void *)PlayerSearch_ApplyFiltered, (void *)PlayerSearch_ClearFilters, (void *)PlayerRanking_Destroy, (void *)PlayerSearch_AddFilterConditions, (void *)PlayerSearch_CollectPlayers,
    (void *)PlayerSearch_Reset
};
