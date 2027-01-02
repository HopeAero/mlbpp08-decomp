/* LifePitcherStatsMenu and LifePitchingStatsMenu. Code from 0x43CF8C to 0x43D86C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_batting_stats_menu.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "game/edit/looks_editor.h"

/* 0x3120 bytes */
typedef struct LifePitcherStatsMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ u8 obj2C80[0x300];
    /* 2F80 */ Picture picture;
    /* 3074 */ u8 pad3074[0xC];
    /* 3080 */ void *lifeStatsList;
    /* 3084 */ void *cursorFrame;
    /* 3088 */ u8 pad3088[0x8];
    /* 3090 */ f32 unk3090;
    /* 3094 */ f32 unk3094;
    /* 3098 */ u8 pad3098[0x8];
    /* 30A0 */ f32 unk30A0;
    /* 30A4 */ u8 pad30A4[0xC];
    /* 30B0 */ u8 unk30B0;
    /* 30B4 */ ListCursor cursor;
} LifePitcherStatsMenu;

extern void SeasonScreen_Init(void *);

extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void Screen_Update(void *);
void Input_IsRightPressed(void *);
void Input_IsLeftPressed(void *);
void Input_IsAcceptPressed(void *);
void Input_IsCancelPressed(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SeasonScreen_Build(void *);
#pragma cplusplus on

extern "C" void SeasonScreen_Refresh(void *);


#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimization_level 3

#pragma optimization_level reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract on
#pragma cplusplus reset

#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_136D78[];

/* Starts the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136D78);
    Pane_Create(&((LifePitcherStatsMenu *)arg0)->pane);
    __construct_array(((LifePitcherStatsMenu *)arg0)->obj2C80, Picture_Create, Picture_Destroy, 0x100, 3);
    Picture_Create(&((LifePitcherStatsMenu *)arg0)->picture);
    *(s32 *)((u8 *)&((LifePitcherStatsMenu *)arg0)->cursorFrame) = 0;
    Math_ClearVec4((u8 *)&((LifePitcherStatsMenu *)arg0)->unk3090);
    Math_ClearVec4((u8 *)&((LifePitcherStatsMenu *)arg0)->unk30A0);
    ((LifePitcherStatsMenu *)arg0)->unk30B0 = 0;
    ListCursor_Create(&((LifePitcherStatsMenu *)arg0)->cursor);
    return arg0;
}

extern void __destroy_arr(void *, void *, s32, s32);
/* Deletes the second page of a pitcher's statistics. */
void *LifePitcherStatsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifePitcherStatsMenu *)arg0)->cursor, -1);
        Picture_Destroy(&((LifePitcherStatsMenu *)arg0)->picture, -1);
        __destroy_arr(((LifePitcherStatsMenu *)arg0)->obj2C80, Picture_Destroy, 0x100, 3);
        Pane_Destroy(&((LifePitcherStatsMenu *)arg0)->pane, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma cplusplus on
/* Frees everything the second page of a pitcher's statistics built. */
extern "C" void LifePitcherStatsMenu_Release(u8 *arg0) {
    if (((Obj43D0BC *)((LifePitcherStatsMenu *)arg0)->cursorFrame) != 0) {
        delete ((Obj43D0BC *)((LifePitcherStatsMenu *)arg0)->cursorFrame);
        *(Obj43D0BC **)((u8 *)&((LifePitcherStatsMenu *)arg0)->cursorFrame) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset
/* Shows the cursor when the second page of a pitcher's statistics is in. */
extern "C" void LifePitcherStatsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VBase658 *)((LifePitcherStatsMenu *)arg0)->cursorFrame))->vf10(1);
}

/* Hides the cursor when the second page of a pitcher's statistics leaves. */
extern "C" void LifePitcherStatsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VBase658 *)((LifePitcherStatsMenu *)arg0)->cursorFrame))->vf10(0);
}
#pragma cplusplus reset

extern const s32 screenFiles43D1A4[];
/* Asks for the files of the second page of a pitcher's statistics. */
void LifePitcherStatsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles43D1A4, 1);
    Screen_SetState(arg0, 2);
}

extern void LifePitcherStatsMenu_Build(u8 *self);
/* Builds the second page of a pitcher's statistics when its files are in. */
void LifePitcherStatsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_mylife_myrecord, 0x40021D0C);
    LifePitcherStatsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
