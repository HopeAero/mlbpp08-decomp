/* Functions from 0x00575228 to 0x0057C3AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#define L57B958_DEFINED
#pragma cplusplus on
typedef struct S578Pt { s32 a, b; } S578Pt;
typedef struct S578Rect { S578Pt p, q; } __attribute__((aligned(16))) S578Rect;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset

extern void Memory_Delete(void *);
extern void *Memory_New(u32);
extern void *Engine_GetSound(void);
#pragma cplusplus on
struct V575F18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void vf4c(); };
#pragma cplusplus reset
extern void Screen_AttachNode(void *, void *);
extern void Sound_PlayEffect(void *, s32);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void *IconHolder_Access(void *);
extern void Pane_AddPos(void *, void *);
extern void ButtonPicture_SetButton(void *, void *, void *);
extern void PageArrows_InitCount(void *, s32);
extern const u32 lbl_1_rodata_3A598[][2];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
struct VObj575 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
void* LeaderSnapshot_Get(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Match_IsLeagueMode(void);
extern void *Memory_NewInHeap(s32, s32);
void LeaderSnapshot_ReleaseFirstSeasonLeagueList(u8 *self);
void LeaderSnapshot_ReleaseSecondSeasonLeagueList(u8 *self);
void LeaderSnapshot_ReleaseLeagueModeList(u8 *self);
void LeaderSnapshot_CreateFirstSeasonLeagueList(u8 *self);
void LeaderSnapshot_CreateSecondSeasonLeagueList(u8 *self);
void LeaderSnapshot_CreateLeagueModeList(u8 *self);
void LeaderSnapshot_FillCategories(u8 *self);
void LeaderSnapshot_Load(u8 *self);
void *LeaderSnapshot_Destroy(u8 *self, s32 arg1);
extern void *memset(void *, int, unsigned long);
extern void* lbl_1_bss_1EA40[];
#pragma dont_inline on
/* Prepares an empty set of league leaders. */
void *LeaderSnapshot_Create(void *arg0) {
    lbl_1_bss_1EA40[0] = arg0;
    memset(arg0, 0, 0x4B0);
    *(s32 *)((u8 *)arg0 + 0x4B4) = 0;
    *(s32 *)((u8 *)arg0 + 0x4B0) = 0;
    return arg0;
}

#pragma dont_inline on
/* Releases the leader lists used for the active game mode. */
void *LeaderSnapshot_Destroy(u8 *self, s32 arg1) {
    if (self != 0) {
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            LeaderSnapshot_ReleaseFirstSeasonLeagueList(self);
            LeaderSnapshot_ReleaseSecondSeasonLeagueList(self);
        } else if (Match_IsLeagueMode() != 0) {
            LeaderSnapshot_ReleaseLeagueModeList(self);
        }
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma dont_inline reset

#pragma dont_inline reset

/* Creates the league leaders snapshot when first needed. */
void *LeaderSnapshot_GetOrCreate(void) {
    if (LeaderSnapshot_Get() == 0) {
        u8 *p = Memory_NewInHeap(0x4b8, 1);
        if (p != 0) {
            p = LeaderSnapshot_Create(p);
        }
        if ((p != 0 && Match_IsSeasonMode() != 0) || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            LeaderSnapshot_Load(p);
        }
    }
    return lbl_1_bss_1EA40[0];
}

/* Clears the current league leaders snapshot. */
void LeaderSnapshot_Close(void) {
    if (LeaderSnapshot_Get() != 0) {
        if (lbl_1_bss_1EA40[0] != 0) {
            LeaderSnapshot_Destroy(lbl_1_bss_1EA40[0], 1);
        }
        lbl_1_bss_1EA40[0] = 0;
    }
}

/* Retrieves the current league leaders snapshot. */
void* LeaderSnapshot_Get(void) { return lbl_1_bss_1EA40[0]; }

/* Loads the appropriate league lists and their top players. */
void LeaderSnapshot_Load(u8 *self) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        LeaderSnapshot_CreateFirstSeasonLeagueList(self);
        LeaderSnapshot_CreateSecondSeasonLeagueList(self);
    } else if (Match_IsLeagueMode() != 0) {
        LeaderSnapshot_CreateLeagueModeList(self);
    }
    LeaderSnapshot_FillCategories(self);
}

