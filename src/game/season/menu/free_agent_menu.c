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
struct Ptmf655A20 {
    u8 pad[0x2B98];
    void (Ptmf655A20::*pmf)();
};
extern "C" void Screen_Update(void *);
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
struct Del68105CA { virtual void va(); virtual void vb(); virtual void vc(); virtual void vd(); virtual ~Del68105CA(); };
struct Ptr68105CA { Del68105CA *p; inline ~Ptr68105CA() { if (p != 0) delete p; } };
struct Ptr68105CB { VObjDel44E4D4 *p; inline ~Ptr68105CB() { if (p != 0) delete p; } };
#pragma cplusplus reset
typedef struct Unk435214 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk435214;
typedef struct Unk435214Tbl {
    Unk435214 e[2];
} Unk435214Tbl;

extern void *Player_GetTeam(void *);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsDataPressed(s32);
extern s32 PlayerCard_ShowById(void *, u16);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
extern void SearchSession_SetMode(void *, int);
extern void SeasonTradeState_Open(void);
extern u32 PlayerTable_GetMainPosition(u16);
extern s32 Finance_CalcPayroll(void);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern s32 Input_IsCancelPressed(s32);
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
extern void *const lbl_1_rodata_3FE68[];
void FreeAgentMenu_InstallStepMethod(void *__restrict, void *__restrict);
s32 Contract_GetSalary(u32);
extern void FreeAgentMenu_CopySavedOfferRows(void *, void *);
extern void FreeAgentMenu_RefreshTotals(void *);
extern void RosterRow_Copy(void *, void *);
extern void Menu_SetButtonDisabled(void *, int);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void *Screen_GetTransitions(void *);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
extern void *WinterFreeAgents_Get(void);
extern void RosterRowList_Destroy(void *, s32);
extern void *Season_GetCalendar(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj64C {
    virtual ~VObj64C();
    virtual void vf0C();
    virtual void vf10(int);
};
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
extern s32 lbl_1_data_157F6C;
extern s32 lbl_1_data_157F68;
extern void FreeAgentMenu_BuildSigningControls(void *);
extern void FreeAgentMenu_BuildRosterTabs(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);
extern u8 *SeasonTradeState_GetSearch(void);
extern u16 PlayerSearch_GetChosenPlayer(u8 *);

extern void SeasonScreen_UpdateSceneAudio(void *);
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct V6813 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Obj6813 {
    char pad0[0xE0]; V6813 *m0E0; V6813 *m0E4; s32 m0E8; s32 m0EC; u8 m0F0;
    void fn681398();
};
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void *Season_GetUserTeam(void);
void *SeasonTradeState_Get(void);
s32 YesNoWindow_IsWaiting(s32);
s32 YesNoWindow_ReadAnswer(s32);
void CursorFrame_SetStill(s32, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void fn_1_4C488(s32, s32);
extern s32 CandidateList_GetSelectedIndex(void *);
extern void CandidateList_SetCursorStill();
extern void *PlayerTable_GetById(u32);
extern u8 PackedPlayer_GetMainPosition(void);
extern void OfferDialog_ShowPlayer(void *, void *);
extern s32 Roster_GetTeamSize(void *, s32);
extern void Trade_SwapPlayers(void *, void *, u16, s32, u16, s32);
extern void *Roster_GetManager(void);
extern s32 Roster_FindPlayer(void *, u32);
extern void SlideGroup_Update(void *);
extern s32 SlideGroup_IsOver(void *);

extern s32 Finance_GetMoney(void);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void *SeasonOptionsMenu_Create(void*);
extern void *Season_GetCalendar(void);
extern void Screen_Update(void *);
typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;
extern void Menu_SetButtonDisabled(void *, int);
#pragma cplusplus on
static inline void fn_1_65DC3C_vf10(VObj65D *o, int v) { o->vf10(v); }
#pragma cplusplus reset
void *Screen_GetLayer(void *, int);
#pragma cplusplus on
struct VObj64CD50 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual s32 vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual s32 vf74();
};
#pragma cplusplus reset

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

extern "C" void YesNoWindow_Open(void *, s32, s32);

extern "C" void SlideGroup_Reset(void);
#pragma dont_inline on
#pragma cplusplus  on
extern "C" void SlideGroup_Add(void *, void *);

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
extern "C" void YesNoWindow_SetText(s32, void *, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma peephole off

#pragma peephole reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma optimization_level 0

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
struct Obj64A8B8 {
    char pad0[0x2BE8]; s32 m2BE8;
};
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus on
struct Rect64B87C { f32 v[4]; };
extern "C" Rect64B87C Pane_CalcTreeLocalRect(void *);
extern "C" f32 Math_GetRectHeight(const Rect64B87C &);
extern "C" f32 Math_GetRectWidth(const Rect64B87C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus reset

s32 Input_IsDeletePressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

extern void RosterEventReviewMenu_BuildReviewControls(void *);
extern void RosterEventReviewMenu_SetStep(void *, s32);
extern u32 lbl_1_data_157DB0[];
extern void RosterEventReviewMenu_SetListFocus(void *, s32);
extern void RosterEventReviewMenu_FillEventRows(void *, void *);
extern void *TabbedRowList_GetCursor(void *);
extern void *SeasonTeamPicker_GetTeam(void *);
extern s32 TeamPicker_IsMoving(void *);
extern void TeamPicker_SetInactive(void *, s32);

extern void RosterRowList_Create(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern const s32 lbl_1_rodata_3FE20[];

/* Loads the resources for viewing roster events. */
void RosterEventReviewMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FE20), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Creates the roster event review display and starts its controls. */
void RosterEventReviewMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x944, lbl_1_data_157DB0[0]);
    RosterEventReviewMenu_BuildReviewControls(arg0);
    RosterEventReviewMenu_SetStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the review and runs its active input step. */
extern "C" void RosterEventReviewMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void *lbl_1_rodata_3FE30[];
void RosterEventReviewMenu_InstallStepMethod(void *arg0, Unk435214 arg1);
#pragma dont_inline on
/* Selects the current step of the roster event review. */
void RosterEventReviewMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    *(s32 *)((u8 *)arg0 + 0x2BA4) = arg1;
    tbl = *(Unk435214Tbl *)((u8 *)lbl_1_rodata_3FE30);
    RosterEventReviewMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the next roster event review behavior. */
void RosterEventReviewMenu_InstallStepMethod(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict src = &arg1;
    Unk435214 *__restrict dst = (Unk435214 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

#pragma cplusplus on
extern "C" s32 TeamPicker_HandleInput(void *);
/* Lets the player review entries, open cards or continue to the travel display. */
extern "C" void RosterEventReviewMenu_HandleReviewInput(u8 *arg0) {
    s32 k;
    if ((*(VObj64CD50 **)(arg0 + 0x10000 - 0x32B0))->vf3C() == 0) {
        if (TeamPicker_HandleInput(*(void **)(arg0 + 0x10000 - 0x32B8)) != 0) {
            RosterEventReviewMenu_SetListFocus(arg0, 1);
            RosterEventReviewMenu_SetStep(arg0, 1);
        } else if ((*(VObj64CD50 **)(arg0 + 0x10000 - 0x32B0))->vf38() != 0) {
            if (Input_IsDataPressed(0) != 0) {
                k = (*(VObj64CD50 **)(arg0 + 0x10000 - 0x32B0))->vf74();
                PlayerCard_ShowById(arg0, k);
            } else if (Input_IsHelpPressed() != 0) {
                SeasonScreen_OpenHelpOverlay(arg0);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            ((VObjC0 *)arg0)->vfC0((void *)0xEE, 0);
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(arg0);
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Refreshes the events when the team selector stops moving. */
void RosterEventReviewMenu_FinishTeamChange(u8 *arg0) {
    if (TeamPicker_IsMoving(*(void **)(arg0 + 0x10000 - 0x32B8)) == 0) {
        RosterEventReviewMenu_SetListFocus(arg0, 0);
        RosterEventReviewMenu_FillEventRows(arg0, SeasonTeamPicker_GetTeam(*(void **)(arg0 + 0x10000 - 0x32B8)));
        RosterEventReviewMenu_SetStep(arg0, 0);
    }
}

extern s32 SeasonTeamPicker_MatchesTeam(void *, s32, s32);
extern void PlayerMoveList_AppendMove(void *, s32, s32);
extern void ScrollList_SetCount(void *, s32, s32);
s32 RosterRowList_GetCount(int *);
void RosterRowList_GetRow(void *);
/* Switches between the event list and team selection controls. */
void RosterEventReviewMenu_SetListFocus(void *self, s32 arg1) {
    u8 *arg0 = (u8 *)self;
    CursorFrame_SetStill((s32)TabbedRowList_GetCursor(*(void **)(arg0 + 0x10000 - 0x32B0)), arg1);
    CursorFrame_SetStill(*(s32 *)(arg0 + 0x10000 - 0x32AC), arg1);
    TeamPicker_SetInactive(*(void **)(arg0 + 0x10000 - 0x32B8), arg1);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Lists roster events for the selected club or group. */
extern "C" void RosterEventReviewMenu_FillEventRows(void *self, void *arg1) {
    u8 *arg0 = (u8 *)self;
    u16 kind;
    s32 hits;
    s32 i;
    const u8 *e;
    s32 n;
    s32 id;

    ((VObjC0 *)*(void **)(arg0 + 0x10000 - 0x32B0))->vf70();
    hits = 0;
    n = ((s32 (*)(void *))RosterRowList_GetCount)(arg0 + 0x2BA8);
    for (i = 0; i < n; i++) {
        e = ((u8 *(*)(void *, s32))RosterRowList_GetRow)(arg0 + 0x2BA8, i);
        id = *(const s32 *)(e + 0x14);
        kind = *(const u16 *)(e + 0xC);
        if (SeasonTeamPicker_MatchesTeam(*(void **)(arg0 + 0x10000 - 0x32B8), (s32)arg1, id) != 0) {
            PlayerMoveList_AppendMove(*(void **)(arg0 + 0x10000 - 0x32B0), kind, id);
            hits++;
        }
    }
    ScrollList_SetCount(*(void **)(arg0 + 0x10000 - 0x32B0), hits != 0 ? hits : 1, -1);
}
#pragma cplusplus reset

int RosterRowList_CountRows(int *);
s32 RosterRowList_GetCount(int *arg0) {
    return RosterRowList_CountRows(arg0);
}

extern void RosterRowList_Get(void *);
void RosterRowList_GetRow(void *arg0) {
    RosterRowList_Get(arg0);
}
#pragma opt_propagation off
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B64CD78;
class V64CD78 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void f28(void *); };
typedef struct { u8 pad[0xCD48]; void *x32b8; void *x32b4; V64CD78 *x32b0; void *x32ac; } S64CD78;
extern "C" void *SeasonButton_New(void *, s32);
extern "C" V64CD78 *PlayerMoveList_New(void *, void *);
extern "C" void *CursorFrame_New(void *, s32);
extern "C" void TabbedScrollList_InitHeader(void *, void *, void *, void *, s32, s32, s32);
extern "C" void *SeasonTeamPicker_New(void *, void *, s32);
extern "C" void TeamPicker_SetPos(void *, void *);
extern "C" void SeasonTeamPicker_AddTeamsAndGroups(void *);
#pragma dont_inline off
#pragma inline_depth(8)
static inline void put64CD78(S64CD78 *self, B64CD78 *b3, u32 m) {
    B64CD78 b4;
    SeasonLayout_GetPicturePosition(&b4, 0x944, m);
    TabbedScrollList_InitHeader(self->x32b0, self->x32ac, &b4, b3, 1, 0, 0);
}
static inline void set64CD78(S64CD78 *self, u32 m) {
    B64CD78 b5;
    SeasonLayout_GetPicturePosition(&b5, 0x944, m);
    TeamPicker_SetPos(self->x32b8, &b5);
}
/* Creates the roster event list, team picker and selection frame. */
extern "C" void RosterEventReviewMenu_BuildReviewControls(void *self_) {
    u32 *t = lbl_1_data_157DB0;
    S64CD78 *self = (S64CD78 *)self_;
    B64CD78 b3, b1, b2;
    self->x32b4 = SeasonButton_New(Screen_GetLayer(self, 0xc), 0);
    Pane_SetRoot(self->x32b4, 0);
    SeasonLayout_GetPicturePosition(&b1, 0x944, t[1]);
    Pane_SetPos(self->x32b4, &b1);
    self->x32b0 = PlayerMoveList_New(self, Screen_GetLayer(self, 9));
    SeasonLayout_GetPicturePosition(&b2, 0x944, t[3]);
    self->x32b0->f28(&b2);
    Math_ClearVec4(&b3);
    self->x32ac = CursorFrame_New(Screen_GetLayer(self, 0xd), 0);
    Pane_SetRoot(self->x32ac, 0);
    CursorFrame_SetSize(self->x32ac, Math_GetRectWidth(Pane_CalcTreeLocalRect(self->x32b4)), Math_GetRectHeight(Pane_CalcTreeLocalRect(self->x32b4)));
    put64CD78(self, &b3, t[1]);
    self->x32b8 = SeasonTeamPicker_New(self, Screen_GetLayer(self, 9), 0xf);
    set64CD78(self, t[2]);
    SeasonTeamPicker_AddTeamsAndGroups(self->x32b8);
    RosterEventReviewMenu_FillEventRows(self, Season_GetUserTeam());
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset

int RosterRowList_CountRows(int* arg0) { return arg0[1]; }

extern void *FreeAgentMenu_Create(void *);
/* Opens the free agent signings screen. */
void *FreeAgentMenu_New(void *arg0) {
    void *p = Memory_New(0x20620);
    if (p != 0) {
        p = FreeAgentMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

/* Prepares the free agent signing screen. */
void *FreeAgentMenu_Create(void *arg0) {
    extern void *lbl_1_data_157FC0[];
    extern void SeasonScreen_Create(void *);
    extern void RosterRow_Create(void *);
    extern void RosterRowList_Create(void *);
    typedef struct {
        char unk0[0x4C];
    } Item;
    typedef struct {
        void *vtable;
        char pad4[0x2B94];
        Item a[500];
        char padC008[0xC];
        s32 step;
        u8 unkC018;
        u8 unkC019;
        s32 unkC01C;
        char padC020[0xFA4];
        Item b[500];
        char rowList[0xA1A0];
        char unk205D4[0x18];
        char unk205EC[0xC];
        s32 unk205F8[4];
        char offerDialogs[8];
        s32 unk20610[4];
    } Obj;
    Item *p;
    Item *q;
    Obj *obj = (Obj *)arg0;
    SeasonScreen_Create(obj);
    obj->vtable = ((char *)lbl_1_data_157FC0);
    p = obj->a;
    do {
        RosterRow_Create(p);
        p++;
    } while (p < &obj->a[500]);
    obj->step = -1;
    obj->unkC018 = 0;
    obj->unkC019 = 0;
    obj->unkC01C = 0;
    q = obj->b;
    do {
        RosterRow_Create(q);
        q++;
    } while (q < &obj->b[500]);
    RosterRowList_Create(obj->rowList);
    obj->unk205F8[0] = 0;
    obj->unk205F8[1] = 0;
    obj->unk205F8[2] = 0;
    obj->unk205F8[3] = 0;
    obj->unk20610[0] = 0;
    obj->unk20610[1] = 0;
    obj->unk20610[2] = 0;
    obj->unk20610[3] = 0;
    memset(obj->unk205D4, 0, 0x18);
    memset(obj->unk205EC, 0, 0xC);
    memset(obj->offerDialogs, 0, 8);
    return obj;
}

/* Cleans up the free agent list when closing the screen. */
void *FreeAgentMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        RosterRowList_Destroy((u8 *)arg0 + 0x16434, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline on
#pragma cplusplus  on
class A64D120 {
public:
    virtual ~A64D120();
};
typedef struct S64D120 {
    u8 pad[0x205D4];
    A64D120 *a[6];
    A64D120 *b[3];
    A64D120 *c;
    A64D120 *d;
    A64D120 *e;
    u8 pad2[0xC];
    A64D120 *h;
    A64D120 *f;
    A64D120 *g;
} S64D120;
/* Clears the controls and pictures from the free agent signings screen. */
extern "C" void FreeAgentMenu_Release(S64D120 *self) {
    s32 i;

    ((s32 (*)(s32))fn_1_E4D1C)((s32)(self));
    for (i = 0; i < 6; i++) {
        if (self->a[i] != 0) {
            delete self->a[i];
            self->a[i] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (self->b[i] != 0) {
            delete self->b[i];
            self->b[i] = 0;
        }
    }
    if (self->c != 0) {
        delete self->c;
        self->c = 0;
    }
    if (self->d != 0) {
        delete self->d;
        self->d = 0;
    }
    if (self->e != 0) {
        delete self->e;
        self->e = 0;
    }
    if (self->f != 0) {
        delete self->f;
        self->f = 0;
    }
    if (self->g != 0) {
        delete self->g;
        self->g = 0;
    }
    if (self->h != 0) {
        delete self->h;
        self->h = 0;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Starts entering the signing screen with the cursor hidden. */
void FreeAgentMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (*(struct VObj64C **)(arg0 + 0x20614))->vf10(0);
}

void FreeAgentMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    if (PlayerSearch_GetChosenPlayer(SeasonTradeState_GetSearch()) == 0) {
        (*(struct VObj64C **)(arg0 + 0x20614))->vf10(1);
    }
}

u16 PlayerSearch_GetChosenPlayer(u8 *arg0) {
    return *(u16 *)(arg0 + 0xAF0);
}

/* Starts the signing screen’s exit and hides the selection frame. */
void FreeAgentMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(struct VObj64C **)(arg0 + 0x20614))->vf10(0);
}

extern const s32 lbl_1_rodata_3FE48[];
/* Loads the resources for the free agent signings screen. */
void FreeAgentMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3FE48), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Sets up the free agent signings screen. */
void FreeAgentMenu_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    u32 v;
    SeasonScreen_Build(arg0);
    SeasonLayout_GetPicturePosition(pos, 0x2A0, lbl_1_data_157F6C);
    v = lbl_1_data_157F68;
    Screen_AddTitleAt(arg0, pos[0], pos[1], 0x2A0, v);
    FreeAgentMenu_BuildSigningControls(arg0);
    FreeAgentMenu_BuildRosterTabs(arg0);
}

#pragma cplusplus on
struct Ptmf64D4E8 {
    char pad[0xC008];
    void (Ptmf64D4E8::*pmf)();
};
/* Updates the free agent signings screen as it runs. */
extern "C" void FreeAgentMenu_Update(Ptmf64D4E8 *self) {
    Screen_Update(self);
    (self->*(self->pmf))();
}
#pragma cplusplus reset

#pragma dont_inline on
u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *);
extern void MessageWindow_SetText(void *, void *, s32);
extern void MessageWindow_Open(void *, s32, s32);
#pragma optimize_for_size on
/* Selects the current signing screen step. */
void FreeAgentMenu_SetStep(u8 *self, s32 idx) {
    Unk556F1C_Table tbl;
    Unk556F1C_Entry sel;
    *(s32 *)(self + 0xC014) = idx;
    tbl = (*(Unk556F1C_Table *)lbl_1_rodata_3FE68);
    sel = tbl.e[*(s32 *)(self + 0xC014)];
    FreeAgentMenu_InstallStepMethod(self, &sel);
}
#pragma optimize_for_size reset
#pragma dont_inline reset

/* Installs the active signing screen behavior. */
void FreeAgentMenu_InstallStepMethod(void *__restrict self, void *__restrict src) {
    s32 *d = (s32 *)((u8 *)self + 0xC008);
    d[0] = ((s32 *)src)[0];
    d[1] = ((s32 *)src)[1];
    d[2] = ((s32 *)src)[2];
}
#pragma cplusplus on
extern "C" void FreeAgentMenu_SetSessionRowCount(u8 *arg0, s32 arg1);
extern "C" void FreeAgentMenu_SaveOriginalRosterRows(void *self, void *src);
extern "C" void FreeAgentMenu_RestoreSavedOfferRows(u8 *arg0);
extern "C" s32 Menu_IsButtonDisabled(...);
extern "C" void FreeAgentMenu_FinishSigning(u8 *arg0, s32 arg1);
extern "C" s32 TabbedScrollList_GetHeaderIndex(...);
extern "C" void FreeAgentMenu_MarkSigningCandidate(u8 *arg0);
extern "C" void FreeAgentMenu_OpenPlayerOfferPanel(void *self);
extern "C" s32 PlayerSearch_GetMode(void);
extern "C" s32 CandidateList_GetTabCount(void *);
extern "C" s32 RosterPanel_ShowNextPage(...);
extern "C" s32 CandidateList_PrevTab(...);
extern "C" s32 Input_IsPreviousTabPressed(...);
extern "C" s32 CandidateList_NextTab(...);
extern "C" s32 Input_IsNextTabPressed(...);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *self);
class V64D5CC { public: virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual s32 m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual s32 m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual s32 m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30(); virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(s32, s32); };
/* Lets the player browse free agents, open their cards and choose a player to sign. */
extern "C" void FreeAgentMenu_HandleSigningInput(u8 *self) {
    s32 r = (*(V64D5CC **)(self + 0x2061c))->m17();
    if (r == 4 || r == 2) {
        self[0xc01a] = 1;
        FreeAgentMenu_ShowHighlightedPlayer(self);
    } else if (r == 1) {
        self[0xc01a] = 0;
        FreeAgentMenu_ShowHighlightedPlayer(self);
    } else if ((*(V64D5CC **)(self + 0x2061c))->m23() == 0) {
        if (((s32 (*)(s32))Input_IsNextTabPressed)(0) != 0) {
            ((void (*)(void *))CandidateList_NextTab)(*(void **)(self + 0x2061c));
            FreeAgentMenu_ShowHighlightedPlayer(self);
        } else if (((s32 (*)(s32))Input_IsPreviousTabPressed)(0) != 0) {
            ((void (*)(void *))CandidateList_PrevTab)(*(void **)(self + 0x2061c));
            FreeAgentMenu_ShowHighlightedPlayer(self);
        } else if (Input_IsDeletePressed(0) != 0) {
            ((void (*)(void *))RosterPanel_ShowNextPage)(*(void **)(self + 0x20600));
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsHelpPressed() != 0) {
            SeasonScreen_OpenHelpOverlay(self);
        } else if ((*(V64D5CC **)(self + 0x2061c))->m12() != 0) {
            if (CandidateList_GetTabCount(*(void **)(self + 0x2061c)) != 0) {
                if (Input_IsAcceptPressed(0) != 0) {
                    if (((s32 (*)(void *))PlayerSearch_GetMode)(SeasonTradeState_GetSearch()) == 2) {
                        FreeAgentMenu_OpenPlayerOfferPanel(self);
                        Sound_PlayEffect(Engine_GetSound(), 0x100e);
                    } else {
                        FreeAgentMenu_MarkSigningCandidate(self);
                        Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    }
                } else if (Input_IsDataPressed(0) != 0) {
                    u8 *p = FreeAgentMenu_FindHighlightedOfferRow(self);
                    if (p != 0) {
                        PlayerCard_ShowById(self, *(u16 *)(p + 0xc));
                    }
                }
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 x = ((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(*(void **)(self + 0x2061c));
            if (x == 0) {
                FreeAgentMenu_FinishSigning(self, 1);
            } else if (x == 1) {
                if (((s32 (*)(void *))Menu_IsButtonDisabled)(*(void **)(self + 0x205f0)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    FreeAgentMenu_RestoreSavedOfferRows(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1002);
                }
            } else if (x == 2) {
                if (((s32 (*)(void *))Menu_IsButtonDisabled)(*(void **)(self + 0x205f4)) != 0) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                } else {
                    FreeAgentMenu_SaveOriginalRosterRows(SeasonTradeState_Get(), self + 0x2b98);
                    FreeAgentMenu_SetSessionRowCount((u8 *)SeasonTradeState_Get(), *(s32 *)(self + 0xc020));
                    ((V64D5CC *)self)->m46(0x129, 0);
                    Screen_SetState(self, 7);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (((s32 (*)(void *))TabbedScrollList_GetHeaderIndex)(*(void **)(self + 0x2061c)) == 0) {
                FreeAgentMenu_FinishSigning(self, 0);
            }
        }
    }
}
#pragma cplusplus reset

/* Saves the original free agent rows for comparison. */
void FreeAgentMenu_SaveOriginalRosterRows(void *self, void *src) {
    memcpy((u8 *)self + 0xBCC, src, 0x9470);
}

/* Stores how many free agents are in the signing list. */
void FreeAgentMenu_SetSessionRowCount(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x134B0) = arg1;
}

extern s32 RosterRowList_GetCount();
extern s32 Window_IsMoving();
extern void FreeAgentMenu_SetStep();
/* Restores list input after the signing message stops moving. */
void FreeAgentMenu_FinishSigningMessage(u8 *arg0) {
    if (Window_IsMoving(*(void **)(arg0 + 0x20610)) == 0) {
        CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 0);
        FreeAgentMenu_SetStep(arg0, 0);
    }
}

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(s32);
extern "C" s32 YesNoWindow_ReadAnswer(s32);
extern "C" void CursorFrame_SetStill(s32, s32);
extern "C" void fn_1_81B80(void *);
extern "C" void fn_1_81B84(void *, void *);
extern "C" void RosterRowList_CursorEnd(void *result, void *vec);
extern "C" void RosterRowList_CursorBegin(void *result, u32 vec);
extern "C" void *WinterFreeAgents_Get(void);
extern "C" void WinterFreeAgents_AnswerOffers(void *);
extern "C" void FreeAgentMarket_LoadRows(void *, void *, void *);
extern "C" void SeasonTradeState_Close(void);
extern "C" void Screen_SetState(void *, int);
/* Confirms the staged offseason offers and continues to the next screen. */
extern "C" void FreeAgentMenu_ConfirmOffseasonOffers(u8 *arg0) {
    s32 i;
    s32 begin[2];
    s32 end[2];
    if (YesNoWindow_IsWaiting(*(s32 *)(arg0 + 0x20618)) == 0) {
        if (YesNoWindow_ReadAnswer(*(s32 *)(arg0 + 0x20618)) != 0) {
            fn_1_81B80(arg0 + 0x16434);
            for (i = 0; i < *(s32 *)(arg0 + 0x10000 - 0x3FE0); i++) {
                *(s32 *)(arg0 + i * 0x4C + 0x2BAC) = 0x2C;
                fn_1_81B84(arg0 + 0x16434, arg0 + 0x2B98 + i * 0x4C);
            }
            RosterRowList_CursorEnd(end, arg0 + 0x16434);
            RosterRowList_CursorBegin(begin, (u32)(arg0 + 0x16434));
            FreeAgentMarket_LoadRows(WinterFreeAgents_Get(), begin, end);
            WinterFreeAgents_AnswerOffers(WinterFreeAgents_Get());
            SeasonTradeState_Close();
            ((struct VObjC0 *)arg0)->vfC0((void *)0xED, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(*(s32 *)(arg0 + 0x20614), 0);
            FreeAgentMenu_SetStep(arg0, 0);
        }
    }
}
#pragma cplusplus reset

extern struct VObj64C *OfferDialog_GetRoot(void *);
extern void SlideGroup_Reset(void);
extern void SlideGroup_Add(void *, void *);
extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
void RosterRowList_CursorSet(void *arg0, s32 arg1, s32 arg2);
void RosterRowList_CursorBegin(void *arg0, u32 arg1) {
    RosterRowList_CursorSet(arg0, 0, arg1);
}

void RosterRowList_CursorSet(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
}

#pragma dont_inline on
void RosterRowList_CursorEnd(void *arg0, void *arg1) {
    RosterRowList_CursorSet(arg0, RosterRowList_GetCount(arg1), (s32)arg1);
}

/* Slides the offer panel into or out of the signing screen. */
void FreeAgentMenu_StartContractPanelSlide(u8 *arg0) {
    s32 mode = 1;
    if (arg0[0x10000 - 0x3FE7] != 0) {
        mode = 2;
    }
    Screen_GetTransitions(arg0);
    SlideGroup_Reset();
    SlideGroup_Add(Screen_GetTransitions(arg0), OfferDialog_GetRoot(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    FreeAgentMenu_SetStep(arg0, 4);
    OfferDialog_GetRoot(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]])->vf10(1);
}

extern void OfferDialog_StartInput(void *);
extern void FreeAgentMenu_SetStep(u8 *, s32);
typedef struct { u8 unk0[0x4C]; } Entry64DCA0;
typedef struct { u8 pad0[0x2B98]; Entry64DCA0 entries[1]; } Menu64DCA0;
/* Returns input to the correct part of the screen when the offer panel stops. */
void FreeAgentMenu_FinishContractPanelSlide(u8 *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0)) != 0) {
        if (arg0[0x10000 - 0x3FE7] != 0) {
            OfferDialog_GetRoot(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]])->vf10(0);
            CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 0);
            arg0[0x10000 - 0x3FE7] = 0;
            FreeAgentMenu_SetStep(arg0, 0);
        } else {
            OfferDialog_StartInput(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
            arg0[0x10000 - 0x3FE7] = 1;
            FreeAgentMenu_SetStep(arg0, 5);
        }
    }
}

extern s32 OfferDialog_GetChoice(void *);
extern s32 OfferDialog_GetSalary(void *);
extern s32 OfferDialog_GetYears(void *);
extern void RosterRow_SetOfferingTeam(u8 *, void *, s32);
extern void CandidateList_SetSelectedChecked(void *, s32);
extern void FreeAgentMenu_RefreshResetButton(u8 *);
extern void FreeAgentMenu_ShowHighlightedPlayer(u8 *);
/* Records the offer panel response on the highlighted player. */
void FreeAgentMenu_ApplyOfferChoice(u8 *arg0) {
    s32 i = CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2061C));
    s32 result = OfferDialog_GetChoice(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
    u8 *ent = (u8 *)&((Menu64DCA0 *)arg0)->entries[i];

    if (result == 2) {
        *(s32 *)(ent + 4) = OfferDialog_GetSalary(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
        *(s32 *)(ent + 8) = OfferDialog_GetYears(((void **)(arg0 + 0x20608))[arg0[0x10000 - 0x3FE8]]);
        RosterRow_SetOfferingTeam(ent, Season_GetUserTeam(), 1);
        CandidateList_SetSelectedChecked(*(void **)(arg0 + 0x2061C), 1);
    } else if (result == 3) {
        RosterRow_SetOfferingTeam(ent, Season_GetUserTeam(), 0);
        CandidateList_SetSelectedChecked(*(void **)(arg0 + 0x2061C), 0);
    }
    if (result != 0) {
        FreeAgentMenu_RefreshResetButton(arg0);
        FreeAgentMenu_ShowHighlightedPlayer(arg0);
        FreeAgentMenu_SetStep(arg0, 3);
    }
}

extern s32 PlayerSearch_GetMode(void);
extern void FreeAgentMenu_ApplyInSeasonSignings(void *);
extern void SeasonTradeState_Close(void);
extern void YesNoWindow_Open(void *, s32, s32);
void FreeAgentMenu_FinishSigning(u8 *arg0, s32 arg1) {
    SeasonTradeState_GetSearch();
    if (PlayerSearch_GetMode() == 2) {
        CursorFrame_SetStill(*(s32 *)(arg0 + 0x20614), 1);
        YesNoWindow_Open(*(void **)(arg0 + 0x20618), 1, 1);
        FreeAgentMenu_SetStep(arg0, 1);
    } else {
        if (arg1 != 0) {
            FreeAgentMenu_ApplyInSeasonSignings(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
        SeasonTradeState_GetSearch();
        if (PlayerSearch_GetMode() == 3) {
            SeasonTradeState_Close();
        }
        ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
}

/* Opens the offer form appropriate to a batter or pitcher. */
void FreeAgentMenu_OpenPlayerOfferPanel(void *self) {
    u8 *ent;
    u8 *arg0 = (u8 *)self;
    u8 flag;
    ent = arg0 + 0x2B98 + CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2061C)) * 0x4C;
    PlayerTable_GetById(((u16 *)ent)[6]);
    flag = (PackedPlayer_GetMainPosition() != 1);
    *(u8 *)(arg0 + 0x10000 - 0x3FE8) = flag;
    OfferDialog_ShowPlayer(((void **)(arg0 + 0x20608))[flag], ent);
    FreeAgentMenu_SetStep(arg0, 3);
    CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 1);
}

/* Marks a signing candidate if the club has roster space. */
void FreeAgentMenu_MarkSigningCandidate(u8 *arg0) {
    void *p = Season_GetUserTeam();
    s32 i = Roster_GetTeamSize(p, 0x2C);
    u8 *q = arg0;
    s32 n = *(s32 *)(arg0 + 0x10000 - 0x3FE0);
    s32 k;
    for (k = 0; k < n; k++) {
        if (*(s32 *)(q + 0x2BAC) != 0x2C) {
            i++;
        }
        q += 0x4C;
    }
    if (i >= 0x2C) {
        void *r = Text_GetSeasonText(0x17, 1);
        MessageWindow_SetText(*(void **)(arg0 + 0x20610), r, 1);
        MessageWindow_Open(*(void **)(arg0 + 0x20610), 1, 1);
        FreeAgentMenu_SetStep(arg0, 2);
        CandidateList_SetCursorStill(*(void **)(arg0 + 0x2061C), 1);
    } else {
        u8 *e = FreeAgentMenu_FindHighlightedOfferRow(arg0);
        if (e != 0) {
            *(s32 *)(e + 0x14) = 0;
        }
        FreeAgentMenu_RefreshTotals(arg0);
        FreeAgentMenu_SetStep(arg0, 0);
    }
}

/* Moves each marked free agent onto the user’s roster. */
void FreeAgentMenu_ApplyInSeasonSignings(void *self) {
    u8 *base;
    u16 x;
    void *p;
    s32 i;
    u16 id;
    u8 *arg0 = (u8 *)self;
    p = Season_GetUserTeam();
    base = arg0 + 0x10000;
    for (i = 0; i < *(s32 *)(base - 0x3FE0); i++) {
        if (*(s32 *)(arg0 + 0x2BAC) != 0x2C) {
            id = Roster_FindPlayer((void *)0x20, *(u16 *)(arg0 + 0x2BA4));
            x = Roster_GetTeamSize(p, 0x2C);
            Trade_SwapPlayers(Roster_GetManager(), p, x, 0x20, id, 0);
        }
        arg0 += 0x4C;
    }
}
#pragma dont_inline on
#pragma cplusplus  on
class A64E0DC {
public:
    virtual void v0();
    virtual void v1();
    virtual s32 v2(void *p);
};
class B64E0DC {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59(u16 a);
    virtual void v60();
    virtual void v61(s32 a, s32 b, void *c);
};
extern "C" void *PlayerTable_GetById(u32);
extern "C" A64E0DC *Season_GetMode(void);
extern "C" void PlayerCard_SetFilled(void *, s32);
extern "C" void SeasonPlayerCard_ShowById(void *, u16);
extern "C" void SeasonPlayerCard_SetFrameStill(void *, s32);
extern "C" s32 RosterRow_IsOfferingTeam(void *, void *);
extern "C" void *RosterRow_CountOfferingTeams(void *);
extern "C" void *Player_GetTeam(void *);
extern "C" void *Season_GetUserTeam(void);
extern "C" u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *self) {
    s32 i;

    if (self[0x10000 - 0x3FE6] != 0 || CandidateList_GetTabCount(*(void **)(self + 0x20000 + 0x61C)) == 0) {
        for (i = 0; i < 6; i++) {
            NumberText_SetSymbol(*(void **)(self + i * 4 + 0x20000 + 0x5D4), 12);
        }
        PlayerCard_SetFilled(*(void **)(self + 0x20000 + 0x604), 0);
        SeasonPlayerCard_SetFrameStill(*(void **)(self + 0x20000 + 0x604), 1);
    } else {
        u8 *e = FreeAgentMenu_FindHighlightedOfferRow(self);
        u16 id;
        void *p;

        if (e != 0) {
            id = *(u16 *)(e + 0xC);
            Player_GetTeam((void *)id);
            p = PlayerTable_GetById(id);
            NumberText_SetValue(*(void **)(self + 0x20000 + 0x5D4), Season_GetMode()->v2(p), 1, 0);
            ((B64E0DC *)self)->v59(id);
            if (RosterRow_IsOfferingTeam(e, Season_GetUserTeam()) != 0) {
                ((B64E0DC *)self)->v61(*(s32 *)(e + 4), *(s32 *)(e + 8), RosterRow_CountOfferingTeams(e));
            } else {
                ((B64E0DC *)self)->v61(-1, -1, RosterRow_CountOfferingTeams(e));
            }
            SeasonPlayerCard_ShowById(*(void **)(self + 0x20000 + 0x604), id);
            PlayerCard_SetFilled(*(void **)(self + 0x20000 + 0x604), 1);
            SeasonPlayerCard_SetFrameStill(*(void **)(self + 0x20000 + 0x604), 0);
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetSymbol(void *, s32);
void FreeAgentMenu_SetContractNumbers(void *, s32, s32);
void FreeAgentMenu_ShowContract(u8 *arg0) {
    s32 i = CandidateList_GetSelectedIndex(*(void **)(arg0 + 0x2061C));
    FreeAgentMenu_SetContractNumbers(arg0, *(s32 *)(arg0 + 0xC7F4 + i * 4), *(s32 *)(arg0 + 0xC024 + i * 4));
}

void FreeAgentMenu_SetContractNumbers(void *arg0, s32 arg1, s32 arg2) {
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205D8), arg1, 1, 0);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205DC), arg2, 1, 0);
}

void FreeAgentMenu_ShowOffer(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 == -1) {
        NumberText_SetSymbol(*(void **)((u8 *)arg0 + 0x205E0), 0xC);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205E0), arg1, 1, 0);
    }
    if (arg2 == -1) {
        NumberText_SetSymbol(*(void **)((u8 *)arg0 + 0x205E4), 0xC);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205E4), arg2, 1, 0);
    }
    if (arg3 == -1) {
        NumberText_SetSymbol(*(void **)((u8 *)arg0 + 0x205E8), 0xC);
    } else {
        NumberText_SetValue(*(void **)((u8 *)arg0 + 0x205E8), arg3, 1, 0);
    }
}

