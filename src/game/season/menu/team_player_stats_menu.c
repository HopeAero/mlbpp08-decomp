/* Functions from 0x00550678 to 0x0055C870 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
extern "C" void Screen_Update();
extern "C" void TeamPlayerStatsMenu_SortAndFillPlayerRows(void *);
extern "C" void fn_1_E4D1C(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void ScrollListBase_SetBlockShoulder(void *, s32);
#pragma cplusplus reset
extern void fn_1_E4D1C(void *);
extern void Math_ClearVec4(void *);
void TeamPlayerStatsMenu_SetActiveListFocus(void *arg0, s32 arg1);
extern void TeamPicker_SetInactive(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
extern void *StatsRowList_GetCursor(void *, s32);

extern void *Memory_New(s32);
extern void Task_Start(void *, s32, s32);
#pragma cplusplus on
struct VDel5557D4 { virtual void vf08(int); };
struct V555FC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(int); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(int);
};
struct VObj55AE30 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
struct VObj5559D8 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void *vD0();
};
#pragma cplusplus reset
extern s32 ScrollListBase_GetIndex(void);

struct T555A84 { s32 a, b, c; };
struct TT555A84 { struct T555A84 t[4]; };
void TeamPlayerStatsMenu_InstallStepMethod(void *, void *);
void SeasonScreen_Build(void *);
void fn_1_10C98(void *, s32);
void Screen_AddTitle(void *, s32, u32);
void TeamPlayerStatsMenu_SetStep(void *, s32);

extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void PlayerRanking_Destroy(void *, s32);
extern void ListCursor_Destroy(void *, s32);
extern void ListCursor_Create(void *);
extern void SeasonScreen_Create(void *);
void *memset(void *, int, unsigned long);
extern void *PlayerTable_GetById();
extern s8 PackedPlayer_IsRookie(void);
extern void *Screen_GetTransitions(void *);
extern void SlideGroup_Reset(void *);
extern void *GridScrollList_GetNode(void *);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);
extern s32 TeamPicker_IsMoving(void *);
extern s32 SeasonTeamPicker_GetTeam(void *);

void fn_1_14348(void *);

void SeasonScreen_Refresh(void *);

void fn_1_17308(void *);

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_RequestCommonFiles(void *);

#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
void SeasonScreen_FinishWithSound(void *, s32, s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void SeasonScreen_Init(void *);

#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed();
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus reset

void *Season_GetMode(void);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_lifetimes off

#pragma opt_lifetimes reset

extern void PlayerRanking_Create(void *);
extern void *lbl_1_data_147354[];
extern void *TeamPlayerStatsMenu_Create(void *);

const u32 resources555[2] = { 0xC1E, 0 };
s32 header555 = 0x400001C8;
static s32 tabTex555[4] = { 0x400002C4, 0x4000027C, 0x40000234, 0x4000030C };
static s32 listPos555 = 0x40000060;
static s32 teamPos555 = 0x4000005C;
static s32 tabPos555[3] = { 0x40000050, 0x40000054, 0x40000058 };
typedef struct Screen555 {
    u8 pad0[0x2C18];
    s32 kind;
    u8 pad2C1C[4];
    u8 players[0x1AE0];
    s32 single;
    u8 pad4704[0x13F0];
    void *tab[3];
    void *tabCover[3];
    void *team;
    void *pitcherList;
    void *fielderList;
    void *abilityList;
    void *list[3];
    void *marker[3];
} Screen555;
void TeamPlayerStatsMenu_BuildPlayerStatsControls(Screen555 *);
void TeamPlayerStatsMenu_BuildCategoryPanel(Screen555 *, s32);
#pragma cplusplus on
struct S555B58;
extern "C" void TeamPlayerStatsMenu_HandleStatisticsInput(S555B58 *);
#pragma cplusplus reset
void TeamPlayerStatsMenu_FinishTeamChange(void *);
void TeamPlayerStatsMenu_StartCategorySlide(void *);
void TeamPlayerStatsMenu_UpdateCategorySlide(void *);
#pragma cplusplus on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

/* Opens the statistics list for a team's players. */
void TeamPlayerStatsMenu_New(s32 arg0) {
    void *p = Memory_New(0x5B40);
    void *q = p ? TeamPlayerStatsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the team player statistics display. */
void *TeamPlayerStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_147354);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    ListCursor_Create((u8 *)arg0 + 0x2BA8);
    *(s32 *)((u8 *)arg0 + 0x2C14) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C18) = 0;
    *(u8 *)((u8 *)arg0 + 0x2C1C) = 1;
    PlayerRanking_Create((u8 *)arg0 + 0x2C20);
    *(u8 *)((u8 *)arg0 + 0x46FC) = 0;
    *(s32 *)((u8 *)arg0 + 0x5B0C) = 0;
    *(s32 *)((u8 *)arg0 + 0x5B10) = 0;
    memset((u8 *)arg0 + 0x5B28, 0, 0xC);
    memset((u8 *)arg0 + 0x5AF4, 0, 0xC);
    memset((u8 *)arg0 + 0x5B00, 0, 0xC);
    return arg0;
}

