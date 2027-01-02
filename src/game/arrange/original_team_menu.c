/* OriginalTeamMenu, TeamMarkMenu and OriginalTeamBackground. Code from 0x4511C to 0x477AC of ovl_main. */
#include "common.h"
#include "game/arrange/uniform_view_data.h"
#include "game/arrange/team_mark_menu_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/cpu_sub.h"
#include "game/match/game_root.h"
#include "engine/gfx/camera.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/logo_text_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/team_mark_picture.h"
#include "game/arrange/team_panel.h"
#include "game/menu/boot_scene.h"
#include "game/mii/mii.h"
#include "game/model/model_files.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/team_logo.h"
#include "game/ui/team_wordmark.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/pane.h"
#include "game/arrange/team_mark.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
void Camera_Destroy(void *, s32);
void fn_1_16070(void *, s32);
void OriginalTeamMenu_SetMode(int *, int);
void *OriginalTeamMenu_GetModeData(void *);
void *OriginalTeamBackground_Destroy(void *, s32);

s32 Screen_GetLayer(void *, s32);
void *Picture_AddFromFile(s32, s32, s32, s32);
#pragma cplusplus on
extern "C" s32 OriginalTeamMenu_HasClub(void *arg0);
extern "C" void OriginalTeamMenu_AskAccept(u8 *arg0);
extern "C" void Scene_SaveCursor(void *, s32, s32);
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset
void Screen_SetState(void *, s32);
void MenuScreen_Refresh(void *);
void Screen_AddHelpButton(void *, s32, s32);
void TeamPanel_SetName(void *, void *);
extern u8 *Arrange_GetEditedSlot(void);

void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
static inline s32 FB8_41698(void *o, s32 a) { return ((S41698 *)o)->fB8(a); }
static inline s32 FBC_41698(void *o) { return ((S41698 *)o)->fBC(); }
static inline void FF0_41698(void *o) { ((S41698 *)o)->fF0(); }
static inline void FF4_41698(void *o) { ((S41698 *)o)->fF4(); }
static inline void M10_41698(void *o, s32 a) { ((M41698 *)o)->f10(a); }
static inline s32 N3C_41698(void *o) { return ((N41698 *)o)->f3C(); }
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth reset
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V41BB8 __attribute__((aligned(16)));
extern "C" {
s32 Screen_GetLayer(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
#define F(o) (*(f32 *)(tbl + (o)))

}
#undef F
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
extern "C" {
extern "C" void Screen_SetState(void *, s32);
void (LogoTextMenu_DeleteLetter)(void *arg0);
void (LogoTextMenu_SetOnKeyboard)(void *arg0, s32 arg1);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);

}
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V431E4 __attribute__((aligned(16)));
extern "C" {
u8 *Arrange_GetEditedSlot(void);
#define OB(o) (*(C431E4 **)(p + (o)))

}
#undef OB
#pragma cplusplus reset

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void Screen_Update(void *);

extern u8 *Arrange_GetEditedRecord(void);

void *OriginalTeamMenu_Create(void *);

extern void *lbl_1_data_4338[];
#pragma cplusplus on
#pragma cplusplus on
extern "C" void Arrange_MarkIfChanged(void);
extern "C" void OriginalTeamMenu_ClearMode(void *arg0);
extern "C" void *OriginalTeamBackground_Create(void *arg0);
#pragma legacy_struct_alignment on

