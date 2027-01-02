/* PracticeMenu. Code from 0x2A8004 to 0x2A89F4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/practice/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_grid.h"
#include "game/mii/mii.h"
#include "game/save/save_jobs.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#include "game/roster/player_code.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Screen_UpdateLeave(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void Screen_Update(void *);

#pragma scheduling off

#pragma scheduling reset

extern s32 ListCursor_MoveRight(void *);
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveUp(void *);
extern s32 ListCursor_MoveDown(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

extern void *PracticeMenu_Create(void *);
extern void *lbl_1_data_6EF84[];
/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */
typedef struct S2A8078 {
    void *vt;
    u8 pad4[0x2934];
    s32 unk2938;
    u8 pad293C[4];
    u8 pos[2][0x10];         /* 0x2940 */
    s32 unk2960;
    u8 cursor[0x6C];         /* 0x2964 */
} S2A8078;

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* packs of the main menu (0 ends the list) */
const u32 packs_2A8004[4] = { FILE_env_common, FILE_env_menu_common, FILE_env_camp, 0 };
/* for each item of the menu: its help text and its texture; and where the help goes */
s32 helpTexts_2A8004[8] = {
    0, 0x1, 0x2, 0x3, 0x4, 0x5, 0x6, 0x7
};
s32 itemTextures_2A8004[8] = {
    0x40000374, 0x400003BC, 0x40000404, 0x4000044C, 0x40000494, 0x400004DC, 0x40000524, 0x4000056C
};
s32 helpPlace_2A8004 = 0x4000006C;
#pragma cplusplus on
typedef struct Point_2A8004 { f32 x, y, z, w; } Point_2A8004 __attribute__((aligned(16)));
/* the constructor of a position is in a header: every file has its copy, and the program keeps the first */
#pragma dont_inline on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *place) {
    Point_2A8004 *at = (Point_2A8004 *)place;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* makes the main menu screen */
void *PracticeMenu_New(void *arg0) {
    void *p = Memory_NewInHeap(0x29D0, 1);
    if (p != 0) {
        p = PracticeMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *PracticeMenu_Create(void *arg0) {
    S2A8078 *self = (S2A8078 *)arg0;
    u8 *p;
    u8 *q;
    Bits2A8078 *bits;
    u8 v;
    MenuScreen_Create(self);
    self->vt = ((u8 *)lbl_1_data_6EF84);
    self->unk2938 = 0;
    Math_ClearVec4(self->pos[0]);
    Math_ClearVec4(self->pos[1]);
    self->unk2960 = 0;
    ListCursor_Create(self->cursor);
    ListCursor_InitGrid(self->cursor, 8, 2, 0, 0);
    p = (u8 *)Match_GetPracticeSettings();
    ListCursor_SetIndex(self->cursor, *(u16 *)(p + 6));
    p[0] = 0;
    p[1] = 0;
    p[4] = 0;
    *(s16 *)(p + 2) = TeamList_GetTeam(0, 0);
    bits = (Bits2A8078 *)Match_GetRules();
    bits->a = p[0xF];
    bits->b0 = p[0x11];
    bits->b1 = p[0x10];
    bits->c = p[0x12];
    bits->f = 0;
    bits->d = 0;
    q = (void *)Match_GetPracticeOptions(1);
    v = p[0xF];
    q[3] = 2;
    q[4] = v;
    q[5] = 2;
    q[6] = v;
    q[7] = 2;
    q[8] = v;
    q[9] = 2;
    q[0xA] = v;
    q[0xB] = 10;
    Match_SetOptions(0, (void *)Match_GetPracticeOptions(0));
    Match_SetOptions(1, (void *)Match_GetPracticeOptions(1));
    Match_SetOptionPreset(0, p[0xE]);
    Match_SetOptionsAtStart(0, (void *)Match_GetPracticeOptions(0));
    Match_SetOptionsAtStart(1, (void *)Match_GetPracticeOptions(1));
    return self;
}

typedef struct PracticeMenu {
    /* 0000 */ u8 pad0[0x2938];
    /* 2938 */ void *unk2938;
    /* 293C */ u8 pad293C[0x24];
    /* 2960 */ void *unk2960;
    /* 2964 */ u8 listCursor[0x4];
} PracticeMenu;
void *PracticeMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((PracticeMenu *)arg0)->listCursor, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void PracticeMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)packs_2A8004, 1);
    Screen_SetState(arg0, 2);
}

