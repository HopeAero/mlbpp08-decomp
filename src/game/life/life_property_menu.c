/* LifePropertyMenu, LifePropertyFocus and LifeText. Code from 0x427F04 to 0x42B4B4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_contact_data.h"
#include "game/ui/cursor_frame_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_contact_panel.h"
#include "game/life/life_family_name_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/text_window.h"
#include "engine/2d/picture_group.h"
#include "game/life/life_school_panel.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/file/surf_builder.h"
#include "engine/system/task.h"
#include "game/life/life_trait_panel.h"
#include "game/screen.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "game/season/season_save_reader_data.h"

typedef struct LifeCarsView {
    /* 000 */ u8 unk0;
    /* 001 */ u8 unk1;
    /* 002 */ u8 pad2[0xE];
    /* 010 */ u8 obj10[0x6C0];
    /* 6D0 */ Picture picture;
} LifeCarsView;

/* 0x14 bytes */
typedef struct LifeFamilyView {
    /* 00 */ u8 unk0;
    /* 01 */ u8 pad1[0xF];
    /* 10 */ u8 obj10[4];
} LifeFamilyView;

typedef struct LifeHouseView {
    /* 00 */ s32 unk0;
    /* 04 */ u8 pad4[0xC];
    /* 10 */ u8 obj10[16];
    /* 20 */ Picture picture;
} LifeHouseView;

/* 0x228 bytes */
typedef struct LifePropertyButtons {
    /* 000 */ void *cursorFrame;
    /* 004 */ u8 pad4[0xC];
    /* 010 */ Picture picture10;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ void *unk110;
    /* 114 */ u8 pad114[0xC];
    /* 120 */ Picture picture120;
    /* 214 */ u8 pad214[0xC];
    /* 220 */ u8 unk220;
    /* 224 */ s32 unk224;
} LifePropertyButtons;

/* 0x20 bytes */
typedef struct LifePropertyFocus {
    /* 00 */ s32 unk0;
    /* 04 */ s32 unk4;
    /* 08 */ s32 zone;
    /* 0C */ s32 unkC;
    /* 10 */ u8 index;
    /* 11 */ u8 unk11;
    /* 14 */ s32 unk14;
    /* 18 */ void *unk18;
    /* 1C */ void *unk1C;
} LifePropertyFocus;

/* 0x4210 bytes */
typedef struct LifePropertyMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ CursorFrame cursorFrame;
    /* 2D70 */ u8 pad2D70[0xF0];
    /* 2E60 */ void *unk2E60[4];
    /* 2E70 */ void *lifeTextFrame;
    /* 2E74 */ u8 isTextShown;
    /* 2E78 */ void *unk2E78;
    /* 2E7C */ u8 pad2E7C[0x4];
    /* 2E80 */ Picture picture;
    /* 2F74 */ u8 pad2F74[0xC];
    /* 2F80 */ void *unk2F80[3];
    /* 2F8C */ u8 pad2F8C[0x4];
    /* 2F90 */ LifeHouseView lifeHouseView;
    /* 30A4 */ u8 pad30A4[0xC];
    /* 30B0 */ LifeCarsView lifeCarsView;
    /* 3874 */ u8 pad3874[0xC];
    /* 3880 */ LifeFamilyView lifeFamilyView;
    /* 3894 */ u8 pad3894[0x71C];
    /* 3FB0 */ LifePropertyButtons lifePropertyButtons;
    /* 41D8 */ u8 pad41D8[0x8];
    /* 41E0 */ s32 unk41E0;
    /* 41E4 */ LifePropertyFocus lifePropertyFocus;
    /* 4204 */ void *yesNoWindow;
    /* 4208 */ u8 unk4208;
    /* 4209 */ u8 pad4209[0x7];
} LifePropertyMenu;

extern void *lbl_1_data_1358F0[];
void Screen_AddTitleAt(void *, f32, f32, s32, s32);

#pragma cplusplus on
class VCls42D484 { public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(f32, f32);
};
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

struct Rod20_2A408 { s32 v[5]; };

struct Rod32_2A3E8 { s32 *v[8]; };
extern s32 LifePropertyMenu_AddFrame(void *, s32, s32, s32, s32);
void *LifeCarsView_Create(void *);
void *LifeFamilyView_Create(void *);
void *LifePropertyButtons_Create(void *);
void *LifeHouseView_Create(void *);
extern void *CursorFrame_NewOnPicture(void *, s32, s32, void *);
extern s32 sprintf(char *, const char *, ...);
extern u32 strlen(const char *);
extern u8 atoi(void *);
void Picture_LoadAtMark(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern char lbl_1_data_1358EC[];
typedef struct { u16 a, b; } Rod2A498;
extern void *LifeText_Get();
extern s32 Screen_GetLayer(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
void LifePropertyFocus_PlaceCursor(void *, s32);
extern void __destroy_arr(void *, void *, s32, s32);
extern void SeasonScreen_Build(void *);
extern void Screen_SetState(void *, s32);
void *LifeCarPlace_Create(void *arg0);
void *LifeCarPlace_Destroy(void *arg0, s32 arg1);
extern void *Math_SetPoint(void *, f32, f32);

#pragma cplusplus on
struct Holder429C68 {
    char pad0[0x6D0];
    Obj425D84 o;
};
#pragma cplusplus reset
void LifeTextFrame_SetLine(void *, void *, s32);

typedef struct Unk42A184 {
    u8 pad0[0x110];
    s32 unk110;
    u8 pad114[0xC];
    u8 unk120[0x104];
    s32 unk224;
} Unk42A184;

typedef struct Unk2A378 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk2A378;
void CursorFrame_SetStill(void *, s32);
s32 LifePropertyFocus_GoToZone(void *, s32);
void Pane_SetPos(void *, void *);

struct Rod32_2A3A8 { u32 a, b, c, d, e, f, g, h; };
extern void SeasonScreen_Init(void *);
void LifePropertyMenu_BuildRoots(u8 *arg0);
void LifePropertyFocus_Init(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5);
void *LifeFamilyPlace_Create(void *arg0);
void *LifeFamilyPlace_Destroy(void *arg0, s32 arg1);
extern void LifePropertyMenu_BuildFrames(void *);
extern void LifePropertyMenu_BuildTextBox(void *);
extern void LifePropertyMenu_BuildLabels(void *);
extern void LifePropertyMenu_BuildItemCount(void *);
extern void LifePropertyMenu_BuildHouse(void *);
extern void LifePropertyMenu_BuildCars(void *);
extern void LifePropertyMenu_BuildFamily(void *);
extern void LifePropertyMenu_BuildButtons(void *);
extern void LifePropertyMenu_BuildCursor(void *);
void LifePropertyMenu_BuildTitle(u8 *arg0);
void LifePropertyButtons_Build(void *p, s32 arg1);
s32 LifePropertyButtons_GetScene(u8 *arg0);
extern void LifePropertyMenu_BuildQuestion(void *);
extern void LifePropertyMenu_ShowDescription(void *);
extern void SeasonScreen_Refresh(void *);
extern void fn_1_17308(void *);
#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Screen_SetState(void *, s32);
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4260B4;
#pragma cplusplus on
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);

#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec426C10;
typedef struct {
    s32 x0;
    s32 x4;
    u8 x8, x9, xa, xb, xc;
    u8 pad[0x13];
    Pt426C10 pts[4];
} __attribute__((aligned(16))) Cfg426C10;
#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, s32);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec427C2C;
#pragma cplusplus reset

/* places of the screen: file, id of the point, id of the size */
const s32 places427F04[1][3] = { { FILE_mylife_important_base, 0x40000084, 0 } };

const s32 lbl_1_rodata_2A294[1][3] = { { FILE_mylife_important_base, 0x40000088, 0 } };

const s32 lbl_1_rodata_2A2A0[4][3] = {
    { FILE_mylife_important_base, 0x4000008c, 0 },
    { FILE_mylife_important_base, 0x40000080, 0 },
    { FILE_mylife_important_base, 0x400000a0, 0 },
    { FILE_mylife_important_base, 0x40000098, 0 }
};

const s32 lbl_1_rodata_2A2D0[1][3] = { { FILE_mylife_important_home, 0x40000090, 0x40000094 } };

const s32 lbl_1_rodata_2A2DC[1][3] = { { FILE_mylife_important_home, 0x400000c0, 0x400000c4 } };

const s32 lbl_1_rodata_2A2E8[1][3] = { { FILE_mylife_important_home, 0x400000c8, 0x400000cc } };

const s32 lbl_1_rodata_2A2F4[11][3] = {
    { FILE_mylife_important_home, 0x400000d0, 0x400000d4 },
    { FILE_mylife_important_home, 0x400000b0, 0 },
    { FILE_mylife_important_home, 0, 0x400000b4 },
    { FILE_mylife_important_home, 0, 0x400000bc },
    { FILE_mylife_important_home, 0, 0x400000b8 },
    { FILE_mylife_important_home, 0x40000098, 0 },
    { FILE_mylife_important_home, 0x4000009c, 0 },
    { FILE_mylife_important_home, 0x400000a0, 0 },
    { FILE_mylife_important_home, 0x400000a4, 0 },
    { FILE_mylife_important_home, 0x400000a8, 0 },
    { FILE_mylife_important_home, 0x400000ac, 0 }
};

const Unk2A378 buttons427F04[3] = {
    { 0x400003EC, (s32)places427F04[0], 0x15C },
    { 0x40000458, (s32)lbl_1_rodata_2A294, 0x17F },
    { 0x400004C4, (s32)lbl_1_rodata_2A2A0, 0x180 },
};

/* Starts the screen with the player's house, cars and family. */
#pragma dont_inline on
void *LifePropertyMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1358F0);
    Pane_Create(&((LifePropertyMenu *)arg0)->pane);
    Pane_Create(&((LifePropertyMenu *)arg0)->cursorFrame);
    Picture_Create(&((LifePropertyMenu *)arg0)->cursorFrame.stretchFrame);
    *(s32 *)((u8 *)&((LifePropertyMenu *)arg0)->lifeTextFrame) = 0;
    ((LifePropertyMenu *)arg0)->isTextShown = 0;
    Picture_Create(&((LifePropertyMenu *)arg0)->picture);
    LifeHouseView_Create((u8 *)&((LifePropertyMenu *)arg0)->lifeHouseView.unk0);
    LifeCarsView_Create(&((LifePropertyMenu *)arg0)->lifeCarsView);
    LifeFamilyView_Create(&((LifePropertyMenu *)arg0)->lifeFamilyView);
    LifePropertyButtons_Create(&((LifePropertyMenu *)arg0)->lifePropertyButtons);
    ((LifePropertyMenu *)arg0)->unk4208 = 0;
    return arg0;
}