typedef struct OriginalTeamMenu {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x2934];
    /* 2938 */ s32 unk2938;
    /* 293C */ void *unk293C;
    /* 2940 */ u8 obj2940[0x500];
    /* 2E40 */ u8 obj2E40[0x400];
    /* 3240 */ u8 obj3240[0x100];
    /* 3340 */ u8 obj3340[0x1C];
    /* 335C */ void *unk335C;
    /* 3360 */ void *unk3360;
    /* 3364 */ void *unk3364;
    /* 3368 */ void *unk3368;
    /* 336C */ void *unk336C;
    /* 3370 */ u8 obj3370[0x6C];
    /* 33DC */ void *unk33DC;
    /* 33E0 */ void *unk33E0;
    /* 33E4 */ void *unk33E4;
    /* 33E8 */ void *unk33E8;
    /* 33EC */ void *unk33EC;
    /* 33F0 */ void *unk33F0;
    /* 33F4 */ u8 pad33F4[0xC];
    /* 3400 */ u8 obj3400[0x100];
    /* 3500 */ u8 obj3500[0x2C0];
    /* 37C0 */ u8 obj37C0[0xE0];
    /* 38A0 */ u8 obj38A0[0xE0];
    /* 3980 */ u8 obj3980[0x100];
    /* 3A80 */ void *unk3A80;
    /* 3A84 */ u8 pad3A84[0xC];
    /* 3A90 */ u8 obj3A90[0x8];
    /* 3A98 */ void *unk3A98;
    /* 3A9C */ void *unk3A9C;
    /* 3AA0 */ u8 obj3AA0[0x4];
} OriginalTeamMenu;
/* Creates the original team screen and gives the team a default name if it has none. */
extern "C" void *OriginalTeamMenu_Create(void *arg0) {
        u8 *p;
        MenuScreen_Create(arg0);
    ((OriginalTeamMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_4338);
    __construct_array(((OriginalTeamMenu *)arg0)->obj2940, Picture_Create, Picture_Destroy, 0x100, 5);
    __construct_array(((OriginalTeamMenu *)arg0)->obj2E40, Picture_Create, Picture_Destroy, 0x100, 5);
    PictureList_Create(((OriginalTeamMenu *)arg0)->obj3340);
    ListCursor_Create(((OriginalTeamMenu *)arg0)->obj3370);
    OriginalTeamBackground_Create(((OriginalTeamMenu *)arg0)->obj3400);
    OriginalTeamMenu_ClearMode(((OriginalTeamMenu *)arg0)->obj3A90);
    UniformPainter_Create(((OriginalTeamMenu *)arg0)->obj3AA0);
    ((OriginalTeamMenu *)arg0)->unk2938 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk293C = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk335C = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk3360 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk3364 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk3368 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk336C = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk33DC = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk33E0 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk33E4 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk33E8 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk33EC = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk33F0 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk3A80 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk3A98 = 0;
    *(s32 *)&((OriginalTeamMenu *)arg0)->unk3A9C = 0;
    Arrange_MarkIfChanged();
    p = Arrange_GetEditedRecord();
    if (!(p[0x1B] & 1)) {
        u16 s[] = { 235, 266, 274, 256, 269, 257, 272, 263, 270, 0xFFFF }; /* Powerfuls */
        Text_Copy(p, s);
        p[0x1B] |= 1;
    }
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    return arg0;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset
#pragma cplusplus reset
/* Starts the Original Team screen as the one of Arrange. */
void OriginalTeamMenu_ClearMode(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

typedef struct OriginalTeamBackground {
    /* 0000 */ u8 pad0[0x100];
    /* 0100 */ u8 obj100[0x2C0];
    /* 03C0 */ u8 obj3C0[0xE0];
    /* 04A0 */ u8 obj4A0[0xE0];
    /* 0580 */ u8 obj580[0x4];
} OriginalTeamBackground;
/* Prepares the camera and the two parts of the picture that slides behind the uniforms. */
void *OriginalTeamBackground_Create(void *arg0) {
    Scene_Init(arg0);
    Camera_Create(((OriginalTeamBackground *)arg0)->obj100);
    Pane_Create(((OriginalTeamBackground *)arg0)->obj3C0);
    Pane_Create(((OriginalTeamBackground *)arg0)->obj4A0);
    Picture_Create(((OriginalTeamBackground *)arg0)->obj580);
    return arg0;
}

#pragma dont_inline on
/* Frees the picture that slides behind the uniforms. */
void *OriginalTeamBackground_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(((OriginalTeamBackground *)arg0)->obj580, -1);
        Pane_Destroy(((OriginalTeamBackground *)arg0)->obj4A0, -1);
        Pane_Destroy(((OriginalTeamBackground *)arg0)->obj3C0, -1);
        Camera_Destroy(((OriginalTeamBackground *)arg0)->obj100, -1);
        Scene_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Frees the Original Team screen. */
void *OriginalTeamMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UniformPainter_Destroy(((OriginalTeamMenu *)arg0)->obj3AA0, -1);
        OriginalTeamBackground_Destroy(((OriginalTeamMenu *)arg0)->obj3400, -1);
        ListCursor_Destroy(((OriginalTeamMenu *)arg0)->obj3370, -1);
        PictureList_Destroy(((OriginalTeamMenu *)arg0)->obj3340, -1);
        __destroy_arr(((OriginalTeamMenu *)arg0)->obj2E40, Picture_Destroy, 0x100, 5);
        __destroy_arr(((OriginalTeamMenu *)arg0)->obj2940, Picture_Destroy, 0x100, 5);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Gets the Original Team screen ready, in its Arrange form. */
extern "C" void OriginalTeamMenu_Init(VObj41298 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
    OriginalTeamMenu_SetMode((int *)OriginalTeamMenu_GetModeData(arg0), 0);
}
#pragma cplusplus reset
/* Sets whether the Original Team screen is for Arrange or for the expansion team of Season. */
void OriginalTeamMenu_SetMode(int* arg0, int arg1) { *arg0 = arg1; }

void OriginalTeamMenu_SetMode(int *, int);
void *OriginalTeamMenu_GetModeData(void *);
/* Gives the data that tell which form of the Original Team screen is open. */
void *OriginalTeamMenu_GetModeData(void *arg0) {
    return ((OriginalTeamMenu *)arg0)->obj3A90;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
static inline void Del454B8(void *p) { delete (D454B8 *)p; }
#pragma cplusplus reset

typedef struct S454B8 { u8 pad[0x3A98]; void *p[2]; } S454B8;
/* Frees the parts and the figures of the Original Team screen when it closes. */
void OriginalTeamMenu_Release(u8 *self) {
    s32 i;
    if (((OriginalTeamMenu *)self)->unk293C != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk293C);
        ((OriginalTeamMenu *)self)->unk293C = 0;
    }
    if (((OriginalTeamMenu *)self)->unk335C != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk335C);
        ((OriginalTeamMenu *)self)->unk335C = 0;
    }
    if (((OriginalTeamMenu *)self)->unk3360 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk3360);
        ((OriginalTeamMenu *)self)->unk3360 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk3364 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk3364);
        ((OriginalTeamMenu *)self)->unk3364 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk3368 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk3368);
        ((OriginalTeamMenu *)self)->unk3368 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk336C != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk336C);
        ((OriginalTeamMenu *)self)->unk336C = 0;
    }
    if (((OriginalTeamMenu *)self)->unk33DC != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk33DC);
        ((OriginalTeamMenu *)self)->unk33DC = 0;
    }
    if (((OriginalTeamMenu *)self)->unk33E0 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk33E0);
        ((OriginalTeamMenu *)self)->unk33E0 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk33E4 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk33E4);
        ((OriginalTeamMenu *)self)->unk33E4 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk33E8 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk33E8);
        ((OriginalTeamMenu *)self)->unk33E8 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk33EC != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk33EC);
        ((OriginalTeamMenu *)self)->unk33EC = 0;
    }
    if (((OriginalTeamMenu *)self)->unk33F0 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk33F0);
        ((OriginalTeamMenu *)self)->unk33F0 = 0;
    }
    if (((OriginalTeamMenu *)self)->unk3A80 != 0) {
        Del454B8(((OriginalTeamMenu *)self)->unk3A80);
        ((OriginalTeamMenu *)self)->unk3A80 = 0;
    }
    for (i = 0; i < 2; i++) {
        if (((S454B8 *)self)->p[i] != 0) {
            ((void (*)(void *))Task_Kill)(((S454B8 *)self)->p[i]);
            ((S454B8 *)self)->p[i] = 0;
        }
    }
    if (((s32 (*)(void *))ModelFiles_HasMemory)(ModelFiles_Get()) != 0) {
        ((void (*)(void *))ModelFiles_ReleaseMemory)(ModelFiles_Get());
    }
    ((void (*)(void *, s32))ModelFiles_ReleaseList)(ModelFiles_Get(), 7);
    fn_1_E4D1C(self);
}
#pragma dont_inline reset

#pragma inline_depth reset

typedef struct { s32 v[9]; } Tbl45794;
__declspec(section ".rodata") static Tbl45794 lbl_1_rodata_2DEC = { {
    FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_arrange_original_main,
    FILE_env_arrange_original_common, FILE_env_arrange_teamlogo, FILE_env_arrange_teamflag, FILE_env_teamname, 0 } };
/* Asks for the files of the Original Team screen, with the mark and logo of the team. */
void OriginalTeamMenu_LoadFiles(void *self) {
    void *list[20] = { 0 };
    Tbl45794 t = lbl_1_rodata_2DEC;
    s32 n = 0;
    u8 id;
    u8 *p;
    while (t.v[n] != 0) {
        list[n] = (void *)t.v[n];
        n++;
    }
    p = Arrange_GetEditedSlot();
    if (p[0x5D] & 2) list[n++] = (void *)TeamMarkPicture_GetFile(p[0x59]);
    id = p[2];
    if (((s32 (*)())Team_IsExpansion)(id) == 0) {
        list[n++] = (void *)TeamLogo_GetFile(id);
        list[n++] = (void *)TeamWordmark_GetFile(id);
    }
    list[n] = 0;
    Scene_SetFiles(Scene_GetManager(), list, 1);
    Model_LoadFiles((u8 *)ModelFiles_Get(), 7);
    Screen_SetState(self, 2);
}

s32 Screen_AreFilesReady(void);
s32 ModelFiles_IsListReady(void *, s32);
void OriginalTeamMenu_BuildParts(void *);
void *UniformView_GetModel(void *);
s32 Model_IsFaceSet(void *);
s32 Model_IsUniformSet(void *);
void Screen_UpdateEnter(void *);
/* Tells whether the files and the models of the Original Team screen are loaded. */
s32 OriginalTeamMenu_AreFilesReady(void) {
    if (Screen_AreFilesReady() != 0 && ModelFiles_IsListReady(ModelFiles_Get(), 7) != 0) {
        return 1;
    }
    return 0;
}

