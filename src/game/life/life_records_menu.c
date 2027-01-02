/* LifeRecordsMenu. Code from 0x442644 to 0x4435E0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_player_sheet_menu.h"
#include "game/life/life_records_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"

/* 0x2CA0 bytes */
typedef struct LifeRecordsMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ s32 unk2B9C;
    /* 2BA0 */ s32 unk2BA0;
    /* 2BA4 */ void *unk2BA4;
    /* 2BA8 */ ListCursor cursor2BA8;
    /* 2C14 */ ListCursor cursor2C14;
    /* 2C80 */ f32 unk2C80;
    /* 2C84 */ f32 unk2C84;
    /* 2C88 */ u8 pad2C88[0x8];
    /* 2C90 */ s16 unk2C90;
    /* 2C92 */ s16 unk2C92;
    /* 2C94 */ void *unk2C94;
    /* 2C98 */ void *unk2C98;
    /* 2C9C */ u8 pad2C9C[0x4];
} LifeRecordsMenu;

extern void SeasonScreen_Init(void *);
/* An entry of the list at +0x2C28: when it was made (years count from 1900) and its text. */

extern void *lbl_1_data_137B80[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __destroy_arr(void *, void *, s32, s32);
/* The two layout files of the screen at 0x438748, the files it loads, and the ids of its items in them. */
extern u8 *gMatch;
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

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 PageArrows_GetIndex(void *);
extern s32 Input_IsNextTabPressed(s32);
extern s32 Input_IsPreviousTabPressed(s32);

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

extern s32 PageArrows_GetIndex(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 PageArrows_GetIndex(void *);
#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_Update(void *);
#pragma cplusplus on
#pragma cplusplus reset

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

/* The screen, its width in pixels, and moving an item sideways by an amount. */
#pragma cplusplus on
#pragma optimization_level 3

#pragma push
#pragma optimization_level 4

#pragma pop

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

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern void SeasonScreen_Build(void *);

void Screen_Update(void *);

#pragma push
#pragma cplusplus on
#define O43F9E4 (*(C43F9E4 **)LifePanelList_At(self + 0xA044, self[0xA180]))

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

const s32 screenFiles442[6] = { FILE_env_common, FILE_env_menu_common, FILE_env_ability_plate, FILE_env_special_ability,
    FILE_mylife_record, 0x0 };
static s32 backTex442 = 0x4000160C;
static s32 cursorPos442[2] = { 0x400000FC, 0x40000100 };
static s32 barPos442[2] = { 0x40000104, 0x40000108 };
static s32 gridPos442[3] = { 0x400000F0, 0x400000F4, 0x400000F8 };
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
void *LifeRecordsMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_137B80);
    ((LifeRecordsMenu *)arg0)->unk2B98 = 0;
    *(s32 *)((u8 *)&((LifeRecordsMenu *)arg0)->unk2BA4) = 0;
    __construct_array(&((LifeRecordsMenu *)arg0)->cursor2BA8, ListCursor_Create, ListCursor_Destroy, 0x6C, 2);
    Math_ClearVec4((u8 *)&((LifeRecordsMenu *)arg0)->unk2C80);
    ((LifeRecordsMenu *)arg0)->unk2C90 = 0;
    ((LifeRecordsMenu *)arg0)->unk2C92 = 0;
    ((LifeRecordsMenu *)arg0)->unk2B9C = 0;
    ((LifeRecordsMenu *)arg0)->unk2BA0 = 0;
    *(s32 *)((u8 *)&((LifeRecordsMenu *)arg0)->unk2C94) = 0;
    *(s32 *)((u8 *)&((LifeRecordsMenu *)arg0)->unk2C98) = 0;
    return arg0;
}

void *LifeRecordsMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(&((LifeRecordsMenu *)arg0)->cursor2BA8, ListCursor_Destroy, 0x6C, 2);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void LifeRecordsMenu_Release(u8 *arg0) {
    VDel438544 **p = (VDel438544 **)arg0;
    u8 i;

    for (i = 0; i < 2; i++) {
        if (p[0xAE7 + i] != 0) {
            delete p[0xAE7 + i];
            p[0xAE7 + i] = 0;
        }
    }
    for (i = 0; i < 2; i++) {
        if (p[0xB25 + i] != 0) {
            delete p[0xB25 + i];
            p[0xB25 + i] = 0;
        }
    }
    if (((VDel438544 *)((LifeRecordsMenu *)arg0)->unk2BA4) != 0) {
        delete ((VDel438544 *)((LifeRecordsMenu *)arg0)->unk2BA4);
        *(VDel438544 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2BA4) = 0;
    }
    if (*(VDel438544 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2B98) != 0) {
        delete *(VDel438544 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2B98);
        *(VDel438544 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2B98) = 0;
    }
    fn_1_E4D1C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Season_GetLastSeasonYear(void);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void LifeRecordsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VBase658 *)((LifeRecordsMenu *)arg0)->unk2BA4))->vf10(1);
}