/* Starts the picture of the player's house. */
void *LifeHouseView_Create(void *arg0) {
    Math_ClearVec4(((LifeHouseView *)arg0)->obj10);
    Picture_Create(&((LifeHouseView *)arg0)->picture);
    return arg0;
}

/* Deletes the picture of the player's house. */
void *LifeHouseView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy(&((LifeHouseView *)arg0)->picture, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Starts the pictures of the six places of the garage. */
void *LifeCarsView_Create(void *arg0) {
    __construct_array(((LifeCarsView *)arg0)->obj10, LifeCarPlace_Create, LifeCarPlace_Destroy, 0x120, 6);
    Picture_Create(&((LifeCarsView *)arg0)->picture);
    return arg0;
}

typedef struct LifeCarPlace {
    /* 000 */ u8 pad0[0x10];
    /* 010 */ Picture picture;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ u8 obj110[4];
} LifeCarPlace;

/* Starts one place of the garage. */
void *LifeCarPlace_Create(void *arg0) {
    Picture_Create(&((LifeCarPlace *)arg0)->picture);
    Math_ClearVec4(((LifeCarPlace *)arg0)->obj110);
    return arg0;
}

/* Deletes one place of the garage. */
void *LifeCarPlace_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy(&((LifeCarPlace *)arg0)->picture, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeCarPlace_Create(void *arg0);

/* Deletes the pictures of the garage. */
void *LifeCarsView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy(&((LifeCarsView *)arg0)->picture, -1);
        __destroy_arr(((LifeCarsView *)arg0)->obj10, LifeCarPlace_Destroy, 0x120, 6);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Starts the pictures of the family, up to six persons. */
void *LifeFamilyView_Create(void *arg0) {
    __construct_array(((LifeFamilyView *)arg0)->obj10, LifeFamilyPlace_Create, LifeFamilyPlace_Destroy, 0x130, 6);
    return arg0;
}

void *LifeFamilyPlace_Create(void *arg0);

typedef struct LifeFamilyPlace {
    /* 000 */ u8 pad0[0x10];
    /* 010 */ Picture picture;
    /* 104 */ u8 pad104[0xC];
    /* 110 */ u8 obj110[4];
} LifeFamilyPlace;

/* Starts the picture of one person of the family. */
void *LifeFamilyPlace_Create(void *arg0) {
    Picture_Create(&((LifeFamilyPlace *)arg0)->picture);
    Math_ClearVec4(((LifeFamilyPlace *)arg0)->obj110);
    return arg0;
}

/* Deletes the picture of one person of the family. */
void *LifeFamilyPlace_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        Picture_Destroy(&((LifeFamilyPlace *)arg0)->picture, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Deletes the pictures of the family. */
void *LifeFamilyView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        __destroy_arr(((LifeFamilyView *)arg0)->obj10, LifeFamilyPlace_Destroy, 0x130, 6);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Starts the three buttons above: items, property and friends. */
void *LifePropertyButtons_Create(void *arg0) {
    Picture_Create(&((LifePropertyButtons *)arg0)->picture10);
    Picture_Create(&((LifePropertyButtons *)arg0)->picture120);
    return arg0;
}

/* Deletes the three buttons above the property screen. */
void *LifePropertyButtons_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifePropertyButtons *)arg0)->picture120, -1);
        Picture_Destroy(&((LifePropertyButtons *)arg0)->picture10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Deletes the screen with the player's house, cars and family. */
#pragma inline_depth(0)
void *LifePropertyMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifePropertyButtons_Destroy(&((LifePropertyMenu *)arg0)->lifePropertyButtons, -1);
        LifeFamilyView_Destroy(&((LifePropertyMenu *)arg0)->lifeFamilyView, -1);
        LifeCarsView_Destroy(&((LifePropertyMenu *)arg0)->lifeCarsView, -1);
        LifeHouseView_Destroy((u8 *)&((LifePropertyMenu *)arg0)->lifeHouseView.unk0, -1);
        Picture_Destroy(&((LifePropertyMenu *)arg0)->picture, -1);
        Picture_Destroy(&((LifePropertyMenu *)arg0)->cursorFrame.stretchFrame, -1);
        Pane_Destroy(&((LifePropertyMenu *)arg0)->cursorFrame, -1);
        Pane_Destroy(&((LifePropertyMenu *)arg0)->pane, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifePropertyMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}
#pragma cplusplus on
extern "C" void LifePropertyButtons_Release(u8 *arg0);

/* Frees everything the screen with the player's house, cars and family built. */
extern "C" void LifePropertyMenu_Release(u8 *arg0) {
    u8 i;
    if (((Obj425D24 *)((LifePropertyMenu *)arg0)->unk2E78) != 0) {
        delete ((Obj425D24 *)((LifePropertyMenu *)arg0)->unk2E78);
        *(Obj425D24 **)((u8 *)&((LifePropertyMenu *)arg0)->unk2E78) = 0;
    }
    if (((Obj425D24 *)((LifePropertyMenu *)arg0)->lifeTextFrame) != 0) {
        delete ((Obj425D24 *)((LifePropertyMenu *)arg0)->lifeTextFrame);
        *(Obj425D24 **)((u8 *)&((LifePropertyMenu *)arg0)->lifeTextFrame) = 0;
    }
    if (*(Obj425D24 **)((u8 *)&((LifePropertyMenu *)arg0)->unk41E0) != 0) {
        delete *(Obj425D24 **)((u8 *)&((LifePropertyMenu *)arg0)->unk41E0);
        *(Obj425D24 **)((u8 *)&((LifePropertyMenu *)arg0)->unk41E0) = 0;
    }
    if (((Obj425D24 *)((LifePropertyMenu *)arg0)->yesNoWindow) != 0) {
        delete ((Obj425D24 *)((LifePropertyMenu *)arg0)->yesNoWindow);
        *(Obj425D24 **)((u8 *)&((LifePropertyMenu *)arg0)->yesNoWindow) = 0;
    }
    for (i = 0; i < 4; i++) {
        if (((LifePropertyMenu *)arg0)->unk2E60[i] != 0) {
            delete ((Obj425D24 *)((LifePropertyMenu *)arg0)->unk2E60[i]);
            ((LifePropertyMenu *)arg0)->unk2E60[i] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        if (((LifePropertyMenu *)arg0)->unk2F80[i] != 0) {
            delete ((Obj425D24 *)((LifePropertyMenu *)arg0)->unk2F80[i]);
            ((LifePropertyMenu *)arg0)->unk2F80[i] = 0;
        }
    }
    LifePropertyButtons_Release((u8 *)&((LifePropertyMenu *)arg0)->lifePropertyButtons);
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

/* a point at the origin: the weak copy of the header constructor */
__declspec(weak) void Math_ClearVec4(void *point) {
    f32 *p = (f32 *)point;
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}

/* Asks for the files of the screen with the player's house, cars and family. */
void LifePropertyMenu_RequestFiles(void *arg0) {
    struct Rod32_2A3A8 s = { FILE_mylife_important_base, FILE_mylife_important_home, FILE_mylife_house, FILE_mylife_car,
        FILE_mylife_chara, FILE_mylife_common_text_frame, FILE_mylife_pawa_code, 0 };
    Scene_SetFiles(Scene_GetManager(), &s, 1);
    Screen_SetState(arg0, 2);
}

/* Builds the screen with the player's house, cars and family when its files are in. */
void LifePropertyMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifePropertyMenu_BuildRoots(arg0);
    LifePropertyMenu_BuildFrames(arg0);
    LifePropertyMenu_BuildTextBox(arg0);
    LifePropertyMenu_BuildLabels(arg0);
    LifePropertyMenu_BuildItemCount(arg0);
    LifePropertyMenu_BuildHouse(arg0);
    LifePropertyMenu_BuildCars(arg0);
    LifePropertyMenu_BuildFamily(arg0);
    LifePropertyMenu_BuildButtons(arg0);
    LifePropertyMenu_BuildCursor(arg0);
    LifePropertyMenu_BuildQuestion(arg0);
    LifePropertyFocus_Init((s32 *)(&((LifePropertyMenu *)arg0)->lifePropertyFocus), (s32)((u8 *)&((LifePropertyMenu *)arg0)->lifeHouseView.unk0), (s32)(&((LifePropertyMenu *)arg0)->lifeCarsView), (s32)(&((LifePropertyMenu *)arg0)->lifeFamilyView), ((LifePropertyMenu *)arg0)->unk41E0, (s32 *)(&((LifePropertyMenu *)arg0)->lifePropertyButtons));
    LifePropertyMenu_ShowDescription(arg0);
}

/* Creates the screen with the player's house, cars and family. */
void *LifePropertyMenu_New(s32 arg0) {
    void *p = Memory_New(0x4210);
    if (p != 0) {
        p = LifePropertyMenu_Create(p);
    }
    Task_Start(p, (void *)arg0, -1);
    return p;
}
#pragma cplusplus on
extern "C" s32 LifePropertyFocus_Move(u8 *menu);
extern "C" void LifePropertyMenu_OpenButtonScene(Obj427380 *arg0);
extern "C" void LifePropertyMenu_SellCar(u8 *arg0);
extern "C" void LifePropertyMenu_ShowDescription(void *arg0);
extern "C" s32 LifePropertyFocus_GetZone(void *arg0);
extern "C" s32 LifePropertyMenu_IsTextShown(u8 *arg0);
extern "C" void LifePropertyMenu_ShowText(u8 *arg0, u8 arg1);
extern "C" void LifePropertyMenu_AskSellCar(u8 *self);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" void Screen_SetState(void *, s32);

/* each frame: waits for the box to close, moves between the pages and answers the buttons */
#pragma inline_depth(smart)
extern "C" void LifePropertyMenu_Update(void *arg0) {
    u8 *self = (u8 *)arg0;
    Screen_Update(self);
    if (((LifePropertyMenu *)self)->unk4208 != 0) {
        if (YesNoWindow_IsWaiting(((LifePropertyMenu *)self)->yesNoWindow) == 0) {
            ((LifePropertyMenu *)self)->unk4208 = 0;
            if (YesNoWindow_ReadAnswer(((LifePropertyMenu *)self)->yesNoWindow) != 0) {
                LifePropertyMenu_SellCar(self);
                LifePropertyMenu_ShowDescription(self);
            }
        }
    } else if (Input_IsRightPressed(0) != 0 || Input_IsLeftPressed(0) != 0 || Input_IsUpPressed(0) != 0 || Input_IsDownPressed(0) != 0) {
        LifePropertyFocus_Move((u8 *)&((LifePropertyMenu *)self)->lifePropertyFocus);
        LifePropertyMenu_ShowDescription(self);
    } else if (Input_IsCancelPressed(0) != 0) {
        if (LifePropertyFocus_Move((u8 *)&((LifePropertyMenu *)self)->lifePropertyFocus) != 0) {
            if (LifePropertyFocus_GetZone(self + OFFSET_OF(LifePropertyMenu, lifePropertyFocus)) == 1) {
                LifePropertyMenu_ShowText(self, 0);
            }
        } else {
            ((Obj427380 *)self)->vfC0(0x14F, 0);
            Screen_SetState(self, 7);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (LifePropertyFocus_Move((u8 *)&((LifePropertyMenu *)self)->lifePropertyFocus) != 0) {
            if (LifePropertyMenu_IsTextShown(self) == 0) {
                LifePropertyMenu_ShowText(self, 1);
            }
        } else if (LifePropertyFocus_GetZone(self + OFFSET_OF(LifePropertyMenu, lifePropertyFocus)) == 1) {
            LifePropertyMenu_OpenButtonScene((Obj427380 *)self);
        } else if (LifePropertyFocus_GetZone(self + OFFSET_OF(LifePropertyMenu, lifePropertyFocus)) == 3) {
            LifePropertyMenu_AskSellCar(self);
        }
    }
}
#pragma cplusplus reset

/* Tells which part of the property screen has the cursor: buttons, house, cars or family. */
s32 LifePropertyFocus_GetZone(void *arg0) {
    return ((LifePropertyFocus *)arg0)->zone;
}
typedef struct { u16 code[8]; } NameMark42890C;
typedef struct { u16 code[6]; } PlaceMark42890C;

__declspec(section ".rodata") static PlaceMark42890C placeMark42890C = { { /* |CAR| */ 34, 222, 220, 237, 34, 0xFFFF } };

__declspec(section ".rodata") static NameMark42890C nameMark42890C = { { /* |PRICE| */ 34, 235, 237, 228, 222, 224, 34, 0xFFFF } };
#pragma legacy_struct_alignment on
typedef struct { u16 code[64]; } __attribute__((aligned(8))) Name42890C;
typedef struct { u16 code[128]; } __attribute__((aligned(8))) Text42890C;
typedef struct { NameMark42890C text; } __attribute__((aligned(8))) NameMarkCell42890C;

/* puts a message together: replaces the two marks in it by a name and a place */
#pragma use_lmw_stmw on
void LifePropertyMenu_AskSellCar(u8 *self) {
    s32 LifeText_ReplaceMark(u16 *arg0, u16 *arg1, s32 arg2, s32 arg3);
    void LifeText_AppendMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3);
    void LifeText_AppendLineBreak(void *arg0, u8 *arg1);
    void LifeText_CopyMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3);
    void LifePropertyMenu_OpenQuestion(u8 *arg0, s32 arg1);
    u8 LifePropertyFocus_GetIndex(u8 *arg0);
    u32 *Life_GetCar();
    void LifeCar_GetResalePrice();
    extern void LifeText_WriteMoney(void *, void *, void *, s32);
    Text42890C text;
    Name42890C name;
    PlaceMark42890C place;
    NameMarkCell42890C mark;
    u8 left;
    u8 *entry;
    void *placeName;
    left = 0x80;
    LifeText_CopyMenuText((void *)0x1F, (void *)1, text.code, &left);
    place = placeMark42890C;
    mark.text = nameMark42890C;
    left = 0x80;
    entry = (u8 *)((s32 (*)())Life_GetCar)(LifePropertyFocus_GetIndex((u8 *)&((LifePropertyMenu *)self)->lifePropertyFocus));
    LifeText_WriteMoney(self, ((void *(*)(s32))LifeCar_GetResalePrice)(*entry), name.code, 0x40);
    LifeText_ReplaceMark(mark.text.code, name.code, (s32)text.code, left);
    LifeText_AppendLineBreak(text.code, &left);
    LifeText_AppendMenuText((void *)0x21, (void *)0, text.code, &left);
    left = 0x80;
    placeName = LifeCar_GetName(*entry);
    LifeText_ReplaceMark(place.code, placeName, (s32)text.code, left);
    LifePropertyMenu_OpenQuestion(self, (s32)text.code);
}
#pragma legacy_struct_alignment reset

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void YesNoWindow_Open(void *, s32, s32);
extern void LifeCarsView_RemoveCar(void *, u8);
extern void Life_RemoveCar(u8);
extern u32 *Life_GetCar();
extern u32 LifeCar_GetPicture(s32, s32);
extern void LifePropertyFocus_GoToHouse(void *, s32);
extern void LifePropertyFocus_Select(u8 *, s32, u8);

/* Tells which car or person has the cursor. */
#pragma use_lmw_stmw reset
u8 LifePropertyFocus_GetIndex(u8 *arg0) {
    return ((LifePropertyFocus *)arg0)->index;
}
extern char lbl_1_data_1358E8[];

/* writes a number with two zeros after it and a mark every three digits */
#pragma use_lmw_stmw on
void LifeText_WriteMoney(void *self, void *value, void *text, s32 size) {
    u16 LifeText_GetDigitCode(u16 arg0);
    char digits[16];
    u16 code[32];
    char one[2];
    u8 length, total, first, i, run, pos;
    sprintf(digits, lbl_1_data_1358E8, value);
    length = strlen(digits);
    total = length + 2;
    first = 3;
    if (total > 3) {
        first = total % 3;
    }
    for (i = 0, run = 1, pos = 0; i < total; i++, run++, pos++) {
        if (i < length) {
            *(u16 *)one = 0;
            one[0] = digits[i];
            code[pos] = LifeText_GetDigitCode(atoi(one));
        } else {
            code[pos] = LifeText_GetDigitCode(0);
        }
        if ((i < first && run == first) || run == 3) {
            pos++;
            run = 0;
            code[pos] = 3;
        }
    }
    if (code[pos - 1] == 3) {
        code[pos - 1] = 0xFFFF;
    } else {
        code[pos] = 0xFFFF;
    }
    Text_CopyLimited(text, code, size);
}

/* Gives the letter of the game for a digit. */
#pragma use_lmw_stmw reset
u16 LifeText_GetDigitCode(u16 arg0) {
    return arg0 + 0xCB;
}

/* Opens the yes or no window with a question. */
void LifePropertyMenu_OpenQuestion(u8 *arg0, s32 arg1) {
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    YesNoWindow_SetText(((LifePropertyMenu *)arg0)->yesNoWindow, (void *)arg1, 1, 0, 0x19);
    YesNoWindow_Open(((LifePropertyMenu *)arg0)->yesNoWindow, 1, 0);
    ((LifePropertyMenu *)arg0)->unk4208 = 1;
}

/* Places the two sheets that hold the property screen. */
void LifePropertyMenu_BuildRoots(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Screen_AttachNode(&((LifePropertyMenu *)arg0)->cursorFrame, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(&((LifePropertyMenu *)arg0)->cursorFrame, 0);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, places427F04[5][0], places427F04[5][1]);
    Pane_SetPosXY(&((LifePropertyMenu *)arg0)->cursorFrame, pos[0], pos[1]);
    Screen_AttachNode(&((LifePropertyMenu *)arg0)->pane, (void *)Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(&((LifePropertyMenu *)arg0)->pane, 0);
}

/* Builds the four frames of the property screen. */
void LifePropertyMenu_BuildFrames(void *arg0) {
    struct Rod32_2A3E8 t = { { (s32 *)0, (s32 *)lbl_1_rodata_2A2D0, (s32 *)1, (s32 *)lbl_1_rodata_2A2DC, (s32 *)1, (s32 *)lbl_1_rodata_2A2E8, (s32 *)1, (s32 *)lbl_1_rodata_2A2F4 } };
    u8 i;
    for (i = 0; i < 4; i++) {
        s32 *q = t.v[i * 2 + 1];
        *(s32 *)((u8 *)arg0 + i * 4 + OFFSET_OF(LifePropertyMenu, unk2E60)) = LifePropertyMenu_AddFrame(arg0, (s32)t.v[i * 2], q[0], q[1], q[2]);
    }
}

#pragma cplusplus on
/* Adds a frame between two marks of the property screen. */
extern "C" s32 LifePropertyMenu_AddFrame(void *arg0, s32 arg1, s32 file, s32 arg3, s32 arg4) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    VCls42D484 *obj = (VCls42D484 *)Screen_CreatePanel(&((LifePropertyMenu *)arg0)->cursorFrame, (s32)arg1);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, file, arg3);
    Layout_LoadPoint(b, file, arg4);
    Pane_SetRoot(obj, 0);
    obj->vf34(b[0] - a[0], b[1] - a[1]);
    Pane_SetPosXY(obj, a[0], a[1]);
    return (s32)obj;
}
#pragma cplusplus reset