extern u32 LeaderSnapshot_GetCategorySortKey(void *, s32);
extern void LeaderSnapshot_SortCategory(void *, s32);
extern void LeaderSnapshot_StoreTopFive(void *, s32, s32);
/* Fills the top-player results for all ten tracked statistics. */
void LeaderSnapshot_FillCategories(u8 *self) {
    s32 i;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        for (i = 0; i < 10; i++) {
            LeaderSnapshot_SortCategory(self, LeaderSnapshot_GetCategorySortKey(self, i));
            LeaderSnapshot_StoreTopFive(self, i, 0);
            LeaderSnapshot_StoreTopFive(self, i, 1);
        }
    } else if (Match_IsLeagueMode() != 0) {
        for (i = 0; i < 10; i++) {
            LeaderSnapshot_SortCategory(self, LeaderSnapshot_GetCategorySortKey(self, i));
            LeaderSnapshot_StoreTopFive(self, i, 3);
        }
    }
}

void *LeaderSnapshot_GetFirstSeasonLeagueList(u8 *self);
void *LeaderSnapshot_GetSecondSeasonLeagueList(u8 *self);
void *LeaderSnapshot_GetLeagueModeList(u8 *self);
void LeaderSnapshot_SortSourceList(void *self, void *arg1, s32 arg2);
/* Sorts the league player lists by the requested statistic. */
void LeaderSnapshot_SortCategory(void *self, s32 arg1) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        LeaderSnapshot_SortSourceList(self, LeaderSnapshot_GetFirstSeasonLeagueList(self), arg1);
        LeaderSnapshot_SortSourceList(self, LeaderSnapshot_GetSecondSeasonLeagueList(self), arg1);
    } else if (Match_IsLeagueMode() != 0) {
        LeaderSnapshot_SortSourceList(self, LeaderSnapshot_GetLeagueModeList(self), arg1);
    }
}

extern void PlayerRanking_SortByStat(void *, s32, s32, s32);
extern s32 LeaderSnapshot_FindCategoryIndex();
extern void PageArrows_Create(void *);
extern void *lbl_1_data_14ADA8[];
extern void IconHolder_Clear(void *);
extern void IconHolder_Destroy(void *);
/* Orders one source player list by a statistic. */
void LeaderSnapshot_SortSourceList(void *self, void *arg1, s32 arg2) {
    PlayerRanking_SortByStat(arg1, arg2, 3, 0);
}

#pragma use_lmw_stmw on
/* Finds the player at a particular rank for a statistic. */
u16 LeaderSnapshot_GetRankedPlayer(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    u16 ret = 0;
    s32 idx = LeaderSnapshot_FindCategoryIndex();
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (arg3 == 0) {
            ret = *(u16 *)(self + idx * 0x3C + arg2 * 0xC);
        } else if (arg3 == 1) {
            ret = *(u16 *)(self + 0x258 + idx * 0x3C + arg2 * 0xC);
        }
    } else if (Match_IsLeagueMode() != 0) {
        ret = *(u16 *)(self + idx * 0x3C + arg2 * 0xC);
    }
    return ret;
}
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
/* Reads the statistic recorded for a ranked player. */
s32 LeaderSnapshot_GetRankedValue(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0;
    s32 idx = LeaderSnapshot_FindCategoryIndex();
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (arg3 == 0) {
            ret = *(s32 *)(self + 4 + idx * 0x3C + arg2 * 0xC);
        } else if (arg3 == 1) {
            ret = *(s32 *)(self + 0x25C + idx * 0x3C + arg2 * 0xC);
        }
    } else if (Match_IsLeagueMode() != 0) {
        ret = *(s32 *)(self + 4 + idx * 0x3C + arg2 * 0xC);
    }
    return ret;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on
