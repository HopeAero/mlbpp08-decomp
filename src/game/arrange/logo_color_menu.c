/* LogoColorMenu and Arrange. Code from 0x439E0 to 0x448C0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/logo_letters.h"
#include "game/arrange/logo_text_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/team_mark.h"
#include "game/arrange/team_mark_picture.h"
#include "game/arrange/team_panel.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/arrange_team.h"
#include "game/ui/panel.h"

/* Logo Color Menu: 0x3610 bytes. */
typedef struct LogoColorMenu {
    /* 0000 */ void *vtable;
    u8 pad4[0x2934];
    /* 2938 */ s32 unk2938;
    /* 293C */ u8 obj293C[0x6C];
    /* 29A8 */ void *panel29A8;
    /* 29AC */ void *panel29AC;
    /* 29B0 */ void *panel29B0;
    /* 29B4 */ void *helpBox;
    /* 29B8 */ s32 unk29B8;
    /* 29BC */ void *unk29BC;
    /* 29C0 */ s32 unk29C0;
    /* 29C4 */ u8 pad29C4[0xC];
    /* 29D0 */ u8 obj29D0[0xC00];
    /* 35D0 */ s32 unk35D0;
    /* 35D4 */ s32 unk35D4;
    /* 35D8 */ s32 unk35D8;
    /* 35DC */ s32 unk35DC;
    /* 35E0 */ s32 unk35E0;
    /* 35E4 */ s32 unk35E4;
    /* 35E8 */ s32 unk35E8;
    /* 35EC */ s32 unk35EC;
    /* 35F0 */ s32 unk35F0;
    /* 35F4 */ s32 unk35F4;
    /* 35F8 */ s32 unk35F8;
    /* 35FC */ s32 unk35FC;
    /* 3600 */ s32 unk3600;
    u8 pad3604[0xC];
} LogoColorMenu;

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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
};
#pragma cplusplus reset

void __construct_array(void *, void *, void *, s32, s32);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus reset
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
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
extern const f32 kLogoPointZero;
extern const f32 kLogoPointW;
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = kLogoPointZero;
    v[3] = kLogoPointW;
}
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_optimizecontrolflow off
extern "C" {
void (LogoTextMenu_DeleteLetter)(void *arg0);
void (LogoTextMenu_SetOnKeyboard)(void *arg0, s32 arg1);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
}
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on
/* Deletes the last letter of the team's logo. */
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 x, y; } V431E4 __attribute__((aligned(16)));
extern "C" {
#define OB(o) (*(C431E4 **)(p + (o)))
}
#undef OB
#pragma cplusplus reset

/* Passes the control to the keyboard or to the side buttons of Logo Text. */

extern void *lbl_1_data_3F40[];
/* Prepares the logo colour screen, with twelve colours. */
void *LogoColorMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    ((LogoColorMenu *)arg0)->vtable = ((u8 *)lbl_1_data_3F40);
    ListCursor_Create(((LogoColorMenu *)arg0)->obj293C);
    __construct_array(((LogoColorMenu *)arg0)->obj29D0, Picture_Create, Picture_Destroy, 0x100, 0xC);
    ((LogoColorMenu *)arg0)->unk2938 = 0;
    *(s32 *)&((LogoColorMenu *)arg0)->unk29BC = 0;
    *(s32 *)&((LogoColorMenu *)arg0)->helpBox = 0;
    *(s32 *)&((LogoColorMenu *)arg0)->panel29A8 = 0;
    *(s32 *)&((LogoColorMenu *)arg0)->panel29AC = 0;
    *(s32 *)&((LogoColorMenu *)arg0)->panel29B0 = 0;
    ((LogoColorMenu *)arg0)->unk29C0 = 0;
    ((LogoColorMenu *)arg0)->unk29B8 = 0;
    ((LogoColorMenu *)arg0)->unk3600 = 0;
    ((LogoColorMenu *)arg0)->unk35D0 = 0;
    ((LogoColorMenu *)arg0)->unk35D4 = 0;
    ((LogoColorMenu *)arg0)->unk35D8 = 0;
    ((LogoColorMenu *)arg0)->unk35DC = 0;
    ((LogoColorMenu *)arg0)->unk35E0 = 0;
    ((LogoColorMenu *)arg0)->unk35E4 = 0;
    ((LogoColorMenu *)arg0)->unk35E8 = 0;
    ((LogoColorMenu *)arg0)->unk35EC = 0;
    ((LogoColorMenu *)arg0)->unk35F0 = 0;
    ((LogoColorMenu *)arg0)->unk35F4 = 0;
    ((LogoColorMenu *)arg0)->unk35F8 = 0;
    ((LogoColorMenu *)arg0)->unk35FC = 0;
    return arg0;
}

