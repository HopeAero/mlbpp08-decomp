/* SeasonContinueMenu and SeasonAlternateSystemMenu. Code from 0x65564C to 0x6561BC of ovl_main. */
#include "common.h"
#include "game/season/season_data_data.h"
#include "game/season/menu/season_alternate_system_menu_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_items_menu.h"
#include "game/season/team_growth_sources.h"
#include "game/season/ui/player_move_list.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"

typedef void (*MenuCallback)(void);

#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void *ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *SeasonScreen_Create(void *);
void *ListCursor_Destroy(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void Pane_SetPos(void *, void *);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;
typedef struct Unk54CB10Tbl { Unk54CB10 e[3]; } Unk54CB10Tbl;

void CursorFrame_SetStill(void *, s32);
s32 ListCursor_GetIndex(void *);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
void fn_1_230268(void *);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);

extern void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);
#pragma cplusplus reset

_1_649724(void *, Unk54CB10);
#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);
#pragma cplusplus reset

void ListCursor_InitLine(void *, int, int, int);

s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);

void SeasonScreen_Build(void *);

void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonContinueMenu_Build(void *object);
extern void *SeasonContinueMenu_Destroy(void *arg0, int arg1);
#pragma cplusplus on
extern "C" int SeasonContinueMenu_GoBack(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonContinueMenu_Refresh(void *arg0);
extern void SeasonContinueMenu_RefreshContinueSlots(void *self);
extern void SeasonContinueMenu_Release(u8 *arg0);
extern void SeasonContinueMenu_RequestFiles(void *arg0);
extern void SeasonContinueMenu_StartEnter(u8 *arg0);
extern void SeasonContinueMenu_StartLeave(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonContinueMenu_Update(struct Ptmf655A20 *arg0);
#pragma cplusplus reset
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void SeasonContinueMenu_HandleSlotInput(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonContinueMenu_WaitLoad(struct VObj652B *arg0);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);

s32 Screen_GetLayer(void *, s32);

/* Opens the Season continuation screen. */
#pragma use_lmw_stmw on
void *SeasonContinueMenu_New(void *arg0) {
    extern void *SeasonContinueMenu_Create(void *);
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonContinueMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

void *SeasonSaveReader_Get(void);
void SeasonScreen_Build(void *);
void SeasonSaveReader_StartCheck(void *, int);
void SeasonContinueMenu_BuildContinueChoices(void *);
void SeasonContinueMenu_RefreshContinueCursor(void *);
void SeasonSaveReader_Create(void *, int, int);
void SeasonContinueMenu_SetStep(void *, int);
extern int SeasonSaveReader_IsOpen(void);
extern s32 SeasonSaveReader_IsSlotUsable(void *, s32);
extern u8 *SeasonSaveReader_GetSeasonSummary(void *, s32);
extern void *SeasonSaveReader_GetLastSlot(void *);
extern void SeasonSaveCard_Show(void *, void *, s32);
extern void *memset(void *, int, unsigned long);
extern int lbl_1_data_1589E4;
extern int lbl_1_data_1589E0;
extern MenuCallback lbl_1_data_1589E8[];

typedef struct SeasonContinueMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ int unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x6C];
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ void *unk2C18;
    /* 2C1C */ u8 pad2C1C[0x8];
    /* 2C24 */ void *unk2C24;
    /* 2C28 */ void *unk2C28;
    /* 2C2C */ void *unk2C2C;
} SeasonContinueMenu;
/* Prepares the Season continuation screen. */
#pragma dont_inline on
void *SeasonContinueMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonContinueMenu *)arg0)->vtable = ((u8 *)lbl_1_data_1589E8);
    ((SeasonContinueMenu *)arg0)->unk2BA4 = -1;
    ListCursor_Create(((SeasonContinueMenu *)arg0)->obj2BA8);
    *(int *)((u8 *)&((SeasonContinueMenu *)arg0)->unk2C14) = 0;
    memset((u8 *)&((SeasonContinueMenu *)arg0)->unk2C18, 0, 0xC);
    memset((u8 *)&((SeasonContinueMenu *)arg0)->unk2C24, 0, 0xC);
    return arg0;
}

/* Cleans up the Season continuation screen. */
void *SeasonContinueMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((SeasonContinueMenu *)arg0)->obj2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void SeasonSaveReader_Forget();

