/* LifePastPlayerMenu, LifeCareerFrameHolder and LifeAlbumMenu. Code from 0x417998 to 0x41893C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/pause_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_past_player_menu.h"
#include "game/life/life_past_player_options.h"
#include "game/life/life_player.h"
#include "game/life/life_trait_panel.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/player_code.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/system/task.h"
#include "game/life/life_career_card.h"
#include "game/life/life_condition_gauge.h"

/* 0x2CB0 bytes */
typedef struct LifePastPlayerMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x4];
    /* 2B9C */ ListCursor cursor;
    /* 2C08 */ u8 pad2C08[0x8];
    /* 2C10 */ PaneVec unk2C10[8];
    /* 2C90 */ void *unk2C90;
    /* 2C94 */ void *lifeTextFrame;
    /* 2C98 */ void *unk2C98;
    /* 2C9C */ void *lifeCareerCard;
    /* 2CA0 */ void *lifeCareerFrame;
    /* 2CA4 */ u8 pad2CA4[0xC];
} LifePastPlayerMenu;

#pragma cplusplus on
class VObj417998 {
public:
    virtual ~VObj417998();
    virtual void vf0C();
    virtual void vf10(int);
};
struct D890C_Holder {
    D6A40_Del *object;
};
#pragma cplusplus reset

void *LifePastPlayerMenu_Create(u8 *);
/* Creates the menu of a finished career, with eight things to see. */
void *LifePastPlayerMenu_New(s32 arg0) {
    void *p = Memory_New(0x2CB0);
    if (p != 0) {
        p = LifePastPlayerMenu_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, (void *)arg0, -1);
    return p;
}

extern void *lbl_1_data_134808[];
void LifeCareerCardHolder_Init(s32 *, s32);
void LifeCareerFrameHolder_Init(int *, int);
/* Starts the menu of a finished career. */
void *LifePastPlayerMenu_Create(u8 *arg0) {
    u8 *end;
    u8 *p;
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_134808);
    ListCursor_Create(&((LifePastPlayerMenu *)arg0)->cursor);
    p = (u8 *)((LifePastPlayerMenu *)arg0)->unk2C10;
    end = (u8 *)&((LifePastPlayerMenu *)arg0)->unk2C90;
    do {
        Math_ClearVec4(p);
        p += 0x10;
    } while (p < end);
    *(s32 *)(arg0 + OFFSET_OF(LifePastPlayerMenu, unk2C90)) = 0;
    *(s32 *)((u8 *)&((LifePastPlayerMenu *)arg0)->lifeTextFrame) = 0;
    *(s32 *)((u8 *)&((LifePastPlayerMenu *)arg0)->unk2C98) = 0;
    LifeCareerCardHolder_Init((s32 *)(&((LifePastPlayerMenu *)arg0)->lifeCareerCard), 0);
    LifeCareerFrameHolder_Init((int *)(&((LifePastPlayerMenu *)arg0)->lifeCareerFrame), 0);
    return arg0;
}