/* The step in which the Original Team screen is built. */
void OriginalTeamMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0x10, 4);
    OriginalTeamMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Waits until the two figures have face and uniform before the screen comes in. */
void OriginalTeamMenu_WaitFigures(void *arg0) {
    if (Model_IsFaceSet(UniformView_GetModel(((OriginalTeamMenu *)arg0)->unk3A98)) != 0
        && Model_IsUniformSet(UniformView_GetModel(((OriginalTeamMenu *)arg0)->unk3A98)) != 0
        && Model_IsFaceSet(UniformView_GetModel(((OriginalTeamMenu *)arg0)->unk3A9C)) != 0
        && Model_IsUniformSet(UniformView_GetModel(((OriginalTeamMenu *)arg0)->unk3A9C)) != 0) {
        Screen_UpdateEnter(arg0);
    }
}

/* Gives the figure that wears the uniform. */
void *UniformView_GetModel(void *arg0) {
    return ((UniformView *)arg0)->obj1ED0;
}

void OriginalTeamMenu_DrawCursor(void *);
void fn_1_17308(void *);
void fn_1_14340(void *);
void fn_1_14330(void *);
void SlideGroup_Add(void *, void *);
void SlideGroup_Start(void *, void *, s32, s32, s32, s32);
#pragma cplusplus on
class VObj45A44 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC();
};
/* Draws the cursor of the Original Team screen again and shows the figures. */
extern "C" void OriginalTeamMenu_Refresh(VObj45A44 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vDC();
    OriginalTeamMenu_DrawCursor(arg0);
    UniformView_Show(((OriginalTeamMenu *)arg0)->unk3A98, 1);
    UniformView_Show(((OriginalTeamMenu *)arg0)->unk3A9C, 1);
}
#pragma cplusplus reset

/* Hides the figures when the screen starts to leave. */
void OriginalTeamMenu_HideFigures(void *arg0) {
    fn_1_17308(arg0);
    UniformView_Show(((OriginalTeamMenu *)arg0)->unk3A98, 0);
    UniformView_Show(((OriginalTeamMenu *)arg0)->unk3A9C, 0);
}

#pragma cplusplus on
/* Slides in the picture behind the uniforms. */
extern "C" void OriginalTeamMenu_SlideBackgroundIn(u8 *arg0) {
    fn_1_14340(arg0);
    SlideGroup_Add(Screen_GetTransitions(arg0), ((OriginalTeamMenu *)arg0)->obj37C0);
    SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, obj37C0), 1, 0, 0, 5);
    ((VObj41F54 *)(((OriginalTeamMenu *)arg0)->obj3980))->v10(1);
}
#pragma cplusplus reset

/* Slides out the picture behind the uniforms. */
void OriginalTeamMenu_SlideBackgroundOut(u8 *arg0) {
    fn_1_14330(arg0);
    SlideGroup_Add(Screen_GetTransitions(arg0), ((OriginalTeamMenu *)arg0)->obj37C0);
    SlideGroup_Start(Screen_GetTransitions(arg0), (u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, obj37C0), 2, 0, 0, 5);
}

