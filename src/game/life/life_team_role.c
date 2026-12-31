/* Functions from 0x004BF7EC to 0x004DC390 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
extern s32 Season_IsWinter(void *arg0);
extern u32 Roster_GetSlotPitcherRole(void *p);
extern s32 StatKind_GetSeasonValue(s32 arg0, void *arg1);
extern s32 Player_IsFitToPlay(u16 arg0);
extern s32 Season_GetYearIndex(void);
extern s32 Season_GetMonth(void *arg0);
extern s32 PlayerRanking_GetRankedCount(void *);
extern s32 PlayerRanking_GetPlayer(void *, s32);
extern void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
extern void PerformanceScore_Open(void);
extern void *PerformanceScore_Get(void);
extern void PerformanceScore_Close(void);
extern void PlayerRanking_SetPlayers(void *, void *);
extern void PlayerRanking_SortByScore(void *, s32);
extern u32 LifeStatLine_GetAtBats(void *arg0);
extern u32 LifeStatLine_GetHits(void *arg0);
extern unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0);
extern void *Season_GetCalendar(void);
typedef struct { s32 v[9]; } Tbl4C5184;
extern const Tbl4C5184 lbl_1_rodata_2EEFC;
extern u32 Life_RatePositionRival(void);
extern s32 Random_GetBelow(s32);
s32 Life_IsPitcher(void);
extern void *Life_GetPlayerSlot(void);
extern void Roster_SetSlotPitcherRole(void *, void *);
extern void Roster_RefreshTeam(int, s32);
#pragma cplusplus on
class Unk4CE03C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
    virtual void vf1C(); virtual void vf20(); virtual void vf24();
};
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
class Unk4DC208 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Pos4CD480 { f32 v[4]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
extern "C" Pos4CD480 *Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
extern void *lbl_1_data_13EB78[];
void *PlayerScoreList_Init(void *);
int PlayerScoreList_Append(void *, void *);
void *LifeContactBook_Get(void);
u8 *LifeContactBook_FindPerson(void *, int);
void *Life_RollStart(void);
s32 Life_IsPlayingWell(void);
void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class Unk4C0398 {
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
    virtual void vf3C(f32, f32);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    u8 pad4[0x11C];
    Unk4C0398 *frame;
};
extern "C" {
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
extern "C" void Screen_AttachNode(void *, s32);
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Pane_Create(void *);

#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */
void LifeText_Get(s32 arg0, s32 arg1);

#pragma dont_inline reset

extern void UpdateTask_Destroy(void *, int);
extern void Memory_Delete(void *);

extern void Scene_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

void Pane_Destroy(void *, s32);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
class Unk4C092C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(void *);
};
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
extern void Picture_Destroy(void *, s32);
extern void Picture_Create(void *);
}

#pragma cplusplus reset

void Screen_AttachNode(void *, s32);
#pragma optimization_level 3

#pragma optimization_level reset