/* Cleans up the team player statistics display. */
void *TeamPlayerStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PlayerRanking_Destroy((u8 *)arg0 + 0x2C20, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void fn_1_E4D1C(void *);
#pragma cplusplus on
/* Clears the controls from the team player statistics display. */
extern "C" void TeamPlayerStatsMenu_Release(u8 *arg0) {
    s32 i;
    VDel5557D4 *p;
    fn_1_E4D1C(arg0);
    for (i = 0; i < 3; i++) {
        p = *(VDel5557D4 **)(arg0 + 0x5AF4);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x5AF4) = 0;
        }
        p = *(VDel5557D4 **)(arg0 + 0x5B00);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x5B00) = 0;
        }
        p = *(VDel5557D4 **)(arg0 + 0x5B28);
        if (p != 0) {
            if (p != 0) p->vf08(1);
            *(void **)(arg0 + 0x5B28) = 0;
        }
        arg0 += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the team player statistics display. */
extern "C" void TeamPlayerStatsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x2C18) * 4, VObj55AE30 **, 0x5B28)->vf10(0);
}
/* Refreshes the team player statistics display. */
extern "C" void TeamPlayerStatsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x2C18) * 4, VObj55AE30 **, 0x5B28)->vf10(1);
}

/* Starts leaving the team player statistics display. */
extern "C" void TeamPlayerStatsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x2C18) * 4, VObj55AE30 **, 0x5B28)->vf10(0);
}

#pragma cplusplus reset

/* Loads the resources for the team player statistics display. */
void TeamPlayerStatsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)resources555, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
/* Builds the team player statistics display. */
extern "C" void TeamPlayerStatsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    fn_1_10C98(((VObj5559D8 *)arg0)->vD0(), 1);
    Screen_AddTitle(arg0, 0xC1E, header555);
    TeamPlayerStatsMenu_BuildPlayerStatsControls((Screen555 *)arg0);
    TeamPlayerStatsMenu_SetStep(arg0, 0);
}

