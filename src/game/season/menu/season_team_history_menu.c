/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void SeasonScreen_FinishWithSound(void *, s32, s32);
struct Obj5718C8 { char pad[0xF0]; s32 mF0; };
typedef void (Obj5718C8::*Obj5718C8Fn)();
struct Ptmf444AF4 {
    u8 pad[0x2B98];
    void (Ptmf444AF4::*pmf)();
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void Pane_SetPos(void *, void *);
typedef struct { s32 a, b, c; } Words3_5739;
static inline void cp573174(void *dst, void *src) {
    *(Words3_5739 *)dst = *(Words3_5739 *)src;
}

extern void *Scene_GetManager(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Init(void *);
extern void *Screen_GetLayer(void *, s32);
extern void *Season_GetUserTeam(void);
extern void fn_1_230DD0(void *);
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void fn_1_14348(void *);
typedef struct { s32 v[3]; } Rod37C10Ent;
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;
void SeasonScreen_Build(void *);
void Screen_AddTitle(void *, s32, s32);
void SeasonScreen_RequestCommonFiles(void *);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void Screen_Update(void *);
typedef struct Unk5609EC {
    Unk55CDA8 e[3];
} Unk5609EC;
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void *SeasonTeamHistoryMenu_Create(void *);
extern void *lbl_1_data_1499E0[];
extern void Math_ClearVec4(void *);
s32 title56D284 = 0x400FAF14;
s32 tabTexts56D284[2] = { 0x400FAF80, 0x400FAFC8 };
s32 tabBack56D284 = 0x400FB038;
s32 batTexts56D284[3] = { 0x4013BD68, 0x4013B9B8, 0 };
s32 armTexts56D284[3] = { 0x4013C72C, 0x4013C37C, 0 };
s32 tabPlaces56D284[2] = { 0x400FAD40, 0x400FAD48 };
s32 menuPlace56D284 = 0x400FAD4C;
s32 pagePlace56D284 = 0x400FAD50;
s32 batFrames56D284[2][2] = { { 0x4013B310, 0x4013B314 }, { 0x4013B318, 0x4013B31C } };
s32 armFrames56D284[2][2] = { { 0x4013BDB0, 0x4013BDB4 }, { 0x4013BDB8, 0x4013BDBC } };
s32 batPlaces56D284[10] = { 0x4013B328, 0x4013B32C, 0x4013B330, 0x4013B334, 0x4013B338, 0x4013B33C, 0x4013B340, 0x4013B344, 0x4013B348, 0x4013B324 };
s32 armPlaces56D284[8] = { 0x4013BDC8, 0x4013BDCC, 0x4013BDD0, 0x4013BDD4, 0x4013BDD8, 0x4013BDDC, 0x4013BDE0, 0x4013BDC4 };
s32 batHelpPlace56D284 = 0x4013B320;
s32 armHelpPlace56D284 = 0x4013BDC0;
extern void *Season_CountTeams(void);
#pragma cplusplus on
struct Screen_56D284;
extern "C" void SeasonTeamHistoryMenu_BuildHistoryViews(Screen_56D284 *);
#pragma cplusplus reset
extern void SeasonTeamHistoryMenu_FillHistorySummary(void *);
extern void SeasonTeamHistoryMenu_FillHistoryWinRate(void *);
extern void SeasonTeamHistoryMenu_SetStep(void *, s32);
extern void SeasonTeamHistoryMenu_InstallStepMethod(void *, Unk55CDA8 *);
extern void *const lbl_1_rodata_39F20[];
extern s32 TeamPicker_IsMoving(void *);
extern s32 SeasonTeamPicker_GetTeam(void *);
extern void SeasonTeamWordmark_SetTeam(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
class Unk56093C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Unk571Del {
public:
    virtual ~Unk571Del();
};
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
extern s32 lbl_1_data_148930[][2]; /* [1]: title, [2]: icon, [3]...: name[2][30] */
extern const s32 rowCounts563880[];
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

extern void SeasonScreen_Destroy(void *, int);

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern struct Data148238 { s32 pad[4]; s32 a[12]; s32 b[0x28]; s32 c[8]; s32 d[8]; s32 rest[8]; } lbl_1_data_148238;
extern void Math_CopyPoint(void *, const void *);
extern void Math_CopyVec4_F118(void *, const void *);

extern void Screen_Update(void *);
#pragma cplusplus on

extern "C" void Screen_UpdateHide(void *);

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Screen_UpdateReturn(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *Memory_New(u32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void *Engine_GetSound(void);

extern void *Season_GetCalendar(void);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#define DEL(p) if (p) { delete p; p = 0; }

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);

extern "C" void *Engine_GetSound(void);
extern "C" void Sound_PlayEffect(void *, s32);

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_1_E4D1C(void *);

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}
#pragma dont_inline on

#pragma dont_inline reset

#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
extern void SeasonScreen_FinishWithSound(void *, s32, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#define S(o) (*(void **)(self + (o)))
#define L (*(s32 *)(self + 0x2bd4))
#pragma dont_inline on

#undef S
#undef L
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Opens the team history screen. */
void SeasonTeamHistoryMenu_New(void *arg0) {
    void *p = Memory_New(0x2C60);
    void *q = p ? SeasonTeamHistoryMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the team history display. */
void *SeasonTeamHistoryMenu_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1499E0);
    p[0x2BA4 / 4] = 0;
    p[0x2BA8 / 4] = 0;
    Math_ClearVec4((u8 *)arg0 + 0x2BC0);
    p[0x2BD0 / 4] = 0;
    p[0x2BD4 / 4] = 0;
    p[0x2BD8 / 4] = -1;
    p[0x2BDC / 4] = -1;
    p[0x2BE0 / 4] = -1;
    p[0x2BE4 / 4] = 0;
    p[0x2C30 / 4] = 0;
    p[0x2C34 / 4] = 0;
    p[0x2C38 / 4] = 0;
    memset((u8 *)arg0 + 0x2C44, 0, 8);
    memset((u8 *)arg0 + 0x2C4C, 0, 8);
    memset((u8 *)arg0 + 0x2C3C, 0, 8);
    memset((u8 *)arg0 + 0x2BE8, 0, 0x28);
    memset((u8 *)arg0 + 0x2C10, 0, 0x20);
    return arg0;
}

#pragma cplusplus on
/* Screen object that owns the widgets freed by SeasonTeamHistoryMenu_Release. */
struct Unk56D3FC {
    u8 pad0[0x2BE4];
    Unk571Del *cursor;
    Unk571Del *summaryValues[10];
    Unk571Del *winRateValues[8];
    Unk571Del *summaryWordmark;
    Unk571Del *winRateWordmark;
    s32 teamPicker;
    Unk571Del *pages[2];
    Unk571Del *tabs[2];
    Unk571Del *tabBacks[2];
};
#pragma cplusplus reset

/* Cleans up the team history screen when it closes. */
s32 SeasonTeamHistoryMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls and pictures from the team history screen. */
extern "C" void SeasonTeamHistoryMenu_Release(Unk56D3FC *self) {
    s32 i;
    fn_1_E4D1C(self);
    if (self->cursor != 0) {
        delete self->cursor;
        self->cursor = 0;
    }
    if (self->summaryWordmark != 0) {
        delete self->summaryWordmark;
        self->summaryWordmark = 0;
    }
    if (self->winRateWordmark != 0) {
        delete self->winRateWordmark;
        self->winRateWordmark = 0;
    }
    for (i = 0; i < 2; i++) {
        if (self->tabs[i] != 0) {
            delete self->tabs[i];
            self->tabs[i] = 0;
        }
        if (self->tabBacks[i] != 0) {
            delete self->tabBacks[i];
            self->tabBacks[i] = 0;
        }
        if (self->pages[i] != 0) {
            delete self->pages[i];
            self->pages[i] = 0;
        }
    }
    for (i = 0; i < 10; i++) {
        if (self->summaryValues[i] != 0) {
            delete self->summaryValues[i];
            self->summaryValues[i] = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        if (self->winRateValues[i] != 0) {
            delete self->winRateValues[i];
            self->winRateValues[i] = 0;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts the entrance to the team history display. */
extern "C" void SeasonTeamHistoryMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2BE4))->vf10(0);
}

#pragma cplusplus on
extern "C" void SeasonTeamHistoryMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2BE4))->vf10(1);
}

#pragma cplusplus on
/* Starts leaving the team history display. */
extern "C" void SeasonTeamHistoryMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(Unk56093C **)((u8 *)arg0 + 0x2BE4))->vf10(0);
}

