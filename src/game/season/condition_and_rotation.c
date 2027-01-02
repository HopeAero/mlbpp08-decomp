/* ModeMatch, LineupFiller and Match. Code from 0x57C428 to 0x57D69C of ovl_main. */
#include "common.h"
#include "game/season/q57_cc68_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/season/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "pair.h"
#include "game/league/league_options_menu.h"
#include "game/roster/packed_player.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/roster/player_ranking.h"
#include "game/season/injuries_and_player_worth.h"
#include "game/season/player_stat_records.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/team_score_list.h"
#include "game/ui/scroll_window.h"
#include "game/season/player_search.h"
#include "engine/file/file_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void LineupFiller_Delete(void);
void *LineupFiller_Get(void);
void *LineupFiller_New(void);
void MatchTeam_LoadFatigue(u8 *);
void MatchTeam_StoreFatigue(u8 *);
s32 Match_GetFirstScoringTeam(void);
s32 Match_GetGoAheadTeam(void);
s32 Match_GetOvertakenTeam(void);
s32 Match_IsExtraInnings(void);
s32 Match_IsWalkOff(void);
void ModeMatch_AddPlayerFlags(u8 *, u16, u16);
void *ModeMatch_Destroy(void *, s32);
u16 ModeMatch_GetPlayerFlags(u8 *, u16);
s32 ModeMatch_IsOwnClub(void);
void *ModeMatch_RefreshTeamCards(void *, void *);
void ModeMatch_Reset(void *);
void ModeMatch_SetSeasonStatsOff(void *, s32);
s32 ModeMatch_ShowsMilestones(void);
void ModeMatch_StoreResult(void *, void *, void *, s32);
void *PaletteWindow_New(void *);
s32 Player_GetCondition(u16);
s32 Roster_SumSeasonAtBats(s32);
s32 Roster_SumSeasonHits(s32);
s32 Roster_SumSeasonHomeRuns(s32);
void Rotation_AdvanceTurn(void *);
void *Season_WriteRegularSeasonCards(void *);
void Text_GetSeasonText(s32, s32);
u8 fn_1_57CC60(void *);
s32 fn_1_57D4D8(u16);
#ifdef __cplusplus
}
#endif
/* Which of the numbers of a player go in the columns. */
static inline void *Q57C96C_At(const Q57C96C_It *it) {
    u32 i;
    Q57C96C_Node *node;
    u32 off;
    u32 blk;
    blk = it->idx >> 6;
    off = it->idx & 63;
    node = (Q57C96C_Node *)(it->cont + 0x10);
    for (i = 0; i < blk; i++) node = node->next;
    return node->items[off];
}
static inline int Q57C96C_EqVal(const Q57C96C_It *a, u8 *cont, u32 idx) {
    return a->cont == cont && a->idx == idx;
}
extern void Picture_LoadPalettes(void *, s32, void *);
void **ModeMatch_InitBase(void **arg0);
extern MatchState *gMatch;
extern u8 *gGameState;
extern s32 lbl_1_bss_12060;
extern s32 lbl_1_bss_12064;
static inline int Q57CC68_IsSpecial(u8 *arg0, void *p) {
    int flag = 0;
    if (p == 0 && ((*(u32 *)(gGameState + 0x14C) >> 13) & 7) && ((Q57CC68 *)arg0)->unk16 != 0) {
        flag = 1;
    }
    return flag;
}
#pragma cplusplus on
class VObj57D1D8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void *, void *);
    virtual void vf7();
    virtual void vf8(void *, void *);
};
class Obj57C878 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void *, s32);
    virtual void vf7();
    virtual void vf8(void *, s32);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
};
extern "C" void *lbl_1_data_14B660[];
#pragma cplusplus reset
extern void *LineupFiller_Destroy(void *arg0, s32 arg1);
extern s32 PaletteWindow_Destroy(s32 arg0, int arg1);
extern void PaletteWindow_OnAttach(void *arg0);
extern int ModeMatch_DestroyBase(int arg0, int arg1);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_14B650[4] = { 0, 0, (void *)LineupFiller_Destroy, 0 };
void *lbl_1_data_14B660[16] = {
    0, 0, (void *)PaletteWindow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)PaletteWindow_OnAttach
};
void *lbl_1_data_14B6A0[15] = {
    0, 0, (void *)ModeMatch_Destroy, (void *)ModeMatch_ShowsMilestones, (void *)fn_1_39D5E4, (void *)ModeMatch_IsOwnClub, 0, 0, 0,
    (void *)ModeMatch_CountsForStats, (void *)fn_1_39D5D4, 0, 0, (void *)ModeMatch_StoreTeams, (void *)ModeMatch_RefreshTeamCards
};
void *lbl_1_data_14B6DC[3] = { 0, 0, (void *)ModeMatch_DestroyBase };
extern void *lbl_1_data_14BB30[];