/* Frees the logo colour screen. */
void *LogoColorMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((LogoColorMenu *)arg0)->obj29D0, Picture_Destroy, 0x100, 0xC);
        ListCursor_Destroy(((LogoColorMenu *)arg0)->obj293C, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern const s32 lbl_1_rodata_2D60[];
#pragma cplusplus on
/* Gets the logo colour screen ready before its files load. */
extern "C" void LogoColorMenu_Init(VObj41298 *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
class O43B64 { public: virtual ~O43B64(); };
struct S43B64 { u8 a[0x35D0]; O43B64 *many[0xC]; };
/* Frees the parts of the logo colour screen when it closes. */
extern "C" void LogoColorMenu_Release(void *self) {
    u8 *s = (u8 *)self;
    s32 i;
    if (*(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk2938) != 0) {
        delete *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk2938);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk2938) = 0;
    }
    if (((O43B64 *)((LogoColorMenu *)s)->unk29BC) != 0) {
        delete ((O43B64 *)((LogoColorMenu *)s)->unk29BC);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29BC) = 0;
    }
    if (((O43B64 *)((LogoColorMenu *)s)->helpBox) != 0) {
        delete ((O43B64 *)((LogoColorMenu *)s)->helpBox);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->helpBox) = 0;
    }
    if (((O43B64 *)((LogoColorMenu *)s)->panel29A8) != 0) {
        delete ((O43B64 *)((LogoColorMenu *)s)->panel29A8);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->panel29A8) = 0;
    }
    if (((O43B64 *)((LogoColorMenu *)s)->panel29AC) != 0) {
        delete ((O43B64 *)((LogoColorMenu *)s)->panel29AC);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->panel29AC) = 0;
    }
    if (((O43B64 *)((LogoColorMenu *)s)->panel29B0) != 0) {
        delete ((O43B64 *)((LogoColorMenu *)s)->panel29B0);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->panel29B0) = 0;
    }
    if (*(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29C0) != 0) {
        delete *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29C0);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29C0) = 0;
    }
    if (*(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29B8) != 0) {
        delete *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29B8);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk29B8) = 0;
    }
    if (*(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk3600) != 0) {
        delete *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk3600);
        *(O43B64 **)((u8 *)&((LogoColorMenu *)s)->unk3600) = 0;
    }
    for (i = 0; i < 0xC; i++) {
        if (((S43B64 *)self)->many[i] != 0) {
            delete ((S43B64 *)self)->many[i];
            ((S43B64 *)self)->many[i] = 0;
        }
    }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset

/* Asks for the files of the logo colour screen. */
void LogoColorMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_2D60), 1);
    Screen_SetState(arg0, 2);
}

void LogoColorMenu_Build(void *);
void LogoColorMenu_DrawPreview(void *arg0);
/* The step in which the logo colour screen is built. */
void LogoColorMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    LogoColorMenu_Build(arg0);
    LogoColorMenu_DrawPreview(arg0);
    Screen_SetState(arg0, 5);
}

void LogoColorMenu_DrawCursor(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
void Screen_Update(void *);
#pragma cplusplus on
class Obj43E68 {
public:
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
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC();
};
#pragma cplusplus reset
/* Draws the cursor of the logo colour screen again. */
void LogoColorMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    LogoColorMenu_DrawCursor(arg0);
}

