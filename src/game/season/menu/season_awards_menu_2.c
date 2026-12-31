/* Functions from 0x0055C88C to 0x00573DB0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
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
extern void SeasonLayout_GetPicturePosition(void *, void *, s32);
extern void Pane_SetPos(void *, void *);
extern void Node_SetAlpha(void *, f32);


extern void *Scene_GetManager(void);
extern void *SeasonScreen_Create(void *);
extern void SeasonScreen_Init(void *);
extern void fn_1_16070(void *, s32);
#pragma cplusplus on
struct Obj56562C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
#pragma cplusplus reset
extern void *Screen_GetLayer();
extern void fn_1_17308(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_E4D1C(void *);
extern void Memory_Delete(void *);
void *Task_Start(void *, void *, int);
void *Memory_New(u32);
extern void fn_1_14348(void *);
void SeasonAwardsMenu_HandlePageInput(void *);
void SeasonAwardsMenu_InstallStepMethod(void *, void *);
typedef struct { s32 v[3]; } Rod37C10Ent;
typedef struct { Rod37C10Ent e[8]; } Rod37C10Tbl;
typedef struct Unk55CDA8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk55CDA8;
void SeasonScreen_Build(void *);
void SeasonScreen_RequestCommonFiles(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
extern void Screen_Update(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern void Math_ClearVec4(void *);
extern void *memset(void *, int, unsigned long);
#pragma cplusplus on
#define VSLOT4B(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
extern "C" void *Memory_New(u32);
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void SeasonLayout_GetPicturePosition(void *, void *, s32);


extern void SeasonScreen_Destroy(void *, int);


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset


void *SeasonAwardsMenu_Create(void *);
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V55D;
class Picture55D {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
};
/* what a slot shows of a player */
struct Player55D { s32 word[7]; u16 id; u16 pad; };
struct Screen55D {
    u8 pad0[0x2BA4];
    s32 page;
    s32 toPage;
    s32 fromPage;
    s32 frame;
    Picture55D *title;
    Picture55D *subtitle;
    Picture55D *help;
    Picture55D *ranks;
    Picture55D *firstTeam;
    Picture55D *secondTeam;
    Picture55D *note;
    Picture55D *arrows;
    Picture55D *panel;
    Picture55D *heading[8];
    Picture55D *starters;
    Picture55D *managers;
    Picture55D *name[17];
    void *pageMarks;
};
#pragma cplusplus reset
const s32 files55D[2] = { 0xBDE, 0 };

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
extern void SeasonAwardsMenu_Build(void *arg0);
extern s32 SeasonAwardsMenu_Destroy(s32 arg0, int arg1);
extern void SeasonAwardsMenu_Refresh(void *arg0);
extern void SeasonAwardsMenu_Release(u8 *self);
extern void SeasonAwardsMenu_RequestFiles(void *arg0);
extern void SeasonAwardsMenu_StartEnter(void *arg0);
extern void SeasonAwardsMenu_StartLeave(void *arg0);
extern void SeasonAwardsMenu_Update(struct Ptmf444AF4 *arg0);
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
extern void SeasonAwardsMenu_Init(struct Obj56562C *arg0);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
static s32 titleTex55D = 0x400D3838;
static s32 subtitleTex55D = 0x400D37CC;
static s32 helpTex55D = 0x400D38A4;
static s32 panelTex55D = 0x40115478;
static s32 headingTex55D[7] = { 0x401149CC, 0x401148C8, 0x40125F90, 0x40125E8C, 0x40125F90, 0x40125E8C, 0 };
static s32 leagueTex55D[7] = { 0x40114B0C, 0x40114B54, 0x40125FCC, 0x40126014, 0x40125FCC, 0x40126014, 0 };
static s32 ranksTex55D = 0x401261D4;
static s32 startersTex55D[2] = { 0x40115088, 0x401147C4 };
static s32 managersTex55D[2] = { 0x40115270, 0x40115328 };
static s32 firstTeamTex55D = 0x40125D0C;
static s32 secondTeamTex55D = 0x40125D54;
static s32 noteTex55D = 0x40126240;
static s32 barPos55D[2] = { 0x400D3660, 0x400D3664 };
static s32 markPos55D[3] = { 0x400D3688, 0x400D3684, 0x400D368C };
static s32 arrowPos55D[2] = { 0x400D3668, 0x400D366C };
static s32 panelPos55D = 0x400D3670;
static s32 startersPos55D[2] = { 0x40113C10, 0x40113C14 };
static s32 reservePos55D[10] = { 0x40125780, 0x40125784, 0x40125788, 0x4012578C, 0x40125790, 0x40125794, 0x40125798, 0x4012579C, 0x401257A0, 0x401257A4 };
static s32 partPos55D = 0x40113C18;
/* Opens the Season awards screen. */
void SeasonAwardsMenu_New(void *arg0) {
    void *p = Memory_New(0x2C50);
    void *q = p ? SeasonAwardsMenu_Create(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

extern void *lbl_1_data_148100[];
void *SeasonAwardsMenu_Create(void *arg0);
/* Prepares the Season awards display. */
void *SeasonAwardsMenu_Create(void *arg0) {
    u8 *p = arg0;
    SeasonScreen_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_148100);
    *(s32 *)(p + 0x2BA4) = -1;
    *(s32 *)(p + 0x2BA8) = -1;
    *(s32 *)(p + 0x2BAC) = -1;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = 0;
    *(s32 *)(p + 0x2BB8) = 0;
    *(s32 *)(p + 0x2BBC) = 0;
    *(s32 *)(p + 0x2BC0) = 0;
    *(s32 *)(p + 0x2BC4) = 0;
    *(s32 *)(p + 0x2BC8) = 0;
    *(s32 *)(p + 0x2BCC) = 0;
    *(s32 *)(p + 0x2BD0) = 0;
    *(s32 *)(p + 0x2BD4) = 0;
    *(s32 *)(p + 0x2BF8) = 0;
    *(s32 *)(p + 0x2BFC) = 0;
    *(s32 *)(p + 0x2C44) = 0;
    memset(p + 0x2C00, 0, 0x44);
    memset(p + 0x2BD8, 0, 0x20);
    return p;
}

extern void SeasonScreen_Destroy(void *, int);
/* Cleans up the Season awards screen when it closes. */
s32 SeasonAwardsMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void SeasonAwardsMenu_Init(Obj56562C *arg0) {
    SeasonScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
class D55D3A4 { public: virtual ~D55D3A4(); };
/* Clears the controls and pictures from the Season awards screen. */
extern "C" void SeasonAwardsMenu_Release(u8 *self) {
    D55D3A4 *p;
    s32 i;
    s32 j;
    fn_1_E4D1C(self);
#define D(off) p = *(D55D3A4 **)(self + off); if (p != 0) { delete p; *(D55D3A4 **)(self + off) = 0; }
    for (i = 0; i < 17; i++) { D(i * 4 + 0x2c00) }
    for (j = 0; j < 8; j++) { D(j * 4 + 0x2bd8) }
    D(0x2bb4) D(0x2bbc) D(0x2bb8) D(0x2bd4) D(0x2bd0) D(0x2bc0) D(0x2bc4) D(0x2bc8) D(0x2bcc) D(0x2bf8) D(0x2bfc) D(0x2c44)
#undef D
}
#pragma cplusplus reset


/* Starts the entrance to the Season awards display. */
void SeasonAwardsMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
}

/* Refreshes the Season awards display. */
void SeasonAwardsMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
}