extern s32 MatchTeam_GetSeasonTeam(u8 *);

void *gLineupFiller[2];
extern void *lbl_1_data_14B650[];
void *LineupFiller_Create(void *);
typedef struct LineupFiller {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 obj4[0x4];
} LineupFiller;
void *LineupFiller_Create(void *arg0) {
    ((LineupFiller *)arg0)->vtable = ((u8 *)lbl_1_data_14B650);
    PlayerRanking_Create(((LineupFiller *)arg0)->obj4);
    return arg0;
}

void *LineupFiller_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        PlayerRanking_Destroy(((LineupFiller *)arg0)->obj4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *LineupFiller_New(void) {
    void *p = gLineupFiller[0];
    if (p != 0) {
        return p;
    }
    p = Memory_New(0x1AE0);
    if (p != 0) {
        p = LineupFiller_Create(p);
    }
    gLineupFiller[0] = p;
    return p;
}
#pragma dont_inline reset

#pragma cplusplus on
class VObj57C51C {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
void* LineupFiller_Get(void) { return gLineupFiller[0]; }

#pragma cplusplus on
extern "C" void LineupFiller_Delete(void) {
    VObj57C51C *p = (VObj57C51C *)gLineupFiller[0];
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        gLineupFiller[0] = 0;
    }
}

#pragma cplusplus on
extern "C" void PlayerSearch_FillFromTeam(void *, void *, s32, u8, u8, u8);
extern "C" void LineupFiller_ExcludeSavedLineup(u8 *arg0, s32 arg1, s32 arg2);
extern "C" u16 LineupFiller_PickSubstitute(u8 *arg0, void *arg1, u32 arg2);
extern "C" void LineupFiller_ReplaceInjured(u8 *arg0, void *arg1, void *arg2) {
    struct Entry {
        u16 id;
        u16 kind : 4;
        u16 rest : 12;
    };
    s32 i;
    Entry *entry = (Entry *)arg2;

    PlayerSearch_FillFromTeam(((LineupFiller *)arg0)->obj4, arg1, 4, 0, 1, 1);
    ((VObj586D98 *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->vf0C();
    PlayerSearch_SetPositionFilter((u8 *)&((LineupFiller *)arg0)->vtable + OFFSET_OF(LineupFiller, obj4), 0xB);
    ((VObj586D98 *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->vf08();
    for (i = 0; i < 2; i++) {
        LineupFiller_ExcludeSavedLineup(arg0, (s32)arg1, i != 0);
    }
    for (i = 0; i < 9; i++, entry++) {
        if (entry->id != 0 && Player_GetCondition(entry->id) == 6) {
            u32 kind = entry->kind;
            if (kind != 1) {
                u16 id = LineupFiller_PickSubstitute(arg0, arg1, kind);
                if (id != 0) {
                    entry->id = id;
                }
            }
        }
    }
}

#pragma cplusplus on
extern "C" s32 LineupFiller_GetPositionFilter(void *arg0, u32 arg1);
extern "C" s32 LineupFiller_GetWiderFilter(void *arg0, u32 arg1);
extern "C" u16 PlayerSearch_GetResultId(void *, u32);
extern "C" void PlayerSearch_RemoveCandidate(void *, u16);
extern "C" u16 LineupFiller_PickSubstitute(u8 *arg0, void *arg1, u32 arg2) {
    struct List {
        virtual s32 count() = 0;
        virtual void clear() = 0;
    };
    s32 filter;
    u16 id;

    filter = LineupFiller_GetPositionFilter(arg0, arg2);
    ((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->clear();
    PlayerSearch_SetPositionFilter(((LineupFiller *)arg0)->obj4, filter);
    if (((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->count() == 0 && filter != 0xB) {
        filter = LineupFiller_GetWiderFilter(arg0, arg2);
        ((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->clear();
        PlayerSearch_SetPositionFilter((u8 *)&((LineupFiller *)arg0)->vtable + OFFSET_OF(LineupFiller, obj4), filter);
        ((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->count();
        if (((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->count() == 0 && filter != 0xB) {
            ((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->clear();
            PlayerSearch_SetPositionFilter(arg0 + OFFSET_OF(LineupFiller, obj4), 0xB);
            ((List *)(arg0 + OFFSET_OF(LineupFiller, obj4)))->count();
        }
    }
    id = PlayerSearch_GetResultId((u8 *)&((LineupFiller *)arg0)->vtable + OFFSET_OF(LineupFiller, obj4), 0);
    if (id != 0) {
        PlayerSearch_RemoveCandidate(arg0 + OFFSET_OF(LineupFiller, obj4), id);
    }
    return id;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void LineupFiller_ExcludeSavedLineup(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *TeamRoles_GetSavedLineup(s32, s32);
    void PlayerSearch_RemoveCandidate(void *, u16);
    u8 *p = TeamRoles_GetSavedLineup(arg1, arg2);
    s32 i;
    for (i = 0; i < 9; i++) {
        u16 val = *(u16 *)(p + i * 4);
        if (val != 0) {
            PlayerSearch_RemoveCandidate(arg0 + OFFSET_OF(LineupFiller, obj4), val);
        }
    }
}

s32 LineupFiller_GetPositionFilter(void *arg0, u32 arg1) {
    s32 ret = arg1 - 1;
    if (arg1 == 12) {
        ret = 11;
    }
    return ret;
}

s32 LineupFiller_GetWiderFilter(void *arg0, u32 arg1) {
    if ((u8)(arg1 + 0xF9) <= 2) {
        return 10;
    }
    if (arg1 == 10) {
        return 11;
    }
    return 9;
}

#pragma cplusplus on
extern "C" void *PaletteWindow_New(void *arg0) {
    Obj57C878 *obj = (Obj57C878 *)Memory_New(0x450);
    if (obj != 0) {
        Window_Create(obj);
        *(void **)obj = &(*(void * *)lbl_1_data_14B660);
        *(s32 *)((char *)obj + 0x448) = 0;
    }
    obj->vf6(arg0, -1);
    obj->vf13();
    return obj;
}
#pragma cplusplus reset

s32 PaletteWindow_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Window_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

typedef struct PaletteWindow {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x43C];
    /* 0440 */ s32 unk440;
    /* 0444 */ u8 *unk444;
    /* 0448 */ s32 unk448;
} PaletteWindow;
void PaletteWindow_OnAttach(void *arg0) {
    ((PaletteWindow *)arg0)->unk440 = 1;
}

void PaletteWindow_SetPalette(u8 *self, s32 file, s32 offset) {
    Q57C96C_It it;
    u8 *cont;
    ((PaletteWindow *)self)->unk448 = (s32)FileData_LoadPalette(file, offset);
    ((PaletteWindow *)self)->unk444 = (u8 *)&((PaletteWindow *)self)->vtable + OFFSET_OF(PaletteWindow, unk448);
    cont = (u8 *)Window_GetPictureList(self);
    it.idx = 0;
    it.cont = cont;
    while (!Q57C96C_EqVal(&it, cont, *(u32 *)(cont + 4))) {
        Picture_LoadPalettes(Q57C96C_At(&it), file, self + OFFSET_OF(PaletteWindow, unk440));
        it.idx++;
    }
}

/* Gives one of the written texts of Season and MLB Life by its group and number. */
void Text_GetSeasonText(s32 arg0, s32 arg1) {
    s32 *p = FileData_GetAddress(FILE_season_pawa_code, (s32)((0x40010000 - 0x1660)));
    p = FileData_GetAddress(FILE_season_pawa_code, (s32)p[arg0]);
    FileData_GetAddress(FILE_season_pawa_code, (s32)p[arg1]);
}

typedef struct ModeMatch {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ u8 obj4[0x14];
    /* 0018 */ s32 unk18;
} ModeMatch;
void *ModeMatch_Create(u8 *arg0) {
    extern void *lbl_1_data_14B6A0[];
    ModeMatch_InitBase((void **)arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14B6A0);
    NumberMap_Create(((ModeMatch *)arg0)->obj4);
    arg0[0x14] = 1;
    arg0[0x15] = 1;
    arg0[0x16] = 1;
    ((ModeMatch *)arg0)->unk18 = 0;
    return arg0;
}

void **ModeMatch_InitBase(void **arg0) {
    extern void *lbl_1_data_14B6DC[];
    *arg0 = ((unsigned char *)lbl_1_data_14B6DC);
    return arg0;
}

#pragma dont_inline on
int ModeMatch_DestroyBase(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

extern void *lbl_1_data_14B6A0[];
void *ModeMatch_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        NumberMap_Destroy(((ModeMatch *)arg0)->obj4, -1);
        ModeMatch_DestroyBase((int)arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void fn_1_57CC4C(void *);
void fn_1_57CC40(void *);
void ModeMatch_ClearPlayerFlags(void *);
void ModeMatch_Reset(void *arg0) {
    fn_1_57CC40(arg0);
    fn_1_57CC4C(arg0);
    ModeMatch_ClearPlayerFlags(arg0);
}

void fn_1_57CC40(void *arg0) {
    *((u8 *)arg0 + 0x14) = 1;
}

void fn_1_57CC4C(void *arg0) {
    ((u8 *)arg0)[0x15] = 1;
}

void fn_1_57CC58(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x16) = arg1;
}

u8 fn_1_57CC60(void *arg0) { return *(u8 *)((char *)arg0 + 0x16); }

void ModeMatch_GetTeamsBySide(void *arg0, s32 *arg1, s32 *arg2);
#pragma opt_common_subs off
void ModeMatch_StoreMatchResult(u8 *arg0) {
    s32 a = 0x2C;
    s32 b = 0x2C;
    u8 *p;
    u8 *q;
    u8 *base;

    ModeMatch_GetTeamsBySide(ModeMatch_Get(), &a, &b);
    p = (u8 *)gMatch->winner;
    if (Q57CC68_IsSpecial(arg0, p)) {
        ModeMatch_StoreResult(arg0, (void *)lbl_1_bss_12060, (void *)lbl_1_bss_12064, 2);
    } else {
        base = ((u8 *)gMatch);
        q = *(u8 **)(base + 0x7C);
        if (p == 0) {
            p = base + 0x6D8;
            q = base + 0xF74;
        }
        if (a == MatchTeam_GetSeasonTeam((u8 *)p)) {
            ModeMatch_StoreResult(arg0, p, q, 0);
        } else {
            ModeMatch_StoreResult(arg0, p, q, 1);
        }
    }
}
#pragma opt_common_subs reset
void ModeMatch_SetSeasonStatsOff(void *arg0, s32 arg1) {
    ((ModeMatch *)arg0)->unk18 = arg1;
}

int ModeMatch_UsesSeasonStats(s32 *arg0) {
    return arg0[6] == 0;
}

void ModeMatch_ClearPlayerFlags(void *arg0) {
    NumberMap_Clear(((ModeMatch *)arg0)->obj4);
    ((u8 *)arg0)[0x16] = 1;
}

u16 ModeMatch_GetPlayerFlags(u8 *arg0, u16 arg1) {
    s32 it;
    s32 end;
    NumberMap_Find(&it, ((ModeMatch *)arg0)->obj4, &arg1);
    NumberMap_End(&end, arg0 + 4);
    if (NumberMap_AreDifferent(&it, &end)) {
        return *(u16 *)((u8 *)NumberMapIter_GetNode(&it) + 2);
    }
    return 0;
}

int NumberMapIter_GetNode(int* arg0) { return *arg0; }

#pragma inline_depth(0)
void ModeMatch_AddPlayerFlags(u8 *arg0, u16 arg1, u16 arg2) {
    s32 it;
    s32 end;
    NumberMap_Find(&it, ((ModeMatch *)arg0)->obj4, &arg1);
    NumberMap_End(&end, arg0 + 4);
    if (NumberMap_AreDifferent(&it, &end)) {
        *(u16 *)((u8 *)NumberMapIter_GetNode((int *)&it) + 2) |= arg2;
    } else {
        s32 tmp;
        NumberMap_Insert(&tmp, arg0 + 4, &arg1, &arg2);
    }
}
#pragma inline_depth(reset)
s32 ModeMatch_IsOwnClub(void) { return 0; }

void ModeMatch_GetTeamsBySide(void *arg0, s32 *arg1, s32 *arg2) {
    extern u8 *gGameState;
    u16 v = *(u16 *)(gGameState + 4);
    if (v == 0) {
        *arg2 = MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + 0x6D8));
        *arg1 = MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + 0xF74));
    } else if (v == 1) {
        *arg1 = MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + 0x6D8));
        *arg2 = MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + 0xF74));
    }
}
#pragma cplusplus on
class Game57CF80 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20();
    virtual s32 counts(); virtual s32 v28(); virtual void playShort(void *, void *, s32); virtual void playWhole(void *, void *);
    virtual void skip(void *, void *, s32); virtual void finishTeam(s32);
};
class Season57CF80 {
public:
    virtual void v08(); virtual void v0C();
};
extern "C" {
void *InjuryRules_Get(void);
void *TirednessRules_Get(void);
Season57CF80 *ConditionRules_Get(void);
s32 ModeMatch_HasWinner(void *);
void fn_1_57D1C0(u8 *arg0);
void fn_1_57D1CC(u8 *arg0);
}
extern "C" void ModeMatch_StoreResult(void *self, void *home, void *visitor, s32 mode) {
    if (((Game57CF80 *)self)->counts() != 0) {
        Injury_RollAfterMatch((u8 *)InjuryRules_Get(), (u8 *)home);
        Injury_RollAfterMatch((u8 *)InjuryRules_Get(), (u8 *)visitor);
        TirednessRules_AddMatchFatigue(TirednessRules_Get());
        MatchTeam_StoreFatigue((u8 *)home);
        MatchTeam_StoreFatigue((u8 *)visitor);
        ConditionRules_Get()->v0C();
        TirednessRules_TakeMatchEnergy(TirednessRules_Get(), home);
        TirednessRules_TakeMatchEnergy(TirednessRules_Get(), visitor);
        if (ModeMatch_UsesSeasonStats((s32 *)ModeMatch_Get()) != 0) {
            Rotation_AdvanceTurn((void *)MatchTeam_GetSeasonTeam((u8 *)home));
            Rotation_AdvanceTurn((void *)MatchTeam_GetSeasonTeam((u8 *)visitor));
        }
    }
    if (mode == 2) {
        fn_1_57D1C0((u8 *)self);
    } else {
        fn_1_57CC4C(self);
    }
    if (ModeMatch_HasWinner(self) == 0) {
        ((Game57CF80 *)self)->playWhole(home, visitor);
    } else if (ModeMatch_UsesSeasonStats((s32 *)ModeMatch_Get()) != 0) {
        ((Game57CF80 *)self)->playShort(home, visitor, mode);
    } else {
        ((Game57CF80 *)self)->skip(home, visitor, mode);
    }
    if (((Game57CF80 *)self)->counts() != 0 && ModeMatch_UsesSeasonStats((s32 *)ModeMatch_Get()) != 0) {
        ((Game57CF80 *)self)->finishTeam(MatchTeam_GetSeasonTeam((u8 *)home));
        ((Game57CF80 *)self)->finishTeam(MatchTeam_GetSeasonTeam((u8 *)visitor));
        if (((Game57CF80 *)self)->v28() != 0) {
            SeasonFeats_StoreMatch();
        }
    }
    if (ModeMatch_HasWinner(self) != 0) {
        fn_1_57CC40(self);
        ModeMatch_ClearPlayerFlags(self);
    } else {
        fn_1_57D1CC((u8 *)self);
    }
}
#pragma cplusplus reset

void fn_1_57D1C0(u8 *arg0) {
    arg0[0x15] = 0;
}

void fn_1_57D1CC(u8 *arg0) {
    arg0[0x14] = 0;
}

#pragma cplusplus on
extern "C" void ModeMatch_SetupTeams(VObj57D1D8 *self, void *arg1, void *arg2) {
    MatchTeam_LoadFatigue((u8 *)arg1);
    MatchTeam_LoadFatigue((u8 *)arg2);
    self->vf6(arg1, arg2);
    MatchPlayerRecordCache_ClearForMatch();
    Match_LoadRunStreaks();
}
#pragma cplusplus reset

s32 Match_IsExtraInnings(void) {
    return gMatch->innings < gMatch->inning;
}

s32 Match_IsWalkOff(void) {
    return gMatch->unk59 != 0;
}

s32 Match_GetFirstScoringTeam(void) {
    u8 idx = gMatch->unk1A122;
    if (idx > 1) {
        return 0x2C;
    }
    return MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + idx * 0x89C + 0x6D8));
}

s32 Match_GetGoAheadTeam(void) {
    u8 idx = gMatch->unk1A123;
    if (idx > 1) {
        return 0x2C;
    }
    return MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + idx * 0x89C + 0x6D8));
}

s32 Match_GetOvertakenTeam(void) {
    u8 idx = gMatch->unk1A124;
    if (idx > 1) {
        return 0x2C;
    }
    return MatchTeam_GetSeasonTeam((u8 *)(((u8 *)gMatch) + idx * 0x89C + 0x6D8));
}

u8 fn_1_57D320(void *arg0, s32 arg1) { return 0; }

u8 Injury_GetLoweredBatterAbilities(u32 flags) {
    u8 mask = 0;

    if (flags & 1) {
        mask |= 0x14;
    }
    if (flags & 2) {
        mask |= 0x16;
    }
    if (flags & 4) {
        mask |= 0xA;
    }
    if (flags & 8) {
        mask |= 3;
    }
    return mask;
}

u8 Injury_GetLoweredPitcherAbilities(u32 flags) {
    u8 mask = 0;

    if (flags & 1) {
        mask |= 4;
    }
    if (flags & 2) {
        mask |= 6;
    }
    if (flags & 4) {
        mask |= 2;
    }
    if (flags & 8) {
        mask |= 2;
    }
    if (flags & 0x10) {
        mask |= 8;
    }
    return mask;
}

extern void *PlayerTable_GetById();
extern u16 Player_GetSeasonRunsBattedIn();
extern s32 Player_GetSeasonHomeRuns();
extern u16 Player_GetSeasonAverage();
extern u16 Player_GetSeasonEra();
extern void PackedPlayer_SetHomeRuns(void *, u16);
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 Roster_CountPlayers();
extern void Roster_GetSlot(s32, s32);
extern u16 Roster_GetSlotPlayerId();
void* ModeMatch_RefreshTeamCards(void* arg0, void* arg1) {
    return Season_WriteRegularSeasonCards(arg1);
}

#pragma use_lmw_stmw on
void *Season_WriteRegularSeasonCards(void *arg0) {
    s32 count = Roster_CountPlayers();
    u32 i = 0;
    while (i < count) {
        u16 id;
        void *obj;
        Roster_GetSlot((s32)arg0, i);
        id = Roster_GetSlotPlayerId();
        if (id != 0) {
            obj = PlayerTable_GetById(id);
            PackedPlayer_SetRunsBattedIn(obj, Player_GetSeasonRunsBattedIn(id));
            PackedPlayer_SetHomeRuns(obj, Player_GetSeasonHomeRuns(id));
            PackedPlayer_SetBattingAverage(obj, Player_GetSeasonAverage(id));
            if (PackedPlayer_GetMainPosition(obj) == 1) {
                PackedPlayer_SetEarnedRunAverage(obj, Player_GetSeasonEra(id));
            } else if (fn_1_57D4D8(id) != 0) {
                PackedPlayer_SetEarnedRunAverage(obj, Player_GetSeasonEra(id));
            } else {
                PackedPlayer_SetEarnedRunAverage(obj, 0x3FFF);
            }
        }
        i++;
    }
}
#pragma use_lmw_stmw reset

void* Player_GetSeasonStatsById();
u32 fn_1_57D4FC(void *arg0);
s32 fn_1_57D4D8(u16 arg0) { return fn_1_57D4FC(Player_GetSeasonStatsById(arg0)); }

u32 fn_1_57D4FC(void *arg0) {
    return (((u32 *)arg0)[0x28 / 4] >> 4) & 0x3FFF;
}

extern s32 Player_GetSeasonHits();
s32 Roster_SumSeasonHits(s32 arg0) {
    s32 count = Roster_CountPlayers(arg0);
    s32 sum = 0;
    u32 i;
    for (i = 0; i < count; i++) {
        u16 id;
        Roster_GetSlot(arg0, i);
        id = Roster_GetSlotPlayerId();
        if (id != 0) {
            sum += Player_GetSeasonHits(id);
        }
    }
    return sum;
}

extern s32 Player_GetSeasonAtBats();
s32 Roster_SumSeasonAtBats(s32 arg0) {
    s32 count = Roster_CountPlayers(arg0);
    s32 sum = 0;
    u32 i;
    for (i = 0; i < count; i++) {
        u16 id;
        Roster_GetSlot(arg0, i);
        id = Roster_GetSlotPlayerId();
        if (id != 0) {
            sum += Player_GetSeasonAtBats(id);
        }
    }
    return sum;
}

s32 Roster_SumSeasonHomeRuns(s32 arg0) {
    s32 count = Roster_CountPlayers(arg0);
    s32 sum = 0;
    u32 i;
    for (i = 0; i < count; i++) {
        u16 id;
        Roster_GetSlot(arg0, i);
        id = Roster_GetSlotPlayerId();
        if (id != 0) {
            sum += Player_GetSeasonHomeRuns(id);
        }
    }
    return sum;
}

s32 ModeMatch_ShowsMilestones(void) { return 0; }

#pragma dont_inline on

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma optimize_for_size reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Tells a player's condition today: how well he feels, or that he is resting or injured. */

#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
// x
#pragma use_lmw_stmw on
struct Vec57FD00 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling 750
#pragma scheduling reset

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset

#pragma always_inline on
#pragma dont_inline off
#pragma dont_inline reset
#pragma always_inline reset
#pragma dont_inline reset
#pragma auto_inline reset

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma ppc_iro_level 0
#pragma ppc_iro_level reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma peephole off
#pragma peephole reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on
static void fn_1_58286C_tmp(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Fn5826F4Cls *p;
        *(void **)arg0 = ((u8 *)lbl_1_data_14BB30);
        p = *(Fn5826F4Cls **)((char *)arg0 + 4);
        if (p != 0) {
            p->vf08(1);
            *(Fn5826F4Cls **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma explicit_zero_data on
#pragma explicit_zero_data reset
extern void *lbl_1_data_14BB30[4];