/* Looks for a player among the top five for a statistic. */
s32 LeaderSnapshot_FindPlayerRank(u8 *self, s32 *out, s32 a, u16 id, s32 b) {
    s32 found = 0;
    u32 i;
    for (i = 0; i < 5; i++) {
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (id == LeaderSnapshot_GetRankedPlayer(self, a, i, b)) {
                *out = i;
                found = 1;
                break;
            }
        } else if (Match_IsLeagueMode() != 0) {
            if (id == LeaderSnapshot_GetRankedPlayer(self, a, i, 3)) {
                *out = i;
                found = 1;
                break;
            }
        }
    }
    return found;
}

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
/* Stores the player ID at a rank in the selected statistic. */
void LeaderSnapshot_SetRankedPlayer(u8 *self, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (arg3 == 0) {
            *(u16 *)(self + arg1 * 0x3C + arg2 * 0xC) = arg4;
        } else if (arg3 == 1) {
            *(u16 *)(self + 0x258 + arg1 * 0x3C + arg2 * 0xC) = arg4;
        }
    } else if (Match_IsLeagueMode() != 0) {
        *(u16 *)(self + arg1 * 0x3C + arg2 * 0xC) = arg4;
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
/* Stores the statistic for a ranked player. */
void LeaderSnapshot_SetRankedValue(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (arg3 == 0) {
            *(s32 *)(self + 4 + arg1 * 0x3C + arg2 * 0xC) = arg4;
        } else if (arg3 == 1) {
            *(s32 *)(self + 0x25C + arg1 * 0x3C + arg2 * 0xC) = arg4;
        }
    } else if (Match_IsLeagueMode() != 0) {
        *(s32 *)(self + 4 + arg1 * 0x3C + arg2 * 0xC) = arg4;
    }
}

extern u16 PlayerRanking_GetPlayer(void *, s32);
extern s32 PlayerRanking_GetScore(void *, s32);
#pragma dont_inline on
/* Keeps the first five players and values after ranking a statistic. */
void LeaderSnapshot_StoreTopFive(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    for (i = 0; i < 5; i++) {
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            if (arg2 == 0) {
                LeaderSnapshot_SetRankedPlayer(arg0, arg1, i, arg2, PlayerRanking_GetPlayer(LeaderSnapshot_GetFirstSeasonLeagueList(arg0), i));
                LeaderSnapshot_SetRankedValue(arg0, arg1, i, arg2, PlayerRanking_GetScore(LeaderSnapshot_GetFirstSeasonLeagueList(arg0), i));
            } else if (arg2 == 1) {
                LeaderSnapshot_SetRankedPlayer(arg0, arg1, i, arg2, PlayerRanking_GetPlayer(LeaderSnapshot_GetSecondSeasonLeagueList(arg0), i));
                LeaderSnapshot_SetRankedValue(arg0, arg1, i, arg2, PlayerRanking_GetScore(LeaderSnapshot_GetSecondSeasonLeagueList(arg0), i));
            }
        } else if (Match_IsLeagueMode() != 0) {
            LeaderSnapshot_SetRankedPlayer(arg0, arg1, i, arg2, PlayerRanking_GetPlayer(LeaderSnapshot_GetLeagueModeList(arg0), i));
            LeaderSnapshot_SetRankedValue(arg0, arg1, i, arg2, PlayerRanking_GetScore(LeaderSnapshot_GetLeagueModeList(arg0), i));
        }
    }
}
#pragma dont_inline reset

extern void *PlayerRanking_Create();
extern void PlayerRanking_FillFromLeague(void *, s32);
extern void PlayerRanking_FillFromLeagueModeTeams(void *);
#pragma cplusplus on
class V575C38 { public: virtual void vf8(); virtual void vfc(); virtual ~V575C38(); };
#pragma cplusplus reset
typedef struct Tbl3A570 { u32 v[10]; } Tbl3A570;
extern const Tbl3A570 lbl_1_rodata_3A570;
/* Retrieves the first league list used in Season and MLB Life. */
void *LeaderSnapshot_GetFirstSeasonLeagueList(u8 *self) { return *(void **)(self + 0x4b0); }

