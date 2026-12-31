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
extern s32 Input_IsAcceptPressed(s32);
extern void *DraftMenu_Create(void *);
extern void SlideGroup_Create(void);
extern void SlideGroup_Destroy(void);
extern void *lbl_1_data_157058[];
extern void Draft_New(void);
extern void Draft_Begin(s32, s32);
extern void *SeasonPicture_IsMoving(void *);
extern void SeasonPicture_StartLeave(void *);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void SeasonModeTask_Get(void);
extern s32 YesNoWindow_IsCancelled(s32);
extern void DraftMenu_SetBoardPromptsPressed(void *, s32);
extern void DraftMenu_SetStep(void *, s32);
extern void SeasonMessage_QueueDraftPicks(void);
extern void Draft_SetHeld(s32);
extern int Draft_Get(void);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
extern "C" void *DraftScoutingText_GetOrCreate(void);
#pragma cplusplus reset
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void *SeasonModeTask_GetSceneQueue();
void *SeasonSceneQueue_PopScene();
extern void DraftBoard_SetPromptPressed(void *, s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
typedef struct Unk556F1C_Entry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk556F1C_Entry;
typedef struct Unk556F1C_Table {
    Unk556F1C_Entry e[6];
} Unk556F1C_Table;
void DraftMenu_InstallStepMethod(void *, Unk556F1C_Entry *);
s32 PassingPicture_IsMoving(void *);
void DraftBoard_RunPick(void *);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *RosterPlan_GetShared(void);
extern s32 SeasonPicture_GetFile(s32);
extern void *SeasonPicture_New(void *, int);
extern void SeasonPicture_SetKind(void *, int, void *);
extern void SeasonPicture_SetVisible(void *, int);
#pragma cplusplus on
struct VObj652B {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(int, int);
};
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
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern void Scene_AddFile(void *, s32);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(s32, s32);
extern void *PlayerTable_GetById(u32);
extern void *Roster_GetManager(void);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);

