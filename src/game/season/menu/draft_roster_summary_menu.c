/* Functions from 0x00646588 to 0x00685400 of ovl_main, found by decomp-toolkit. */
#include "common.h"

/* Options screen (scene 0x12D): its option values, 3 tabs (Game Setup, Controller Setup, Season Settings) x up
   to 18 rows, as shown and as they were when the screen opened, and where each row's help messages start. */
typedef struct OptionsValues {
    u8 pad0[0x2B98];
    s32 cur[3][18];  /* 0x2B98 */
    u8 pad1[0x2C84 - 0x2C70];
    s32 help[18];    /* 0x2C84 */
    s32 orig[3][18]; /* 0x2CCC */
    s32 padBackup[17]; /* 0x2DA4: Controller Setup values kept when a row becomes 3 */
    u8 pad3[0x2DEC - 0x2DE8];
    u8 linked;        /* 0x2DEC: Season rows 4-5 follow row 3 unless set */
    u8 pad4[3];
    void *cursor;     /* 0x2DF0: the list cursor */
    void *buttons[2]; /* 0x2DF4: OK, CANCEL */
    void *arrows[2];  /* 0x2DFC: L/R tab arrows */
    void *tabs;       /* 0x2E04: the 3-tab control */
    void *rows[18];   /* 0x2E08: row widgets */
} OptionsValues;

/* One tab of option values (2 columns x 9 rows), copied as a whole. */
typedef struct OptionsTab {
    u32 v[2][9];
} OptionsTab;
/* Controller Setup value names per controller: [value][row] (3 = the value as it is). */
extern s32 lbl_1_data_158288[4][17];
/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
void Math_ClearVec4(void *);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf646A48 {
    u8 pad[0x2B98];
    void (Ptmf646A48::*pmf)();
};
#pragma cplusplus reset
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
struct Unk6476FC {
    u8 pad0[0x2BAC];
    Obj657618 *summaryWindow;
    Obj657618 *teamLogo;
    Obj657618 *teamName;
    Obj657618 *positionBadges[9];
    Obj657618 *batterCounts[8];
    Obj657618 *pitcherCounts[7];
    Obj657618 *positionCounts[9];
    Obj657618 *subPositionCounts[9];
};
#pragma cplusplus reset
extern void *SeasonTextRoll_Create(void *);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
class VObj65D {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void *Season_GetUserTeam(void);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *lbl_1_data_1572F8[];
void *DraftRosterSummaryMenu_Create(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void SeasonScreen_FinishWithSound(void *, s32, s32);
extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
void *Screen_GetLayer(void *, int);

extern void SeasonScreen_Destroy(void*, int);
int SeasonScreen_AreFilesReady(void);
#pragma cplusplus on

/* split prep (SeasonOptionsMenu_Create): */
extern "C" void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);

#pragma cplusplus on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 background647[1] = { 0x40052764 };
/* Prepares the summary of the user’s draft selections. */
void *DraftRosterSummaryMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1572F8);
    M2C_FIELD(arg0, s32 *, 0x2BA4) = -1;
    M2C_FIELD(arg0, s32 *, 0x2BAC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BB4) = 0;
    memset((u8 *)arg0 + 0x2BB8, 0, 0x24);
    memset((u8 *)arg0 + 0x2BDC, 0, 0x20);
    memset((u8 *)arg0 + 0x2BFC, 0, 0x1C);
    memset((u8 *)arg0 + 0x2C18, 0, 0x24);
    memset((u8 *)arg0 + 0x2C3C, 0, 0x24);
    return arg0;
}

#pragma cplusplus reset