u8 PackedPlayer_GetMainPosition(void *);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Pane_Destroy(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern s32 LifeSeason_GetStartKind(void);
extern u16 Life_GetPlayerId(void);
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
extern s32 Life_GetPlayerTeam(void);

#pragma dont_inline reset

#pragma function_align 4
#pragma scheduling once
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

/* Frees what the scene of the debut made and deletes it. */
u8 *LifeDebutScene_Delete(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        Scene_Destroy(arg0 + 0x1AA0, -1);
        RecordedCamera_Destroy(arg0 + 0x1A10, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(arg0 + 0x70, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern s32 Life_IsFielder(void);
extern void Life_StoreWantedOrder(void *);
extern void *Life_GetPlayerRecord(void);
extern void PackedPlayer_SetRoleAptitude(void *, u8, s32);
extern u8 PackedPlayer_GetRoleAptitude(void *, u8);
/* Notes where in the order the fielder of MLB Life asked the coach to bat. */
void Life_SetWantedOrder(void *arg0) {
    if (Life_IsFielder() != 0) {
        Life_StoreWantedOrder(arg0);
    }
}

/* Sets which of the three pitcher roles the MLB Life player has. */
void Life_SetPitcherRole(u8 arg0) {
    void *p = Life_GetPlayerRecord();
    s32 i;
    for (i = 0; i < 3; i++) {
        PackedPlayer_SetRoleAptitude(p, i, 0);
    }
    PackedPlayer_SetRoleAptitude(p, arg0, 7);
}

/* Tells which pitcher role suits the MLB Life player best: starter, reliever or closer. */
u8 Life_FindBestPitcherRole(void) {
    void *p = Life_GetPlayerRecord();
    u8 best = 0;
    s32 max = -1;
    s32 i;
    for (i = 0; i < 3; i++) {
        if (max < PackedPlayer_GetRoleAptitude(p, i)) {
            max = PackedPlayer_GetRoleAptitude(p, i);
            best = i;
        }
    }
    return best;
}

/* Gives the MLB Life pitcher another role in his team. */
void Life_ChangeTeamRole(void *arg0) {
    if (Life_IsPitcher() != 0) {
        Roster_SetSlotPitcherRole(Life_GetPlayerSlot(), arg0);
        Roster_RefreshTeam(8, Life_GetPlayerTeam());
    }
}
s32 TeamRecord_GetGamesPlayed(s32);
typedef struct { u8 v; s32 th; } E4C4830;
/* Chooses the role of the pitcher in his team by how much the manager trusts him. */
void Life_UpdateTeamRole(void)
{
    s32 cur;
    s32 kind;
    E4C4830 *p;
    s32 n;
    s32 score;
    s32 i;
    u8 v;
    u8 *r;

    if (Life_IsPitcher() == 0) {
        return;
    }
    if (((s32 (*)(void *))Season_IsWinter)((void *)Season_GetCalendar()) != 0) {
        return;
    }
    cur = ((s32 (*)(void *))Roster_GetSlotPitcherRole)((void *)Life_GetPlayerSlot());
    kind = ((s32 (*)(void *))Life_FindBestPitcherRole)((void *)Life_GetPlayerRecord());
    if ((u8)kind > 2) {
        return;
    }
    if ((u8)cur == 0) {
        s32 level = TeamRecord_GetGamesPlayed(Life_GetPlayerTeam());
        s32 x = ((s32 (*)(s32, u16))StatKind_GetSeasonValue)(0x25, Life_GetPlayerId());
        if (level < 0x14) {
            if (x % 5 != 0) {
                return;
            }
        }
    } else {
        if (((s32 (*)(u16))Player_IsFitToPlay)(Life_GetPlayerId()) == 0) {
            return;
        }
    }
    {
        E4C4830 a[5] = { { 5, 0 }, { 3, 0x14 }, { 2, 0x1E }, { 1, 0x2D }, { 0, 0x3C } };
        E4C4830 b[3] = { { 5, 0 }, { 3, 0x1E }, { 6, 0x3C } };
        E4C4830 c[4] = { { 5, 0 }, { 3, 0x1E }, { 6, 0x32 }, { 7, 0x3C } };

        switch ((u8)kind) {
        case 0:
            p = a;
            n = 5;
            break;
        case 1:
            p = b;
            n = 3;
            break;
        case 2:
            p = c;
            n = 4;
            break;
        default:
            return;
        }
        r = (u8 *)LifeContactBook_FindPerson((void *)LifeContactBook_Get(), 0xC);
        score = 0;
        if (r != 0) {
            score = r[0x12];
        }
        if (LifeSeason_GetStartKind() == 0) {
            if (((s32 (*)(void))Season_GetYearIndex)() == 0) {
                s32 d = ((s32 (*)(void *))Season_GetMonth)((void *)Season_GetCalendar());
                if (d < 6) {
                    score += 0x14;
                } else if (d == 6) {
                    score += 10;
                }
            }
        }
        v = 5;
        for (i = 0; i < n; i++, p++) {
            if (score < p->th) {
                break;
            }
            v = p->v;
        }
        if ((u8)cur != v) {
            ((void (*)(u8))Life_ChangeTeamRole)(v);
        }
    }
}

/* Tells if the manager trusts the fielder enough to start, against the others of his position. */
s32 Life_CanStartToday(void) {
    extern const Tbl4C5184 lbl_1_rodata_2EED8;
    u8 *p;
    u32 idx;
    Tbl4C5184 t;
    s32 v;
    if (Life_IsPitcher() != 0) {
        return 0;
    }
    if (LifeContactBook_Get() == 0) {
        return 0;
    }
    p = LifeContactBook_FindPerson(LifeContactBook_Get(), 12);
    if (p == 0) {
        return 0;
    }
    idx = Life_RatePositionRival();
    t = lbl_1_rodata_2EED8;
    v = 50;
    if (idx < 9) {
        v = t.v[idx];
    }
    if (p[0x12] < v) {
        return 0;
    }
    return 1;
}
#pragma cplusplus on
extern "C" void PlayerRanking_Create(void *);
extern "C" void PlayerRanking_Destroy(void *, s32);
extern "C" void PlayerSearch_SetPositionFilter(void *, s32);
extern "C" s32 PlayerRanking_GetScore(void *, s32);
extern "C" s32 PerformanceScore_CalcLastSeasonBatterWithSteals(void *, s32);
extern "C" void PlayerScoreEntry_Init(void *, s32, s32);
extern "C" void *PlayerScoreList_Create(void *arg0);
extern "C" void *PlayerScoreList_Destroy(void *arg0, int arg1);
extern "C" int PlayerScoreList_Add(void *arg0, void *arg1);
#pragma dont_inline off
static inline s32 listKind4C4B98(u8 mode)
{
    s32 kind = 0xE;
    switch (mode) {
    case 0: break;
    case 2: kind = 1; break;
    case 3: kind = 2; break;
    case 4: kind = 3; break;
    case 5: kind = 4; break;
    case 6: kind = 5; break;
    case 7: kind = 6; break;
    case 8: kind = 7; break;
    case 9: kind = 8; break;
    }
    return kind;
}
static inline s32 scoreOf4C4B98(void *table, u16 player)
{
    s32 k;
    s32 score = 0;
    for (k = 0; k < PlayerRanking_GetRankedCount(table); k++) {
        u16 other = PlayerRanking_GetPlayer(table, k);
        if (other == player) {
            score = PlayerRanking_GetScore(table, k);
            break;
        }
    }
    return score;
}
/* position of the player among the team's results of one kind: 8 = no list, 0 = the best, 1..7 = by the best one's value */
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
class V4C4B98 { public: virtual s32 count(); };
#pragma dont_inline off
struct Results4C4B98 {
    u8 b[0x1AE0];
    Results4C4B98() { PlayerRanking_Create(this); }
    ~Results4C4B98() { PlayerRanking_Destroy(this, -1); }
    s32 count() { return ((V4C4B98 *)this)->count(); }
};
struct List4C4B98 {
    u8 b[0x520];
    List4C4B98() { PlayerScoreList_Create(this); }
    ~List4C4B98() { PlayerScoreList_Destroy(this, -1); }
};
/* Tells how much better the best player of his position is than the MLB Life player, 0 to 7. */
extern "C" u32 Life_RatePositionRival(void) {
    Results4C4B98 obj;
    s32 team;
    s32 kind;
    s32 n;
    s32 i;
    s32 player;
    s32 best;
    s32 mine;
    s32 id;
    s32 j;

    team = Life_GetPlayerTeam();
    u8 mode = PackedPlayer_GetMainPosition(Life_GetPlayerRecord());
    kind = 0xE;
    switch (mode) {
    case 0: break;
    case 2: kind = 1; break;
    case 3: kind = 2; break;
    case 4: kind = 3; break;
    case 5: kind = 4; break;
    case 6: kind = 5; break;
    case 7: kind = 6; break;
    case 8: kind = 7; break;
    case 9: kind = 8; break;
    }
    if (kind == 0xE) return 8;
    PlayerSearch_FillFromTeam(&obj, team, 4, 0, 1, 1);
    PlayerSearch_SetPositionFilter(&obj, kind);
    n = obj.count();
    if (n == 0) return 8;
    PerformanceScore_Open();
    List4C4B98 list;
    for (i = 0; i < n; i++) {
        u8 entry[0x18];
        player = PlayerRanking_GetPlayer(&obj, i);
        PlayerScoreList_Add(&list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(entry, (u16)player, PerformanceScore_CalcLastSeasonBatterWithSteals(PerformanceScore_Get(), (u16)player)));
    }
    PerformanceScore_Close();
    PlayerRanking_SetPlayers(&obj, &list);
    PlayerRanking_SortByScore(&obj, 0);
    id = ((s32 (*)(void))Life_GetPlayerId)();
    best = PlayerRanking_GetScore(&obj, 0);
    mine = 0;
    for (j = 0; j < PlayerRanking_GetRankedCount(&obj); j++) {
        u16 other = PlayerRanking_GetPlayer(&obj, j);
        if (other == (u16)id) {
            mine = PlayerRanking_GetScore(&obj, j);
            break;
        }
    }
    if (mine >= best) return 0;
    if (best >= 200) return 7;
    if (best >= 180) return 6;
    if (best >= 150) return 5;
    if (best >= 125) return 4;
    if (best >= 100) return 3;
    if (best >= 80) return 2;
    return 1;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset
#pragma cplusplus reset

void *PlayerScoreList_Create(void *arg0) {
    *(u8 **)((char *)arg0 + 0x51C) = ((u8 *)lbl_1_data_13EB78);
    PlayerScoreList_Init(arg0);
    return arg0;
}

void *PlayerScoreList_DestroyBase(void *, int);
void *PlayerScoreList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        PlayerScoreList_DestroyBase(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

int PlayerScoreList_Add(void *arg0, void *arg1) {
    return PlayerScoreList_Append(arg0, arg1);
}

/* Decides, partly by chance, if the manager puts the MLB Life player in the starting line-up. */
void *Life_IsPickedToStart(void) {
    void *result = 0;
    u8 *p = LifeContactBook_FindPerson(LifeContactBook_Get(), 12);
    if (p != 0) {
        if (p[0x12] >= 30) {
            result = Life_RollStart();
        }
        if (result == 0) {
            result = (void *)Life_IsPlayingWell();
        }
    }
    return result;
}
void *LifeStats_GetRecentMatch(s32);
s32 LifeStatLine_GetHomersOrSaves(void *);
u8 LifeContact_GetTrust(void *);
/* form of the last five games: decides whether the good result shows up */
s32 Life_IsPlayingWell(void)
{
    s32 atBats = 0;
    s32 played = 0;
    s32 score = 0;
    s32 run = 0;
    s32 best = 0;
    s32 i;
    void *game;
    s32 ok;
    u8 *item;
    s32 chance;

    for (i = 4; i >= 0; i--) {
        game = LifeStats_GetRecentMatch(i);
        if (LifeStatLine_IsPlayed(game) != 0) {
            atBats += LifeStatLine_GetAtBats(game);
            score += LifeStatLine_GetHits(game) * 2;
            score += LifeStatLine_GetHomersOrSaves(game) * 2;
            score += LifeStatLine_GetRunsBattedIn(game);
            if (LifeStatLine_GetHits(game) != 0 || LifeStatLine_GetAtBats(game) == 0) {
                run++;
                if (run > best) {
                    best = run;
                }
            }
            if (LifeStatLine_GetHits(game) == 0 && LifeStatLine_GetAtBats(game) != 0) {
                run = 0;
            }
            played++;
        }
    }
    score += best >> 1;
    ok = 0;
    if (atBats <= 6 && played >= 2 && (best >= 3 || score >= 6)) {
        ok = 1;
    }
    item = LifeContactBook_FindPerson(LifeContactBook_Get(), 0xE);
    if (item != 0) {
        chance = 0;
        if (LifeContact_GetTrust(item) > 0x3C) {
            chance = (LifeContact_GetTrust(item) - 0x3C) >> 1;
        }
        if ((u32)Random_GetBelow(100) < chance) {
            ok = 1;
        }
    }
    return ok;
}

int LifeStatLine_IsPlayed(void *arg0) {
    return ((*(u32 *)((char *)arg0 + 4) >> 2) & 0x3FF) != 0;
}

extern u32 LifeStatLine_GetAtBats(void*);
u32 LifeStatLine_GetAtBats(void *arg0) { return *(u32 *)arg0 >> 22; }

extern u32 LifeStatLine_GetHits(void*);
u32 LifeStatLine_GetHits(void *arg0) { return (*(u32 *)arg0 >> 12) & 0x3FF; }

unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0);
unsigned int LifeStatLine_GetRunsBattedIn(unsigned int* arg0) {
    return arg0[1] >> 22;
}

extern int Math_LimitRange(int, int, int);
/* Decides by chance if the fielder starts, up to 75%, by the manager's trust and his rivals. */
void *Life_RollStart(void) {
    u32 idx = Life_RatePositionRival();
    Tbl4C5184 t = lbl_1_rodata_2EEFC;
    s32 v = 0x46;
    u8 *p;
    s32 d;
    u32 r;
    if (idx < 9) {
        v = t.v[idx];
    }
    p = LifeContactBook_FindPerson(LifeContactBook_Get(), 12);
    if (p != 0) {
        d = p[0x12] - 30;
        if (d > 0) {
            v += d;
        }
    }
    r = Math_LimitRange(0, v, 0x4B);
    return (void *)(r > (u32)Random_GetBelow(100));
}

int Math_LimitTop(int a, int b);
int Math_LimitBottom(int a, int b);
/* Keeps a number between two limits. */
int Math_LimitRange(int lo, int hi, int v) {
    return Math_LimitBottom(Math_LimitTop(v, hi), lo);
}

int Math_LimitBottom(int a, int b) {
    if (a > b) {
        b = a;
    }
    return b;
}
s32 Life_GetWantedOrder(void);
void PlayerRanking_Create(void *);
void PlayerSearch_FillFromTeam(void *, s32, s32, s32, s32, s32);
void PerformanceScore_Open(void);
s32 PlayerRanking_GetPlayer(void *, s32);
void *PerformanceScore_Get(void);
s32 PerformanceScore_CalcRawBatter(void *, u16);
s32 PerformanceScore_CalcLastSeasonBatter(void *, u16);
void PerformanceScore_Close(void);
void PlayerRanking_SetPlayers(void *, void *);
void PlayerRanking_SortByScore(void *, s32);
s32 PlayerRanking_GetRankedCount(void *);
void PlayerRanking_Destroy(void *, s32);
void PlayerScoreEntry_Init(void *, s32, s32);
#pragma cplusplus on
class Big4C52AC { public: virtual s32 vf08(); };
extern "C" void *PlayerScoreList_DestroyBlock(void *, s32);
const Tbl4C5184 lbl_1_rodata_2EED8 = { { 50, 50, 55, 60, 65, 70, 75, 80, 50 } };
const Tbl4C5184 lbl_1_rodata_2EEFC = { { 70, 70, 60, 50, 40, 30, 20, 10, 70 } };

/* Chooses where the MLB Life player bats, by his ability, the manager's trust and what he asked for. */
extern "C" u32 Life_ChooseBattingOrder(void *self) {
    s32 id = ((s32 (*)(void))Life_GetPlayerId)();
    s32 m = ((s32 (*)(void))Life_GetPlayerTeam)();
    u8 big[0x1AD8];
    u8 list[0x520];
    u8 buf[0x14];
    s32 n;
    s32 i;
    PlayerRanking_Create(big);
    PlayerSearch_FillFromTeam(big, m, 4, 0, 1, 1);
    n = ((Big4C52AC *)big)->vf08();
    PerformanceScore_Open();
    ((void (*)(void *))PlayerScoreList_Create)(list);
    for (i = 0; i < n; i++) {
        s32 p = PlayerRanking_GetPlayer(big, i);
        s32 a = PerformanceScore_CalcRawBatter(PerformanceScore_Get(), (u16)p);
        s32 b = PerformanceScore_CalcLastSeasonBatter(PerformanceScore_Get(), (u16)p);
        s32 bonus = 0;
        s32 v;
        s32 q;
        if ((u16)p == (u16)id && ((void *(*)(void))LifeContactBook_Get)()) {
            u8 *e = ((u8 *(*)(void *, s32))LifeContactBook_FindPerson)(((void *(*)(void))LifeContactBook_Get)(), 0xC);
            if (e) {
                bonus = e[0x12] - 0x46;
            }
        }
        {
            s32 c = TeamRecord_GetGamesPlayed(m);
            v = 100;
            if (c <= 100) {
                v = c;
            }
        }
        q = (a * v + b * (100 - v)) / 100;
        ((void (*)(void *, void *))PlayerScoreList_Add)(list, ((void *(*)(void *, s32, s32))PlayerScoreEntry_Init)(buf, (u16)p, q += bonus));
    }
    PerformanceScore_Close();
    PlayerRanking_SetPlayers(big, list);
    PlayerRanking_SortByScore(big, 0);
    {
        s32 tbl[9] = { 4, 3, 5, 6, 1, 2, 7, 8, 9 };
        u32 r; s32 limit; s32 k;
        r = 8;
        limit = 9;
        if (self == 0) {
            limit = 8;
        }
        for (k = 0; k < PlayerRanking_GetRankedCount(big); k++) {
            {
            u16 cur = PlayerRanking_GetPlayer(big, k);
            if (cur == (u16)id) {
                s32 x;
                if (k < limit) {
                    r = tbl[k];
                }
                x = Life_GetWantedOrder();
                if (x == 1) {
                    if (k < 5) {
                        r = 1;
                    }
                } else if (x == 2) {
                    if ((u32)(k - 3) <= 1) {
                        r = 5;
                    }
                }
            }
            }
        }
        ((void (*)(void *, s32))PlayerScoreList_Destroy)(list, -1);
        PlayerRanking_Destroy(big, -1);
        return r;
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_13EB84[];
void *PlayerScoreList_Init(void *);
void *PlayerScoreList_InitBlock(void *);
void *PlayerScoreList_Init(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13EB84);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    PlayerScoreList_InitBlock((char *)arg0 + 0x10);
    return arg0;
}

int PlayerScoreList_Clear(void *);
void *PlayerScoreList_DestroyBlock(void *, s32);
void *PlayerScoreList_DestroyBase(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13EB84);
        PlayerScoreList_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        PlayerScoreList_DestroyBlock((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

typedef struct Elem4C5768 {
    u32 a;
    u32 b;
    u16 c;
    u32 d;
    u8 e;
} Elem4C5768;
void PlayerScoreEntry_Copy(Elem4C5768 *dst, Elem4C5768 *src);
int PlayerScoreList_AddBlock(void *arg0);

int PlayerScoreList_Append(void *arg0, void *arg1) {
    PlayerScoreEntry_Copy((Elem4C5768 *)((char *)*(void **)((char *)arg0 + 0x18) + *(s32 *)((char *)arg0 + 0xc) * 0x14 + 12), (Elem4C5768 *)arg1);
    *(s32 *)((char *)arg0 + 4) += 1;
    *(s32 *)((char *)arg0 + 0xc) += 1;
    if (*(s32 *)((char *)arg0 + 0xc) >= 0x40) {
        PlayerScoreList_AddBlock(arg0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" int PlayerScoreList_Clear(void *arg0) {
    Unk4C0398 *p;
    *(s32 *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
    *(s32 *)((char *)arg0 + 0x18) = 0;
    p = *(Unk4C0398 **)((char *)arg0 + 0x14);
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

int PlayerScoreList_AddBlock(void *arg0) {
    void *node = (void *)Memory_NewInHeap(0x50c, 1);
    if (node != 0) {
        node = PlayerScoreList_InitBlock(node);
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

void PlayerScoreEntry_Copy(Elem4C5768 *__restrict dst, Elem4C5768 *__restrict src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
}

extern void *lbl_1_data_13EB90[];
extern void *LifeSaveCard_Create(void *);
extern void LifeSaveCard_InitValues(void *, void *);
extern void LifeSaveCard_BuildParts(void *);
extern void PlayerScoreEntry_Init(void *, s32, s32);
void *PlayerScoreList_InitBlock(void *arg0) {
    char *end = (char *)arg0 + 0x50c;
    char *p = (char *)arg0 + 0xc;
    M2C_FIELD(arg0, void **, 0) = ((u32 *)lbl_1_data_13EB90);
    do {
        PlayerScoreEntry_Init(p, 0, 0);
        p += 0x14;
    } while (p < end);
    M2C_FIELD(arg0, s32 *, 8) = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 4) = (s32)arg0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *PlayerScoreList_DestroyBlock(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Unk4C0398 *obj = *(Unk4C0398 **)((char *)arg0 + 4);
        *(void **)arg0 = ((u32 *)lbl_1_data_13EB90);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(Unk4C0398 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

void *LifeSaveCard_New(void *arg0, void *arg1) {
    void *p;
    if (arg1 == NULL) return NULL;
    p = Memory_New(0xC60);
    if (p != NULL) p = LifeSaveCard_Create(p);
    if (p == NULL) return NULL;
    Screen_AttachNode(p, (s32)arg1);
    LifeSaveCard_InitValues(p, arg0);
    LifeSaveCard_BuildParts(p);
    return p;
}

void *LifeSaveCard_Create(void *arg0) {
    extern void Pane_Create(void *);
    extern void Picture_Create(void *);
    extern void TeamCellHolder_Init(void *, s32);
    extern u8 lbl_1_data_13ECE8[];
    u8 *p = arg0;
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_13ECE8;
    *(u32 *)(p + 0x110) = 0;
    *(u32 *)(p + 0x114) = 0;
    *(u32 *)(p + 0x118) = 0;
    *(u32 *)(p + 0x11C) = 0;
    *(u32 *)(p + 0x120) = 0;
    *(u32 *)(p + 0x124) = 0;
    *(u32 *)(p + 0x128) = 0;
    *(u32 *)(p + 0x12C) = 0;
    *(u32 *)(p + 0x130) = 0;
    *(u32 *)(p + 0x134) = 0;
    *(u32 *)(p + 0x138) = 0;
    *(u32 *)(p + 0x14C) = 0;
    Picture_Create(p + 0x150);
    Picture_Create(p + 0x250);
    Picture_Create(p + 0x350);
    Picture_Create(p + 0x450);
    Picture_Create(p + 0x550);
    Picture_Create(p + 0x650);
    Picture_Create(p + 0x750);
    Picture_Create(p + 0x850);
    Picture_Create(p + 0x950);
    Picture_Create(p + 0xA50);
    Picture_Create(p + 0xB50);
    TeamCellHolder_Init(p + 0xC5C, 0);
    *(u32 *)(p + 0x13C) = 0;
    *(u32 *)(p + 0x140) = 0;
    *(u32 *)(p + 0x144) = 0;
    *(u32 *)(p + 0x148) = 0;
    return arg0;
}
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
class V4C5A1C { public: virtual ~V4C5A1C(); };
struct S4C5A1C {
    u8 *vt;
    u8 pad0[0x110 - 4];
    V4C5A1C *p[11];
    V4C5A1C *q[4];
    V4C5A1C *r;
};
extern "C" {
extern u8 lbl_1_data_13ECE8[];
void TeamCellHolder_Destroy(void *, s32);
void Pane_Destroy(void *, s32);
}
#define KILL(x) if (x) { delete x; x = 0; }
extern "C" void *LifeSaveCard_Destroy(S4C5A1C *self, s32 arg1) {
    s32 k; u32 i;
    if (self != 0) {
        self->vt = lbl_1_data_13ECE8;
        KILL(self->p[0])
        KILL(self->p[1])
        KILL(self->p[2])
        KILL(self->p[3])
        KILL(self->p[4])
        KILL(self->p[5])
        KILL(self->p[6])
        KILL(self->p[7])
        KILL(self->p[8])
        KILL(self->p[9])
        KILL(self->p[10])
        KILL(self->r)
        for (i = 0; i < 4; i++) { k = (u16)i * 4; KILL(*(V4C5A1C **)((u8 *)self + k + 0x13c)) }
        TeamCellHolder_Destroy((u8 *)self + 0xc5c, -1);
        Picture_Destroy((u8 *)self + 0xb50, -1);
        Picture_Destroy((u8 *)self + 0xa50, -1);
        Picture_Destroy((u8 *)self + 0x950, -1);
        Picture_Destroy((u8 *)self + 0x850, -1);
        Picture_Destroy((u8 *)self + 0x750, -1);
        Picture_Destroy((u8 *)self + 0x650, -1);
        Picture_Destroy((u8 *)self + 0x550, -1);
        Picture_Destroy((u8 *)self + 0x450, -1);
        Picture_Destroy((u8 *)self + 0x350, -1);
        Picture_Destroy((u8 *)self + 0x250, -1);
        Picture_Destroy((u8 *)self + 0x150, -1);
        Pane_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset

extern const u16 lbl_1_rodata_2EF48[10];
extern void *memcpy(void *, const void *, unsigned long);
void LifeSaveCard_InitValues(void *p, void *q) {
    u8 *arg0 = (u8 *)p;
    u16 arg1 = (u16)(s32)q;
    u16 buf[10];
    u16 *d = buf;
    const u16 *s = lbl_1_rodata_2EF48;
    d[0] = *s++;
    d[1] = *s++;
    d[2] = *s++;
    d[3] = *s++;
    d[4] = *s++;
    d[5] = *s++;
    d[6] = *s++;
    d[7] = *s++;
    d[8] = *s++;
    d[9] = *s++;
    memcpy(arg0 + 0xE0, buf, 20);
    *(u16 *)(arg0 + 0xDE) = arg1;
    arg0[0xDD] = 0;
    arg0[0xDC] = 1;
    *(u16 *)(arg0 + 0xF4) = 0;
    *(u16 *)(arg0 + 0xF6) = 0;
    *(u16 *)(arg0 + 0xF8) = 0;
    *(u16 *)(arg0 + 0xFC) = 0;
    *(u16 *)(arg0 + 0xFA) = 0;
    *(u16 *)(arg0 + 0xFE) = 0;
    *(u16 *)(arg0 + 0x100) = 0;
    *(u16 *)(arg0 + 0x102) = 0;
    *(u16 *)(arg0 + 0x104) = 0;
    *(u16 *)(arg0 + 0x106) = 0;
    *(u16 *)(arg0 + 0x108) = 0;
    *(u16 *)(arg0 + 0x10A) = 0;
    *(u16 *)(arg0 + 0x10C) = 0;
    *(u16 *)(arg0 + 0x10E) = 0;
}
typedef struct {
    u32 f0a : 12, f0b : 10, f0c : 10;
    u32 f4p : 11, f4a : 7, f4b : 7, f4c : 7;
    u32 f8a : 7, f8p : 7, f8b : 3, f8c : 3, f8d : 1, f8q : 3, f8e : 8;
    u8 name[1];
} D4C5E44;
typedef struct {
    u8 pad0[0xDC];
    u8 vdc, vdd;
    u16 vde;
    u8 name[0x14];
    u16 vf4, vf6, vf8, vfa, vfc, vfe, v100, v102, v104, v106, v108, v10a, v10c, v10e;
} S4C5E44;
extern s32 PackedPlayer_IsUsed(void *);
extern void *Season_GetCalendar(void);
extern u16 Season_CalcWeekday(void *, s32, s32, s32);
extern char *PackedPlayer_GetSavedName(void *);
extern u16 PackedPlayer_GetPlateBack(void *);
void LifeSaveCard_SetSave(S4C5E44 *self, u16 id, D4C5E44 *d, s32 flag) {
    void LifeSaveCard_Refresh(void *);
    self->vde = id;
    if (d == 0) {
        self->vdd = 0;
        self->vdc = 1;
        ((s32 (*)())LifeSaveCard_Refresh)(self);
        return;
    }
    if (flag == 0) {
        self->vdd = 1;
        self->vdc = 0;
    } else if (!PackedPlayer_IsUsed(d->name) && d != 0) {
        self->vdd = 0;
        self->vdc = 1;
    } else {
        self->vdd = 0;
        self->vdc = 0;
        self->vf4 = d->f0a;
        self->vf6 = d->f0b;
        self->vf8 = d->f0c;
        self->vfa = d->f8d;
        self->vfc = Season_CalcWeekday(Season_GetCalendar(), d->f0a, d->f0b, d->f0c);
        self->vfe = d->f8a;
        self->v100 = d->f4c;
        self->v102 = d->f4b;
        self->v104 = d->f4a;
        self->v108 = d->f8b;
        self->v10a = d->f8c;
        memcpy(self->name, PackedPlayer_GetSavedName(d->name), 0x14);
        self->v106 = PackedPlayer_GetMainPosition(d->name);
        self->v10c = d->f8e;
        self->v10e = PackedPlayer_GetPlateBack(d->name);
    }
    ((s32 (*)())LifeSaveCard_Refresh)(self);
}

int LifeSaveCard_HasSave(u8 *arg0) {
    if (arg0[0xDC] == 0 && arg0[0xDD] == 0) return 1;
    return 0;
}

extern void LifeSaveCard_BuildPanel(void *);
extern void fn_1_4C6C6C(void *);
extern void LifeSaveCard_BuildEmptyPicture(void *);
extern void LifeSaveCard_BuildBack(void *);
extern void LifeSaveCard_BuildNamePlate(void *);
extern void LifeSaveCard_BuildMarks(void *);
extern void LifeSaveCard_BuildDate(void *);
extern void LifeSaveCard_BuildNumbers(void *);
extern void LifeSaveCard_BuildTeamCell(void *);
extern void LifeSaveCard_Refresh(void *);
void LifeSaveCard_BuildParts(void *arg0) {
    LifeSaveCard_BuildPanel(arg0);
    fn_1_4C6C6C(arg0);
    LifeSaveCard_BuildEmptyPicture(arg0);
    LifeSaveCard_BuildBack(arg0);
    LifeSaveCard_BuildNamePlate(arg0);
    LifeSaveCard_BuildMarks(arg0);
    LifeSaveCard_BuildDate(arg0);
    LifeSaveCard_BuildNumbers(arg0);
    LifeSaveCard_BuildTeamCell(arg0);
    LifeSaveCard_Refresh(arg0);
}

#pragma cplusplus on

const s32 lbl_1_rodata_2EF44[1] = { 60 };
void *lbl_1_data_13EB78[3] = { 0, 0, (void *)PlayerScoreList_Destroy };
void *lbl_1_data_13EB84[3] = { 0, 0, (void *)PlayerScoreList_DestroyBase };
void *lbl_1_data_13EB90[4] = { 0, 0, (void *)PlayerScoreList_DestroyBlock, 0 };