extern "C" const s32 lbl_1_rodata_39E88[];
/* Loads the resources for the team history screen. */
extern "C" void SeasonTeamHistoryMenu_RequestFiles(void *arg0) {
    *(void **)((u8 *)arg0 + 0x2BD0) = Season_GetUserTeam();
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_39E88), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus reset
typedef struct Unk56D7AC {
    Unk55CDA8 e[6];
} Unk56D7AC;
#pragma dont_inline on
/* Sets up the team history screen. */
extern "C" void SeasonTeamHistoryMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x6A7, title56D284);
    *(void **)((u8 *)arg0 + 0x2BA8) = Season_CountTeams();
    SeasonTeamHistoryMenu_BuildHistoryViews((Screen_56D284 *)arg0);
    *(s32 *)((u8 *)arg0 + 0x2BD4) = *(s32 *)((u8 *)arg0 + 0x2BD0);
    SeasonTeamHistoryMenu_FillHistorySummary(arg0);
    SeasonTeamHistoryMenu_FillHistoryWinRate(arg0);
    SeasonTeamHistoryMenu_SetStep(arg0, 0);
}

/* Updates the team history screen as it runs. */
extern "C" void SeasonTeamHistoryMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline reset
/* Selects the active step for the team history display. */
void SeasonTeamHistoryMenu_SetStep(void *arg0, s32 arg1) {
    Unk56D7AC tbl;
    Unk55CDA8 sel;
    *(s32 *)((u8 *)arg0 + 0x2BD8) = arg1;
    tbl = *(Unk56D7AC *)&(*(Unk5609EC *)lbl_1_rodata_39F20);
    sel = tbl.e[*(s32 *)((u8 *)arg0 + 0x2BD8)];
    SeasonTeamHistoryMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the team history display. */
void SeasonTeamHistoryMenu_InstallStepMethod(void *arg0, Unk55CDA8 *__restrict arg1) {
    *(Rod37C10Ent *)((u8 *)arg0 + 0x2B98) = *(Rod37C10Ent *)arg1;
}
#pragma dont_inline on
#pragma cplusplus on
/* the statistics page of the player's own year: batting and pitching behind two tabs */
struct Part_56D284 {
    virtual ~Part_56D284();
    virtual void vf0C();
    virtual void show(s32 on);
};
struct Point_56D284 {
    f32 x, y, z, w;
    Point_56D284() { Math_ClearVec4(this); }
    Point_56D284(const Point_56D284 &other) { Math_CopyPoint(this, &other); }
    Point_56D284 &operator=(const Point_56D284 &other) { Math_CopyVec4_F118(this, &other); return *this; }
};
typedef Point_56D284 Place_56D284 __attribute__((aligned(16)));
struct Screen_56D284 {
    void *vtable;
    u8 pad0004[0x2BA0];
    s32 tab;                         /* 0x2BA4 */
    s32 teamCount;                        /* 0x2BA8 */
    s32 slideOffset;                        /* 0x2BAC */
    u8 changed;                      /* 0x2BB0 */
    u8 pad2BB1[0xF];
    Place_56D284 pagePlace;          /* 0x2BC0 */
    s32 userTeam;                      /* 0x2BD0 */
    void *shown;                     /* 0x2BD4 */
    s32 state;                       /* 0x2BD8 */
    s32 shownPage;                       /* 0x2BDC */
    s32 next;                        /* 0x2BE0 */
    Part_56D284 *cursor;             /* 0x2BE4 */
    Part_56D284 *summaryValues[10];            /* 0x2BE8 */
    Part_56D284 *winRateValues[8];             /* 0x2C10 */
    Part_56D284 *summaryWordmark;            /* 0x2C30 */
    Part_56D284 *winRateWordmark;            /* 0x2C34 */
    Part_56D284 *teamPicker;               /* 0x2C38 */
    Part_56D284 *pages[2];           /* 0x2C3C */
    Part_56D284 *tabs[2];            /* 0x2C44 */
    Part_56D284 *tabBacks[2];        /* 0x2C4C */
};
extern "C" Place_56D284 SeasonLayout_GetPicturePosition(s32, s32);
extern "C" s32 TeamPicker_HandleInput(void *);
#pragma dont_inline on
/* left and right move the cursor between the two tabs, A turns to the one under it */
extern "C" void SeasonTeamHistoryMenu_HandleTabInput(Screen_56D284 *self) {
    if (Input_IsLeftPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (--self->tab < 0) {
            self->tab = 1;
        }
        Pane_SetPos(self->cursor, &SeasonLayout_GetPicturePosition(0x6A7, tabPlaces56D284[self->tab]));
    } else if (Input_IsRightPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        if (++self->tab == 2) {
            self->tab = 0;
        }
        Pane_SetPos(self->cursor, &SeasonLayout_GetPicturePosition(0x6A7, tabPlaces56D284[self->tab]));
    } else if (Input_IsAcceptPressed(0)) {
        if (self->shownPage != self->tab) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            self->slideOffset = 0;
            self->changed = 0;
            SeasonTeamHistoryMenu_SetStep(self, 3);
        }
    } else if (TeamPicker_HandleInput(self->teamPicker)) {
        SeasonTeamHistoryMenu_SetStep(self, 4);
    } else if (Input_IsCancelPressed(0)) {
        SeasonTeamHistoryMenu_SetStep(self, 5);
    }
}
#pragma dont_inline reset
#pragma dont_inline reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
struct O56D9CC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S56D9CC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct T56D9CC { char pad[0x2c3c]; O56D9CC *o[2]; };
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
extern "C" void SeasonTeamHistoryMenu_GoBack(void *arg0);
extern "C" void SeasonTeamHistoryMenu_RefreshAfterTeamChange(void *arg0);
extern "C" void SeasonTeamHistoryMenu_UpdatePageSlide(u8 *self);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_39E88[38] = {
    1703, 131, 133, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146, 147, 148, 149, 150, 151, 152, 153,
    154, 155, 156, 157, 158, 159, 160, 161, 162, 163, 164, 538, 537, 132, 0, 0
};
void *const  lbl_1_rodata_39F20[18] = {
    0, (void *)0xffffffff, (void *)SeasonTeamHistoryMenu_FillHistorySummary, 0, (void *)0xffffffff,
    (void *)SeasonTeamHistoryMenu_FillHistoryWinRate, 0, (void *)0xffffffff,
    (void *)SeasonTeamHistoryMenu_HandleTabInput, 0, (void *)0xffffffff,
    (void *)SeasonTeamHistoryMenu_UpdatePageSlide, 0, (void *)0xffffffff,
    (void *)SeasonTeamHistoryMenu_RefreshAfterTeamChange, 0, (void *)0xffffffff,
    (void *)SeasonTeamHistoryMenu_GoBack
};