/* Adds the box that describes the chosen house, car or person. */
void LifePropertyMenu_BuildTextBox(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    *(s32 *)((u8 *)&((LifePropertyMenu *)arg0)->lifeTextFrame) = (s32)LifeTextFrame_New(&((LifePropertyMenu *)arg0)->cursorFrame, 0, 0x100, 0x40);
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, places427F04[4][0], places427F04[4][1]);
    Layout_LoadPoint(b, places427F04[5][0], places427F04[5][1]);
    Pane_SetRoot(((LifePropertyMenu *)arg0)->lifeTextFrame, 0);
    Pane_SetPosXY(((LifePropertyMenu *)arg0)->lifeTextFrame, a[0] - b[0], a[1] - b[1]);
    LifeTextFrame_SetLineCount(((LifePropertyMenu *)arg0)->lifeTextFrame, 2);
    ((LifePropertyMenu *)arg0)->isTextShown = 1;
}

/* Shows or hides the description. */
void LifePropertyMenu_ShowText(u8 *arg0, u8 arg1) {
    LifeTextFrame_ShowLine(((LifePropertyMenu *)arg0)->lifeTextFrame, (s32)arg1, 0);
    ((LifePropertyMenu *)arg0)->isTextShown = arg1;
}

void *YesNoWindow_Add(s32, s32, s32, s32, s32);
void LifePropertyMenu_DrawLabels(void *, s32);