/* Cleans up the draft roster summary screen. */
void* DraftRosterSummaryMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma opt_lifetimes off
/* Releases the figures and pictures used by the draft roster summary. */
extern "C" void DraftRosterSummaryMenu_Release(Unk6476FC *self) {
    s32 i;
    ((void (*)(void *))fn_1_E4D1C)(self);
    if (self->summaryWindow != 0) {
        delete self->summaryWindow;
        self->summaryWindow = 0;
    }
    if (self->teamLogo != 0) {
        delete self->teamLogo;
        self->teamLogo = 0;
    }
    if (self->teamName != 0) {
        delete self->teamName;
        self->teamName = 0;
    }
    for (i = 0; i < 9; i++) {
        if (self->positionBadges[i] != 0) {
            delete self->positionBadges[i];
            self->positionBadges[i] = 0;
        }
        if (self->positionCounts[i] != 0) {
            delete self->positionCounts[i];
            self->positionCounts[i] = 0;
        }
        if (self->subPositionCounts[i] != 0) {
            delete self->subPositionCounts[i];
            self->subPositionCounts[i] = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (self->batterCounts[i] != 0) {
            delete self->batterCounts[i];
            self->batterCounts[i] = 0;
        }
    }
    for (i = 0; i < 7; i++) {
        if (self->pitcherCounts[i] != 0) {
            delete self->pitcherCounts[i];
            self->pitcherCounts[i] = 0;
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void DraftRosterSummaryMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

void DraftRosterSummaryMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

extern void DraftRosterSummaryMenu_BuildSummaryControls(void *);
extern void DreamDraftResultsMenu_FillPickSummary(void *);
extern void DraftRosterSummaryMenu_SetStep(void *, s32);
void DraftRosterSummaryMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

extern const s32 lbl_1_rodata_3FC80[];
/* Loads the resources for the draft roster summary. */
void DraftRosterSummaryMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FC80), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the user’s draft roster summary and shows its totals. */
void DraftRosterSummaryMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    *(void **)((char *)arg0 + 0x2BA8) = Season_GetUserTeam();
    Screen_AddTitle(arg0, 0xD4B, background647[0]);
    DraftRosterSummaryMenu_BuildSummaryControls(arg0);
    DreamDraftResultsMenu_FillPickSummary(arg0);
    DraftRosterSummaryMenu_SetStep(arg0, 0);
}
/* Fills the summary totals for the players drafted by the user’s team. */
void DreamDraftResultsMenu_FillPickSummary(void *self_) {
    void NumberText_SetValue(void *, s32, s32, s32);
    extern void *DreamDraftMenu_GetUserPicks(void *);
    extern u8 DreamDraftTeam_CountRightBatters(void *);
    extern u8 DreamDraftTeam_CountLeftBatters(void *);
    extern u8 DreamDraftTeam_CountSwitchHitters(void *);
    extern u8 DreamDraftTeam_CountRightPitchers(void *);
    extern u8 DreamDraftTeam_CountLeftPitchers(void *);
    extern u8 DreamDraftTeam_CountPitchers(void *);
    extern u8 DreamDraftTeam_CountCatchers(void *);
    extern u8 DreamDraftTeam_CountFirstBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondBasemen(void *);
    extern u8 DreamDraftTeam_CountThirdBasemen(void *);
    extern u8 DreamDraftTeam_CountShortstops(void *);
    extern u8 DreamDraftTeam_CountLeftFielders(void *);
    extern u8 DreamDraftTeam_CountCenterFielders(void *);
    extern u8 DreamDraftTeam_CountRightFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryPitchers(void *);
    extern u8 DreamDraftTeam_CountSecondaryCatchers(void *);
    extern u8 DreamDraftTeam_CountSecondaryFirstBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondarySecondBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondaryThirdBasemen(void *);
    extern u8 DreamDraftTeam_CountSecondaryShortstops(void *);
    extern u8 DreamDraftTeam_CountSecondaryLeftFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryCenterFielders(void *);
    extern u8 DreamDraftTeam_CountSecondaryRightFielders(void *);
    extern u8 DreamDraftTeam_CountFieldersInSummaryRange(void *, s32, s32);
    extern u8 DreamDraftTeam_CountPitchersInSummaryRange(void *, s32, s32);
    void *v;
    u8 *self = (u8 *)self_;
    v = DreamDraftMenu_GetUserPicks(self);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bdc), DreamDraftTeam_CountRightBatters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2be0), DreamDraftTeam_CountLeftBatters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2be4), DreamDraftTeam_CountSwitchHitters(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bfc), DreamDraftTeam_CountRightPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c00), DreamDraftTeam_CountLeftPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c18), DreamDraftTeam_CountPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c1c), DreamDraftTeam_CountCatchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c20), DreamDraftTeam_CountFirstBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c24), DreamDraftTeam_CountSecondBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c28), DreamDraftTeam_CountThirdBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c2c), DreamDraftTeam_CountShortstops(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c30), DreamDraftTeam_CountLeftFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c34), DreamDraftTeam_CountCenterFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c38), DreamDraftTeam_CountRightFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c3c), DreamDraftTeam_CountSecondaryPitchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c40), DreamDraftTeam_CountSecondaryCatchers(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c44), DreamDraftTeam_CountSecondaryFirstBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c48), DreamDraftTeam_CountSecondarySecondBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c4c), DreamDraftTeam_CountSecondaryThirdBasemen(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c50), DreamDraftTeam_CountSecondaryShortstops(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c54), DreamDraftTeam_CountSecondaryLeftFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c58), DreamDraftTeam_CountSecondaryCenterFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c5c), DreamDraftTeam_CountSecondaryRightFielders(v), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2be8), DreamDraftTeam_CountFieldersInSummaryRange(v, 0, 0x13), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c04), DreamDraftTeam_CountPitchersInSummaryRange(v, 0, 0x13), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bec), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x14, 0x18), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c08), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x14, 0x18), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bf0), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x19, 0x1d), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c0c), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x19, 0x1d), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bf4), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x1e, 0x22), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c10), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x1e, 0x22), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2bf8), DreamDraftTeam_CountFieldersInSummaryRange(v, 0x23, 0x63), 1, 0);
    ((s32 (*)())NumberText_SetValue)(*(void **)(self + 0x2c14), DreamDraftTeam_CountPitchersInSummaryRange(v, 0x23, 0x63), 1, 0);
}