void PracticeMenu_Build(void *arg0) {
    extern void PracticeMenu_BuildParts(void *);
    if (fn_1_DA32C(Scene_GetManager()) == 0) {
        Scene_ShowBackground(Scene_GetManager());
    }
    MenuScreen_Build(arg0);
    PracticeMenu_BuildParts(arg0);
    ((GameState *)gGameState)->practiceZones = 0;
    Screen_SetState(arg0, 5);
}
#pragma cplusplus on
extern "C" {
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void Scene_SaveCursor(void *, s32, s32);
void HelpBox_SetText(void *, void *);

}
struct Menu_2A8004 : public VObj2A11C0 {
    u8 pad4[0x2934];
    VDelObj *pointer;       /* 0x2938 */
    u8 pad293C[4];
    Point_2A8004 first;     /* 0x2940, place of the first item */
    Point_2A8004 step;      /* 0x2950, from one item to the next */
    VDelObj *help;          /* 0x2960 */
    u8 cursor[0x6C];        /* 0x2964 */
};
/* the buttons on the main menu: the cursor moves in two columns, or a mode starts */
#pragma fp_contract off
extern "C" void PracticeMenu_Update(Menu_2A8004 *self) {
    s32 moved;
    Screen_Update(self);
    moved = 0;
    if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(self->cursor) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(self->cursor) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        moved = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(self->cursor) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        moved = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(self->cursor) != 0) Sound_PlayEffect(Engine_GetSound(), 0x1000);
        moved = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        s32 chosen = ListCursor_GetIndex(self->cursor);
        Scene_SaveCursor(Scene_GetManager(), 0x2D, chosen);
        u8 *settings = (u8 *)Match_GetPracticeSettings();
        *(u16 *)(settings + 6) = ListCursor_GetIndex(self->cursor);
        switch (ListCursor_GetIndex(self->cursor)) {
        case 0: case 1: case 2: case 3: case 4: case 5:
            Match_SetOptions(0, (void *)Match_GetPracticeOptions(0));
            Match_SetOptions(1, (void *)Match_GetPracticeOptions(1));
            self->vfC0(0x2E, 0);
            break;
        case 6:
            self->vfC0(0x2F, 0);
            break;
        case 7:
            self->vfC0(0x36, 0);
            break;
        }
        Screen_SetState(self, 7);
        moved = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vfC0(0x1A1, 0);
        Screen_SetState(self, 7);
        u8 *settings = (u8 *)Match_GetPracticeSettings();
        *(u16 *)(settings + 6) = 8;
        moved = 1;
    }
    if (moved != 0) {
        s32 item = ListCursor_GetIndex(self->cursor);
        Pane_SetX(self->pointer, self->first.x + (item / 2) * self->step.x);
        Pane_SetY(self->pointer, self->first.y + (item % 2) * self->step.y);
        HelpBox_SetText(self->help, PracticeHelp_GetText(helpTexts_2A8004[item]));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PracticeMenu_Release(void *arg0) {
    VDelObj *p = ((VDelObj *)((PracticeMenu *)arg0)->unk2938);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(VDelObj **)&((PracticeMenu *)arg0)->unk2938 = 0;
    }
    p = ((VDelObj *)((PracticeMenu *)arg0)->unk2960);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(VDelObj **)&((PracticeMenu *)arg0)->unk2960 = 0;
    }
    fn_1_E4D1C(arg0);
}

extern "C" void PracticeMenu_Refresh(void *arg0) {
    Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
    (((VDelObj *)((PracticeMenu *)arg0)->unk2938))->vf10(1);
}

extern "C" void PracticeMenu_StartLeave(void *arg0) {
    (((VDelObj *)((PracticeMenu *)arg0)->unk2938))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *HelpBox_New(void *, s32, s32);
void CursorFrame_SetKind(void *, s32);
void PracticeMenu_BuildParts(void *);
}
typedef struct Places_2A8748 { s32 id[3]; } Places_2A8748;
/* makes the parts of the main menu: the items, the pointer and the help text */
#pragma fp_contract off
extern "C" void PracticeMenu_BuildParts(void *arg0) {
    Menu_2A8004 *self = (Menu_2A8004 *)arg0;
    s32 i;
    Screen_AddTitle(self, FILE_env_camp, 0x4000029C);
    Screen_AddPicture(self, FILE_env_camp, 0x40000308, 1);
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    for (i = 0; i < 8; i++) {
        Screen_AddPicture(self, FILE_env_camp, itemTextures_2A8004[i], 12);
    }
    self->pointer = (VDelObj *)CursorFrame_New((void *)Screen_GetLayer(self, 12), 0);
    CursorFrame_SetSize(self->pointer, 111.0f, 42.0f);
    CursorFrame_SetKind(self->pointer, 3);
    Places_2A8748 places = { { 0x40000060, 0x40000064, 0x40000068 } };
    Layout_LoadPoint(&self->first, FILE_env_camp, places.id[0]);
    Point_2A8004 right;
    Point_2A8004 below;
    Math_ClearVec4(&right);
    Math_ClearVec4(&below);
    Layout_LoadPoint(&right, FILE_env_camp, places.id[1]);
    Layout_LoadPoint(&below, FILE_env_camp, places.id[2]);
    self->step.x = right.x - self->first.x;
    self->step.y = below.y - self->first.y;
    s32 item = ListCursor_GetIndex(self->cursor);
    Pane_SetX(self->pointer, self->first.x + (item / 2) * self->step.x);
    Pane_SetY(self->pointer, self->first.y + (item % 2) * self->step.y);
    Pane_SetRoot(self->pointer, 0);
    self->pointer->vf10(0);
    self->help = (VDelObj *)HelpBox_New((void *)Screen_GetLayer(self, 11), 0x100, 0x35);
    Pane_SetRoot(self->help, 0);
    HelpBox_SetLines(self->help, 2);
    s16 *at = Layout_GetPlace(FILE_env_camp, helpPlace_2A8004);
    Pane_SetPosXY(self->help, at[0], at[1]);
    HelpBox_SetText(self->help, PracticeHelp_GetText(helpTexts_2A8004[item]));
}
#pragma fp_contract reset
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
void *lbl_1_data_6EF84[55] = {
    0, 0, (void *)PracticeMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)PracticeMenu_Release, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)PracticeMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)PracticeMenu_Build, (void *)Screen_UpdateEnter,
    (void *)PracticeMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)PracticeMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)PracticeMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