/* Tells whether the description is shown. */
s32 LifePropertyMenu_IsTextShown(u8 *arg0) {
    return ((LifePropertyMenu *)arg0)->isTextShown;
}

/* Adds the yes or no window of the property screen. */
void LifePropertyMenu_BuildQuestion(void *arg0) {
    ((LifePropertyMenu *)arg0)->yesNoWindow = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
}

/* Adds the fixed titles of the property screen. */
void LifePropertyMenu_BuildLabels(void *arg0) {
    u8 *p = arg0;
    s32 obj = (s32)SurfBuilder_Create(0x40);
    *(s32 *)((u8 *)&((LifePropertyMenu *)p)->unk2E78) = obj;
    LifePropertyMenu_DrawLabels(arg0, obj);
    Screen_AttachNode(&((LifePropertyMenu *)p)->cursorFrame.stretchFrame, (void *)((&((LifePropertyMenu *)p)->cursorFrame)));
    Pane_SetRoot(p + OFFSET_OF(LifePropertyMenu, cursorFrame.stretchFrame), 0);
    Picture_SetData(p + OFFSET_OF(LifePropertyMenu, cursorFrame.stretchFrame), (void *)((s32)SurfBuilder_Build((void *)(*(s32 *)((u8 *)&((LifePropertyMenu *)p)->unk2E78)), 1)));
}

/* Draws the four fixed titles of the property screen. */
void LifePropertyMenu_DrawLabels(void *arg0, s32 arg1) {
    struct Rod20_2A408 t = { { 0x40000400, 0x4000046C, 0x400004D8, 0x40000544, 0 } };
    s32 *p = t.v;
    u8 i;
    for (i = 0; p[i] != 0; i++) {
        SurfBuilder_AddGroup((void *)arg1, FILE_mylife_important_home, t.v[i]);
    }
}

/* Writes how many things there are at home and how many fit. */
#pragma use_lmw_stmw on
void LifePropertyMenu_BuildItemCount(void *p) {
    extern void NumberText_SetAlign(void *, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void NumberText_SetSymbol(void *, s32);
    extern int Life_CountHomeItems();
    extern s32 Life_GetHouse(void);
    extern u32 LifeHouse_GetStorageSize(void *);
    extern u8 *LifePropertyMenu_GetNumberPlace(u8 *, u8 *);
    f32 pos[2] __attribute__((aligned(16)));
    u32 i;
    u8 *arg0 = p;
    void **obj;
    u32 n;
    for (i = 0; i < 3; i++) {
        obj = (void **)(((LifePropertyMenu *)arg0)->unk2F80) + (u8)i;
        *obj = NumberText_Create(&((LifePropertyMenu *)arg0)->cursorFrame, 2, 0x10);
        Pane_SetRoot(*obj, 0);
        NumberText_SetAlign(*obj, 1);
        NumberText_SetColor(*obj, 3);
        Math_ClearVec4(pos);
        Layout_LoadPoint(pos, places427F04[(s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i)][0],
                    places427F04[(s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i)][2]);
        Pane_SetPos(*obj, pos);
        if ((s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i) == 0xB) {
            NumberText_SetValue(*obj, Life_CountHomeItems(), 1, 0);
        } else if ((s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i) == 0xC) {
            NumberText_SetSymbol(*obj, 0xD);
        } else if ((s32)LifePropertyMenu_GetNumberPlace(arg0, (u8 *)(u8)i) == 0xD) {
            n = LifeHouse_GetStorageSize((u32 *)Life_GetHouse());
            NumberText_SetValue(*obj, (u8)n, 1, 0);
        }
    }
}
extern void LifeHouseView_Load(u8 *);
extern void LifeHouseView_Show(u8 *, u8 *);
extern void LifeCarsView_Build(u8 *, u8 *);
extern void LifeFamilyView_Build(u8 *, u8 *);

/* Tells which mark a number of the count uses. */
#pragma use_lmw_stmw reset
u8 *LifePropertyMenu_GetNumberPlace(u8 *arg0, u8 *arg1) {
    return arg1 + 0xB;
}

/* Adds the picture of the player's house. */
void LifePropertyMenu_BuildHouse(void *p) {
    u8 *arg0 = p;
    LifeHouseView_Load((u8 *)&((LifePropertyMenu *)arg0)->lifeHouseView.unk0);
    LifeHouseView_Show(arg0 + OFFSET_OF(LifePropertyMenu, lifeHouseView), (u8 *)&((LifePropertyMenu *)arg0)->cursorFrame);
}

extern void LifeCarsView_Load(u8 *);

/* Adds the pictures of the garage. */
void LifePropertyMenu_BuildCars(void *p) {
    u8 *arg0 = p;
    LifeCarsView_Load((u8 *)&((LifePropertyMenu *)arg0)->lifeCarsView);
    LifeCarsView_Build(arg0 + OFFSET_OF(LifePropertyMenu, lifeCarsView), (u8 *)&((LifePropertyMenu *)arg0)->cursorFrame);
}

/* Adds the pictures of the family. */
void LifePropertyMenu_BuildFamily(void *p) {
    u8 *arg0 = p;
    LifeFamilyView_Build((u8 *)&((LifePropertyMenu *)arg0)->lifeFamilyView, (u8 *)&((LifePropertyMenu *)arg0)->cursorFrame);
}

/* Reads several marks of the property screen in a row. */
void LifePropertyMenu_ReadPlaces(void *arg0, u32 arg1, s32 arg2) {
    s32 (*p)[3] = (s32 (*)[3])((u8 *)places427F04 + arg2 * 0xC);
    u8 i;
    for (i = 0; i < arg1; i++) {
        Layout_LoadPoint((u8 *)arg0 + i * 0x10, p[i][0], p[i][1]);
    }
}

/* Gives the place of the next picture of a table, by columns and rows. */
#pragma fp_contract off
void LifePropertyMenu_NextPlace(f32 *__restrict origin, u32 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY) {
    out[0] = origin[0] + stepX * *column;
    out[1] = origin[1] + stepY * *row;
    (*column)++;
    if (*column == columns) {
        *column = 0;
        (*row)++;
    }
}

/* Adds the three buttons above and the title. */
#pragma fp_contract reset
void LifePropertyMenu_BuildButtons(void *p) {
    u8 *arg0 = p;
    LifePropertyButtons_Build(&((LifePropertyMenu *)arg0)->lifePropertyButtons, (s32)(&((LifePropertyMenu *)arg0)->pane));
    LifePropertyMenu_BuildTitle(arg0);
}

void LifePropertyMenu_BuildTitle(u8 *arg0);

/* Adds the title of the property screen. */
void LifePropertyMenu_BuildTitle(u8 *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, places427F04[3][0], places427F04[3][1]);
    Screen_AddTitleAt(arg0, pos[0], pos[1], FILE_mylife_important_base, 0x40000300);
}

s32 LifePropertyButtons_GetScene(u8 *arg0);

