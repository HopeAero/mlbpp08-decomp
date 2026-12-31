/* Functions from 0x00419B5C to 0x00421114 of ovl_main, found by decomp-toolkit. */
#include "common.h"
void LifeTalkScreen_ChangeFigure(u8 *self, s32 idx);
typedef struct S41CDF4 { u32 a; u32 b; u8 c; u32 d; u8 e; u8 f; u32 g, h, i, j, k, l, m; } S41CDF4;
typedef struct S41CF84 { u8 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, aA, aB, aC, aD, aE, aF; u32 a10; u8 a14; } S41CF84;
typedef struct VT41DCBC { u8 pad[8]; void (*f08)(void *, s32); } VT41DCBC;
typedef struct VO41DCBC { VT41DCBC *vt; } VO41DCBC;
extern void fn_1_E4D1C(void *);
#pragma cplusplus on
class VObjDel41DCBC { public: virtual void v08(s32); };
struct D6A40_Del { virtual ~D6A40_Del(); };
struct D890C_Holder { D6A40_Del *object; };
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset
typedef struct S371C { int pad; int a[3]; int n; } S371C;
typedef struct VObj41C { struct VT41C *vt; u8 pad[0x2DC0 - 4]; s32 i2DC0; s32 i2DC4; } VObj41C;
struct VT41C { u8 pad[0xF0]; void (*f0)(VObj41C *, s32); };
#pragma cplusplus on
class Cls41C348 { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4(); virtual void vfD8(); virtual void vfDC();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC(); virtual void vfF0(s32, s32); virtual void vfF4();
    virtual void vfF8(s32, s32);
};
class Cls41AD74 : public Cls41C348 { public:
    virtual void vfFC(); virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C(); virtual void vf110();
    virtual void vf114(); virtual void vf118(); virtual void vf11C(); virtual void vf120(); virtual void vf124(); virtual void vf128();
    virtual void vf12C(); virtual void vf130(); virtual void vf134(); virtual void vf138(); virtual void vf13C(); virtual void vf140();
    virtual void vf144(); virtual void vf148(); virtual void vf14C(); virtual void vf150(); virtual void vf154(); virtual void vf158();
    virtual void vf15C(); virtual void vf160(); virtual void vf164(); virtual void vf168(); virtual void vf16C(); virtual void vf170();
    virtual void vf174(); virtual void vf178(); virtual void vf17C(); virtual void vf180(); virtual void vf184(); virtual void vf188();
    virtual void vf18C(); virtual void vf190(); virtual void vf194(); virtual void vf198(); virtual void vf19C(); virtual void vf1A0();
    virtual void vf1A4(); virtual void vf1A8();
};
class Cls41C35C { public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset


typedef struct Unk41AD74 {
    u8 unk0[0x50];
    s32 unk50;
    u8 unk54[4];
} Unk41AD74;
extern s32 optionSounds41AD[5];
extern void *lbl_1_data_134A78[];
void *SeasonScreen_Create(void *);
typedef struct S41C600 { s32 a[3]; s32 b; } S41C600;
typedef struct V41C600 { s32 x, y, z; } V41C600;
typedef struct E41C600 { V41C600 v; s32 w; } E41C600;
extern const S41C600 lbl_1_rodata_2A0C0[3];
extern const s32 pageFiles41C470[2];
extern s32 fileList41C470;
void LifeStepStack_Run(void *, void *, s32);
void *CharacterViews_Create(void *, s32);
void LifeMenu_GetBackdrop(void);
s32 LifeBackdrop_GetFile(void);
void LifeStepStack_GoNext(void *);
typedef struct S41C3 { s32 a, b, c; } S41C3;
typedef struct S41C4 { S41C3 v; s32 w; } S41C4;
typedef struct S41C2 { s32 a, b; } S41C2;
static inline void S41C2_pick(s32 *dst, S41C2 *t, s32 i) { *dst = ((s32 *)t)[i]; }
extern const Unk41AD74 lbl_1_rodata_29FF8;
typedef struct VT41AD74 { u8 pad[0x1A8]; void (*f1A8)(void *); } VT41AD74;
typedef struct VO41AD74 { VT41AD74 *vt; } VO41AD74;
void *Memory_New(u32);
void *LifeTalkScreen_Create(void *);
void LifeTalkScreen_LoadFigure(u8 *);
typedef struct S41C5 { S41C600 e[5]; } S41C5;
extern const S41C5 lbl_1_rodata_2A070;
typedef struct S41C6 { S41C3 v[5]; } S41C6;
void LifeTalkScreen_CreateFigure(u8 *);
void LifeTalkScreen_LoadFigureFiles(u8 *);
void LifeTalkScreen_BuildFigure(u8 *);
void fn_1_41CCE4(void);
void fn_1_41CCE8(void);


void Task_Start(void *, void *, s32);
void TalkScreen_Release(void *);
void Screen_StartBuild(void *);
s32 Life_GetAgent(void *);
s32 LifeStoryPicture_GetFile(s32);
void fn_1_230268(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
typedef struct Unk41DDA0Vt { u8 pad[0x10]; void (*fn10)(void *, s32); } Unk41DDA0Vt;
typedef struct Unk41DDA0Obj { Unk41DDA0Vt *vt; } Unk41DDA0Obj;

void SeasonScreen_Refresh(void *);
void fn_1_17308(void *);
void Screen_SetState(void *, int);
void SeasonScreen_Build(void);
/* the files of the page, zero at the end */
extern const s32 pageFiles419F5C[8] ;
void *Life_GetPlayerTeam(void);
void *Season_GetTeamStadium(void);
void TodayParkPicture_AddFile(void);
u16 Life_GetHistoryCount(void);
void LifeCareerRoll_Build(void *);
void Scene_HideBackground(void);
extern void LifeStepStack_GoNext(void *);
extern void LifeStepStack_GoNextOuter(void *);
extern void CharacterViews_LoadFiles(void *);
extern int CharacterViews_WaitFiles(void *);
extern void SeasonScreen_Destroy(void *, int);
void *LifeFamilyMenu_Create(void *);
void *LifeTalkCalls_New(void *);
void Pane_AddY(void *, f32);
typedef struct VT41A { u8 pad[0x10]; void (*f10)(void *, s32); } VT41A;
#pragma cplusplus on
struct C41Show { virtual void v0(); virtual void v1(); virtual void show(s32); };
#pragma cplusplus reset
typedef struct VO41A { VT41A *vt; } VO41A;
extern void Memory_Delete(void *);
void *LifeCareerRoll_Create(void *);
f32 Pane_GetY(void *);
void Pane_SetY(void *, f32);
void fn_1_41AAB8(void *, u8 *);
/* Creates the screen where the whole history of the career goes by at the end. */
void *LifeCareerRoll_New(void *arg0) {
    void *p = Memory_New(0x3570);
    if (p != 0) {
        p = LifeCareerRoll_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen where the history of the career goes by. */
void *LifeCareerRoll_Create(void *arg0) {
    s32 i;
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((s32 *)lbl_1_data_134A78);
    *(s32 *)((u8 *)arg0 + 0x2C14) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C18) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C1C) = 0;
    *(s32 *)((u8 *)arg0 + 0x3560) = 0;
    *(s32 *)((u8 *)arg0 + 0x3564) = 0;
    *(s32 *)((u8 *)arg0 + 0x356C) = 0;
    for (i = 0; i < 4; i++) {
        s32 *a = (s32 *)(p + i * 0x10);
        s32 *b = (s32 *)(p + i * 0x50);
        a[0x34E0 / 4] = 0;
        a[0x3520 / 4] = 0;
        b[0x3260 / 4] = 0;
        b[0x33A0 / 4] = 0;
        b[0x3264 / 4] = 0;
        b[0x33A4 / 4] = 0;
        b[0x3268 / 4] = 0;
        b[0x33A8 / 4] = 0;
        b[0x326C / 4] = 0;
        b[0x33AC / 4] = 0;
        b[0x3270 / 4] = 0;
        b[0x33B0 / 4] = 0;
        a[0x34E4 / 4] = 0;
        a[0x3524 / 4] = 0;
        b[0x3274 / 4] = 0;
        b[0x33B4 / 4] = 0;
        b[0x3278 / 4] = 0;
        b[0x33B8 / 4] = 0;
        b[0x327C / 4] = 0;
        b[0x33BC / 4] = 0;
        b[0x3280 / 4] = 0;
        b[0x33C0 / 4] = 0;
        b[0x3284 / 4] = 0;
        b[0x33C4 / 4] = 0;
        a[0x34E8 / 4] = 0;
        a[0x3528 / 4] = 0;
        b[0x3288 / 4] = 0;
        b[0x33C8 / 4] = 0;
        b[0x328C / 4] = 0;
        b[0x33CC / 4] = 0;
        b[0x3290 / 4] = 0;
        b[0x33D0 / 4] = 0;
        b[0x3294 / 4] = 0;
        b[0x33D4 / 4] = 0;
        b[0x3298 / 4] = 0;
        b[0x33D8 / 4] = 0;
        a[0x34EC / 4] = 0;
        a[0x352C / 4] = 0;
        b[0x329C / 4] = 0;
        b[0x33DC / 4] = 0;
        b[0x32A0 / 4] = 0;
        b[0x33E0 / 4] = 0;
        b[0x32A4 / 4] = 0;
        b[0x33E4 / 4] = 0;
        b[0x32A8 / 4] = 0;
        b[0x33E8 / 4] = 0;
        b[0x32AC / 4] = 0;
        b[0x33EC / 4] = 0;
    }
    return arg0;
}

/* Deletes the screen where the history of the career goes by. */
s32 LifeCareerRoll_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw on
#pragma cplusplus on
struct Del419D48 { virtual ~Del419D48(); };
struct S419D48 {
    u8 pad0[0x2C14];
    Del419D48 *p2c14, *p2c18, *p2c1c;
    u8 pad1[0x3260 - 0x2C20];
    Del419D48 *a[16][5];
    Del419D48 *b[16][5];
    Del419D48 *c[16];
    Del419D48 *d[16];
    Del419D48 *p3560, *p3564;
    u8 pad2[4];
    Del419D48 *p356c;
};
#define DEL419D48(x) if (x) { delete x; x = 0; }
/* Frees all the lines and pictures of the history that goes by. */
extern "C" void LifeCareerRoll_Release(S419D48 *self) {
    s32 i, j;
    fn_1_E4D1C(self);
    DEL419D48(self->p3560);
    DEL419D48(self->p3564);
    DEL419D48(self->p2c14);
    DEL419D48(self->p2c18);
    DEL419D48(self->p2c1c);
    DEL419D48(self->p356c);
    for (i = 0; i < 16; i++) {
        DEL419D48(self->c[i]);
        DEL419D48(self->d[i]);
        for (j = 0; j < 5; j++) {
            DEL419D48(self->a[i][j]);
            DEL419D48(self->b[i][j]);
        }
    }
}
#undef DEL419D48
#pragma cplusplus reset
#pragma use_lmw_stmw reset


void LifeCareerRoll_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

void LifeCareerRoll_OnLeave(void *arg0) {
    fn_1_17308(arg0);
}

/* Asks for the files of the history that goes by and for the picture of his team's stadium. */
void LifeCareerRoll_RequestFiles(u8 *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)pageFiles419F5C, 1);
    Life_GetPlayerTeam();
    *(void **)(arg0 + 0x2C10) = Season_GetTeamStadium();
    TodayParkPicture_AddFile();
    Screen_SetState(arg0, 2);
}