#pragma function_align 4
/* Enables reset when any staged offer differs from the saved selection. */
void FreeAgentMenu_RefreshResetButton(u8 *arg0) {
    s32 same = 1;
    s32 i;
    FreeAgentMenu_CopySavedOfferRows(SeasonTradeState_Get(), arg0 + 0x10000 - 0x303C);
    for (i = 0; i < *(s32 *)(arg0 + 0xC020); i++) {
        if (*(s32 *)(arg0 + i * 0x4C + 0xCFD8) != *(s32 *)(arg0 + i * 0x4C + 0x2BAC)
            || *(u32 *)(arg0 + i * 0x4C + 0xCFDC) != *(u32 *)(arg0 + i * 0x4C + 0x2BB0)) {
            same = 0;
        }
    }
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x205F0), same);
}
#pragma function_align reset
/* Copies the staged offer rows into the display’s working area. */
void FreeAgentMenu_CopySavedOfferRows(void *self, void *dst) {
    memcpy(dst, (u8 *)self + 0xA03C, 0x9470);
}

#pragma use_lmw_stmw on
/* Restores the saved free agent choices and refreshes totals. */
void FreeAgentMenu_RestoreSavedOfferRows(u8 *arg0) {
    u8 *q;
    u8 *p;
    s32 i;
    FreeAgentMenu_CopySavedOfferRows(SeasonTradeState_Get(), arg0 + 0x10000 - 0x303C);
    p = arg0 + 0x2B98;
    q = arg0 + 0x10000 - 0x303C;
    for (i = 0; i < *(s32 *)(arg0 + 0x10000 - 0x3FE0); i++) {
        RosterRow_Copy(p, q);
        q += 0x4C;
        p += 0x4C;
    }
    FreeAgentMenu_RefreshTotals(arg0);
    Menu_SetButtonDisabled(*(void **)(arg0 + 0x20000 + 0x5F0), 1);
}
#pragma use_lmw_stmw reset
extern u16 CandidateList_GetSelectedId(void *);
/* Finds the working record for the highlighted free agent. */
u8 *FreeAgentMenu_FindHighlightedOfferRow(u8 *arg0) {
    u16 id = CandidateList_GetSelectedId(*(void **)(arg0 + 0x2061C));
    s32 i;
    for (i = 0; i < *(s32 *)(arg0 + 0xC020); i++) {
        if (id == *(u16 *)(arg0 + i * 0x4C + 0x2BA4)) {
            return arg0 + i * 0x4C + 0x2B98;
        }
    }
    return 0;
}
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void CandidateList_Clear(void *);
extern "C" void *CandidateList_AddPlayer(void *, u16, s32);
extern "C" void *Season_GetUserTeam(void);
extern "C" void CandidateList_CheckRow(void *, s32, s32);
extern "C" void *CandidateList_UpdateRowCount(void *);
extern "C" s32 Roster_GetTeamSize(void *, s32);
extern "C" u16 fn_1_107A00(s32, s32, s32);
extern "C" u32 PlayerTable_GetMainPosition(u16);
extern "C" void RosterPanel_SetCellValue(void *, s32, s32, s32);
extern "C" s32 fn_1_6464F8(void *, u8);
extern "C" s32 Finance_CalcPayroll(void);
extern "C" void *Season_GetCalendar(void);
extern "C" void *Season_GetLastSeasonIndex(void *);
extern "C" s32 Finance_GetTaxLimit(void *);
extern "C" s32 Finance_GetMoney(void);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *self);
extern "C" void FreeAgentMenu_RefreshResetButton(u8 *arg0);
extern "C" void Menu_SetButtonDisabled(void *, int);
struct E64E5E8 { u8 pad0[0xC]; u16 id; u8 padE[6]; s32 kind; u8 pad18[0x4C - 0x18]; };
struct S64E5E8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual s32 count(s32 n, u16 *ids);
    u8 pad4[0x2B98 - 4];
    E64E5E8 list[1];
};
#define S8(off) (*(void **)((u8 *)self + off))
/* Works out again what the free agent screen says of the user's team: players by position, payroll and money. */
extern "C" void FreeAgentMenu_RefreshTotals(void *self_) {
#define self ((S64E5E8 *)self_)
    s32 n = 0;
    s32 m = 0;
    u16 ids[44];

    CandidateList_Clear(S8(0x2061C));
    for (s32 i = 0; i < *(s32 *)((u8 *)self + 0xC020); i++) {
        u16 id = self->list[i].id;
        if (self->list[i].kind != 0x2C) {
            ids[n] = id;
            n++;
        } else {
            if (RosterRow_IsOfferingTeam(&self->list[i], ((void *(*)(void *))Season_GetUserTeam)(CandidateList_AddPlayer(S8(0x2061C), id, 0x2C))) != 0) {
            CandidateList_CheckRow(S8(0x2061C), i, 1);
            }
            m++;
        }
    }
    {
        void *x;
        s32 j;
        s32 k;
        s32 c;
        s32 i2;
        s32 cnt;
        x = ((void *(*)(void *))Season_GetUserTeam)(CandidateList_UpdateRowCount(S8(0x2061C)));
        cnt = Roster_GetTeamSize(x, 0x2C);
        for (k = 0; k < 9; k++) {
            c = 0;
            for (j = 0; j < cnt; j++) {
                if ((u8)(k + 1) == (u8)PlayerTable_GetMainPosition(fn_1_107A00((s32)x, j, 0x2C))) {
                    c++;
                }
            }
            for (i2 = 0; i2 < n; i2++) {
                if ((u8)(k + 1) == (u8)PlayerTable_GetMainPosition(ids[i2])) {
                    c++;
                }
            }
            RosterPanel_SetCellValue(S8(0x20600), 0, k, c);
        }
        RosterPanel_SetCellValue(S8(0x20600), 0, 9, cnt + n);
    }
    {
        s32 k;
        for (k = 0; k < 9; k++) {
            RosterPanel_SetCellValue(S8(0x20600), 1, k, fn_1_6464F8(S8(0x2061C), k + 1));
        }
        RosterPanel_SetCellValue(S8(0x20600), 1, 9, m);
    }
    {
        s32 t = self->count(n, ids);
        RosterPanel_SetCellValue(S8(0x20600), 2, 0, t + Finance_CalcPayroll());
    }
    RosterPanel_SetCellValue(S8(0x20600), 2, 1, Finance_GetTaxLimit(Season_GetLastSeasonIndex(Season_GetCalendar())));
    RosterPanel_SetCellValue(S8(0x20600), 2, 2, Finance_GetMoney());
    FreeAgentMenu_ShowHighlightedPlayer((u8 *)self);
    FreeAgentMenu_RefreshResetButton((u8 *)self);
    {
        s32 c = *(s32 *)((u8 *)self + 0xC020);
        if (c != 0 && c != n) {
            Menu_SetButtonDisabled(S8(0x205F4), c == 0);
        }
    }
}
#undef S8
#undef self
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset

