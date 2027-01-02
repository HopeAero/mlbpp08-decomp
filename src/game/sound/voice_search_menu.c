/* VoiceSearchMenu, YesNoWindow and VoicePreview. Code from 0x26EED4 to 0x2722D0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/sound/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/edit/voice_player_menu.h"
#include "game/menu/keyboard.h"
#include "game/menu/name_keyboard.h"
#include "game/profile/profile_match.h"
#include "game/roster/player_code.h"
#include "game/season/ui/travel_map.h"
#include "game/sound/commentary_task.h"
#include "game/sound/voice_search_menu.h"
#include "game/success/success_game_over.h"
#include "game/ui/label_and_slides.h"
#include "game/ui/message_window.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/logo_text_menu.h"
#include "game/edit/looks_editor.h"
#include "game/sound/voice_search_menu_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/ui/message_window_data.h"
extern u16 VoiceSearchMenu_GetKeyAt(void *, int, int);

extern void *MenuScreen_Destroy(void *, s32);
extern s32 VoiceSearchMenu_CanScrollUp(u8 *);
extern void *VoiceSearchMenu_GetCursorIndex(u8 *);
extern u32 VoiceSearchMenu_GetCursorKey(u8 *);
extern void MessageWindow_SetText(void *, void *, s32);
typedef struct { s32 a[2]; } Pair2710D4;
extern void *Picture_ResolveData(s32, uintptr_t);
extern void YesNoWindow_SetPicture(void *, void *, s32, s32);
extern u8 *gAtBat;
extern MatchState *gMatch;

extern void VoiceSearchMenu_FindFirstMatch(void *);
extern void *MenuScreen_Create(void *);
#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *Label_Add(void *, void *, void *);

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
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at ((u8 *)gMatch)+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch->leftPitcher != 0;
    if (((AtBatState *)gAtBat)->view == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= ((PitchLog *)h)->count) return (E265184 *)&((PitchLog *)h)->rec[((PitchLog *)h)->count - k];
    return 0;
}

#pragma pop
#pragma function_align reset

#pragma peephole off

#pragma peephole reset

#pragma inline_depth (smart)

#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma function_align 4

#pragma function_align reset

extern void MenuScreen_Build(void *);
extern void *fn_1_CC724(void *);
extern void Screen_AddHelpItem(void *, s32);
extern void Screen_AddHelpButtonPicture(void *, s32, void *);
extern void Screen_AddHelpLabel(void *, s32, s32, s32);
extern void Screen_Update(void *);
extern void VoiceSearchMenu_BuildParts(void *);
extern void VoiceSearchMenu_DrawCurrentName(void *);
extern void VoiceSearchMenu_UpdateButtons(void *);
extern void VoiceSearchMenu_UpdateList(void *);
extern void VoiceSearchMenu_UpdateKeys(void *);
extern void VoiceSearchMenu_ConfirmTyped(void *);
extern void VoiceSearchMenu_ConfirmChoice(void *);
extern void VoiceSearchMenu_WaitNotFound(void *);

void *VoiceSearchMenu_Create(void *, s32, s32);

/* the letters on the keyboard, row by row, and the end mark */
const u16 s_row1_27064C[12] = { 0xDC, 0xDD, 0xDE, 0xDF, 0xE0, 0xE1, 0xE2, 0xE3, 0xE4, 0xE5, 0xFFFF, 0x0 }; /* ABCDEFGHIJ */
const u16 lbl_1_rodata_21ED0[12] = { 0xE6, 0xE7, 0xE8, 0xE9, 0xEA, 0xEB, 0xEC, 0xED, 0xEE, 0xEF, 0xFFFF, 0x0 }; /* KLMNOPQRST */
const u16 lbl_1_rodata_21EE8[12] = { 0xF0, 0xF1, 0xF2, 0xF3, 0xF4, 0xF5, 0x1D, 0x4, 0x0, 0x0, 0xFFFF, 0x0 }; /* UVWXYZ-. */
/* pictures: the frame, the background, one for each kind of team and the line under the name */
s32 s_frame_27064C = 0x40027A14;
static s32 s_shade_27064C = 0x40027A5C;
static s32 s_kindA_27064C = 0x40027AA4;
static s32 s_kindB_27064C = 0x40027B34;
static s32 s_line_27064C = 0x40027B7C;
s32 s_help_27064C = 0x40027E90;
static s32 s_keysPlace_27064C = 0x40005B38;
extern s32 s_keysOrigin_27064C;

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_CompilePictures(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateLeave(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void *VoicePreview_Destroy(void *arg0, s32 arg1);
extern void *VoiceSearchMenu_Destroy(void *arg0, s32 arg1);
extern void VoiceSearchMenu_Init(void);
extern void VoiceSearchMenu_Release(u8 *self);
extern void VoiceSearchMenu_LoadFiles(void *arg0);
extern void VoiceSearchMenu_Build(VoiceSearchMenu *);
extern void VoiceSearchMenu_Refresh(void *arg0);
extern void VoiceSearchMenu_StartLeave(u8 *arg0);
extern void VoiceSearchMenu_Update(VoiceSearchMenu *);
extern int VoiceSearchMenu_SelectOption(void);
extern void VoiceSearchMenu_GoToNextScene(void);
s32 s_keysOrigin_27064C = 0x40005b3c;
const u16 *s_rows_27064C[3] = { s_row1_27064C, lbl_1_rodata_21ED0, lbl_1_rodata_21EE8 };
extern u16 s_typed_27064C[];
void *VoiceSearchMenu_New(void *arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x3820);
    if (p != 0) {
        p = VoiceSearchMenu_Create(p, arg1, arg2);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_65A08[];
extern void __construct_array(void *, void *, void *, s32, s32);
void *VoiceSearchMenu_Create(void *arg0, s32 arg1, s32 arg2) {
    MenuScreen_Create(arg0);
    ((VoiceSearchMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_65A08);
    ListCursor_Create(((VoiceSearchMenu *)arg0)->obj2954);
    Picture_Create(((VoiceSearchMenu *)arg0)->obj29E0);
    Picture_Create(((VoiceSearchMenu *)arg0)->obj2AE0);
    __construct_array(((VoiceSearchMenu *)arg0)->obj2C00, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((VoiceSearchMenu *)arg0)->obj2E00);
    Picture_Create((u8 *)arg0 + 0x2F00);
    Picture_Create((u8 *)arg0 + 0x3000);
    VoicePreview_Create(((VoiceSearchMenu *)arg0)->obj3108);
    Pane_Create((u8 *)arg0 + 0x3120);
    Picture_Create((u8 *)arg0 + 0x3200);
    Picture_Create((u8 *)arg0 + 0x3300);
    Picture_Create(((VoiceSearchMenu *)arg0)->obj3420);
    Pane_Create(((VoiceSearchMenu *)arg0)->obj3520);
    Picture_Create((u8 *)arg0 + 0x3600);
    Pane_Create(((VoiceSearchMenu *)arg0)->obj3740);
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk2938 = arg2;
    ((VoiceSearchMenu *)arg0)->ready = 2;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk2940 = arg1;
    ((VoiceSearchMenu *)arg0)->unk2944 = 0;
    ((VoiceSearchMenu *)arg0)->unk293C = 0;
    ((VoiceSearchMenu *)arg0)->unk2BF0 = 0;
    ((VoiceSearchMenu *)arg0)->unk2BF4 = 0;
    ((VoiceSearchMenu *)arg0)->unk3708 = 0;
    ((VoiceSearchMenu *)arg0)->cursor = 0;
    ((VoiceSearchMenu *)arg0)->unk3710 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->stretchFrame = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk2950 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk29C0 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk29C4 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk29C8 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk2BE0 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk29CC = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk29D0 = 0;
    ((VoiceSearchMenu *)arg0)->unk2BF8 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->yesNoWindow = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->messageWindow = 0;
    M2C_FIELD(arg0, s32 *, 0x3404) = 0;
    M2C_FIELD(arg0, s32 *, 0x3704) = 0;
    M2C_FIELD(arg0, s32 *, 0x3408) = 0;
    M2C_FIELD(arg0, s32 *, 0x340C) = 0;
    M2C_FIELD(arg0, s32 *, 0x3410) = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3414 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3738 = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk2BE4 = 0;
    ((VoiceSearchMenu *)arg0)->unk2BE8 = 0;
    ((VoiceSearchMenu *)arg0)->unk2BEC = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[0] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[1] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[2] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[3] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[4] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[5] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[6] = 0;
    *(s32 *)&((VoiceSearchMenu *)arg0)->unk3718[7] = 0;
    VoiceMenu_LowerPhrases();
    return arg0;
}

extern void *lbl_1_data_65AE4[];
void *VoicePreview_Create(void *arg0) {
    *(void **)arg0 = ((unsigned int *)lbl_1_data_65AE4);
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

void *VoicePreview_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *VoiceSearchMenu_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    if (arg0 != 0) {
        ((VoiceSearchMenu *)arg0)->unk0 = ((u8 *)lbl_1_data_65A08);
        VoiceMenu_RestorePhrases();
        Pane_Destroy(((VoiceSearchMenu *)arg0)->obj3740, -1);
        Picture_Destroy((u8 *)arg0 + 0x3600, -1);
        Pane_Destroy(((VoiceSearchMenu *)arg0)->obj3520, -1);
        Picture_Destroy(((VoiceSearchMenu *)arg0)->obj3420, -1);
        Picture_Destroy((u8 *)arg0 + 0x3300, -1);
        Picture_Destroy((u8 *)arg0 + 0x3200, -1);
        Pane_Destroy((u8 *)arg0 + 0x3120, -1);
        VoicePreview_Destroy(((VoiceSearchMenu *)arg0)->obj3108, -1);
        Picture_Destroy((u8 *)arg0 + 0x3000, -1);
        Picture_Destroy((u8 *)arg0 + 0x2F00, -1);
        Picture_Destroy(((VoiceSearchMenu *)arg0)->obj2E00, -1);
        __destroy_arr(((VoiceSearchMenu *)arg0)->obj2C00, Picture_Destroy, 0x100, 2);
        Picture_Destroy(((VoiceSearchMenu *)arg0)->obj2AE0, -1);
        Picture_Destroy(((VoiceSearchMenu *)arg0)->obj29E0, -1);
        ListCursor_Destroy(((VoiceSearchMenu *)arg0)->obj2954, -1);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void MenuScreen_Init();
void VoiceSearchMenu_Init(void) {
    MenuScreen_Init();
}
#pragma cplusplus on
class D26F274 { public: virtual ~D26F274(); };
typedef struct { u8 p0[0x2BE4]; D26F274 *a[3]; u8 p1[0x3718 - 0x2BF0]; D26F274 *b[8]; } S26F274;
extern "C" { void fn_1_E4D1C(void *); }
extern "C" void VoiceSearchMenu_Release(u8 *self) {
    s32 i;
    if (((VoiceSearchMenu *)self)->stretchFrame != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->stretchFrame; *(D26F274 **)&((VoiceSearchMenu *)self)->stretchFrame = 0; }
    if (((VoiceSearchMenu *)self)->unk2950 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk2950; *(D26F274 **)&((VoiceSearchMenu *)self)->unk2950 = 0; }
    if (((VoiceSearchMenu *)self)->unk29C0 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk29C0; *(D26F274 **)&((VoiceSearchMenu *)self)->unk29C0 = 0; }
    if (((VoiceSearchMenu *)self)->unk29C4 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk29C4; *(D26F274 **)&((VoiceSearchMenu *)self)->unk29C4 = 0; }
    if (((VoiceSearchMenu *)self)->unk29C8 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk29C8; *(D26F274 **)&((VoiceSearchMenu *)self)->unk29C8 = 0; }
    if (((VoiceSearchMenu *)self)->unk2BE0 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk2BE0; *(D26F274 **)&((VoiceSearchMenu *)self)->unk2BE0 = 0; }
    if (((VoiceSearchMenu *)self)->unk29CC != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk29CC; *(D26F274 **)&((VoiceSearchMenu *)self)->unk29CC = 0; }
    if (((VoiceSearchMenu *)self)->unk29D0 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk29D0; *(D26F274 **)&((VoiceSearchMenu *)self)->unk29D0 = 0; }
    if ((D26F274 *)((VoiceSearchMenu *)self)->unk2BF8 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk2BF8; *(D26F274 **)&((VoiceSearchMenu *)self)->unk2BF8 = 0; }
    if (((VoiceSearchMenu *)self)->yesNoWindow != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->yesNoWindow; *(D26F274 **)&((VoiceSearchMenu *)self)->yesNoWindow = 0; }
    if (((VoiceSearchMenu *)self)->messageWindow != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->messageWindow; *(D26F274 **)&((VoiceSearchMenu *)self)->messageWindow = 0; }
    for (i = 0; i < 3; i++) { if (((S26F274 *)self)->a[i] != 0) { delete ((S26F274 *)self)->a[i]; ((S26F274 *)self)->a[i] = 0; } }
    for (i = 0; i < 8; i++) { if (((VoiceSearchMenu *)self)->unk3718[i] != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk3718[i]; ((S26F274 *)self)->b[i] = 0; } }
    if (*(D26F274 **)(self + 0x3404) != 0) { delete *(D26F274 **)(self + 0x3404); *(D26F274 **)(self + 0x3404) = 0; }
    if (*(D26F274 **)(self + 0x3400) != 0) { delete *(D26F274 **)(self + 0x3400); *(D26F274 **)(self + 0x3400) = 0; }
    if (*(D26F274 **)(self + 0x3410) != 0) { delete *(D26F274 **)(self + 0x3410); *(D26F274 **)(self + 0x3410) = 0; }
    if (*(D26F274 **)(self + 0x3408) != 0) { delete *(D26F274 **)(self + 0x3408); *(D26F274 **)(self + 0x3408) = 0; }
    if (*(D26F274 **)(self + 0x340C) != 0) { delete *(D26F274 **)(self + 0x340C); *(D26F274 **)(self + 0x340C) = 0; }
    if (((VoiceSearchMenu *)self)->unk3414 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk3414; *(D26F274 **)&((VoiceSearchMenu *)self)->unk3414 = 0; }
    if (((VoiceSearchMenu *)self)->unk3738 != 0) { delete (D26F274 *)((VoiceSearchMenu *)self)->unk3738; *(D26F274 **)&((VoiceSearchMenu *)self)->unk3738 = 0; }
    fn_1_E4D1C(self);
}
#pragma cplusplus reset

void VoiceSearchMenu_LoadFiles(void *arg0) {
    Screen_SetState(arg0, 3);
}

void VoiceSearchMenu_Build(VoiceSearchMenu *self) {
    void *p;
    MenuScreen_Build(self);
    p = self->unk2938;
    if (p != 0) {
        Screen_AttachNode(fn_1_CC724(self), p);
    }
    Screen_AddHelpItem(self, 0);
    Screen_AddHelpItem(self, 1);
    Screen_AddHelpItem(self, 4);
    Screen_AddHelpButtonPicture(self, 4, 0);
    Screen_AddHelpLabel(self, 5, FILE_env_voice, s_help_27064C);
    VoiceSearchMenu_BuildParts(self);
    VoiceSearchMenu_DrawCurrentName(self);
    Screen_SetState(self, 5);
}

void VoiceSearchMenu_RefreshStep(void *);
void VoiceSearchMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    VoiceSearchMenu_RefreshStep(arg0);
}

#pragma cplusplus on
extern "C" void VoiceSearchMenu_StartLeave(u8 *arg0) {
    fn_1_17308(arg0);
    ((VObj2777 *)((VoiceSearchMenu *)arg0)->stretchFrame)->vf10(0);
    ((VObj2777 *)((VoiceSearchMenu *)arg0)->unk2950)->vf10(0);
}
#pragma cplusplus reset

s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);
u16 VoiceSearchMenu_GetFirstMatch(void *);
void VoiceSearchMenu_AskChoice(u8 *);
void VoiceSearchMenu_PlayChoice(u8 *);
s32 VoiceSearchMenu_MoveUp(u8 *);
s32 VoiceSearchMenu_MoveDown(u8 *);
void VoiceSearchMenu_Update(VoiceSearchMenu *self) {
    Screen_Update(self);
    switch (self->ready) {
    case 0:
        VoiceSearchMenu_UpdateButtons(self);
        break;
    case 1:
        VoiceSearchMenu_UpdateList(self);
        break;
    case 2:
        VoiceSearchMenu_UpdateKeys(self);
        break;
    case 3:
        VoiceSearchMenu_ConfirmTyped(self);
        break;
    case 4:
        VoiceSearchMenu_ConfirmChoice(self);
        break;
    case 5:
        VoiceSearchMenu_WaitNotFound(self);
        break;
    }
}

#pragma cplusplus on
extern "C" void VoiceSearchMenu_PlayTyped(u8 *obj);
#pragma cplusplus reset
void VoiceSearchMenu_TypeKey(void *obj);
void VoiceSearchMenu_EraseLetter(void *obj);
int VoiceSearchMenu_IsFieldEmpty(void *__restrict obj);
s32 VoiceSearchMenu_MoveKeyCursor(u8 *obj, s32 dx, s32 dy);
s32 Input_IsRightPressed(s32 pad);
s32 Input_IsLeftPressed(s32 pad);
void VoiceSearchMenu_UpdateKeys(void *a) {
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        VoiceSearchMenu_TypeKey(arg0);
        VoicePreview_Reset(((VoiceSearchMenu *)arg0)->obj3108);
    } else if (Input_IsCancelPressed(0)) {
        if (VoiceSearchMenu_IsFieldEmpty(arg0)) {
            ListCursor_SetIndex(((VoiceSearchMenu *)arg0)->obj2954, 0);
            ((VoiceSearchMenu *)arg0)->ready = 0;
            ListCursor_SetIndex(arg0 + 0x2954, 0);
            VoiceSearchMenu_RefreshStep(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            VoiceSearchMenu_EraseLetter(arg0);
            VoicePreview_Reset(((VoiceSearchMenu *)arg0)->obj3108);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(((VoiceSearchMenu *)arg0)->obj3108)) {
            VoiceSearchMenu_PlayTyped(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(((VoiceSearchMenu *)arg0)->obj3108)) {
            VoiceSearchMenu_PlayTyped(arg0);
        }
    } else if (Input_IsLeftPressed(0)) {
        VoiceSearchMenu_MoveKeyCursor(arg0, -1, 0);
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsRightPressed(0)) {
        VoiceSearchMenu_MoveKeyCursor(arg0, 1, 0);
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsUpPressed(0)) {
        if (VoiceSearchMenu_MoveKeyCursor(arg0, 0, -1)) {
            ((VoiceSearchMenu *)arg0)->ready = 0;
            ListCursor_SetIndex(((VoiceSearchMenu *)arg0)->obj2954, 0);
        }
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        if (VoiceSearchMenu_MoveKeyCursor(arg0, 0, 1)) {
            ((VoiceSearchMenu *)arg0)->ready = 0;
            ListCursor_SetIndex(((VoiceSearchMenu *)arg0)->obj2954, 0);
        }
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
void NumberText_SetValue(void *, s32, s32, s32);
#pragma cplusplus  on
static inline s32 a26FA7C(V26FA7C *self) { return self->v13(); }
static inline s32 b26FA7C(void *o, s32 x) { return ((V26FA7C *)o)->v44(x); }
static inline s32 c26FA7C(void *o) { return ((V26FA7C *)o)->v45(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off
void VoiceSearchMenu_UpdateButtons(void * self_) {
    void VoiceSearchMenu_ShowNotFound(VoiceSearchMenu *);
    s32 VoiceSearchMenu_CountMatches(u8 *arg0);
    void VoiceSearchMenu_ResetList(VoiceSearchMenu *);
    s32 VoiceSearchMenu_HasMatches(VoiceSearchMenu *);
    s32 VoiceSearchMenu_FindTypedName(u8 *arg0, s32 *out);
    u8 * self = (u8 *)self_;
    extern void VoiceSearchMenu_DrawList(void *);
    if (Input_IsAcceptPressed(0)) {
        s32 state = ListCursor_GetIndex(((VoiceSearchMenu *)self)->obj2954);
        if (state == 0) {
            ((VoiceSearchMenu *)self)->count = 0;
            if (a26FA7C(((void *)((VoiceSearchMenu *)self)->unk2BF8))) {
                if (((s32 (*)(u8 *, s32 *))VoiceSearchMenu_FindTypedName)(self, (s32 *)((u8 *)&((VoiceSearchMenu *)self)->unk2944))) {
                    ((void (*)(u8 *))VoiceSearchMenu_AskChoice)(self);
                    ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
                    VoiceSearchMenu_DrawList(self);
                    NumberText_SetValue(((VoiceSearchMenu *)self)->unk3738, 1, 1, 0);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                } else if (((s32 (*)(u8 *))VoiceSearchMenu_HasMatches)(self)) {
                    s32 n;
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    ((VoiceSearchMenu *)self)->ready = 1;
                    ((void (*)(u8 *))VoiceSearchMenu_ResetList)(self);
                    ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
                    ((s32 (*)(u8 *))VoiceSearchMenu_CountMatches)(self);
                    n = ((VoiceSearchMenu *)self)->count;
                    if (n >= 1000) NumberText_SetValue(((VoiceSearchMenu *)self)->unk3738, n, 4, 0);
                    else if (n >= 100) NumberText_SetValue(((VoiceSearchMenu *)self)->unk3738, n, 3, 0);
                    else if (n >= 10) NumberText_SetValue(((VoiceSearchMenu *)self)->unk3738, n, 2, 0);
                    else NumberText_SetValue(((VoiceSearchMenu *)self)->unk3738, n, 1, 0);
                } else {
                    NumberText_SetValue(((VoiceSearchMenu *)self)->unk3738, 0, 1, 0);
                    ((void (*)(u8 *))VoiceSearchMenu_ShowNotFound)(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
        } else if (state == 1) {
            if (b26FA7C(self, 0)) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((int (*)(u8 *))VoiceSearchMenu_IsFieldEmpty)(self)) {
            if (ListCursor_GetIndex(((VoiceSearchMenu *)self)->obj2954) == 1) {
                if (c26FA7C(self)) Screen_SetState(self, 7);
            } else {
                if (ListCursor_MoveRight(self + 0x2954)) {
                    ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1000);
                }
            }
        } else {
            ((void (*)(u8 *))VoiceSearchMenu_EraseLetter)(self);
            ((void (*)(u8 *))VoicePreview_Reset)(((VoiceSearchMenu *)self)->obj3108);
        }
    } else if (Input_IsPreviousTabPressed(0)) {
        if (((s32 (*)(u8 *))VoicePreview_ChooseMain)(((VoiceSearchMenu *)self)->obj3108)) ((void (*)(u8 *))VoiceSearchMenu_PlayTyped)(self);
    } else if (Input_IsNextTabPressed(0)) {
        if (((s32 (*)(u8 *))VoicePreview_ChooseColor)(((VoiceSearchMenu *)self)->obj3108)) ((void (*)(u8 *))VoiceSearchMenu_PlayTyped)(self);
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(((VoiceSearchMenu *)self)->obj2954)) {
            ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(((VoiceSearchMenu *)self)->obj2954)) {
            ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsUpPressed(0)) {
        ((VoiceSearchMenu *)self)->ready = 2;
        ((VoiceSearchMenu *)self)->unk2BF0 = 0;
        ((VoiceSearchMenu *)self)->unk2BF4 = 2;
        ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ((VoiceSearchMenu *)self)->ready = 2;
        ((VoiceSearchMenu *)self)->unk2BF0 = 0;
        ((VoiceSearchMenu *)self)->unk2BF4 = 0;
        ((void (*)(u8 *))VoiceSearchMenu_RefreshStep)(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Moves through the list of recorded names that match what was typed, plays them and picks one. */
void VoiceSearchMenu_UpdateList(void *a) {
    s32 done = 0;
    u8 *arg0 = (u8 *)a;
    if (Input_IsAcceptPressed(0)) {
        ((VoiceSearchMenu *)arg0)->unk2944 = Voice_GetGeneralNameKey((void *)(VoiceSearchMenu_GetFirstMatch(arg0) + (u32)VoiceSearchMenu_GetCursorIndex(arg0)));
        VoiceSearchMenu_AskChoice(arg0);
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        VoicePreview_Reset(((VoiceSearchMenu *)arg0)->obj3108);
    } else if (Input_IsCancelPressed(0)) {
        ((VoiceSearchMenu *)arg0)->ready = 2;
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        VoiceSearchMenu_RefreshStep(arg0);
        VoicePreview_Reset(((VoiceSearchMenu *)arg0)->obj3108);
    } else if (Input_IsPreviousTabPressed(0)) {
        if (VoicePreview_ChooseMain(((VoiceSearchMenu *)arg0)->obj3108)) {
            VoiceSearchMenu_PlayChoice(arg0);
        }
    } else if (Input_IsNextTabPressed(0)) {
        if (VoicePreview_ChooseColor(((VoiceSearchMenu *)arg0)->obj3108)) {
            VoiceSearchMenu_PlayChoice(arg0);
        }
    } else if (Input_IsUpPressed(0)) {
        if (VoiceSearchMenu_MoveUp(arg0)) {
            done = 1;
        }
    } else if (Input_IsDownPressed(0)) {
        if (VoiceSearchMenu_MoveDown(arg0)) {
            done = 1;
        }
    }
    if (done) {
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        VoicePreview_Reset(((VoiceSearchMenu *)arg0)->obj3108);
    }
}

s32 VoiceSearchMenu_MoveUp(u8 *arg0) {
    s32 r = 0;
    VoiceSearchMenu_GetCursorIndex(arg0);
    do {
        if (VoiceSearchMenu_CanScrollUp(arg0) != 0 && ((VoiceSearchMenu *)arg0)->unk3708 == 1) {
            ((VoiceSearchMenu *)arg0)->cursor -= 1;
            r = 1;
        } else if (((VoiceSearchMenu *)arg0)->unk3708 > 0) {
            ((VoiceSearchMenu *)arg0)->unk3708 -= 1;
            r = 1;
        }
    } while (((u32 (*)(u8 *))VoiceSearchMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

extern u32 VoiceSearchMenu_CanScrollDown(u8 *);
extern s32 VoiceSearchMenu_CountMatches(u8 *);
s32 VoiceSearchMenu_MoveDown(u8 *arg0) {
    s32 last;
    s32 r;
    u16 sum;
    s32 cur;
    r = 0;
    sum = ((VoiceSearchMenu *)arg0)->cursor + ((VoiceSearchMenu *)arg0)->unk3708;
    last = VoiceSearchMenu_CountMatches(arg0) - 1;
    cur = (s32)VoiceSearchMenu_GetCursorIndex(arg0);
    if (cur == last && ((VoiceSearchMenu *)arg0)->unk3708 == 7) {
        return 0;
    }
    do {
        if (VoiceSearchMenu_CanScrollDown(arg0) != 0 && ((VoiceSearchMenu *)arg0)->unk3708 == 6) {
            ((VoiceSearchMenu *)arg0)->cursor += 1;
            r = 1;
        } else if (sum < VoiceSearchMenu_CountMatches(arg0) - 1) {
            ((VoiceSearchMenu *)arg0)->unk3708 += 1;
            r = 1;
        }
    } while (((u32 (*)(void *))VoiceSearchMenu_GetCursorKey)(arg0) == 0xFEFE);
    return r;
}

#pragma cplusplus on
/* Asks whether to keep the recorded name and saves it with yes. */
extern "C" void VoiceSearchMenu_ConfirmTyped(void *arg0) {
    void *p;
    ((VObj2777 *)((VoiceSearchMenu *)arg0)->yesNoWindow)->vf10(1);
    if (YesNoWindow_IsWaiting(((VoiceSearchMenu *)arg0)->yesNoWindow) == 0) {
        if (YesNoWindow_ReadAnswer(((VoiceSearchMenu *)arg0)->yesNoWindow) != 0) {
            if (((VObj270154 *)arg0)->vfB8(0) != 0) {
                *((VoiceSearchMenu *)arg0)->unk2940 = ((VoiceSearchMenu *)arg0)->unk2944;
                ((VoiceSearchMenu *)arg0)->unk293C = 1;
                Screen_SetState(arg0, 7);
            }
            p = Voice_GetNameText(((VoiceSearchMenu *)arg0)->unk2944);
            if (p != 0) {
                ((VObj270154b *)((VoiceSearchMenu *)arg0)->unk2BE0)->vf40(p);
            }
        } else {
            ((VoiceSearchMenu *)arg0)->ready = 2;
            StretchFrame_SetStill(((VoiceSearchMenu *)arg0)->stretchFrame, 0);
            VoiceSearchMenu_RefreshStep(arg0);
        }
    }
}

/* Asks whether to keep the chosen recorded name and saves it with yes. */
extern "C" void VoiceSearchMenu_ConfirmChoice(void *arg0) {
    void *p;
    ((VObj2777 *)((VoiceSearchMenu *)arg0)->yesNoWindow)->vf10(1);
    if (YesNoWindow_IsWaiting(((VoiceSearchMenu *)arg0)->yesNoWindow) == 0) {
        if (YesNoWindow_ReadAnswer(((VoiceSearchMenu *)arg0)->yesNoWindow) != 0) {
            if (((VObj270154 *)arg0)->vfB8(0) != 0) {
                *((VoiceSearchMenu *)arg0)->unk2940 = ((VoiceSearchMenu *)arg0)->unk2944;
                ((VoiceSearchMenu *)arg0)->unk293C = 1;
                Screen_SetState(arg0, 7);
            }
            p = Voice_GetNameText(((VoiceSearchMenu *)arg0)->unk2944);
            if (p != 0) {
                ((VObj270154b *)((VoiceSearchMenu *)arg0)->unk2BE0)->vf40(p);
            }
        } else {
            ((VoiceSearchMenu *)arg0)->ready = 2;
            StretchFrame_SetStill(((VoiceSearchMenu *)arg0)->stretchFrame, 0);
            VoiceSearchMenu_RefreshStep(arg0);
        }
    }
}

struct VObjC270 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};

extern "C" u16 VoiceSearchMenu_GetLastMatch(void *);
extern "C" u16 VoiceSearchMenu_GetFirstMatch(void *);

extern "C" s32 VoiceSearchMenu_CanScrollUp(u8 *arg0) {
    return ((VoiceSearchMenu *)arg0)->cursor > 0;
}

extern "C" u32 VoiceSearchMenu_CanScrollDown(u8 *arg0) {
    VoiceSearchMenu *self = (VoiceSearchMenu *)arg0;
    VoiceSearchMenu_GetLastMatch((u8 *)self);
    VoiceSearchMenu_GetFirstMatch((u8 *)self);
    return (u32)self->cursor + 8 < (u32)self->count;
}

extern "C" void *VoiceSearchMenu_GetCursorIndex(u8 *arg0) {
    VoiceSearchMenu *self = (VoiceSearchMenu *)arg0;
    return (void *)(self->unk3708 + self->cursor);
}

extern "C" s32 VoiceSearchMenu_CountMatches(u8 *arg0) {
    VoiceSearchMenu_GetLastMatch(arg0);
    VoiceSearchMenu_GetFirstMatch(arg0);
    return ((VoiceSearchMenu *)arg0)->count;
}

#pragma cplusplus reset
/* Tells which recording is under the cursor of the list. */
u32 VoiceSearchMenu_GetCursorKey(u8 *arg0) { return Voice_GetGeneralNameKey(VoiceSearchMenu_GetCursorIndex(arg0)); }

#pragma cplusplus on
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" void VoiceSearchMenu_AskChoice(u8 *arg0) {
    VoiceSearchMenu *self = (VoiceSearchMenu *)arg0;
    ((VObj2777 *)self->yesNoWindow)->vf10(0);
    YesNoWindow_Open(self->yesNoWindow, 0, 0);
    self->ready = 4;
    StretchFrame_SetStill(self->stretchFrame, 1);
    ((VObj2777 *)self->unk2950)->vf10(0);
}
#pragma cplusplus reset

#pragma cplusplus on

extern "C" s32 VoiceSearchMenu_FindTypedName(u8 *, s32 *);
extern "C" void VoicePreview_Play(void *, s32);

extern "C" void VoiceSearchMenu_WaitNotFound(void *p) {
    u8 *arg0 = (u8 *)p;
    if (Window_IsMoving(((VoiceSearchMenu *)arg0)->messageWindow) == 0) {
        ((VoiceSearchMenu *)arg0)->ready = 0;
        StretchFrame_SetStill(((VoiceSearchMenu *)arg0)->stretchFrame, 0);
        VoiceSearchMenu_RefreshStep(arg0);
    }
}

extern "C" void VoiceSearchMenu_ShowNotFound(VoiceSearchMenu *self) {
    MessageWindow_Open(self->messageWindow, 1, 1);
    ((VObj2777 *)self->messageWindow)->vf10(1);
    self->ready = 5;
    StretchFrame_SetStill(self->stretchFrame, 1);
    ((VObj2777 *)self->unk2950)->vf10(0);
}

extern "C" void VoiceSearchMenu_PlayTyped(u8 *arg0) {
    s32 x = 0;
    if (((VObjC270 *)((VoiceSearchMenu *)arg0)->unk2BF8)->vf3C() != 0) {
        VoiceSearchMenu_FindTypedName((u8 *)arg0, &x);
    } else {
        x = *((VoiceSearchMenu *)arg0)->unk2940;
    }
    if (Voice_IsSet(x) != 0) {
        VoicePreview_Play(((VoiceSearchMenu *)arg0)->obj3108, x);
    }
}

#pragma cplusplus on
/* Plays the recorded name under the cursor. */
extern "C" void VoiceSearchMenu_PlayChoice(u8 *arg0) {
    s32 x = VoiceSearchMenu_GetFirstMatch(arg0) + (s32)VoiceSearchMenu_GetCursorIndex(arg0);
    ((VObjC270 *)((VoiceSearchMenu *)arg0)->unk2BF8)->vf3C();
    x = Voice_GetGeneralNameKey((void *)x);
    if (Voice_IsSet(x) != 0) {
        VoicePreview_Play(((VoiceSearchMenu *)arg0)->obj3108, x);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
/* The screen where a name is written letter by letter; on the right, the list of the names that start like it. */
#pragma cplusplus on
struct Pos_27064C {
    f32 x, y, z, w;
} __attribute__((aligned(16)));
class Node_27064C {
public:
    virtual void v08(s32); virtual void v0C(); virtual void show(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void setSize(f32, f32);
    u8 pad4[0xDC];
};
class Sprite_27064C : public Node_27064C {
public:
    u8 padE0[0x20];
};
class Text_27064C {
public:
    virtual void v08(s32); virtual void v0C(); virtual void show(s32); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void setText(const u16 *);
};
struct Screen_27064C {
    u8 pad0[0x2940];
    s32 *choice;                       /* 0x2940 */
    s32 changed;                       /* 0x2944 */
    s32 state;                         /* 0x2948 */
    Node_27064C *hand;                 /* 0x294C: the cursor */
    Text_27064C *caret;                /* 0x2950 */
    u8 blink[0x6C];                    /* 0x2954 */
    Node_27064C *namePanel;            /* 0x29C0 */
    Node_27064C *lettersPanel;         /* 0x29C4 */
    Node_27064C *keysPanel;            /* 0x29C8 */
    void *image;                       /* 0x29CC */
    void *keysImage;                   /* 0x29D0 */
    u8 pad29D4[0xC];
    Sprite_27064C imageNode;           /* 0x29E0 */
    Sprite_27064C keysNode;            /* 0x2AE0 */
    Text_27064C *title;                /* 0x2BE0 */
    Text_27064C *rowText[3];           /* 0x2BE4 */
    s32 column, row;                   /* 0x2BF0 */
    void *field;                       /* 0x2BF8: the name being written */
    u8 pad2BFC[4];
    Sprite_27064C buttons[2];          /* 0x2C00 */
    Sprite_27064C pad2E00;
    Sprite_27064C listIcon;            /* 0x2F00 */
    Sprite_27064C listNode;            /* 0x3000 */
    u8 pad3100[0x20];
    Node_27064C nothing;               /* 0x3120 */
    Sprite_27064C linesNode;           /* 0x3200 */
    Sprite_27064C pad3300;
    Node_27064C *countPanel;           /* 0x3400 */
    void *linesImage;                  /* 0x3404 */
    Node_27064C *listPanel;            /* 0x3408 */
    Node_27064C *headPanel;            /* 0x340C */
    Node_27064C *footPanel;            /* 0x3410 */
    u8 pad3414[0xC];
    Sprite_27064C letters;             /* 0x3420 */
    Node_27064C list;                  /* 0x3520 */
    Sprite_27064C listTop;             /* 0x3600 */
    u8 pad3700[4];
    void *bar;                         /* 0x3704 */
    s32 line;                          /* 0x3708 */
    s32 first;                         /* 0x370C */
    u8 pad3710[8];
    Text_27064C *lines[8];             /* 0x3718 */
    void *number;                      /* 0x3738 */
    u8 pad373C[4];
    Node_27064C message;               /* 0x3740 */
};
extern "C" {
extern const u32 lbl_1_rodata_14CE8;   /* the usual style of a text */
void Panel_SetPalette(void *, s32);
void Screen_AddTitle(void *, s32, s32);
void *TextField_New(s32, s32, s32);
void TextField_ShowCursor(void *, s32);
void *StretchFrame_New(void *, s32);
void VoiceSearchMenu_BuildKeys(Screen_27064C *);
void VoiceSearchMenu_BuildList(Screen_27064C *);
void VoiceSearchMenu_BuildButtons(u8 *);
void VoiceSearchMenu_BuildQuestion(void *);
void VoiceSearchMenu_BuildNotFoundMessage(u8 *);
}
/* the constructor of a position is in a header: every file has its copy, and the program keeps the first */
#pragma dont_inline on
/* Sets a point to zero. */
extern "C" inline void Math_ClearVec4(void *place) {
    Pos_27064C *at = (Pos_27064C *)place;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
}
#pragma dont_inline reset
#define NEW_TEXT_27064C(parent, length, style) ((Text_27064C *(*)(void *, s32, u16))Label_Add)(parent, length, style)
#define NEW_PANEL_27064C(parent, kind) (Node_27064C *)Screen_CreatePanel(parent, kind)
#pragma ppc_iro_level 1
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

int VoiceSearchMenu_SelectOption(void) { return 1; }

#pragma cplusplus on
#pragma legacy_struct_alignment on
#pragma ppc_iro_level 1
/* makes every part of the screen */
extern "C" void VoiceSearchMenu_BuildParts(void *screen) {
    Screen_27064C *self = (Screen_27064C *)screen;
    Pos_27064C at;
    Math_ClearVec4(&at);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005AD0);
    *(Node_27064C **)&((VoiceSearchMenu *)self)->unk29C0 = NEW_PANEL_27064C((void *)Screen_GetLayer(self, 0xC), 0);
    Pane_SetRoot(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C0), 0);
    ((Node_27064C *)((VoiceSearchMenu *)self)->unk29C0)->setSize(484.0f, 82.0f);
    Pane_SetPosXY(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C0), at.x, at.y);
    Panel_SetPalette(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C0), 3);
    ((VoiceSearchMenu *)self)->unk29CC = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, 0x40006624);
    SurfBuilder_AddFromFile(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, 0x40006868);
    SurfBuilder_AddFromFile(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, s_frame_27064C);
    SurfBuilder_AddFromFile(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, s_shade_27064C);
    SurfBuilder_AddFromFile(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, s_line_27064C);
    s32 kind = Voice_GetNameList(*((VoiceSearchMenu *)self)->unk2940);
    if (kind == 1) {
        SurfBuilder_AddFromFile(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, s_kindA_27064C);
    } else if (kind == 2) {
        SurfBuilder_AddFromFile(((VoiceSearchMenu *)self)->unk29CC, FILE_env_voice, s_kindB_27064C);
    }
    Screen_AttachNode(&self->imageNode, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(&self->imageNode, 0);
    Picture_SetData(&self->imageNode, SurfBuilder_Build(((VoiceSearchMenu *)self)->unk29CC, 1));
    Screen_AttachNode(&self->letters, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->letters, 0);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005B20);
    *(Node_27064C **)&((VoiceSearchMenu *)self)->unk29C4 = NEW_PANEL_27064C(&self->letters, 0);
    Pane_SetRoot(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C4), 0);
    ((Node_27064C *)((VoiceSearchMenu *)self)->unk29C4)->setSize(484.0f, 255.0f);
    Pane_SetPosXY(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C4), at.x, at.y);
    Layout_LoadPoint(&at, FILE_env_voice, s_keysPlace_27064C);
    *(Node_27064C **)&((VoiceSearchMenu *)self)->unk29C8 = NEW_PANEL_27064C(&self->letters, 1);
    Pane_SetRoot(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C8), 0);
    ((Node_27064C *)((VoiceSearchMenu *)self)->unk29C8)->setSize(439.0f, 145.0f);
    Pane_SetPosXY(((Node_27064C *)((VoiceSearchMenu *)self)->unk29C8), at.x, at.y);
    Screen_AddTitle(self, FILE_env_voice, 0x40006DF0);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005B04);
    self->title = NEW_TEXT_27064C((void *)Screen_GetLayer(self, 0xC), 0x20, lbl_1_rodata_14CE8);
    Pane_SetRoot(self->title, 0);
    Pane_SetPosXY(self->title, at.x, at.y);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005B0C);
    self->field = TextField_New((s32)Screen_GetLayer(self, 0xC), 0x14, 2);
    Pane_SetRoot(self->field, 0);
    Pane_SetPosXY(self->field, at.x, at.y);
    TextField_ShowCursor(self->field, 0);
    VoiceSearchMenu_BuildButtons((u8 *)self);
    VoiceSearchMenu_BuildKeys(self);
    VoiceSearchMenu_BuildList(self);
    VoiceSearchMenu_BuildQuestion(self);
    *(Node_27064C **)&((VoiceSearchMenu *)self)->stretchFrame = (Node_27064C *)StretchFrame_New((void *)Screen_GetLayer(self, 0xD), 0);
    Pane_SetRoot(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), 0);
    ((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame)->show(0);
    *(Text_27064C **)&((VoiceSearchMenu *)self)->unk2950 = NEW_TEXT_27064C((void *)Screen_GetLayer(self, 0xD), 0x10, lbl_1_rodata_14CE8);
    Pane_SetRoot(((Text_27064C *)((VoiceSearchMenu *)self)->unk2950), 0);
    ((Text_27064C *)((VoiceSearchMenu *)self)->unk2950)->show(0);
    {
        u16 bar[] = { 0x6011, 0xFFFF };
        ((Text_27064C *)((VoiceSearchMenu *)self)->unk2950)->setText(bar);
    }
    VoiceSearchMenu_BuildNotFoundMessage((u8 *)self);
    ListCursor_InitLine(self->blink, 2, 1, 0);
}
#pragma ppc_iro_level reset
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

#pragma cplusplus on

/* Shows the recorded name the player has now. */
extern "C" void VoiceSearchMenu_DrawCurrentName(void *p0) {
    u8 *arg0 = (u8 *)p0;
    void *p = Voice_GetNameText(*((VoiceSearchMenu *)arg0)->unk2940);
    if (p != 0) {
        ((VObj2777 *)((VoiceSearchMenu *)arg0)->unk2BE0)->vf10(1);
        ((VObj270154b *)((VoiceSearchMenu *)arg0)->unk2BE0)->vf40(p);
    } else {
        ((VObj2777 *)((VoiceSearchMenu *)arg0)->unk2BE0)->vf10(0);
    }
    ((VObj2777 *)(((VoiceSearchMenu *)arg0)->obj3520))->vf10(0);
}
struct Line270F6C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void setText(const u16 *text);
};
struct List270F6C {
    u8 pad0[0x2948];
    s32 ready;
    u8 pad294C[0x370C - 0x294C];
    s32 cursor;
    u8 pad3710[4];
    s32 count;
    Line270F6C *line[8];
};
#pragma cplusplus on
struct List270F6C;
extern "C" {
void VoiceSearchMenu_DrawList(List270F6C *);
void TextField_GetChars(void *);
}
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
/* shows what belongs to the present state and puts the cursor in its place */
extern "C" void VoiceSearchMenu_RefreshStep(void *screen) {
    Screen_27064C *self = (Screen_27064C *)screen;
    Pos_27064C at;
    Math_ClearVec4(&at);
    self->nothing.show(0);
    self->list.show(0);
    self->message.show(0);
    self->letters.show(0);
    switch (((VoiceSearchMenu *)self)->ready) {
    case 0: {
        self->nothing.show(1);
        self->keysNode.show(1);
        self->letters.show(1);
        Pos_27064C button;
        Pane_GetWorldPos((f32 *)&button, &self->buttons[ListCursor_GetIndex(self->blink)]);
        Math_CopyVec4_F118(&at, &button);
        StretchFrame_SetKind(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), 0);
        ((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame)->show(1);
        StretchFrame_SetSize(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), 71.0f, 51.0f);
        Pane_SetPosXY(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), -3.0f + at.x, -3.0f + at.y);
        break;
    }
    case 1: {
        self->list.show(1);
        VoiceSearchMenu_DrawList((List270F6C *)self);
        Layout_LoadPoint(&at, FILE_env_voice, 0x40005AFC);
        ((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame)->show(1);
        StretchFrame_SetSize(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), 300.0f, 36.0f);
        Pane_SetPosXY(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), -3.0f + at.x, -3.0f + at.y + (f32)(self->line * 30));
        s32 count = VoiceSearchMenu_CountMatches((u8 *)self);
        if (count > 7) {
            ScrollBar_SetCount(self->bar, count);
            ScrollBar_SetPosition(self->bar, self->first + 7, 1);
        } else {
            ScrollBar_SetCount(self->bar, 8);
            ScrollBar_SetPosition(self->bar, 0, 1);
        }
        break;
    }
    case 2:
        self->keysNode.show(1);
        self->nothing.show(1);
        self->letters.show(1);
        Layout_LoadPoint(&at, FILE_env_voice, s_keysOrigin_27064C);
        StretchFrame_SetKind(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), 1);
        ((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame)->show(1);
        StretchFrame_SetSize(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), 29.0f, 34.0f);
        Pane_SetPosXY(((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame), -3.0f + at.x + (f32)(self->column * 25), -3.0f + at.y + (f32)(self->row * 30));
        break;
    case 4:
        self->message.show(1);
        self->list.show(1);
        ((Node_27064C *)((VoiceSearchMenu *)self)->stretchFrame)->show(0);
        break;
    }
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005B0C);
    TextField_GetCursor((void *)self->field);
    u16 *name = ((u16 *(*)(int))TextField_GetChars)((s32)self->field);
    s32 width = 0;
    for (s32 i = 0; name[i] != 0xFFFF; i++) {
        if (i >= 0x13) break;
        width += Font_GetLetterWidth(0, name[i]);
    }
    ((Text_27064C *)((VoiceSearchMenu *)self)->unk2950)->show(1);
    Pane_SetPosXY(((Text_27064C *)((VoiceSearchMenu *)self)->unk2950), at.x + (f32)width, at.y);
}
#pragma opt_optimizecontrolflow reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */
extern "C" void VoiceSearchMenu_DrawList(List270F6C *self) {
    s32 cursor = ((VoiceSearchMenu *)self)->cursor;
    s32 first = (u16)VoiceSearchMenu_GetFirstMatch(self);
    s32 end = (u16)VoiceSearchMenu_GetLastMatch(self);
    for (s32 i = 0; i < 8; i++) {
        s32 item = first + cursor + i;
        if (((VoiceSearchMenu *)self)->ready != 0) {
            if (item <= end && ((VoiceSearchMenu *)self)->count > 0) {
                ((Line270F6C *)((VoiceSearchMenu *)self)->unk3718[i])->setText((const u16 *)Voice_GetGeneralNameText(item));
            } else {
                u16 blank[] = { 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF };
                ((Line270F6C *)((VoiceSearchMenu *)self)->unk3718[i])->setText(blank);
            }
        } else {
            u16 blank[] = { 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF };
            ((Line270F6C *)((VoiceSearchMenu *)self)->unk3718[i])->setText(blank);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset

extern "C" void VoiceSearchMenu_BuildButtons(u8 *arg0) {
    Pair2710D4 tbl = { 0x40027D8C, 0x40027DD4 };
    s32 i;
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(arg0 + 0x2C00 + i * 0x100, arg0 + 0x3420);
        Pane_SetRoot(arg0 + 0x2C00 + i * 0x100, 0);
        Picture_Load(arg0 + 0x2C00 + i * 0x100, FILE_env_voice, tbl.a[i]);
    }
    Screen_AttachNode(((VoiceSearchMenu *)arg0)->obj2E00, ((VoiceSearchMenu *)arg0)->obj3420);
    Pane_SetRoot(arg0 + 0x2E00, 0);
    Picture_Load(arg0 + 0x2E00, FILE_env_voice, 0x40027E1C);
}

#pragma cplusplus reset

#pragma cplusplus on
struct VObj2718 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
#pragma cplusplus on
extern "C" {
void fn_1_E3D60(void *, s32);
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* the keys: a frame for each letter and one text for each of the three rows */
extern "C" void VoiceSearchMenu_BuildKeys(Screen_27064C *self) {
    Pos_27064C at;
    s32 i;
    const u16 *row;
    s32 j;
    s32 k;
    Math_ClearVec4(&at);
    Layout_LoadPoint(&at, FILE_env_voice, s_keysOrigin_27064C);
    ((VoiceSearchMenu *)self)->unk29D0 = SurfBuilder_Create(0x40);
    for (i = 0; i < 3; i++) {
        row = s_rows_27064C[i];
        for (j = 0; j < 10; j++) {
            if (row[j] == 0xFFFF) break;
            if (row[j] == 0x70) continue;
            f32 x = at.x + (f32)(j * 25);
            f32 y = at.y + (f32)(i * 30);
            SurfBuilder_AddGroupAt(((VoiceSearchMenu *)self)->unk29D0, FILE_env_voice, 0x40006728, (s16)x, (s16)y);
        }
    }
    Screen_AttachNode(&self->keysNode, &self->letters);
    Pane_SetRoot(&self->keysNode, 0);
    Picture_SetData(&self->keysNode, SurfBuilder_Build(((VoiceSearchMenu *)self)->unk29D0, 1));
    for (k = 0; k < 3; k++) {
        self->rowText[k] = NEW_TEXT_27064C(&self->letters, 0x80, 10);
        Pane_SetRoot(self->rowText[k], 0);
        Label_SetFont(self->rowText[k], 2);
        fn_1_E3D60(self->rowText[k], 0x17);
        Text_SetLetterSpacing(self->rowText[k], 2);
        Pane_SetPosXY(self->rowText[k], at.x, at.y + (f32)(k * 30));
        self->rowText[k]->setText(s_rows_27064C[k]);
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *NumberText_Create(void *, s32, s32);
void NumberText_SetSpacing(void *, s32);
void NumberText_SetAlign(void *, s32);
void NumberText_SetValue(void *, s32, s32, s32);
void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
}
/* what an empty line shows until it is filled */
struct Sample_2713EC { u16 text[8]; };
__declspec(section ".rodata") static Sample_2713EC sample_2713EC = { { /* NO DATA */ 0xE9, 0xEA, 0, 0xDF, 0xDC, 0xEF, 0xDC, 0xFFFF } };
#pragma ppc_iro_level 1
#pragma legacy_struct_alignment on
/* the list of names: its panels, the eight lines and the bar at the side */
extern "C" void VoiceSearchMenu_BuildList(Screen_27064C *self) {
    Pos_27064C textAt;
    Pos_27064C lineAt;
    Pos_27064C at;
    s32 i;
    Math_ClearVec4(&textAt);
    Math_ClearVec4(&lineAt);
    Math_ClearVec4(&at);
    Screen_AttachNode(&self->list, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&self->list, 0);
    Screen_AttachNode(&self->listTop, &self->list);
    Pane_SetRoot(&self->listTop, 0);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005ADC);
    self->listPanel = NEW_PANEL_27064C(&self->list, 0);
    Pane_SetRoot(self->listPanel, 0);
    self->listPanel->setSize(145.0f, 128.0f);
    Pane_SetPosXY(self->listPanel, at.x, at.y);
    at.x = 29.0f;
    at.y = 279.0f;
    self->headPanel = NEW_PANEL_27064C(&self->list, 1);
    Pane_SetRoot(self->headPanel, 0);
    self->headPanel->setSize(115.0f, 40.0f);
    Pane_SetPosXY(self->headPanel, at.x, at.y);
    Screen_AttachNode(&self->listNode, &self->list);
    Pane_SetRoot(&self->listNode, 0);
    Screen_AttachNode(&self->listIcon, &self->list);
    Pane_SetRoot(&self->listIcon, 0);
    Picture_Load(&self->listIcon, FILE_env_voice, 0x40027C68);
    self->number = NumberText_Create(&self->list, 0, 0x10);
    NumberText_SetSpacing(self->number, 3);
    Pane_SetRoot(self->number, 0);
    NumberText_SetAlign(self->number, 1);
    NumberText_SetValue(self->number, 100, 3, 0);
    Pane_SetPosXY(self->number, 122.0f, 309.0f);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005AD4);
    self->countPanel = NEW_PANEL_27064C(&self->list, 0);
    Pane_SetRoot(self->countPanel, 0);
    self->countPanel->setSize(337.0f, 260.0f);
    Pane_SetPosXY(self->countPanel, at.x, at.y);
    Layout_LoadPoint(&at, FILE_env_voice, 0x40005AE4);
    self->footPanel = NEW_PANEL_27064C(&self->list, 1);
    Pane_SetRoot(self->footPanel, 0);
    self->footPanel->setSize(325.0f, 248.0f);
    Pane_SetPosXY(self->footPanel, at.x, at.y);
    self->linesImage = SurfBuilder_Create(0x40);
    Layout_LoadPoint(&textAt, FILE_env_voice, 0x40005B10);
    Layout_LoadPoint(&lineAt, FILE_env_voice, 0x40005AFC);
    for (s32 j = 0; j < 8; j++) {
        f32 y = lineAt.y + (f32)(j * 30);
        SurfBuilder_AddGroupAt(self->linesImage, FILE_env_voice, 0x4000682C, (s16)lineAt.x, (s16)y);
    }
    Screen_AttachNode(&self->linesNode, &self->list);
    Pane_SetRoot(&self->linesNode, 0);
    Picture_SetData(&self->linesNode, SurfBuilder_Build(self->linesImage, 1));
    Layout_LoadPoint(&textAt, FILE_env_voice, 0x40005B10);
    for (i = 0; i < 8; i++) {
        self->lines[i] = NEW_TEXT_27064C(&self->list, 0x80, lbl_1_rodata_14CE8);
        Pane_SetRoot(self->lines[i], 0);
        Pane_SetPosXY(self->lines[i], textAt.x, textAt.y + (f32)(i * 30));
        Sample_2713EC sample = sample_2713EC;
        self->lines[i]->setText(sample.text);
    }
    Pos_27064C top;
    Pos_27064C bottom;
    Math_ClearVec4(&top);
    Math_ClearVec4(&bottom);
    top.x = 161.0f;
    top.y = 170.0f;
    Layout_LoadPoint(&top, FILE_env_voice, 0x40005AF0);
    Layout_LoadPoint(&bottom, FILE_env_voice, 0x40005AF8);
    self->bar = ScrollBar_Add(self, &self->list, 0, 8, 7, (s32)(bottom.y - top.y), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(self->bar), 0);
    ScrollBar_SetPos(self->bar, top.x, top.y);
}
#pragma legacy_struct_alignment reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

extern "C" void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern "C" void VoiceSearchMenu_BuildQuestion(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Screen_AttachNode(((VoiceSearchMenu *)arg0)->obj3740, (void *)Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(((VoiceSearchMenu *)arg0)->obj3740, 0);
    ((VObj2777 *)(((VoiceSearchMenu *)arg0)->obj3740))->vf10(0);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AE0);
    ((VoiceSearchMenu *)arg0)->unk3414 = Screen_CreatePanel(((VoiceSearchMenu *)arg0)->obj3740, 0);
    Pane_SetRoot(((VoiceSearchMenu *)arg0)->unk3414, 0);
    ((VObj2718 *)((VoiceSearchMenu *)arg0)->unk3414)->vf3C(337.0f, 170.0f);
    Pane_SetPosXY(((VoiceSearchMenu *)arg0)->unk3414, pos[0], pos[1]);
    Layout_LoadPoint(pos, FILE_env_voice, 0x40005AE8);
    ((VoiceSearchMenu *)arg0)->yesNoWindow = YesNoWindow_Add(((VoiceSearchMenu *)arg0)->obj3740, 0, 1, 0, 0);
    fn_1_4C488(((VoiceSearchMenu *)arg0)->yesNoWindow, 0);
    YesNoWindow_SetPictureFromFile(((VoiceSearchMenu *)arg0)->yesNoWindow, FILE_env_voice, 0x40027CD4, 1, 0x19);
    YesNoWindow_SetBoxSize(((VoiceSearchMenu *)arg0)->yesNoWindow, 0x145, 0x9E);
    Screen_SetNodePos(((VoiceSearchMenu *)arg0)->yesNoWindow, 162.5f + pos[0], 79.0f + pos[1]);
    YesNoWindow_SetKeepsOpen(((u8 *)((VoiceSearchMenu *)arg0)->yesNoWindow), (u8)1);
    ((VObj2777 *)(((VoiceSearchMenu *)arg0)->yesNoWindow))->vf10(0);
}

#pragma cplusplus reset

void* VoiceSearchMenu_GetCursorIndex();

void YesNoWindow_SetPictureFromFile(void *arg0, s32 file, s32 offset, s32 arg3, s32 arg4) {
    YesNoWindow_SetPicture(arg0, Picture_ResolveData(file, offset), arg3, arg4);
}

void YesNoWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2) {
    MessageWindow_SetBoxSize(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" void MessageWindow_SetBoxSize(void *arg0, s32 arg1, s32 arg2) {
    Cls25ED *o = (Cls25ED *)((MessageWindow *)arg0)->unkE8;
    o->vf3C((f32)arg1, (f32)arg2);
}
#pragma cplusplus reset
void MessageWindow_SetKeepsOpen(u8 *arg0, u8 arg1);
void YesNoWindow_SetKeepsOpen(u8 *arg0, u8 arg1) { MessageWindow_SetKeepsOpen(arg0, arg1); }
void MessageWindow_SetKeepsOpen(u8 *arg0, u8 arg1) {
    ((MessageWindow *)arg0)->keepsOpen = arg1;
}

void VoiceSearchMenu_BuildNotFoundMessage(u8 *arg0) {
    s32 half = Layout_GetWidth() / 2;
    void *p = MessageWindow_New((void *)Screen_GetLayer(arg0, 0xD), 1, 5);
    ((VoiceSearchMenu *)arg0)->messageWindow = p;
    Pane_SetRoot(p, 0);
    Pane_SetPosXY(((VoiceSearchMenu *)arg0)->messageWindow, (f32)half, 240.0f);
    MessageWindow_SetText(((VoiceSearchMenu *)arg0)->messageWindow, VoiceMenu_GetHelpText(9), 1);
}

s32 VoiceSearchMenu_MoveKeyCursor(u8 *arg0, s32 arg1, s32 arg2) {
    ((VoiceSearchMenu *)arg0)->unk2BF0 += arg1;
    ((VoiceSearchMenu *)arg0)->unk2BF4 += arg2;
    if (((VoiceSearchMenu *)arg0)->unk2BF4 < 0) {
        ((VoiceSearchMenu *)arg0)->unk2BF4 = 0;
        return 1;
    } else if (((VoiceSearchMenu *)arg0)->unk2BF4 > 2) {
        ((VoiceSearchMenu *)arg0)->unk2BF4 = 2;
        return 1;
    }
    if (((VoiceSearchMenu *)arg0)->unk2BF0 < 0) {
        ((VoiceSearchMenu *)arg0)->unk2BF0 = 9;
    } else if (((VoiceSearchMenu *)arg0)->unk2BF0 > 9) {
        ((VoiceSearchMenu *)arg0)->unk2BF0 = 0;
    }
    if (VoiceSearchMenu_GetKeyAt(arg0, ((VoiceSearchMenu *)arg0)->unk2BF0, ((VoiceSearchMenu *)arg0)->unk2BF4) == 0x70) {
        return VoiceSearchMenu_MoveKeyCursor(arg0, arg1, arg2);
    }
    return 0;
}

u16 VoiceSearchMenu_GetKeyAt(void *, int, int);
#pragma dont_inline on
u16 VoiceSearchMenu_GetCursorKeyLetter(VoiceSearchMenu *self) {
    return VoiceSearchMenu_GetKeyAt(self, self->unk2BF0, self->unk2BF4);
}
#pragma dont_inline reset

extern u16 s_typed_27064C[];
u16 VoiceSearchMenu_GetKeyAt(void *arg0, int arg1, int arg2);
u16 VoiceSearchMenu_GetCursorKeyLetter(VoiceSearchMenu *);
void TextField_TypeChar(int);
void TextField_GetChars(void *);
int Text_GetEndLength(void);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
u16 VoiceSearchMenu_GetKeyAt(void *arg0, int arg1, int arg2) {
    return s_rows_27064C[arg2][arg1];
}

void VoiceSearchMenu_TypeKey(void *arg0) {
    VoiceSearchMenu *self = (VoiceSearchMenu *)arg0;
    s_typed_27064C[0] = VoiceSearchMenu_GetCursorKeyLetter(self) & 0x1FFF;
    s_typed_27064C[1] = 0xFFFF;
    TextField_TypeChar(self->unk2BF8);
    VoiceSearchMenu_RefreshStep(self);
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    self->unk2944 = 0;
}

void VoiceSearchMenu_EraseLetter(void *arg0) {
    int n = TextField_GetCursor((void *)(((VoiceSearchMenu *)arg0)->unk2BF8));
    if (n > 0) {
        TextField_GetChars((void *)(((VoiceSearchMenu *)arg0)->unk2BF8));
        if (Text_GetEndLength() == 0x14) {
            TextField_EraseAt((void *)(((VoiceSearchMenu *)arg0)->unk2BF8), n);
        } else {
            TextField_EraseAt((void *)(((VoiceSearchMenu *)arg0)->unk2BF8), n);
            TextField_CursorLeft((void *)(((VoiceSearchMenu *)arg0)->unk2BF8));
        }
        VoiceSearchMenu_RefreshStep(arg0);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
    ((VoiceSearchMenu *)arg0)->unk2944 = 0;
}

int VoiceSearchMenu_IsFieldEmpty(void *__restrict arg0) {
    return !TextField_GetCursor((void *)(((VoiceSearchMenu *)arg0)->unk2BF8));
}
#pragma use_lmw_stmw on
#pragma function_align 4
/* Looks for the typed name among the recorded ones; tells whether it is there. */
s32 VoiceSearchMenu_FindTypedName(u8 *arg0, s32 *out) {
    VoiceSearchMenu *self = (VoiceSearchMenu *)arg0;
    s32 found = 0;
    u32 exact = 0;
    s32 first = 0;
    u16 *name = ((u16 *(*)(s32))TextField_GetChars)(self->unk2BF8);
    s32 len = Text_GetEndLength();
    s32 n = Voice_CountGeneralNames();
    u16 head = name[0];
    u16 cnt;
    s32 j;
    s32 i;
    u16 *p;
    j = 0;
    cnt = 0;
    for (i = 0; i < n; i++) {
        if (head == *(u16 *)Voice_GetGeneralNameText(i)) {
            j = i;
            for (; i < n; i++) {
                if (head != *(u16 *)Voice_GetGeneralNameText(i)) {
                    n = i;
                    break;
                }
            }
            break;
        }
    }
    for (; j < n; j++) {
        p = (u16 *)Voice_GetGeneralNameText(j);
        if (len <= Text_GetEndLength()) {
            s32 ok = 1;
            s32 k;
            for (k = 0; k < len; k++) {
                if (name[k] != p[k]) {
                    ok = 0;
                    break;
                }
            }
            if (ok) {
                if (len == ((int (*)(u16 *))Text_GetEndLength)(p)) exact = 1;
                if (exact == 1) found = 1;
                if (cnt == 0) first = j;
                cnt++;
            }
        }
    }
    if (found && out != 0) {
        self->unk2944 = first;
        *out = Voice_GetGeneralNameKey((void *)first);
    }
    if (cnt > 1) found = 0;
    self->count = cnt;
    return found;
}
#pragma use_lmw_stmw reset
#pragma function_align reset
/* Finds the first recorded name that starts like the typed text. */
u16 VoiceSearchMenu_GetFirstMatch(void *__restrict arg0) {
    u16 *s = ((u16 *(*)(int))TextField_GetChars)(((VoiceSearchMenu *)arg0)->unk2BF8);
    s32 len = Text_GetEndLength();
    s32 n = Voice_CountGeneralNames();
    u16 key = s[0];
    s32 i;
    s32 start = 0;
    for (i = 0; i < n; i++) {
        if (key == *(u16 *)Voice_GetGeneralNameText(i)) {
            start = i;
            for (; i < n; i++) {
                if (key != *(u16 *)Voice_GetGeneralNameText(i)) {
                    n = i;
                    break;
                }
            }
            break;
        }
    }
    for (; start < n; start++) {
        u16 *p = Voice_GetGeneralNameText(start);
        if (len <= Text_GetEndLength()) {
            u16 *a = s;
            s32 same = 1;
            s32 k;
            for (k = 0; k < len; k++) {
                if (a[k] != p[k]) {
                    same = 0;
                    break;
                }
            }
            if (same) {
                return (u16)start;
            }
        }
    }
    return 0;
}

#pragma optimize_for_size on
/* Finds the last recorded name that starts like the typed text. */
u16 VoiceSearchMenu_GetLastMatch(void *__restrict arg0) {
    s32 count;
    u16 result = 0;
    u16 *list = ((u16 *(*)(s32))TextField_GetChars)(((VoiceSearchMenu *)arg0)->unk2BF8);
    s32 n;
    u16 key;
    s32 i;
    s32 start;
    u16 *entry;
    u16 *p;
    s32 same;
    s32 k;
    count = ((s32 (*)(u16 *))Text_GetEndLength)(list);
    n = Voice_CountGeneralNames();
    key = *list;
    start = 0;
    for (i = 0; i < n; i++) {
        if (key == *(u16 *)Voice_GetGeneralNameText(i)) {
            start = i;
            for (; i < n; i++) {
                if (key != *(u16 *)Voice_GetGeneralNameText(i)) {
                    n = i;
                    break;
                }
            }
            break;
        }
    }
    for (; start < n; start++) {
        entry = Voice_GetGeneralNameText(start);
        if (count <= ((s32 (*)(u16 *))Text_GetEndLength)(entry)) {
            p = list;
            same = 1;
            for (k = 0; k < count; k++) {
                if (*p != *entry) {
                    same = 0;
                    break;
                }
                entry++;
                p++;
            }
            if (same != 0) {
                result = start;
            }
        }
    }
    return result;
}
#pragma optimize_for_size reset
void VoiceSearchMenu_FindFirstMatch(void *arg0) {
    TextField_GetChars((void *)(((VoiceSearchMenu *)arg0)->unk2BF8));
    VoiceSearchMenu_GetFirstMatch(arg0);
}

s32 VoiceSearchMenu_HasMatches(VoiceSearchMenu *self) {
    VoiceSearchMenu_FindFirstMatch((u8 *)self);
    return self->count > 0;
}

/* Puts the list of recorded names back at its start after a new search. */
void VoiceSearchMenu_ResetList(VoiceSearchMenu *self) {
    VoiceSearchMenu_FindFirstMatch((u8 *)self);
    if (Voice_CountPlayerNames() > 8) {
        self->cursor = 0;
        self->unk3708 = 0;
    } else {
        self->cursor = Voice_CountPlayerNames() - 8;
        self->unk3708 = 8 - Voice_CountPlayerNames();
    }
    VoiceSearchMenu_RefreshStep((u8 *)self);
}

void VoiceSearchMenu_GoToNextScene(void) {
}

const s32 lbl_1_rodata_21FC0[2] = { 240, 0 };
u16 s_typed_27064C[2] = { 0x197, 0xFFFF };
void *lbl_1_data_65A08[55] = {
    0, 0, (void *)VoiceSearchMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)VoiceSearchMenu_Release, (void *)VoiceSearchMenu_Init, (void *)Screen_AreFilesReady, (void *)VoiceSearchMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)VoiceSearchMenu_Build, (void *)Screen_UpdateEnter,
    (void *)VoiceSearchMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)VoiceSearchMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)VoiceSearchMenu_StartLeave, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)VoiceSearchMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)VoiceSearchMenu_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts
};
void *lbl_1_data_65AE4[3] = { 0, 0, (void *)VoicePreview_Destroy };