/* Counts the facts of the career and builds the screen. */
void LifeCareerRoll_BuildStep(u8 *arg0) {
    SeasonScreen_Build();
    *(u16 *)(arg0 + 0x2B98) = Life_GetHistoryCount();
    LifeCareerRoll_Build(arg0);
    Scene_GetManager();
    Scene_HideBackground();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" u16 LifeCareerRoll_BuildLines(void *, s32, s32);
extern "C" void LifeCareerRoll_ShowEndSign(u8 *arg0);
extern "C" void LifeCareerRoll_ShowStats(u8 *arg0);
extern "C" void LifeCareerRoll_MoveEndSign(void *arg0, s32 arg1);
extern "C" void LifeCareerRoll_MoveStats(u8 *arg0, s32 arg1);
struct V41A004 { virtual void d8(); virtual void d12(); virtual void d16(); virtual void d20(); virtual void d24(); virtual void d28(); virtual void d32(); virtual void d36(); virtual void d40(); virtual void d44(); virtual void d48(); virtual void d52(); virtual void d56(); virtual void d60(); virtual void d64(); virtual void d68(); virtual void d72(); virtual void d76(); virtual void d80(); virtual void d84(); virtual void d88(); virtual void d92(); virtual void d96(); virtual void d100(); virtual void d104(); virtual void d108(); virtual void d112(); virtual void d116(); virtual void d120(); virtual void d124(); virtual void d128(); virtual void d132(); virtual void d136(); virtual void d140(); virtual void d144(); virtual void d148(); virtual void d152(); virtual void d156(); virtual void d160(); virtual void d164(); virtual void d168(); virtual void d172(); virtual void d176(); virtual void d180(); virtual void d184(); virtual void d188(); virtual void vC0(s32, s32); };
typedef struct {
    void (**vt)();
    u8 pad0[0x2B98 - 4];
    u16 x2b98;
    u16 x2b9a;
    u16 x2b9c;
    u16 x2b9e;
    s32 x2ba0;
    s32 x2ba4[26];
    bool x2c0c;
    u8 pad1[7];
    void *x2c14;
} S41A004;
extern const f32 lbl_1_rodata_29FE0;
extern const f32 lbl_1_rodata_29FE4;
extern void Screen_Update(void *);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void LoadingSign_Show(s32);
extern void Screen_SetState(void *, int);
extern void Pane_AddY(void *, f32);
extern f32 Pane_GetY(void *);
#define CALL41A004(s) ((V41A004 *)(s))->vC0(0x198, 0)
extern "C" void LifeCareerRoll_Update(S41A004 *self);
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
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_AreFilesReady(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
extern "C" void SeasonScreen_Init(void);
extern "C" void SeasonScreen_UpdateHelpOverlay(void);
extern "C" void SeasonScreen_UpdateLeave(void);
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
extern "C" void fn_1_14348(void);
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_UpdateSceneAudio(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 pageFiles419F5C[8] = { 4386, 3994, 4170, 3943, 4180, 4181, 3989, 0 };

/* Makes the history go up slowly, faster while down is held, and leaves at the end. */
extern "C" void LifeCareerRoll_Update(S41A004 *self) {
    s32 x;
    Screen_Update(self);
    x = -2;
    if (Input_IsDownPressed(0)) {
        x = -0x82;
    }
    if (Input_IsCancelPressed(0)) {
        LoadingSign_Show(1);
        CALL41A004(self);
        Screen_SetState(self, 7);
    }
    Pane_AddY(self->x2c14, (f32)x);
    if (self->x2c0c) {
        LifeCareerRoll_MoveStats((u8 *)self, x);
        LifeCareerRoll_MoveEndSign(self, x);
        if ((f32)self->x2ba0 + Pane_GetY(self->x2c14) < (-64.0f)) {
            LoadingSign_Show(1);
            CALL41A004(self);
            Screen_SetState(self, 7);
        }
    }
    if (self->x2b9c > 2 && !self->x2c0c) {
        if ((f32)self->x2ba4[self->x2b9e] + Pane_GetY(self->x2c14) < 0.0f) {
            self->x2b9e++;
            self->x2b9a = ((s32 (*)(s32, s32, s32))LifeCareerRoll_BuildLines)((s32)(self), (s32)(self->x2b9a), (s32)((u16)(self->x2b9e + 1)));
            self->x2c0c = self->x2b9a == self->x2b98;
        }
        if (self->x2c0c) {
            LifeCareerRoll_ShowStats((u8 *)self);
            LifeCareerRoll_ShowEndSign((u8 *)self);
        }
    }
}
#undef CALL41A004
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddEmpty(void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Pane_SetY(void *, f32);
extern "C" void *TodayParkPicture_New(void *);
extern "C" void TodayParkPicture_Show(void *, s32, s32);
extern "C" void *ScreenShade_Add(void *);
extern "C" void *Life_GetHistoryEntry(s32);
extern "C" u16 LifeCareerRoll_BuildLines(void *arg0, s32 first, s32 page);
extern "C" void LifeCareerRoll_BuildStats(u8 *);
extern "C" void LifeCareerRoll_ShowStats(u8 *);
extern "C" void LifeCareerRoll_BuildEndSign(u8 *);
extern "C" void LifeCareerRoll_ShowEndSign(u8 *);
/* Builds the stadium behind, the first lines, the final statistics and the last sign. */
extern "C" void LifeCareerRoll_Build(void *arg0) {
    s32 i;
    u16 r;

    *(void **)((u8 *)arg0 + 0x3560) = TodayParkPicture_New(Screen_GetLayer(arg0, 1));
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x3560), 0);
    TodayParkPicture_Show(*(void **)((u8 *)arg0 + 0x3560), *(s32 *)((u8 *)arg0 + 0x2C10), 1);
    *(void **)((u8 *)arg0 + 0x3564) = ScreenShade_Add(Screen_GetLayer(arg0, 1));
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x3564), 0);
    (*(C41Show **)((u8 *)arg0 + 0x3564))->show(1);
    *(void **)((u8 *)arg0 + 0x2C14) = Picture_AddEmpty(Screen_GetLayer(arg0, 13));
    Pane_SetRoot(*(void **)((u8 *)arg0 + 0x2C14), 0);
    *(s32 *)((u8 *)arg0 + 0x2BA0) = 0;
    *(u16 *)((u8 *)arg0 + 0x2B9C) = ((u32)*(u16 *)((u8 *)arg0 + 0x2B98) >> 4) + 1;
    *(u16 *)((u8 *)arg0 + 0x2B9E) = 0;
    *(u8 *)((u8 *)arg0 + 0x2C0C) = 1;
    for (i = 0; i < *(u16 *)((u8 *)arg0 + 0x2B98); i++) {
        *(void **)((u8 *)arg0 + i * 4 + 0x2C20) = Life_GetHistoryEntry(i);
    }
    r = LifeCareerRoll_BuildLines(arg0, 0, 0);
    *(u16 *)((u8 *)arg0 + 0x2B9A) = r;
    if (*(u16 *)((u8 *)arg0 + 0x2B9C) > 1) {
        r = LifeCareerRoll_BuildLines(arg0, r, 1);
        *(u16 *)((u8 *)arg0 + 0x2B9A) = r;
        if (r < *(u16 *)((u8 *)arg0 + 0x2B98)) {
            *(u8 *)((u8 *)arg0 + 0x2C0C) = 0;
        }
    }
    Pane_SetY(*(void **)((u8 *)arg0 + 0x2C14), 480.0f);
    LifeCareerRoll_BuildStats((u8 *)arg0);
    if (*(u8 *)((u8 *)arg0 + 0x2C0C)) {
        LifeCareerRoll_ShowStats((u8 *)arg0);
    }
    LifeCareerRoll_BuildEndSign((u8 *)arg0);
    if (*(u8 *)((u8 *)arg0 + 0x2C0C)) {
        LifeCareerRoll_ShowEndSign((u8 *)arg0);
    }
}
#pragma cplusplus reset
/* positions of the page's layout: the five fields of a date, the row's name, the height of a row */
u32 cellPosition41A3A8[5] = { 0x40000038, 0x4000003C, 0x40000034, 0x40000040, 0x40000030 };
u32 rowPosition41A3A8[2] = { 0x40000044, 0x40000048 };
u32 rowStep41A3A8[2] = { 0x40000050, 0x40000054 };
extern f32 lbl_1_data_134A70[];
#pragma cplusplus on
#pragma ppc_iro_level 0
class V41A3A8 { public: virtual ~V41A3A8(); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec41A3A8;
typedef struct { u32 year : 8; u32 mon : 4; u32 day : 5; u32 rest : 15; } Date41A3A8;
typedef struct {
    u8 pad0[0x2b98];
    u16 count;
    u8 pad2b9a[6];
    s32 pos;
    s32 posTbl[28];
    void *mgr;
    u8 pad2c18[8];
    Date41A3A8 *list[400];
    V41A3A8 *cell[2][16][5];
    V41A3A8 *row[2][16];
} Obj41A3A8;
extern "C" void Pane_SetPos(void *, void *);
extern "C" u8 LifeHistoryLine_GetLineCount(u8 *arg0);
/* Builds a block of 16 lines of the history, each with its date. */
extern "C" u16 LifeCareerRoll_BuildLines(void *arg0, s32 first, s32 page) {
    extern void SeasonLayout_GetPicturePosition(f32 *, s32, u32);
    extern V41A3A8 *NumberText_Create(void *, s32, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void NumberText_SetSymbol(void *, s32);
    extern void NumberText_SetAlign(void *, s32);
    extern V41A3A8 *LifeHistoryLine_Create(void *, void *, s32);
    extern void LifeHistoryLine_SetPosXY(void *, f32, f32);
    Obj41A3A8 *self = (Obj41A3A8 *)arg0;
    Vec41A3A8 v1;
    Vec41A3A8 v2;
    Vec41A3A8 v3;
    Vec41A3A8 v4;
    u8 side = page % 2;
    s32 i;
    s32 j;
    Date41A3A8 *p;
    s32 year, mon, day;
    f32 h;
    for (i = 0; i < 16; i++) {
        if (self->row[side][i]) { delete self->row[side][i]; self->row[side][i] = 0; }
        for (j = 0; j < 5; j++) {
            if (self->cell[side][i][j]) { delete self->cell[side][i][j]; self->cell[side][i][j] = 0; }
        }
    }
    SeasonLayout_GetPicturePosition(v1.v, 0x1122, rowPosition41A3A8[0]);
    SeasonLayout_GetPicturePosition(v2.v, 0x1122, rowStep41A3A8[0]);
    SeasonLayout_GetPicturePosition(v3.v, 0x1122, rowStep41A3A8[1]);
    for (i = 0; i < 16 && i + first < self->count; i++) {
        p = self->list[i + first];
        year = p->year + 0x76c;
        mon = p->mon;
        day = p->day;
        for (j = 0; j < 5; j++) {
            self->cell[side][i][j] = NumberText_Create(self->mgr, 0xc, 0x10);
            Pane_SetRoot(self->cell[side][i][j], 0);
            SeasonLayout_GetPicturePosition(v4.v, 0x1122, cellPosition41A3A8[j]);
            Pane_SetPos(self->cell[side][i][j], v4.v);
            Pane_AddY(self->cell[side][i][j], (f32)self->pos);
            NumberText_SetAlign(self->cell[side][i][j], 1);
        }
        NumberText_SetValue(self->cell[side][i][0], year, 1, 0);
        NumberText_SetSymbol(self->cell[side][i][1], 0xb);
        NumberText_SetValue(self->cell[side][i][2], mon, 1, 0);
        NumberText_SetSymbol(self->cell[side][i][3], 0xb);
        NumberText_SetValue(self->cell[side][i][4], day, 1, 0);
        self->row[side][i] = LifeHistoryLine_Create(self->mgr, p, 1);
        LifeHistoryLine_SetPosXY(self->row[side][i], v1.v[0], v1.v[1] + (f32)self->pos);
        if (LifeHistoryLine_GetLineCount((u8 *)self->row[side][i]) == 1) h = v2.v[1];
        else h = v3.v[1];
        self->pos += (u8)h;
    }
    self->posTbl[(u16)page] = self->pos;
    return i + first;
}
#pragma cplusplus reset
#pragma ppc_iro_level reset

extern f32 lbl_1_data_134A70[];
void *Screen_GetLayer(void *, s32);
void *Picture_AddEmpty(void *);
void Pane_SetRoot(void *, s32);
void *LifeProfileSheet_New(void *, s32);
void SeasonLayout_GetPicturePosition(f32 *, s32, u32);
void Pane_SetPosXY(void *, f32, f32);
void Math_CopyPoint(void *, void *);
/* Tells whether a fact of the history takes one line or more. */
u8 LifeHistoryLine_GetLineCount(u8 *arg0) {
    return arg0[0x1E8];
}

#pragma cplusplus on
struct C41B { virtual void p0(); virtual void p1(); virtual void s2(s32); virtual void p3(); virtual void p4(); virtual void s5(s32); virtual void p6(); virtual void p7(); virtual void s8(f32, f32); virtual void v0(s32); virtual void v1(s32); virtual void v2(f32, f32); };
extern "C" void LifeStatsKind_Clear(void *);
extern "C" void *LifeStatsTable_New(void *, void *, void *);
/* Builds the statistics of the whole career that come after the history. */
extern "C" void LifeCareerRoll_BuildStats(u8 *arg0) {
    s32 buf[2];
    f32 pos[4] __attribute__((aligned(16)));
    *(void **)(arg0 + 0x2C18) = Picture_AddEmpty(Screen_GetLayer(arg0, 13));
    Pane_SetRoot(*(void **)(arg0 + 0x2C18), 0);
    (*(C41B **)(arg0 + 0x2C18))->s2(0);
    LifeStatsKind_Clear(buf);
    buf[0] = 0xb;
    SeasonLayout_GetPicturePosition(pos, 0x1122, (*(u32 *)lbl_1_data_134A70));
    *(void **)(arg0 + 0x3568) = LifeStatsTable_New(arg0, *(void **)(arg0 + 0x2C18), buf);
    (*(C41B **)(arg0 + 0x3568))->s5(0);
    (*(C41B **)(arg0 + 0x3568))->s8(pos[0], pos[1]);
}

extern "C" s32 LifeStatsTable_GetHeight(void *);
/* Places the statistics of the career under the last line and shows them. */
extern "C" void LifeCareerRoll_ShowStats(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    SeasonLayout_GetPicturePosition(pos, 0x1122, rowStep41A3A8[0]);
    *(s32 *)(arg0 + 0x2BA0) = (s32)((f32)*(s32 *)(arg0 + 0x2BA0) + pos[1]);
    (*(C41B **)(arg0 + 0x2C18))->s2(1);
    {
        f32 f = Pane_GetY(*(void **)(arg0 + 0x2C14));
        Pane_SetY(*(void **)(arg0 + 0x2C18), (f32)*(s32 *)(arg0 + 0x2BA0) + f);
    }
    *(s32 *)(arg0 + 0x2BA0) += LifeStatsTable_GetHeight(*(void **)(arg0 + 0x3568));
}
#pragma cplusplus reset

/* Moves up the statistics of the career. */
void LifeCareerRoll_MoveStats(u8 *arg0, s32 arg1) {
    Pane_AddY(*(void **)(arg0 + 0x2C18), (f32)arg1);
}

#pragma cplusplus on
struct C41A { virtual void v0(); virtual void v1(); virtual void v2(s32); };
extern "C" void LifeCareerRoll_BuildEndSign(u8 *arg0);
/* Builds the last part, under the statistics. */
extern "C" void LifeCareerRoll_BuildEndSign(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    *(C41A **)(arg0 + 0x2C1C) = (C41A *)Picture_AddEmpty(Screen_GetLayer(arg0, 13));
    Pane_SetRoot(*(void **)(arg0 + 0x2C1C), 0);
    (*(C41A **)(arg0 + 0x2C1C))->v2(0);
    *(void **)(arg0 + 0x356C) = LifeProfileSheet_New(*(void **)(arg0 + 0x2C1C), 1);
    Pane_SetRoot(*(void **)(arg0 + 0x356C), 0);
    (*(C41A **)(arg0 + 0x356C))->v2(1);
    SeasonLayout_GetPicturePosition(pos, 0x1122, (*(u32 *)lbl_1_data_134A70));
    Pane_SetPosXY(*(void **)(arg0 + 0x356C), pos[0], pos[1]);
}

extern "C" void LifeCareerRoll_ShowEndSign(u8 *arg0);
/* Places the last part under the statistics and shows it. */
extern "C" void LifeCareerRoll_ShowEndSign(u8 *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    (*(C41A **)(arg0 + 0x2C1C))->v2(1);
    {
        f32 f = Pane_GetY(*(void **)(arg0 + 0x2C14));
        Pane_SetY(*(void **)(arg0 + 0x2C1C), (f32)*(s32 *)(arg0 + 0x2BA0) + f);
    }
    fn_1_41AAB8(pos, *(u8 **)(arg0 + 0x356C));
    *(s32 *)(arg0 + 0x2BA0) = (s32)((f32)*(s32 *)(arg0 + 0x2BA0) + pos[1]);
}

#pragma cplusplus reset

void fn_1_41AAB8(void *arg0, u8 *arg1) {
    Math_CopyPoint(arg0, arg1 + 0xE0);
}

/* Moves up the last part of the history. */
void LifeCareerRoll_MoveEndSign(void *arg0, s32 arg1) {
    Pane_AddY(M2C_FIELD(arg0, void **, 0x2C1C), (f32)arg1);
}

extern void *TalkScreen_Create(void *);
extern void PanelHolder_Init(void *, int);
extern void HelpBoxHolder_Init(void *, int);
extern void LifePlayerBoxHolder_Init(void *, int);
extern void Picture_Create(void *);
extern void Pane_Create(void *);
extern void LifeStepStack_Create(s32 *);
extern void LifeStepStack_SetOwner(int *, int);
extern void LifeStoryPictureHolder_Init(int *, int);
extern void LifeBackdropHolder_Init(int *, int);
extern void LifeTalkFaceHolder_Init(int *, int);
extern void LifeNamePlateHolder_Init(int *, int);
extern void LifePortraitFrameHolder_Init(int *, int);
extern void BigTextHolder_Init(int *, int);
extern u8 lbl_1_data_134C80[];

f32 lbl_1_data_134A70[2] = { 2.000021f, 0.0f };
void *lbl_1_data_134A78[60] = {
    0, 0, (void *)LifeCareerRoll_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeCareerRoll_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeCareerRoll_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeCareerRoll_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeCareerRoll_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeCareerRoll_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifeCareerRoll_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