#pragma cplusplus on
/* Clears the controls from the Season continuation screen. */
extern "C" void SeasonContinueMenu_Release(u8 *arg0) {
    s32 i;
    VObj6555C0 *p;
    fn_1_E4D1C(arg0);
    p = ((VObj6555C0 *)((SeasonContinueMenu *)arg0)->unk2C14);
    if (p != 0) {
        delete p;
        ((SeasonContinueMenu *)arg0)->unk2C14 = 0;
    }
    for (i = 0; i < 3; i++) {
        p = ((VObj6555C0 *)((SeasonContinueMenu *)arg0)->unk2C24);
        if (p != 0) {
            delete p;
            ((SeasonContinueMenu *)arg0)->unk2C24 = 0;
        }
        p = ((VObj6555C0 *)((SeasonContinueMenu *)arg0)->unk2C18);
        if (p != 0) {
            delete p;
            ((SeasonContinueMenu *)arg0)->unk2C18 = 0;
        }
        arg0 += 4;
    }
    SeasonSaveReader_Forget();
}

/* Starts the entrance to the Season continuation screen. */
extern "C" void SeasonContinueMenu_StartEnter(u8 *arg0) {
    fn_1_14348(arg0);
    (((VObj64B *)((SeasonContinueMenu *)arg0)->unk2C14))->vf10(0);
}
#pragma cplusplus reset

/* Refreshes the Season continuation screen. */
#pragma dont_inline reset
void SeasonContinueMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    ((struct VObj64B *)((SeasonContinueMenu *)arg0)->unk2C14)->vf10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

#pragma cplusplus on
/* Starts leaving the Season continuation screen. */
extern "C" void SeasonContinueMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VObj64B *)((SeasonContinueMenu *)arg0)->unk2C14))->vf10(0);
}
#pragma cplusplus reset

const s32 lbl_1_rodata_40018[5] = { FILE_season_saveload, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_season_team_name, 0 };

/* Loads the resources for the Season continuation screen. */
void SeasonContinueMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40018), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the Season continuation screen. */
void SeasonContinueMenu_Build(void *object) {
    f32 position[2] __attribute__((aligned(16)));
    int resource;
    SeasonScreen_Build(object);
    Math_ClearVec4(position);
    Layout_LoadPoint(position, FILE_season_saveload, lbl_1_data_1589E4);
    resource = lbl_1_data_1589E0;
    Screen_AddTitleAt(object, position[0], position[1], FILE_season_saveload, resource);
    ListCursor_InitLine(((SeasonContinueMenu *)object)->obj2BA8, 3, 0, 0);
    SeasonContinueMenu_BuildContinueChoices(object);
    SeasonContinueMenu_RefreshContinueCursor(object);
    SeasonSaveReader_Create(object, 0, 1);
    SeasonContinueMenu_SetStep(object, 0);
}

#pragma cplusplus on
/* Updates the Season continuation screen. */
extern "C" void SeasonContinueMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

void SeasonContinueMenu_InstallStepMethod(void *, Unk54CB10);

/* Selects the active step for the Season continuation screen. */
#pragma dont_inline on
/* places of the three choices */
const s32 lbl_1_rodata_4002C[3] = { 0x40000058, 0x4000005C, 0x40000060 };
__declspec(section ".rodata") void * lbl_1_rodata_40038[10] = {
    0, (void *)0xffffffff, (void *)SeasonContinueMenu_RefreshContinueSlots, 0, (void *)0xffffffff,
    (void *)SeasonContinueMenu_HandleSlotInput, 0, (void *)0xffffffff, (void *)SeasonContinueMenu_WaitLoad, 0
};

void SeasonContinueMenu_SetStep(void *arg0, int arg1) {
    Unk54CB10Tbl tbl;
    ((SeasonContinueMenu *)arg0)->unk2BA4 = arg1;
    tbl = (*(Unk54CB10Tbl *)lbl_1_rodata_40038);
    SeasonContinueMenu_InstallStepMethod(arg0, tbl.e[arg1]);
}

/* Installs the current action for the season continue screen. */
void SeasonContinueMenu_InstallStepMethod(void *__restrict arg0, Unk54CB10 arg1) {
    Unk54CB10 *__restrict dst = (Unk54CB10 *)(((SeasonContinueMenu *)arg0)->obj2B98);
    Unk54CB10 *__restrict src = &arg1;
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
}