void *LifeCareerFrameHolder_Destroy(void *, int);
void *LifeCareerCardHolder_Destroy(void *, s32);
/* Deletes the menu of a finished career. */
void *LifePastPlayerMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeCareerFrameHolder_Destroy(&((LifePastPlayerMenu *)arg0)->lifeCareerFrame, -1);
        LifeCareerCardHolder_Destroy(&((LifePastPlayerMenu *)arg0)->lifeCareerCard, -1);
        ListCursor_Destroy(&((LifePastPlayerMenu *)arg0)->cursor, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void SeasonScreen_Init(void *);
void LifePastPlayerMenu_Init(void *arg0) {
    SeasonScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees the cursor, the text and the title of the menu of a finished career. */
extern "C" void LifePastPlayerMenu_Release(void *arg0) {
    if (((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90) != 0) {
        delete ((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90);
        *(VObj417998 **)((u8 *)&((LifePastPlayerMenu *)arg0)->unk2C90) = 0;
    }
    if (((VObj417998 *)((LifePastPlayerMenu *)arg0)->lifeTextFrame) != 0) {
        delete ((VObj417998 *)((LifePastPlayerMenu *)arg0)->lifeTextFrame);
        *(VObj417998 **)((u8 *)&((LifePastPlayerMenu *)arg0)->lifeTextFrame) = 0;
    }
    if (((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C98) != 0) {
        delete ((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C98);
        *(VObj417998 **)((u8 *)&((LifePastPlayerMenu *)arg0)->unk2C98) = 0;
    }
    fn_1_E4D1C(arg0);
}

extern "C" void fn_1_14348(void *);
/* Hides the cursor while the menu of a finished career comes in. */
extern "C" void LifePastPlayerMenu_OnEnter(void *arg0) {
    fn_1_14348(arg0);
    (((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90))->vf10(0);
}

extern "C" void SeasonScreen_Refresh(void *);
/* Shows the cursor when the menu of a finished career is in. */
extern "C" void LifePastPlayerMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90))->vf10(1);
}

extern "C" void fn_1_17308(void *);
/* Hides the cursor when the menu of a finished career leaves. */
extern "C" void LifePastPlayerMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    (((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90))->vf10(0);
}

#pragma cplusplus reset

u32 lbl_1_data_134750 = FILE_mylife_directory_main;
u32 lbl_1_data_134754 = FILE_mylife_directory_menu;
u32 lbl_1_data_134758 = FILE_mylife_directory_file;
u32 lbl_1_data_13475C = FILE_mylife_com_profile;
u32 lbl_1_data_134760 = FILE_env_team_logo;
u32 lbl_1_data_134764 = FILE_env_team_logo_bg;
u32 lbl_1_data_134768 = FILE_mylife_common_text_frame;
u32 lbl_1_data_13476C = FILE_mylife_pawa_code;
#pragma cplusplus on
u32 lbl_1_data_134770[11] = { FILE_env_common, FILE_env_menu_common, lbl_1_data_134750, lbl_1_data_134754, lbl_1_data_134758, lbl_1_data_13475C, lbl_1_data_134760,
    lbl_1_data_134764, lbl_1_data_134768, lbl_1_data_13476C };
#pragma cplusplus reset
u32 lbl_1_data_13479C = 0x400000D8;
u32 lbl_1_data_1347A0 = 0x40000040;
u32 lbl_1_data_1347A4 = 0x40000044;
u32 lbl_1_data_1347A8[2] = { 0x40000048 };
u32 lbl_1_data_1347B0[2] = { 0x4000004C, 0x40000050 };
u32 lbl_1_data_1347B8[3] = { 0x40000050, 0x40000054, 0x40000058 };
void Screen_SetState(void *, s32);
/* Asks for the files of the menu of a finished career. */
void LifePastPlayerMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), lbl_1_data_134770, 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
class VObj417D30 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(s32, s32);
};
extern "C" void Screen_Update(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void LifePastPlayerMenu_PlaceCursor(u8 *);
extern "C" void LifePastPlayerMenu_ShowHelp(u8 *);
#pragma cplusplus reset

extern void SeasonScreen_Build(void *);
extern void LifePastPlayerMenu_BuildParts(void *);
/* Builds the menu of a finished career. */
void LifePastPlayerMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifePastPlayerMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Handles the eight options of a finished career: skills, profile, goals, history, rumors, stats, growth and
   trophies. */
extern "C" void LifePastPlayerMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(&((LifePastPlayerMenu *)arg0)->cursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        LifePastPlayerMenu_ShowHelp(arg0);
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(&((LifePastPlayerMenu *)arg0)->cursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        LifePastPlayerMenu_ShowHelp(arg0);
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(&((LifePastPlayerMenu *)arg0)->cursor);
        LifePastPlayerMenu_ShowHelp(arg0);
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(&((LifePastPlayerMenu *)arg0)->cursor);
        LifePastPlayerMenu_ShowHelp(arg0);
    } else if (Input_IsAcceptPressed(0) != 0) {
        u8 team = LifeAlbumMenu_GetChosen();
        LifeData_UsePastPlayer(LifeData_Get(), team);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        switch (ListCursor_GetIndex(&((LifePastPlayerMenu *)arg0)->cursor)) {
        case 0:
            ((VObj417D30 *)arg0)->vfC0(0x189, 0);
            Screen_SetState(arg0, 7);
            break;
        case 1:
            ((VObj417D30 *)arg0)->vfC0(0x187, 0);
            Screen_SetState(arg0, 7);
            break;
        case 2:
            ((VObj417D30 *)arg0)->vfC0(0x18B, 0);
            Screen_SetState(arg0, 7);
            break;
        case 3:
            ((VObj417D30 *)arg0)->vfC0(0x188, 0);
            Screen_SetState(arg0, 7);
            break;
        case 4:
            ((VObj417D30 *)arg0)->vfC0(0x18A, 0);
            Screen_SetState(arg0, 7);
            break;
        case 5:
            if (Life_IsPitcher() != 0) {
                ((VObj417D30 *)arg0)->vfC0(0x15F, 0);
            } else {
                ((VObj417D30 *)arg0)->vfC0(0x15D, 0);
            }
            Screen_SetState(arg0, 7);
            break;
        case 6:
            ((VObj417D30 *)arg0)->vfC0(0x18C, 0);
            Screen_SetState(arg0, 7);
            break;
        case 7:
            ((VObj417D30 *)arg0)->vfC0(0x18D, 0);
            Screen_SetState(arg0, 7);
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ((VObj417D30 *)arg0)->vfC0(0x1A1, 0);
        Screen_SetState(arg0, 7);
    }
    LifePastPlayerMenu_PlaceCursor(arg0);
}
#pragma cplusplus reset

extern void Vec_Add(void *, void *, void *);
extern u16 lbl_1_bss_13700;
/* Tells which of the finished careers was chosen. */
u16 LifeAlbumMenu_GetChosen(void) {
    return lbl_1_bss_13700;
}

/* Works out where the eight options go, in two rows of four. */
void LifePastPlayerMenu_CalcPlaces(void *arg0) {
    f32 pos[4] __attribute__((aligned(16)));
    f32 start[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 offset[4] __attribute__((aligned(16)));
    f32 first[4] __attribute__((aligned(16)));
    f32 second[4] __attribute__((aligned(16)));
    u16 i;
    Math_ClearVec4(pos);
    Math_ClearVec4(start);
    Math_ClearVec4(right);
    Math_ClearVec4(below);
    Math_ClearVec4(step);
    Math_ClearVec4(offset);
    Layout_LoadPoint(start, lbl_1_data_134754, lbl_1_data_1347B8[0]);
    Layout_LoadPoint(right, lbl_1_data_134754, lbl_1_data_1347B8[1]);
    Layout_LoadPoint(below, lbl_1_data_134754, lbl_1_data_1347B8[2]);
    Layout_LoadPoint(offset, lbl_1_data_134750, lbl_1_data_1347A8[0]);
    step[0] = right[0] - start[0];
    step[1] = below[1] - start[1];
    Vec_Add(first, start, offset);
    Math_CopyVec4_F118(pos, first);
    for (i = 0; i < 4; i++) {
        Math_CopyVec4_F118(&((LifePastPlayerMenu *)arg0)->unk2C10[i], pos);
        pos[0] += step[0];
    }
    Vec_Add(second, start, offset);
    Math_CopyVec4_F118(pos, second);
    pos[1] += step[1];
    for (i = 4; i < 8; i++) {
        Math_CopyVec4_F118(&((LifePastPlayerMenu *)arg0)->unk2C10[i], pos);
        pos[0] += step[0];
    }
}

void LifePastPlayerMenu_InitCursor(u8 *);
extern void LifePastPlayerMenu_CalcPlaces(void *);
extern void LifePastPlayerMenu_BuildTitle(LifePastPlayerMenu *);
extern void LifePastPlayerMenu_BuildCard(void *);
extern void LifePastPlayerMenu_BuildOptions(void *);
extern void LifePastPlayerMenu_BuildCursor(void *);
extern void LifePastPlayerMenu_BuildHelpText(LifePastPlayerMenu *);
/* Builds the parts of the menu of a finished career. */
void LifePastPlayerMenu_BuildParts(void *arg0) {
    LifePastPlayerMenu_InitCursor(arg0);
    LifePastPlayerMenu_CalcPlaces(arg0);
    LifePastPlayerMenu_BuildTitle(arg0);
    LifePastPlayerMenu_BuildCard(arg0);
    LifePastPlayerMenu_BuildOptions(arg0);
    LifePastPlayerMenu_BuildCursor(arg0);
    LifePastPlayerMenu_BuildHelpText(arg0);
}

s32 Screen_GetLayer(void *, s32);
void Pane_SetPos(void *, void *);
void CursorFrame_SetSize(void *, f32, f32);
#pragma cplusplus on
extern "C" void LifeCareerFrameHolder_Set(void *, void *);
extern "C" VObj417998 *LifeCareerFrameHolder_Get(void *);
template <class T> class AutoPtr417998 {
public:
    T *get() const throw() { return object; }
private:
    T *object;
};
extern u32 lbl_1_data_13479C;
extern u32 lbl_1_data_1347A0;
extern "C" void *LifeData_GetPastPlayer(void *, u8);
extern "C" void LifeCareerCardHolder_Set(void *, void *);
extern "C" VObj417998 *LifeCareerCardHolder_Get(void *);
/* Adds the title of the menu of a finished career. */
extern "C" void LifePastPlayerMenu_BuildTitle(LifePastPlayerMenu *self) {
    void *obj = Picture_AddEmpty((void *)Screen_GetLayer(self, 0xC));
    self->unk2C98 = obj;
    Picture_Load(obj, lbl_1_data_134750, lbl_1_data_13479C);
    (((VObj417998 *)self->unk2C98))->vf10(1);
}

#pragma dont_inline on
/* Shows the card of the chosen career. */
extern "C" void LifePastPlayerMenu_BuildCard(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    u8 a;
    u32 b;
    u32 c;
    void *r30;
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, lbl_1_data_134750, lbl_1_data_1347A0);
    a = LifeAlbumMenu_GetChosen();
    r30 = LifeData_GetPastPlayer(LifeData_Get(), a);
    b = (u16)LifeAlbumMenu_GetChosen();
    LifeCareerCardHolder_Set(&((LifePastPlayerMenu *)arg0)->lifeCareerCard, LifeCareerCard_New((void *)Screen_GetLayer(arg0, 8), (void *)b));
    Pane_SetPos(LifeCareerCardHolder_Get(&((LifePastPlayerMenu *)arg0)->lifeCareerCard), buf);
    LifeCareerCardHolder_Get(&((LifePastPlayerMenu *)arg0)->lifeCareerCard)->vf10(1);
    c = (u16)LifeAlbumMenu_GetChosen();
    LifeCareerCard_ShowCareer(LifeCareerCardHolder_Get(&((LifePastPlayerMenu *)arg0)->lifeCareerCard), (u16)c, (u8 *)r30, 0);
}
#pragma dont_inline reset
/* Adds the frame with the pictures of the eight options. */
extern "C" void LifePastPlayerMenu_BuildOptions(void *arg0) {
    u8 buf[16] __attribute__((aligned(16)));
    Math_ClearVec4(buf);
    Layout_LoadPoint(buf, lbl_1_data_134750, lbl_1_data_1347A8[0]);
    LifeCareerFrameHolder_Set(&((LifePastPlayerMenu *)arg0)->lifeCareerFrame, LifePastPlayerOptions_New((void *)Screen_GetLayer(arg0, 8)));
    Pane_SetPos(LifeCareerFrameHolder_Get(&((LifePastPlayerMenu *)arg0)->lifeCareerFrame), buf);
    LifeCareerFrameHolder_Get(&((LifePastPlayerMenu *)arg0)->lifeCareerFrame)->vf10(1);
}

class VObj418458 {
public:
    virtual ~VObj418458();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(f32, f32);
};
extern u32 lbl_1_data_1347B0[2];
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
extern "C" void *LifeText_Get(s32, s32);
/* Adds the box that explains the option under the cursor. */
extern "C" void LifePastPlayerMenu_BuildHelpText(LifePastPlayerMenu *self) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, lbl_1_data_134750, lbl_1_data_1347B0[0]);
    Layout_LoadPoint(b, lbl_1_data_134750, lbl_1_data_1347B0[1]);
    obj = LifeTextFrame_New((void *)Screen_GetLayer(self, 0xB), 0, 0x100, 0x40);
    self->lifeTextFrame = obj;
    Pane_SetRoot(obj, 0);
    ((VObj418458 *)self->lifeTextFrame)->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(self->lifeTextFrame, a);
    LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 1), 0);
    LifeTextFrame_SetLineCount(self->lifeTextFrame, 2);
    ((VObj418458 *)self->lifeTextFrame)->vf10(1);
}