#pragma cplusplus on
/* Opens the screen of the chosen button. */
extern "C" void LifePropertyMenu_OpenButtonScene(Obj427380 *arg0) {
    arg0->vfC0(LifePropertyButtons_GetScene((u8 *)&((LifePropertyMenu *)arg0)->lifePropertyButtons), 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

/* Adds the cursor, on the house. */
void LifePropertyMenu_BuildCursor(void *p) {
    u8 *arg0 = p;
    *(void **)((u8 *)&((LifePropertyMenu *)arg0)->unk41E0) = CursorFrame_NewOnPicture(&((LifePropertyMenu *)arg0)->cursorFrame, FILE_mylife_house, ((LifePropertyMenu *)arg0)->lifeHouseView.unk0, ((LifePropertyMenu *)arg0)->lifeHouseView.obj10);
}

/* Creates a cursor with the size of a picture and puts it in a place. */
void *CursorFrame_NewOnPicture(void *arg0, s32 file, s32 offset, void *arg3) {
    void *p = CursorFrame_New((void *)arg0, 0);
    Pane_SetRoot(p, 0);
    CursorFrame_FitPictureFromFile(p, file, (s32)offset, 1);
    Pane_SetPos(p, arg3);
    return p;
}

/* Sells the chosen car: gives the money, takes the rank points back and empties its place. */
void LifePropertyMenu_SellCar(u8 *arg0) {
    extern u32 *Life_GetCar();
    extern void LifeCar_GetResalePrice();
    extern void Life_AddMoney();
    extern void LifeRank_TakeCarSale();
    u8 id = LifePropertyFocus_GetIndex((u8 *)&((LifePropertyMenu *)arg0)->lifePropertyFocus);
    u8 *p = (u8 *)Life_GetCar(id);
    LifeCar_GetResalePrice(p[0]);
    Life_AddMoney();
    LifeRank_TakeCarSale(p[0]);
    LifeCarsView_RemoveCar(&((LifePropertyMenu *)arg0)->lifeCarsView, id);
    if (((LifePropertyMenu *)arg0)->lifeCarsView.unk1 == 0) {
        LifePropertyFocus_GoToHouse(arg0 + OFFSET_OF(LifePropertyMenu, lifePropertyFocus), 2);
    } else {
        if (id == ((LifePropertyMenu *)arg0)->lifeCarsView.unk1) id--;
        LifePropertyFocus_Select(arg0 + OFFSET_OF(LifePropertyMenu, lifePropertyFocus), 3, id);
    }
}

extern void LifeHouseView_WriteText(s32, s32, void *, u8);
extern void LifeCarsView_WriteText(void *arg0, u8 arg1, void *arg2, u8 left);
extern void LifeFamilyView_WriteText(u8 *arg0, u8 arg1, void *arg2, u8 left);

/* writes the text of the page that is shown and gives it to the text box */
void LifePropertyMenu_ShowDescription(void *arg0) {
    u8 *self = (u8 *)arg0;
    u8 text[0x100];
    u8 id = LifePropertyFocus_GetIndex((u8 *)&((LifePropertyMenu *)self)->lifePropertyFocus);
    s32 page = LifePropertyFocus_GetZone(self + OFFSET_OF(LifePropertyMenu, lifePropertyFocus));
    if (page == 2) {
        LifeHouseView_WriteText((s32)((u8 *)&((LifePropertyMenu *)self)->lifeHouseView.unk0), id, text, 0x80);
    } else if (page == 3) {
        LifeCarsView_WriteText(&((LifePropertyMenu *)self)->lifeCarsView, id, text, 0x80);
    } else if (page == 4) {
        LifeFamilyView_WriteText((u8 *)&((LifePropertyMenu *)self)->lifeFamilyView, id, text, 0x80);
    } else {
        return;
    }
    if (LifePropertyMenu_IsTextShown(self) == 0) {
        LifePropertyMenu_ShowText(self, 1);
    }
    LifeTextFrame_SetLine(((LifePropertyMenu *)self)->lifeTextFrame, text, 0);
}

/* Finds the picture and the place of the player's house. */
void LifeHouseView_Load(u8 *arg0) {
    extern s32 Life_GetHouse(void);
    extern void *LifeHouse_GetPicture(s32);
    ((LifeHouseView *)arg0)->unk0 = (s32)LifeHouse_GetPicture((s32)Life_GetHouse());
    Layout_LoadPoint(((LifeHouseView *)arg0)->obj10, FILE_mylife_important_home, 0x40000098);
}

/* Shows the picture of the player's house. */
void LifeHouseView_Show(u8 *arg0, u8 *arg1) {
    Screen_AttachNode(&((LifeHouseView *)arg0)->picture, (void *)arg1);
    Pane_SetRoot(arg0 + OFFSET_OF(LifeHouseView, picture), 0);
    Picture_Load(arg0 + OFFSET_OF(LifeHouseView, picture), FILE_mylife_house, ((LifeHouseView *)arg0)->unk0);
    Pane_SetPos(arg0 + OFFSET_OF(LifeHouseView, picture), ((LifeHouseView *)arg0)->obj10);
}

/* Writes the name of the player's house. */
void LifeHouseView_WriteText(s32 arg0, s32 arg1, void *arg2, u8 arg3) {
    extern s32 Life_GetHouse(void);
    extern void LifeText_CopyMenuText(void *, void *, void *, u8 *);
    u8 v;
    void *p = (void *)Life_GetHouse();
    v = arg3;
    LifeText_CopyMenuText((void *)4, p, arg2, &v);
}
typedef struct { u16 v[6]; } T6_429850;
typedef struct { u16 v[7]; } T7_429850;
typedef struct { u16 v[8]; } T8_429850;

__declspec(section ".rodata") static T6_429850 tA429850 = { { /* |CAR| */ 0x22, 0xde, 0xdc, 0xed, 0x22, 0xffff } };

__declspec(section ".rodata") static T7_429850 tB429850 = { { /* |YEAR| */ 0x22, 0xf4, 0xe0, 0xdc, 0xed, 0x22, 0xffff } };

__declspec(section ".rodata") static T8_429850 tC429850 = { { /* |MONTH| */ 0x22, 0xe8, 0xea, 0xe9, 0xef, 0xe3, 0x22, 0xffff } };

__declspec(section ".rodata") static T6_429850 tD429850 = { { /* |DAY| */ 0x22, 0xdf, 0xdc, 0xf4, 0x22, 0xffff } };
#pragma legacy_struct_alignment on
typedef struct { T6_429850 t; } __attribute__((aligned(4))) C6_429850;
typedef struct { T8_429850 t; } __attribute__((aligned(8))) C8_429850;
typedef struct { u16 year; u8 month; u8 day; } __attribute__((aligned(4))) Date429850;

/* Writes the name of a car and since when he has had it. */
#pragma use_lmw_stmw on
void LifeCarsView_WriteText(void *arg0, u8 arg1, void *arg2, u8 left) {
    void LifeCar_GetPurchaseDate(void *, u8 *);
    void LifeText_WriteNumber(s32, u16 *, u32);
    void LifeText_CopyMenuText(void *, void *, void *, u8 *);
    s32 LifeText_FixLineBreaks(s32, s32);
    s32 LifeText_ReplaceMark(u16 *, u16 *, s32, s32);
    u32 *Life_GetCar();
    C6_429850 a;
    T7_429850 b;
    C8_429850 c;
    T6_429850 d;
    u16 buf[8];
    Date429850 date;
    u8 v;
    a.t = tA429850;
    b = tB429850;
    c.t = tC429850;
    d = tD429850;
    v = left;
    LifeText_CopyMenuText((void *)0x1F, (void *)0, arg2, &v);
    v = left;
    ((void (*)(u8, u8 *))LifeCar_GetPurchaseDate)(arg1, (u8 *)&date);
    LifeText_WriteNumber(date.year, buf, 8);
    LifeText_ReplaceMark(b.v, buf, (s32)arg2, v);
    LifeText_WriteNumber(date.month, buf, 8);
    LifeText_ReplaceMark(c.t.v, buf, (s32)arg2, v);
    LifeText_WriteNumber(date.day, buf, 8);
    LifeText_ReplaceMark(d.v, buf, (s32)arg2, v);
    LifeText_FixLineBreaks((s32)arg2, v);
    LifeText_ReplaceMark(a.t.v, (u16 *)LifeCar_GetName(*(u8 *)((u32 *(*)(u8))Life_GetCar)(arg1)), (s32)arg2, v);
}
#pragma legacy_struct_alignment reset

/* Tells the day a car was bought. */
#pragma use_lmw_stmw reset
void LifeCar_GetPurchaseDate(void *arg0, u8 *arg1) {
    extern u32 *Life_GetCar();
    u32 *d = Life_GetCar();
    *(u16 *)arg1 = (d[1] >> 24) + 0x76C;
    arg1[2] = (d[1] >> 20) & 0xF;
    arg1[3] = (d[1] >> 15) & 0x1F;
}

/* Takes the size of the garage and the number of cars. */
void LifeCarsView_Load(u8 *arg0) {
    extern s32 Life_GetHouse(void);
    extern u32 LifeHouse_GetGarageSize(s32);
    extern s32 Life_CountCars(void);
    ((LifeCarsView *)arg0)->unk0 = LifeHouse_GetGarageSize((s32)Life_GetHouse());
    ((LifeCarsView *)arg0)->unk1 = Life_CountCars();
}
#pragma cplusplus on
extern "C" void LifePropertyMenu_NextPlace(f32 *__restrict origin, u32 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY);
extern "C" void LifeCarsView_BuildSellHint(Holder429C68 *arg0, s32 arg1);
#pragma cplusplus reset

/* puts the pictures of the pages in rows of three */
#pragma use_lmw_stmw on
void LifeCarsView_Build(u8 *self, u8 *parent) {
    f32 size[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 origin[4] __attribute__((aligned(16)));
    u8 column, row;
    f32 stepX, stepY;
    u8 *item;
    s32 file;
    u32 i;
    Math_ClearVec4(origin);
    Math_ClearVec4(right);
    Math_ClearVec4(size);
    LifePropertyMenu_ReadPlaces(origin, 3, 15);
    stepX = right[0] - origin[0];
    stepY = size[1] - origin[1];
    column = 0;
    row = 0;
    for (i = 0; (u8)i < ((LifeCarsView *)self)->unk0; i++) {
        item = self + (u8)i * 0x120;
        if ((u8)i < ((LifeCarsView *)self)->unk1) {
            u8 *page = (u8 *)((u32 *(*)(u8))Life_GetCar)(i);
            *(s32 *)(item + OFFSET_OF(LifeCarsView, obj10)) = LifeCar_GetPicture(page[0], page[1]);
            file = FILE_mylife_car;
        } else {
            *(s32 *)(item + OFFSET_OF(LifeCarsView, obj10)) = 0x40000364;
            file = FILE_mylife_important_home;
        }
        ((s32 (*)(s32, s32, s32, s32, s32, f32, f32))LifePropertyMenu_NextPlace)((s32)(origin), (s32)(3), (s32)((f32 *)(item + OFFSET_OF(LifeCarsView, obj10[272]))), (s32)(&column), (s32)(&row), stepX, stepY);
        Screen_AttachNode(item + OFFSET_OF(LifeCarsView, obj10[16]), (void *)parent);
        Pane_SetRoot(item + OFFSET_OF(LifeCarsView, obj10[16]), 0);
        Picture_Load(item + OFFSET_OF(LifeCarsView, obj10[16]), file, *(s32 *)(item + OFFSET_OF(LifeCarsView, obj10)));
        Pane_SetPos(item + OFFSET_OF(LifeCarsView, obj10[16]), item + OFFSET_OF(LifeCarsView, obj10[272]));
    }
    LifeCarsView_BuildSellHint((struct Holder429C68 *)self, (s32)parent);
}

extern u32 Input_GetControllerType(s32);

#pragma cplusplus on
/* Adds the picture of the button that sells, by the kind of controller. */
#pragma use_lmw_stmw reset
extern "C" void LifeCarsView_BuildSellHint(Holder429C68 *arg0, s32 arg1) {
    s32 state = Input_GetControllerType(0);
    s32 v;
    if (state == 2) {
        v = 0x40000610;
    } else if (state == 3) {
        v = 0x400005C8;
    } else {
        v = 0x40000658;
    }
    Picture_LoadAtMark(arg1, &arg0->o, FILE_mylife_important_home, 0x400000B0, FILE_mylife_important_home, v);
    arg0->o.vf10(0);
}

/* Takes a sold car out and moves the rest one place. */
extern "C" void LifeCarsView_RemoveCar(void *self, u8 i) {
    u8 *arg0 = (u8 *)self;
    u8 *e;
    s32 v;
    Life_RemoveCar(i);
    ((LifeCarsView *)arg0)->unk1--;
    for (; i < ((LifeCarsView *)arg0)->unk1; i++) {
        u8 *t;
        e = arg0 + i * 0x120;
        t = (u8 *)((u32 *(*)(u8))Life_GetCar)(i);
        v = LifeCar_GetPicture(t[0], t[1]);
        *(s32 *)(e + OFFSET_OF(LifeCarsView, obj10)) = v;
        Picture_Load(e + OFFSET_OF(LifeCarsView, obj10[16]), FILE_mylife_car, v);
        Pane_SetPos(e + OFFSET_OF(LifeCarsView, obj10[16]), e + OFFSET_OF(LifeCarsView, obj10[272]));
    }
    e = arg0 + i * 0x120;
    *(s32 *)(e + OFFSET_OF(LifeCarsView, obj10)) = 0x40000364;
    Picture_Load(e + OFFSET_OF(LifeCarsView, obj10[16]), FILE_mylife_important_home, 0x40000364);
    Pane_SetPos(e + OFFSET_OF(LifeCarsView, obj10[16]), e + OFFSET_OF(LifeCarsView, obj10[272]));
}

extern "C" {
void LifePropertyMenu_ReadPlaces(void *, u32, s32);
void *LifeContactBook_GetAt(void *, s32);
s32 LifeContact_GetFace(void);
void LifePropertyMenu_NextPlace(f32 *__restrict origin, u32 columns, f32 *out, u8 *column, u8 *row, f32 stepX, f32 stepY);
}

/* puts the pictures of the owned objects of kind 3 in rows of six */
/* Puts the pictures of the persons of the family that are among his contacts. */
#pragma optimization_level 1
extern "C" void LifeFamilyView_Build(u8 *self, u8 *parent) {
    f32 right[4] __attribute__((aligned(16)));
    f32 origin[4] __attribute__((aligned(16)));
    u8 column, row;
    f32 stepX, stepY;
    u8 *item;
    s32 count;
    u8 shown;
    s32 i;
    void *list;
    Math_ClearVec4(origin);
    Math_ClearVec4(right);
    LifePropertyMenu_ReadPlaces(origin, 2, 18);
    stepX = right[0] - origin[0];
    column = shown = 0;
    stepY = 0.0f;
    row = 0;
    list = LifeContactBook_Get();
    count = LifeContactBook_GetCount(list);
    for (i = 0; i < count; i++) {
        s32 *entry = (s32 *)LifeContactBook_GetAt(list, i);
        if (entry[1] == 3) {
            item = self + shown * 0x130;
            shown++;
            *(s32 **)(item + 0x130) = entry;
            *(s32 *)(item + OFFSET_OF(LifeFamilyView, obj10)) = LifeContact_GetFace();
            LifePropertyMenu_NextPlace(origin, 6, (f32 *)(item + 0x120), &column, &row, stepX, stepY);
            Screen_AttachNode(item + 0x20, (void *)parent);
            Pane_SetRoot(item + 0x20, 0);
            Picture_Load(item + 0x20, FILE_mylife_chara, *(s32 *)(item + OFFSET_OF(LifeFamilyView, obj10)));
            Pane_SetPos(item + 0x20, item + 0x120);
        }
    }
    ((LifeFamilyView *)self)->unk0 = shown;
}
#pragma cplusplus reset
typedef struct { u16 v[7]; } T7_429F30;
typedef struct { u16 v[8]; } T8_429F30;

__declspec(section ".rodata") static T7_429F30 tA429F30 = { { /* |KIND| */ 0x22, 0xe6, 0xe4, 0xe9, 0xdf, 0x22, 0xffff } };

__declspec(section ".rodata") static T7_429F30 tB429F30 = { { /* |NAME| */ 0x22, 0xe9, 0xdc, 0xe8, 0xe0, 0x22, 0xffff } };

__declspec(section ".rodata") static T8_429F30 tC429F30 = { { /* |YEARS| */ 0x22, 0xf4, 0xe0, 0xdc, 0xed, 0xee, 0x22, 0xffff } };
#pragma legacy_struct_alignment on
typedef struct { T8_429F30 t; } __attribute__((aligned(8))) C8_429F30;
typedef struct { T7_429F30 t; } __attribute__((aligned(4))) C7_429F30;
typedef struct { u16 v[4]; } __attribute__((aligned(8))) B4_429F30;
u8 LifeFamilyView_GetKindText(void *p, s32 i);
extern s32 LifeContact_GetAge(s32 *);
extern s32 LifeContact_GetName(s32 *);

/* Writes who a person of the family is, with name and age. */
#pragma optimization_level reset
#pragma use_lmw_stmw on
#pragma opt_propagation off
void LifeFamilyView_WriteText(u8 *arg0, u8 arg1, void *arg2, u8 left) {
    void LifeText_WriteNumber(s32, u16 *, u32);
    void LifeText_CopyMenuText(void *, void *, void *, u8 *);
    s32 LifeText_ReplaceMark(u16 *, u16 *, s32, s32);
    u8 *p = arg0 + arg1 * 0x130;
    s32 x;
    C7_429F30 a;
    T7_429F30 b;
    C8_429F30 c;
    B4_429F30 buf;
    u8 v;

    a.t = tA429F30;
    b = tB429F30;
    c.t = tC429F30;
    x = *(s32 *)(p + 0x130);
    v = left;
    LifeText_CopyMenuText((void *)0x1F, (void *)2, arg2, &v);
    v = left;
    LifeText_ReplaceMark(a.t.v, (u16 *)((void *(*)(s32, s32))LifeText_Get)(0x1F, ((s32 (*)(u8 *, u8))LifeFamilyView_GetKindText)(arg0, arg1)), (s32)arg2, v);
    LifeText_WriteNumber(((s32 (*)(s32))LifeContact_GetAge)(x), buf.v, 4);
    LifeText_ReplaceMark(c.t.v, buf.v, (s32)arg2, v);
    LifeText_ReplaceMark(b.v, (u16 *)((void *(*)(s32))LifeContact_GetName)(x), (s32)arg2, v);
}
#pragma legacy_struct_alignment reset

s32 LifeContact_GetPersonId(void *p);
s32 *Life_GetFamilyMember(s32 id);
void LifePropertyButtons_BuildSheet(void *p);
void LifePropertyButtons_BuildMark(void *p);
void LifePropertyButtons_BuildCursor(void *p);
void LifePropertyButtons_DrawAll(void *p);

/* Tells which text names a person of the family: wife, oldest son, second daughter. */
#pragma use_lmw_stmw reset
#pragma opt_propagation reset
u8 LifeFamilyView_GetKindText(void *p, s32 i) {
    s32 *r = Life_GetFamilyMember(LifeContact_GetPersonId(*(void **)((u8 *)p + i * 0x130 + 0x130)) - 100);
    if (*r == 3) {
        return 3;
    }
    if (*r == 1) {
        return *((u8 *)r + 0x1D) + 4;
    }
    if (*r == 2) {
        return *((u8 *)r + 0x1D) + 9;
    }
    return 3;
}

/* Gives the number of the person of a contact. */
s32 LifeContact_GetPersonId(void *p) {
    return ((LifeContact *)p)->unk8;
}

/* Builds the three buttons above the property screen. */
void LifePropertyButtons_Build(void *p, s32 arg1) {
    ((LifePropertyButtons *)p)->unk224 = arg1;
    LifePropertyButtons_BuildSheet(p);
    LifePropertyButtons_BuildMark(p);
    LifePropertyButtons_BuildCursor(p);
}

/* Joins the pictures of the three buttons in one. */
void LifePropertyButtons_BuildSheet(void *arg0) {
    Unk42A184 *p = arg0;
    p->unk110 = (s32)SurfBuilder_Create(0x40);
    LifePropertyButtons_DrawAll(p);
    Screen_AttachNode(p->unk120, (void *)p->unk224);
    Pane_SetRoot(p->unk120, 0);
    Picture_SetData(p->unk120, (void *)((s32)SurfBuilder_Build((void *)p->unk110, 1)));
}

/* Draws the three buttons above the property screen. */
void LifePropertyButtons_DrawAll(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    const Unk2A378 *e;
    u32 i = 0;
    do {
        s32 *q;
        Math_ClearVec4(pos);
        e = &buttons427F04[(u8)i];
        q = (s32 *)e->unk4;
        Layout_LoadPoint(pos, q[0], q[1]);
        SurfBuilder_AddGroup(((LifePropertyButtons *)arg0)->unk110, FILE_mylife_important_base, e->unk0);
        i++;
    } while (i < 3);
}

/* Adds the mark of the button of the present screen. */
void LifePropertyButtons_BuildMark(void *arg0) {
    Picture_LoadAtMark(((LifePropertyButtons *)arg0)->unk224, &((LifePropertyButtons *)arg0)->picture10, FILE_mylife_important_base, 0x40000088,
        FILE_mylife_important_base, 0x40000500);
}

/* Adds the cursor of the three buttons, on the second. */
void LifePropertyButtons_BuildCursor(void *arg0) {
    void *p = Pane_GetPos(&((LifePropertyButtons *)arg0)->picture10);
    ((LifePropertyButtons *)arg0)->cursorFrame = CursorFrame_NewOnPicture(*(void **)((u8 *)&((LifePropertyButtons *)arg0)->unk224), FILE_mylife_important_base, 0x40000428, p);
    *((&((LifePropertyButtons *)arg0)->unk220)) = 1;
}

/* Moves among the three buttons and goes round at the ends. */
void LifePropertyButtons_MoveCursor(u8 *arg0) {
    extern s32 Input_IsRightPressed(s32);
    extern s32 Input_IsLeftPressed(s32);
    f32 pos[2] __attribute__((aligned(16)));
    f32 v[2] __attribute__((aligned(16)));
    s8 *idx = (void *)&((LifePropertyButtons *)arg0)->unk220;
    if (Input_IsRightPressed(0) != 0) {
        if (++*idx == 3) {
            *idx = 0;
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (--*idx < 0) {
            *idx = 2;
        }
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_mylife_important_base, places427F04[*idx][1]);
    Pane_SetPos(((LifePropertyButtons *)arg0)->cursorFrame, Math_SetPoint(v, pos[0], pos[1]));
}

/* Tells which screen the chosen button opens. */
s32 LifePropertyButtons_GetScene(u8 *arg0) {
    return buttons427F04[(s8)arg0[0x220]].unk8;
}

#pragma cplusplus on
/* Frees the pictures and the cursor of the three buttons. */
extern "C" void LifePropertyButtons_Release(u8 *arg0) {
    if (((Obj425D24 *)((LifePropertyButtons *)arg0)->unk110) != 0) {
        delete ((Obj425D24 *)((LifePropertyButtons *)arg0)->unk110);
        *(Obj425D24 **)((u8 *)&((LifePropertyButtons *)arg0)->unk110) = 0;
    }
    if (((Obj425D24 *)((LifePropertyButtons *)arg0)->cursorFrame) != 0) {
        delete ((Obj425D24 *)((LifePropertyButtons *)arg0)->cursorFrame);
        ((LifePropertyButtons *)arg0)->cursorFrame = 0;
    }
}
#pragma cplusplus reset

/* Gives the cursor its four parts and puts it on the house. */
void LifePropertyFocus_Init(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    ((LifePropertyFocus *)arg0)->unk14 = arg1;
    *(s32 *)&((LifePropertyFocus *)arg0)->unk18 = arg2;
    *(s32 *)&((LifePropertyFocus *)arg0)->unk1C = arg3;
    ((LifePropertyFocus *)arg0)->unk0 = arg4;
    ((LifePropertyFocus *)arg0)->unk4 = (s32)arg5;
    CursorFrame_SetStill((void *)(s32)((LifePropertyButtons *)arg5)->cursorFrame, 1);
    LifePropertyFocus_GoToZone(arg0, 2);
}

/* Loads a picture and puts it on a mark of a file. */
#pragma use_lmw_stmw on
void Picture_LoadAtMark(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, arg2, arg3);
    Screen_AttachNode(arg1, (void *)arg0);
    Pane_SetRoot(arg1, 0);
    Picture_Load(arg1, arg4, arg5);
    Pane_SetPos(arg1, pos);
}

/* Writes a number with the letters of the game. */
void LifeText_WriteNumber(s32 arg0, u16 *arg1, u32 arg2) {
    char buf[0x18];
    char s[2];
    u8 len;
    u8 i;
    sprintf(buf, lbl_1_data_1358EC, arg0);
    len = strlen(buf);
    i = 0;
    while (i < len && i < arg2) {
        *(u16 *)s = 0;
        s[0] = buf[i];
        arg1[i] = LifeText_GetDigitCode(atoi(s));
        i++;
    }
    arg1[i] = -1;
}

__declspec(section ".rodata") static Rod2A498 lbl_1_rodata_2A498 = { 8190, 65535 };

const u16 lbl_1_rodata_2A49C[2] = { 0, 0xFFFF };

/* Adds a short mark at the end of a text, before the next line. */
void LifeText_AppendLineBreak(void *arg0, u8 *arg1) {
    u16 tmp[2];
    const u16 *p = &lbl_1_rodata_2A498.a;
    u8 v = *arg1;
    tmp[0] = *p++;
    tmp[1] = *p;
    Text_AppendLetters(arg0, tmp, v);
    *arg1 = v - Text_GetEndLength(tmp);
}

/* Copies a menu text of MLB Life and notes how much room is left. */
void LifeText_CopyMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3) {
    u8 v = *arg3;
    void *p = LifeText_Get();
    Text_CopyLimited(arg2, p, v);
    *arg3 = v - Text_GetEndLength(arg2);
}

/* Copies a text and notes how much room is left. */
void LifeText_CopyWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_CopyLimited(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg1);
}

/* Joins a menu text of MLB Life at the end of another. */
void LifeText_AppendMenuText(void *arg0, void *arg1, void *arg2, u8 *arg3) {
    u8 v = *arg3;
    void *p = LifeText_Get();
    Text_AppendLetters(arg2, p, v);
    *arg3 = v - Text_GetEndLength(p);
}

/* Joins a text at the end of another and notes how much room is left. */
void LifeText_AppendWithRoom(void *arg0, void *arg1, u8 *arg2) {
    u8 v = *arg2;
    Text_AppendLetters(arg1, arg0, v);
    *arg2 = v - Text_GetEndLength(arg0);
}

/* Finds where a mark is inside a text. */
#pragma function_align 4
u8 LifeText_FindMark(u16 *arg0, u16 *arg1) {
    u8 len0 = Text_GetEndLength(arg0);
    u8 len1 = Text_GetEndLength(arg1);
    u8 i = 0;
    u8 j = 0;
    u8 start = 0;

    for (; i < len1; i++) {
        if (arg0[j] == arg1[i]) {
            if (j == 0) {
                start = i;
            }
            j++;
            if (j == len0) {
                return i - (len0 - 1);
            }
        } else {
            if (len0 > len1 - i) {
                break;
            }
            if (j != 0) {
                j = 0;
                i = start;
            }
        }
    }
    return len0;
}

/* Changes a mark of a text for a name or a number. */
#pragma function_align reset
s32 LifeText_ReplaceMark(u16 *arg0, u16 *arg1, s32 arg2, s32 arg3) {
    u16 tmp[0x84];
    u8 v = 0x80;
    u8 a = LifeText_FindMark(arg0, (u16 *)arg2);
    u8 b;
    if (a == Text_GetEndLength(arg0)) {
        return 0;
    }
    if (a != 0) {
        Text_CopyLimited(tmp, (void *)arg2, a);
        v = v - Text_GetEndLength(tmp);
    } else {
        tmp[0] = -1;
    }
    b = Text_GetEndLength(arg0);
    LifeText_AppendWithRoom(arg1, tmp, &v);
    LifeText_AppendWithRoom((u8 *)arg2 + (a << 1) + (b << 1), tmp, &v);
    v = arg3;
    LifeText_CopyWithRoom(tmp, (void *)arg2, &v);
    return 1;
}

typedef struct { u16 v[5]; } Rod5A;
extern s32 LifeText_ReplaceMark(u16 *a, u16 *b, s32 c, s32 d);
#pragma legacy_struct_alignment on
typedef struct { u16 v[5]; } A42A9EC;
typedef struct { u16 v[2]; } B42A9EC;

__declspec(section ".rodata") static Rod5A lbl_1_rodata_2A4A0 = { { 78, 269, 78, 265, 65535 } };

__declspec(section ".rodata") static s32 lbl_1_rodata_2A4AC[7] = { 0x1ffeffff, 0x10020000, 4053, 0x3088000, 4, 0x10000000, 0 };

/* Changes all the written line breaks of a text for the real one. */
s32 LifeText_FixLineBreaks(s32 arg0, s32 arg1) {
    A42A9EC a = *(const A42A9EC *)&lbl_1_rodata_2A4A0;
    B42A9EC b = *(const B42A9EC *)&lbl_1_rodata_2A4AC;
    s32 ret = 0;
    s32 r = 1;
    while (r != 0) {
        r = LifeText_ReplaceMark(a.v, b.v, arg0, arg1);
        if (r != 0 && ret == 0) ret = 1;
    }
    return ret;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus on
extern "C" void LifePropertyFocus_SetIndex(u8 *arg0, u8 arg1);
extern "C" void LifePropertyFocus_SetZone(s32 *arg0, s32 arg1);

/* Takes the cursor to another part, unless it is empty. */
extern "C" s32 LifePropertyFocus_GoToZone(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        LifePropertyFocus_SetZone((s32 *)arg0, ((LifePropertyFocus *)arg0)->unkC);
        LifePropertyFocus_SetIndex((u8 *)arg0, ((LifePropertyFocus *)arg0)->unk11);
    } else {
        if (arg1 == 3 && (((u8 *)((LifePropertyFocus *)arg0)->unk18))[1] == 0) {
            return 0;
        }
        if (arg1 == 4 && (((u8 *)((LifePropertyFocus *)arg0)->unk1C))[0] == 0) {
            return 0;
        }
        if (((LifePropertyFocus *)arg0)->zone == 3) {
            ((Obj425D84 *)(((u8 *)((LifePropertyFocus *)arg0)->unk18) + 0x6D0))->vf10(0);
        }
        LifePropertyFocus_SetZone((s32 *)arg0, arg1);
        LifePropertyFocus_SetIndex((u8 *)arg0, 0);
    }
    if (((LifePropertyFocus *)arg0)->zone == 3) {
        ((Obj425D84 *)(((u8 *)((LifePropertyFocus *)arg0)->unk18) + 0x6D0))->vf10(1);
    }
    LifePropertyFocus_PlaceCursor(arg0, 1);
    return 1;
}

struct V42ABAC { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };

struct P42ABAC { s32 h; u8 pad[0xC]; };

struct E42ABAC { s32 v; u8 pad[0x10C]; u8 pos[0x10]; };

struct A42ABAC { u8 pad[0x10]; E42ABAC e[1]; };

struct F42ABAC { s32 v; u8 pad[0x10C]; u8 pos[0x20]; };

struct B42ABAC { u8 pad[0x10]; F42ABAC e[1]; };

struct S42ABAC { V42ABAC *o; P42ABAC *p; s32 state; s32 flag; u8 sel; u8 pad[3]; s32 *q; A42ABAC *a; B42ABAC *c; };
extern "C" void Pane_SetPos(void *, void *);

/* Puts the cursor on the chosen house, car, person or button. */
extern "C" void LifePropertyFocus_PlaceCursor(void *self, s32 on) {
    S42ABAC *s = (S42ABAC *)self;
    if (s->state == 1) {
        s->o->vf10(0);
        ((V42ABAC *)((u8 *)s->p + 0x10))->vf10(0);
        CursorFrame_SetStill((void *)s->p->h, 0);
    } else {
        s32 id;
        s32 v;
        void *pos;
        if (CursorFrame_IsBlinking((u8 *)s->p->h)) {
            CursorFrame_SetStill((void *)s->p->h, 1);
            ((V42ABAC *)((u8 *)s->p + 0x10))->vf10(1);
        }
        if (s->flag == 1) s->o->vf10(1);
        if (s->state == 2) {
            if (on) {
                id = FILE_mylife_house;
                v = *s->q;
            }
            pos = (u8 *)s->q + 0x10;
        } else if (s->state == 3) {
            if (on) {
                id = FILE_mylife_car;
                v = s->a->e[s->sel].v;
            }
            pos = s->a->e[s->sel].pos;
        } else {
            if (on) {
                id = FILE_mylife_chara;
                v = s->c->e[s->sel].v;
            }
            pos = s->c->e[s->sel].pos;
        }
        if (on) {
            CursorFrame_FitPictureFromFile(s->o, id, (s32)v, 1);
        }
        Pane_SetPos(s->o, pos);
    }
}
#pragma cplusplus reset
typedef struct { u8 pad0[4]; u8 *buttons; s32 page; s32 unkC; u8 row; u8 pad11[7]; u8 *pages; u8 *objects; } Menu42AD50;

#pragma dont_inline reset
#pragma dont_inline off
static inline s32 pageOf42AD50(const Menu42AD50 *menu) { return menu->page; }

/* moves the cursor of the menu; 0 when the button belongs to whoever called */
s32 LifePropertyFocus_Move(u8 *arg0) {
    s32 Input_IsDownPressed(s32);
    s32 Input_IsUpPressed(s32);
    s32 LifePropertyFocus_GoToZone(void *arg0, s32 arg1);
    void LifePropertyFocus_Step(u8 *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s8 arg5, s32 arg6);
    void LifePropertyButtons_MoveCursor(u8 *arg0);
    s32 LifePropertyButtons_GetScene(u8 *arg0);
    Menu42AD50 *self = (Menu42AD50 *)arg0;
    if (Input_IsRightPressed(0) != 0 || Input_IsLeftPressed(0) != 0) {
        if (self->page == 4 && self->objects[0] < 3) {
            if (Input_IsRightPressed(0) != 0 && self->row == 1) {
                return 1;
            }
            if (Input_IsLeftPressed(0) != 0 && self->row == 0) {
                return 1;
            }
        }
        if (self->page == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifePropertyButtons_MoveCursor(self->buttons);
        } else if (Input_IsRightPressed(0) != 0 && self->page == 2) {
            if (LifePropertyFocus_GoToZone(self, 3) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1000);
            }
        } else if (Input_IsLeftPressed(0) != 0 && self->page == 2) {
            return 1;
        } else if (Input_IsRightPressed(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 0, self->pages[1] - 1, 1, 5, 3, 5);
        } else if (Input_IsLeftPressed(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 0, self->pages[1] - 1, 0, 2, 3, 5);
        } else if (Input_IsRightPressed(0) != 0 && self->page == 4) {
            LifePropertyFocus_Step(arg0, 0, self->objects[0] - 1, 1, 5, self->objects[0], pageOf42AD50(self));
        } else if (Input_IsLeftPressed(0) != 0 && self->page == 4) {
            LifePropertyFocus_Step(arg0, 0, self->objects[0] - 1, 0, 5, self->objects[0], pageOf42AD50(self));
        }
    } else if (((s32 (*)())Input_IsUpPressed)(0) != 0 || ((s32 (*)())Input_IsDownPressed)(0) != 0) {
        if (self->page == 1) {
            return 1;
        }
        if (((s32 (*)())Input_IsUpPressed)(0) != 0 && self->page == 2) {
            return 1;
        }
        if (((s32 (*)())Input_IsDownPressed)(0) != 0 && self->page == 2 && LifePropertyFocus_GoToZone(self, 4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        if (((s32 (*)())Input_IsUpPressed)(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 1, self->pages[1] - 1, 1, 5, 3, 5);
        } else if (((s32 (*)())Input_IsDownPressed)(0) != 0 && self->page == 3) {
            LifePropertyFocus_Step(arg0, 1, self->pages[1] - 1, 0, 4, 3, 5);
        } else if (((s32 (*)())Input_IsUpPressed)(0) != 0 && self->page == 4) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            LifePropertyFocus_GoToZone(self, 2);
        }
        ((s32 (*)())Input_IsDownPressed)(0);
        return 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (self->page == 1) {
            return 0;
        }
        LifePropertyFocus_GoToZone(self, 1);
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (self->page == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LifePropertyButtons_GetScene(self->buttons) != 0x17F) {
                return 0;
            }
            LifePropertyFocus_GoToZone(self, 0);
        } else if (self->page == 3) {
            return 0;
        }
    }
    return 1;
}