extern "C" void LifeRecordsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (((VBase658 *)((LifeRecordsMenu *)arg0)->unk2BA4))->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on
struct V442940 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32);
};
#pragma cplusplus reset
extern s8 gLifeRecordsCursors[];
extern s8 gLifeRecordsTab;

#pragma cplusplus on
struct V442A54 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44();
    virtual s32 vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32); virtual s32 vfC4();
};
#pragma cplusplus reset

void LifeRecordsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)screenFiles442, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
extern "C" void ListCursor_DisableEntry(void *, s32);
extern "C" void LifeRecordsMenu_Build(void *);
extern "C" void LifeRecordsMenu_UpdateTab(void *);
extern "C" void LifeRecordsMenu_ShowYears(u8 *);
extern "C" void LifeRecordsMenu_PlaceCursor(void *);
extern "C" void SeasonScreen_Build(void *);
extern "C" void LifeRecordsMenu_BuildStep(u8 *arg0) {
    SeasonScreen_Build(arg0);
    LifeRecordsMenu_Build(arg0);
    LifeRecordsMenu_ShowYears(arg0);
    ListCursor_InitGrid(&((LifeRecordsMenu *)arg0)->cursor2BA8, 0xC, 3, 1, 0);
    fn_1_82174(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2BA8), 1);
    ListCursor_DisableEntry(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2BA8), 5);
    ListCursor_DisableEntry(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2BA8), 0xB);
    ListCursor_SetIndex(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2BA8), gLifeRecordsCursors[0]);
    ListCursor_InitGrid(&((LifeRecordsMenu *)arg0)->cursor2C14, 8, 2, 1, 0);
    fn_1_82174(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2C14), 1);
    ListCursor_DisableEntry(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2C14), 5);
    ListCursor_SetIndex(arg0 + OFFSET_OF(LifeRecordsMenu, cursor2C14), gLifeRecordsCursors[1]);
    (*(V442940 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2B98))->vf40(gLifeRecordsTab);
    LifeRecordsMenu_UpdateTab(arg0);
    LifeRecordsMenu_PlaceCursor(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" void LifeRecordsMenu_OpenChosen(void *);
extern "C" void LifeRecordsMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8))) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsCancelPressed(0)) {
        gLifeRecordsCursors[0] = 0;
        gLifeRecordsCursors[1] = 0;
        gLifeRecordsTab = 0;
        ((V442A54 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsAcceptPressed(0)) {
        u32 i;
        for (i = 0; i < 2; i++) {
            gLifeRecordsCursors[(u8)i] = ListCursor_GetIndex(arg0 + (u8)i * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8));
        }
        gLifeRecordsTab = PageArrows_GetIndex((void *)(((LifeRecordsMenu *)arg0)->unk2B98));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        LifeRecordsMenu_OpenChosen(arg0);
    } else {
        if (((V442A54 *)arg0)->vfC4() != 0x1A1) {
            LifeRecordsMenu_UpdateTab(arg0);
        }
    }
    LifeRecordsMenu_PlaceCursor(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

void LifeRecordsMenu_PlaceCursor(void *p) {
    u8 *arg0 = p;
    f32 x = ((LifeRecordsMenu *)arg0)->unk2C84 + (f32)(*(u16 *)((u8 *)&((LifeRecordsMenu *)arg0)->unk2C92) * ListCursor_GetRow(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8)));
    f32 y = ((LifeRecordsMenu *)arg0)->unk2C80 + (f32)(*(u16 *)((u8 *)&((LifeRecordsMenu *)arg0)->unk2C90) * ListCursor_GetColumn(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8)));
    Pane_SetPosXY(((LifeRecordsMenu *)arg0)->unk2BA4, y, x);
}

#pragma cplusplus on
extern "C" void LifeRecordsMenu_UpdateTab(void *arg) {
    u8 *arg0 = (u8 *)arg;

    if (Input_IsNextTabPressed(0) != 0) {
        (*(V442A54 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2B98))->vf48();
        gLifeRecordsTab = (u8)PageArrows_GetIndex((void *)(((LifeRecordsMenu *)arg0)->unk2B98));
        ListCursor_SetIndex(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8), 0);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (*(V442A54 **)((u8 *)&((LifeRecordsMenu *)arg0)->unk2B98))->vf44();
        gLifeRecordsTab = (u8)PageArrows_GetIndex((void *)(((LifeRecordsMenu *)arg0)->unk2B98));
        ListCursor_SetIndex(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8), 0);
    }
    if (gLifeRecordsTab == 0) {
        (((VBase658 *)((LifeRecordsMenu *)arg0)->unk2C94))->vf10(0);
        (((VBase658 *)((LifeRecordsMenu *)arg0)->unk2C98))->vf10(1);
    } else {
        (((VBase658 *)((LifeRecordsMenu *)arg0)->unk2C94))->vf10(1);
        (((VBase658 *)((LifeRecordsMenu *)arg0)->unk2C98))->vf10(0);
    }
}
#pragma cplusplus reset

