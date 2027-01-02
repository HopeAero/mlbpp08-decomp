/* SeasonSystemMenu. Code from 0x6628F8 to 0x6637D0 of ovl_main. */
#include "common.h"
#include "game/season/menu/office_menu_data.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_items_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/message_queue.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/player_move_list.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/picture_group.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/ui/batter_grade_row.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/season/season_save.h"

/* Season System Menu: 0x2C40 bytes. */
typedef struct SeasonSystemMenu {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x2B94];
    /* 2B98 */ u8 obj2B98[0xC];
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ u8 obj2BA8[0x6C];
    /* 2C14 */ void *unk2C14;
    /* 2C18 */ s32 unk2C18;
    /* 2C1C */ void *unk2C1C;
    /* 2C20 */ u8 pad2C20[0x8];
    /* 2C28 */ void *seasonSaveCard2C28;
    /* 2C2C */ void *seasonSaveCard2C2C;
    /* 2C30 */ void *seasonSaveCard2C30;
    /* 2C34 */ s32 unk2C34;
    u8 pad2C38[0x8];
} SeasonSystemMenu;

/* SeasonSetupMenu_RefreshSetupCursor's message ids (.data+0x15B7B8); first in .data so they are reached from its base. */

/* Declared further down the file; the options screen builder (SeasonOptionsMenu_BuildParts) calls them first. */
#define VCALL670C34(o, off) ((*(int (**)(void *))(*(u8 **)(o) + (off)))(o))
#pragma cplusplus on
extern "C" void Screen_Update(void *);
#pragma cplusplus reset