/* Starts leaving the Season awards display. */
void SeasonAwardsMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
}

/* Loads the resources for the Season awards screen. */
void SeasonAwardsMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)files55D, 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
extern "C" void SeasonAwardsMenu_BuildAwardPages(Screen55D *);
#pragma cplusplus reset
extern void SeasonAwardsMenu_SetStep(void *, s32);
/* Sets up the Season awards screen. */
void SeasonAwardsMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    SeasonAwardsMenu_BuildAwardPages(arg0);
    SeasonAwardsMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the Season awards screen as it runs. */
extern "C" void SeasonAwardsMenu_Update(Ptmf444AF4 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline on
void SeasonAwardsMenu_StepPage0(void *);
void SeasonAwardsMenu_StepPage1(void *);
void SeasonAwardsMenu_StepPage2(void *);
void SeasonAwardsMenu_StepPage3(void *);
void SeasonAwardsMenu_StepPage4(void *);
void SeasonAwardsMenu_StepPage5(void *);
void SeasonAwardsMenu_StepPage6(void *);
#pragma cplusplus on
extern "C" void SeasonAwardsMenu_UpdatePageFade(Screen55D *);
#pragma cplusplus reset
__declspec(section ".rodata") static Rod37C10Tbl pageMethods55D = { {
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage0 } },
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage1 } },
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage2 } },
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage3 } },
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage4 } },
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage5 } },
    { { 0, -1, (s32)SeasonAwardsMenu_StepPage6 } },
    { { 0, -1, (s32)SeasonAwardsMenu_UpdatePageFade } },
} };
/* Selects the active step for the Season awards display. */
void SeasonAwardsMenu_SetStep(void *arg0, s32 arg1) {
    Rod37C10Tbl tbl;
    Rod37C10Ent sel;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = arg1;
    tbl = pageMethods55D;
    sel = tbl.e[*(s32 *)((u8 *)arg0 + 0x2BA4)];
    SeasonAwardsMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the behavior for the active step of the Season awards display. */
void SeasonAwardsMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    Unk55CDA8 *dst = (Unk55CDA8 *)((u8 *)arg0 + 0x2B98);
    Unk55CDA8 *src = (Unk55CDA8 *)arg1;
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma dont_inline reset

/* Changes award pages or leaves the awards display. */
void SeasonAwardsMenu_HandlePageInput(void *arg0) {
    s32 sel = *(s32 *)((u8 *)arg0 + 0x2BA4);
    if (Input_IsPreviousTabPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        sel--;
        *(s32 *)((u8 *)arg0 + 0x2BAC) = *(s32 *)((u8 *)arg0 + 0x2BA4);
        *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        if (sel < 0) {
            sel = 6;
        }
        *(s32 *)((u8 *)arg0 + 0x2BA8) = sel;
        SeasonAwardsMenu_SetStep(arg0, 7);
    } else if (Input_IsNextTabPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
        sel++;
        *(s32 *)((u8 *)arg0 + 0x2BAC) = *(s32 *)((u8 *)arg0 + 0x2BA4);
        *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
        if (sel > 6) {
            sel = 0;
        }
        *(s32 *)((u8 *)arg0 + 0x2BA8) = sel;
        SeasonAwardsMenu_SetStep(arg0, 7);
    } else if (Input_IsAcceptPressed(0)) {
        SeasonScreen_FinishWithSound(arg0, 1, 1);
    } else if (Input_IsCancelPressed(0)) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    }
}