void LifeRecordsMenu_ShowYears(u8 *arg0) {
    s32 year;
    Season_GetCalendar();
    year = Season_GetLastSeasonYear();
    if (year < 0x7D8) {
        year = 0x7D8;
    }
    NumberText_SetValue(((LifeRecordsMenu *)arg0)->unk2C94, year, 1, 0);
    NumberText_SetValue(((LifeRecordsMenu *)arg0)->unk2C98, year, 1, 0);
}

#pragma cplusplus on
#pragma optimize_for_size on
typedef struct { s32 v[17]; } Ids442F34;
__declspec(section ".rodata") static Ids442F34 firstIds442 = { 0x16A, 0x16B, 0x16C, 0x16D, 0x16E, 0x1A3, 0x170, 0x16F, 0x171, 0x172, 0x173, 0x1A3, 0x0, 0x0, 0x0, 0x0, 0x0 };
__declspec(section ".rodata") static Ids442F34 secondIds442 = { 0x174, 0x175, 0x179, 0x178, 0x17A, 0x1A3, 0x176, 0x177, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0 };
extern "C" void LifeRecordsMenu_OpenChosen(void *arg) {
    struct Table442F34 { s32 v[17]; };
    u8 *arg0 = (u8 *)arg;
    Table442F34 first = *(Table442F34 *)&firstIds442;
    Table442F34 second = *(Table442F34 *)&secondIds442;

    if (gLifeRecordsTab == 0) {
        ((V442A54 *)arg0)->vfC0(first.v[ListCursor_GetIndex(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8))], 0);
    } else {
        ((V442A54 *)arg0)->vfC0(second.v[ListCursor_GetIndex(arg0 + gLifeRecordsTab * 0x6C + OFFSET_OF(LifeRecordsMenu, cursor2BA8))], 0);
    }
    Screen_SetState(arg0, 7);
}
#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
class Widget44304C { public: virtual void v08(); virtual void v0C(); virtual void show(s32); };
typedef struct {
    u8 pad0[0x2B98];
    void *buttons;
    void *layer[2];
    Widget44304C *cursor;
    u8 pad2BA8[0xD8];
    f32 left;
    f32 top;
    u8 pad2C88[8];
    u16 stepX;
    u16 stepY;
    Widget44304C *arrow[2];
} Screen44304C;
extern "C" void *TabPanel_New(void *, s32, s32);
extern "C" void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
extern "C" void *NumberText_CreateWithStyle(void *, void *, s32);
extern "C" void fn_1_A433C(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
typedef struct { s32 v[17]; } Ids44304C;
typedef struct { s32 v[40]; } Tex44304C;
typedef struct { s32 v[7]; } Arrow44304C;
#define SCREEN ((Screen44304C *)self)
#pragma ppc_iro_level 1
#pragma function_align 4
#pragma opt_optimizecontrolflow off
extern "C" void LifeRecordsMenu_Build(void *self)
{
    s32 *arrow;
    s16 *pos;
    u8 i;
    u32 cell;

    Screen_AddTitle(self, FILE_mylife_record, backTex442);
    pos = Layout_GetPlace(FILE_mylife_record, gridPos442[0]);
    SCREEN->left = pos[0];
    SCREEN->top = pos[1];
    pos = Layout_GetPlace(FILE_mylife_record, gridPos442[1]);
    SCREEN->stepX = (s32)(pos[0] - SCREEN->left);
    pos = Layout_GetPlace(FILE_mylife_record, gridPos442[2]);
    SCREEN->stepY = (s32)(pos[1] - SCREEN->top);
    Ids44304C names = { 0x40002EE0, 0x40002F28, 0x400034C8, 0x40002F70, 0x40002FB8, 0x40003000, 0x40003048, 0x40003090, 0x400030D8, 0x40003120, 0x400032D0, 0x40003318, 0x40003360, 0x400033A8, 0x400033F0, 0x40003438, 0x40003480 };
    for (i = 0; i < 2; i++) {
        SCREEN->layer[i] = SurfBuilder_Create(0x40);
    }
    for (i = 0, cell = 0; i < 10; i++, cell++) {
        if ((u8)cell == 5) {
            cell++;
        }
        {
            s32 x = SCREEN->left + SCREEN->stepX * ((u8)cell % 3);
            s32 y = SCREEN->top + SCREEN->stepY * ((u8)cell / 3);
        SurfBuilder_AddFromFileAt(SCREEN->layer[0], FILE_mylife_record, names.v[i], x, y);
        }
    }
    for (cell = 0; i < 17; i++, cell++) {
        if ((u8)cell == 5) {
            cell++;
        }
        {
            s32 c = (u8)cell;
            s32 x = SCREEN->left + SCREEN->stepX * (c % 2);
            s32 y = SCREEN->top + SCREEN->stepY * (c / 2);
        SurfBuilder_AddFromFileAt(SCREEN->layer[1], FILE_mylife_record, names.v[i], x, y);
        }
    }
    Tex44304C mainTex = { 0x40001CA8, 0x40001CF0, 0x40001D38, 0x40001678, 0x400016C0, 0x40001708, 0x40001750, 0x40001798, 0x400017E0, 0x40001828, 0x40001870, 0x400018B8, 0x40001900, 0x40001EB0, 0x40002018, 0x40002180, 0x400022E8, 0x40001EF8, 0x40002060, 0x400021C8, 0x40002330, 0x40001F40, 0x400020A8, 0x40002210, 0x40002378, 0x40001F88, 0x400020F0, 0x40002258, 0x400023C0, 0x40001FD0, 0x40002138, 0x400022A0, 0x40002408, 0x40002AD0, 0x40002B18, 0x40002B60, 0x40002BA8, (s32)SurfBuilder_Build(SCREEN->layer[0], 1), 0x40002D70, 0x40002E28 };
    Tex44304C subTex = { 0x40001DAC, 0x40001DF4, 0x40001E3C, 0x40001990, 0x400019D8, 0x40001A20, 0x40001A68, 0x40001AB0, 0x40001AF8, 0x40001B40, 0x40001B88, 0x40001BD0, 0x40001C18, 0x400024C0, 0x40002628, 0x40002790, 0x400028F8, 0x40002508, 0x40002670, 0x400027D8, 0x40002940, 0x40002550, 0x400026B8, 0x40002820, 0x40002988, 0x40002598, 0x40002700, 0x40002868, 0x400029D0, 0x400025E0, 0x40002748, 0x400028B0, 0x40002A18, 0x40002C20, 0x40002C68, 0x40002CB0, 0x40002CF8, (s32)SurfBuilder_Build(SCREEN->layer[1], 1), 0x40002DB8, 0x40002E70 };
    SCREEN->buttons = TabPanel_New((void *)Screen_GetLayer(self, 0xB), 2, 0);
    Pane_SetRoot(SCREEN->buttons, 0);
    TabPanel_SetTabPictures(SCREEN->buttons, FILE_mylife_record, mainTex.v, 0x28);
    TabPanel_SetTabPictures(SCREEN->buttons, FILE_mylife_record, subTex.v, 0x28);
    SeasonHelpArrows_SetButtonPositions(SCREEN->buttons, FILE_mylife_record, barPos442);
    PageArrows_MoveIconsToLayout(SCREEN->buttons, FILE_mylife_record, cursorPos442);
    SCREEN->cursor = (Widget44304C *)CursorFrame_New(SCREEN->buttons, 0);
    Pane_SetRoot(SCREEN->cursor, 0);
    CursorFrame_FitPictureFromFile(SCREEN->cursor, FILE_mylife_record, names.v[0], 1);
    SCREEN->cursor->show(0);
    Arrow44304C rightArrow = { FILE_mylife_record, 0x0, 0x18001E, 0x0, 0x40045720, 0x40045700, 0x0 };
    Arrow44304C leftArrow = { FILE_mylife_record, 0x1E, 0x18001E, 0x0, 0x40045720, 0x40045700, 0x0 };
    for (i = 0; i < 2; i++) {
        switch (i) {
        default:
            arrow = rightArrow.v;
            break;
        case 0:
            arrow = leftArrow.v;
            break;
        }
        SCREEN->arrow[i] = (Widget44304C *)NumberText_CreateWithStyle((void *)Screen_GetLayer(self, 0xB), arrow, 0x10);
        Pane_SetRoot(SCREEN->arrow[i], 0);
        NumberText_SetAlign(SCREEN->arrow[i], 1);
        fn_1_A433C(SCREEN->arrow[i], 0x11);
        pos = Layout_GetPlace(FILE_mylife_record, 0x4000010C);
        Pane_SetPosXY(SCREEN->arrow[i], pos[0], pos[1]);
        SCREEN->arrow[i]->show(0);
    }
    SCREEN->arrow[1]->show(1);
}
#undef SCREEN
#pragma opt_optimizecontrolflow reset
#pragma function_align reset
#pragma ppc_iro_level reset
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
void *lbl_1_data_137B80[60] = {
    0, 0, (void *)LifeRecordsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeRecordsMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeRecordsMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeRecordsMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeRecordsMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeRecordsMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeRecordsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
s8 gLifeRecordsTab;
s8 gLifeRecordsCursors[2];