/* Updates the team player statistics display. */
extern "C" void TeamPlayerStatsMenu_Update(Ptmf444AF4 *arg0) {
    ((void (*)(Ptmf444AF4 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}

#pragma cplusplus reset

#pragma use_lmw_stmw on
__declspec(section ".rodata") static struct TT555A84 screenSteps555 = { { { 0, -1, (s32)TeamPlayerStatsMenu_HandleStatisticsInput }, { 0, -1, (s32)TeamPlayerStatsMenu_FinishTeamChange }, { 0, -1, (s32)TeamPlayerStatsMenu_StartCategorySlide }, { 0, -1, (s32)TeamPlayerStatsMenu_UpdateCategorySlide } } };
/* Selects the active step for the team player statistics display. */
void TeamPlayerStatsMenu_SetStep(void *arg0, s32 arg1) {
    struct TT555A84 tbl;
    struct T555A84 sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = screenSteps555;
    sel = tbl.t[arg1];
    TeamPlayerStatsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the team player statistics display. */
void TeamPlayerStatsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)((u8 *)arg0 + 0x2B98))[0] = ((s32 *)arg1)[0];
    ((s32 *)((u8 *)arg0 + 0x2B98))[1] = ((s32 *)arg1)[1];
    ((s32 *)((u8 *)arg0 + 0x2B98))[2] = ((s32 *)arg1)[2];
}
#pragma cplusplus on
class V555B58 { public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual int v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual int v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual int v64();
};
struct S555B58 { u8 pad0[0x2c18]; s32 sel; u8 pad1[0x46fc - 0x2c1c]; bool flag; u8 pad2[0x5b0c - 0x46fd]; void *o5b0c; void *o[3]; void *item[3]; };
extern "C" {
void *GridScrollList_GetColumnList(void *); int ScrollList_IsBusy(void *); int TeamPlayerInfoList_GetSelectedPlayer(void *); int TeamPitchList_GetSelectedPlayer(void *); int TeamPlayerStatsList_GetSelectedPlayer(void *);
int TeamPicker_HandleInputNoGcGroupJump(void *); int TeamPicker_HandleInput(void *); void TeamPlayerStatsMenu_SetActiveListFocus(void *, s32); void TeamPlayerStatsMenu_SetStep(void *, s32);
s32 Input_IsDeletePressed(s32); void TeamPlayerStatsMenu_SortAndFillPlayerRows(void *); void *Engine_GetSound(void); void Sound_PlayEffect(void *, s32);
int Input_IsDataPressed(s32); void PlayerCard_ShowById(void *, u16); s32 Input_IsHelpPressed(); void SeasonScreen_OpenHelpOverlay(void *);
s32 Input_IsAcceptPressed(s32); int TabbedScrollList_GetHeaderIndex(void *); int TeamPlayerStatsMenu_GetTabCategory(void *, int); void TabbedScrollList_SetHeaderIndex(void *, int);
s32 Input_IsCancelPressed(s32); void SeasonScreen_FinishWithSound(void *, s32, s32);
}
/* Handles team statistics navigation and opens the highlighted player's card. */
extern "C" void TeamPlayerStatsMenu_HandleStatisticsInput(S555B58 *self) {
    if (((V555B58 *)GridScrollList_GetColumnList(self->item[self->sel]))->v4C() == 1) {
        self->flag = true;
    } else if (!((V555B58 *)self->item[self->sel])->v64() && !ScrollList_IsBusy(GridScrollList_GetColumnList(self->item[self->sel]))) {
        if (((V555B58 *)self->item[self->sel])->v38()) {
            int v;
            if (self->sel == 0) v = TeamPlayerInfoList_GetSelectedPlayer(self->o[0]);
            else if (self->sel == 1) v = TeamPitchList_GetSelectedPlayer(self->o[1]);
            else if (self->sel == 2) v = TeamPlayerStatsList_GetSelectedPlayer(self->o[2]);
            if (TeamPicker_HandleInputNoGcGroupJump(self->o5b0c)) {
                TeamPlayerStatsMenu_SetActiveListFocus(self, 1);
                TeamPlayerStatsMenu_SetStep(self, 1);
            } else if (Input_IsDeletePressed(0)) {
                self->flag = !self->flag;
                TeamPlayerStatsMenu_SortAndFillPlayerRows(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            } else if (Input_IsDataPressed(0)) {
                PlayerCard_ShowById(self, v);
            } else if (Input_IsHelpPressed()) {
                SeasonScreen_OpenHelpOverlay(self);
            }
        } else {
            if (TeamPicker_HandleInput(self->o5b0c)) {
                TeamPlayerStatsMenu_SetActiveListFocus(self, 1);
                TeamPlayerStatsMenu_SetStep(self, 1);
            } else if (Input_IsAcceptPressed(0)) {
                int a = TabbedScrollList_GetHeaderIndex(self->item[self->sel]);
                int b = TeamPlayerStatsMenu_GetTabCategory(self, a);
                if (b != self->sel) {
                    s32 i;
                    for (i = 0; i < 3; i++) TabbedScrollList_SetHeaderIndex(self->item[i], a);
                    self->sel = b;
                    TeamPlayerStatsMenu_SetActiveListFocus(self, 1);
                    TeamPlayerStatsMenu_SetStep(self, 2);
                    Sound_PlayEffect(Engine_GetSound(), 0x100e);
                }
            } else if (Input_IsCancelPressed(0)) {
                if (!TabbedScrollList_GetHeaderIndex(self->item[self->sel])) SeasonScreen_FinishWithSound(self, 0, 1);
            } else if (Input_IsHelpPressed()) {
                SeasonScreen_OpenHelpOverlay(self);
            }
        }
    }
}
#pragma cplusplus reset

/* Starts sliding between statistics categories. */
void TeamPlayerStatsMenu_StartCategorySlide(void *arg0) {
    void *v;
    s32 mode = 1;
    u8 *p;
    s32 i;
    if (*(u8 *)((u8 *)arg0 + 0x2C1C) != 0) {
        mode = 2;
    }
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    p = (u8 *)arg0;
    for (i = 0; i < 3; i++) {
        v = GridScrollList_GetNode(*(void **)(p + 0x5B1C));
        SlideGroup_Add(Screen_GetTransitions(arg0), v);
        p += 4;
    }
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 0, 5);
    TeamPlayerStatsMenu_SetStep(arg0, 3);
}

#pragma cplusplus on
extern "C" void TeamPlayerStatsMenu_SwitchActiveCategory(void *);
#pragma cplusplus reset
/* Finishes changing categories and fills the new player list. */
void TeamPlayerStatsMenu_UpdateCategorySlide(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (*(u8 *)((u8 *)arg0 + 0x2C1C) != 0) {
            TeamPlayerStatsMenu_SetStep(arg0, 2);
            *(u8 *)((u8 *)arg0 + 0x2C1C) = 0;
            TeamPlayerStatsMenu_SwitchActiveCategory(arg0);
            *(u8 *)((u8 *)arg0 + 0x46FC) = 0;
            TeamPlayerStatsMenu_SortAndFillPlayerRows(arg0);
        } else {
            TeamPlayerStatsMenu_SetStep(arg0, 0);
            *(u8 *)((u8 *)arg0 + 0x2C1C) = 1;
            TeamPlayerStatsMenu_SetActiveListFocus(arg0, 0);
        }
    }
}