extern u16 Contract_GetNextSalary(u16);
/* Adds up the proposed salaries for a group of players. */
s32 FreeAgentMenu_SumNextSalaries(void *arg0, s32 n, u16 *ids) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        sum += Contract_GetNextSalary(ids[i]);
    }
    return sum;
}
#pragma cplusplus on
struct R64E { f32 x, y, z, w; } __attribute__((aligned(16)));
class A64E { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void setR(R64E *r); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void setW(f32 v); virtual void setH(f32 v); };
static u32 a64E[2] = {0x400003DC, 0x40000060};
u32 lbl_1_data_157F70[2] = {0x4000068C, 0x40000828};
u32 lbl_1_data_157F78[3] = {0x40000094, 0x40000098, 0x4000009C};
static u32 d64Ev[2] = {0x40000094, 0x40000098};
u32 lbl_1_data_157F90 = 0x40000070;
u32 lbl_1_data_157F94 = 0x40000068;
u32 lbl_1_data_157F98 = 0x40000064;
u32 lbl_1_data_157FA0[6] = {0x4000007C, 0x40000080, 0x40000084, 0x40000088, 0x4000008C, 0x40000090};
u32 lbl_1_data_157FB8 = 0x4000006C;
extern "C" {
void *Screen_CreatePanel(void *, s32); void *CandidateList_New(void *, void *, s32); void Window_AddTextArray(void *, void *, s32, s32, s32, s32);
void *RosterPanel_New(void *); void RosterPanel_SetMode(void *, s32); void *SeasonPlayerCard_New(void *, void *, s32, s32, s32); void *PlayerCard_GetNode(void *);
void *NumberText_Create(void *, s32, s32); void NumberText_SetAlign(void *, s32); void NumberText_SetColor(void *, s32); void *OfferDialog_New(void *, void *, s32, s32);
s32 Rect_GetWidth(void *); void *MessageWindow_New(void *, s32, s32);
}
#define O(off) (*(void **)(p + 0x20000 + (off)))
#define OI(off) (*(void **)(p + i * 4 + 0x20000 + (off)))
#define RECT(r, id) SeasonLayout_GetPicturePosition(&r, 0x2A0, id)
#define SEL(x) Pane_SetRoot(x, 0)
#define GET(n) Screen_GetLayer(self, n)
#pragma dont_inline on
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
extern "C" void SeasonSigningMenu_Build(void *arg0);
extern "C" void* SeasonSigningMenu_Destroy(void* arg0, int arg1);
extern "C" void SeasonSigningMenu_LoadFreeAgentRoster(u8 *arg0);
extern "C" s32 SeasonSigningMenu_SumCurrentSalaries(void *arg0, s32 n, u16 *ids);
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
extern "C" void FreeAgentMenu_LoadFreeAgentRoster(u8 *arg0);
extern "C" void SeasonSigningMenu_ShowContract(void *arg0, u32 arg1);
extern "C" void SeasonSigningMenu_ShowOffer(void *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 lbl_1_rodata_3FE20[4] = { 2372, 1671, 3037, 0 };
__declspec(section ".rodata") void *lbl_1_rodata_3FE30[6] = {
    0, (void *)-1, (void *)RosterEventReviewMenu_HandleReviewInput, 0, (void *)-1, (void
    *)RosterEventReviewMenu_FinishTeamChange
};
const s32 lbl_1_rodata_3FE48[8] = { 672, 2273, 4020, 1671, 3037, 308, 1673, 0 };
void *const  lbl_1_rodata_3FE68[18] = {
    0, (void *)0xffffffff, (void *)FreeAgentMenu_HandleSigningInput, 0, (void *)0xffffffff,
    (void *)FreeAgentMenu_ConfirmOffseasonOffers, 0, (void *)0xffffffff, (void *)FreeAgentMenu_FinishSigningMessage,
    0, (void *)0xffffffff, (void *)FreeAgentMenu_StartContractPanelSlide, 0, (void *)0xffffffff,
    (void *)FreeAgentMenu_FinishContractPanelSlide, 0, (void *)0xffffffff, (void *)FreeAgentMenu_ApplyOfferChoice
};

/* Creates the signing list, contract panels, figures and confirmation controls. */
extern "C" void FreeAgentMenu_BuildSigningControls(void *self) {
    u8 *p = (u8 *)self;
    s32 i;
    R64E r0, r1, r2, r3, r4, r5, r6, r7;
    for (i = 0; i < 3; i++) {
        OI(0x5EC) = SeasonButton_New(GET(0xC), i);
        SEL(OI(0x5EC));
        RECT(r0, lbl_1_data_157F78[i]);
        Pane_SetPos(OI(0x5EC), &r0);
    }
    O(0x61C) = CandidateList_New(self, GET(9), 0);
    RECT(r1, lbl_1_data_157F90);
    (*(A64E **)(p + 0x2061C))->setR(&r1);
    O(0x5F8) = Screen_CreatePanel(GET(9), 1);
    SEL(O(0x5F8));
    RECT(r2, 0x40000074);
    Pane_SetPos(O(0x5F8), &r2);
    SeasonLayout_GetIntegerBounds(&r3, 0x2A0, 0x40000074, 0x40000078);
    (*(A64E **)(p + 0x205F8))->setW((f32)Rect_GetWidth(&r3));
    SeasonLayout_GetIntegerBounds(&r4, 0x2A0, 0x40000074, 0x40000078);
    (*(A64E **)(p + 0x205F8))->setH((f32)Rect_GetHeight(&r4));
    O(0x5FC) = ((void *(*)(void *))Window_New)(GET(9));
    SEL(O(0x5FC));
    ((void (*)(void *, s32, void *, s32, s32, s32))Window_AddTextArray)(O(0x5FC), 0x2A0, lbl_1_data_157F70, 2, 0, 0);
    O(0x600) = RosterPanel_New(GET(9));
    SEL(O(0x600));
    RECT(r5, lbl_1_data_157F94);
    Pane_SetPos(O(0x600), &r5);
    RosterPanel_SetMode(O(0x600), 0);
    O(0x604) = SeasonPlayerCard_New(self, GET(9), 1, 0, 0);
    SEL(PlayerCard_GetNode(O(0x604)));
    RECT(r6, lbl_1_data_157F98);
    Pane_SetPos(PlayerCard_GetNode(O(0x604)), &r6);
    for (i = 0; i < 6; i++) {
        OI(0x5D4) = NumberText_Create(GET(9), 0, 0x10);
        SEL(OI(0x5D4));
        NumberText_SetAlign(OI(0x5D4), 1);
        NumberText_SetColor(OI(0x5D4), 3);
        NumberText_SetValue(OI(0x5D4), i, 1, 0);
        RECT(r7, lbl_1_data_157FA0[i]);
        Pane_SetPos(OI(0x5D4), &r7);
    }
    O(0x614) = CursorFrame_New(GET(9), 0);
    SEL(O(0x614));
    CursorFrame_SetSize(O(0x614), Math_GetRectWidth(*(const Rect64B87C *)&Pane_CalcTreeLocalRect(O(0x5EC))), Math_GetRectHeight(*(const Rect64B87C *)&Pane_CalcTreeLocalRect(O(0x5EC))));
    for (i = 0; i < 2; i++) {
        OI(0x608) = OfferDialog_New(self, GET(9), i != 0, 1);
        ((void (*)(void *, const R64E &))Pane_SetPos)(OfferDialog_GetRoot(OI(0x608)), ((R64E (*)(s32, u32))SeasonLayout_GetPicturePosition)(0x2A0, lbl_1_data_157FB8));
        OfferDialog_GetRoot(OI(0x608))->vf10(0);
    }
    O(0x618) = (void *)YesNoWindow_Add(GET(0xD), 1, 5, 0, 0);
    fn_1_4C488((s32)O(0x618), 0);
    YesNoWindow_SetText((s32)O(0x618), Text_GetSeasonText(0x17, 0), 1, 0, 0x19);
    O(0x610) = MessageWindow_New(GET(0xD), 1, 5);
    SEL(O(0x610));
}
#pragma dont_inline reset
#pragma cplusplus reset

extern void WinterFreeAgents_New(void);
extern void fn_1_5F14D4(void);
extern void FreeAgentMarket_ListRows(void *, void *);
extern void RosterSort_SortRows(void *, s32);
void FreeAgentMenu_SaveStagedOfferRows(void *self, void *src);
#pragma use_lmw_stmw on
void FreeAgentMenu_LoadFreeAgentRoster(u8 *arg0) {
    s32 n;
    s32 i;
    if (SeasonTradeState_Get() == 0) {
        WinterFreeAgents_New();
        WinterFreeAgents_Get();
        fn_1_5F14D4();
        FreeAgentMarket_ListRows(WinterFreeAgents_Get(), arg0 + 0x16434);
        n = RosterRowList_GetCount((int *)(arg0 + 0x16434));
        RosterSort_SortRows(arg0 + 0x16434, n);
        for (i = 0; i < n; i++) {
            RosterRow_Copy(arg0 + 0x2B98 + i * 0x4C, ((void *(*)(void *, s32))RosterRowList_GetRow)(arg0 + 0x16434, i));
            *(s32 *)(arg0 + i * 0x4C + 0x2BAC) = 0x2C;
        }
        SeasonTradeState_Open();
        SearchSession_SetMode(SeasonTradeState_GetSearch(), 2);
        FreeAgentMenu_SaveOriginalRosterRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SaveStagedOfferRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SetSessionRowCount(SeasonTradeState_Get(), n);
    }
}
#pragma use_lmw_stmw reset

/* Stores the offer list for reopening the signing screen. */
void FreeAgentMenu_SaveStagedOfferRows(void *self, void *src) {
    memcpy((u8 *)self + 0xA03C, src, 0x9470);
}
#pragma dont_inline on
#pragma cplusplus  on
class A64EF10 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
};
extern "C" void *SeasonTradeState_Get(void);
extern "C" u8 *SeasonTradeState_GetSearch(void);
extern "C" void FreeAgentMenu_CopyOriginalRosterRows(void *, void *);
extern "C" s32 FreeAgentMenu_GetSessionRowCount(u8 *);
extern "C" u16 PlayerSearch_GetChosenPlayer(u8 *);
extern "C" void TabbedScrollList_InitHeaderByIds(s32, s32, s32, void *, s32, s32, s32);
extern "C" void FreeAgentMenu_RefreshTotals(void *);
extern "C" void FreeAgentMenu_CopySavedOfferRows(void *, void *);
extern "C" s32 PlayerSearch_GetMode(void);
extern "C" void ScrollList_SetIndex(s32, s32, s32, s32);
extern "C" void FreeAgentMenu_ShowHighlightedPlayer(u8 *);
extern "C" void FreeAgentMenu_SetStep(u8 *, s32);
extern "C" u8 lbl_1_data_157F88[];
/* Sets up the signing list tabs and loads the roster rows. */
void FreeAgentMenu_BuildRosterTabs(void * self_) {
    u8 * self = (u8 *)self_;
    s32 count;
    s32 i;
    u16 v;

    ((A64EF10 *)self)->v58();
    FreeAgentMenu_CopyOriginalRosterRows(SeasonTradeState_Get(), self + 0x2B98);
    *(s32 *)(self + 0x10000 - 0x3FE0) = FreeAgentMenu_GetSessionRowCount((u8 *)SeasonTradeState_Get());
    v = PlayerSearch_GetChosenPlayer(SeasonTradeState_GetSearch());
    TabbedScrollList_InitHeaderByIds(*(s32 *)(self + 0x20000 + 0x61C), *(s32 *)(self + 0x20000 + 0x614), 0x2A0, lbl_1_data_157F88, 3, 0, v != 0);
    FreeAgentMenu_RefreshTotals(self);
    count = 0;
    FreeAgentMenu_CopySavedOfferRows(SeasonTradeState_Get(), self + 0x10000 - 0x303C);
    for (i = 0; i < *(s32 *)(self + 0x10000 - 0x3FE0); i++) {
        *(s32 *)(self + i * 4 + 0x10000 - 0x3FDC) = *(s32 *)(self + i * 0x4C + 0x10000 - 0x3034);
        *(s32 *)(self + i * 4 + 0x10000 - 0x380C) = *(s32 *)(self + i * 0x4C + 0x10000 - 0x3038);
        if (((s32 (*)(void *))PlayerSearch_GetMode)(SeasonTradeState_GetSearch()) == 3 && *(s32 *)(self + i * 0x4C + 0x2BAC) != 0x2C) {
            continue;
        }
        if (v == *(u16 *)(self + i * 0x4C + 0x2BA4)) {
            ScrollList_SetIndex(*(s32 *)(self + 0x20000 + 0x61C), count, 1, 0);
        }
        count++;
    }
    *(bool *)(self + 0x10000 - 0x3FE6) = v == 0;
    FreeAgentMenu_ShowHighlightedPlayer(self);
    FreeAgentMenu_SetStep(self, 0);
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Retrieves the original free agent rows from the session. */
void FreeAgentMenu_CopyOriginalRosterRows(void *self, void *dst) {
    memcpy(dst, (u8 *)self + 0xBCC, 0x9470);
}

/* Reads the number of saved signing rows. */
s32 FreeAgentMenu_GetSessionRowCount(u8 *arg0) {
    return *(s32 *)(arg0 + 0x134B0);
}

Unk8003E330 *SeasonSigningMenu_Create(Unk8003E330 *);
/* Opens the in-season signings screen. */
void *SeasonSigningMenu_New(void *arg0) {
    void *p = Memory_New(0x20620);
    if (p != 0) {
        p = SeasonSigningMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

#pragma dont_inline reset

extern void *lbl_1_data_158180[];
extern void *FreeAgentMenu_Create(void*);
/* Prepares the in-season signing screen. */
Unk8003E330* SeasonSigningMenu_Create(Unk8003E330* arg0) { FreeAgentMenu_Create(arg0); arg0->unk0 = ((u8 *)lbl_1_data_158180); return arg0; }

extern void *FreeAgentMenu_Destroy(void*, int);
#pragma dont_inline on
/* Cleans up the in-season signing screen. */
void* SeasonSigningMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { FreeAgentMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern s32 lbl_1_data_15817C;
extern s32 lbl_1_data_158178;
/* Builds the in-season signing screen with its own title. */
void SeasonSigningMenu_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    u32 v;
    SeasonScreen_Build(arg0);
    SeasonLayout_GetPicturePosition(pos, 0x2A0, lbl_1_data_15817C);
    v = lbl_1_data_158178;
    Screen_AddTitleAt(arg0, pos[0], pos[1], 0x2A0, v);
    FreeAgentMenu_BuildSigningControls(arg0);
    FreeAgentMenu_BuildRosterTabs(arg0);
}

extern s32 Roster_CountPlayers(s32);
extern u16 fn_1_107A00(s32, s32, s32);
extern void RosterSort_SortIdsByPosition(u16 *, s32, s32);
extern u8 Contract_GetYears(u16);
#pragma use_lmw_stmw on
/* Loads free agents in position order with their salaries and contract years. */
void SeasonSigningMenu_LoadFreeAgentRoster(u8 *arg0) {
    u16 ids[500];
    s32 n;
    s32 i;
    s32 j;
    if (SeasonTradeState_Get() == 0) {
        n = Roster_CountPlayers(0x20);
        for (i = 0; i < n; i++) {
            ids[i] = fn_1_107A00(0x20, i, 0x2C);
        }
        RosterSort_SortIdsByPosition(ids, n, 0x20);
        for (j = 0; j < n; j++) {
            u16 id = ids[j];
            *(u16 *)(arg0 + j * 0x4C + 0x2BA4) = id;
            *(s32 *)(arg0 + j * 0x4C + 0x2B9C) = (u16)Contract_GetSalary(id);
            *(s32 *)(arg0 + j * 0x4C + 0x2BA0) = Contract_GetYears(id);
            *(s32 *)(arg0 + j * 0x4C + 0x2BA8) = 0x20;
            *(s32 *)(arg0 + j * 0x4C + 0x2BAC) = 0x2C;
        }
        SeasonTradeState_Open();
        SearchSession_SetMode(SeasonTradeState_GetSearch(), 3);
        FreeAgentMenu_SaveOriginalRosterRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SaveStagedOfferRows(SeasonTradeState_Get(), arg0 + 0x2B98);
        FreeAgentMenu_SetSessionRowCount(SeasonTradeState_Get(), n);
    }
}
#pragma use_lmw_stmw reset

/* Adds up the current salaries of the selected players. */
s32 SeasonSigningMenu_SumCurrentSalaries(void *arg0, s32 n, u16 *ids) {
    s32 sum = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        sum += (u16)Contract_GetSalary(ids[i]);
    }
    return sum;
}

#pragma dont_inline reset

void FreeAgentMenu_SetContractNumbers(void *, s32, s32);
void SeasonSigningMenu_ShowContract(void *arg0, u32 arg1) {
    FreeAgentMenu_SetContractNumbers(arg0, (u16)Contract_GetSalary(arg1), 1);
}

void FreeAgentMenu_ShowOffer(void *, s32, s32, s32);
void SeasonSigningMenu_ShowOffer(void *arg0) {
    FreeAgentMenu_ShowOffer(arg0, -1, -1, -1);
}

/* Creates the Season options screen and hangs it from the scene manager. */
void SeasonOptionsMenu_Open(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
}

#pragma dont_inline on
void *lbl_1_data_157FC0[110] = {
    0, 0, (void *)FreeAgentMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)FreeAgentMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)FreeAgentMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)FreeAgentMenu_Build, (void *)Screen_UpdateEnter, (void *)FreeAgentMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)FreeAgentMenu_StartEnter, (void *)fn_1_14344, (void *)FreeAgentMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)FreeAgentMenu_StartLeave,
    (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)FreeAgentMenu_LoadFreeAgentRoster, (void *)FreeAgentMenu_ShowContract, (void *)FreeAgentMenu_SumNextSalaries, (void *)FreeAgentMenu_ShowOffer, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_158178 = 0x40000424;
s32 lbl_1_data_15817C = 0x40000060;
void *lbl_1_data_158180[64] = {
    0, 0, (void *)SeasonSigningMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)FreeAgentMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)FreeAgentMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonSigningMenu_Build, (void *)Screen_UpdateEnter,
    (void *)FreeAgentMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)FreeAgentMenu_StartEnter, (void *)fn_1_14344,
    (void *)FreeAgentMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)FreeAgentMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode, (void *)SeasonSigningMenu_LoadFreeAgentRoster,
    (void *)SeasonSigningMenu_ShowContract, (void *)SeasonSigningMenu_SumCurrentSalaries, (void *)SeasonSigningMenu_ShowOffer
};

