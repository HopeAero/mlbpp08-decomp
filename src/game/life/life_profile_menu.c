/* LifeProfileMenu, LifeGoalsMenu and LifeProfileSheetHolder. Code from 0x438388 to 0x439CE4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_menu.h"
#include "game/life/life_past_player_menu.h"
#include "game/life/life_player.h"
#include "game/life/life_profile_frame.h"
#include "game/life/life_profile_sheet.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/save/unlocked_extras.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/model/model_set.h"
#include "game/ui/batter_grade_row.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"
#include "game/life/life_year_row.h"
#include "game/ui/label_and_slides.h"
#include "game/life/life_goals_menu_data.h"

/* 0x2D80 bytes */
typedef struct LifeProfileMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ void *lifePortrait;
    /* 2B9C */ u16 unk2B9C;
    /* 2B9E */ u16 unk2B9E;
    /* 2BA0 */ u16 unk2BA0;
    /* 2BA2 */ u16 unk2BA2;
    /* 2BA4 */ u16 unk2BA4;
    /* 2BA6 */ u16 unk2BA6;
    /* 2BA8 */ u16 unk2BA8;
    /* 2BAA */ u8 pad2BAA[0x1];
    /* 2BAB */ u8 unk2BAB;
    /* 2BAC */ u8 unk2BAC;
    /* 2BB0 */ PaneVec unk2BB0[4];
    /* 2BF0 */ s32 unk2BF0;
    /* 2BF4 */ ListCursor cursor2BF4;
    /* 2C60 */ ListCursor cursor2C60;
    /* 2CCC */ void *cursorFrame;
    /* 2CD0 */ void *unk2CD0;
    /* 2CD4 */ void *unk2CD4;
    /* 2CD8 */ void *unk2CD8[4];
    /* 2CE8 */ void *scrollListBase;
    /* 2CEC */ u8 pad2CEC[0x4];
    /* 2CF0 */ Slide slide;
    /* 2D70 */ void *lifeProfileFrame;
    /* 2D74 */ void *lifeProfileSheet;
    /* 2D78 */ u8 pad2D78[0x8];
} LifeProfileMenu;

void Screen_SetState(void *, s32);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void LifeProfileMenu_BuildParts(void *);
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
#pragma cplusplus on
class VObj445428;
#pragma cplusplus reset
extern void *lbl_1_data_136308[14];
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */
void Pane_SetPos(void *, void *);

#pragma cplusplus on
struct D890C_Holder { D6A40_Del *object; };
#pragma cplusplus reset

extern void *LifeProfileMenu_Create(void *);
extern void *lbl_1_data_136388[];
extern void LifeProfileSheetHolder_Init(int *, int);
extern void LifeProfileFrameHolder_Init(int *, int);
extern void *LifeProfileSheetHolder_Destroy(void *, int);
extern void *LifeProfileFrameHolder_Destroy(void *, int);
extern void LifeCareerSheetMenu_Destroy(void*, int);
extern s32 Screen_GetLayer(void *, s32);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
void *lbl_1_data_136300[1] = { (void *)FILE_mylife_mydata_menu };
void *lbl_1_data_136304 = (void *)FILE_mylife_mydata_profile;
void *lbl_1_data_136308[14] = {
    (void *)FILE_env_common, (void *)FILE_env_menu_common, (void *)FILE_mylife_mydata_menu,
    (void *)FILE_mylife_mydata_profile, (void *)FILE_mylife_mydata_profile_cell,
    (void *)FILE_mylife_mydata_profile_list, (void *)FILE_mylife_com_profile, (void *)FILE_env_team_logo,
    (void *)FILE_env_team_logo_bg, (void *)FILE_env_shop_parts_form, (void *)FILE_mylife_chara_win,
    (void *)FILE_mylife_common_number, (void *)FILE_ShopItem_EE, 0
};
void *lbl_1_data_136340 = (void *)0x400002B0;
void *lbl_1_data_136348[4] = { (void *)0x40000400, (void *)0x40000490, (void *)0x40000448, (void *)0x400004D8 };
void *lbl_1_data_136358[2] = { (void *)0x40000550, (void *)0x40000060 };
void *lbl_1_data_136360[2] = { (void *)0x40000064, (void *)0x40000068 };
void *lbl_1_data_136368 = (void *)0x4000006C;
void *lbl_1_data_13636C = (void *)0x40000040;
void *lbl_1_data_136370 = (void *)0x400000A4;
void *lbl_1_data_136378[2] = { (void *)0x400000B0, (void *)0x400000B4 };
void *lbl_1_data_136380[2] = { (void *)0x400000B8, (void *)0x400000BC };
#pragma cplusplus on
#ifndef VOBJ445428_DEFINED
#define VOBJ445428_DEFINED
#endif
#pragma cplusplus reset
void Screen_Update(void *);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void LifeProfileMenu_HideFace(void *);
void LifeProfileMenu_PlaceCursor(u8 *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(void *);

#pragma cplusplus on
extern "C" void *ScrollListBase_GetLayerNode(void *, s32);

#pragma cplusplus reset

/* Starts the screen with the player's profile. */
void *LifeProfileMenu_Create(void *a) {
    u8 *p;
    u8 *arg0 = a;
    s32 z;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_136388);
    p = (u8 *)((LifeProfileMenu *)arg0)->unk2BB0;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < arg0 + OFFSET_OF(LifeProfileMenu, unk2BF0));
    z = 0;
    ((LifeProfileMenu *)arg0)->unk2BF0 = z;
    ListCursor_Create(&((LifeProfileMenu *)arg0)->cursor2BF4);
    ListCursor_Create(&((LifeProfileMenu *)arg0)->cursor2C60);
    *(s32 *)((u8 *)&((LifeProfileMenu *)arg0)->cursorFrame) = z;
    *(s32 *)((u8 *)&((LifeProfileMenu *)arg0)->unk2CD0) = z;
    *(s32 *)((u8 *)&((LifeProfileMenu *)arg0)->unk2CD4) = z;
    *(s32 *)((u8 *)&((LifeProfileMenu *)arg0)->scrollListBase) = z;
    Slide_Create(&((LifeProfileMenu *)arg0)->slide);
    LifeProfileFrameHolder_Init((int *)(&((LifeProfileMenu *)arg0)->lifeProfileFrame), 0);
    LifeProfileSheetHolder_Init((int *)(&((LifeProfileMenu *)arg0)->lifeProfileSheet), 0);
    *(s32 *)&((LifeProfileMenu *)arg0)->unk2CD8[0] = z;
    *(s32 *)&((LifeProfileMenu *)arg0)->unk2CD8[1] = z;
    *(s32 *)&((LifeProfileMenu *)arg0)->unk2CD8[2] = z;
    *(s32 *)&((LifeProfileMenu *)arg0)->unk2CD8[3] = z;
    return arg0;
}

