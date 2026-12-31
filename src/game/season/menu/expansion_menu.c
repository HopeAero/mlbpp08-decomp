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
void Task_Kill(void *);
#pragma cplusplus on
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

#pragma cplusplus on
struct Ptmf646A48 {
    u8 pad[0x2B98];
    void (Ptmf646A48::*pmf)();
};
#pragma cplusplus reset
extern void UniformPainter_Create(void *);
extern void ModelFiles_CreateMemory(void *, s32, s32);
extern void *lbl_1_data_157BC0[];
extern void ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void SeasonScreen_Create(void *);
extern void *Task_Start(void *, void *, int);
extern void *Memory_New(u32);
#pragma cplusplus on
/* Screen object that owns the widgets freed by DraftRosterSummaryMenu_Release. */
class Obj657618 { public: virtual ~Obj657618(); virtual void vf08(s32); };
#pragma cplusplus reset
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void UniformPainter_Destroy(void *, int);
void ListCursor_Destroy(void *, int);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Memory_Delete(void *);
extern void *Window_New(void);
extern void Pane_SetRoot(void *, int);
extern void Pane_SetPos(void *, void *);
void *Pane_GetPos(void);
void *SeasonSetup_Get(void);
s32 Season_GetPlaceRecord(s32);
extern void *Text_GetSeasonText(s32, s32);
extern void HelpBox_SetText(void *, void *);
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

s32 ListCursor_GetIndex(void *);
void SeasonScreen_Build(void *);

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
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);
void UniformView_Show(void *, s32);
void *ModelFiles_Get(void);
void Model_LoadFiles(void *, s32);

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

#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B647ED4;

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Layout_GetWidth(void);
extern "C" s32 Layout_GetHeight(void);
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

extern void *ExpansionMenu_Create(void *);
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

/* Creates the screen where the two expansion teams of a new season are set up. */
void ExpansionMenu_New(void *arg0) {
    void *p = Memory_New(0x6650);
    void *q = p ? (ExpansionMenu_Create)(p) : p;
    if (q != 0) {
        Task_Start(q, arg0, -1);
    }
}

/* Prepares the screen of the two expansion teams, with a uniform painter and room for two figures. */
void *ExpansionMenu_Create(void *arg0) {
    char *p = arg0;
    SeasonScreen_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_157BC0);
    *(s32 *)(p + 0x2BA4) = -1;
    ListCursor_Create(p + 0x2BA8);
    *(s32 *)(p + 0x2C14) = 0;
    *(s32 *)(p + 0x2C28) = 0;
    *(s32 *)(p + 0x2C2C) = 0;
    *(s32 *)(p + 0x2C30) = 0;
    UniformPainter_Create(p + 0x2C44);
    memset(p + 0x2C18, 0, 0x10);
    memset(p + 0x2C34, 0, 8);
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    memset(p + 0x2C3C, 0, 8);
    return arg0;
}

/* Destroys the screen of the two expansion teams. */
void *ExpansionMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        UniformPainter_Destroy((u8 *)arg0 + 0x2C44, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void ModelFiles_ReleaseMemory(void);
s32 ModelFiles_HasMemory(void);
void ModelFiles_ReleaseList(void *, s32);
#pragma cplusplus on
/* Frees the parts, the figures and the model files of the screen of the expansion teams. */
extern "C" void ExpansionMenu_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    s32 j;
    s32 k;
    fn_1_E4D1C(arg0);
    for (i = 0, p = arg0; i < 4; i++, p += 4) {
        if (*(VObjDel44E4D4 **)(p + 0x2C18) != 0) {
            delete *(VObjDel44E4D4 **)(p + 0x2C18);
            *(void **)(p + 0x2C18) = 0;
        }
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x2C14) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x2C14);
        *(void **)(arg0 + 0x2C14) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x2C2C) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x2C2C);
        *(void **)(arg0 + 0x2C2C) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x2C28) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x2C28);
        *(void **)(arg0 + 0x2C28) = 0;
    }
    if (*(VObjDel44E4D4 **)(arg0 + 0x2C30) != 0) {
        delete *(VObjDel44E4D4 **)(arg0 + 0x2C30);
        *(void **)(arg0 + 0x2C30) = 0;
    }
    for (j = 0, p = arg0; j < 2; j++, p += 4) {
        if (*(VObjDel44E4D4 **)(p + 0x2C34) != 0) {
            delete *(VObjDel44E4D4 **)(p + 0x2C34);
            *(void **)(p + 0x2C34) = 0;
        }
    }
    for (k = 0; k < 2; k++, arg0 += 4) {
        if (*(void **)(arg0 + 0x2C3C) != 0) {
            Task_Kill(*(void **)(arg0 + 0x2C3C));
            *(void **)(arg0 + 0x2C3C) = 0;
        }
    }
    ModelFiles_Get();
    if (ModelFiles_HasMemory() != 0) {
        ModelFiles_Get();
        ModelFiles_ReleaseMemory();
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 7);
}
#pragma cplusplus reset