/* Retrieves the second league list used in Season and MLB Life. */
void *LeaderSnapshot_GetSecondSeasonLeagueList(u8 *self) { return *(void **)(self + 0x4b4); }

/* Retrieves the shared rankings list for League mode. */
void *LeaderSnapshot_GetLeagueModeList(u8 *self) { return *(void **)(self + 0x4b0); }

#pragma dont_inline on
/* Creates a player rankings list for the first league. */
void LeaderSnapshot_CreateFirstSeasonLeagueList(u8 *self) {
    if (LeaderSnapshot_GetFirstSeasonLeagueList(self) == 0) {
        void *p = Memory_NewInHeap(0x1adc, 1);
        if (p != 0) {
            p = PlayerRanking_Create(p);
        }
        *(void **)(self + 0x4b0) = p;
        PlayerRanking_FillFromLeague(LeaderSnapshot_GetFirstSeasonLeagueList(self), 0);
    }
}

/* Creates a player rankings list for the second league. */
void LeaderSnapshot_CreateSecondSeasonLeagueList(u8 *self) {
    if (LeaderSnapshot_GetSecondSeasonLeagueList(self) == 0) {
        void *p = Memory_NewInHeap(0x1adc, 1);
        if (p != 0) {
            p = PlayerRanking_Create(p);
        }
        *(void **)(self + 0x4b4) = p;
        PlayerRanking_FillFromLeague(LeaderSnapshot_GetSecondSeasonLeagueList(self), 1);
    }
}

#pragma dont_inline on
/* Creates the shared League mode rankings list. */
void LeaderSnapshot_CreateLeagueModeList(u8 *self) {
    if (LeaderSnapshot_GetLeagueModeList(self) == 0) {
        void *p = Memory_NewInHeap(0x1adc, 1);
        if (p != 0) {
            p = PlayerRanking_Create(p);
        }
        *(void **)(self + 0x4b0) = p;
        PlayerRanking_FillFromLeagueModeTeams(LeaderSnapshot_GetLeagueModeList(self));
    }
}
#pragma dont_inline reset

#pragma cplusplus on
/* Releases the rankings list for the first league. */
extern "C" void LeaderSnapshot_ReleaseFirstSeasonLeagueList(u8 *self) {
    if (LeaderSnapshot_GetFirstSeasonLeagueList(self) != 0) {
        delete *(V575C38 **)(self + 0x4b0);
    }
    *(V575C38 **)(self + 0x4b0) = 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Releases the rankings list for the second league. */
extern "C" void LeaderSnapshot_ReleaseSecondSeasonLeagueList(u8 *self) {
    if (LeaderSnapshot_GetSecondSeasonLeagueList(self) != 0) {
        delete *(V575C38 **)(self + 0x4B4);
    }
    *(V575C38 **)(self + 0x4B4) = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Releases the shared rankings list for League mode. */
extern "C" void LeaderSnapshot_ReleaseLeagueModeList(u8 *self) {
    if (LeaderSnapshot_GetLeagueModeList(self) != 0) {
        delete *(V575C38 **)(self + 0x4b0);
    }
    *(V575C38 **)(self + 0x4b0) = 0;
}
#pragma cplusplus reset

/* Finds the sort key for a tracked ranking category. */
u32 LeaderSnapshot_GetCategorySortKey(void *unused, s32 idx) {
    Tbl3A570 t = lbl_1_rodata_3A570;
    return t.v[idx];
}

/* Finds the ranking category for a statistic key. */
s32 LeaderSnapshot_FindCategoryIndex(void *unused, s32 arg1) {
    s32 ret = 10;
    switch (arg1) {
    case 0x23: ret = 0; break;
    case 0x31: ret = 1; break;
    case 0x21: ret = 2; break;
    case 0x06: ret = 3; break;
    case 0x0F: ret = 4; break;
    case 0x07: ret = 5; break;
    case 0x0E: ret = 6; break;
    case 0x1C: ret = 7; break;
    case 0x0B: ret = 8; break;
    case 0x03: ret = 9; break;
    }
    return ret;
}

/* Prepares a pair of navigation button icons. */
void *SeasonHelpArrows_Create(void *arg0) {
    PageArrows_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_14ADA8);
    __construct_array((u8 *)arg0 + 0x154, IconHolder_Clear, IconHolder_Destroy, 4, 2);
    *(s32 *)((u8 *)arg0 + 0x15c) = 0;
    return arg0;
}

extern void __destroy_arr(void *, void *, s32, s32);
extern void PageArrows_Destroy(void *, s32);
/* Releases the pair of navigation button icons. */
void *SeasonHelpArrows_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x154, IconHolder_Destroy, 4, 2);
        PageArrows_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Attaches a pair of navigation icons to the screen. */