/* Slides to the other page of team history. */
extern "C" void SeasonTeamHistoryMenu_UpdatePageSlide(u8 *self) {
    S56D9CC buf;
    s32 i;
    *(s32 *)(self + 0x2bac) += 0x30;
    ((void (*)(void *, void *))Math_CopyPoint)(&buf, self + 0x2bc0);
    if (*(s32 *)(self + 0x2bac) < 0x3c0) {
        if ((u32)(*(s32 *)(self + 0x2bac) - 0x1e0) > 0x1df) {
            buf.y += *(s32 *)(self + 0x2bac);
        } else {
            buf.y += 0x3c0 - *(s32 *)(self + 0x2bac);
            if (self[0x2bb0] == 0) {
                self[0x2bb0] = 1;
                *(s32 *)(self + 0x2be0) = *(s32 *)(self + 0x2ba4);
                for (i = 0; i < 2; i++) {
                    if (i == *(s32 *)(self + 0x2be0)) {
                        ((T56D9CC *)self)->o[i]->v10(1);
                    } else {
                        ((T56D9CC *)self)->o[i]->v10(0);
                    }
                }
            }
        }
    } else {
        SeasonTeamHistoryMenu_SetStep(self, *(s32 *)(self + 0x2be0));
    }
    for (i = 0; i < 2; i++) {
        Pane_SetPos(((T56D9CC *)self)->o[i], &buf);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus on
extern "C" s32 Season_GetLastSeasonYear(void);
extern "C" s32 TeamHistory_GetLossStreak(...);
extern "C" s32 TeamHistory_GetWinStreak(...);
extern "C" s32 TeamHistory_GetHomeRuns(...);
extern "C" s32 TeamHistory_GetLosses(...);
extern "C" s32 TeamHistory_GetWins(...);
extern "C" s32 TeamHistory_GetWorldSeries(...);
extern "C" s32 TeamHistory_GetPennants(...);
extern "C" s32 TeamHistory_GetDivisionTitles(...);
extern "C" s32 TeamHistory_GetWildCards(...);
#pragma dont_inline on
struct O56DB48 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Shows the first page of historical totals for the selected club. */
void SeasonTeamHistoryMenu_FillHistorySummary(void * self_) {
    u8 * self = (u8 *)self_;
    s32 v;
    NumberText_SetValue(*(void **)(self + 0x2be8), ((s32 (*)(void *))TeamHistory_GetWildCards)(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bec), ((s32 (*)(void *))TeamHistory_GetDivisionTitles)(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bf0), ((s32 (*)(void *))TeamHistory_GetPennants)(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bf4), ((s32 (*)(void *))TeamHistory_GetWorldSeries)(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bf8), ((s32 (*)(void *))TeamHistory_GetWins)(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2bfc), ((s32 (*)(void *))TeamHistory_GetLosses)(*(void **)(self + 0x2bd4)), 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c00), ((s32 (*)(void *))TeamHistory_GetHomeRuns)(*(void **)(self + 0x2bd4)), 1, 0);
    v = ((s32 (*)(void *))TeamHistory_GetWinStreak)(*(void **)(self + 0x2bd4));
    (*(O56DB48 **)(self + 0x2c04))->v10(v > 1);
    NumberText_SetValue(*(void **)(self + 0x2c04), v, 1, 0);
    v = ((s32 (*)(void *))TeamHistory_GetLossStreak)(*(void **)(self + 0x2bd4));
    (*(O56DB48 **)(self + 0x2c08))->v10(v > 1);
    NumberText_SetValue(*(void **)(self + 0x2c08), v, 1, 0);
    NumberText_SetValue(*(void **)(self + 0x2c0c), ((s32 (*)(void *))Season_GetLastSeasonYear)(Season_GetCalendar()) - 0x7d7, 1, 0);
    *(s32 *)(self + 0x2bdc) = 0;
    SeasonTeamHistoryMenu_SetStep(self, 2);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 TeamHistory_GetTotalWildCards(s32);
extern "C" s32 TeamHistory_GetTotalDivisionTitles(s32);
extern "C" s32 TeamHistory_GetTotalPennants(s32);
extern "C" s32 TeamHistory_GetTotalWorldSeries(s32);
extern "C" s32 TeamHistory_GetTotalWins(s32);
extern "C" s32 TeamHistory_GetTotalLosses(s32);
extern "C" s32 TeamHistory_GetWinRate(s32);
extern s32 Season_GetLastSeasonYear(void);
extern void NumberText_SetFloat(void *, s32, s32, s32);
/* Shows the club's historical win rate and related totals. */
void SeasonTeamHistoryMenu_FillHistoryWinRate(void *self) {
    u8 *arg0 = (u8 *)self;
    NumberText_SetValue(*(void **)(arg0 + 0x2C10), TeamHistory_GetTotalWildCards(*(s32 *)(arg0 + 0x2BD4)), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C14), TeamHistory_GetTotalDivisionTitles(*(s32 *)(arg0 + 0x2BD4)), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C18), TeamHistory_GetTotalPennants(*(s32 *)(arg0 + 0x2BD4)), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C1C), TeamHistory_GetTotalWorldSeries(*(s32 *)(arg0 + 0x2BD4)), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C20), TeamHistory_GetTotalWins(*(s32 *)(arg0 + 0x2BD4)), 1, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C24), TeamHistory_GetTotalLosses(*(s32 *)(arg0 + 0x2BD4)), 1, 0);
    TeamHistory_GetWinRate(*(s32 *)(arg0 + 0x2BD4));
    NumberText_SetFloat(*(void **)(arg0 + 0x2C28), 3, 0, 0);
    NumberText_SetValue(*(void **)(arg0 + 0x2C2C), ((s32 (*)(void *))Season_GetLastSeasonYear)(Season_GetCalendar()) - 0x7D7, 1, 0);
    *(s32 *)(arg0 + 0x2BDC) = 1;
    ((void (*)(void *, s32))SeasonTeamHistoryMenu_SetStep)(arg0, 2);
}