/* packs the page needs (0 ends the list) */
const u32 packs64B39C[3] = { 0x845, 0x1039, 0 };
#pragma cplusplus on
/* Hides the cursor while the screen of the expansion teams comes in. */
extern "C" void ExpansionMenu_HideForEntry(u8 *arg0) {
    fn_1_14348(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(0);
}

#pragma cplusplus on
/* Shows the cursor and the two figures once the screen of the expansion teams is in place. */
extern "C" void ExpansionMenu_Refresh(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(1);
    UniformView_Show(*(void **)(arg0 + 0x2C3C), 1);
    UniformView_Show(*(void **)(arg0 + 0x2C40), 1);
}

/* Hides the cursor and the two figures when the screen of the expansion teams starts to leave. */
extern "C" void ExpansionMenu_HideForExit(u8 *arg0) {
    fn_1_17308(arg0);
    (*(VObj64B **)(arg0 + 0x2C14))->vf10(0);
    UniformView_Show(*(void **)(arg0 + 0x2C3C), 0);
    UniformView_Show(*(void **)(arg0 + 0x2C40), 0);
}
#pragma cplusplus reset
#pragma cplusplus reset

/* Asks for the files and the models of the screen of the expansion teams. */
void ExpansionMenu_LoadFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)packs64B39C, 1);
    Model_LoadFiles(ModelFiles_Get(), 7);
}

extern void ExpansionMenu_BuildParts(void *);
extern void ExpansionMenu_DrawCursor(void *, int);
#pragma cplusplus on
struct Rect64B87C { f32 v[4]; };
extern "C" Rect64B87C Pane_CalcTreeLocalRect(void *);
extern "C" f32 Math_GetRectHeight(const Rect64B87C &);
extern "C" f32 Math_GetRectWidth(const Rect64B87C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus reset
void ListCursor_InitLine(void *, int, int, int);
s32 ModelFiles_IsListReady(void *, s32);
/* Tells whether the files and the models of the screen of the expansion teams are loaded. */
s32 ExpansionMenu_AreFilesReady(void) {
    if (SeasonScreen_AreFilesReady() != 0 && ModelFiles_IsListReady(ModelFiles_Get(), 7) != 0) {
        return 1;
    }
    return 0;
}

/* Builds the screen of the expansion teams with a cursor of three rows: go on, first team, second team. */
void ExpansionMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, 0x845, 0x400003B0);
    ListCursor_InitLine((u8 *)arg0 + 0x2BA8, 3, 0, 0);
    ExpansionMenu_BuildParts(arg0);
    ExpansionMenu_DrawCursor(arg0, 1);
}