/* Refreshes the three season continue choices and restores their selected position. */
#pragma dont_inline reset
void SeasonContinueMenu_RefreshContinueSlots(void *self) {
    u8 *arg0 = (u8 *)self;
    void *p;
    s32 v;
    s32 a;
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((SeasonContinueMenu *)arg0)->unk2C14)), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a = SeasonSaveReader_IsSlotUsable(p, 0);
                SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C24, (void *)SeasonSaveReader_GetSeasonSummary(p, 0), a);
                a = SeasonSaveReader_IsSlotUsable(p, 1);
                SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C28, (void *)SeasonSaveReader_GetSeasonSummary(p, 1), a);
                a = SeasonSaveReader_IsSlotUsable(p, 2);
                SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C2C, (void *)SeasonSaveReader_GetSeasonSummary(p, 2), a);
                v = (s32)SeasonSaveReader_GetLastSlot(p);
                if (v != -1) {
                    ListCursor_SetIndex(((SeasonContinueMenu *)arg0)->obj2BA8, v);
                }
                SeasonContinueMenu_RefreshContinueCursor(self);
            }
            SeasonContinueMenu_SetStep(self, 1);
        }
    }
}

extern void SeasonSaveReader_StartLoad(void *, s32);

#pragma cplusplus on
extern "C" void SeasonContinueMenu_HandleSlotInput(u8 *arg0) {
    s32 idx;
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C24, 0, 1);
        SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C28, 0, 1);
        SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C2C, 0, 1);
        CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((SeasonContinueMenu *)arg0)->unk2C14)), 1);
        SeasonContinueMenu_SetStep(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(((SeasonContinueMenu *)arg0)->obj2BA8);
        SeasonContinueMenu_RefreshContinueCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(((SeasonContinueMenu *)arg0)->obj2BA8);
        SeasonContinueMenu_RefreshContinueCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(((SeasonContinueMenu *)arg0)->obj2BA8);
        if (SeasonSaveCard_HasData(*(void * *)((u8 *)&((SeasonContinueMenu *)arg0)->unk2C24 + idx * 4)) != 0) {
            SeasonSaveReader_StartLoad(SeasonSaveReader_Get(), idx);
            CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((SeasonContinueMenu *)arg0)->unk2C14)), 1);
            SeasonContinueMenu_SetStep(arg0, 2);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
        ((VObj652B *)arg0)->vfBC();
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
extern "C" VObj652B *Season_GetModeData(void);
extern "C" void *Season_GetData(void);
extern "C" int SeasonSaveReader_IsOpen(void);
extern "C" void SeasonSaveCard_Show(void *, void *, s32);
extern "C" s32 SeasonAlternateSystemMenu_WasEntered(void *);

/* Returns from the Season continuation screen. */
extern "C" int SeasonContinueMenu_GoBack(VObj652B *arg0) {
    arg0->vfC0(0xD4, 0);
    Screen_SetState(arg0, 7);
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
    return 1;
}

#pragma dont_inline on
extern "C" void SeasonContinueMenu_WaitLoad(VObj652B *arg0) {
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                if (SeasonAlternateSystemMenu_WasEntered(Season_GetData()) != 0) {
                    Season_GetModeData()->vf1C();
                    arg0->vfC0(0x130, 0);
                } else {
                    arg0->vfC0(0xD2, 0);
                }
                Screen_SetState(arg0, 7);
            } else {
                SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C24, 0, 1);
                SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C28, 0, 1);
                SeasonSaveCard_Show(((SeasonContinueMenu *)arg0)->unk2C2C, 0, 1);
                CursorFrame_SetStill((void *)(*(s32 *)((u8 *)&((SeasonContinueMenu *)arg0)->unk2C14)), 0);
                SeasonContinueMenu_SetStep(arg0, 1);
            }
        }
    }
}

extern "C" s32 SeasonAlternateSystemMenu_WasEntered(void *arg0) {
    return ((((SeasonAlternateSystemMenu *)arg0)->unk47EFC) >> 29) & 1;
}

extern "C" f32 Math_GetRectHeight(const Rect655F5C &);
extern "C" f32 Math_GetRectWidth(const Rect655F5C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);

/* Fits the highlight to the chosen continuation option. */
#pragma dont_inline reset
extern "C" void SeasonContinueMenu_RefreshContinueCursor(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 idx = ListCursor_GetIndex(((SeasonContinueMenu *)arg0)->obj2BA8);
    u8 *p = (u8 *)&((SeasonContinueMenu *)arg0)->vtable + idx * 4;
    CursorFrame_SetSize(((SeasonContinueMenu *)arg0)->unk2C14, Math_GetRectWidth((((VObj655F5C *)((SeasonContinueMenu *)p)->unk2C18))->vf38()), Math_GetRectHeight((((VObj655F5C *)((SeasonContinueMenu *)p)->unk2C18))->vf38()));
    Pane_SetPos(((SeasonContinueMenu *)arg0)->unk2C14, ((void *(*)(void *))Pane_GetPos)(((SeasonContinueMenu *)p)->unk2C18));
}
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