/* Waits for the new team selection before refreshing its statistics. */
void TeamPlayerStatsMenu_FinishTeamChange(void *arg0) {
    if (TeamPicker_IsMoving(*(void **)((u8 *)arg0 + 0x5B0C)) == 0) {
        TeamPlayerStatsMenu_SetActiveListFocus(arg0, 0);
        TeamPlayerStatsMenu_SortAndFillPlayerRows(arg0);
        TeamPlayerStatsMenu_SetStep(arg0, 0);
    }
}

#pragma cplusplus on
/* Shows the list and selection frame for the new category. */
extern "C" void TeamPlayerStatsMenu_SwitchActiveCategory(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;
    for (i = 0; i < 3; i++) {
        (*(V555FC0 **)(p + 0x5B1C))->vf74(0);
        (*(VObj55AE30 **)(p + 0x5B28))->vf10(0);
        p += 4;
    }
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x2C18) * 4, V555FC0 **, 0x5B1C)->vf74(1);
    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x2C18) * 4, VObj55AE30 **, 0x5B28)->vf10(1);
    TeamPlayerStatsMenu_SortAndFillPlayerRows(arg0);
}
#pragma cplusplus reset

/* Moves input focus between the selected statistics list and the team picker. */
void TeamPlayerStatsMenu_SetActiveListFocus(void *arg0, s32 arg1) {
    char *p = (char *)arg0;
    s32 i = 0;
    for (; i < 3; i++) {
        CursorFrame_SetStill(StatsRowList_GetCursor(*(void **)(p + 0x5B1C), 1), arg1);
        CursorFrame_SetStill(StatsRowList_GetCursor(*(void **)(p + 0x5B1C), 0), arg1);
        CursorFrame_SetStill(*(void **)(p + 0x5B28), arg1);
        p += 4;
    }
    TeamPicker_SetInactive(*(void **)((char *)arg0 + 0x5B0C), arg1);
}
#pragma cplusplus on
extern "C" s32 TeamPlayerStatsMenu_IsRosterPlayerRookie(void);
class V55612C { public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19();
    virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29();
};
class W55612C { public: virtual void n0(); virtual void n1(); virtual int n2(void *p); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Up55612C(void *p) { ((V55612C *)p)->m29(); }
static inline int Look55612C(void *p, void *s) { return ((W55612C *)p)->n2(s); }
#pragma cplusplus reset

typedef struct { s8 flag; u16 id; s32 a; void *s; s32 c; s32 d; s32 e; s32 f; s32 g; s32 h; u8 i; } E0_55612C;
typedef struct { s8 flag; u16 id; s32 a; void *s; s32 v[13]; } E1_55612C;
typedef struct { s8 flag; u16 id; s32 a; void *s; } E2_55612C;
typedef struct {
    u8 p0[0x2c14]; s32 count; s32 mode; u8 p1[4]; u8 list[0x46fc - 0x2c20]; u8 x46fc; u8 p2[7];
    E0_55612C e0[44]; E1_55612C e1[44]; E2_55612C e2[44];
    u8 p5[0x5b0c - 0x58e4 - 44 * 0xc]; void *x5b0c; void *x5b10; void *x5b14; void *x5b18; void *x5b1c[6]; s32 n34; s32 n38;
} S55612C;

/* Sorts the team's players by the chosen statistic and fills the list. */
void TeamPlayerStatsMenu_SortAndFillPlayerRows(void *arg) {
    s32 a[7] = { 0x15, 0x17, 0x14, 5, 4, 3, 0x16 };
    s32 b[15] = { 0xe, 0xf, 0x10, 0x11, 0x27, 0x2d, 0x26, 0x2c, 0x28, 0x25, 0x2b, 0x24, 0x2a, 0x23, 0x29 };
    s32 c[9] = { 0x2e, 2, 7, 8, 9, 0xa, 0xb, 0xc, 0xd };
    u16 ids[44];
    s32 m;
    s32 n;
    s32 i;
    S55612C *self = (S55612C *)arg;

    m = SeasonTeamPicker_GetTeam(self->x5b0c);
    PlayerRanking_FillFromTeam(self->list, m);
    n = ((s32 (*)(s32))ScrollListBase_GetIndex)((s32)(GridScrollList_GetColumnList(self->x5b1c[self->mode])));
    if (self->mode == 0) {
        Up55612C(self->x5b10);
        PlayerList_SortByKey(self->list, a[n], self->x46fc);
    } else if (self->mode == 1) {
        Up55612C(self->x5b14);
        PlayerList_SortByKey(self->list, b[n], self->x46fc);
    } else if (self->mode == 2) {
        Up55612C(self->x5b18);
        PlayerList_SortByKey(self->list, c[n], self->x46fc);
    }
    self->n34 = 0;
    self->n38 = 0;
    self->count = PlayerRanking_GetCount(self->list);
    for (i = 0; i < self->count; i++) {
        void *s;
        s32 p;
        ids[i] = PlayerRanking_GetPlayer(self->list, i);
        s = PlayerTable_GetById(ids[i]);
        p = Roster_GetSlot(m, Roster_FindPlayer(m, ids[i]));
        if (self->mode == 0) {
            u8 k = Roster_GetSlotLevel(p);
            self->e0[i].flag = k == 2;
            self->e0[i].id = ids[i];
            self->e0[i].a = Player_GetCondition(ids[i]);
            self->e0[i].s = s;
            self->e0[i].c = Player_GetEnergy(ids[i]);
            self->e0[i].d = Look55612C(Season_GetMode(), s);
            self->e0[i].e = (u8)PackedPlayer_GetProYears(s);
            self->e0[i].f = (u8)Contract_GetYearsWithTeam(ids[i]);
            self->e0[i].h = (u16)Contract_GetSalary(ids[i]);
            self->e0[i].g = (u8)Contract_GetYears(ids[i]);
            self->e0[i].i = ((s32 (*)(u16))TeamPlayerStatsMenu_IsRosterPlayerRookie)(ids[i]);
            TeamPlayerInfoList_AppendPlayerRow(self->x5b10, &self->e0[i]);
        } else if (self->mode == 1) {
            u8 k = Roster_GetSlotLevel(p);
            s32 j;
            self->e1[i].flag = k == 2;
            self->e1[i].id = ids[i];
            self->e1[i].a = Player_GetCondition(ids[i]);
            self->e1[i].s = s;
            for (j = 1; j < 13; j++) {
                self->e1[i].v[j] = (u8)PackedPlayer_GetPitchType(s, (u8)j) ? (u8)PackedPlayer_GetPitchLevel(s, (u8)j) : 0;
            }
            TeamPitchList_AppendPlayerRow(self->x5b14, &self->e1[i]);
        } else if (self->mode == 2) {
            u8 k = Roster_GetSlotLevel(p);
            self->e2[i].flag = k == 2;
            self->e2[i].id = ids[i];
            self->e2[i].a = Player_GetCondition(ids[i]);
            self->e2[i].s = s;
            TeamPlayerStatsList_AppendPlayerRow(self->x5b18, &self->e2[i]);
        }
        if ((u8)Roster_GetSlotLevel(p) == 2) {
            self->n38++;
        } else {
            self->n34++;
        }
    }
    ScrollList_SetCount(self->x5b1c[self->mode], self->count, -1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Checks whether a player qualifies as a rookie. */
s32 TeamPlayerStatsMenu_IsRosterPlayerRookie(void) {
    if (PlayerTable_GetById() != 0) {
        return PackedPlayer_IsRookie() != 0;
    }
    return 0;
}

#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" {
void *Screen_GetLayer(void *, s32);
void *Picture_AddFromFile(void *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void *TeamPlayerStatsList_New(void *, void *);
void *TeamPitchList_New(void *, void *);
void *TeamPlayerInfoList_New(void *, void *);
void ScrollListBase_SetBlockShoulder(void *, s32);
}
struct Pos555 { f32 x, y, z, w; } __attribute__((aligned(16)));
class List555 {
public:
    virtual void v08(); virtual void v0C(); virtual void show(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void setPos(Pos555 *);
};
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Creates a statistics category panel with its own artwork and list controls. */
extern "C" void TeamPlayerStatsMenu_BuildCategoryPanel(Screen555 *self, s32 kind) {
    self->tab[kind] = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0xC1E, tabTex555[kind], tabPos555[kind]);
    if (self->single == 0 && kind == 0) {
        ((List555 *)self->tab[kind])->show(0);
    }
    self->tabCover[kind] = Picture_AddFromFile(Screen_GetLayer(self, 0xC), 0xC1E, tabTex555[3], 0);
    ((List555 *)self->tabCover[kind])->show(0);
    if (kind == 0) {
        self->pitcherList = TeamPlayerInfoList_New(self, Screen_GetLayer(self, 9));
        Pos555 pos;
        SeasonLayout_GetPicturePosition(&pos, 0xC1E, listPos555);
        ((List555 *)self->pitcherList)->setPos(&pos);
        self->list[0] = self->pitcherList;
    } else if (kind == 1) {
        self->fielderList = TeamPitchList_New(self, Screen_GetLayer(self, 9));
        Pos555 pos;
        SeasonLayout_GetPicturePosition(&pos, 0xC1E, listPos555);
        ((List555 *)self->fielderList)->setPos(&pos);
        self->list[1] = self->fielderList;
    } else if (kind == 2) {
        self->abilityList = TeamPlayerStatsList_New(self, Screen_GetLayer(self, 9));
        Pos555 pos;
        SeasonLayout_GetPicturePosition(&pos, 0xC1E, listPos555);
        ((List555 *)self->abilityList)->setPos(&pos);
        self->list[2] = self->abilityList;
    }
    ScrollListBase_SetBlockShoulder(self->list[kind], 1);
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

extern void TeamPlayerStatsMenu_SetTabMode(void *, int);
void TeamPlayerStatsMenu_InitTabMode(void *arg0) {
    TeamPlayerStatsMenu_SetTabMode(arg0, 1);
}

void TeamPlayerStatsMenu_SetTabMode(void *arg0, int arg1) {
    M2C_FIELD(arg0, s32 *, 0x4700) = arg1;
}

int TeamPlayerStatsMenu_GetTabCategory(void *arg0, int arg1) {
    int ret;
    if (M2C_FIELD(arg0, s32 *, 0x4700) == 1) {
        return arg1;
    }
    if (arg1 == 0) {
        return 1;
    }
    ret = 1;
    if (arg1 == 1) {
        ret = 2;
    }
    return ret;
}
#pragma cplusplus on
extern "C" {
void TeamPicker_SetPos(void *, void *);
s32 Rect_GetWidth(void *);
void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
void TeamPlayerStatsMenu_SwitchActiveCategory(void *);
int TeamPlayerStatsMenu_GetTabCategory(void *, int);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
void PlayerRanking_SetTieBreakByPosition(void *, s32);
void *SeasonTeamPicker_New(void *, void *, s32);
void SeasonTeamPicker_AddAllTeams(void *);
void *CursorFrame_New(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
}
typedef struct { f32 x, y, z, w; } Point555 __attribute__((aligned(16)));
class Page555 {
public:
    virtual void p8(); virtual void pC(); virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1C(); virtual void p20(); virtual
    void p24(); virtual void p28(); virtual void p2C(); virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3C(); virtual void
    p40(); virtual void p44(); virtual void p48(); virtual void p4C(); virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5C();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6C(); virtual void p70(); virtual void p74(); virtual void p78(); virtual
    void p7C(); virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8C(); virtual void p90(); virtual void p94(); virtual void
    p98(); virtual void p9C(); virtual void pA0(); virtual void pA4(); virtual void pA8(); virtual void pAC(); virtual void pB0(); virtual void pB4();
    virtual void pB8(); virtual void pBC(); virtual void pC0(); virtual void pC4(); virtual void pC8(); virtual void pCC(); virtual void pD0(); virtual
    void pD4(); virtual void pD8(); virtual void pDC(); virtual void pE0(); virtual void pE4(); virtual void pE8(); virtual void pEC();
    virtual void vF0();
};
#pragma dont_inline on
/* Sets up the team selector, statistics tabs and list cursor. */
extern "C" void TeamPlayerStatsMenu_BuildPlayerStatsControls(Screen555 *self) {
    Point555 step;
    ((Page555 *)self)->vF0();
    TeamPlayerStatsMenu_BuildCategoryPanel(self, 1);
    TeamPlayerStatsMenu_BuildCategoryPanel(self, 2);
    TeamPlayerStatsMenu_BuildCategoryPanel(self, 0);
    self->team = SeasonTeamPicker_New(self, Screen_GetLayer(self, 9), 0xF);
    Point555 teamPos;
    SeasonLayout_GetPicturePosition(&teamPos, 0xC1E, teamPos555);
    TeamPicker_SetPos(self->team, &teamPos);
    SeasonTeamPicker_AddAllTeams(self->team);
    for (s32 i = 0; i < 3; i++) {
        Math_ClearVec4(&step);
        Point555 gap;
        SeasonLayout_GetIntegerBounds(&gap, 0xC1E, tabPos555[0], tabPos555[1]);
        step.x = Rect_GetWidth(&gap);
        step.y = 0.0f;
        self->marker[i] = CursorFrame_New(Screen_GetLayer(self, 0xC), 0);
        Pane_SetRoot(self->marker[i], 0);
        CursorFrame_FitPictureFromFile(self->marker[i], 0xC1E, tabTex555[0], 1);
        if (self->single == 0) {
            Point555 pos;
            SeasonLayout_GetPicturePosition(&pos, 0xC1E, tabPos555[1]);
            TabbedScrollList_InitHeader(self->list[i], self->marker[i], &pos, &step, 2, 0, 0);
        } else {
            Point555 pos;
            SeasonLayout_GetPicturePosition(&pos, 0xC1E, tabPos555[0]);
            TabbedScrollList_InitHeader(self->list[i], self->marker[i], &pos, &step, 3, 0, 0);
        }
    }
    PlayerRanking_SetTieBreakByPosition(self->players, 1);
    self->kind = TeamPlayerStatsMenu_GetTabCategory(self, 0);
    TeamPlayerStatsMenu_SwitchActiveCategory(self);
}
#pragma dont_inline reset
#pragma cplusplus reset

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
extern void SeasonScreen_AreFilesReady(void);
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
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_147354[97] = {
    0, 0, (void *)TeamPlayerStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)TeamPlayerStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)TeamPlayerStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)TeamPlayerStatsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)TeamPlayerStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)TeamPlayerStatsMenu_StartEnter, (void *)fn_1_14344,
    (void *)TeamPlayerStatsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)TeamPlayerStatsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)TeamPlayerStatsMenu_InitTabMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