extern "C" void *SeasonHelpArrows_New(void *arg0) {
    void *p = Memory_New(0x160);
    if (p != 0) {
        p = SeasonHelpArrows_Create(p);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((V575F18 *)p)->vf4c();
    }
    return p;
}

extern "C" void PageArrows_Build(void *);
extern "C" void *ButtonPicture_New(void *);
extern "C" void IconHolder_Set(void *, void *);
extern "C" u32 Input_GetControllerType(s32);
extern "C" s32 Input_IsWiiRemote(s32);
extern "C" void Pane_SetX(void *, f32);
extern "C" void PageArrows_SetIconX(void *, s32, s32);
extern "C" const s32 lbl_1_rodata_3A5A8[];
extern "C" void Screen_AttachNodeAt(void);
extern "C" void SeasonHelpArrows_PlayTabSound(void);
extern "C" void *SeasonHelpArrows_SyncIconVisibility(void *arg0);
extern "C" void SeasonHelp_SetControllerButton(void *arg0);
extern "C" void PageArrows_MoveLeft(void);
extern "C" void PageArrows_MoveRight(void);
extern "C" void PageArrows_SetIndex(void);
extern "C" void SeasonHelpArrows_InitCount(void *arg0, s32 arg1);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
const Tbl3A570 lbl_1_rodata_3A570 = { { 35, 49, 33, 6, 15, 7, 14, 28, 11, 3 } };
const u32 lbl_1_rodata_3A598[2][2] = { { 4, 5 }, { 6, 7 } };
const s32 lbl_1_rodata_3A5A8[8] = { -8, 8, -9, 9, -9, -1, -8, 8 };