void SeasonAwardsMenu_StepPage0(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}

void SeasonAwardsMenu_StepPage1(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}

void SeasonAwardsMenu_StepPage2(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}

void SeasonAwardsMenu_StepPage3(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}

void SeasonAwardsMenu_StepPage4(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}

void SeasonAwardsMenu_StepPage5(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}

void SeasonAwardsMenu_StepPage6(void *arg0) {
    SeasonAwardsMenu_HandlePageInput(arg0);
}
#pragma cplusplus on
extern "C" void SeasonAwardsMenu_DrawAwardPage(Screen55D *, s32, f32);
/* change of page: the old one fades out in 15 frames, the new one fades in */
extern "C" void SeasonAwardsMenu_UpdatePageFade(Screen55D *self) {
    f32 in = 0.0f;
    if ((f32)self->frame <= 15.0f) {
        f32 out = 1.0f - (f32)self->frame / 15.0f;
        if (out < 0.0f) {
            out = 0.0f;
        }
        SeasonAwardsMenu_DrawAwardPage(self, self->fromPage, out);
    } else {
        in = ((f32)self->frame - 15.0f) / 15.0f;
        if (in > 1.0f) {
            in = 1.0f;
        }
        SeasonAwardsMenu_DrawAwardPage(self, self->toPage, in);
    }
    self->frame++;
    if (in >= 1.0f) {
        SeasonAwardsMenu_SetStep(self, self->toPage);
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Node_SetAlphaTree(void *, f32);
extern "C" void ScrollPageCounter_SetCurrent(void *, s32);
extern "C" void Awards_GetWinner(Player55D *, s32, s32);
extern "C" void PlayerNameCard_ShowRecord(void *, void *);
extern "C" Player55D *AllStar_GetMvp(void);
extern "C" Player55D *Postseason_GetMvp(void);
extern "C" void *SeasonAwardsMenu_CopyAwardDisplayRecord(u8 *, u8 *);
/* shows the parts of a page and fades them in or out */
extern "C" void SeasonAwardsMenu_DrawAwardPage(Screen55D *self, s32 page, f32 alpha) {
    s32 tab;
    s32 who;
    s32 league;
    s32 i;
    for (tab = 0; tab < 7; tab++) {
        self->heading[tab]->show(page == tab);
        self->ranks->show(2 <= page && page <= 5);
        if ((self->fromPage == 1 && self->toPage == 2) || (self->fromPage == 6 && self->toPage == 5)) {
            Node_SetAlpha(self->ranks, alpha);
        }
        self->starters->show(page == 0 || page == 1);
        if ((self->fromPage == 6 && self->toPage == 0) || (self->fromPage == 2 && self->toPage == 1)) {
            Node_SetAlphaTree(self->starters, alpha);
        }
        self->managers->show(page == 6);
        Node_SetAlphaTree(self->managers, alpha);
        self->firstTeam->show(page == 2 || page == 3);
        if ((self->fromPage == 1 && self->toPage == 2) || (self->fromPage == 4 && self->toPage == 3)) {
            Node_SetAlpha(self->firstTeam, alpha);
        }
        self->secondTeam->show(page == 4 || page == 5);
        if ((self->fromPage == 3 && self->toPage == 4) || (self->fromPage == 6 && self->toPage == 5)) {
            Node_SetAlpha(self->secondTeam, alpha);
        }
        self->note->show(page == 4);
        Node_SetAlpha(self->note, alpha);
    }
    if (page == 0 || page == 2 || page == 4) {
        league = 0;
    } else {
        league = 1;
    }
    ScrollPageCounter_SetCurrent(self->pageMarks, page + 1);
    for (i = 0; i < 17; i++) {
        if (i < 5) {
            switch (i) {
            case 0: who = 0; break;
            case 1: who = 1; break;
            case 2: who = 2; break;
            case 3: who = 3; break;
            case 4: who = 4; break;
            }
            self->name[i]->show(page == 0 || page == 1);
            Node_SetAlphaTree(self->name[i], alpha);
            {
                Player55D player;
                Awards_GetWinner(&player, who, league);
                PlayerNameCard_ShowRecord(self->name[i], &player);
            }
        } else if (i < 15) {
            if (page >= 2 && page <= 3) {
                switch (i) {
                case 5: who = 5; break;
                case 6: who = 6; break;
                case 7: who = 7; break;
                case 8: who = 8; break;
                case 9: who = 9; break;
                case 10: who = 10; break;
                case 11: who = 11; break;
                case 12: who = 12; break;
                case 13: who = 13; break;
                case 14: who = 25; break;
                }
            } else {
                switch (i) {
                case 5:
                    who = 15;
                    if (page == 4) {
                        who = 25;
                    }
                    break;
                case 6: who = 16; break;
                case 7: who = 17; break;
                case 8: who = 18; break;
                case 9: who = 19; break;
                case 10: who = 20; break;
                case 11: who = 21; break;
                case 12: who = 22; break;
                case 13: who = 23; break;
                case 14:
                    who = 24;
                    if (page == 5) {
                        who = 25;
                    }
                    break;
                }
            }
            if (who == 25) {
                self->name[i]->show(0);
            } else {
                self->name[i]->show(2 <= page && page <= 5);
                Node_SetAlphaTree(self->name[i], alpha);
                Player55D player;
                Awards_GetWinner(&player, who, league);
                PlayerNameCard_ShowRecord(self->name[i], &player);
            }
        } else if (i == 15) {
            self->name[i]->show(page == 6);
            Node_SetAlphaTree(self->name[i], alpha);
            Player55D player;
            SeasonAwardsMenu_CopyAwardDisplayRecord((u8 *)&player, (u8 *)AllStar_GetMvp());
            PlayerNameCard_ShowRecord(self->name[i], &player);
        } else if (i == 16) {
            self->name[i]->show(page == 6);
            Node_SetAlphaTree(self->name[i], alpha);
            Player55D player;
            SeasonAwardsMenu_CopyAwardDisplayRecord((u8 *)&player, (u8 *)Postseason_GetMvp());
            PlayerNameCard_ShowRecord(self->name[i], &player);
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset


void *AwardEntry_CopyTeamEntry(void *, void *);
void *SeasonAwardsMenu_CopyAwardDisplayRecord(u8 *dst, u8 *src);
/* Copies the award winner’s display details. */
void *SeasonAwardsMenu_CopyAwardDisplayRecord(u8 *dst, u8 *src) {
    AwardEntry_CopyTeamEntry(dst, src);
    *(u16 *)(dst + 0x1C) = *(u16 *)(src + 0x1C);
    *(u16 *)(dst + 0x1E) = *(u16 *)(src + 0x1E);
    return dst;
}

void *AwardEntry_CopyTeamEntry(void *arg0, void *arg1) {
    extern void *SeasonPlayerRecord_Copy(void *, void *);
    u8 *src = arg1;
    u8 *dst = arg0;
    SeasonPlayerRecord_Copy(dst, src);
    *(u32 *)(dst + 0x18) = *(u32 *)(src + 0x18);
    return dst;
}

void *SeasonPlayerRecord_Copy(void *__restrict arg0, void *__restrict arg1) {
    u16 *__restrict d = arg0;
    u16 *__restrict s = arg1;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    ((u8 *)d)[0x14] = ((u8 *)s)[0x14];
    ((u8 *)d)[0x15] = ((u8 *)s)[0x15];
    return d;
}
#pragma cplusplus on
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void *SeasonHelpArrows_New(void *);
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void SeasonHelpArrows_SetButtonPositions(void *, s32, s32 *);
extern "C" void *ScrollPageCounter_New(void *);
extern "C" void ScrollPageCounter_SetPositions(void *, s32, s32 *);
extern "C" void ScrollPageCounter_SetTotal(void *, s32);
extern "C" void *Window_New(void *);
extern "C" void Window_AddText(void *, s32, s32, s32, s32);
extern "C" void Window_AddPicture(void *, s32, s32, s32, s32);
extern "C" void *PlayerNameCard_New(void *);
extern "C" void PlayerNameCard_PlacePartsAt(void *, void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" void Vec_Scale(void *, void *, f32);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void Vec_Subtract(void *, void *, void *);
/* a point that starts at the origin */
struct Point55D {
    f32 x, y, z, w;
    Point55D() { Math_ClearVec4(this); }
} __attribute__((aligned(16)));
typedef struct { u8 v[3]; } Kinds55D;
__declspec(section ".rodata") static Kinds55D nameKinds55D = { { 1, 1, 0 } };
#pragma legacy_struct_alignment on
/* builds the screen */
extern "C" void SeasonAwardsMenu_BuildAwardPages(Screen55D *self) {
    V55D firstAt;
    V55D secondAt;
    V55D partStep;
    V55D step;
    s32 i;

    self->title = (Picture55D *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xBDE, titleTex55D, 0);
    Pane_SetRoot(self->title, 0);
    self->subtitle = (Picture55D *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xBDE, subtitleTex55D, 0);
    Pane_SetRoot(self->subtitle, 0);
    self->help = (Picture55D *)Picture_AddFromFile(Screen_GetLayer(self, 12), 0xBDE, helpTex55D, 0);
    Pane_SetRoot(self->help, 0);
    self->arrows = (Picture55D *)SeasonHelpArrows_New(Screen_GetLayer(self, 12));
    Pane_SetRoot(self->arrows, 0);
    PageArrows_MoveIconsToLayout(self->arrows, 0xBDE, arrowPos55D);
    SeasonHelpArrows_SetButtonPositions(self->arrows, 0xBDE, barPos55D);
    self->pageMarks = ScrollPageCounter_New(Screen_GetLayer(self, 12));
    Pane_SetRoot(self->pageMarks, 0);
    ScrollPageCounter_SetPositions(self->pageMarks, 0xBDE, markPos55D);
    ScrollPageCounter_SetTotal(self->pageMarks, 7);
    self->panel = (Picture55D *)Window_New(Screen_GetLayer(self, 4));
    Pane_SetRoot(self->panel, 0);
    {
        V55D at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, panelPos55D);
        Pane_SetPos(self->panel, &at);
    }
    Window_AddText(self->panel, 0xBDE, panelTex55D, 0, 0);
    for (i = 0; i < 7; i++) {
        self->heading[i] = (Picture55D *)Window_New(self->panel);
        Pane_SetRoot(self->heading[i], 0);
        if (headingTex55D[i] != 0) {
            Window_AddText(self->heading[i], 0xBDE, headingTex55D[i], 0, 0);
        }
        if (leagueTex55D[i] != 0) {
            Window_AddPicture(self->heading[i], 0xBDE, leagueTex55D[i], 0, 0);
        }
    }
    self->starters = (Picture55D *)Window_New(self->panel);
    Pane_SetRoot(self->starters, 0);
    Window_AddText(self->starters, 0xBDE, startersTex55D[0], 0, 0);
    Window_AddText(self->starters, 0xBDE, startersTex55D[1], 0, 0);
    self->managers = (Picture55D *)Window_New(self->panel);
    Pane_SetRoot(self->managers, 0);
    Window_AddText(self->managers, 0xBDE, managersTex55D[0], 0, 0);
    Window_AddText(self->managers, 0xBDE, managersTex55D[1], 0, 0);
    self->ranks = (Picture55D *)Picture_AddFromFile(self->panel, 0xBDE, ranksTex55D, 0);
    Pane_SetRoot(self->ranks, 0);
    self->firstTeam = (Picture55D *)Picture_AddFromFile(self->panel, 0xBDE, firstTeamTex55D, 0);
    Pane_SetRoot(self->firstTeam, 0);
    self->secondTeam = (Picture55D *)Picture_AddFromFile(self->panel, 0xBDE, secondTeamTex55D, 0);
    Pane_SetRoot(self->secondTeam, 0);
    self->note = (Picture55D *)Picture_AddFromFile(self->panel, 0xBDE, noteTex55D, 0);
    Pane_SetRoot(self->note, 0);
    Kinds55D nameKinds = nameKinds55D;
    Point55D part[3];
    Point55D nameAt[17];
    SeasonLayout_GetPicturePosition(&firstAt, (void *)0xBDE, startersPos55D[0]);
    SeasonLayout_GetPicturePosition(&secondAt, (void *)0xBDE, startersPos55D[1]);
    {
        V55D at;
        SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, partPos55D);
        Vec_Subtract(&partStep, &at, &firstAt);
    }
    Vec_Subtract(&step, &secondAt, &firstAt);
    for (i = 0; i < 17; i++) {
        if (i <= 4) {
            V55D at;
            V55D move;
            Vec_Scale(&move, &step, (f32)i);
            Vec_Add(&at, &firstAt, &move);
            Math_CopyVec4_F118(&nameAt[i], &at);
        } else if (i <= 14) {
            V55D at;
            SeasonLayout_GetPicturePosition(&at, (void *)0xBDE, reservePos55D[i - 5]);
            Math_CopyVec4_F118(&nameAt[i], &at);
        } else if (i == 15) {
            V55D at;
            V55D move;
            Vec_Scale(&move, &step, 1.0f);
            Vec_Add(&at, &firstAt, &move);
            Math_CopyVec4_F118(&nameAt[i], &at);
        } else if (i == 16) {
            V55D at;
            V55D move;
            Vec_Scale(&move, &step, 3.0f);
            Vec_Add(&at, &firstAt, &move);
            Math_CopyVec4_F118(&nameAt[i], &at);
        }
        Math_CopyVec4_F118(&part[0], &nameAt[i]);
        {
            V55D at;
            Vec_Add(&at, &nameAt[i], &partStep);
            Math_CopyVec4_F118(&part[1], &at);
        }
        self->name[i] = (Picture55D *)PlayerNameCard_New(self->panel);
        Pane_SetRoot(self->name[i], 0);
        PlayerNameCard_PlacePartsAt(self->name[i], nameKinds.v, part);
    }
    SeasonAwardsMenu_DrawAwardPage(self, 0, 1.0f);
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset


void *lbl_1_data_148100[78] = {
    0, 0, (void *)SeasonAwardsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonAwardsMenu_Release, (void *)SeasonAwardsMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonAwardsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonAwardsMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonAwardsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonAwardsMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonAwardsMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonAwardsMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