#pragma cplusplus on
/* One frame of the screen of the expansion teams, in the step it is in. */
extern "C" void ExpansionMenu_Update(Ptmf646A48 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void ExpansionMenu_UpdateFirstRow(u8 *arg0);
void ExpansionMenu_UpdateTeams(u8 *arg0);
/* what the page does in each mode */
__declspec(section ".rodata") static Unk435214Tbl pageModes64B4C8 = { { { 0, -1, (s32)ExpansionMenu_UpdateFirstRow }, { 0, -1, (s32)ExpansionMenu_UpdateTeams } } };
void ExpansionMenu_CopyStep(void *arg0, Unk435214 arg1);
/* Changes the step the screen of the expansion teams is in: on the first row or on a team. */
void ExpansionMenu_SetStep(void *arg0, s32 arg1) {
    Unk435214Tbl tbl;
    M2C_FIELD(arg0, s32 *, 0x2BA4) = arg1;
    tbl = pageModes64B4C8;
    ExpansionMenu_CopyStep(arg0, tbl.e[arg1]);
}

/* Keeps the function of the step of the screen of the expansion teams. */
void ExpansionMenu_CopyStep(void *__restrict arg0, Unk435214 arg1) {
    Unk435214 *__restrict src = &arg1;
    Unk435214 *__restrict dst = (Unk435214 *)((u8 *)arg0 + 0x2B98);
    dst->unk0 = src->unk0;
    dst->unk4 = src->unk4;
    dst->unk8 = src->unk8;
}

void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
s32 Input_IsDeletePressed(s32);
/* Handles the buttons on the first row: accept goes on with the preparation of the season. */
void ExpansionMenu_UpdateFirstRow(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(arg0 + 0x2BA8);
        ExpansionMenu_DrawCursor(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((void (*)(void *, int))ExpansionMenu_SetStep)(arg0, 1);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(arg0 + 0x2BA8);
        ExpansionMenu_DrawCursor(arg0, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ((void (*)(void *, int))ExpansionMenu_SetStep)(arg0, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        ((struct VObjC0 *)arg0)->vfC0((void *)0xC4, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        SeasonScreen_FinishWithSound(arg0, 0, 1);
    } else if (Input_IsDeletePressed(0) == 0 && Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
        UniformView_Show(*(void **)(arg0 + 0x2C3C), 0);
        UniformView_Show(*(void **)(arg0 + 0x2C40), 0);
    }
}

extern s32 ListCursor_DidWrap(void *p);
extern void SeasonSetup_SetExpansionChoice(void *self, void *value);
/* Handles the buttons on the two expansion teams: accept opens the settings of that team. */
void ExpansionMenu_UpdateTeams(u8 *arg0) {
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(arg0 + 0x2BA8);
        ExpansionMenu_DrawCursor(arg0, ListCursor_GetIndex(arg0 + 0x2BA8) == 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(arg0 + 0x2BA8);
        ExpansionMenu_DrawCursor(arg0, ListCursor_DidWrap(arg0 + 0x2BA8));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 index = ListCursor_GetIndex(arg0 + 0x2BA8);
        SeasonSetup_SetExpansionChoice(SeasonSetup_Get(), (void *)(index - 1));
        ((struct VObjC0 *)arg0)->vfC0((void *)0xC2, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0) != 0) {
        ListCursor_SetIndex(arg0 + 0x2BA8, 0);
        ExpansionMenu_DrawCursor(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsDeletePressed(0) == 0 && Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(arg0);
        UniformView_Show(*(void **)(arg0 + 0x2C3C), 0);
        UniformView_Show(*(void **)(arg0 + 0x2C40), 0);
    }
}

/* Stores the chosen expansion option for the new season. */
void SeasonSetup_SetExpansionChoice(void *arg0, void *arg1) {
    *(void **)((u8 *)arg0 + 0x10C) = arg1;
}

/* Shows the two figures again after the menu of the season closes over them. */
void ExpansionMenu_ShowFigures(void *arg0) {
    UniformView_Show(*(void **)((u8 *)arg0 + 0x2C3C), 1);
    UniformView_Show(*(void **)((u8 *)arg0 + 0x2C40), 1);
}

#pragma cplusplus on
/* Puts the frame on the first row or on a team and writes its description. */
extern "C" void ExpansionMenu_DrawCursor(void *self, int arg1) {
    u8 *p;
    s32 idx;
    u8 *arg0 = (u8 *)self;
    idx = ListCursor_GetIndex(arg0 + 0x2BA8);
    if (arg1 != 0) {
        CursorFrame_SetSize(*(void **)(arg0 + 0x2C14), Math_GetRectWidth(Pane_CalcTreeLocalRect(*(void **)(arg0 + 0x2C28))), Math_GetRectHeight(Pane_CalcTreeLocalRect(*(void **)(arg0 + 0x2C28))));
        Pane_SetPos(*(void **)(arg0 + 0x2C14), ((void *(*)(void *))Pane_GetPos)(*(void **)(arg0 + 0x2C28)));
        ((void (*)(void *, int))ExpansionMenu_SetStep)(arg0, 0);
    } else {
        p = arg0 + (idx - 1) * 4;
        CursorFrame_SetSize(*(void **)(arg0 + 0x2C14), Math_GetRectWidth(Pane_CalcTreeLocalRect(*(void **)(p + 0x2C18))), Math_GetRectHeight(Pane_CalcTreeLocalRect(*(void **)(p + 0x2C18))));
        Pane_SetPos(*(void **)(arg0 + 0x2C14), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0x2C18)));
    }
    HelpBox_SetText(*(void **)(arg0 + 0x2C30), Text_GetSeasonText(0xC, idx));
}
#pragma cplusplus reset
#pragma cplusplus on
struct V64B9A0 { f32 x, y; } __attribute__((aligned(16)));
extern "C" {
void *Screen_GetLayer(void *, int);
void *SeasonButton_New(void *, s32);
void *Screen_CreatePanel(void *, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);
void ExpansionMenu_BuildFigures(u8 *);
void *Window_New(void);
void Window_AddTextArray(void *, s32, void *, s32, s32, s32);
void *SeasonSetup_Get(void);
void *SeasonSetup_FindTeamEntryByCode(void *, s32);
void *SeasonSetup_GetShownTeam(void *, void *);
void *TeamName_Create(void *, s32, s32);
u8 *fn_1_2B9FAC(s32);
s32 Season_GetPlaceRecord(s32);
void TeamName_Show(void *, void *, s32, void *);
void *HelpBox_New(void *, s32, s32);
void *CursorFrame_New(void *, s32);
}
#pragma opt_lifetimes off
#pragma cplusplus on
struct O64B9A0s {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32);
    virtual void v44(f32);
};
struct V64B9A0z { f32 x, y; } __attribute__((aligned(16)));
enum { K41_64B9A0 = 0x41, K42_64B9A0 = 0x42 };
struct T64B9A0z { s32 a, b; };
struct S64B9A0z { u8 p0[0x2C14]; void *x2c14; void *x2c18[4]; void *x2c28; void *x2c2c; void *x2c30; void *x2c34[2]; };
extern "C" {
s32 Rect_GetHeight(void *);
void ExpansionMenu_BuildFigures(u8 *);
}
/* Creates the button, the panels, the names of the two expansion teams and the cursor. */
extern "C" void ExpansionMenu_BuildParts(void *selfv) {
    S64B9A0z *self = (S64B9A0z *)selfv;
    T64B9A0z a[4] = { { 0x40000074, 0x40000078 }, { 0x4000007C, 0x40000080 }, { 0x40000084, 0x40000088 }, { 0x4000008C, 0x40000090 } };
    s32 b[3] = { 0x400006A0, 0x40000530, 0x400005E8 };
    s32 c[2] = { 0x400000A8, 0x400000C4 };
    s32 cell;
    T64B9A0z *t;
    void *g;
    s32 from;
    s32 to;
    s32 i;
    void *e;
    ExpansionMenu_BuildFigures((u8 *)self);
    self->x2c28 = SeasonButton_New(Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(self->x2c28, 0);
    V64B9A0z v70;
    SeasonLayout_GetPicturePosition(&v70, 0x845, 0x40000070);
    Pane_SetPos(self->x2c28, &v70);
    for (i = 0; i < 4; i++) {
        self->x2c18[i] = Screen_CreatePanel(Screen_GetLayer(self, 9), 0);
        Pane_SetRoot(self->x2c18[i], 0);
        t = (T64B9A0z *)((u32)a + i * sizeof(T64B9A0z));
        from = t->a;
        V64B9A0z v60;
        SeasonLayout_GetPicturePosition(&v60, 0x845, from);
        Pane_SetPos(self->x2c18[i], &v60);
        to = t->b;
        V64B9A0z v50;
        SeasonLayout_GetIntegerBounds(&v50, 0x845, from, to);
        ((O64B9A0s *)self->x2c18[i])->v40((f32)Rect_GetWidth(&v50));
        V64B9A0z v40;
        SeasonLayout_GetIntegerBounds(&v40, 0x845, from, to);
        ((O64B9A0s *)self->x2c18[i])->v44((f32)Rect_GetHeight(&v40));
    }
    self->x2c2c = ((void *(*)(void *))Window_New)(Screen_GetLayer(self, 9));
    Pane_SetRoot(self->x2c2c, 0);
    Window_AddTextArray(self->x2c2c, 0x845, b, 3, 0, 0);
    for (i = 0; i < 2; i++) {
        cell = i == 0 ? K41_64B9A0 : K42_64B9A0;
        e = SeasonSetup_FindTeamEntryByCode(SeasonSetup_Get(), cell);
        g = SeasonSetup_GetShownTeam(SeasonSetup_Get(), e);
        self->x2c34[i] = TeamName_Create(Screen_GetLayer(self, 9), 1, 1);
        Pane_SetRoot(self->x2c34[i], 0);
        V64B9A0z v30;
        SeasonLayout_GetPicturePosition(&v30, 0x845, c[i]);
        Pane_SetPos(self->x2c34[i], &v30);
        u8 *p = fn_1_2B9FAC(Season_GetPlaceRecord(i + 0x1E));
        TeamName_Show(self->x2c34[i], g, *(s32 *)((u8 *)e + 8), p);
    }
    self->x2c30 = HelpBox_New(Screen_GetLayer(self, 0xB), 0x100, 0x30);
    Pane_SetRoot(self->x2c30, 0);
    V64B9A0z v20;
    SeasonLayout_GetPicturePosition(&v20, 0x845, 0x40000094);
    Pane_SetPos(self->x2c30, &v20);
    self->x2c14 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->x2c14, 0);
}
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma cplusplus on
struct S64BCF8 { u8 p[0x2C3C]; void *o[2]; };
struct R64BCF8 { f32 v[4]; } __attribute__((aligned(16)));
struct V64BCF8 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" {
void *Engine_GetGraphics(void);
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
void Math_SetRect(R64BCF8 *, f32, f32, f32, f32);
void UniformPainter_Load(void *, s32);
void *GameRoot_GetScreenLayer(void);
void *UniformView_Create(void *);
void *Math_SetVec4(V64BCF8 *, f32, f32, f32);
void *UniformView_GetModel(void *);
void Model_SetRotation(void *, void *);
void *fn_1_46D38(void *);
void Camera_SetEye(void *, void *);
void Camera_SetOffset(void *, f32, f32);
void Camera_SetScissor(void *, R64BCF8 *);
}
extern "C" void Uniform_BuildExpansionTeam(u8 *arg0, s32 arg1);
/* Creates the two figures that wear the uniforms of the expansion teams. */
extern "C" void ExpansionMenu_BuildFigures(u8 *self) {
    f32 pos[2] __attribute__((aligned(16)));
    R64BCF8 r[2];
    S64BCF8 *s;
    f32 *pp;
    R64BCF8 *rp;
    void *obj;
    s32 i;
    f32 t = (f32)Screen_GetPixelWidth(Engine_GetGraphics());
    f32 sx = (f32)Layout_GetWidth() / t;
    t = (f32)Screen_GetPixelHeight(Engine_GetGraphics());
    f32 sy = (f32)Layout_GetHeight() / t;
    sx = 160.0f * sx;
    pos[0] = 16.0f * sy;
    pos[1] = 144.0f * sy;
    Math_SetRect(&r[0], 357.0f, 94.0f, 477.0f, 188.0f);
    Math_SetRect(&r[1], 357.0f, 221.0f, 477.0f, 315.0f);
    UniformPainter_Load(self + 0x2C44, 1);
    obj = GameRoot_GetScreenLayer();
    s = (S64BCF8 *)self;
    pp = pos;
    rp = r;
    for (i = 0; i < 2; i++, s = (S64BCF8 *)((u8 *)s + 4), pp++, rp++) {
        V64BCF8 v30;
        V64BCF8 v20;
        void *p = UniformView_Create(obj);
        s->o[0] = p;
        UniformView_Show(p, 0);
        Model_SetRotation(UniformView_GetModel(s->o[0]), Math_SetVec4(&v30, 0.13962634f, 0.0f, 0.0f));
        Camera_SetEye(fn_1_46D38(s->o[0]), Math_SetVec4(&v20, 0.0f, 0.0f, 118.0f));
        Camera_SetOffset(fn_1_46D38(s->o[0]), sx, *pp);
        Camera_SetScissor(fn_1_46D38(s->o[0]), rp);
        Uniform_BuildExpansionTeam(self, i);
    }
}
#pragma cplusplus reset

extern void *UniformPainter_Get(void);
extern u8 *fn_1_2B9FAC(s32);
extern void UniformPainter_SetInitial(void *, s32, u8);
extern void UniformPainter_SetCap(void *, s32, u8);
extern void UniformPainter_SetBrim(void *, s32, u8);
extern void UniformPainter_SetLetterColor(void *, s32, u8);
extern void UniformPainter_SetSleeves(void *, s32, u8);
extern void UniformPainter_SetUpper(void *, s32, u8);
extern void UniformPainter_SetLower(void *, s32, u8);
extern void UniformPainter_SetNumberColor(void *, s32, u8);
extern void UniformPainter_SetNumberOutline(void *, s32, u8);
extern void UniformPainter_SetLineColor(void *, s32, u8);
extern void UniformPainter_SetLineType(void *, s32, u8);
extern void UniformPainter_Paint(void *, s32);
extern void *UniformPainter_GetUniform(void *, s32);
extern void *UniformView_GetModel(void *);
extern void Model_SetUniform(void *, void *);
/* Paints the uniform of one of the two expansion teams and puts it on its figure. */
void Uniform_BuildExpansionTeam(u8 *arg0, s32 arg1) {
    void *mgr = UniformPainter_Get();
    u8 *p = fn_1_2B9FAC(Season_GetPlaceRecord(arg1 + 0x1e));
    if (p[0x15] != 0) {
        UniformPainter_SetInitial(mgr, arg1, p[0x15]);
    }
    UniformPainter_SetLetterColor(mgr, arg1, p[0x1c]);
    UniformPainter_SetUpper(mgr, arg1, p[0x1d]);
    UniformPainter_SetLower(mgr, arg1, p[0x1e]);
    UniformPainter_SetLineColor(mgr, arg1, p[0x1f]);
    UniformPainter_SetLineType(mgr, arg1, p[0x20]);
    UniformPainter_SetCap(mgr, arg1, p[0x21]);
    UniformPainter_SetBrim(mgr, arg1, p[0x22]);
    UniformPainter_SetSleeves(mgr, arg1, p[0x23]);
    UniformPainter_SetNumberColor(mgr, arg1, p[0x24]);
    UniformPainter_SetNumberOutline(mgr, arg1, p[0x25]);
    UniformPainter_Paint(mgr, arg1);
    Model_SetUniform(UniformView_GetModel(*(void **)(arg0 + 0x2c3c + arg1 * 4)), UniformPainter_GetUniform(mgr, arg1));
}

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
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const f32 lbl_1_rodata_3FDD0[4] = { 1.0f, 118.0f, 0.13962634f, 0.0f };
void *lbl_1_data_157BC0[60] = {
    0, 0, (void *)ExpansionMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)ExpansionMenu_Release, (void *)SeasonScreen_Init, (void *)ExpansionMenu_AreFilesReady,
    (void *)ExpansionMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)ExpansionMenu_Build, (void *)Screen_UpdateEnter, (void *)ExpansionMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)ExpansionMenu_HideForEntry, (void *)fn_1_14344, (void *)ExpansionMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)ExpansionMenu_HideForExit, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)ExpansionMenu_ShowFigures, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