/* Updates a help prompt with the button for the connected controller. */
extern "C" void SeasonHelp_SetControllerButton(void *arg0) {
    struct S575F90 { u8 pad[0x154]; s32 obj[2]; s32 type; };
    S575F90 *self = (S575F90 *)arg0;
    s32 i;
    u32 mode;
    const s32 *tbl;

    PageArrows_Build(arg0);
    Pane_SetRoot(arg0, 0);
    for (i = 0; i < 2; i++) {
        IconHolder_Set(&self->obj[i], ButtonPicture_New(arg0));
        Pane_SetRoot(IconHolder_Access(&self->obj[i]), 0);
        ButtonPicture_SetButton(IconHolder_Access(&self->obj[i]), (void *)lbl_1_rodata_3A598[self->type][i], 0);
    }
    mode = Input_GetControllerType(0);
    tbl = lbl_1_rodata_3A5A8;
    switch (mode) {
    case 0:
    case 1:
        tbl += 4;
        break;
    case 2:
    case 3:
        tbl = lbl_1_rodata_3A5A8;
        break;
    }
    if (Input_IsWiiRemote(0) == 1) {
        Pane_SetX(IconHolder_Access(&self->obj[0]), tbl[0]);
        Pane_SetX(IconHolder_Access(&self->obj[1]), tbl[1]);
        PageArrows_SetIconX(arg0, 0, tbl[2]);
        PageArrows_SetIconX(arg0, 1, tbl[3]);
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
/* Changes which controller buttons appear in the navigation pair. */
void SeasonHelpArrows_SetButtonPair(void *arg0, s32 arg1) {
    s32 i;
    *(s32 *)((u8 *)arg0 + 0x15C) = arg1;
    for (i = 0; i < 2; i++) {
        ButtonPicture_SetButton(IconHolder_Access((s32 *)((u8 *)arg0 + 0x154) + i), (void *)lbl_1_rodata_3A598[*(s32 *)((u8 *)arg0 + 0x15C)][i], 0);
    }
}
#pragma use_lmw_stmw reset
/* Positions both navigation icons using layout markers. */
void SeasonHelpArrows_SetButtonPositions(void *arg0, s32 arg1, s32 *arg2) {
    u8 buf[16] __attribute__((aligned(16)));
    s32 *q = arg2;
    u8 *p = (u8 *)arg0 + 0x154;
    s32 i;
    for (i = 0; i < 2; i++) {
        SeasonLayout_GetPicturePosition(buf, arg1, *q);
        Pane_AddPos(IconHolder_Access(p), buf);
        q++;
        p += 4;
    }
}

void SeasonHelpArrows_InitCount(void *arg0, s32 arg1) {
    PageArrows_InitCount(arg0, arg1);
}

#pragma cplusplus on
/* Shows or hides both navigation icons together. */
extern "C" void SeasonHelpArrows_SetIconsVisible(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0 + 0x154;
    s32 i;
    for (i = 0; i < 2; i++) {
        ((VObj575 *)IconHolder_Access(p))->vf10((int)arg1);
        p += 4;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline reset

extern void *PageArrows_Refresh(void);
extern void SeasonHelpArrows_SetIconsVisible(void *, void *);
/* Matches the navigation icons to the shared visibility state. */
void *SeasonHelpArrows_SyncIconVisibility(void *arg0) {
    void *p = PageArrows_Refresh();
    SeasonHelpArrows_SetIconsVisible(arg0, p);
    return p;
}

/* Plays the sound used when switching tabs. */
void SeasonHelpArrows_PlayTabSound(void) {
    Sound_PlayEffect(Engine_GetSound(), 0x1004);
}

const s32 lbl_1_rodata_3A5D0[2] = { 300, 3 };
const s32 lbl_1_rodata_3A5D8[4] = { 5, 12, 25, 36 };
const s32 lbl_1_rodata_3A5E8[2] = { 23, 0 };
const s32 lbl_1_rodata_3A5F0[8] = { 50, 20, 30, 50, 20, 0, 40, 10 };
const s32 lbl_1_rodata_3A610[24] = { 3, 4, 4, 5, 5, 6, 6, 6, 5, 5, 4, 4, 3, 2, 2, 1, 1, 0, 0, 0, 1, 1, 2, 2 };
const u8 lbl_1_rodata_3A670[184] = {
    0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117,
    48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0,
    39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48,
    0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39,
    16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0, 195, 80, 0, 0, 39, 16, 0, 0, 117, 48, 0, 0,
    195, 80, 0, 0, 39, 16, 0, 0, 39, 16, 0, 1, 134, 160, 0, 1, 134, 160, 0, 1, 134, 160, 0, 1, 134, 160, 0, 1, 134,
    160
};
void *lbl_1_data_14ADA8[22] = {
    0, 0, (void *)SeasonHelpArrows_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpArrows_InitCount,
    (void *)PageArrows_SetIndex, (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)SeasonHelp_SetControllerButton,
    (void *)SeasonHelpArrows_SyncIconVisibility, (void *)SeasonHelpArrows_PlayTabSound
};
void * lbl_1_bss_1EA40[4];
