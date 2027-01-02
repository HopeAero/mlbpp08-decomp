/* LifeContactMenu. Code from 0x427708 to 0x427F04 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_batting_stats_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/surf_builder.h"
#include "game/screen.h"
#include "game/ui/stretch_frame.h"
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Screen_AddTitleAt(void *, f32, f32, s32, s32);
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset
void LifeContactMenu_Build(void *);
extern void SeasonScreen_Build(void *);

extern void SeasonScreen_Init(void *);
extern void SeasonScreen_Refresh(void *);

#pragma cplusplus reset

#pragma push
#pragma cplusplus  on
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
#pragma cplusplus reset

#pragma cplusplus off
#pragma opt_common_subs off
#pragma fp_contract off
#pragma ppc_iro_level 0
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);

#pragma pop

#pragma cplusplus on
static inline void msg426898(V426898 *self, void *m, s32 a) { self->msg(m, a); }
static inline void on426898(O426898 *self, s32 v) { self->v10(v); }
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define PICK(m) on426898(*(void **)(self + 0x3084), 0); msg426898(self, (void *)m, 0); Screen_SetState(self, 7)
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

extern void *lbl_1_data_1357F8[];

/* 0x2E30 bytes */
typedef struct LifeContactMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ void *lifeContactPanel;
    /* 2C84 */ u8 pad2C84[0xC];
    /* 2C90 */ Picture picture;
    /* 2D84 */ u8 pad2D84[0xC];
    /* 2D90 */ s32 unk2D90;
    /* 2D94 */ void *cursorFrame;
    /* 2D98 */ ListCursor cursor;
    /* 2E04 */ u8 pad2E04[0xC];
    /* 2E10 */ f32 unk2E10;
    /* 2E14 */ f32 unk2E14;
    /* 2E18 */ u8 pad2E18[0x8];
    /* 2E20 */ f32 unk2E20;
    /* 2E24 */ u8 pad2E24[0xC];
} LifeContactMenu;

/* Starts the screen of friends and acquaintances. */
void *LifeContactMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1357F8);
    Pane_Create(&((LifeContactMenu *)arg0)->pane);
    *(s32 *)((u8 *)&((LifeContactMenu *)arg0)->lifeContactPanel) = 0;
    Picture_Create(&((LifeContactMenu *)arg0)->picture);
    ((LifeContactMenu *)arg0)->unk2D90 = 0;
    *(s32 *)((u8 *)&((LifeContactMenu *)arg0)->cursorFrame) = 0;
    ListCursor_Create(&((LifeContactMenu *)arg0)->cursor);
    Math_ClearVec4((u8 *)&((LifeContactMenu *)arg0)->unk2E10);
    Math_ClearVec4((u8 *)&((LifeContactMenu *)arg0)->unk2E20);
    return arg0;
}

/* Deletes the screen of friends and acquaintances. */
void *LifeContactMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(&((LifeContactMenu *)arg0)->cursor, -1);
        Picture_Destroy(&((LifeContactMenu *)arg0)->picture, -1);
        Pane_Destroy(&((LifeContactMenu *)arg0)->pane, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Frees everything the screen of friends and acquaintances built. */
extern "C" void LifeContactMenu_Release(u8 *arg0) {
    if (*(Obj425D24 **)((u8 *)&((LifeContactMenu *)arg0)->unk2D90) != 0) {
        delete *(Obj425D24 **)((u8 *)&((LifeContactMenu *)arg0)->unk2D90);
        *(Obj425D24 **)((u8 *)&((LifeContactMenu *)arg0)->unk2D90) = 0;
    }
    if (((Obj425D24 *)((LifeContactMenu *)arg0)->cursorFrame) != 0) {
        delete ((Obj425D24 *)((LifeContactMenu *)arg0)->cursorFrame);
        *(Obj425D24 **)((u8 *)&((LifeContactMenu *)arg0)->cursorFrame) = 0;
    }
    fn_1_E4D1C(arg0);
}

#pragma cplusplus on
/* Shows the cursor when the screen of friends and acquaintances is in. */
extern "C" void LifeContactMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((Obj425D84 *)((LifeContactMenu *)arg0)->cursorFrame))->vf10(1);
}