/* Adds the cursor of the eight options. */
extern "C" void LifePastPlayerMenu_BuildCursor(void *arg0) {
    VObj417998 *obj = (VObj417998 *)CursorFrame_New((void *)Screen_GetLayer(arg0, 0xD), 0);
    ((LifePastPlayerMenu *)arg0)->unk2C90 = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPos(((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90), ((LifePastPlayerMenu *)arg0)->unk2C10);
    CursorFrame_SetSize(((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90), 96.0f, 45.0f);
    ((VObj417998 *)((LifePastPlayerMenu *)arg0)->unk2C90)->vf10(1);
}

#pragma cplusplus reset

/* Puts the cursor on the chosen option. */
void LifePastPlayerMenu_PlaceCursor(u8 *arg0) {
    Pane_SetPos(((LifePastPlayerMenu *)arg0)->unk2C90, arg0 + OFFSET_OF(LifePastPlayerMenu, unk2C10) + ListCursor_GetIndex(&((LifePastPlayerMenu *)arg0)->cursor) * 16);
}

/* Prepares the choice among eight options, four in each row. */
void LifePastPlayerMenu_InitCursor(u8 *arg0) {
    ListCursor_SetOrientation(&((LifePastPlayerMenu *)arg0)->cursor, 1);
    fn_1_C7D34(arg0 + OFFSET_OF(LifePastPlayerMenu, cursor), 0);
    fn_1_C7D3C(arg0 + OFFSET_OF(LifePastPlayerMenu, cursor), 0);
    ListCursor_SetCount(arg0 + OFFSET_OF(LifePastPlayerMenu, cursor), 8);
    ListCursor_SetColumns(arg0 + OFFSET_OF(LifePastPlayerMenu, cursor), 4);
    ListCursor_SetIndex(arg0 + OFFSET_OF(LifePastPlayerMenu, cursor), 0);
}

#pragma cplusplus on
/* Writes the explanation of the option under the cursor. */
extern "C" void LifePastPlayerMenu_ShowHelp(u8 *arg0) {
    LifePastPlayerMenu *self = (LifePastPlayerMenu *)arg0;
    switch (ListCursor_GetIndex(&self->cursor)) {
    case 0:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 1), 0);
        break;
    case 1:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 3), 0);
        break;
    case 2:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 5), 0);
        break;
    case 3:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 0), 0);
        break;
    case 4:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 2), 0);
        break;
    case 5:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 7), 0);
        break;
    case 6:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 6), 0);
        break;
    case 7:
        LifeTextFrame_SetLine(self->lifeTextFrame, LifeText_Get(0x22, 4), 0);
        break;
    }
}
#pragma cplusplus reset