/* Deletes the screen with the player's profile. */
void *LifeProfileMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeProfileSheetHolder_Destroy(&((LifeProfileMenu *)arg0)->lifeProfileSheet, -1);
        LifeProfileFrameHolder_Destroy(&((LifeProfileMenu *)arg0)->lifeProfileFrame, -1);
        Slide_Destroy(&((LifeProfileMenu *)arg0)->slide, -1);
        ListCursor_Destroy(&((LifeProfileMenu *)arg0)->cursor2C60, -1);
        ListCursor_Destroy(&((LifeProfileMenu *)arg0)->cursor2BF4, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Notes whether the profile was opened from the home menu or from a finished career. */
void LifeProfileMenu_Init(LifeProfileMenu *self) {
    s32 mode;
    SeasonScreen_Init((u8 *)self);
    mode = Scene_GetPrevious(Scene_GetManager());
    self->unk2BAB = 0;
    self->unk2BAC = 0;
    if (mode == 0x14F) {
        self->unk2BAB = 1;
    } else if (mode == 0x186) {
        self->unk2BAC = 1;
    }
}

#pragma cplusplus on
/* Frees everything the screen with the player's profile built. */
extern "C" void LifeProfileMenu_Release(u8 *arg0) {
    u8 i;

    if (((VDel438544 *)((LifeProfileMenu *)arg0)->unk2CD0) != 0) {
        delete ((VDel438544 *)((LifeProfileMenu *)arg0)->unk2CD0);
        *(VDel438544 **)((u8 *)&((LifeProfileMenu *)arg0)->unk2CD0) = 0;
    }
    if (((VDel438544 *)((LifeProfileMenu *)arg0)->unk2CD4) != 0) {
        delete ((VDel438544 *)((LifeProfileMenu *)arg0)->unk2CD4);
        *(VDel438544 **)((u8 *)&((LifeProfileMenu *)arg0)->unk2CD4) = 0;
    }
    if (((VDel438544 *)((LifeProfileMenu *)arg0)->cursorFrame) != 0) {
        delete ((VDel438544 *)((LifeProfileMenu *)arg0)->cursorFrame);
        *(VDel438544 **)((u8 *)&((LifeProfileMenu *)arg0)->cursorFrame) = 0;
    }
    for (i = 0; i < 4; i++) {
        if (((LifeProfileMenu *)arg0)->unk2CD8[i] != 0) {
            delete ((VDel438544 *)((LifeProfileMenu *)arg0)->unk2CD8[i]);
            ((LifeProfileMenu *)arg0)->unk2CD8[i] = 0;
        }
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

void SeasonScreen_Build(void *);
#pragma cplusplus on
/* Hides the cursor while the screen with the player's profile comes in. */
extern "C" void LifeProfileMenu_OnEnter(LifeProfileMenu *self) {
    fn_1_14348((u8 *)self);
    if (self->unk2BAC == 0) {
        (((VBase658 *)self->cursorFrame))->vf10(0);
    }
}

extern "C" void SeasonScreen_Refresh(void *);
/* Ends the entrance of the profile; the cursor appears with the first frame. */
extern "C" void LifeProfileMenu_EndEnter(LifeProfileMenu *self) {
    SeasonScreen_Refresh((u8 *)self);
    if (self->unk2BAC == 0) {
        (((VBase658 *)self->cursorFrame))->vf10(0);
    }
}

extern "C" void fn_1_17308(void *);
/* Hides the cursor when the screen with the player's profile leaves. */
extern "C" void LifeProfileMenu_OnLeave(LifeProfileMenu *self) {
    fn_1_17308((u8 *)self);
    if (self->unk2BAC == 0) {
        (((VBase658 *)self->cursorFrame))->vf10(0);
    }
}

#pragma cplusplus reset

extern void LifeProfileMenu_CountRows(LifeProfileMenu *);
extern void LifeProfileMenu_CalcPlaces(void *);
extern void LifeProfileMenu_BuildTitle(void *);
extern void LifeProfileMenu_BuildPortrait(void *);
extern void LifeProfileMenu_BuildButtons(void *);
extern void LifeProfileMenu_BuildPresentMark(void *);
extern void LifeProfileMenu_BuildCursor(u8 *);
extern void LifeProfileMenu_BuildList(LifeProfileMenu *);
extern void LifeProfileMenu_BuildSheet(LifeProfileMenu *);
extern s32 LifeProfileMenu_CountAllPrizeRows(void *);
struct Sub438BB0 { s32 x; };
struct Obj438BB0 { u8 pad[0x2BF4]; struct Sub438BB0 m2BF4; };
/* Asks for the files of the screen with the player's profile. */
void LifeProfileMenu_RequestFiles(u8 *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_136308, 1);
    Screen_SetState(arg0, 2);
    CharacterViews_LoadFiles(*(void **)((u8 *)&((LifeProfileMenu *)arg0)->unk2BF0));
}

/* Builds the screen with the player's profile when its files are in. */
void LifeProfileMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    ShopItem_LoadTable();
    LifeProfileMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Handles the profile: move the sheet and open history, rumors or goals. */
extern "C" void LifeProfileMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(&((LifeProfileMenu *)arg0)->cursor2C60);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(&((LifeProfileMenu *)arg0)->cursor2C60);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (((LifeProfileMenu *)arg0)->unk2BAC == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveLeft(&((LifeProfileMenu *)arg0)->cursor2BF4);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (((LifeProfileMenu *)arg0)->unk2BAC == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ListCursor_MoveRight(&((LifeProfileMenu *)arg0)->cursor2BF4);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (((LifeProfileMenu *)arg0)->unk2BAC == 0) {
            switch (ListCursor_GetIndex(&((LifeProfileMenu *)arg0)->cursor2BF4)) {
            case 0:
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
                break;
            case 1:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeProfileMenu_HideFace(arg0);
                ((Obj445038 *)arg0)->vfC0(0x17B, 0);
                Screen_SetState(arg0, 7);
                break;
            case 2:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeProfileMenu_HideFace(arg0);
                ((Obj445038 *)arg0)->vfC0(0x17C, 0);
                Screen_SetState(arg0, 7);
                break;
            case 3:
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                LifeProfileMenu_HideFace(arg0);
                ((Obj445038 *)arg0)->vfC0(0x17D, 0);
                Screen_SetState(arg0, 7);
                break;
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        LifeProfileMenu_HideFace(arg0);
        ((Obj445038 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
    if (((LifeProfileMenu *)arg0)->unk2BAC == 0) {
        LifeProfileMenu_PlaceCursor(arg0);
    }
}
#pragma cplusplus reset

/* Works out where the four buttons of the profile go. */
void LifeProfileMenu_CalcPlaces(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 start[4] __attribute__((aligned(16)));
    f32 end[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    u8 i;
    Math_ClearVec4(pos);
    Math_ClearVec4(start);
    Math_ClearVec4(end);
    Math_ClearVec4(step);
    Layout_LoadPoint(start, (s32)lbl_1_data_136300[0], (s32)lbl_1_data_136360[0]);
    Layout_LoadPoint(end, (s32)lbl_1_data_136300[0], (s32)lbl_1_data_136360[1]);
    Math_CopyVec4_F118(pos, start);
    step[0] = end[0] - start[0];
    for (i = 0; i < 4; i++) {
        Math_CopyVec4_F118(&((LifeProfileMenu *)arg0)->unk2BB0[i], pos);
        pos[0] += step[0];
    }
}

/* Counts the lines of the sheet: seven fixed, the prizes and the teams. */
void LifeProfileMenu_CountRows(LifeProfileMenu *self) {
    u16 t;
    u16 r;
    self->unk2BA0 = 0;
    self->unk2BA2 = 0;
    self->unk2BA4 = 0;
    self->unk2BA6 = 0;
    self->unk2B9E = 7;
    r = LifeProfileMenu_CountAllPrizeRows(self);
    if (r != 0) {
        t = self->unk2B9E + 1;
        self->unk2BA4 = t - 7;
        self->unk2B9E = t + r;
    }
    if (Life_GetCareerClubCount()) {
        t = self->unk2B9E + 1;
        self->unk2B9E = t + 1;
        self->unk2BA6 = t - 7;
        self->unk2BA8 = self->unk2B9E - 7;
    }
    self->unk2B9C = self->unk2B9E - 7;
}

#pragma dont_inline on
/* Prepares the choice among the four buttons. */
void LifeProfileMenu_InitCursor(void *self) {
    struct Obj438BB0 *arg0 = self;
    ListCursor_SetOrientation(&arg0->m2BF4, 1);
    fn_1_C7D34(&arg0->m2BF4, 0);
    fn_1_C7D3C(&arg0->m2BF4, 0);
    ListCursor_SetCount(&arg0->m2BF4, 4);
    ListCursor_SetColumns(&arg0->m2BF4, 4);
    ListCursor_SetIndex(&arg0->m2BF4, 0);
}
/* Builds the parts of the profile; without buttons for a finished career. */
void LifeProfileMenu_BuildParts(void *arg0) {
    LifeProfileMenu_InitCursor(arg0);
    LifeProfileMenu_CountRows(arg0);
    LifeProfileMenu_CalcPlaces(arg0);
    LifeProfileMenu_BuildTitle(arg0);
    LifeProfileMenu_BuildPortrait(arg0);
    if (*((u8 *)&((LifeProfileMenu *)arg0)->unk2BAC) == 0) {
        LifeProfileMenu_BuildButtons(arg0);
        LifeProfileMenu_BuildPresentMark(arg0);
        LifeProfileMenu_BuildCursor((u8 *)arg0);
    }
    {
        LifeProfileMenu_BuildList(arg0);
        LifeProfileMenu_BuildSheet(arg0);
    }
}

#pragma cplusplus on
/* Adds the title of the profile. */
extern "C" void LifeProfileMenu_BuildTitle(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_136300;
    VObj445428 *obj;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, (s32)tbl[0], (s32)tbl[23]);
    obj = (VObj445428 *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeProfileMenu *)arg0)->unk2CD0 = obj;
    Picture_Load(obj, (s32)tbl[0], (s32)tbl[16]);
    Pane_SetPos(((VObj445428 *)((LifeProfileMenu *)arg0)->unk2CD0), buf);
    ((VObj445428 *)((LifeProfileMenu *)arg0)->unk2CD0)->v10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Adds the four buttons of the profile. */
extern "C" void LifeProfileMenu_BuildButtons(void *arg0) {
    u8 *p;
    u8 i;
    for (i = 0; i < 4; i++) {
        p = (u8 *)arg0 + i * 4;
        VObj445428 *obj = (VObj445428 *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
        ((LifeProfileMenu *)arg0)->unk2CD8[i] = obj;
        Picture_Load(obj, (s32)lbl_1_data_136300[0], (s32)(*(void **)((u8 *)lbl_1_data_136348 + i * 4)));
        Pane_SetPos(*(VObj445428 **)(p + OFFSET_OF(LifeProfileMenu, unk2CD8)), (u8 *)arg0 + i * 16 + OFFSET_OF(LifeProfileMenu, unk2BB0));
        (*(VObj445428 **)(p + OFFSET_OF(LifeProfileMenu, unk2CD8)))->v10(1);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Marks the button of the profile as the one being seen. */
extern "C" void LifeProfileMenu_BuildPresentMark(void *arg0) {
    VObj445428 *obj = (VObj445428 *)Picture_AddEmpty((void *)Screen_GetLayer(arg0, 0xC));
    ((LifeProfileMenu *)arg0)->unk2CD4 = obj;
    Picture_Load(obj, (s32)lbl_1_data_136300[0], (s32)lbl_1_data_136358[0]);
    Pane_SetPos(((VObj445428 *)((LifeProfileMenu *)arg0)->unk2CD4), ((LifeProfileMenu *)arg0)->unk2BB0);
    ((VObj445428 *)((LifeProfileMenu *)arg0)->unk2CD4)->v10(1);
}

class VObj438E4C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(s32); virtual void v20(s32); virtual void v24();
    virtual void v28(void *);
};
extern "C" void LifeProfileFrameHolder_Set(void *, void *);
extern "C" VObj445428 *LifeProfileFrameHolder_Get(void *);
extern "C" void Vec_AddSelf(void *, void *);
/* Adds the frame and the portrait of the player. */
extern "C" void LifeProfileMenu_BuildPortrait(void *arg0) {
    u8 a[16] __attribute__((aligned(16)));
    u8 b[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_136300;
    VObj438E4C *obj;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, (s32)tbl[0], (s32)tbl[26]);
    LifeProfileFrameHolder_Set(&((LifeProfileMenu *)arg0)->lifeProfileFrame, LifeProfileFrame_New((void *)Screen_GetLayer(arg0, 0xB)));
    Pane_SetRoot(LifeProfileFrameHolder_Get(&((LifeProfileMenu *)arg0)->lifeProfileFrame), 0);
    Pane_SetPos(LifeProfileFrameHolder_Get(&((LifeProfileMenu *)arg0)->lifeProfileFrame), a);
    LifeProfileFrameHolder_Get(&((LifeProfileMenu *)arg0)->lifeProfileFrame)->v10(1);
    Layout_LoadPoint(b, (s32)tbl[1], (s32)tbl[27]);
    Vec_AddSelf(a, b);
    obj = (VObj438E4C *)LifePortrait_New(arg0, (void *)Screen_GetLayer(arg0, 0xB));
    ((LifeProfileMenu *)arg0)->lifePortrait = obj;
    obj->v1C(0);
    ((VObj438E4C *)((LifeProfileMenu *)arg0)->lifePortrait)->v28(a);
    ((VObj438E4C *)((LifeProfileMenu *)arg0)->lifePortrait)->v20(1);
}

#pragma cplusplus on
class List43904C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(f32 *); virtual void v20(); virtual void v24(s32);
};
extern "C" void *PageScrollList_New(void *, void *, void *);
extern "C" void PageScrollList_Init(void *, s32, s32, f32 *);
extern "C" void PageScrollList_SetClipRect(void *, f32 *);
extern "C" f32 *Math_SetRect(f32 *, f32, f32, f32, f32);
extern "C" void ScrollListBase_SetExtraRows(void *, s32);
extern "C" void ScrollListBase_AddScrollBar(void *, s32);
extern "C" void *ScrollListBase_GetScrollBarNode(void *);
extern "C" void Vec_Add(void *, void *, void *);
extern "C" void *LifeProfileSheet_New(void *, s32);
extern "C" void LifeProfileSheetHolder_Set(void *, void *);
extern "C" VObj445428 *LifeProfileSheetHolder_Get(void *);
/* Adds the sheet with the data, the prizes and the teams. */
extern "C" void LifeProfileMenu_BuildSheet(LifeProfileMenu *self) {
    u8 buf0[16] __attribute__((aligned(16)));
    u8 buf1[16] __attribute__((aligned(16)));
    void **tbl = lbl_1_data_136300;
    Math_ClearVec4(buf0);
    Math_ClearVec4(buf1);
    Layout_LoadPoint(buf0, (s32)tbl[1], (s32)tbl[28]);
    Layout_LoadPoint(buf1, (s32)tbl[0], (s32)tbl[26]);
    LifeProfileSheetHolder_Set(&self->lifeProfileSheet, LifeProfileSheet_New(ScrollListBase_GetLayerNode(self->scrollListBase, 3), 0));
    Pane_SetRoot(LifeProfileSheetHolder_Get(&self->lifeProfileSheet), 0);
    LifeProfileSheetHolder_Get(&self->lifeProfileSheet)->v10(1);
}

/* Adds the list that slides the sheet, with its bar. */
extern "C" void LifeProfileMenu_BuildList(LifeProfileMenu *self) {
    f32 start[4] __attribute__((aligned(16)));
    f32 end[4] __attribute__((aligned(16)));
    f32 base[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 listPos[4] __attribute__((aligned(16)));
    f32 rect[4] __attribute__((aligned(16)));
    f32 barPos[4] __attribute__((aligned(16)));
    List43904C *list;
    u16 i;
    u16 height;

    Math_ClearVec4(start);
    Math_ClearVec4(end);
    Math_ClearVec4(base);
    Math_ClearVec4(step);
    Layout_LoadPoint(start, (s32)lbl_1_data_136304, (s32)lbl_1_data_136380[0]);
    Layout_LoadPoint(end, (s32)lbl_1_data_136304, (s32)lbl_1_data_136380[1]);
    Layout_LoadPoint(base, (s32)lbl_1_data_136300[0], (s32)lbl_1_data_136368);
    list = (List43904C *)PageScrollList_New(self, (void *)Screen_GetLayer(self, 0xB), 0);
    self->scrollListBase = list;
    Vec_Add(listPos, start, base);
    Pane_SetPos(ScrollListBase_GetLayerNode(((List43904C *)self->scrollListBase), 3), listPos);
    ScrollListBase_SetExtraRows(((List43904C *)self->scrollListBase), 1);
    ((List43904C *)self->scrollListBase)->v24(1);
    step[1] = 38.0f;
    PageScrollList_Init(((List43904C *)self->scrollListBase), 7, self->unk2B9E, step);
    PageScrollList_SetClipRect(((List43904C *)self->scrollListBase),
                Math_SetRect(rect, start[0] + base[0], start[1] + base[1], end[0] + base[0], end[1] + base[1]));
    Layout_LoadPoint(start, (s32)lbl_1_data_136304, (s32)lbl_1_data_136378[0]);
    Layout_LoadPoint(end, (s32)lbl_1_data_136304, (s32)lbl_1_data_136378[1]);
    ScrollListBase_AddScrollBar(((List43904C *)self->scrollListBase), (s32)(end[1] - start[1]));
    Vec_Add(barPos, start, base);
    Pane_SetPos(ScrollListBase_GetScrollBarNode(((List43904C *)self->scrollListBase)), barPos);
    for (i = 0; i < self->unk2B9E; i++) {
        if (i == self->unk2BA0 || i == self->unk2BA2 ||
            i == self->unk2BA4 || i == self->unk2BA6) {
            height = 38;
        } else if (i == self->unk2BA8) {
            height = 49;
        } else {
            height = 27;
        }
        step[1] = height;
        ((List43904C *)self->scrollListBase)->v1C(step);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

extern void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus on
/* Adds the cursor of the four buttons. */
extern "C" void LifeProfileMenu_BuildCursor(u8 *arg0) {
    LifeProfileMenu *self = (LifeProfileMenu *)arg0;
    void *obj = CursorFrame_New((void *)Screen_GetLayer((u8 *)self, 0xD), 0);
    self->cursorFrame = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(self->cursorFrame, self->unk2BB0);
    CursorFrame_SetSize(self->cursorFrame, 65.0f, 45.0f);
    (((VBase658 *)self->cursorFrame))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the cursor of the screen with the player's profile on the chosen option. */
extern "C" void LifeProfileMenu_PlaceCursor(u8 *arg0) {
    LifeProfileMenu *self = (LifeProfileMenu *)arg0;
    if (self->unk2BAC == 0) {
        Pane_SetPos(self->cursorFrame, (f32 *)((u8 *)self + ListCursor_GetIndex(&self->cursor2BF4) * 16 + OFFSET_OF(LifeProfileMenu, unk2BB0)));
        (((VBase658 *)self->cursorFrame))->vf10(1);
    }
}
#pragma cplusplus reset

/* Tells how many lines a prize takes: none, two, or three when he won it more than ten times. */
s32 LifeProfileMenu_CountPrizeRows(void *arg0, s32 arg1) {
    s32 r = 0;
    u16 v = LifePrizes_CountTimes((void *)arg1);
    if (v != 0 && v < 0xB) {
        r = 2;
    } else if (v > 0xA) {
        r = 3;
    }
    return r;
}

/* Adds up the lines of all the prizes he won. */
s32 LifeProfileMenu_CountAllPrizeRows(void *arg0) {
    s32 total;
    Life_GetPlayerRecord();
    total = LifeProfileMenu_CountPrizeRows(arg0, 3);
    total += LifeProfileMenu_CountPrizeRows(arg0, 1);
    total += LifeProfileMenu_CountPrizeRows(arg0, 2);
    total += LifeProfileMenu_CountPrizeRows(arg0, 6);
    total += LifeProfileMenu_CountPrizeRows(arg0, 5);
    total += LifeProfileMenu_CountPrizeRows(arg0, 4);
    total += LifeProfileMenu_CountPrizeRows(arg0, 7);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x23);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x24);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x25);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x26);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x29);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x27);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x28);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x2A);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x1C);
    total += LifeProfileMenu_CountPrizeRows(arg0, 0x12);
    total += LifeProfileMenu_CountPrizeRows(arg0, 8);
    return total;
}

extern s32 LifePortrait_IsFaceReady(void *);
extern void LifePortrait_SetFaceVisible(void *, s32);
extern s32 *LifeData_GetPastPlayer(void *, u8);
/* Hides the face of the portrait before leaving. */
void LifeProfileMenu_HideFace(void *arg0) {
    LifeProfileMenu *self = (LifeProfileMenu *)arg0;
    if (LifePortrait_IsFaceReady(self->lifePortrait) != 0) {
        LifePortrait_SetFaceVisible(self->lifePortrait, 0);
    }
}

/* Tells whether the career being seen began with a player made from nothing. */
s32 LifeCareer_IsFromNewPlayer(void) {
    if (Scene_GetPrevious(Scene_GetManager()) == 0x186) {
        u8 r = LifeAlbumMenu_GetChosen();
        return *(s32 *)((char *)LifeData_GetPastPlayer(LifeData_Get(), r) + 0x9E30) == 1;
    }
    return LifeSeason_GetStartKind() == 1;
}

typedef struct LifeProfileSheetHolder {
    /* 00 */ void *unk0;
} LifeProfileSheetHolder;

/* Keeps the sheet of the profile in an empty place. */
void LifeProfileSheetHolder_Init(int* arg0, int arg1) { *(int *)&((LifeProfileSheetHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the sheet of the profile that a screen keeps. */
extern "C" void *LifeProfileSheetHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeProfileSheetHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VObj445428 * LifeProfileSheetHolder_Access(void *arg0);
/* Gives the kept sheet of the profile. */
extern "C" VObj445428 * LifeProfileSheetHolder_Get(void *arg0) { return LifeProfileSheetHolder_Access(arg0); }
/* Reads the kept sheet of the profile. */
extern "C" VObj445428 *LifeProfileSheetHolder_Access(void *arg0) { return ((VObj445428 *)((LifeProfileSheetHolder *)arg0)->unk0); }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new sheet of the profile and deletes the old one. */
extern "C" void LifeProfileSheetHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

typedef struct LifeProfileFrameHolder {
    /* 00 */ void *unk0;
} LifeProfileFrameHolder;

/* Keeps the frame behind the profile in an empty place. */
void LifeProfileFrameHolder_Init(int* arg0, int arg1) { *(int *)&((LifeProfileFrameHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the frame behind the profile that a screen keeps. */
extern "C" void *LifeProfileFrameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeProfileFrameHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VObj445428 * LifeProfileFrameHolder_Access(void *arg0);
/* Gives the kept frame behind the profile. */
extern "C" VObj445428 * LifeProfileFrameHolder_Get(void *arg0) { return LifeProfileFrameHolder_Access(arg0); }
/* Reads the kept frame behind the profile. */
extern "C" VObj445428 *LifeProfileFrameHolder_Access(void *arg0) { return ((VObj445428 *)((LifeProfileFrameHolder *)arg0)->unk0); }

#pragma cplusplus reset

#pragma cplusplus on
/* Keeps a new frame behind the profile and deletes the old one. */
extern "C" void LifeProfileFrameHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
#pragma cplusplus reset

extern void *LifeGoalsMenu_Create(LifeGoalsMenu *);
/* Creates the screen with the goals of each year. */
void *LifeGoalsMenu_New(void *arg0) {
    void *p = Memory_New(0x3680);
    if (p != 0) {
        p = LifeGoalsMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern u8 lbl_1_data_136560[];
/* Starts the screen with the goals of each year. */
void *LifeGoalsMenu_Create(LifeGoalsMenu *self) {
    s32 i;
    u8 *p;
    LifeCareerSheetMenu_Create(self);
    *(void * *)&self->menu.season.menu.screen.base.task.vtbl = lbl_1_data_136560;
    self->unk2BBC = 0;
    self->unk2BC0 = 0;
    self->unk2BC4 = 0;
    self->unk2BC8 = 0;
    self->unk2BCC = 0;
    Math_ClearVec4(self->obj2FA0);
    self->unk334C = 0;
    p = (u8 *)self;
    for (i = 0; i < 25; i++) {
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[20])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358)) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[21])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[1])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[22])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[2])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[23])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[3])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[24])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[4])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[25])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[5])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[26])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[6])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, scrollLists[27])) = 0;
        M2C_FIELD(p, s32 *, OFFSET_OF(LifeGoalsMenu, unk3358[7])) = 0;
        p += 0x20;
    }
    self->unk2F40 = 0;
    self->unk2FB2 = 0;
    self->unk2F44 = 0;
    self->unk2FB4 = 0;
    self->unk2F48 = 0;
    self->unk2FB6 = 0;
    self->unk2F4C = 0;
    self->unk2FB8 = 0;
    self->unk2F50 = 0;
    self->unk2FBA = 0;
    self->unk2F54 = 0;
    self->unk2FBC = 0;
    self->unk2F58 = 0;
    self->unk2FBE = 0;
    self->unk2F5C = 0;
    self->unk2FC0 = 0;
    self->unk2F60 = 0;
    self->unk2FC2 = 0;
    self->unk2F64 = 0;
    self->unk2FC4 = 0;
    self->unk2F68 = 0;
    self->unk2FC6 = 0;
    self->unk2F6C = 0;
    self->unk2FC8 = 0;
    self->unk2F70 = 0;
    self->unk2FCA = 0;
    self->unk2F74 = 0;
    self->unk2FCC = 0;
    self->unk2F78 = 0;
    self->unk2FCE = 0;
    self->unk2F7C = 0;
    self->unk2FD0 = 0;
    self->unk2F80 = 0;
    self->unk2FD2 = 0;
    self->unk2F84 = 0;
    self->unk2FD4 = 0;
    self->unk2F88 = 0;
    self->unk2FD6 = 0;
    self->unk2F8C = 0;
    self->unk2FD8 = 0;
    return self;
}