#pragma auto_inline off
/* Displays the newly selected team's history once the selector stops. */
extern "C" void SeasonTeamHistoryMenu_RefreshAfterTeamChange(void *arg0) {
    s32 n;
    if (TeamPicker_IsMoving(*(void **)((u8 *)arg0 + 0x2C38)) == 0) {
        n = SeasonTeamPicker_GetTeam(*(void **)((u8 *)arg0 + 0x2C38));
        if (n < *(s32 *)((u8 *)arg0 + 0x2BA8)) {
            *(s32 *)((u8 *)arg0 + 0x2BD4) = n;
        }
        SeasonTeamWordmark_SetTeam(*(void **)((u8 *)arg0 + 0x2C30), *(s32 *)((u8 *)arg0 + 0x2BD4), 0);
        SeasonTeamWordmark_SetTeam(*(void **)((u8 *)arg0 + 0x2C34), *(s32 *)((u8 *)arg0 + 0x2BD4), 0);
        ((void (*)(void *, s32))SeasonTeamHistoryMenu_SetStep)(arg0, *(s32 *)((u8 *)arg0 + 0x2BDC));
    }
}
#pragma auto_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

/* Returns from team history to the previous screen. */
void SeasonTeamHistoryMenu_GoBack(void *arg0) {
    SeasonScreen_FinishWithSound(arg0, 0, 1);
}
#pragma cplusplus on
enum Digits_56D284 { NARROW_56D284 = 0, WIDE_56D284 = 10 };
extern "C" {
void *Screen_GetLayer(void *, s32);
void *Window_New(void *);
void Window_AddPanelByPair(void *, s32, s32 *, s32, s32);
void Window_AddText(void *, s32, s32, s32, s32);
void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
void *CursorFrame_New(void *, s32);
void CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetColor(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void Pane_SetRoot(void *, s32);
void *Pane_GetPos(void *);
void *SeasonTeamPicker_New(void *, void *, s32);
void TeamPicker_SetPos(void *, void *);
void SeasonTeamPicker_AddAllTeams(void *);
void SeasonTeamPicker_SetTeam(void *, s32);
void *SeasonTeamWordmark_New(void *, s32, s32);
void SeasonTeamWordmark_SetTeam(void *, s32, s32);
}
/* builds the page */
extern "C" void SeasonTeamHistoryMenu_BuildHistoryViews(Screen_56D284 *self) {
    for (s32 i = 0; i < 2; i++) {
        Place_56D284 place;
        place = SeasonLayout_GetPicturePosition(0x6A7, tabPlaces56D284[i]);
        self->tabs[i] = (Part_56D284 *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0x6A7, tabTexts56D284[i], place.x, place.y);
        Pane_SetRoot(self->tabs[i], 0);
        self->tabBacks[i] = (Part_56D284 *)Picture_AddFromFileAt(Screen_GetLayer(self, 12), 0x6A7, tabBack56D284, place.x, place.y);
        Pane_SetRoot(self->tabBacks[i], 0);
        self->tabBacks[i]->show(0);
    }
    self->cursor = (Part_56D284 *)CursorFrame_New(Screen_GetLayer(self, 12), 0);
    Pane_SetRoot(self->cursor, 0);
    CursorFrame_FitPictureFromFile(self->cursor, 0x6A7, tabBack56D284, 1);
    Pane_SetPos(self->cursor, Pane_GetPos(self->tabs[self->tab]));
    self->teamPicker = (Part_56D284 *)SeasonTeamPicker_New(self, Screen_GetLayer(self, 12), 15);
    TeamPicker_SetPos(self->teamPicker, &SeasonLayout_GetPicturePosition(0x6A7, menuPlace56D284));
    SeasonTeamPicker_AddAllTeams(self->teamPicker);
    self->shown = Season_GetUserTeam();
    SeasonTeamPicker_SetTeam(self->teamPicker, self->userTeam);
    self->pagePlace = SeasonLayout_GetPicturePosition(0x6A7, pagePlace56D284);
    self->pages[0] = (Part_56D284 *)Window_New(Screen_GetLayer(self, 4));
    Pane_SetRoot(self->pages[0], 0);
    Pane_SetPos(self->pages[0], &self->pagePlace);
    Window_AddPanelByPair(self->pages[0], 0x6A7, batFrames56D284[0], 0, 0);
    Window_AddPanelByPair(self->pages[0], 0x6A7, batFrames56D284[1], 1, 0);
    for (s32 i = 0; batTexts56D284[i] != 0; i++) {
        Window_AddText(self->pages[0], 0x6A7, batTexts56D284[i], 0, 0);
    }
    for (s32 i = 0; i < 10; i++) {
        self->summaryValues[i] = (Part_56D284 *)NumberText_Create(self->pages[0], i <= 3 ? WIDE_56D284 : NARROW_56D284, 0x10);
        Pane_SetRoot(self->summaryValues[i], 0);
        Pane_SetPos(self->summaryValues[i], &SeasonLayout_GetPicturePosition(0x6A7, batPlaces56D284[i]));
        NumberText_SetAlign(self->summaryValues[i], 1);
        NumberText_SetValue(self->summaryValues[i], i, 1, 0);
    }
    NumberText_SetColor(self->summaryValues[9], 3);
    self->summaryWordmark = (Part_56D284 *)SeasonTeamWordmark_New(self->pages[0], 0, 0);
    Pane_SetRoot(self->summaryWordmark, 0);
    Pane_SetPos(self->summaryWordmark, &SeasonLayout_GetPicturePosition(0x6A7, batHelpPlace56D284));
    SeasonTeamWordmark_SetTeam(self->summaryWordmark, self->userTeam, 0);
    self->pages[1] = (Part_56D284 *)Window_New(Screen_GetLayer(self, 4));
    Pane_SetRoot(self->pages[1], 0);
    Pane_SetPos(self->pages[1], &self->pagePlace);
    Window_AddPanelByPair(self->pages[1], 0x6A7, armFrames56D284[0], 0, 3);
    Window_AddPanelByPair(self->pages[1], 0x6A7, armFrames56D284[1], 1, 0);
    for (s32 i = 0; armTexts56D284[i] != 0; i++) {
        Window_AddText(self->pages[1], 0x6A7, armTexts56D284[i], 0, 0);
    }
    for (s32 i = 0; i < 8; i++) {
        self->winRateValues[i] = (Part_56D284 *)NumberText_Create(self->pages[1], i <= 3 ? WIDE_56D284 : NARROW_56D284, 0x10);
        Pane_SetRoot(self->winRateValues[i], 0);
        Pane_SetPos(self->winRateValues[i], &SeasonLayout_GetPicturePosition(0x6A7, armPlaces56D284[i]));
        NumberText_SetAlign(self->winRateValues[i], 1);
        NumberText_SetValue(self->winRateValues[i], i, 1, 0);
    }
    NumberText_SetColor(self->winRateValues[7], 3);
    self->winRateWordmark = (Part_56D284 *)SeasonTeamWordmark_New(self->pages[1], 0, 0);
    Pane_SetRoot(self->winRateWordmark, 0);
    Pane_SetPos(self->winRateWordmark, &SeasonLayout_GetPicturePosition(0x6A7, armHelpPlace56D284));
    SeasonTeamWordmark_SetTeam(self->winRateWordmark, self->userTeam, 0);
    self->pages[1]->show(0);
}
#pragma cplusplus reset

void *lbl_1_data_1499E0[78] = {
    0, 0, (void *)SeasonTeamHistoryMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonTeamHistoryMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonTeamHistoryMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonTeamHistoryMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonTeamHistoryMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonTeamHistoryMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonTeamHistoryMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonTeamHistoryMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