#pragma cplusplus on
/* One frame of the logo colour screen: moves in the colours, accepts or goes back. */
extern "C" void LogoColorMenu_Update(void *arg0) {
    Obj43E68 *obj = (Obj43E68 *)arg0;
    Screen_Update(arg0);
    if (Input_IsAcceptPressed(0)) {
        if (obj->vfB8(ListCursor_GetIndex(((LogoColorMenu *)arg0)->obj293C))) {
            obj->vfDC();
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    } else if (Input_IsCancelPressed(0)) {
        if (obj->vfBC()) {
            Screen_SetState(arg0, 7);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(((LogoColorMenu *)arg0)->obj293C)) {
            LogoColorMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(((LogoColorMenu *)arg0)->obj293C)) {
            LogoColorMenu_DrawCursor(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(((LogoColorMenu *)arg0)->obj293C);
        LogoColorMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(((LogoColorMenu *)arg0)->obj293C);
        LogoColorMenu_DrawCursor(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Leaves the logo colour screen. */
extern "C" s32 LogoColorMenu_SelectOption(VObjC0 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset

s32 LogoColorMenu_GetColor(void *arg0);
/* Saves the colour chosen for the logo of the arrange team. */
void Arrange_ConfirmLogoColor(void *arg0) {
    u8 *p = Arrange_GetEditedRecord();
    p[0x19] = LogoColorMenu_GetColor(arg0);
    p[0x1B] |= 0x10;
}
void LogoColorMenu_BuildHelp(void *arg0);
void LogoColorMenu_BuildPanels(u8 *arg0);
void ColorNumberLabel_SetNumber(void *, s32);
typedef __attribute__((aligned(16))) struct { f32 x, y, z, w; } V44098;
typedef struct Obj44098 { u8 pad[0x29d0]; u8 spr[12][0x100]; void *arr[12]; } Obj44098;
int ColorNumberLabel_Create();
#pragma cplusplus on
class O44098 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
#pragma dont_inline on
#pragma fp_contract off
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
const s32 lbl_1_rodata_2D60[8] = { FILE_env_common, FILE_env_team_logo, FILE_env_team_logo_bg,
    FILE_env_arrange_original_common, FILE_env_arrange_teamflag, FILE_env_arrange_teamlogo,
    FILE_env_arrange_team_logocolor, 0 };

/* Creates the logo, the mark and the twelve colours, six per line, with the cursor on the present one. */
extern "C" void LogoColorMenu_Build(void *self_) {
    V44098 a;
    V44098 b;
    V44098 c;
    V44098 d;
    V44098 e;
    V44098 f;
    f32 dx;
    V44098 g;
    V44098 h;
    u8 *season = (u8 *)Arrange_GetEditedSlot();
    u8 *record = (u8 *)Arrange_GetEditedRecord();
    void *tex;
    int i;
    f32 dy;
    f32 x;
    f32 y;
    u8 *self = (u8 *)self_;
    LogoColorMenu_BuildPanels(self);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, FILE_env_arrange_team_logocolor, 0x40001ad4, 0xc);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, FILE_env_arrange_team_logocolor, 0x40001814, 0xc);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, FILE_env_arrange_team_logocolor, 0x40001918, 0xc);
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, FILE_env_arrange_team_logocolor, 0x400019d0, 0xc);
    Math_ClearVec4(&a);
    {
        int t = fn_1_26080(0);
        Layout_LoadPoint(&a, FILE_env_arrange_team_logocolor, 0x400000f4);
        Screen_AddPictureAt(self, FILE_env_arrange_original_common, t, 0xc, a.x, a.y);
    }
    Math_ClearVec4(&b);
    Layout_LoadPoint(&b, FILE_env_arrange_team_logocolor, 0x400000c0);
    ((LogoColorMenu *)self)->unk29BC = (void *)LogoLetters_Create((void *)Screen_GetLayer(self, 0xc));
    Pane_SetRoot(((LogoColorMenu *)self)->unk29BC, 0);
    LogoLetters_SetMode(((LogoColorMenu *)self)->unk29BC, 1);
    Pane_SetPosXY(((LogoColorMenu *)self)->unk29BC, b.x, b.y);
    *(void **)((u8 *)&((LogoColorMenu *)self)->unk29B8) = (void *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)((u8 *)&((LogoColorMenu *)self)->unk29B8), FILE_env_arrange_team_logocolor, 0x40001548);
    tex = (void *)SurfBuilder_Build(*(void **)((u8 *)&((LogoColorMenu *)self)->unk29B8), 1);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Math_ClearVec4(&e);
    Math_ClearVec4(&f);
    Layout_LoadPoint(&c, FILE_env_arrange_team_logocolor, 0x400000c4);
    Layout_LoadPoint(&d, FILE_env_arrange_team_logocolor, 0x400000c8);
    Layout_LoadPoint(&e, FILE_env_arrange_team_logocolor, 0x400000cc);
    Layout_LoadPoint(&f, FILE_env_arrange_team_logocolor, 0x400000d4);
    dx = d.x - c.x;
    i = 0;
    for (dy = e.y - c.y; i < 12; i++) {
        x = c.x + (f32)(i / 6) * dx;
        y = c.y + (f32)(i % 6) * dy;
        Screen_AttachNode(((Obj44098 *)self)->spr[i], (void *)Screen_GetLayer(self, 5));
        Pane_SetRoot(((Obj44098 *)self)->spr[i], 0);
        Picture_SetData(((Obj44098 *)self)->spr[i], tex);
        Pane_SetPosXY(((Obj44098 *)self)->spr[i], x, y);
        x += f.x;
        y += f.y;
        ((Obj44098 *)self)->arr[i] = (void *)ColorNumberLabel_Create(Screen_GetLayer(self, 0xc));
        Pane_SetRoot(((Obj44098 *)self)->arr[i], 0);
        Pane_SetPosXY(((Obj44098 *)self)->arr[i], x, y);
        ((s32 (*)(void *, s32))ColorNumberLabel_SetNumber)(((Obj44098 *)self)->arr[i], i + 1);
    }
    ((s32 (*)(void *, s32, s32, s32))Screen_AddPictureGroup)(self, FILE_env_arrange_team_logocolor, 0x4000127c, 0xc);
    Math_ClearVec4(&g);
    Layout_LoadPoint(&g, FILE_env_arrange_team_logocolor, 0x400000f8);
    *(void **)((u8 *)&((LogoColorMenu *)self)->unk3600) = (void *)ColorNumberLabel_Create(Screen_GetLayer(self, 0xc));
    Pane_SetRoot(*(void **)((u8 *)&((LogoColorMenu *)self)->unk3600), 0);
    Pane_SetPosXY(*(void **)((u8 *)&((LogoColorMenu *)self)->unk3600), g.x, g.y);
    ((s32 (*)(void *, s32))ColorNumberLabel_SetNumber)(*(void **)((u8 *)&((LogoColorMenu *)self)->unk3600), 0);
    Math_ClearVec4(&h);
    Layout_LoadPoint(&h, FILE_env_arrange_team_logocolor, 0x400000bc);
    ((LogoColorMenu *)self)->unk29C0 = (s32)TeamMark_CreateIn((void *)Screen_GetLayer(self, 0xc), -1);
    Pane_SetRoot(*(void **)((u8 *)&((LogoColorMenu *)self)->unk29C0), 0);
    Pane_SetPosXY(*(void **)((u8 *)&((LogoColorMenu *)self)->unk29C0), h.x, h.y);
    if (Match_IsSeasonMode()) {
        TeamMark_ShowRecord(*(u8 **)((u8 *)&((LogoColorMenu *)self)->unk29C0), record);
    } else {
        TeamMark_ShowTeam(*(u8 **)((u8 *)&((LogoColorMenu *)self)->unk29C0), season);
    }
    LogoColorMenu_BuildHelp(self);
    *(void **)((u8 *)&((LogoColorMenu *)self)->unk2938) = (void *)((s32 (*)(s32, s32))CursorFrame_New)(Screen_GetLayer(self, 0xc), 6);
    Pane_SetRoot(*(void **)((u8 *)&((LogoColorMenu *)self)->unk2938), 0);
    (*(O44098 **)((u8 *)&((LogoColorMenu *)self)->unk2938))->m2(0);
    ((void(*)(void *, f32, f32))CursorFrame_SetSize)(*(void **)((u8 *)&((LogoColorMenu *)self)->unk2938), 124.0f, 34.0f);
    ListCursor_SetOrientation(((LogoColorMenu *)self)->obj293C, 0);
    ListCursor_SetCount(((LogoColorMenu *)self)->obj293C, 0xc);
    ListCursor_SetColumns(((LogoColorMenu *)self)->obj293C, 6);
    if (!(record[0x1b] & 0x10)) {
        ListCursor_SetIndex(((LogoColorMenu *)self)->obj293C, 0);
    } else {
        ListCursor_SetIndex(((LogoColorMenu *)self)->obj293C, record[0x19]);
    }
}
#pragma force_active on
const f32 kLogoPointZero = 0.0f;
const f32 kLogoPointW = 1.0f;
#pragma force_active reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 LogoColorMenu_GetColor(void *arg0);
void LogoColorMenu_DrawPreview(void *arg0);
#pragma cplusplus on
extern "C" s32 LogoColorMenu_GetColor(void *);
extern "C" void LogoColorMenu_DrawPreview(void *);
/* Puts the cursor on the chosen colour and tries it on the logo. */
extern "C" void LogoColorMenu_DrawCursor(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    ((VObj41298 *)((LogoColorMenu *)arg0)->unk2938)->v10(1);
    Pane_GetWorldPos(v, ((LogoColorMenu *)arg0)->obj29D0 + (LogoColorMenu_GetColor(arg0) << 8));
    Pane_SetPosXY(((void *)((LogoColorMenu *)arg0)->unk2938), 3.0f + v[0], 2.0f + v[1]);
    LogoColorMenu_DrawPreview(arg0);
}
#pragma cplusplus reset
/* Shows the logo of the team in the colour under the cursor. */
void LogoColorMenu_DrawPreview(void *arg0) {
    s32 idx = LogoColorMenu_GetColor(arg0);
    u8 *s = (u8 *)Arrange_GetEditedSlot();
    LogoLetters_ShowRecord(((LogoColorMenu *)arg0)->unk29BC, (u8 *)Arrange_GetEditedSlot() + 0x42);
    LogoLetters_SetLetters(((LogoColorMenu *)arg0)->unk29BC, s + 0x72);
    LogoLetters_SetColor(((LogoColorMenu *)arg0)->unk29BC, idx);
    ColorNumberLabel_SetNumber(((void *)((LogoColorMenu *)arg0)->unk3600), idx + 1);
}

/* Tells which colour the cursor is on. */
s32 LogoColorMenu_GetColor(void *arg0) {
    return ListCursor_GetIndex(((LogoColorMenu *)arg0)->obj293C);
}

void *HelpBox_New(s32, s32, s32);
void HelpBox_SetText(void *, void *);
#pragma cplusplus on
/* Creates the three panels of the logo colour screen. */
extern "C" void LogoColorMenu_BuildPanels(u8 *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    u8 *c = ((u8 *)lbl_1_rodata_2D60);
    s32 base = Screen_GetLayer(arg0, 5);
    Math_ClearVec4(v);
    Layout_LoadPoint(v, FILE_env_arrange_team_logocolor, 0x400000B0);
    ((LogoColorMenu *)arg0)->panel29A8 = Screen_CreatePanel((void *)Screen_GetLayer(arg0, 5), 0);
    Pane_SetRoot(((LogoColorMenu *)arg0)->panel29A8, 0);
    (((V46924 *)((LogoColorMenu *)arg0)->panel29A8))->v3C(*(f32 *)(c + 0x40), *(f32 *)(c + 0x44));
    Pane_SetPosXY(((LogoColorMenu *)arg0)->panel29A8, v[0], v[1]);
    Layout_LoadPoint(v, FILE_env_arrange_team_logocolor, 0x400000B4);
    ((LogoColorMenu *)arg0)->panel29AC = Screen_CreatePanel((void *)base, 0);
    Pane_SetRoot(((LogoColorMenu *)arg0)->panel29AC, 0);
    (((V46924 *)((LogoColorMenu *)arg0)->panel29AC))->v3C(*(f32 *)(c + 0x48), *(f32 *)(c + 0x4C));
    Pane_SetPosXY(((LogoColorMenu *)arg0)->panel29AC, v[0], v[1]);
    Layout_LoadPoint(v, FILE_env_arrange_team_logocolor, 0x400000B8);
    ((LogoColorMenu *)arg0)->panel29B0 = Screen_CreatePanel((void *)base, 1);
    Pane_SetRoot(((LogoColorMenu *)arg0)->panel29B0, 0);
    (((V46924 *)((LogoColorMenu *)arg0)->panel29B0))->v3C(*(f32 *)(c + 0x50), *(f32 *)(c + 0x54));
    Pane_SetPosXY(((LogoColorMenu *)arg0)->panel29B0, v[0], v[1]);
}
#pragma cplusplus reset
/* Creates the help line of the logo colour screen. */
void LogoColorMenu_BuildHelp(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_team_logocolor, 0x400000F0);
    ((LogoColorMenu *)arg0)->helpBox = HelpBox_New(Screen_GetLayer(arg0, 4), 0x100, 0x30);
    Pane_SetRoot(((LogoColorMenu *)arg0)->helpBox, 0);
    Pane_SetPosXY(((LogoColorMenu *)arg0)->helpBox, pos[0], pos[1]);
    HelpBox_SetLines(((LogoColorMenu *)arg0)->helpBox, 1);
    HelpBox_SetText(((LogoColorMenu *)arg0)->helpBox, Arrange_GetHelpText(0x14));
}

#pragma cplusplus on

void *lbl_1_data_3F40[56] = {
    0, 0, (void *)LogoColorMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LogoColorMenu_Release, (void *)LogoColorMenu_Init, (void *)Screen_AreFilesReady,
    (void *)LogoColorMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LogoColorMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LogoColorMenu_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)LogoColorMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)LogoColorMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)Arrange_ConfirmLogoColor
};
#pragma force_active on
const f32 lbl_1_rodata_2DA0[8] = { 486.0f, 287.0f, 466.0f, 48.0f, 198.0f, 256.0f, 3.0f, 2.0f };
#pragma force_active reset