#pragma cplusplus on
extern "C" void OriginalTeamMenu_MoveCursor(VObj41298 *arg0);
extern "C" void OriginalTeamMenu_WaitLeaveAnswer(VObj41298 *arg0);
extern "C" void OriginalTeamMenu_WaitCancelAnswer(VObj41298 *arg0);
/* One frame of the Original Team screen: the menu or one of its two questions. */
extern "C" void OriginalTeamMenu_Update(VObj41298 *arg0) {
    Screen_Update(arg0);
    switch (((OriginalTeamMenu *)arg0)->unk2938) {
    case 0:
        OriginalTeamMenu_MoveCursor(arg0);
        break;
    case 1:
        OriginalTeamMenu_WaitLeaveAnswer(arg0);
        break;
    case 2:
        OriginalTeamMenu_WaitCancelAnswer(arg0);
        break;
    }
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void Arrange_KeepRecord(s32);
extern "C" void OriginalTeamMenu_AskCancel(u8 *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" int OriginalTeamMenu_GetMode(int *);
#pragma opt_common_subs off
/* Reads the buttons of the Original Team menu: up, down, accept and back. */
extern "C" void OriginalTeamMenu_MoveCursor(VObj41298 *arg0) {
    s32 sel = ListCursor_GetIndex(((OriginalTeamMenu *)arg0)->obj3370);
    if (Input_IsAcceptPressed(0)) {
        if (arg0->vB8(sel)) {
            if (sel == 1) {
                Arrange_KeepRecord(1);
            }
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else if (OriginalTeamMenu_GetMode((int *)OriginalTeamMenu_GetModeData(arg0)) == 0 && OriginalTeamMenu_HasClub(arg0) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (sel == 0) {
            OriginalTeamMenu_AskCancel((u8 *)arg0);
        } else {
            ListCursor_SetIndex(((OriginalTeamMenu *)arg0)->obj3370, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
            OriginalTeamMenu_DrawCursor(arg0);
        }
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(((OriginalTeamMenu *)arg0)->obj3370);
        OriginalTeamMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(((OriginalTeamMenu *)arg0)->obj3370);
        OriginalTeamMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

/* Tells whether the Original Team screen is for Arrange or for the expansion team. */
int OriginalTeamMenu_GetMode(int* arg0) { return *arg0; }

#pragma cplusplus on
/* Opens the screen of the option chosen in Original Team: name and mark, uniform or stadium. */
extern "C" s32 OriginalTeamMenu_SelectOption(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0(0x1A1, 0);
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0(0x54, 0);
        break;
    case 2:
        ((struct VObjC0 *)arg0)->vfC0(0x5B, 0);
        break;
    case 3:
        ((struct VObjC0 *)arg0)->vfC0(0x5C, 0);
        break;
    case 4:
        if (((s32 (*)())OriginalTeamMenu_HasClub)() != 0) {
            OriginalTeamMenu_AskAccept((u8 *)arg0);
        }
        return 0;
    }
    Scene_SaveCursor(Scene_GetManager(), Scene_GetCurrent(Scene_GetManager()), arg1);
    return 1;
}
#pragma cplusplus reset

s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);
/* Puts the cursor of Original Team on the option chosen last time. */
void OriginalTeamMenu_LoadCursor(void *arg0) {
    s32 id = Scene_GetCurrent(Scene_GetManager());
    if (Scene_HasCursor(Scene_GetManager(), id) != 0) {
        ListCursor_SetIndex(((OriginalTeamMenu *)arg0)->obj3370, Scene_LoadCursor(Scene_GetManager(), id, 1));
    }
}
#pragma cplusplus  on
class VObj45F14 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" {
void OriginalTeamMenu_BuildPanels(void *);
void *OriginalTeamMenu_GetModeData(void *);
int OriginalTeamMenu_GetMode(int *);
void Screen_AddPicture(void *, s32, s32, s32);
void OriginalTeamMenu_BuildOptions(void *);
void OriginalTeamMenu_BuildTeam(u8 *);
void OriginalTeamMenu_BuildExpansionTitle(void *);
void OriginalTeamMenu_BuildFigures(void *);
void OriginalTeamMenu_BuildBackground(u8 *);
void *YesNoWindow_Add(void *, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void OriginalTeamMenu_DrawTeam(void *);
}
/* Creates everything seen on the Original Team screen. */
extern "C" void OriginalTeamMenu_BuildParts(void *arg0) {
    s32 obj;
    u8 *self = (u8 *)arg0;
    obj = Screen_GetLayer(self, 0xC);

    OriginalTeamMenu_BuildPanels(self);
    s32 ids[2] = { 0x40042770, 0x40042728 };
    Screen_AddPicture(self, FILE_env_arrange_original_main, ids[OriginalTeamMenu_GetMode((int *)OriginalTeamMenu_GetModeData(self))], 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_main, 0x40001254, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_main, 0x40001358, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_main, 0x4000145C, 0xC);
    Screen_AddPictureGroup(self, FILE_env_arrange_original_main, 0x40001560, 0xC);
    OriginalTeamMenu_BuildOptions(self);
    OriginalTeamMenu_BuildTeam(self);
    OriginalTeamMenu_BuildExpansionTitle(self);
    OriginalTeamMenu_BuildFigures(self);
    OriginalTeamMenu_BuildBackground(self);
    ((OriginalTeamMenu *)self)->unk293C = CursorFrame_New((void *)obj, 6);
    Pane_SetRoot(((OriginalTeamMenu *)self)->unk293C, 0);
    CursorFrame_SetSize(((OriginalTeamMenu *)self)->unk293C, 130.0f, 34.0f);
    (((VObj45F14 *)((OriginalTeamMenu *)self)->unk293C))->vf10(0);
    ((OriginalTeamMenu *)self)->unk33F0 = YesNoWindow_Add(((OriginalTeamMenu *)self)->obj38A0, 1, 5, 0, 0);
    if (OriginalTeamMenu_GetMode((int *)OriginalTeamMenu_GetModeData(self)) == 1) {
        YesNoWindow_SetText(((OriginalTeamMenu *)self)->unk33F0, Arrange_GetHelpText(1), 1, 1, 0x19);
    } else {
        YesNoWindow_SetText(((OriginalTeamMenu *)self)->unk33F0, Arrange_GetHelpText(0), 1, 1, 0x19);
    }
    OriginalTeamMenu_DrawTeam(self);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the picture that slides behind the uniforms. */
extern "C" void OriginalTeamMenu_BuildBackground(u8 *arg0) {
    Screen_AttachNode(((OriginalTeamMenu *)arg0)->obj3400, GameRoot_GetScreenLayer());
    Screen_AttachNode(((OriginalTeamMenu *)arg0)->obj3500, (u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, obj3400));
    Screen_AttachNode(((OriginalTeamMenu *)arg0)->obj37C0, arg0 + OFFSET_OF(OriginalTeamMenu, obj3400));
    Screen_AttachNode(((OriginalTeamMenu *)arg0)->obj38A0, arg0 + OFFSET_OF(OriginalTeamMenu, obj3400));
    ((OriginalTeamMenu *)arg0)->unk3A80 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((OriginalTeamMenu *)arg0)->unk3A80, FILE_env_arrange_original_main, 0x40042434);
    SurfBuilder_AddFromFile(((OriginalTeamMenu *)arg0)->unk3A80, FILE_env_arrange_original_main, 0x4004247C);
    Screen_AttachNode(((OriginalTeamMenu *)arg0)->obj3980, (u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, obj37C0));
    Pane_SetRoot((u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, obj3980), 0);
    ((VObj41F54 *)(arg0 + OFFSET_OF(OriginalTeamMenu, obj3980)))->v10(0);
    Picture_SetData(arg0 + OFFSET_OF(OriginalTeamMenu, obj3980), SurfBuilder_Build(((OriginalTeamMenu *)arg0)->unk3A80, 1));
}

#pragma cplusplus on
/* Creates the panels of the Original Team screen. */
extern "C" void OriginalTeamMenu_BuildPanels(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 p = Screen_GetLayer(arg0, 5);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x400000D0);
    ((OriginalTeamMenu *)arg0)->unk3360 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(((OriginalTeamMenu *)arg0)->unk3360, 0);
    ((V46924 *)((OriginalTeamMenu *)arg0)->unk3360)->v3C(496.0f, 412.0f);
    Pane_SetPosXY(((OriginalTeamMenu *)arg0)->unk3360, v[0], v[1]);
    Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x400000D4);
    ((OriginalTeamMenu *)arg0)->unk3364 = Screen_CreatePanel((void *)p, 1);
    Pane_SetRoot(((OriginalTeamMenu *)arg0)->unk3364, 0);
    ((V46924 *)((OriginalTeamMenu *)arg0)->unk3364)->v3C(142.0f, 210.0f);
    Pane_SetPosXY(((OriginalTeamMenu *)arg0)->unk3364, v[0], v[1]);
    Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x400000DC);
    ((OriginalTeamMenu *)arg0)->unk3368 = Screen_CreatePanel((void *)p, 1);
    Pane_SetRoot(((OriginalTeamMenu *)arg0)->unk3368, 0);
    ((V46924 *)((OriginalTeamMenu *)arg0)->unk3368)->v3C(58.0f, 164.0f);
    Pane_SetPosXY(((OriginalTeamMenu *)arg0)->unk3368, v[0], v[1]);
}
typedef struct { s32 v[2][5]; } Tbl46330;
__declspec(section ".rodata") static Tbl46330 lbl_1_rodata_2E40 = { { { 0x40042540, 0x40042588, 0x400425D0, 0x40042618, 0x40042660 }, { 0x40042540, 0x40042588, 0x400425D0, 0x40042618, 0x400426A8 } } };
extern void *OriginalTeamMenu_GetModeData(void *);
extern int OriginalTeamMenu_GetMode(int *);
extern s32 OriginalTeamMenu_HasClub(void *);
extern "C" void Pane_SetPos(void *, void *);
#pragma use_lmw_stmw on
class Spr46330 {
public:
    virtual void a(); virtual void b(); virtual void Show(s32 on);
    u8 pad[0x100 - 4];
};
struct S46330 {
    u8 a0[0x2940]; Spr46330 s1[5]; Spr46330 s2[5]; u8 a1[0x335C - 0x3340]; void *res;
};
/* Creates the five options of the Original Team screen and their grey versions. */
extern "C" void OriginalTeamMenu_BuildOptions(void *self) {
    S46330 *s = (S46330 *)self;
    void *v = (void *)Screen_GetLayer(self, 0xC);
    Tbl46330 t = lbl_1_rodata_2E40;
    s32 i;
    for (i = 0; i < 5; i++) {
        Screen_AttachNode(&s->s1[i], v);
        Pane_SetRoot(&s->s1[i], 0);
        Picture_Load(&s->s1[i], FILE_env_arrange_original_main,
            t.v[OriginalTeamMenu_GetMode((int *)OriginalTeamMenu_GetModeData(self))][i]);
    }
    s->res = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(s->res, FILE_env_arrange_original_main, 0x40001150);
    void *x = SurfBuilder_Build(s->res, 1);
    for (s32 j = 0; j < 5; j++) {
        Screen_AttachNode(&s->s2[j], v);
        Pane_SetRoot(&s->s2[j], 0);
        Picture_SetData(&s->s2[j], x);
        Pane_SetPos(&s->s2[j], Pane_GetPos(&s->s1[j]));
        s->s2[j].Show(0);
    }
    ((Spr46330 *)(((OriginalTeamMenu *)self)->obj3240))->Show(!OriginalTeamMenu_HasClub(self));
    ListCursor_InitLine(((OriginalTeamMenu *)self)->obj3370, 5, 0, 0);
}
#pragma use_lmw_stmw reset
extern "C" s32 TeamWordmark_CreateIn(...);
class M464EC {
public:
    virtual void v08(); virtual void v0C(); virtual void f10(void *);
};
typedef struct V464EC { f32 x, y, z, w; } V464EC;
typedef struct I464EC { s32 a[3]; } I464EC;

/* Creates the name panel, the mark, the logo and the flag of the team. */
extern "C" void OriginalTeamMenu_BuildTeam(u8 *self) {
    V464EC v __attribute__((aligned(16)));
    u8 *s;
    void *h;
    void *o;
    u32 i;
    f32 k;

    s = Arrange_GetEditedSlot();
    h = (void *)Screen_GetLayer(self, 0xC);
    Math_ClearVec4(&v);
    Layout_LoadPoint(&v, FILE_env_arrange_original_main, 0x40000104);
    o = ((void *(*)(void *, s32, s32))TeamPanel_CreateIn)(h, 1, 0);
    ((OriginalTeamMenu *)self)->unk33EC = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(((OriginalTeamMenu *)self)->unk33EC, v.x, v.y);
    k = 0.85f;
    Layout_LoadPoint(&v, FILE_env_arrange_original_main, 0x40000108);
    o = ((void *(*)(void *, s32, s32))TeamWordmark_CreateIn)(h, 3, 1);
    ((OriginalTeamMenu *)self)->unk33E8 = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(((OriginalTeamMenu *)self)->unk33E8, v.x, v.y);
    ((void (*)(void *, f32, f32))Pane_SetScaleXY)(((OriginalTeamMenu *)self)->unk33E8, k, k);
    ((void (*)(void *, s32))fn_1_23FD4C)(((OriginalTeamMenu *)self)->unk33E8, 1);
    Layout_LoadPoint(&v, FILE_env_arrange_original_main, 0x400000E0);
    o = ((void *(*)(void *))TeamFlag_CreateIn)(h);
    ((OriginalTeamMenu *)self)->unk33E0 = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(((OriginalTeamMenu *)self)->unk33E0, v.x, v.y);
    Layout_LoadPoint(&v, FILE_env_arrange_original_main, 0x400000E4);
    o = ((void *(*)(void *, s32))TeamMark_CreateIn)(h, 0);
    ((OriginalTeamMenu *)self)->unk33E4 = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(((OriginalTeamMenu *)self)->unk33E4, v.x, v.y);
    if (s[0x5D] & 2) {
        Layout_LoadPoint(&v, FILE_env_arrange_original_main, 0x40000100);
    } else {
        Layout_LoadPoint(&v, FILE_env_arrange_original_main, 0x400000FC);
    }
    o = ((void *(*)(void *))TeamLogo_CreateIn)(h);
    ((OriginalTeamMenu *)self)->unk33DC = o;
    ((void (*)(void *, s32))TeamLogo_SetKind)(o, 2);
    Pane_SetRoot(((OriginalTeamMenu *)self)->unk33DC, 0);
    Pane_SetPosXY(((OriginalTeamMenu *)self)->unk33DC, v.x, v.y);
    {
        I464EC ids = { { 0x400423A4, 0x400423EC, 0x400424C4 } };
        for (i = 0; i < 3; i++) {
            ((M464EC *)(((OriginalTeamMenu *)self)->obj3340))->f10(Picture_AddFromFile((s32)h, FILE_env_arrange_original_main, ids.a[i], 0));
        }
    }
}

#pragma cplusplus on
extern "C" s32 TeamLogo_ShowArrangeTeam(void *, void *);
/* Shows the edited team's name, city, stadium, emblem and flag on the original team screen. */
extern "C" void OriginalTeamMenu_DrawTeam(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    u8 *p = Arrange_GetEditedSlot();
    u8 *q = p + 0x42;
    Math_ClearVec4(v);
    TeamPanel_SetName(((OriginalTeamMenu *)arg0)->unk33EC, q);
    TeamPanel_SetCity(((OriginalTeamMenu *)arg0)->unk33EC, q[0x16]);
    TeamPanel_DrawStadiumName(((OriginalTeamMenu *)arg0)->unk33EC, q[0x1A]);
    TeamWordmark_RefreshArrangeTeam(((OriginalTeamMenu *)arg0)->unk33E8, p);
    if (OriginalTeamMenu_GetMode((int *)OriginalTeamMenu_GetModeData(arg0)) == 1) {
        TeamMark_ShowRecord((u8 *)((OriginalTeamMenu *)arg0)->unk33E4, q);
    } else {
        TeamMark_ShowTeam((u8 *)((OriginalTeamMenu *)arg0)->unk33E4, p);
    }
    TeamFlag_ShowSlot(((OriginalTeamMenu *)arg0)->unk33E0, p);
    if (q[0x1B] & 2) {
        Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x40000100);
    } else {
        Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x400000FC);
    }
    TeamLogo_ShowArrangeTeam(((OriginalTeamMenu *)arg0)->unk33DC, p);
    Pane_SetPosXY(((OriginalTeamMenu *)arg0)->unk33DC, v[0], v[1]);
    Pane_AddX(((OriginalTeamMenu *)arg0)->unk33DC, -2.0f);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Puts the cursor of Original Team on the chosen option. */
extern "C" void OriginalTeamMenu_DrawCursor(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    s32 n;
    ((VObj41F54 *)((OriginalTeamMenu *)arg0)->unk293C)->v10(1);
    n = ListCursor_GetIndex(((OriginalTeamMenu *)arg0)->obj3370);
    Pane_GetWorldPos(v, ((OriginalTeamMenu *)arg0)->obj2940 + (n << 8));
    Pane_SetPosXY(((OriginalTeamMenu *)arg0)->unk293C, v[0], v[1]);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Tells whether the last option can be used: the team comes from a club, or it is an expansion team. */
s32 OriginalTeamMenu_HasClub(void *arg0) {
    if (OriginalTeamMenu_GetMode((int *)(((OriginalTeamMenu *)arg0)->obj3A90)) == 1) {
        return 1;
    }
    return Team_IsExpansion(Arrange_GetEditedSlot()[2]) == 0;
}

void Screen_AddPicture(void *, s32, s32, s32);
void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
#pragma cplusplus on
extern "C" void Screen_AddPicture(void *, s32, s32, s32);
extern "C" void Screen_AddPictureAt(void *, s32, s32, s32, f32, f32);
extern "C" int OriginalTeamMenu_GetExpansionNumber(int *);
#pragma cplusplus on
/* Creates, for an expansion team, the panel that says which of the two it is. */
extern "C" void OriginalTeamMenu_BuildExpansionTitle(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 idx;
    if (OriginalTeamMenu_GetMode((int *)OriginalTeamMenu_GetModeData(arg0)) != 0) {
        Math_ClearVec4(v);
        Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x400000D8);
        ((OriginalTeamMenu *)arg0)->unk336C = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 5), 1);
        Pane_SetRoot(((OriginalTeamMenu *)arg0)->unk336C, 0);
        ((V46924 *)((OriginalTeamMenu *)arg0)->unk336C)->v3C(157.0f, 37.0f);
        Pane_SetPosXY(((OriginalTeamMenu *)arg0)->unk336C, v[0], v[1]);
        Screen_AddPicture(arg0, FILE_env_arrange_original_main, 0x40042898, 0xC);
        s32 tbl[2] = { 0x400427E0, 0x40042828 };
        Arrange_GetEditedSlot();
        idx = OriginalTeamMenu_GetExpansionNumber((int *)OriginalTeamMenu_GetModeData(arg0));
        Layout_LoadPoint(v, FILE_env_arrange_original_main, 0x40041FE0);
        Screen_AddPictureAt(arg0, FILE_env_arrange_original_main, tbl[idx], 0xC, v[0], v[1]);
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec46A68;
typedef struct { u8 pad[0x3A98]; void *a[2]; } S46A68;
extern "C" {
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
void *UniformView_GetModel(void *);
void Model_SetRotation(void *, void *);
void *fn_1_46D38(void *);
void Camera_SetEye(void *, void *);
s32 UniformPainter_Load(void *, s32);
void Model_SetUniform(void *, void *);
extern "C" void Math_SetVec4(f32 *arg0, f32 x, f32 y, f32 z);
}
#define VEC46 ((f32 *(*)(Vec46A68 *, f32, f32, f32))(Math_SetVec4))

#pragma cplusplus reset
#pragma opt_lifetimes reset

/* Tells which of the two expansion teams is being made. */
int OriginalTeamMenu_GetExpansionNumber(int* arg0) { return arg0[1]; }

#pragma cplusplus on
#pragma opt_lifetimes off
/* Creates the two figures with the home and road uniforms. */
extern "C" void OriginalTeamMenu_BuildFigures(void *arg0) {
    u8 *self = (u8 *)arg0;
    void *mgr;
    s32 i;
    void *p;
    f32 t, sx, x0, y;
    u8 *state;
    t = (f32)Screen_GetPixelWidth(Engine_GetGraphics());
    sx = (f32)Layout_GetWidth() / t;
    t = (f32)Screen_GetPixelHeight(Engine_GetGraphics());
    y = (f32)Layout_GetHeight() / t;
    x0 = -26.0f * sx;
    sx = 108.0f * sx;
    t = -65.0f * y;
    mgr = GameRoot_GetScreenLayer();
    for (i = 0; i < 2; i++) {
        Vec46A68 v;
        p = UniformView_Create(mgr);
        ((S46A68 *)self)->a[i] = p;
        UniformView_Show(p, 0);
        Model_SetRotation(UniformView_GetModel(p), VEC46(&v, 0.13962634f, 0.0f, 0.0f));
    }
    {
        Vec46A68 v2;
        Vec46A68 v3;
        Camera_SetEye(fn_1_46D38(((OriginalTeamMenu *)self)->unk3A98), VEC46(&v2, 0.0f, 0.0f, 118.0f));
        Camera_SetEye(fn_1_46D38(((OriginalTeamMenu *)self)->unk3A9C), VEC46(&v3, 0.0f, 0.0f, 118.0f));
    }
    Camera_SetOffset(fn_1_46D38(((OriginalTeamMenu *)self)->unk3A98), x0, t);
    Camera_SetOffset(fn_1_46D38(((OriginalTeamMenu *)self)->unk3A9C), sx, t);
    UniformPainter_Load(((OriginalTeamMenu *)self)->obj3AA0, 1);
    state = Arrange_GetEditedSlot() + 0x42;
    if (state[0x1B] & 4) {
        Uniform_BuildEdited(state);
        Model_SetUniform(UniformView_GetModel(((OriginalTeamMenu *)self)->unk3A98), UniformPainter_GetUniform(UniformPainter_Get(), 0));
        Model_SetUniform(UniformView_GetModel(((OriginalTeamMenu *)self)->unk3A9C), UniformPainter_GetUniform(UniformPainter_Get(), 1));
    } else {
        s32 n = Arrange_GetEditedSlot()[2] - 1;
        Model_SetUniform(UniformView_GetModel(((OriginalTeamMenu *)self)->unk3A98), Uniform_GetClubUniform(n, 0));
        Model_SetUniform(UniformView_GetModel(((OriginalTeamMenu *)self)->unk3A9C), Uniform_GetClubUniform(n, 1));
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

/* Tells how many dots wide the real picture is. */
s32 Screen_GetPixelWidth(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1ECC);
}

/* Tells how many dots high the real picture is. */
s32 Screen_GetPixelHeight(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1ED0);
}

/* Fills a point with its x, y, z and a fixed 1. */
void Math_SetVec4(f32 *arg0, f32 x, f32 y, f32 z) {
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
    arg0[3] = 1.0f;
}

void *fn_1_46D38(void *arg0) {
    return (u8 *)arg0 + 0x140;
}

/* Gives the team back the name, logo and uniform of the club it was made from. */
void OriginalTeamMenu_ResetToBase(void) {
    u8 *p = Arrange_GetEditedRecord();
    u8 v;
    p[0x1B] = 0;
    v = Arrange_GetEditedSlot()[2];
    if (Team_IsMlb(v)) {
        p[0x1A] = v;
    } else if (Team_IsAllStar(v)) {
        p[0x1A] = 3;
    }
    p[0x16] = 0x1C;
}

u8 *Arrange_GetKeptRecord(s32);
void Arrange_CopyRecord(u8 *, void *);
/* Gives the team back the look it had when the screen opened. */
void OriginalTeamMenu_RestoreTeam(void *arg0) {
    if (OriginalTeamMenu_GetMode(OriginalTeamMenu_GetModeData(arg0)) != 1) {
        void *r = Arrange_GetKeptRecord(0);
        Arrange_CopyRecord(Arrange_GetEditedSlot() + 0x42, r);
    }
}
/* The match settings: 0x37 bytes, copied field by field. */
#pragma use_lmw_stmw on
/* Copies the look of a team: name, city, mark, logo and uniforms. */
void Arrange_CopyRecord(u8 *__restrict to, void *from) {
    MatchState46E *d = (MatchState46E *)to;
    MatchState46E *s = (MatchState46E *)from;
    d->heads[0] = s->heads[0];
    d->heads[1] = s->heads[1];
    d->heads[2] = s->heads[2];
    d->heads[3] = s->heads[3];
    d->heads[4] = s->heads[4];
    d->heads[5] = s->heads[5];
    d->heads[6] = s->heads[6];
    d->heads[7] = s->heads[7];
    d->heads[8] = s->heads[8];
    d->heads[9] = s->heads[9];
    d->values[0] = s->values[0];
    d->values[1] = s->values[1];
    d->values[2] = s->values[2];
    d->values[3] = s->values[3];
    d->values[4] = s->values[4];
    d->values[5] = s->values[5];
    d->values[6] = s->values[6];
    d->values[7] = s->values[7];
    d->values[8] = s->values[8];
    d->values[9] = s->values[9];
    d->values[10] = s->values[10];
    d->values[11] = s->values[11];
    d->values[12] = s->values[12];
    d->values[13] = s->values[13];
    d->values[14] = s->values[14];
    d->values[15] = s->values[15];
    d->values[16] = s->values[16];
    d->values[17] = s->values[17];
    d->values[18] = s->values[18];
    d->values[19] = s->values[19];
    d->values[20] = s->values[20];
    d->values[21] = s->values[21];
    d->values[22] = s->values[22];
    d->values[23] = s->values[23];
    d->values[24] = s->values[24];
    d->values[25] = s->values[25];
    d->values[26] = s->values[26];
    d->values[27] = s->values[27];
    d->values[28] = s->values[28];
    d->values[29] = s->values[29];
    d->values[30] = s->values[30];
    d->values[31] = s->values[31];
    d->values[32] = s->values[32];
    d->values[33] = s->values[33];
    d->values[34] = s->values[34];
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 YesNoWindow_IsWaiting(void *);
extern "C" s32 YesNoWindow_ReadAnswer(void *);
/* Waits for the answer to the question before leaving with the OK option. */
extern "C" void OriginalTeamMenu_WaitLeaveAnswer(VObj41298 *arg0) {
    if (YesNoWindow_IsWaiting(((OriginalTeamMenu *)arg0)->unk33F0) == 0) {
        if (YesNoWindow_ReadAnswer(((OriginalTeamMenu *)arg0)->unk33F0) != 0) {
            arg0->vE0();
            if (arg0->vB8(0) != 0) {
                Screen_SetState(arg0, 7);
            }
        }
        ((OriginalTeamMenu *)arg0)->unk2938 = 0;
    }
}
#pragma cplusplus reset

s32 YesNoWindow_GetAnswer(void *);
/* Tells whether a yes or no window is still open. */
s32 YesNoWindow_IsWaiting(void *arg0) {
    return Window_IsMoving(arg0);
}

/* Tells what was answered in a yes or no window. */
s32 YesNoWindow_ReadAnswer(void *arg0) {
    return YesNoWindow_GetAnswer(arg0);
}

#pragma cplusplus on
/* Waits for the answer to the question before leaving without the changes. */
extern "C" void OriginalTeamMenu_WaitCancelAnswer(VObj41298 *arg0) {
    if (YesNoWindow_IsWaiting(((OriginalTeamMenu *)arg0)->unk33F0) == 0) {
        if (YesNoWindow_ReadAnswer(((OriginalTeamMenu *)arg0)->unk33F0) != 0) {
            arg0->vE4();
            if (arg0->vBC() != 0) {
                Screen_SetState(arg0, 7);
            }
        }
        ((OriginalTeamMenu *)arg0)->unk2938 = 0;
    }
}
#pragma cplusplus reset

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void YesNoWindow_Open(void *, s32, s32);
/* Opens the question before leaving with the OK option. */
void OriginalTeamMenu_AskAccept(u8 *arg0) {
    if (OriginalTeamMenu_GetMode(OriginalTeamMenu_GetModeData(arg0)) != 1) {
        if (OriginalTeamMenu_GetMode(OriginalTeamMenu_GetModeData(arg0)) == 1) {
            YesNoWindow_SetText(((OriginalTeamMenu *)arg0)->unk33F0, Arrange_GetHelpText(1), 1, 0, 0x19);
        } else {
            YesNoWindow_SetText(((OriginalTeamMenu *)arg0)->unk33F0, Arrange_GetHelpText(0), 1, 0, 0x19);
        }
        YesNoWindow_Open(*(void * *)((u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, unk33F0)), 1, 1);
        ((OriginalTeamMenu *)arg0)->unk2938 = 1;
    }
}

/* Opens the question of leaving without keeping the team. */
void OriginalTeamMenu_AskCancel(u8 *arg0) {
    if (OriginalTeamMenu_GetMode(OriginalTeamMenu_GetModeData(arg0)) == 1) {
        YesNoWindow_SetText(((OriginalTeamMenu *)arg0)->unk33F0, Arrange_GetHelpText(1), 1, 0, 0x19);
    } else {
        YesNoWindow_SetText(((OriginalTeamMenu *)arg0)->unk33F0, Arrange_GetHelpText(0), 1, 0, 0x19);
    }
    YesNoWindow_Open(*(void * *)((u8 *)&((OriginalTeamMenu *)arg0)->unk0 + OFFSET_OF(OriginalTeamMenu, unk33F0)), 1, 1);
    ((OriginalTeamMenu *)arg0)->unk2938 = 2;
}

void *TeamMarkMenu_Create(void *);
/* Creates the Team Mark screen for the scene manager. */
void *TeamMarkMenu_New(void *arg0) {
    void *p = Memory_New(0x59F0);
    if (p != 0) {
        p = TeamMarkMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_4430[224];
/* Prepares the Team Mark screen with its 38 marks. */
void *TeamMarkMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    ((TeamMarkMenu *)arg0)->vtable = lbl_1_data_4430;
    ListCursor_Create(((TeamMarkMenu *)arg0)->obj293C);
    ListCursor_Create(((TeamMarkMenu *)arg0)->obj29A8);
    Picture_Create(((TeamMarkMenu *)arg0)->obj2A50);
    Picture_Create(((TeamMarkMenu *)arg0)->obj2B50);
    Picture_Create(((TeamMarkMenu *)arg0)->obj2C50);
    Picture_Create(((TeamMarkMenu *)arg0)->obj2D50);
    Picture_Create(((TeamMarkMenu *)arg0)->obj2E50);
    Picture_Create(((TeamMarkMenu *)arg0)->obj2F50);
    __construct_array(((TeamMarkMenu *)arg0)->obj3050, Picture_Create, Picture_Destroy, 0x100, 0x26);
    __construct_array(((TeamMarkMenu *)arg0)->obj56F0, Picture_Create, Picture_Destroy, 0x100, 3);
    *(s32 *)&((TeamMarkMenu *)arg0)->unk2938 = 0;
    ((TeamMarkMenu *)arg0)->unk2A30 = 0;
    *(s32 *)&((TeamMarkMenu *)arg0)->helpBox = 0;
    *(s32 *)&((TeamMarkMenu *)arg0)->panel2A24 = 0;
    *(s32 *)&((TeamMarkMenu *)arg0)->panel2A28 = 0;
    *(s32 *)&((TeamMarkMenu *)arg0)->panel2A2C = 0;
    ((TeamMarkMenu *)arg0)->unk2A40 = 0;
    ((TeamMarkMenu *)arg0)->unk2A44 = 0;
    ((TeamMarkMenu *)arg0)->unk2A14 = 0;
    ((TeamMarkMenu *)arg0)->unk2A18 = 0;
    ((TeamMarkMenu *)arg0)->unk2A1C = 0;
    ((TeamMarkMenu *)arg0)->unk5650 = 0;
    ((TeamMarkMenu *)arg0)->unk5654 = 0;
    ((TeamMarkMenu *)arg0)->unk5658 = 0;
    ((TeamMarkMenu *)arg0)->unk565C = 0;
    ((TeamMarkMenu *)arg0)->unk5660 = 0;
    ((TeamMarkMenu *)arg0)->unk5664 = 0;
    ((TeamMarkMenu *)arg0)->unk5668 = 0;
    ((TeamMarkMenu *)arg0)->unk566C = 0;
    ((TeamMarkMenu *)arg0)->unk5670 = 0;
    ((TeamMarkMenu *)arg0)->unk5674 = 0;
    ((TeamMarkMenu *)arg0)->unk5678 = 0;
    ((TeamMarkMenu *)arg0)->unk567C = 0;
    ((TeamMarkMenu *)arg0)->unk5680 = 0;
    ((TeamMarkMenu *)arg0)->unk5684 = 0;
    ((TeamMarkMenu *)arg0)->unk5688 = 0;
    ((TeamMarkMenu *)arg0)->unk568C = 0;
    ((TeamMarkMenu *)arg0)->unk5690 = 0;
    ((TeamMarkMenu *)arg0)->unk5694 = 0;
    ((TeamMarkMenu *)arg0)->unk5698 = 0;
    ((TeamMarkMenu *)arg0)->unk569C = 0;
    ((TeamMarkMenu *)arg0)->unk56A0 = 0;
    ((TeamMarkMenu *)arg0)->unk56A4 = 0;
    ((TeamMarkMenu *)arg0)->unk56A8 = 0;
    ((TeamMarkMenu *)arg0)->unk56AC = 0;
    ((TeamMarkMenu *)arg0)->unk56B0 = 0;
    ((TeamMarkMenu *)arg0)->unk56B4 = 0;
    ((TeamMarkMenu *)arg0)->unk56B8 = 0;
    ((TeamMarkMenu *)arg0)->unk56BC = 0;
    ((TeamMarkMenu *)arg0)->unk56C0 = 0;
    ((TeamMarkMenu *)arg0)->unk56C4 = 0;
    ((TeamMarkMenu *)arg0)->unk56C8 = 0;
    ((TeamMarkMenu *)arg0)->unk56CC = 0;
    ((TeamMarkMenu *)arg0)->unk56D0 = 0;
    ((TeamMarkMenu *)arg0)->unk56D4 = 0;
    ((TeamMarkMenu *)arg0)->unk56D8 = 0;
    ((TeamMarkMenu *)arg0)->unk56DC = 0;
    ((TeamMarkMenu *)arg0)->unk56E0 = 0;
    ((TeamMarkMenu *)arg0)->unk56E4 = 0;
    ((TeamMarkMenu *)arg0)->unk2A38 = 0;
    ((TeamMarkMenu *)arg0)->unk2A3C = 0;
    return arg0;
}

/* Destroys the Team Mark screen. */
void *TeamMarkMenu_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((TeamMarkMenu *)arg0)->obj56F0, Picture_Destroy, 0x100, 3);
        __destroy_arr(((TeamMarkMenu *)arg0)->obj3050, Picture_Destroy, 0x100, 0x26);
        Picture_Destroy(((TeamMarkMenu *)arg0)->obj2F50, -1);
        Picture_Destroy(((TeamMarkMenu *)arg0)->obj2E50, -1);
        Picture_Destroy(((TeamMarkMenu *)arg0)->obj2D50, -1);
        Picture_Destroy(((TeamMarkMenu *)arg0)->obj2C50, -1);
        Picture_Destroy(((TeamMarkMenu *)arg0)->obj2B50, -1);
        Picture_Destroy(((TeamMarkMenu *)arg0)->obj2A50, -1);
        ListCursor_Destroy(((TeamMarkMenu *)arg0)->obj29A8, -1);
        ListCursor_Destroy(((TeamMarkMenu *)arg0)->obj293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline reset

#pragma scheduling reset
#pragma cplusplus on
/* Gets the Team Mark screen ready before its files load. */
extern "C" void TeamMarkMenu_Init(VObj41298 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
class O475A4 { public: virtual ~O475A4(); };
struct S475A4 { u8 a[0x2A38]; O475A4 *two[2]; u8 b[0x5650 - 0x2A40]; O475A4 *many[0x26]; };
/* Frees what the Team Mark screen made. */
extern "C" void TeamMarkMenu_Release(void *self) {
    u8 *s = (u8 *)self;
    s32 i;
    if (((O475A4 *)((TeamMarkMenu *)s)->unk2938) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->unk2938;
        ((O475A4 *)((TeamMarkMenu *)s)->unk2938) = 0;
    }
    if (((O475A4 *)((TeamMarkMenu *)s)->unk2A30) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->unk2A30;
        *(O475A4 * *)&((TeamMarkMenu *)s)->unk2A30 = 0;
    }
    if (((O475A4 *)((TeamMarkMenu *)s)->helpBox) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->helpBox;
        ((O475A4 *)((TeamMarkMenu *)s)->helpBox) = 0;
    }
    if (((O475A4 *)((TeamMarkMenu *)s)->panel2A24) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->panel2A24;
        ((O475A4 *)((TeamMarkMenu *)s)->panel2A24) = 0;
    }
    if (((O475A4 *)((TeamMarkMenu *)s)->panel2A28) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->panel2A28;
        ((O475A4 *)((TeamMarkMenu *)s)->panel2A28) = 0;
    }
    if (((O475A4 *)((TeamMarkMenu *)s)->panel2A2C) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->panel2A2C;
        ((O475A4 *)((TeamMarkMenu *)s)->panel2A2C) = 0;
    }
    if (((O475A4 *)((TeamMarkMenu *)s)->unk2A40) != 0) {
        delete *(O475A4 **)&((TeamMarkMenu *)s)->unk2A40;
        *(O475A4 * *)&((TeamMarkMenu *)s)->unk2A40 = 0;
    }
    for (i = 0; i < 0x26; i++) {
        if (((S475A4 *)self)->many[i] != 0) {
            delete ((S475A4 *)self)->many[i];
            ((S475A4 *)self)->many[i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (((S475A4 *)self)->two[i] != 0) {
            delete ((S475A4 *)self)->two[i];
            ((S475A4 *)self)->two[i] = 0;
        }
    }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset

extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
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
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void *);
const u8 lbl_1_rodata_2EB0[16] = { 66, 236, 0, 0, 62, 14, 250, 53, 0, 0, 0, 20, 0, 0, 0, 0 };
void *lbl_1_data_4338[58] = {
    0, 0, (void *)OriginalTeamMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)OriginalTeamMenu_Release, (void *)OriginalTeamMenu_Init,
    (void *)OriginalTeamMenu_AreFilesReady, (void *)OriginalTeamMenu_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)OriginalTeamMenu_Build, (void *)OriginalTeamMenu_WaitFigures,
    (void *)OriginalTeamMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)OriginalTeamMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)OriginalTeamMenu_SlideBackgroundIn, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)OriginalTeamMenu_HideFigures, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)OriginalTeamMenu_SlideBackgroundOut, (void *)Screen_IsLeaveOver,
    (void *)OriginalTeamMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)OriginalTeamMenu_LoadCursor, (void *)OriginalTeamMenu_ResetToBase,
    (void *)OriginalTeamMenu_RestoreTeam
};