extern s32 LifePropertyFocus_CalcVerticalStep(s32, u32, u32, u32, s32, u8 *);
extern s32 LifePropertyFocus_CalcSideStep(s32, s8, u8, u8, s32, u8 *, s32);

/* Moves inside the cars or the family, or goes to the next part when there is no more. */
#pragma dont_inline reset
#pragma dont_inline on
void LifePropertyFocus_Step(u8 *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s8 arg5, s32 arg6) {
    u8 sp8;
    s32 moved;

    if (arg1 == 0) {
        moved = LifePropertyFocus_CalcSideStep((s32)arg0, arg5, arg0[OFFSET_OF(LifePropertyFocus, index)], arg2, arg3, &sp8, arg6);
    } else {
        moved = LifePropertyFocus_CalcVerticalStep((s32)arg0, arg0[OFFSET_OF(LifePropertyFocus, index)], arg2, (u8)arg5, arg3, &sp8);
    }
    if (moved != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        arg0[OFFSET_OF(LifePropertyFocus, index)] = sp8;
        LifePropertyFocus_PlaceCursor(arg0, 0);
    } else if (arg4 != 5) {
        if (LifePropertyFocus_GoToZone(arg0, arg4) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
}

/* Changes the chosen car or person and remembers the last one. */
void LifePropertyFocus_SetIndex(u8 *arg0, u8 arg1) {
    ((LifePropertyFocus *)arg0)->unk11 = ((LifePropertyFocus *)arg0)->index;
    ((LifePropertyFocus *)arg0)->index = arg1;
}

/* Changes the part that has the cursor and remembers the last one. */
void LifePropertyFocus_SetZone(s32 *arg0, s32 arg1) {
    ((LifePropertyFocus *)arg0)->unkC = ((LifePropertyFocus *)arg0)->zone;
    ((LifePropertyFocus *)arg0)->zone = arg1;
}

/* Works out the next place when moving left or right in a table. */
s32 LifePropertyFocus_CalcSideStep(s32 arg0, s8 cols, u8 cur, u8 last, s32 forward, u8 *out, s32 mode) {
    s32 next;

    if (cols > 0 && forward == 0 && cur >= cols && cur % cols == 0) {
        return 0;
    }
    if (forward != 0 && cols > 1 &&
        ((cur + 1 >= cols && (cur + 1) % cols == 0) ||
         (cur == last && cur < cols && cur >= 2) ||
         (cur > cols && cur % cols >= 2))) {
        if (cur < cols) {
            next = 0;
        } else {
            next = (u8)(cur - cur % cols);
        }
    } else if (forward != 0 && cur == last && last >= cols) {
        next = (u8)(cur - (cols - 1));
    } else if (forward != 0 && cur < last) {
        next = cur + 1;
    } else if (forward == 0 && cur != 0) {
        next = cur - 1;
    } else if (forward == 0 && mode == 4 && cur == 0) {
        next = last;
    } else {
        return 0;
    }
    *out = next;
    return 1;
}

/* Works out the next place when moving up or down in a table. */
s32 LifePropertyFocus_CalcVerticalStep(s32 arg0, u32 arg1, u32 arg2, u32 arg3, s32 arg4, u8 *arg5) {
    u32 next;

    if (arg4 != 0 && arg1 >= arg3) {
        next = arg1 - arg3;
    } else if (arg4 == 0 && (s32)(arg2 - arg1) >= (s32)arg3) {
        next = arg1 + arg3;
    } else if (arg4 == 0 && arg1 < arg3 && arg2 >= arg3) {
        next = arg2;
    } else {
        return 0;
    }
    *arg5 = next;
    return 1;
}

/* Puts the cursor on a given car. */
void LifePropertyFocus_Select(u8 *arg0, s32 arg1, u8 arg2) {
    if (((LifePropertyFocus *)arg0)->index != arg2) {
        LifePropertyFocus_SetIndex(arg0, arg2);
        LifePropertyFocus_PlaceCursor(arg0, 0);
    }
}

/* Takes the cursor to a part of the screen after the last car is sold. */
void LifePropertyFocus_GoToHouse(void *arg0, s32 arg1) {
    LifePropertyFocus_GoToZone(arg0, arg1);
}

extern void LifeCarsView_RemoveCar(void *, u8);
extern void LifePropertyFocus_GoToHouse(void *, s32);
extern void LifePropertyFocus_Select(u8 *, s32, u8);
#pragma cplusplus on
extern "C" void Screen_SetState(void *, s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);

class Obj427380;
#pragma cplusplus reset
#pragma legacy_struct_alignment on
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
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern s32 fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void *);
#pragma legacy_struct_alignment reset
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V42D50C;
#pragma cplusplus reset

extern void NumberText_SetValue(void *, s32, s32, s32);

s32 Life_GetHouse(void);

extern int Life_CountHomeItems();
extern void NumberText_SetSymbol(void *, s32);
extern void NumberText_SetAlign(void *, s32);
extern void Pane_SetPos(void *, void *);

#undef self
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V431D3C;
#pragma cplusplus reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);

#pragma cplusplus on
char lbl_1_data_1358E8[3] = "%d";

char lbl_1_data_1358EC[3] = "%d";

void *lbl_1_data_1358F0[60] = {
    0, 0, (void *)LifePropertyMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePropertyMenu_Release, (void *)LifePropertyMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePropertyMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePropertyMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePropertyMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};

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
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