extern void __destroy_arr(void *, void *, int, int);
extern void *Season_CountTeams(void);
#pragma cplusplus on
struct VObj64B {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void *DraftRosterSummaryMenu_Create(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
void *Screen_GetLayer(void *, int);

extern void SeasonScreen_Destroy(void*, int);
int Draft_Get(void);
int Draft_GetBoard(int);
int Draft_HasNotStarted(int);
int Draft_AreProspectsReady(int);
int SeasonScreen_AreFilesReady(void);
void PassingPicture_Start(void *);
void DraftMenu_BuildDraftBoard(void *);
void DraftMenu_FillCurrentRound(void *);
extern s32 lbl_1_data_157038[];
#pragma cplusplus on
struct Del646698 {
    virtual ~Del646698();
};
struct Mgr646698 {
    u8 pad[0x34d0];
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
struct Obj646698 {
    void *vtable;
    u8 pad4[0x2bb0 - 4];
    u32 count;
    u8 pad2bb4[4];
    void **items;
    u8 arr2bbc[0x38];
    Del646698 *list[2];
    u8 pad2bfc[4];
    Del646698 *m2c00;
    Del646698 *m2c04;
    Del646698 *m2c08;
};
/* Opens the draft rounds screen. */
extern "C" void DraftMenu_New(void *arg0) {
    void *p = Memory_New(0x2C10);
    if (p != 0) {
        p = DraftMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

/* split prep (SeasonOptionsMenu_Create): */
extern "C" void* SeasonGrowthMenu_Destroy(void* arg0, int arg1);

/* Prepares the draft boards, counters and slides. */
void *DraftMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_157058);
    *(s32 *)((u8 *)arg0 + 0x2BA4) = -1;
    *(s32 *)((u8 *)arg0 + 0x2BA8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BAC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BB0) = 0;
    *(u8 *)((u8 *)arg0 + 0x2BB4) = 0;
    __construct_array((u8 *)arg0 + 0x2BBC, SlideGroup_Create, SlideGroup_Destroy, 0x1C, 2);
    *(s32 *)((u8 *)arg0 + 0x2C00) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C04) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C08) = 0;
    memset((u8 *)arg0 + 0x2BF4, 0, 8);
    if (Draft_Get() == 0) {
        DraftScoutingText_GetOrCreate();
        SeasonModeTask_Get();
        Draft_New();
        Draft_Begin(Draft_Get(), 0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" int Draft_IsOver(int);
extern "C" int Draft_Kill(void);
extern "C" void DraftScoutingText_Close(void);
extern "C" void Player_RefreshConditionList(void);
extern "C" void *LastSeason_GetManager(void);
extern "C" void Roster_CompactTeam(void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Cleans up the draft rounds screen when it closes. */
extern "C" void *DraftMenu_Destroy(Obj646698 *self, int flag) {
    long off;
    u32 i;
    int j;
    if (self) {
        self->vtable = ((u8 *)lbl_1_data_157058);
        if (Draft_IsOver(Draft_GetBoard(Draft_Get())) != 0) {
            Draft_Kill();
            DraftScoutingText_Close();
            Roster_GetManager();
            Player_RefreshConditionList();
            ((Mgr646698 *)Roster_GetManager())->vf18();
            for (i = 0, off = 0; i < self->count; off += 4, i++) {
                Roster_CompactTeam(LastSeason_GetManager(), *(void **)((u8 *)self->items + off));
            }
        }
        for (j = 0, off = 0; j < 2; j++, off += 4) {
            if (((Obj646698 *)((u8 *)self + off))->list[0]) {
                delete ((Obj646698 *)((u8 *)self + off))->list[0];
                ((Obj646698 *)((u8 *)self + off))->list[0] = 0;
            }
        }
        if (self->m2c08) {
            delete self->m2c08;
            self->m2c08 = 0;
        }
        if (self->m2c00) {
            delete self->m2c00;
            self->m2c00 = 0;
        }
        if (self->m2c04) {
            delete self->m2c04;
            self->m2c04 = 0;
        }
        __destroy_arr(self->arr2bbc, (void *)SlideGroup_Destroy, 0x1c, 2);
        SeasonScreen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

/* Starts entering the draft board and hides its prompt. */
extern "C" void DraftMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2C00))->vf10(0);
}

#pragma cplusplus on
extern "C" void DraftMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    if (Draft_HasNotStarted(Draft_GetBoard(Draft_Get()))) {
        PassingPicture_Start(*(void **)(arg0 + 0x2C00));
        (*(VObj64B **)(arg0 + 0x2C00))->vf10(1);
    }
}
#pragma cplusplus reset
/* Starts leaving the draft board and hides its prompt. */
extern "C" void DraftMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2C00))->vf10(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

/* Checks whether the draft board can start. */
int DraftMenu_AreFilesReady(void) {
    int r = 0;
    if (SeasonScreen_AreFilesReady()) {
        if (Draft_AreProspectsReady(Draft_Get()) || !Draft_HasNotStarted(Draft_GetBoard(Draft_Get()))) {
            r = 1;
        }
    }
    return r;
}

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
extern "C" void Screen_AddTitle(void *, s32, u32);
/* Sets up the draft rounds screen. */
extern "C" void DraftMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x369, (*(u32 *)lbl_1_data_157038));
    DraftMenu_BuildDraftBoard(arg0);
    DraftMenu_FillCurrentRound(arg0);
}

/* the screen files of the draft board */
const s32 lbl_1_rodata_3FC10[6] = { 873, 2942, 2945, 2944, 0, 0 };
/* Loads the resources for the draft rounds screen. */
extern "C" void DraftMenu_RequestFiles(void *arg0) {
    s32 v;
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FC10), 1);
    v = SeasonPicture_GetFile(0x10);
    Scene_AddFile(Scene_GetManager(), v);
    SeasonScreen_RequestCommonFiles(arg0);
}