typedef struct LifeCareerFrameHolder {
    /* 00 */ void *unk0;
} LifeCareerFrameHolder;

/* Keeps the frame of the eight options of a past player in an empty place. */
void LifeCareerFrameHolder_Init(int* arg0, int arg1) { *(int *)&((LifeCareerFrameHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the frame of the eight options of a past player that a screen keeps. */
extern "C" void *LifeCareerFrameHolder_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        D6A40_Del *p = ((D6A40_Del *)((LifeCareerFrameHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" VObj417998 * LifeCareerFrameHolder_Access(void *arg0);
/* Gives the kept frame of the eight options of a past player. */
extern "C" VObj417998 * LifeCareerFrameHolder_Get(void *arg0) { return LifeCareerFrameHolder_Access(arg0); }
/* Reads the kept frame of the eight options of a past player. */
extern "C" VObj417998 *LifeCareerFrameHolder_Access(void *arg0) {
    return ((AutoPtr417998<VObj417998> *)arg0)->get();
}

/* Keeps a new frame of the eight options of a past player and deletes the old one. */
extern "C" void LifeCareerFrameHolder_Set(void *a0, void *a1) {
    D890C_Holder *arg0 = (D890C_Holder *)a0;
    D6A40_Del *arg1 = (D6A40_Del *)a1;
    D6A40_Del *p = arg0->object;
    if (p != 0 && p != arg1) {
        delete p;
    }
    arg0->object = arg1;
}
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
void *lbl_1_data_134808[60] = {
    0, 0, (void *)LifePastPlayerMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)LifePastPlayerMenu_Release, (void *)LifePastPlayerMenu_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)LifePastPlayerMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifePastPlayerMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePastPlayerMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)LifePastPlayerMenu_OnEnter, (void *)fn_1_14344,
    (void *)LifePastPlayerMenu_EndEnter, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)LifePastPlayerMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