#pragma dont_inline on
void LifePitcherStatsMenu_PlaceCursor(u8 *arg0);
void CursorFrame_SetStill(void *, s32);
#pragma cplusplus on
class Self43D240 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0(s32, s32);
};
class A43D240 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10(s32);
};
class B43D240 { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c(s32);
};
/* Handles the second page of a pitcher's statistics: change page or move along the table. */
extern "C" void LifePitcherStatsMenu_Update(u8 *self) {
    Screen_Update(self);
    if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        if (((LifePitcherStatsMenu *)self)->unk30B0) {
            if (((s32 (*)(void *))ListCursor_GetIndex)(&((LifePitcherStatsMenu *)self)->cursor) == 0) {
                (((A43D240 *)((LifePitcherStatsMenu *)self)->cursorFrame))->vf10(0);
                ((Self43D240 *)self)->vfc0(0x15F, 0);
                Screen_SetState(self, 7);
            } else if (((s32 (*)(void *))ListCursor_GetIndex)(self + OFFSET_OF(LifePitcherStatsMenu, cursor)) == 1) {
                CursorFrame_SetStill(((LifePitcherStatsMenu *)self)->cursorFrame, 1);
                ((A43D240 *)(&((LifePitcherStatsMenu *)self)->picture))->vf10(1);
                ((LifePitcherStatsMenu *)self)->unk30B0 = 0;
            } else {
                (((A43D240 *)((LifePitcherStatsMenu *)self)->cursorFrame))->vf10(0);
                ((Self43D240 *)self)->vfc0(0x15D, 0);
                Screen_SetState(self, 7);
            }
            (((B43D240 *)((LifePitcherStatsMenu *)self)->lifeStatsList))->vf2c(0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        if (((LifePitcherStatsMenu *)self)->unk30B0) {
            ((Self43D240 *)self)->vfc0((s32)LifePitchingStatsMenu_GetReturnScene(), 0);
            Screen_SetState(self, 7);
        } else {
            (((B43D240 *)((LifePitcherStatsMenu *)self)->lifeStatsList))->vf2c(1);
            CursorFrame_SetStill(((LifePitcherStatsMenu *)self)->cursorFrame, 0);
            ((A43D240 *)(&((LifePitcherStatsMenu *)self)->picture))->vf10(0);
            ((LifePitcherStatsMenu *)self)->unk30B0 = 1;
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (((LifePitcherStatsMenu *)self)->unk30B0) {
            if (((s32 (*)(void *))ListCursor_MoveLeft)(&((LifePitcherStatsMenu *)self)->cursor)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (((LifePitcherStatsMenu *)self)->unk30B0) {
            if (((s32 (*)(void *))ListCursor_MoveRight)(&((LifePitcherStatsMenu *)self)->cursor)) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        }
    }
    LifePitcherStatsMenu_PlaceCursor(self);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void *LifeStatsList_New(void *, s32, void *);
extern "C" void Math_SetPoint(void *, f32, f32);
extern "C" void Vec_Subtract(void *, void *, void *);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class O43D4A0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24(); virtual void v28(f32, f32); virtual void v2C(s32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V43D4A0;
extern s32 lbl_1_data_136D68[4] ;
typedef struct { u8 pad[0x2C80]; u8 part[3][0x100]; } W43D4A0;
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
const s32 screenFiles43D1A4[4] = { FILE_mylife_myrecord, FILE_stats_pawa_code, 0, 0 };

/* Builds the second page of a pitcher's statistics: three buttons and the table. */
extern "C" void LifePitcherStatsMenu_Build(u8 *self)
{
    V43D4A0 a;
    V43D4A0 b;
    V43D4A0 f;
    V43D4A0 g;
    V43D4A0 c;
    V43D4A0 e;
    V43D4A0 d;
    V43D4A0 h;
    u8 i;
    u8 j;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Screen_AttachNode(&((LifePitcherStatsMenu *)self)->pane, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(&((LifePitcherStatsMenu *)self)->pane, 0);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(((W43D4A0 *)self)->part[(u8)i], &((LifePitcherStatsMenu *)self)->pane);
        Pane_SetRoot(((W43D4A0 *)self)->part[(u8)i], 0);
    }
    SeasonLayout_GetPicturePosition(&c, FILE_mylife_myrecord, 0x40021B60);
    Math_CopyVec4_F118(&a, &c);
    SeasonLayout_GetPicturePosition(&d, FILE_mylife_myrecord, 0x40021B64);
    ((void (*)(V43D4A0 *, V43D4A0 *, V43D4A0 *))Vec_Subtract)(&e, &d, &a);
    Math_CopyVec4_F118(&b, &e);
    Math_CopyVec4_F118((u8 *)&((LifePitcherStatsMenu *)self)->unk3090, &a);
    Math_CopyVec4_F118((u8 *)&((LifePitcherStatsMenu *)self)->unk30A0, &b);
    for (j = 0; j < 3; j++) {
        ((void (*)(void *, s32, s32))Picture_Load)(((W43D4A0 *)self)->part[(u8)j], FILE_mylife_myrecord, lbl_1_data_136D68[(u8)j]);
        Pane_SetPosXY(((W43D4A0 *)self)->part[(u8)j], a.x + b.x * (f32)(u32)(u8)j, a.y);
        ((O43D4A0 *)(((W43D4A0 *)self)->part[(u8)j]))->v10(1);
    }
    ((void (*)(void *, s32, s32, s32))ListCursor_InitLine)(&((LifePitcherStatsMenu *)self)->cursor, 3, 1, 1);
    Screen_AttachNode(&((LifePitcherStatsMenu *)self)->picture, &((LifePitcherStatsMenu *)self)->pane);
    Pane_SetRoot(&((LifePitcherStatsMenu *)self)->picture, 0);
    Picture_Load(&((LifePitcherStatsMenu *)self)->picture, FILE_mylife_myrecord, 0x40021EC8);
    Pane_SetPosXY(&((LifePitcherStatsMenu *)self)->picture, a.x + b.x, a.y);
    ((void (*)(V43D4A0 *))Vec2_InitZero)(&f);
    SeasonLayout_GetPicturePosition(&g, FILE_mylife_myrecord, 0x40021B6C);
    Math_CopyVec4_F118(&f, ((V43D4A0 *(*)(V43D4A0 *, f32, f32))Math_SetPoint)(&h, g.x, g.y));
    *(O43D4A0 **)((u8 *)&((LifePitcherStatsMenu *)self)->lifeStatsList) = ((O43D4A0 *(*)(void *, void *, V43D4A0 *))LifeStatsList_New)(self, (void *)Screen_GetLayer(self, 0xB), &f);
    (((O43D4A0 *)((LifePitcherStatsMenu *)self)->lifeStatsList))->v1C(0);
    (((O43D4A0 *)((LifePitcherStatsMenu *)self)->lifeStatsList))->v28(g.x, g.y);
    ((LifePitcherStatsMenu *)self)->cursorFrame = CursorFrame_New(&((LifePitcherStatsMenu *)self)->pane, 0);
    Pane_SetRoot(((LifePitcherStatsMenu *)self)->cursorFrame, 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(((LifePitcherStatsMenu *)self)->cursorFrame,
        FILE_mylife_myrecord, lbl_1_data_136D68[0], 1);
    (((O43D4A0 *)((LifePitcherStatsMenu *)self)->cursorFrame))->v10(0);
    CursorFrame_SetStill(((LifePitcherStatsMenu *)self)->cursorFrame, 1);
    LifePitcherStatsMenu_PlaceCursor(self);
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

/* Puts the cursor of the second page of a pitcher's statistics on the chosen option. */
void LifePitcherStatsMenu_PlaceCursor(u8 *arg0) {
    LifePitcherStatsMenu *self = (LifePitcherStatsMenu *)arg0;
    f32 ofs = self->unk30A0 * (f32)ListCursor_GetIndex(&self->cursor);
    Pane_SetPosXY(self->cursorFrame, self->unk3090 + ofs, self->unk3094);
}

/* Creates the screen of pitching statistics. */
void *LifePitchingStatsMenu_New(void *arg0) {
    void *p = Memory_New(0x3120);
    if (p != 0) {
        p = LifePitchingStatsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the screen of pitching statistics. */

#pragma dont_inline on
#pragma cplusplus on
#define F43DB54 (*(bool *)(self + 0x30B0))
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset
#pragma cplusplus reset

/* Tells which screen the pitching statistics were opened from. */

s32 lbl_1_data_136D68[4] = { 0x40021d78, 0x40021dc0, 0x40021e08, 0 };
void *lbl_1_data_136D78[60] = {
    0, 0, (void *)LifePitcherStatsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePitcherStatsMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePitcherStatsMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePitcherStatsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePitcherStatsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344,
    (void *)LifePitcherStatsMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifePitcherStatsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