#pragma cplusplus on
/* Updates the draft rounds screen as it runs. */
extern "C" void DraftMenu_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern "C" void DraftMenu_FinishDraftIntro(u8 *arg0);
extern "C" void DraftMenu_AdvancePickClock(u8 *arg0);
extern "C" void DraftMenu_OpenProspectPicker(u8 *arg0);
extern "C" void DraftMenu_UpdateRound(u8 *arg0);
extern "C" void DraftMenu_UpdateRoundSlide(u8 *arg0);
extern "C" void DraftMenu_WaitEndAnswer(void *arg0);
__declspec(section ".rodata") static Unk556F1C_Table lbl_1_rodata_3FC28 = { {
    { 0, -1, (s32)DraftMenu_FinishDraftIntro },
    { 0, -1, (s32)DraftMenu_AdvancePickClock },
    { 0, -1, (s32)DraftMenu_OpenProspectPicker },
    { 0, -1, (s32)DraftMenu_UpdateRound },
    { 0, -1, (s32)DraftMenu_UpdateRoundSlide },
    { 0, -1, (s32)DraftMenu_WaitEndAnswer },
} };
#pragma dont_inline on
/* Selects the next input or reveal step of the draft board. */
extern "C" void DraftMenu_SetStep(void *arg0, s32 arg1) {
    Unk556F1C_Table tbl;
    Unk556F1C_Entry sel;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = lbl_1_rodata_3FC28;
    sel = tbl.e[M2C_FIELD(arg0, s32 *, 0x2BA4)];
    DraftMenu_InstallStepMethod(arg0, &sel);
}

#pragma cplusplus on
/* Installs the active draft board behavior. */
extern "C" void DraftMenu_InstallStepMethod(void *__restrict arg0, Unk556F1C_Entry *__restrict arg1) {
    s32 *__restrict src = (s32 *)arg1;
    s32 *__restrict dst = (s32 *)((u8 *)arg0 + 0x2B98);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Waits for the draft board introduction before starting picks. */
extern "C" void DraftMenu_FinishDraftIntro(u8 *arg0) {
    if (PassingPicture_IsMoving(*(void **)(arg0 + 0x2C00)) == 0) {
        DraftMenu_SetStep(arg0, 1);
    }
}

/* Reveals the next pick after ten updates. */
extern "C" void DraftMenu_AdvancePickClock(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x2BAC) + 1;
    *(s32 *)(arg0 + 0x2BAC) = n;
    if (n % 10 == 0) {
        DraftBoard_RunPick(arg0);
        *(s32 *)(arg0 + 0x2BAC) = 0;
    }
}

/* Opens the prospect list for the player's draft pick. */
extern "C" void DraftMenu_OpenProspectPicker(u8 *arg0) {
    if (SeasonPicture_IsMoving(*(void **)(arg0 + 0x2BFC)) == 0) {
        SeasonPicture_StartLeave(*(void **)(arg0 + 0x2BFC));
        ((VObj652B *)arg0)->vfC0(0xEA, 0);
        Screen_SetState(arg0, 7);
    }
}