struct O656008 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };

struct S656008 { u8 pad[0x2C14]; void *m2C14; O656008 *m2C18[3]; O656008 *m2C24[3]; };

/* Creates the continuation options and their selection frames. */
extern "C" void SeasonContinueMenu_BuildContinueChoices(void *self_) {
    s32 i;
    S656008 *self = (S656008 *)self_;
    self->m2C14 = CursorFrame_New((void *)Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C14, 0);
    CursorFrame_SetStill((void *)self->m2C14, 1);
    for (i = 0; i < 3; i++) {
        V656008 a, b, c, d;
        self->m2C18[i] = (O656008 *)Screen_CreatePanel((void *)Screen_GetLayer(self, 9), 0);
        Pane_SetRoot(self->m2C18[i], 0);
        SeasonLayout_GetPicturePosition(&a, FILE_season_saveload, lbl_1_rodata_4002C[i]);
        Pane_SetPos(self->m2C18[i], &a);
        SeasonLayout_GetIntegerBounds(&b, FILE_season_saveload, 0x40040604, 0x40040608);
        self->m2C18[i]->v40((f32)Rect_GetWidth(&b));
        SeasonLayout_GetIntegerBounds(&c, FILE_season_saveload, 0x40040604, 0x40040608);
        self->m2C18[i]->v44((f32)Rect_GetHeight(&c));
        self->m2C24[i] = (O656008 *)((s32 (*)(s32, s32, s32))fn_1_686708)((s32)((void *)Screen_GetLayer(self, 9)), (s32)(i), (s32)(0));
        Pane_SetRoot(self->m2C24[i], 0);
        SeasonLayout_GetPicturePosition(&d, FILE_season_saveload, lbl_1_rodata_4002C[i]);
        Pane_SetPos(self->m2C24[i], &d);
    }
}
#pragma cplusplus reset

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Screen_SetState(void *, int);

#pragma dont_inline on
extern s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
extern "C" s32 Screen_GetLayer(void *, s32);

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

extern void SeasonSaveReader_Forget(void*);

extern int SeasonSaveReader_IsOpen(void);

#pragma cplusplus on
extern "C" void Screen_SetState(void *, int);
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

extern void SeasonContinueMenu_RequestFiles(void *);

void Screen_Update(void *);

s32 Screen_GetLayer(void *, s32);

#undef self

extern void *memset(void *, int, u32);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#undef p
#pragma cplusplus reset

#pragma cplusplus on
int lbl_1_data_1589E0 = 0x400001bc;

int lbl_1_data_1589E4 = 0x40000064;

MenuCallback lbl_1_data_1589E8[60] = {
    0, 0, (MenuCallback)SeasonContinueMenu_Destroy, (MenuCallback)UpdateTask_TryCast,
    (MenuCallback)Screen_ForgetChild, (MenuCallback)Screen_RunState, (MenuCallback)SeasonContinueMenu_Release,
    (MenuCallback)SeasonScreen_Init, (MenuCallback)SeasonScreen_AreFilesReady,
    (MenuCallback)SeasonContinueMenu_RequestFiles, (MenuCallback)Screen_WaitFiles,
    (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonContinueMenu_Build, (MenuCallback)Screen_UpdateEnter,
    (MenuCallback)SeasonContinueMenu_Update, (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone,
    (MenuCallback)ScreenBase_UpdateExtraState, (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume,
    (MenuCallback)SeasonContinueMenu_StartEnter, (MenuCallback)fn_1_14344,
    (MenuCallback)SeasonContinueMenu_Refresh, (MenuCallback)Screen_StartSlideIn, (MenuCallback)fn_1_14340,
    (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver, (MenuCallback)SeasonContinueMenu_StartLeave,
    (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334, (MenuCallback)Screen_StartSlideOut,
    (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver, (MenuCallback)fn_1_14328,
    (MenuCallback)SeasonContinueMenu_GoBack, (MenuCallback)Screen_SetNextScene, (MenuCallback)fn_1_14320,
    (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C, (MenuCallback)fn_1_10CA0,
    (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts, (MenuCallback)SeasonScreen_UpdateSceneAudio,
    (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode,
};
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