#pragma cplusplus on
/* Updates the draft roster summary and handles its active step. */
extern "C" void DraftRosterSummaryMenu_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void *lbl_1_rodata_3FC8C[];
void DraftRosterSummaryMenu_SetStep(void *, s32);
void DraftRosterSummaryMenu_InstallStepMethod(void *, Unk55CDA8);
/* Selects the active step of the draft roster summary. */
void DraftRosterSummaryMenu_SetStep(void *arg0, s32 arg1) {
    Unk55CDA8 tbl[1];
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl[0] = ((Unk55CDA8 *)lbl_1_rodata_3FC8C)[0];
    DraftRosterSummaryMenu_InstallStepMethod(arg0, tbl[arg1]);
}

/* Installs the behavior of the active draft summary step. */
void DraftRosterSummaryMenu_InstallStepMethod(void *__restrict arg0, Unk55CDA8 arg1) {
    s32 *dst = (s32 *)((u8 *)arg0 + 0x2B98);
    s32 *src = (s32 *)&arg1;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

/* Handles returning from the summary or opening its help display. */
void DraftRosterSummaryMenu_HandleSummaryInput(void *arg0) {
    if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B647ED4;
s32 labels647[52] = { 0x400527D0, 0x40052818, 0x40052860, 0x400528A8, 0x400528F0, 0x40052938, 0x40052980, 0x400529C8, 0x40052A10, 0x40052A58, 0x40052AA0, 0x40052AE8, 0x40052B30, 0x40052B78, 0x40052BC0, 0x40052C08, 0x40052C50, 0x40052C98, 0x40052CE0, 0x40052D28, 0x40052D70, 0x40052DB8, 0x40052E48, 0x40052E90, 0x40052ED8, 0x40052F20, 0x40052F68, 0x40052FB0, 0x40052FF8, 0x40053040, 0x40053088, 0x400530D0, 0x40053118, 0x40053160, 0x400531A8, 0x400531F0, 0x40053238, 0x40053280, 0x40052E00, 0x40053654, 0x40053414, 0x4005345C, 0x400534A4, 0x400534EC, 0x40053534, 0x40053384, 0x400533CC, 0x400535C4, 0x4005357C, 0x4005360C, 0x4005369C, 0x0 };
s32 framePos647[4][2] = { { 0x40051AD8, 0x40051ADC }, { 0x40051AE0, 0x40051AE4 }, { 0x40051AE8, 0x40051AEC }, { 0x40051AD0, 0x40051AD4 } };
s32 picturePos647[1] = { 0x40051ACC };
s32 namePos647[1] = { 0x40051AC8 };
s32 orderPos647[9] = { 0x40051A20, 0x40051A24, 0x40051A28, 0x40051A2C, 0x40051A30, 0x40051A34, 0x40051A38, 0x40051A3C, 0x40051A40 };
s32 winPos647[8] = { 0x40051A44, 0x40051A48, 0x40051A4C, 0x40051A58, 0x40051A5C, 0x40051A60, 0x40051A64, 0x40051A68 };
s32 streakPos647[7] = { 0x40051A50, 0x40051A54, 0x40051A6C, 0x40051A70, 0x40051A74, 0x40051A78, 0x40051A7C };
s32 teamPos647[9] = { 0x40051A80, 0x40051A84, 0x40051A88, 0x40051A8C, 0x40051A90, 0x40051A94, 0x40051A98, 0x40051A9C, 0x40051AA0 };
s32 totalPos647[9] = { 0x40051AA4, 0x40051AA8, 0x40051AAC, 0x40051AB0, 0x40051AB4, 0x40051AB8, 0x40051ABC, 0x40051AC0, 0x40051AC4 };
typedef struct {
    u8 pad0[0x2ba8];
    s32 userTeam;
    void *summaryWindow, *teamLogo, *teamName;
    void *positionBadges[9];
    void *batterCounts[8];
    void *pitcherCounts[7];
    void *positionCounts[9];
    void *subPositionCounts[9];
} S647ED4;
/* Creates position badges and numeric totals for the draft summary. */
void DraftRosterSummaryMenu_BuildSummaryControls(void *self_) {
    extern void Window_AddPicture(void *, s32, u32, s32, s32);
    extern void Window_AddPanelByPair(void *, s32, void *, s32, s32);
    extern void *SeasonTeamCell_New(void *, s32, s32);
    extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
    extern void *TeamName_Create(void *, s32, s32);
    extern void TeamName_ShowTeam(void *, s32);
    extern void *PositionBadge_New(void *);
    extern void PositionBadge_SetPosition(void *, u8);
    extern void *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetColor(void *, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    s32 i;
    s32 j;
    S647ED4 *self;
    self = (S647ED4 *)self_;
    self->summaryWindow = ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->summaryWindow, 0);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[0], 0, 0);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[1], 0, 0);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[2], 0, 3);
    Window_AddPanelByPair(self->summaryWindow, 0xd4b, framePos647[3], 1, 0);
    for (i = 0; labels647[i] != 0; i++) {
        Window_AddPicture(self->summaryWindow, 0xd4b, labels647[i], 0, 0);
    }
    self->teamLogo = SeasonTeamCell_New(Screen_GetLayer(self, 9), 2, 0);
    Pane_SetRoot(self->teamLogo, 0);
    {
        B647ED4 b;
        SeasonLayout_GetPicturePosition(&b, 0xd4b, picturePos647[0]);
        Pane_SetPos(self->teamLogo, &b);
    }
    SeasonTeamCell_SetTeam(self->teamLogo, self->userTeam, 2, 0);
    self->teamName = TeamName_Create(Screen_GetLayer(self, 9), 1, 1);
    Pane_SetRoot(self->teamName, 0);
    {
        B647ED4 b;
        SeasonLayout_GetPicturePosition(&b, 0xd4b, namePos647[0]);
        Pane_SetPos(self->teamName, &b);
    }
    TeamName_ShowTeam(self->teamName, self->userTeam);
    for (i = 0; i < 9; i++) {
        B647ED4 b;
        self->positionBadges[i] = PositionBadge_New(Screen_GetLayer(self, 9));
        Pane_SetRoot(self->positionBadges[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, orderPos647[i]);
        Pane_SetPos(self->positionBadges[i], &b);
        PositionBadge_SetPosition(self->positionBadges[i], i + 1);
    }
    for (i = 0; i < 8; i++) {
        B647ED4 b;
        self->batterCounts[i] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->batterCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, winPos647[i]);
        Pane_SetPos(self->batterCounts[i], &b);
        NumberText_SetAlign(self->batterCounts[i], 1);
        NumberText_SetColor(self->batterCounts[i], 3);
        NumberText_SetValue(self->batterCounts[i], 0, 1, 0);
    }
    for (i = 0; i < 7; i++) {
        B647ED4 b;
        self->pitcherCounts[i] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->pitcherCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, streakPos647[i]);
        Pane_SetPos(self->pitcherCounts[i], &b);
        NumberText_SetAlign(self->pitcherCounts[i], 1);
        NumberText_SetColor(self->pitcherCounts[i], 5);
        NumberText_SetValue(self->pitcherCounts[i], 0, 1, 0);
    }
    for (i = 0; i < 9; i++) {
        B647ED4 b;
        self->positionCounts[i] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->positionCounts[i], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, teamPos647[i]);
        Pane_SetPos(self->positionCounts[i], &b);
        NumberText_SetAlign(self->positionCounts[i], 1);
        NumberText_SetColor(self->positionCounts[i], 2);
        NumberText_SetValue(self->positionCounts[i], 0, 1, 0);
    }
    for (j = 0; j < 9; j++) {
        B647ED4 b;
        self->subPositionCounts[j] = NumberText_Create(Screen_GetLayer(self, 9), 2, 0x10);
        Pane_SetRoot(self->subPositionCounts[j], 0);
        SeasonLayout_GetPicturePosition(&b, 0xd4b, totalPos647[j]);
        Pane_SetPos(self->subPositionCounts[j], &b);
        NumberText_SetAlign(self->subPositionCounts[j], 1);
        NumberText_SetColor(self->subPositionCounts[j], 4);
        NumberText_SetValue(self->subPositionCounts[j], 0, 1, 0);
    }
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

/* Opens the Dream Draft results screen. */
void SeasonTextRoll_New(void *arg0) {
    void *p = Memory_New(0x2E00);
    void *q = p ? SeasonTextRoll_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}
#pragma dont_inline on

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_3FC80[3] = { 3403, 4153, 0 };
void *lbl_1_data_1572F8[78] = {
    0, 0, (void *)DraftRosterSummaryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)DraftRosterSummaryMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)DraftRosterSummaryMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)DraftRosterSummaryMenu_Build, (void *)Screen_UpdateEnter,
    (void *)DraftRosterSummaryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)DraftRosterSummaryMenu_StartEnter, (void *)fn_1_14344, (void *)DraftRosterSummaryMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)DraftRosterSummaryMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

__declspec(section ".rodata") void *lbl_1_rodata_3FC8C[3] = { 0, (void *)0xffffffff, (void *)DraftRosterSummaryMenu_HandleSummaryInput };