extern "C" s32 Draft_GetRound(int);
extern "C" void Draft_NextRound(int);
extern "C" void Draft_ResetPickInRound(int);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void DraftMenu_TurnPage(void *);
extern "C" void YesNoWindow_Open(void *, s32, s32);
/* Runs a round of the draft on the board: picks one after another and turning its pages. */
extern "C" void DraftMenu_UpdateRound(u8 *arg0) {
    if (Draft_GetRound(Draft_GetBoard(Draft_Get())) >= 1) {
        if (Input_IsLeftPressed(0) != 0 && arg0[0x2BB4] != 0) {
            DraftMenu_TurnPage(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        } else if (Input_IsRightPressed(0) != 0 && arg0[0x2BB4] == 0) {
            DraftMenu_TurnPage(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x100E);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
    *(s32 *)(arg0 + 0x2BAC) += 1;
    if ((Draft_GetRound(Draft_GetBoard(Draft_Get())) == 0 && *(s32 *)(arg0 + 0x2BAC) % 10 == 0) || Input_IsAcceptPressed(0) != 0) {
        Draft_NextRound(Draft_GetBoard(Draft_Get()));
        if (Draft_IsOver(Draft_GetBoard(Draft_Get())) != 0) {
            YesNoWindow_Open(*(void **)(arg0 + 0x2C08), 1, 1);
            DraftMenu_SetStep(arg0, 5);
        } else {
            Draft_ResetPickInRound(Draft_GetBoard(Draft_Get()));
            if (arg0[0x2BB4] == 0) {
                DraftMenu_TurnPage(arg0);
            } else {
                DraftMenu_SetStep(arg0, 1);
            }
        }
        DraftMenu_SetBoardPromptsPressed(arg0, 1);
    }
}

extern u32 lbl_1_data_157048[2];
extern u32 lbl_1_data_157050[2];
extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);
extern "C" s32 Draft_GetPickInRound(int);
extern "C" u16 Draft_PickForTeam(int, s32);
extern "C" s32 Draft_CommitPick(int, u16, s32);
extern "C" void RosterPlan_LoadTeam(void *, s32, s32);
extern "C" void SeasonPicture_StartEnter(void *);
extern "C" void DraftBoard_ShowPick(void *, s32, void *);
/* Finishes sliding between the two draft-round views. */
extern "C" void DraftMenu_UpdateRoundSlide(u8 *arg0) {
    SlideGroup_Update(arg0 + 0x2BBC);
    SlideGroup_Update(arg0 + 0x2BD8);
    if (SlideGroup_IsOver(arg0 + 0x2BBC) != 0 && SlideGroup_IsOver(arg0 + 0x2BD8) != 0) {
        ((VObj64B **)(arg0 + 0x2BF4))[arg0[0x2BB4]]->vf10(0);
        *(bool *)(arg0 + 0x2BB4) = !arg0[0x2BB4];
        if (Draft_GetPickInRound(Draft_GetBoard(Draft_Get())) >= *(s32 *)(arg0 + 0x2BB0)) {
            DraftMenu_SetStep(arg0, 3);
        } else {
            DraftMenu_SetStep(arg0, 0);
            Window_AddPictureArray(*(void **)(arg0 + 0x2C04), 0x369, lbl_1_data_157048, 2, 0x369, lbl_1_data_157050);
            PassingPicture_Start(*(void **)(arg0 + 0x2C00));
        }
    }
}

extern "C" void DraftMenu_WaitEndAnswer(void *arg0) {
    if (YesNoWindow_IsWaiting(*(s32 *)((u8 *)arg0 + 0x2C08)) == 0) {
        if (YesNoWindow_IsCancelled(*(s32 *)((u8 *)arg0 + 0x2C08)) != 0) {
            DraftMenu_SetBoardPromptsPressed(arg0, 0);
            DraftMenu_SetStep(arg0, 3);
        } else if (YesNoWindow_ReadAnswer(*(s32 *)((u8 *)arg0 + 0x2C08)) != 0) {
            void *p;
            SeasonMessage_QueueDraftPicks();
            Draft_SetHeld(1);
            SeasonModeTask_Get();
            p = SeasonModeTask_GetSceneQueue();
            ((VObj652B *)arg0)->vfC0((s32)SeasonSceneQueue_PopScene(p), 0);
            Screen_SetState(arg0, 7);
        } else {
            DraftMenu_SetBoardPromptsPressed(arg0, 0);
            DraftMenu_SetStep(arg0, 3);
        }
    }
}
extern "C" void SlideGroup_Reset(void);
#pragma dont_inline on
#pragma cplusplus  on
class A646F74 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
typedef struct T646F74 { u8 d[0x1C]; } T646F74;
typedef struct S646F74 {
    u8 pad0[0x2BB4];
    u8 idx;
    u8 pad1[7];
    T646F74 e[2];
    A646F74 *o[2];
} S646F74;
extern "C" void SlideGroup_Add(void *, void *);
extern "C" void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
extern "C" void DraftMenu_SetStep(void *, s32);
typedef struct Table646F74_1 { s32 v[2]; } Table646F74_1;
__declspec(section ".rodata") static Table646F74_1 lbl_1_rodata_3FC70 = { { 2, 3 } };
/* Changes the page of the draft board. */
void DraftMenu_TurnPage(void * self_) {
    S646F74 * self = (S646F74 *)self_;
    Table646F74_1 t = lbl_1_rodata_3FC70;

    ((s32 (*)(s32))SlideGroup_Reset)((s32)(&self->e[self->idx]));
    SlideGroup_Add(&self->e[self->idx], self->o[self->idx]);
    SlideGroup_Start(&self->e[self->idx], self->o[self->idx], 2, t.v[self->idx], 0, 5);
    ((s32 (*)(s32))SlideGroup_Reset)((s32)(&self->e[!self->idx]));
    SlideGroup_Add(&self->e[!self->idx], self->o[!self->idx]);
    SlideGroup_Start(&self->e[!self->idx], self->o[!self->idx], 1, t.v[!self->idx], 0, 5);
    self->o[!self->idx]->v2(1);
    DraftMenu_SetStep(self, 4);
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Updates the button prompts on both draft board pages. */
extern "C" void DraftMenu_SetBoardPromptsPressed(void *arg0, s32 arg1) {
    DraftBoard_SetPromptPressed(*(void **)((char *)arg0 + 0x2BF4), arg1);
    DraftBoard_SetPromptPressed(*(void **)((char *)arg0 + 0x2BF8), arg1);
}

#pragma dont_inline on
/* Runs one turn of the draft: the machine picks, or the user is asked to. */
extern "C" void DraftBoard_RunPick(void *self) {
    struct Obj647118 {
        u8 pad_0[0x2BAC];
        s32 unk_2BAC;
        s32 unk_2BB0;
        u8 pad_2BB4[4];
        s32 *unk_2BB8;
        u8 pad_2BBC[0x38];
        void *unk_2BF4[2];
        void *unk_2BFC;
    };
    s32 pick;
    Obj647118 *p = (Obj647118 *)self;
    s32 team = (s32)Season_GetUserTeam();

    pick = Draft_GetPickInRound(Draft_GetBoard(Draft_Get()));
    if (team == p->unk_2BB8[pick]) {
        DraftMenu_SetStep(p, 2);
        SeasonPicture_StartEnter(p->unk_2BFC);
        SeasonPicture_SetVisible(p->unk_2BFC, 1);
    } else {
        s32 round = Draft_GetRound(Draft_GetBoard(Draft_Get()));
        u16 id;
        RosterPlan_LoadTeam(RosterPlan_GetShared(), p->unk_2BB8[pick], 0);
        id = Draft_PickForTeam(Draft_Get(), p->unk_2BB8[pick]);
        DraftBoard_ShowPick(p->unk_2BF4[round], pick, id != 0 ? PlayerTable_GetById(id) : 0);
        pick = Draft_CommitPick(Draft_GetBoard(Draft_Get()), id, p->unk_2BB8[pick]);
    }
    if (pick >= p->unk_2BB0) {
        if (Draft_GetRound(Draft_GetBoard(Draft_Get())) != 0) {
            DraftMenu_SetBoardPromptsPressed(p, 0);
        }
        DraftMenu_SetStep(p, 3);
    }
    p->unk_2BAC = 0;
}
#pragma dont_inline reset
extern "C" void *Draft_GetOrder(void);
extern "C" void *DraftBoard_New(void *, void *, void *, s32);
extern "C" void *PassingPicture_New(void *);
extern "C" void YesNoWindow_SetText(s32, void *, s32, s32, s32);
/* Creates the draft board in the league's picking order. */
extern "C" void DraftMenu_BuildDraftBoard(void *self) {
    struct Obj647254 {
        u8 pad_0[0x2BB0];
        void *unk_2BB0;
        u8 pad_2BB4[4];
        void *unk_2BB8;
        u8 pad_2BBC[0x38];
        void *unk_2BF4[2];
        void *unk_2BFC;
        void *unk_2C00;
        void *unk_2C04;
        s32 unk_2C08;
    };
    s32 i;
    Obj647254 *p = (Obj647254 *)self;

    p->unk_2BB0 = Season_CountTeams();
    p->unk_2BB8 = Draft_GetOrder();
    for (i = 0; i < 2; i++) {
        p->unk_2BF4[i] = DraftBoard_New(Screen_GetLayer(p, 9), p->unk_2BB0, p->unk_2BB8, i);
        Pane_SetRoot(p->unk_2BF4[i], 0);
        DraftBoard_SetPromptPressed(p->unk_2BF4[i], 1);
    }
    p->unk_2C04 = ((void *(*)(void *))Window_New)(Screen_GetLayer(p, 0xA));
    p->unk_2C00 = PassingPicture_New(Screen_GetLayer(p, 0xD));
    Pane_SetRoot(p->unk_2C00, 0);
    p->unk_2BFC = SeasonPicture_New(p, (int)Screen_GetLayer(p, 0xD));
    SeasonPicture_SetKind(p->unk_2BFC, 0x10, Season_GetUserTeam());
    SeasonPicture_SetVisible(p->unk_2BFC, 0);
    p->unk_2C08 = YesNoWindow_Add(Screen_GetLayer(p, 0xD), 1, 5, 0, 1);
    fn_1_4C488(p->unk_2C08, 0);
    YesNoWindow_SetText(p->unk_2C08, Text_GetSeasonText(0x18, 0), 1, 0, 0x19);
}
#pragma dont_inline on
#pragma cplusplus  on
class A6473A4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(s32 a);
};
extern "C" int Draft_Get(void);
extern "C" int Draft_GetBoard(int);
extern "C" s32 Draft_GetPickInRound(int);
extern "C" s32 Draft_GetRound(int);
extern "C" u16 Draft_GetPick(s32, s32);
extern "C" int Draft_HasNotStarted(int);
extern "C" void DraftBoard_ShowPick(void *, s32, void *);
extern "C" void PassingPicture_SetPicture(void *, void *, f32);
extern "C" void DraftMenu_SetStep(void *, s32);
extern "C" void DraftMenu_SetBoardPromptsPressed(void *, s32);
extern "C" void Window_AddPictureArray(void *, int, void *, int, int, void *);
extern "C" s32 lbl_1_data_157040[];
extern "C" u32 lbl_1_data_157050[];
/* Shows picks already made in the current draft round. */
void DraftMenu_FillCurrentRound(void * self_) {
    u8 * self = (u8 *)self_;
    s32 total = Draft_GetPickInRound(Draft_GetBoard(Draft_Get()));
    s32 i;

    if (Draft_GetRound(Draft_GetBoard(Draft_Get())) == 0) {
        for (i = 0; i < total; i++) {
            u16 id = Draft_GetPick(Draft_GetBoard(Draft_Get()), i);
            DraftBoard_ShowPick(*(void **)(self + 0x2BF4), i, id != 0 ? PlayerTable_GetById(id) : 0);
        }
        (*(A6473A4 **)(self + 0x2BF8))->v2(0);
        self[0x2BB4] = 0;
    } else {
        for (i = 0; i < *(s32 *)(self + 0x2BB0); i++) {
            u16 id = Draft_GetPick(Draft_GetBoard(Draft_Get()), i);
            DraftBoard_ShowPick(*(void **)(self + 0x2BF4), i, id != 0 ? PlayerTable_GetById(id) : 0);
        }
        for (i = 0; i < total; i++) {
            u16 id = Draft_GetPick(Draft_GetBoard(Draft_Get()), i + 0x20);
            DraftBoard_ShowPick(*(void **)(self + 0x2BF8), i, id != 0 ? PlayerTable_GetById(id) : 0);
        }
        (*(A6473A4 **)(self + 0x2BF4))->v2(0);
        self[0x2BB4] = 1;
    }
    PassingPicture_SetPicture(*(void **)(self + 0x2C00), *(void **)(self + 0x2C04), 40.0f);
    if (Draft_HasNotStarted(Draft_GetBoard(Draft_Get())) != 0) {
        DraftMenu_SetStep(self, 0);
        Window_AddPictureArray(*(void **)(self + 0x2C04), 0x369, ((u8 *)lbl_1_data_157040), 2, 0x369, lbl_1_data_157050);
    } else if (total >= *(s32 *)(self + 0x2BB0)) {
        DraftMenu_SetStep(self, 3);
        DraftMenu_SetBoardPromptsPressed(self, 0);
    } else {
        DraftMenu_SetStep(self, 1);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Opens the draft roster summary. */
extern "C" void *DraftRosterSummaryMenu_New(void *arg0) {
    void *p = Memory_New(0x2C60);
    if (p != 0) {
        p = DraftRosterSummaryMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

s32 lbl_1_data_157038[2] = { 0x400003B0, 0 };
s32 lbl_1_data_157040[2] = { 0x4000041C, 0x400004AC };
u32 lbl_1_data_157048[2] = { 0x4000041c, 0x40000464 };
u32 lbl_1_data_157050[2] = { 0x40000084, 0x40000080 };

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
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void SeasonScreen_BuildSceneHelp(void);
extern "C" void SeasonScreen_FinishPictureBuild(void);
extern "C" void SeasonScreen_HasSceneHelpMode(void);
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
extern "C" void fn_1_230DD0(void);
extern "C" void fn_1_34748(void);
extern "C" void SeasonScreen_GetSceneHelpMode(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
void *lbl_1_data_157058[60] = {
    0, 0, (void *)DraftMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)DraftMenu_AreFilesReady, (void *)DraftMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)DraftMenu_Build, (void *)Screen_UpdateEnter,
    (void *)DraftMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)DraftMenu_StartEnter, (void *)fn_1_14344, (void *)DraftMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)DraftMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