extern void *ListCursor_Create(void *);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_SetIndex(void *, s32);
extern void Screen_SetState(void *, int);
extern void *Picture_AddFromFile(void *, s32, s32, s32);
void *ListCursor_Destroy(void *, s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern void SeasonSystemMenu_InstallStepMethod(void *, void *);
extern void Pane_SetPos(void *, void *);
extern void *Text_GetSeasonText(s32, s32);
extern void SeasonScreen_Init(void *);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset
extern void SeasonScreen_Build(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, int, int);

#pragma cplusplus on
typedef void (Obj6813::*Obj6813Fn)();
#pragma cplusplus reset

void CursorFrame_SetStill(void *, s32);
s32 ListCursor_GetIndex(void *);
extern void TalkLog_SetEnabled(void *, s32);
extern void Screen_SetState(void *, int);
void SeasonScreen_RequestCommonFiles(void *);
void SeasonScreen_Build(void *);
extern s32 YesNoWindow_Add(void *, s32, s32, s32, s32);

void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
extern void *memset(void *, int, unsigned long);
void fn_1_17308(void *);

#define N_COLOR(n) (*(s32 *)((n) + 0x148))
#define N_PAR(n) (*(u8 **)((n) + 0x14C))
#define N_L(n) (*(u8 **)((n) + 0x150))
#define N_R(n) (*(u8 **)((n) + 0x154))

extern void Screen_Update(void *);
s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Build(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
extern "C" s32 Rect_GetHeight(void *);

#pragma cplusplus reset

extern void* SeasonSystemMenu_Destroy(void*, int);

#pragma cplusplus on
typedef void (Obj64A8B8::*Obj64A8B8Fn)();

#pragma cplusplus reset

void ListCursor_InitLine(void *, int, int, int);

s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 Input_IsDeletePressed(s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

extern void YesNoWindow_Open(void *, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void SeasonScreen_Build(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma push
#pragma dont_inline on

void YesNoWindow_SetText(void *, void *, s32, s32, s32);
void SeasonLayout_GetPicturePosition(void *, s32, s32);
void Pane_SetPos(void *, void *);
void SeasonLayout_GetIntegerBounds(void *, s32, s32, s32);
s32 Rect_GetWidth(void *);
s32 Rect_GetHeight(void *);

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);

#pragma cplusplus reset

#pragma cplusplus on
struct V653128 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);

#pragma cplusplus reset

#pragma cplusplus reset

extern unsigned int Node_IsVisible(void *);
extern s32 Input_IsAcceptPressed(s32);

#pragma push
#pragma use_lmw_stmw on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

s32 Screen_GetLayer(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

void *ListCursor_Destroy(void *, s32);
void *ListCursor_Create(void *);
void SeasonScreen_Build(void *);
void Screen_AddTitleAt(void *, f32, f32, int, int);
void ListCursor_InitLine(void *, int, int, int);
void SeasonSaveReader_Create(void *, int, int);
extern s32 SeasonSaveReader_IsSlotUsable(void *, s32);
extern void *SeasonSaveReader_GetLastSlot(void *);
extern void SeasonSaveCard_Show(void *, void *, s32);
extern void *memset(void *, int, unsigned long);
#pragma dont_inline on

#pragma dont_inline reset

void SeasonScreen_RequestCommonFiles(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void SeasonSaveCard_Show(void *, void *, s32);

#pragma dont_inline on
#pragma dont_inline reset

extern "C" f32 Math_GetRectHeight(const Rect655F5C &);
extern "C" f32 Math_GetRectWidth(const Rect655F5C &);
extern "C" void CursorFrame_SetSize(void *, f32, f32);

#pragma cplusplus reset
#pragma cplusplus on
struct V656008 { s32 a[4]; } __attribute__((aligned(16)));

#pragma cplusplus reset

void Screen_GoToNextScene(void *);

#pragma dont_inline on

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsDeletePressed(s32);
extern s32 Input_IsMinusPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);
extern void Screen_SetState(void *, int);
__declspec(weak) void (OfficeMenu_HandleOfficeInput)(u8 *p) {
    extern int OfficeActions_MoveActionUp(void *);
    extern int OfficeActions_MoveActionDown(void *);
    extern int OfficeActions_MoveActionLeft(void *);
    extern int OfficeActions_OpenActionSubmenu(void *);
    extern int OfficeActions_CloseActionSubmenu(void *);
    extern int OfficeActions_ChooseAction(void *);
    extern int OfficeActions_SaveAdvanceChoices(void *);
    if (Input_IsMinusPressed(0) != 0) {
        OfficeMenu_ChangePanel(p);
    } else if (Node_IsVisible(OfficeActions_GetRootNode(((u8 *)((OfficeMenu *)p)->unk2BC8))) != 0 && ((s32 (*)(u8 *))OfficeActions_IsSubmenuMoving)(((u8 *)((OfficeMenu *)p)->unk2BC8)) == 0) {
        if (Input_IsUpPressed(0) != 0) {
            OfficeActions_MoveActionUp(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsDownPressed(0) != 0) {
            OfficeActions_MoveActionDown(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsRightPressed(0) != 0) {
            OfficeActions_OpenActionSubmenu(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsLeftPressed(0) != 0) {
            OfficeActions_MoveActionLeft(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsCancelPressed(0) != 0) {
            OfficeActions_CloseActionSubmenu(((OfficeMenu *)p)->unk2BC8);
        } else if (Input_IsDeletePressed(0) != 0) {
            if (OfficeActions_SaveAdvanceChoices(((OfficeMenu *)p)->unk2BC8) != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                ((OfficeMenu *)p)->unk2BB0 = 0xEF;
                Screen_SetState(p, 7);
            }
        } else if (Input_IsAcceptPressed(0) != 0) {
            s32 r = OfficeActions_ChooseAction(((OfficeMenu *)p)->unk2BC8);
            if (r != 0) {
                if (TalkLog_Get() != 0) {
                    TalkLog_SetEnabled(TalkLog_Get(), 0);
                }
                ((OfficeMenu *)p)->unk2BB0 = r;
                if (r == 5) {
                    YesNoWindow_SetText(((void *)((OfficeMenu *)p)->unk2BDC), Text_GetSeasonText(0x13, 0), 1, 1, 0x19);
                    YesNoWindow_Open(((void *)((OfficeMenu *)p)->unk2BDC), 1, 1);
                    OfficeMenu_SetStep(p, 6);
                } else {
                    Screen_SetState(p, 7);
                }
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsHelpPressed() != 0) {
            if (TalkLog_Get() != 0) {
                TalkLog_SetEnabled(TalkLog_Get(), 0);
            }
            SeasonScreen_OpenHelpOverlay(p);
        }
    }
    OfficeMenu_UpdateHelp(p);
}

#pragma dont_inline reset

extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

extern s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset
#pragma cplusplus on
struct V657890 { f32 a, b, c, d; } __attribute__((aligned(16)));
extern "C" s32 Screen_GetLayer(void *, s32);

#pragma cplusplus reset

extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsHelpPressed(void);
extern void SeasonScreen_OpenHelpOverlay(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" void Screen_SetState(void *, int);

#pragma cplusplus reset

#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
struct S6595D0 { u8 b[16]; } __attribute__((aligned(16)));

#pragma cplusplus reset

extern void fn_1_14340(void);

extern void fn_1_14330(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

void Screen_Update(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed(void);
extern "C" void SeasonScreen_OpenHelpOverlay(void *);
#pragma dont_inline on

#pragma dont_inline reset
#undef p
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 1
#pragma global_optimizer off
struct V65D0CC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

extern void Screen_WaitFiles(void *);

#pragma cplusplus on
typedef void (Obj65FC00::*Obj65FC00Fn)();

#pragma cplusplus reset

#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset
#pragma inline_depth(smart)

#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Screen_SetState(void *, int);

#pragma cplusplus on
static inline void v08661980(V661980 *self, s32 a) { self->v08(a, 0); }
#pragma cplusplus reset
#define G(n) v08661980(SeasonMessage_GetQueue(), n)

#undef G

#pragma dont_inline on

#pragma cplusplus on
struct Buf6621EC { u8 b[16]; } __attribute__((aligned(16)));
#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0
struct V662370 { s32 a[4]; } __attribute__((aligned(16)));
struct F662370 { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

void *SeasonSystemMenu_Create(void *arg0);
const s32 lbl_1_rodata_40680[5] = { FILE_season_saveload, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_season_team_name, 0 };
static const s32 sOptionPictures[3] = { 0x40000058, 0x4000005C, 0x40000060 };
/* Opens the Season system choices. */
void *SeasonSystemMenu_New(void *arg0) {
    void *p = Memory_New(0x2C40);
    if (p != 0) {
        p = SeasonSystemMenu_Create(p);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

extern void *lbl_1_data_15AAB0[];
/* Prepares the Season system choices. */
void *SeasonSystemMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    ((SeasonSystemMenu *)arg0)->vtable = ((u8 *)lbl_1_data_15AAB0);
    *(int *)((u8 *)&((SeasonSystemMenu *)arg0)->unk2BA4) = -1;
    ListCursor_Create(((SeasonSystemMenu *)arg0)->obj2BA8);
    *(int *)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C14) = 0;
    *(int *)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18) = 0;
    *(int *)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C34) = 0;
    memset((u8 *)&((SeasonSystemMenu *)arg0)->seasonSaveCard2C28, 0, 0xC);
    memset((u8 *)&((SeasonSystemMenu *)arg0)->unk2C1C, 0, 0xC);
    return arg0;
}

/* Cleans up the Season system choices screen. */
void *SeasonSystemMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy(((SeasonSystemMenu *)arg0)->obj2BA8, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Clears the controls from the Season system choices. */
extern "C" void SeasonSystemMenu_Release(u8 *arg0) {
    s32 i;
    VObj6555C0 *p;
    fn_1_E4D1C(arg0);
    p = ((VObj6555C0 *)((SeasonSystemMenu *)arg0)->unk2C14);
    if (p != 0) {
        delete p;
        ((SeasonSystemMenu *)arg0)->unk2C14 = 0;
    }
    p = *(VObj6555C0 **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18) = 0;
    }
    p = *(VObj6555C0 **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C34);
    if (p != 0) {
        delete p;
        *(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C34) = 0;
    }
    for (i = 0; i < 3; i++) {
        p = ((VObj6555C0 *)((SeasonSystemMenu *)arg0)->seasonSaveCard2C28);
        if (p != 0) {
            delete p;
            ((SeasonSystemMenu *)arg0)->seasonSaveCard2C28 = 0;
        }
        p = ((VObj6555C0 *)((SeasonSystemMenu *)arg0)->unk2C1C);
        if (p != 0) {
            delete p;
            ((SeasonSystemMenu *)arg0)->unk2C1C = 0;
        }
        arg0 += 4;
    }
    ((void (*)(void))SeasonSaveReader_Forget)();
}
#pragma cplusplus reset

void SeasonSystemMenu_BuildSystemOptions(void *);
void SeasonSystemMenu_RefreshSystemCursor(void *, int);
void SeasonSystemMenu_SetStep(void *, int);
extern f32 lbl_1_data_15AAA8[];
extern int lbl_1_data_15AAA0;
/* Starts the entrance to the Season system choices. */
void SeasonSystemMenu_StartEnter(void *arg0) {
    fn_1_14348(arg0);
    (*(struct VObj64B **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18))->vf10(0);
}

/* Refreshes the Season system choices. */
void SeasonSystemMenu_Refresh(void *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(struct VObj64B **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18))->vf10(1);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

/* Starts leaving the Season system choices. */
void SeasonSystemMenu_StartLeave(void *arg0) {
    fn_1_17308(arg0);
    (*(struct VObj64B **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18))->vf10(0);
}

extern const s32 lbl_1_rodata_40680[];
/* Loads the resources for the Season system choices. */
void SeasonSystemMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_40680), 1);
    SeasonScreen_RequestCommonFiles(arg0);
}

/* Builds the Season system choices. */
void SeasonSystemMenu_Build(void *object) {
    f32 position[2] __attribute__((aligned(16)));
    int resource;
    SeasonScreen_Build(object);
    Math_ClearVec4(position);
    Layout_LoadPoint(position, FILE_season_saveload, (*(int *)lbl_1_data_15AAA8));
    resource = lbl_1_data_15AAA0;
    Screen_AddTitleAt(object, position[0], position[1], FILE_season_saveload, resource);
    ListCursor_InitLine(((SeasonSystemMenu *)object)->obj2BA8, 3, 0, 0);
    SeasonSystemMenu_BuildSystemOptions(object);
    SeasonSystemMenu_RefreshSystemCursor(object, 0);
    SeasonSaveReader_Create(object, 0, 1);
    SeasonSystemMenu_SetStep(object, 0);
}

#pragma cplusplus on
/* Updates the Season system choices. */
extern "C" void SeasonSystemMenu_Update(Ptmf655A20 *arg0) {
    Screen_Update(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Returns from the Season system choices. */
extern "C" int SeasonSystemMenu_GoBack(VObj652B *arg0) {
    arg0->vfC0(0xD4, 0);
    Screen_SetState(arg0, 7);
    return 1;
}

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
extern void SeasonSystemMenu_WaitSlotInfo(void *self);
extern void SeasonSystemMenu_HandleSlotList(u8 *arg0);
extern void SeasonSystemMenu_HandleMainMenuButton(u8 *arg0);
extern void SeasonSystemMenu_RefreshSystemChoices(SeasonSystemMenu *);
extern void SeasonSystemMenu_FinishMainMenuPrompt(u8 *arg0);
__declspec(section ".rodata") static void *lbl_1_rodata_406A0[15] = {
    0, (void *)-1, (void *)SeasonSystemMenu_WaitSlotInfo, 0, (void *)-1, (void *)SeasonSystemMenu_HandleSlotList, 0, (void *)-1,
    (void *)SeasonSystemMenu_HandleMainMenuButton, 0, (void *)-1, (void *)SeasonSystemMenu_RefreshSystemChoices, 0,
    (void *)-1, (void *)SeasonSystemMenu_FinishMainMenuPrompt
};
/* Selects the next Season system menu step. */
void SeasonSystemMenu_SetStep(void *arg0, int arg1) {
    struct TT56E710 tbl;
    struct T56E710 sel;
    ((SeasonSystemMenu *)arg0)->unk2BA4 = arg1;
    tbl = *(struct TT56E710 *)lbl_1_rodata_406A0;
    sel = tbl.t[arg1];
    SeasonSystemMenu_InstallStepMethod(arg0, &sel);
}

/* Installs the active Season system menu behavior. */
void SeasonSystemMenu_InstallStepMethod(void *__restrict arg0, void *__restrict arg1) {
    struct T555A84 *__restrict dst = (struct T555A84 *)(((SeasonSystemMenu *)arg0)->obj2B98);
    struct T555A84 *__restrict src = (struct T555A84 *)arg1;
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}

void SeasonSystemMenu_WaitSlotInfo(void *self) {
    u8 *arg0 = (u8 *)self;
    void *p;
    s32 v;
    s32 a;
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            CursorFrame_SetStill((void *)(((SeasonSystemMenu *)arg0)->unk2C18), 0);
            p = SeasonSaveReader_Get();
            if (SeasonSaveReader_HasSucceeded(p) != 0) {
                a = SeasonSaveReader_IsSlotUsable(p, 0);
                SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C28, (void *)SeasonSaveReader_GetSeasonSummary(p, 0), a);
                a = SeasonSaveReader_IsSlotUsable(p, 1);
                SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C2C, (void *)SeasonSaveReader_GetSeasonSummary(p, 1), a);
                a = SeasonSaveReader_IsSlotUsable(p, 2);
                SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C30, (void *)SeasonSaveReader_GetSeasonSummary(p, 2), a);
                v = (s32)SeasonSaveReader_GetLastSlot(p);
                if (v != -1) {
                    ListCursor_SetIndex(((SeasonSystemMenu *)arg0)->obj2BA8, v);
                }
                SeasonSystemMenu_RefreshSystemCursor(self, 0);
            }
            SeasonSystemMenu_SetStep(self, 1);
        }
    }
}

void SeasonSystemMenu_HandleSlotList(u8 *arg0) {
    s32 idx;
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C28, 0, 1);
        SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C2C, 0, 1);
        SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C30, 0, 1);
        CursorFrame_SetStill((void *)(((SeasonSystemMenu *)arg0)->unk2C18), 1);
        SeasonSystemMenu_SetStep(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(((SeasonSystemMenu *)arg0)->obj2BA8);
        SeasonSystemMenu_RefreshSystemCursor(arg0, ListCursor_DidWrap((u8 *)&((SeasonSystemMenu *)arg0)->vtable + OFFSET_OF(SeasonSystemMenu, obj2BA8)));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(((SeasonSystemMenu *)arg0)->obj2BA8);
        SeasonSystemMenu_RefreshSystemCursor(arg0, ListCursor_DidWrap((u8 *)&((SeasonSystemMenu *)arg0)->vtable + OFFSET_OF(SeasonSystemMenu, obj2BA8)));
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        idx = ListCursor_GetIndex(((SeasonSystemMenu *)arg0)->obj2BA8);
        SeasonSaveReader_StartSave(SeasonSaveReader_Get(), idx);
        CursorFrame_SetStill((void *)(((SeasonSystemMenu *)arg0)->unk2C18), 1);
        SeasonSystemMenu_SetStep(arg0, 3);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        SeasonSystemMenu_RefreshSystemCursor(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        SeasonSystemMenu_SetStep(arg0, 2);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}

#pragma cplusplus on
extern "C" void SeasonSystemMenu_HandleMainMenuButton(u8 *arg0) {
    if (SeasonSaveReader_MustReload(SeasonSaveReader_Get()) != 0) {
        SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C28, 0, 1);
        SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C2C, 0, 1);
        SeasonSaveCard_Show(((SeasonSystemMenu *)arg0)->seasonSaveCard2C30, 0, 1);
        CursorFrame_SetStill((void *)(((SeasonSystemMenu *)arg0)->unk2C18), 1);
        SeasonSystemMenu_SetStep(arg0, 0);
    } else if (Input_IsUpPressed(0)) {
        ListCursor_SetIndex(((SeasonSystemMenu *)arg0)->obj2BA8, 2);
        SeasonSystemMenu_RefreshSystemCursor(arg0, 0);
        SeasonSystemMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_SetIndex(((SeasonSystemMenu *)arg0)->obj2BA8, 0);
        SeasonSystemMenu_RefreshSystemCursor(arg0, 0);
        SeasonSystemMenu_SetStep(arg0, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsAcceptPressed(0)) {
        SeasonSystemMenu_SetStep(arg0, 4);
        CursorFrame_SetStill((void *)(((SeasonSystemMenu *)arg0)->unk2C18), 1);
        YesNoWindow_SetText(*(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C34), Text_GetSeasonText(0x14, 0), 1, 0, 0x19);
        YesNoWindow_Open(*(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C34), 1, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
    } else if (Input_IsCancelPressed(0)) {
        SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 0);
        ((VObj652B *)arg0)->vfBC();
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsHelpPressed()) {
        SeasonScreen_OpenHelpOverlay(arg0);
    }
}
#pragma cplusplus reset

extern void SeasonSaveCard_Show(void *, void *, s32);
/* Updates which Season system choices are available. */
void SeasonSystemMenu_RefreshSystemChoices(SeasonSystemMenu *self) {
    if (SeasonSaveReader_IsOpen() != 0) {
        if (SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
            if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
                s32 v = (s32)SeasonSaveReader_GetSeasonBlock(SeasonSaveReader_Get());
                SeasonSaveCard_Show(((void **)((u8 *)&((SeasonSystemMenu *)self)->seasonSaveCard2C28))[ListCursor_GetIndex(((SeasonSystemMenu *)self)->obj2BA8)], (void *)v, 1);
            } else if (SeasonSaveReader_WasRefused(SeasonSaveReader_Get()) == 0) {
                SeasonSaveCard_Show(self->seasonSaveCard2C28, 0, 1);
                SeasonSaveCard_Show(self->seasonSaveCard2C2C, 0, 1);
                SeasonSaveCard_Show(self->seasonSaveCard2C30, 0, 1);
            }
            CursorFrame_SetStill((void *)(self->unk2C18), 0);
            SeasonSystemMenu_SetStep((u8 *)self, 1);
        }
    }
}

#pragma cplusplus on
/* Returns to the main menu if the player confirms. */
extern "C" void SeasonSystemMenu_FinishMainMenuPrompt(u8 *arg0) {
    if (YesNoWindow_IsWaiting((void *)(((SeasonSystemMenu *)arg0)->unk2C34)) == 0) {
        if (YesNoWindow_ReadAnswer((void *)(((SeasonSystemMenu *)arg0)->unk2C34)) != 0) {
            ((Obj64996C *)arg0)->vC0(5, 0);
            Screen_SetState(arg0, 7);
        } else {
            ((Obj64996C *)arg0)->e5();
        }
    }
}

extern int lbl_1_data_15AAA4;
/* Fits the selection frame to the highlighted system option. */
extern "C" void SeasonSystemMenu_RefreshSystemCursor(void *self, int arg1) {
    u8 *p;
    u8 *arg0 = (u8 *)self;
    if (arg1 != 0) {
        CursorFrame_FitPictureFromFile(*(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18), FILE_season_saveload, lbl_1_data_15AAA4, 1);
        Pane_SetPos(*(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18), ((void *(*)(void *))Pane_GetPos)(((SeasonSystemMenu *)arg0)->unk2C14));
        SeasonSystemMenu_SetStep(arg0, 2);
    } else {
        p = (u8 *)&((SeasonSystemMenu *)arg0)->vtable + ListCursor_GetIndex(((SeasonSystemMenu *)arg0)->obj2BA8) * 4;
        CursorFrame_SetSize(*(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18), Math_GetRectWidth((*(VObj655F5C **)(p + 0x2C1C))->vf38()), Math_GetRectHeight((*(VObj655F5C **)(p + 0x2C1C))->vf38()));
        Pane_SetPos(*(void **)((u8 *)&((SeasonSystemMenu *)arg0)->unk2C18), ((void *(*)(void *))Pane_GetPos)(*(void **)(p + 0x2C1C)));
    }
}

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus on
struct V6635A8 { s32 a[4]; } __attribute__((aligned(16)));
struct O6635A8 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(f32); virtual void v44(f32); };
struct S6635A8 { u8 pad[0x2C14]; void *m2C14; void *m2C18; O6635A8 *m2C1C[3]; O6635A8 *m2C28[3]; s32 m2C34; };
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void SeasonScreen_UpdateHelpOverlay(void *);
extern "C" void *fn_1_10CA0(void *);
extern "C" void fn_1_1431C(void);
extern "C" s32 fn_1_14320(void *);
extern "C" s32 fn_1_14328(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14344(void);

/* Creates the system option pictures and selection controls. */
extern "C" void SeasonSystemMenu_BuildSystemOptions(void *self_) {
    s32 i;
    S6635A8 *self = (S6635A8 *)self_;
    self->m2C14 = Picture_AddFromFile((void *)Screen_GetLayer(self, 0xC), FILE_season_saveload, lbl_1_data_15AAA4, 0);
    self->m2C18 = CursorFrame_New((void *)Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->m2C18, 0);
    CursorFrame_SetStill((void *)self->m2C18, 1);
    for (i = 0; i < 3; i++) {
        V6635A8 a, b, c, d;
        self->m2C1C[i] = (O6635A8 *)Screen_CreatePanel((void *)Screen_GetLayer(self, 9), 0);
        Pane_SetRoot(self->m2C1C[i], 0);
        SeasonLayout_GetPicturePosition(&a, FILE_season_saveload, sOptionPictures[i]);
        Pane_SetPos(self->m2C1C[i], &a);
        SeasonLayout_GetIntegerBounds(&b, FILE_season_saveload, 0x40040604, 0x40040608);
        self->m2C1C[i]->v40((f32)Rect_GetWidth(&b));
        SeasonLayout_GetIntegerBounds(&c, FILE_season_saveload, 0x40040604, 0x40040608);
        self->m2C1C[i]->v44((f32)Rect_GetHeight(&c));
        self->m2C28[i] = (O6635A8 *)((s32 (*)(s32, s32, s32))fn_1_686708)((s32)((void *)Screen_GetLayer(self, 9)), (s32)(i), (s32)(0));
        Pane_SetRoot(self->m2C28[i], 0);
        SeasonLayout_GetPicturePosition(&d, FILE_season_saveload, sOptionPictures[i]);
        Pane_SetPos(self->m2C28[i], &d);
    }
    self->m2C34 = YesNoWindow_Add((void *)Screen_GetLayer(self, 0xC), 1, 5, 0, 0);
    fn_1_4C488((void *)self->m2C34, 0);
    YesNoWindow_SetText((void *)self->m2C34, Text_GetSeasonText(0x14, 0), 1, 0, 0x19);
}
#pragma cplusplus reset

int lbl_1_data_15AAA0 = 0x40000174;
int lbl_1_data_15AAA4 = 0x4000022c;
f32 lbl_1_data_15AAA8[2] = { 2.0000238f, 0.0f };
void *lbl_1_data_15AAB0[60] = {
    0, 0, (void *)SeasonSystemMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild,
    (void *)Screen_RunState, (void *)SeasonSystemMenu_Release, (void *)SeasonScreen_Init,
    (void *)SeasonScreen_AreFilesReady, (void *)SeasonSystemMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)SeasonSystemMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SeasonSystemMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)SeasonSystemMenu_StartEnter, (void *)fn_1_14344,
    (void *)SeasonSystemMenu_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C,
    (void *)Screen_IsEnterOver, (void *)SeasonSystemMenu_StartLeave, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)SeasonSystemMenu_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