#pragma cplusplus on
/* Hides the cursor when the screen of friends and acquaintances leaves. */
extern "C" void LifeContactMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((Obj425D84 *)((LifeContactMenu *)arg0)->cursorFrame))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

const s32 lbl_1_rodata_2A268[4] = { FILE_mylife_important_base, FILE_mylife_chara, FILE_mylife_friend, 0 };
/* Asks for the files of the screen of friends and acquaintances. */
void LifeContactMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2A268), 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen of friends and acquaintances when its files are in. */
void LifeContactMenu_BuildStep(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    Math_ClearVec4(a);
    SeasonLayout_GetPicturePosition(b, FILE_mylife_important_base, 0x40000080);
    Math_CopyVec4_F118(a, b);
    Screen_AddTitleAt(arg0, a[0], a[1], FILE_mylife_important_base, 0x40000348);
    LifeContactMenu_Build(arg0);
    ListCursor_InitLine(&((LifeContactMenu *)arg0)->cursor, 3, 1, 2);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern "C" s32 LifeContactPanel_AreFacesReady(void *);
extern "C" void LifeContactPanel_SetFaceVisible(void *, u8, s32);
extern "C" void LifeContactPanel_SetFollowsCursor(void *, u8);
extern "C" void LifeContactMenu_PlaceCursor(u8 *);
/* Handles the three buttons above the contacts: items, property and friends. */
extern "C" void LifeContactMenu_Update(Obj427380 *arg0) {
    u8 *p = (u8 *)arg0;
    Screen_Update(arg0);
    if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeContactMenu *)p)->cursor)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeContactMenu *)p)->cursor)) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        BOOL done = FALSE;
        switch (ListCursor_GetIndex(&((LifeContactMenu *)p)->cursor)) {
        case 0:
            arg0->vfC0(0x15C, 0);
            Screen_SetState(arg0, 7);
            done = TRUE;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 1:
            arg0->vfC0(0x17F, 0);
            Screen_SetState(arg0, 7);
            done = TRUE;
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 2:
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
            break;
        }
        if (LifeContactPanel_AreFacesReady(((LifeContactMenu *)p)->lifeContactPanel) && done) {
            for (u32 i = 0; i < 4; i++) {
                LifeContactPanel_SetFaceVisible(((LifeContactMenu *)p)->lifeContactPanel, 0, (u8)i);
            }
            LifeContactPanel_SetFollowsCursor(((LifeContactMenu *)p)->lifeContactPanel, 0);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (LifeContactPanel_AreFacesReady(((LifeContactMenu *)p)->lifeContactPanel)) {
            for (u32 i = 0; i < 4; i++) {
                LifeContactPanel_SetFaceVisible(((LifeContactMenu *)p)->lifeContactPanel, 0, (u8)i);
            }
            LifeContactPanel_SetFollowsCursor(((LifeContactMenu *)p)->lifeContactPanel, 0);
        }
        arg0->vfC0(0x14F, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    LifeContactMenu_PlaceCursor(p);
}

#pragma cplusplus on
#pragma fp_contract off
class V427C2C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(); virtual void v24();
    virtual void v28(f32, f32);
};
#pragma opt_common_subs off
#pragma ppc_iro_level 0
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec427C2C;
/* Builds the screen of friends and acquaintances: panel with tabs, three buttons and cursor. */
extern "C" void LifeContactMenu_Build(void *self_) {
    extern void *LifeContactPanel_New(void *, void *, void *);
    extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
    extern void Vec_Subtract(void *, void *, void *);
    extern u32 lbl_1_data_1357E8[];
    Vec427C2C a;
    Vec427C2C b;
    Vec427C2C c;
    Vec427C2C d;
    Vec427C2C e;
    Vec427C2C f;
    u8 i;
    u8 *self = (u8 *)self_;
    Math_ClearVec4(&a);
    Screen_AttachNode(&((LifeContactMenu *)self)->pane, (void *)Screen_GetLayer(self, 0xb));
    Pane_SetRoot(&((LifeContactMenu *)self)->pane, 0);
    ((LifeContactMenu *)self)->lifeContactPanel = LifeContactPanel_New(self, &((LifeContactMenu *)self)->pane, 0);
    (((V427C2C *)((LifeContactMenu *)self)->lifeContactPanel))->v1C(0);
    SeasonLayout_GetPicturePosition(&b, FILE_mylife_important_base, 0x4000009c);
    Math_CopyVec4_F118(&a, &b);
    (((V427C2C *)((LifeContactMenu *)self)->lifeContactPanel))->v28(a.x, a.y);
    ((LifeContactMenu *)self)->unk2D90 = (s32)SurfBuilder_Create(0x40);
    SeasonLayout_GetPicturePosition(&c, FILE_mylife_important_base, 0x4000008c);
    Math_CopyVec4_F118(&a, &c);
    for (i = 0; i < 4; i++) {
        if (i < 3) SurfBuilder_AddFromFile((void *)(((LifeContactMenu *)self)->unk2D90), FILE_mylife_important_base, lbl_1_data_1357E8[i]);
        else SurfBuilder_AddFromFileAt(*(void **)((u8 *)&((LifeContactMenu *)self)->unk2D90), FILE_mylife_important_base, lbl_1_data_1357E8[i], a.x, a.y);
    }
    Screen_AttachNode(&((LifeContactMenu *)self)->picture, (void *)Screen_GetLayer(self, 0xc));
    Pane_SetRoot(&((LifeContactMenu *)self)->picture, 0);
    Picture_Load(&((LifeContactMenu *)self)->picture, FILE_mylife_important_base, (s32)SurfBuilder_Build((void *)(((LifeContactMenu *)self)->unk2D90), 1));
    ((LifeContactMenu *)self)->cursorFrame = CursorFrame_New((void *)((&((LifeContactMenu *)self)->pane)), 0);
    Pane_SetRoot(((LifeContactMenu *)self)->cursorFrame, 0);
    CursorFrame_FitPictureFromFile(((LifeContactMenu *)self)->cursorFrame, FILE_mylife_important_base, 0x40000494, 1);
    (((V427C2C *)((LifeContactMenu *)self)->cursorFrame))->v10(0);
    SeasonLayout_GetPicturePosition(&d, FILE_mylife_important_base, 0x40000084);
    Math_CopyVec4_F118((u8 *)&((LifeContactMenu *)self)->unk2E10, &d);
    SeasonLayout_GetPicturePosition(&f, FILE_mylife_important_base, 0x40000088);
    Vec_Subtract(&e, &f, (u8 *)&((LifeContactMenu *)self)->unk2E10);
    Math_CopyVec4_F118((u8 *)&((LifeContactMenu *)self)->unk2E20, &e);
    Pane_SetPosXY(((LifeContactMenu *)self)->cursorFrame, ((LifeContactMenu *)self)->unk2E10 + 2.0f * ((LifeContactMenu *)self)->unk2E20, ((LifeContactMenu *)self)->unk2E14);
}
#pragma ppc_iro_level reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Puts the cursor of the screen of friends and acquaintances on the chosen option. */
void LifeContactMenu_PlaceCursor(u8 *arg0) {
    f32 ofs = ((LifeContactMenu *)arg0)->unk2E20 * (f32)ListCursor_GetIndex(&((LifeContactMenu *)arg0)->cursor);
    Pane_SetPosXY(((LifeContactMenu *)arg0)->cursorFrame, ((LifeContactMenu *)arg0)->unk2E10 + ofs, ((LifeContactMenu *)arg0)->unk2E14);
}

u32 lbl_1_data_1357E8[4] = { 0x40000494, 0x40000428, 0x400003bc, 0x40000500 };

void *lbl_1_data_1357F8[60] = {
    0, 0, (void *)LifeContactMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeContactMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeContactMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeContactMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeContactMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LifeContactMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)LifeContactMenu_OnLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