/* Deletes the screen with the goals of each year. */
void* LifeGoalsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { LifeCareerSheetMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Frees everything the screen with the goals of each year built. */
extern "C" void LifeGoalsMenu_Release(u8 *arg0) {
    u8 *p;
    s32 j;
    s32 i;
    LifeCareerSheetMenu_Release(arg0);
    if (((LifeGoalsMenu *)arg0)->unk2BBC != 0) {
        delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk2BBC);
        ((LifeGoalsMenu *)arg0)->unk2BBC = 0;
    }
    if (((LifeGoalsMenu *)arg0)->unk2BC0 != 0) {
        delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk2BC0);
        ((LifeGoalsMenu *)arg0)->unk2BC0 = 0;
    }
    if (((LifeGoalsMenu *)arg0)->unk2BC4 != 0) {
        delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk2BC4);
        ((LifeGoalsMenu *)arg0)->unk2BC4 = 0;
    }
    if (((LifeGoalsMenu *)arg0)->unk2BC8 != 0) {
        delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk2BC8);
        ((LifeGoalsMenu *)arg0)->unk2BC8 = 0;
    }
    if (((LifeGoalsMenu *)arg0)->unk2BCC != 0) {
        delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk2BCC);
        ((LifeGoalsMenu *)arg0)->unk2BCC = 0;
    }
    for (i = 0, p = arg0; i < 200; i++, p += 4) {
        if (((LifeGoalsMenu *)arg0)->scrollLists[i + 20] != 0) {
            delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->scrollLists[i + 20]);
            ((LifeGoalsMenu *)arg0)->scrollLists[i + 20] = 0;
        }
        if (((LifeGoalsMenu *)arg0)->unk3358[i] != 0) {
            delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk3358[i]);
            ((LifeGoalsMenu *)arg0)->unk3358[i] = 0;
        }
    }
    for (j = 0; j < 20; j++, arg0 += 4) {
        if (((LifeGoalsMenu *)arg0)->unk2F40 != 0) {
            delete ((VDel437404 *)((LifeGoalsMenu *)arg0)->unk2F40);
            ((LifeGoalsMenu *)arg0)->unk2F40 = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the cursor of the goals when the screen is in, if that year had any. */
extern "C" void LifeGoalsMenu_EndEnter(LifeGoalsMenu *self) {
    LifeCareerSheetMenu_EndEnter((u8 *)self);
    if (*(u16 *)((u8 *)self + PageArrows_GetIndex((void *)((s32)self->unk2BC4)) * 2 + OFFSET_OF(LifeGoalsMenu, unk2FB2)) != 0) {
        (*(VBase658 **)((u8 *)self + PageArrows_GetIndex((void *)((s32)self->unk2BC4)) * 4 + OFFSET_OF(LifeGoalsMenu, unk2F40)))->vf10(1);
    }
}

/* Hides the cursors of all the years when the screen of goals leaves. */
extern "C" void LifeGoalsMenu_OnLeave(LifeGoalsMenu *self) {
    u16 *flags;
    VBase658 **objs;
    u32 i;
    LifeCareerSheetMenu_OnLeave((u8 *)self);
    flags = (u16 *)((u8 *)self);
    objs = (VBase658 **)((u8 *)self);
    for (i = 0; i < self->unk2F90; i++) {
        if (flags[0x2FB2 / 2] != 0) {
            objs[0x2F40 / 4]->vf10(0);
        }
        flags++;
        objs++;
    }
}
#pragma cplusplus reset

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
void *lbl_1_data_136388[72] = {
    0, 0, (void *)LifeProfileMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeProfileMenu_Release, (void *)LifeProfileMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeProfileMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeProfileMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeProfileMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeProfileMenu_OnEnter, (void *)fn_1_14344, (void *)LifeProfileMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeProfileMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
