/* Functions from 0x00575228 to 0x0057C3AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern u8 lbl_1_data_14B238[];
#define L57B958_DEFINED
typedef struct L57B958_Ptmf { int this_delta; int vtbl_offset; void (*func)(void *); } L57B958_Ptmf;
typedef struct L57B958_Tbl { L57B958_Ptmf e[2]; } L57B958_Tbl;
extern u8 lbl_1_rodata_3A8E0[];
extern void SeasonNumberSpinner_InstallStepMethod(void *, L57B958_Ptmf *);
#pragma cplusplus on
typedef struct T577C04 { s32 a, b; } T577C04;
typedef struct T577C04x3 { T577C04 e[3]; } T577C04x3;
extern T577C04x3 lbl_1_rodata_3A7F8;
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);
extern "C" void *Screen_GetTransitions(void *);
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
class VObj57979C {
public:
    virtual ~VObj57979C();
};
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct O57979C { u8 pad[0xDC]; VObj57979C *objs[2][4]; };
#pragma cplusplus reset
extern void Pane_Create(void *);
extern void NodeHolder_Init(void *, int);
extern void fn_1_D8974(int *, int);
extern void WindowHolder_Init(void *, s32);
extern void SeasonMessagePanel_InitPromptHolder(int *, int);
extern void SeasonMessagePanel_InitDetailHolder(int *, int);
extern void Math_ClearVec4(void *);
extern u8 lbl_1_data_14B130[];
extern void UpdateTask_Create(void *);
extern void ListCursor_Create(void *);
extern u8 lbl_1_data_14B630[];
typedef struct S57B4F8 { char pad[0x18]; void *f18; void *f1c; void *f20; s32 f24; u8 f28; } S57B4F8;
#pragma cplusplus on
struct Obj6928D8 { char pad0[0x38]; void (Obj6928D8::*m38)(); };
class V57B5B8 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(s32); };
#pragma cplusplus reset
extern void *SeasonNumberSpinner_Create(void *, s32, s32, s32);
extern void *TimedValue_Create(void *);
extern s32 TimedValue_Advance(void *);
extern void NumberText_SetWithCommas(void *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, void *);
extern u8 lbl_1_data_14B608[];
extern void SeasonAnimatedPicture_Build(void *, int, int, int);
typedef struct W57B000 { s32 a, b, c; } W57B000;
extern W57B000 lbl_1_data_14B56C;
extern W57B000 lbl_1_data_14B578;
struct Obj57AF60 { u8 pad[0xFC]; W57B000 v; };
extern f32 lbl_1_rodata_3A888[4];
#pragma cplusplus on
struct V57B000 { virtual void vf08(f32, f32, f32); virtual void vf0C(f32); virtual int vf10(); virtual int vf14(); };
extern "C" V57B000 *SeasonAnimatedPicture_GetTimer(void *);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_3A898;
extern const s32 lbl_1_rodata_3A790[23];
extern W57B000 lbl_1_data_14B584;
extern W57B000 lbl_1_data_14B590;
extern u32 lbl_1_data_14B490[];
extern void PlayerPlate_Create(void *);
extern void PlayerPlate_Destroy(void *, int);
extern void SeasonAnimatedPicture_Finish(void *);
extern void *SeasonRosterNameRow_Create(void *);
extern void SeasonPlayerRecord_SetPlayerId(void *, void *);
extern void SeasonAnimatedPicture_Update(void *);
extern void SeasonAnimatedBanner_ApplyAnimatedScale(void *);
#pragma cplusplus on
struct Ptmf57AF20 { u8 pad[0xFC]; void (Ptmf57AF20::*pmf)(); };
struct V57B094 { virtual void v0(); virtual void vf0C(f32, int); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1C(); virtual void v6(); virtual void v7(); virtual s32 vf28(); };
struct V57A6FC { virtual void vf08(int); };
struct V57A794 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(void *); };
extern "C" V57B094 *SeasonAnimatedPicture_GetFader(void *);
struct V57AC84 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void *vf24(void *); virtual void v8(); virtual void v9(); virtual void v10(); virtual void vf34(void *, void *, void *); };
extern "C" V57AC84 *Season_GetMode(void);
#pragma cplusplus reset
extern W57B000 lbl_1_data_14B59C;
extern f32 lbl_1_rodata_3A888_big[];
extern void SeasonAnimatedPicture_StartAnimation(void *);
#pragma cplusplus on
struct V57B1A0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void vf14(f32); virtual void vf18(void *); };
struct V57B1A0B { virtual void v0(); virtual void v1(); virtual void vf10(s32); };
struct V57B1A0C { virtual void v0(); virtual void vf08(f32, f32, f32); };
extern "C" void *SeasonAnimatedPicture_GetPicture(void *);
#pragma cplusplus reset
typedef struct W578 { s32 a, b, c; } W578;
extern W578 lbl_1_data_14B100;
extern W578 lbl_1_data_14B10C;
extern W578 lbl_1_data_14B118;
extern const f32 lbl_1_rodata_3A880;
extern void Pane_SetPos(void *, void *);
extern void Vec_Scale(void *, void *, f32);
#pragma cplusplus on
class V578A { public: virtual void v0(); virtual void vf0c(void *, int); virtual void v2(); virtual void v3(); virtual void vf18(void *); virtual s32 vf1c(); virtual void v6(); virtual void v7(); virtual void vf28(); };
class V578B { public: virtual void v0(); virtual void v1(); virtual void vf10(int); };
struct C578 {
    char pad[0xdc];
    W578 w;
};
struct C578P {
    char pad[0xdc];
    void (C578P::*fn)();
};
extern "C" V578A *fn_1_D8A78(void *);
extern "C" V578B *NodeHolder_Access(void *);
extern "C" void *NodeHolder_Get(void *);
extern W578 lbl_1_data_14B124;
typedef struct S578Pt { s32 a, b; } S578Pt;
typedef struct S578Rect { S578Pt p, q; } __attribute__((aligned(16))) S578Rect;
extern "C" void Pane_Draw(void *);
#pragma cplusplus reset
typedef struct O3A { u32 *vt; u8 pad[0xDC - 4]; void *f_dc; void *f_e0; void *f_e4; void *f_e8; } O3A;


#pragma cplusplus on
struct V57A264 { virtual void v0(); virtual void v1(); virtual void vf10(int); };
struct V57A264A { virtual void v0(); virtual void v1(); virtual void vf10(); };
#pragma cplusplus reset
extern s32 AwardEntry_HasTeam(void *);
extern void *AwardEntry_InitPlayerEntry(void *);
extern void *PlayerTable_GetById(void *);
extern void *PlayerTable_GetSavedName(void *);
extern u8 PackedPlayer_GetPlateBack(void *);
extern u8 PackedPlayer_GetOriginIcon(void *);
extern void PlayerPlate_Build(void *);
extern void PlayerPlate_ShowInfo(void *, void *, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void SeasonPlayerRecord_LoadIdentity(void *, void *);
extern void MonthlyAwardDisplay_DrawPitchingFigures(void *, void *);
extern void MonthlyAwardDisplay_DrawBattingFigures(void *, void *);
extern void MonthlyAwardDisplay_ShowWinnerPlate(void *);
extern void *Team_GetLeague(void *);
extern void Window_AddText(void *, s32, u32, s32, s32);
extern u32 lbl_1_data_14B2F0[];
typedef struct { u32 a[2]; u32 b[4]; u32 c[6]; } T14B2F0;
extern void MonthlyAwardDisplay_SetAwardHeading(u8 *, s32, s32);
extern void MonthlyAwardDisplay_SetWinnerVisible(u8 *, int);
extern void *MonthlyAward_GetReliever(void *);
extern void *MonthlyAward_GetRookie(void *, s32);
extern void *MonthlyAward_GetPlayer(void *, s32, s32);
extern void MonthlyAwardDisplay_HideUnavailableMonth(u8 *, s32);
extern void MonthlyAwardDisplay_DrawCategoryWinner(u8 *, s32, u8 *);
extern void *Season_GetCalendar(void);
extern s32 Season_GetMonth(void *);
typedef struct VObj { struct VTbl *vt; } VObj;
struct VTbl { void *pad[16]; void (*vf40)(VObj *, s32); };
extern void Memory_Delete(void *);
#pragma cplusplus on
struct V57A1A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
extern void *SeasonMessagePanel_DestroyDetailHolder(void *, s32);
extern void *SeasonMessagePanel_DestroyPromptHolder(void *, s32);
extern void WindowHolder_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void fn_1_D89B4(void *, s32);
extern void Memory_DestroyHolder(void *, s32);
extern s32 WeeklyAward_Get(s32, s32, s32);
extern s32 MonthlyAwardDisplay_DrawWinnerByRole(void *, s32);
extern s32 WeeklyAward_GetWeekNumber(void);
extern void *Memory_New(u32);
extern void *Task_Start(void *, s32, s32);
extern void *RosterEventList_Create(void *, void *);
extern void *Engine_GetSound(void);
typedef struct VT3C { void *pad[15]; void (*vf3c)(void *); } VT3C;
typedef struct VO3C { VT3C *vt; } VO3C;
#pragma cplusplus on
struct V3C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(); };
struct V575F18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void vf4c(); };
#pragma cplusplus reset
extern void Screen_AttachNode(void *, void *);
typedef struct VT578 { void *pad[15]; void (*vf3c)(void *, void *); } VT578;
typedef struct VT2C { void *pad[11]; void (*vf2c)(void *); } VT2C;
#pragma cplusplus on
struct V2C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void vf2c(); };
struct V3C2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void vf3c(void *); };
#pragma cplusplus reset
extern void *fn_1_D8A7C(void *);
extern void *SeasonMessagePanel_Create(void *);
extern void *SeasonMessagePanel_GetCharacter(void *);
extern void SeasonCharacter_SetKindAndFace(void *, void *, s32);
extern void SeasonCharacter_SetFace(void *, void *);
extern u8 lbl_1_data_14B348[];
extern u32 lbl_1_data_14B278[];
extern u32 lbl_1_data_14B2A8[];
extern u8 lbl_1_data_14B2B0[];
extern void Window_AddPicture(void *, s32, u32, s32, s32);
extern void PaletteWindow_SetPalette(void *, s32, u32);
extern void Sound_PlayEffect(void *, s32);
extern s32 SeasonScreen_HasQueuedSeasonScene(void *);
extern void *SeasonModeTask_Get(void);
extern void *LifeMode_Get(void);
extern s32 LifeMode_IsBusy(void *);
extern s32 fn_80020318(void *);
extern s32 Screen_AreFilesReady(void *);
extern void Math_CopyFourFloats(void *);
extern void Quad_SetCornerColor(void *, s32, void *);
typedef struct { s32 x, y, z; } T3A;
typedef struct { T3A e[2]; } T3ATbl;
extern u8 lbl_1_rodata_3A810[];
void ScreenBase_UpdateHelpOverlay(void *);
void __ptmf_scall(void *, void *);
void SeasonScreen_InstallHelpOverlayMethod(void *, void *);

void *SeasonScreenSlotStorage_Init(void *);
void *SeasonScreenSlotStorage_Destroy(void *, int);
void *SeasonScreenSlotStorage_InitWrapper(void *);
void *SeasonScreenSlotStorage_DestroyWrapper(void *, int);
void SeasonPictureList_GetBeginPosition(void *, u32);
s32 *SeasonPictureList_GetPictureAtPosition(void *);
void SeasonPictureList_AdvancePosition(s32 *);
void SeasonPictureList_GetEndPosition(void *, void *);
int SeasonPictureList_ArePositionsDifferent(void *, void *);
extern u8 lbl_1_data_14B0B8[12];
extern u8 lbl_1_data_14AFC8[240];
extern void MenuScreen_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void MenuScreen_CompilePictures(void *);
extern void MenuScreen_Refresh(void *);
extern void *IconHolder_Access(void *);
extern void Pane_AddPos(void *, void *);
extern void ButtonPicture_SetButton(void *, void *, void *);
extern void PageArrows_InitCount(void *, s32);
extern const u32 lbl_1_rodata_3A598[][2];
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetRoot(void *, s32);
#pragma cplusplus on
struct VObj575 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
struct VDelObj575 { virtual void vf08(int); };
#pragma cplusplus reset
extern void Task_Kill(void *);
extern void MenuScreen_Destroy(void *, s32);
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

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern s32 Match_IsLeagueMode(void);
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
#pragma cplusplus on
class V575C38_vf10 { public: virtual void vf8(); virtual void vfc(); virtual void vf10(s32); };
#pragma cplusplus reset
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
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

extern void *Memory_NewInHeap(s32, s32);
#pragma cplusplus on
class V578DtorObj { public: virtual ~V578DtorObj(); };
class V578Obj { public: virtual void vf8(int); };
#pragma cplusplus reset
extern void *PlayerRanking_Create();
extern void PlayerRanking_FillFromLeague(void *, s32);
extern void PlayerRanking_FillFromLeagueModeTeams(void *);
#pragma cplusplus on
class V575C38 { public: virtual void vf8(); virtual void vfc(); virtual ~V575C38(); };
#pragma cplusplus reset
typedef struct VObj10 { struct VTbl10 *vt; } VObj10;
struct VTbl10 { void *pad[4]; void (*vf10)(VObj10 *, s32); };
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

extern void PageArrows_Create(void *);
extern void *lbl_1_data_14ADA8[];
extern void IconHolder_Clear(void *);
extern void IconHolder_Destroy(void *);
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

extern void *Memory_New(u32);
extern void *Task_Start(void *, s32, s32);
extern void *RosterEventList_Create(void *, void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern u8 *SeasonScreen_GetCommonFileList(void);
extern u8 *SeasonScreen_GetExtraFileList(void);
extern void *Scene_GetManager(void);
extern void Scene_GetCurrent(void);
extern void *SeasonSceneConfig_GetHelpButtons(void);
typedef struct S577880 { s32 type; u8 id; } S577880;
extern void SeasonScreen_AddConfiguredHelpButtons(void *, s32 **);
extern void fn_1_DA864(void *, void *);
extern void Scene_AddFile(void *, s32);
extern s32 SeasonCharacter_GetFile(void *);
extern void Screen_SetState(void *, s32);
extern void fn_1_5779A8();
extern u8 *SeasonScreen_GetRosterFileList(void);
extern void SeasonPictureList_AppendPicture(void *, void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *SeasonModeTask_GetSceneQueue(void *);
extern void *SeasonSceneQueue_PopScene(void *);
extern void *LifeSceneQueue_Get(void);
extern void *Life_PopNextScene(void *);
#pragma cplusplus on
struct VObj577 {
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
    virtual s32 vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(void *, s32);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
};
#pragma cplusplus reset
#pragma cplusplus on
struct V57A948 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C(void *, u8, u8); };
struct V57A948B { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
#pragma cplusplus reset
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

extern void* gSeasonTuning[68];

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
