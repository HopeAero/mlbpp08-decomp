/* AbilitySearchMenu and PlayerSearch. Code from 0x553C64 to 0x555664 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/menu/types.h"
#include "engine/sound/sound.h"
#include "engine/system/engine.h"
#include "engine/2d/pane.h"
#include "game/arrange/batting_order_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/menu/season_player_edit.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_screen.h"
#include "game/ui/number_text.h"
#include "game/ui/page_scroll_list.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/match/menu/batter_stats_panel.h"
#include "game/menu/ability_plate.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/menu/ability_search_menu_data.h"
#pragma cplusplus on
extern "C" void Screen_Update(void *);
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);
extern "C" void AbilitySearchMenu_RefreshFilterButtons(void *);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
#pragma cplusplus reset
extern s32 *lbl_1_data_147224[];
struct T553D48 { s32 a, b, c; };
struct TT553D48 { struct T553D48 t[5]; };
extern void CursorFrame_SetStill(void *, s32);
extern void ScrollList_SetCursorStill(void *, s32);

extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetIndex(void *, s32);
typedef struct S5555E0 { u8 pad[0x3184]; u8 a[0x6C]; u8 b[0x6C]; } S5555E0;
extern s32 PageArrows_GetIndex(void *);
extern s32 ListCursor_GetIndex(void *);
void *memcpy(void *, const void *, unsigned long);

void SeasonScreen_Build(void *);

extern void SlideGroup_StartAll(void *, s32, s32, s32, s32);
extern void SlideGroup_Update(void *);

void SeasonScreen_RequestExtraFile(void *, s32);

#pragma dont_inline on
#pragma opt_optimizecontrolflow off
typedef struct { f32 v[4]; } V550C40 __attribute__((aligned(16)));
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
s32 Input_IsNextTabPressed(s32);
s32 Input_IsPreviousTabPressed(s32);

#pragma opt_optimizecontrolflow reset
#pragma dont_inline reset

void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
extern "C" void Pane_SetPos(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 Input_IsHelpPressed();
extern "C" void SeasonScreen_OpenHelpOverlay(void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
extern void Menu_SetButtonDisabled(void *, s32);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

typedef struct { s32 code; s32 state; u8 flag; } Key554B14;
const s32 lbl_1_rodata_372B0[2] = { FILE_season_search_ability, 0x0 };
const s32 lbl_1_rodata_372B8[25] = { 0xA, 0xB, 0xC, 0xD, 0x84, 0xE, 0xF, 0x10, 0x11, 0x84, 0x34, 0x35,
    0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E, 0x3F, 0x40, 0x41, 0x43, 0x45,
    0x46 };
const s32 lbl_1_rodata_3731C[25] = { 0x0, 0x0, 0x4, 0x9, 0x84, 0x47, 0x48, 0x49, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0,
    0x0 };
const s32 lbl_1_rodata_37380[25] = { 0x1, 0x2, 0x0, 0x0, 0x84, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18,
    0x1A, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26,
    0x0 };
const s32 lbl_1_rodata_373E4[25] = { 0x3, 0x7, 0x4, 0x8, 0x84, 0x5, 0x6, 0x0, 0x0, 0x84, 0x27, 0x28,
    0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x0, 0x0,
    0x0 };
const s32 lbl_1_rodata_37448[26] = { 0x74, 0x7C, 0x7D, 0x7E, 0x7F, 0x4A, 0x4B, 0x4D, 0x4F, 0x51, 0x52, 0x53,
    0x55, 0x56, 0x57, 0x59, 0x5B, 0x5D, 0x5F, 0x61, 0x0, 0x0, 0x0, 0x0,
    0x0, 0x0 };
const s32 pairs554B14[38] = { 0x35, 0x36, 0x38, 0x37, 0x41, 0x42, 0x45, 0x44, 0x18, 0x19, 0x1a, 0x1b, 0x32, 0x33, 0x4b, 0x4c,
        0x4d, 0x4e, 0x4f, 0x50, 0x53, 0x54, 0x57, 0x58, 0x59, 0x5a, 0x5b, 0x5c, 0x5d, 0x5e, 0x5f, 0x60, 0x62, 0x63, 0x64, 0x65, 0x66, 0x67 };
const s32 triples554B14[6] = { 0x20, 0x80, 0x82, 0x21, 0x81, 0x83 };
void AbilitySearchMenu_HandleFilterHeaderInput(u8 *);
void AbilitySearchMenu_HandleAbilityListInput(u8 *);
void AbilitySearchMenu_StartAbilityListSlide(void *);
void AbilitySearchMenu_UpdateAbilityListSlide(void *);
void AbilitySearchMenu_HandleAvailableAbilities(u8 *);
__declspec(section ".rodata") static struct TT553D48 modes553D48 = { { { 0, -1, (s32)AbilitySearchMenu_HandleFilterHeaderInput }, { 0, -1, (s32)AbilitySearchMenu_HandleAbilityListInput }, { 0, -1, (s32)AbilitySearchMenu_StartAbilityListSlide }, { 0, -1, (s32)AbilitySearchMenu_UpdateAbilityListSlide }, { 0, -1, (s32)AbilitySearchMenu_HandleAvailableAbilities } } };
extern u32 lbl_1_data_147220;
void AbilitySearchMenu_BuildFilterControls(void *);
void AbilitySearchMenu_InitFilterCursors(void *);
void AbilitySearchMenu_SetFilterStep(void *, s32);

/* Loads the resources for the ability search filters screen. */
void AbilitySearchMenu_RequestFiles(void *arg0) {
    fn_1_230268(arg0);
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_372B0, 1);
    SeasonScreen_RequestExtraFile(arg0, 3);
}

/* Sets up the ability search filters screen. */
void AbilitySearchMenu_Build(void *arg0) {
    SeasonScreen_Build(arg0);
    Screen_AddTitle(arg0, FILE_season_search_ability, lbl_1_data_147220);
    AbilitySearchMenu_BuildFilterControls(arg0);
    AbilitySearchMenu_InitFilterCursors(arg0);
    AbilitySearchMenu_SetFilterStep(arg0, 0);
}

#pragma cplusplus on
/* Updates the ability search filters screen as it runs. */
extern "C" void AbilitySearchMenu_Update(Ptmf550B68 *arg0) {
    ((void (*)(Ptmf550B68 *))Screen_Update)(arg0);
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

extern void AbilitySearchMenu_InstallFilterStepMethod(void *, void *);
#pragma cplusplus on
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" void AbilitySearchMenu_AddAbilityFilter(void *);
extern "C" void AbilitySearchMenu_RefreshAbilityCursor(void *, s32);
extern "C" void AbilitySearchMenu_KeepAbilityCursorInRange(u8 *, s32);
extern "C" void AbilitySearchMenu_RemoveAbilityFilter(u8 *);
#pragma cplusplus reset
#pragma dont_inline on
#pragma use_lmw_stmw on
/* Selects the current step of ability filtering. */
void AbilitySearchMenu_SetFilterStep(void *arg0, s32 arg1) {
    struct TT553D48 tbl;
    struct T553D48 sel;
    ((AbilitySearchMenu *)arg0)->unk3180 = arg1;
    tbl = modes553D48;
    sel = tbl.t[arg1];
    AbilitySearchMenu_InstallFilterStepMethod(arg0, (s32 *)&sel);
}

/* Installs the behavior for the active ability filter step. */
void AbilitySearchMenu_InstallFilterStepMethod(void *__restrict arg0, void *__restrict arg1) {
    ((AbilitySearchMenu *)arg0)->unk2B98[0] = ((s32 *)arg1)[0];
    ((AbilitySearchMenu *)arg0)->unk2B98[1] = ((s32 *)arg1)[1];
    ((AbilitySearchMenu *)arg0)->unk2B98[2] = ((s32 *)arg1)[2];
}

#pragma cplusplus on
extern "C" s32 Menu_IsButtonDisabled(void *);
extern "C" void PlayerSearch_SetAbilityFilters(void *, void *);
extern "C" void AbilitySearchMenu_ResetAbilityFilters(u8 *);
/* Lets the player switch tabs and choose a filter control. */
extern "C" void AbilitySearchMenu_HandleFilterHeaderInput(u8 *self) {
    if (Input_IsNextTabPressed(0) != 0) {
        (((V555FC0 *)((AbilitySearchMenu *)self)->unk3270))->vf48();
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (((V555FC0 *)((AbilitySearchMenu *)self)->unk3270))->vf44();
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_SetIndex(((AbilitySearchMenu *)self)->obj31F0, 0x18);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_SetIndex(((AbilitySearchMenu *)self)->obj31F0, 0);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(((AbilitySearchMenu *)self)->obj3184) != 0) {
            AbilitySearchMenu_RefreshAbilityCursor(self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(((AbilitySearchMenu *)self)->obj3184) != 0) {
            AbilitySearchMenu_RefreshAbilityCursor(self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        s32 sel = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj3184);
        if (sel == 0) {
            s32 changed = Menu_IsButtonDisabled(((AbilitySearchMenu *)self)->unk326C) == 0;
            SearchSession_SetAbilityFilterOn(SearchSession_Get(), changed);
            PlayerSearch_SetAbilityFilters(SearchSession_Get(), ((AbilitySearchMenu *)self)->obj2BA4);
            SeasonScreen_FinishWithSound(self, 1, 1);
        } else if (sel == 1) {
            if (Menu_IsButtonDisabled(((AbilitySearchMenu *)self)->unk326C) != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                AbilitySearchMenu_ResetAbilityFilters(self);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        s32 sel = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj3184);
        if (sel == 0) {
            SeasonScreen_FinishWithSound(self, 0, 1);
        } else if (sel == 1) {
            ListCursor_SetIndex((u8 *)&((AbilitySearchMenu *)self)->vtable + OFFSET_OF(AbilitySearchMenu, obj3184), 0);
            AbilitySearchMenu_RefreshAbilityCursor(self, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        }
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void PlayerSearch_SetAbilityFilters(void *arg0, void *arg1) {
    memcpy((u8 *)arg0 + 4, arg1, 0x5DC);
}

#pragma cplusplus on
/* Lets the player browse abilities to use as search filters. */
extern "C" void AbilitySearchMenu_HandleAbilityListInput(u8 *self) {
    if (Input_IsNextTabPressed(0) != 0) {
        (((V555FC0 *)((AbilitySearchMenu *)self)->unk3270))->vf48();
        AbilitySearchMenu_KeepAbilityCursorInRange(self, 2);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
    } else if (Input_IsPreviousTabPressed(0) != 0) {
        (((V555FC0 *)((AbilitySearchMenu *)self)->unk3270))->vf44();
        AbilitySearchMenu_KeepAbilityCursorInRange(self, 2);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
    }
    if (Input_IsUpPressed(0) != 0) {
        if (ListCursor_MoveUp(((AbilitySearchMenu *)self)->obj31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 0);
            AbilitySearchMenu_RefreshAbilityCursor(self, ListCursor_DidWrap((u8 *)&((AbilitySearchMenu *)self)->vtable + OFFSET_OF(AbilitySearchMenu, obj31F0)));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0) != 0) {
        if (ListCursor_MoveDown(((AbilitySearchMenu *)self)->obj31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 1);
            AbilitySearchMenu_RefreshAbilityCursor(self, ListCursor_DidWrap((u8 *)&((AbilitySearchMenu *)self)->vtable + OFFSET_OF(AbilitySearchMenu, obj31F0)));
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        if (ListCursor_MoveLeft(((AbilitySearchMenu *)self)->obj31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 2);
            AbilitySearchMenu_RefreshAbilityCursor(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0) != 0) {
        if (ListCursor_MoveRight(((AbilitySearchMenu *)self)->obj31F0) != 0) {
            AbilitySearchMenu_KeepAbilityCursorInRange(self, 3);
            AbilitySearchMenu_RefreshAbilityCursor(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(0) != 0) {
        if ((s32)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270) == 4 && ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj31F0) == 0) {
            ((AbilitySearchMenu *)self)->unk3260 = 0;
            AbilitySearchMenu_SetFilterStep(self, 2);
            CursorFrame_SetStill(((AbilitySearchMenu *)self)->unk3660, 1);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        } else {
            AbilitySearchMenu_AddAbilityFilter(self);
            AbilitySearchMenu_RefreshAbilityCursor(self, 0);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        AbilitySearchMenu_RefreshAbilityCursor(self, 1);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    } else if (Input_IsDeletePressed(0) != 0) {
        AbilitySearchMenu_RemoveAbilityFilter(self);
        AbilitySearchMenu_RefreshAbilityCursor(self, 0);
    } else if (Input_IsHelpPressed() != 0) {
        SeasonScreen_OpenHelpOverlay(self);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Starts sliding the ability choices into position. */
extern "C" void AbilitySearchMenu_StartAbilityListSlide(void *arg0) {
    s32 mode = 1;
    if (((AbilitySearchMenu *)arg0)->unk325C != 0) {
        mode = 2;
    }
    SlideGroup_Reset(Screen_GetTransitions(arg0));
    SlideGroup_Add(Screen_GetTransitions(arg0), ScrollListBase_GetLayerNode(*(void * *)((u8 *)((AbilitySearchMenu *)arg0)->unk3664 + ((AbilitySearchMenu *)arg0)->unk3260 * 4), 0));
    SlideGroup_StartAll(Screen_GetTransitions(arg0), mode, 1, 1, 5);
    AbilitySearchMenu_SetFilterStep(arg0, 3);
    ((VObj55AE30 *)ScrollListBase_GetLayerNode(*(void * *)((s8 *)((u8 *)&((AbilitySearchMenu *)arg0)->vtable + ((AbilitySearchMenu *)arg0)->unk3260 * 4) + OFFSET_OF(AbilitySearchMenu, unk3664)), 0))->vf10(1);
    ScrollList_SetCursorStill(*(void * *)((s8 *)((u8 *)&((AbilitySearchMenu *)arg0)->vtable + ((AbilitySearchMenu *)arg0)->unk3260 * 4) + OFFSET_OF(AbilitySearchMenu, unk3664)), 1);
}

/* Finishes sliding the ability choices before restoring the cursor. */
extern "C" void AbilitySearchMenu_UpdateAbilityListSlide(void *arg0) {
    SlideGroup_Update(Screen_GetTransitions(arg0));
    if (SlideGroup_IsOver(Screen_GetTransitions(arg0))) {
        if (((AbilitySearchMenu *)arg0)->unk325C != 0) {
            ((VObj55AE30 *)ScrollListBase_GetLayerNode(*(void * *)((u8 *)((AbilitySearchMenu *)arg0)->unk3664 + ((AbilitySearchMenu *)arg0)->unk3260 * 4), 0))->vf10(0);
            CursorFrame_SetStill(((AbilitySearchMenu *)arg0)->unk3660, 0);
            ((AbilitySearchMenu *)arg0)->unk325C = 0;
            AbilitySearchMenu_SetFilterStep(arg0, 1);
        } else {
            ((AbilitySearchMenu *)arg0)->unk325C = 1;
            AbilitySearchMenu_SetFilterStep(arg0, 4);
            ScrollList_SetCursorStill(*(void * *)((u8 *)((AbilitySearchMenu *)arg0)->unk3664 + ((AbilitySearchMenu *)arg0)->unk3260 * 4), 0);
        }
    }
}
extern "C" s32 Text_GetAbilityHelp();
extern "C" void HelpBox_SetText(void *, void *);
extern "C" s32 AbilityChoiceList_GetAbility(void *);
class C55452C { public:
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual s32 v17();
};
typedef struct U55452C { u16 v; } U55452C;
const U55452C none55452C = { 0xFFFF };
#define OBJ55452C (*(void **)(self + *(s32 *)(self + 0x3260) * 4 + 0x3664))
#pragma opt_dead_assignments off
/* Lets the player inspect and choose an available ability. */
extern "C" void AbilitySearchMenu_HandleAvailableAbilities(u8 *self) {
    if (((C55452C *)OBJ55452C)->v17() == 1) {
        s32 r = ((s32(*)(void *))AbilityChoiceList_GetAbility)(OBJ55452C);
        if (r != 0x84) {
            ((void(*)(void *, s32))HelpBox_SetText)(((AbilitySearchMenu *)self)->unk3274, ((s32(*)(s32, s32))Text_GetAbilityHelp)(r, 3));
        } else {
            U55452C c = none55452C;
            ((void(*)(void *, s32))HelpBox_SetText)(((AbilitySearchMenu *)self)->unk3274, (s32)&c);
        }
    } else if (Input_IsAcceptPressed(0)) {
        int a = (s32)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270);
        s32 b = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj31F0);
        u8 *row = (u8 *)&((AbilitySearchMenu *)self)->vtable + a * 0x12C;
        u8 *const &q = row + b * 0xC;
        s32 r = ((s32(*)(void *))AbilityChoiceList_GetAbility)(OBJ55452C);
        if (r == 0x84) {
            q[0x2BAC] = 1;
            *(s32 *)(q + 0x2BA8) = 0;
            if ((s32)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270) == 4 && ListCursor_GetIndex((u8 *)&((AbilitySearchMenu *)self)->vtable + OFFSET_OF(AbilitySearchMenu, obj31F0)) == 0) {
                *(s32 *)(q + 0x2BA4) = 0x74;
            }
        } else {
            q[0x2BAC] = 0;
            *(s32 *)(q + 0x2BA8) = 3;
            *(s32 *)(q + 0x2BA4) = r;
        }
        AbilityPlate_Show(((s32 *)(self + a * 0x64 + 0x346C))[b], *(s32 *)(q + 0x2BA4), (u8)*(s32 *)(q + 0x2BA8), 0, q[0x2BAC]);
        ((void(*)(void *, s32))HelpBox_SetText)(((AbilitySearchMenu *)self)->unk3274, ((s32(*)(s32, u8))Text_GetAbilityHelp)(*(s32 *)(q + 0x2BA4), (u8)*(s32 *)(q + 0x2BA8)));
        AbilitySearchMenu_RefreshFilterButtons(self);
        AbilitySearchMenu_SetFilterStep(self, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
    } else if (Input_IsCancelPressed(0)) {
        AbilitySearchMenu_SetFilterStep(self, 2);
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
    }
}
#pragma opt_dead_assignments reset
extern "C" s32 AbilitySearchMenu_TryCyclePairedAbility(void *self, Key554B14 *p);
#pragma dont_inline on
#pragma cplusplus on
struct E55471C { s32 type; s32 val; bool flag; };
extern "C" s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
extern "C" s32 PageArrows_GetIndex(void *);
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);
extern "C" void AbilitySearchMenu_RefreshFilterButtons(void *self);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *memcpy(void *, const void *, u32);
#define W55471C(o) (*(s32 *)(self + (o)))
enum State55471C { STATE_PICKED = 0, STATE_NONE = 3 };
#pragma opt_propagation off
/* Adds the highlighted ability to the filters. */
extern "C" void AbilitySearchMenu_AddAbilityFilter(void *self_) {
    E55471C *e;
    s32 side;
    s32 row;
    u8 *self = (u8 *)self_;
    s8 flag;
    side = (s32)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270);
    row = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj31F0);
    e = &((E55471C *)(self + side * 0x12C + 0x2BA4))[row];
    if (((E55471C *)(self + side * 0x12C + 0x2BA4))[row].type != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (AbilitySearchMenu_IsGradedAbility((s32)self, side, row) != 0) {
            if (e->type == 0xC) {
                if (!e->val) {
                    e->val = 2;
                } else {
                    e->val = (e->val + 1) % 4;
                }
            } else if ((u32)(e->type - 1) <= 1) {
                e->val = (e->val + 1) % 6;
            } else {
                if (!e->val) {
                    e->val = 2;
                } else {
                    e->val = (e->val + 1) % 5;
                }
            }
            flag = 1;
            e->flag = !e->val;
        } else {
            if (AbilitySearchMenu_TryCyclePairedAbility(self, (Key554B14 *)e) == 0) {
                e->flag = !e->flag;
                e->val = e->flag ? STATE_PICKED : STATE_NONE;
            }
            flag = 0;
        }
        AbilityPlate_Show(((s32 *)(self + side * 0x64 + 0x346C))[row], e->type, (u8)e->val, flag, e->flag);
        if (side == 1 && row == 2) {
            memcpy(((AbilitySearchMenu *)self)->obj2F40, e, 0xC);
            AbilityPlate_Show(W55471C(0x35A0), e->type, (u8)e->val, flag, e->flag);
        } else if (side == 3 && row == 2) {
            memcpy(((AbilitySearchMenu *)self)->obj2CE8, e, 0xC);
            AbilityPlate_Show(W55471C(0x34D8), e->type, (u8)e->val, flag, e->flag);
        }
        AbilitySearchMenu_RefreshFilterButtons(self);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma dont_inline reset

extern "C" s32 *lbl_1_data_147224[];
#pragma optimize_for_size on
/* Removes the highlighted ability from the filters. */
extern "C" void AbilitySearchMenu_RemoveAbilityFilter(u8 *arg0) {
    u8 *row; u8 *p;
    s32 c;
    s32 a = (s32)PageArrows_GetIndex(((AbilitySearchMenu *)arg0)->unk3270);
    register unsigned b = ListCursor_GetIndex(((AbilitySearchMenu *)arg0)->obj31F0);
    s32 *tbl;
    c = AbilitySearchMenu_IsGradedAbility((s32)arg0, a, b);
    tbl = lbl_1_data_147224[a];
    row = arg0; row += a * 0x12c; p = row + b * 0xc;
    if (*(s32 *)(p + 0x2ba4) != 0 && p[0x2bac] != 1) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        p[0x2bac] = 1;
        *(s32 *)(p + 0x2ba8) = 0;
        *(s32 *)(p + 0x2ba4) = tbl[b];
        AbilityPlate_Show(*(s32 *)(((AbilitySearchMenu *)arg0)->obj346C + a * 0x64 + b * 4), *(s32 *)(p + 0x2ba4), (u8)*(s32 *)(p + 0x2ba8), c, p[0x2bac]);
        AbilitySearchMenu_RefreshFilterButtons(arg0);
    }
}
#pragma optimize_for_size reset
extern "C" s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2);
/* Moves the cursor to a usable ability when the group changes. */
extern "C" void AbilitySearchMenu_KeepAbilityCursorInRange(u8 *self, s32 arg1) {
    s32 n = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj31F0);
    void *p = (void *)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270);
    if (AbilitySearchMenu_IsGradedAbility((s32)self, (s32)p, n) != 0 && ListCursor_GetIndex((u8 *)&((AbilitySearchMenu *)self)->vtable + OFFSET_OF(AbilitySearchMenu, obj31F0)) % 5 == 4) {
        if ((u32)arg1 <= 2) {
            ListCursor_SetIndex(self + OFFSET_OF(AbilitySearchMenu, obj31F0), ListCursor_GetIndex(self + OFFSET_OF(AbilitySearchMenu, obj31F0)) - 1);
        }
        if (arg1 == 3) {
            ListCursor_SetIndex(self + OFFSET_OF(AbilitySearchMenu, obj31F0), ListCursor_GetIndex(self + OFFSET_OF(AbilitySearchMenu, obj31F0)) - 4);
        }
    }
}

#pragma cplusplus reset

s32 AbilitySearchMenu_TryCyclePairedAbility(void *self, Key554B14 *p) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 38; i++) {
        if (p->code == pairs554B14[i]) {
            if (i % 2 == 0) {
                if (p->flag) {
                    p->state = 3;
                    p->flag = 0;
                } else {
                    p->code = pairs554B14[(u32)(i + 1)];
                }
            } else {
                p->code = pairs554B14[(u32)(i - 1)];
                p->state = 0;
                p->flag = 1;
            }
            found = 1;
            break;
        }
    }
    for (i = 0; i < 6; i++) {
        if (p->code == triples554B14[i]) {
            if (i % 3 == 0) {
                if (p->flag) {
                    p->state = 3;
                    p->flag = 0;
                } else {
                    p->code = triples554B14[(u32)(i + 1)];
                }
            } else if (i % 3 == 1) {
                p->code = triples554B14[(u32)(i + 1)];
            } else if (i % 3 == 2) {
                p->code = triples554B14[(u32)(i - 2)];
                p->state = 0;
                p->flag = 1;
            }
            return 1;
        }
    }
    return found;
}

s32 AbilitySearchMenu_IsGradedAbility(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) return arg2 < 10;
    if (arg1 == 1) return arg2 < 5;
    if (arg1 == 2) return arg2 < 5;
    if (arg1 == 3) return arg2 < 10;
    if (arg1 == 4) return arg2 < 0;
}

struct E554D44 { s32 a; s32 b; u8 c; u8 pad[3]; };
#pragma use_lmw_stmw on
/* Updates the filter buttons as selected abilities change. */
void AbilitySearchMenu_RefreshFilterButtons(void *self) {
    typedef struct { u8 pad[0x2BA4]; struct E554D44 cells[5][25]; u8 pad2[1]; } Self;
    s32 ok = 1;
    s32 i, j;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 25; j++) {
            s32 *row = lbl_1_data_147224[i];
            s32 v;
            if ((PlayerSearch_GetMode(SearchSession_Get()) == 5 ||
                 PlayerSearch_GetMode(SearchSession_Get()) == 6) && i == 4 && j > 20) {
                row[j] = 0;
            }
            v = row[j];
            if (v != ((Self *)self)->cells[i][j].a) {
                ok = 0;
            }
            if (v != 0) {
                if (((Self *)self)->cells[i][j].b != 0 || ((Self *)self)->cells[i][j].c != 1) {
                    ok = 0;
                }
            }
        }
    }
    Menu_SetButtonDisabled((void *)(((s32)((AbilitySearchMenu *)self)->unk326C)), ok);
}

#pragma use_lmw_stmw on
/* Clears the chosen abilities from the search. */
void AbilitySearchMenu_ResetAbilityFilters(u8 *arg0) {
    u8 *q;
    u8 *r;
    u8 *a;
    u8 *b;
    s32 i, j;
    PlayerSearch_ResetAbilityFilterTable(((AbilitySearchMenu *)arg0)->obj2BA4);
    q = (u8 *)&((AbilitySearchMenu *)arg0)->vtable + OFFSET_OF(AbilitySearchMenu, obj2BA4);
    r = arg0;
    for (i = 0; i < 5; i++) {
        a = q;
        b = r;
        for (j = 0; j < 25; j++) {
            if (*(s32 *)a != 0x84) {
                s32 v = AbilitySearchMenu_IsGradedAbility((s32)arg0, i, j);
                AbilityPlate_Show(*(s32 *)(b + 0x346C), *(s32 *)a, (u8)*(s32 *)(a + 4), v, *(u8 *)(a + 8));
            }
            a += 0xC;
            b += 4;
        }
        q += 0x12C;
        r += 0x64;
    }
    Menu_SetButtonDisabled((void *)(((s32)((AbilitySearchMenu *)arg0)->unk326C)), 1);
}
#pragma use_lmw_stmw reset
#pragma opt_lifetimes off
typedef struct V554EE8 { s32 a; s32 b; s32 c; } V554EE8;
typedef struct C554EE8 { u16 v; } C554EE8;
const C554EE8 none554EE8 = { 0xFFFF };
/* Highlights the selected ability and displays its explanation. */
void AbilitySearchMenu_RefreshAbilityCursor(void * self_, s32 flag) {
    void HelpBox_SetText(void *, void *);
    void CursorFrame_FitPicture(void *, void *, s32);
    s32 Text_GetAbilityHelp();
    void CursorFrame_SetSizeKind(void *, s32);
    u8 * self = (u8 *)self_;
    void *o;
    s32 n;
    if (flag) {
        n = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj3184);
        ((void (*)(void *, s32))CursorFrame_SetSizeKind)(((AbilitySearchMenu *)self)->unk3660, 6);
        ((s32 (*)())Pane_SetPos)(((AbilitySearchMenu *)self)->unk3660, ((s32 (*)())Pane_GetPos)(((AbilitySearchMenu *)self)->unk3268[n]));
        AbilitySearchMenu_SetFilterStep(self, 0);
        ((s32 (*)())HelpBox_SetText)(((AbilitySearchMenu *)self)->unk3274, (s32)((s32 (*)())Text_GetSeasonText)(0x1E, n));
    } else {
        V554EE8 v;

        n = ListCursor_GetIndex(((AbilitySearchMenu *)self)->obj31F0) * 0xC;
        { u8 *q = (u8 *)&((AbilitySearchMenu *)self)->vtable + (s32)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270) * 0x12C; v = *(V554EE8 *)(q + n + 0x2BA4); }
        n = ListCursor_GetIndex((u8 *)&((AbilitySearchMenu *)self)->vtable + OFFSET_OF(AbilitySearchMenu, obj31F0)) * 4;
        { u8 *q = (u8 *)&((AbilitySearchMenu *)self)->vtable + (s32)PageArrows_GetIndex(((AbilitySearchMenu *)self)->unk3270) * 0x64; o = *(void **)(q + n + 0x346C); }
        if (v.a) {
            ((s32 (*)())HelpBox_SetText)(((AbilitySearchMenu *)self)->unk3274, ((s32 (*)(s32, u8))Text_GetAbilityHelp)(v.a, (u8)v.b));
        } else {
            C554EE8 c = none554EE8;
            ((s32 (*)())HelpBox_SetText)(((AbilitySearchMenu *)self)->unk3274, (s32)&c);
        }
        ((void (*)(void *, s32, s32))CursorFrame_FitPicture)(((AbilitySearchMenu *)self)->unk3660, ((s32 (*)(void *))AbilityPlate_GetNamePicture)(o), 1);
        ((s32 (*)())Pane_SetPos)(((AbilitySearchMenu *)self)->unk3660, ((s32 (*)())Pane_GetPos)(o));
        AbilitySearchMenu_SetFilterStep(self, 1);
    }
}
#pragma opt_lifetimes reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma push
#pragma cplusplus  on
class A_555050 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(s32); };
class B_555050 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
static inline void a3C_555050(void *o, s32 x) { ((A_555050 *)o)->v3C(x); }
static inline void b10_555050(void *o, s32 x) { ((B_555050 *)o)->v10(x); }
#pragma cplusplus reset
#pragma pop
typedef struct V_555050 { f32 x, y, z, w; } __attribute__((aligned(16))) V_555050;
typedef struct K_555050 { s32 a; s32 b; u8 c; } K_555050;
typedef struct S_555050 { u8 p0[0x2ba4]; K_555050 key[5][25]; u8 p1[0x3268 - 0x2ba4 - 0x5dc]; void *x3268[2]; void *x3270; void *x3274; void *x3278[5][25]; void *x346c[5][25]; void *x3660; void *x3664[2]; } S_555050;
typedef struct { s32 a[24]; } TA_555050;
/* identifiers that no code left in the file reads: this one, and kL and the two numbers after kK */
const s32 lbl_1_rodata_375A4 = 0x40002114;
__declspec(section ".rodata") static TA_555050 kA_555050 = {{0x40002378, 0x400023c0, 0x40002408, 0x4000288c, 0x400028d4, 0x4000291c, 0x40002964, 0x40002b14, 0x400029ac, 0x400029f4, 0x40002a3c, 0x40002a84, 0x40002acc, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x400021bc, 0x40003804}};
typedef struct { s32 a[24]; } TB_555050;
__declspec(section ".rodata") static TB_555050 kB_555050 = {{0x4000247c, 0x400024c4, 0x4000250c, 0x40002ba4, 0x40002bec, 0x40002c34, 0x40002c7c, 0x40002e2c, 0x40002cc4, 0x40002d0c, 0x40002d54, 0x40002d9c, 0x40002de4, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x40002204, 0x40003870}};
typedef struct { s32 a[24]; } TC_555050;
__declspec(section ".rodata") static TC_555050 kC_555050 = {{0x40002580, 0x400025c8, 0x40002610, 0x40002ebc, 0x40002f04, 0x40002f4c, 0x40002f94, 0x40003144, 0x40002fdc, 0x40003024, 0x4000306c, 0x400030b4, 0x400030fc, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x40002274, 0x400038dc}};
typedef struct { s32 a[24]; } TD_555050;
__declspec(section ".rodata") static TD_555050 kD_555050 = {{0x40002684, 0x400026cc, 0x40002714, 0x400031d4, 0x4000321c, 0x40003264, 0x400032ac, 0x4000345c, 0x400032f4, 0x4000333c, 0x40003384, 0x400033cc, 0x40003414, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x400022bc, 0x40003948}};
typedef struct { s32 a[24]; } TE_555050;
__declspec(section ".rodata") static TE_555050 kE_555050 = {{0x40002788, 0x400027d0, 0x40002818, 0x400034ec, 0x40003534, 0x4000357c, 0x400035c4, 0x40003774, 0x4000360c, 0x40003654, 0x4000369c, 0x400036e4, 0x4000372c, 0x40001e84, 0x40001ecc, 0x40001f14, 0x40001f5c, 0x40001fa4, 0x40001fec, 0x40002034, 0x4000207c, 0x400020c4, 0x40002304, 0x400039b4}};
typedef struct { s32 a[2]; } TJ_555050;
__declspec(section ".rodata") static TJ_555050 kJ_555050 = {{0x400001f4, 0x400001f8}};
typedef struct { s32 a[2]; } TI_555050;
__declspec(section ".rodata") static TI_555050 kI_555050 = {{0x40000180, 0x40000184}};
typedef struct { s32 a[2]; } TH_555050;
__declspec(section ".rodata") static TH_555050 kH_555050 = {{0x40000188, 0x4000018c}};
typedef struct { s32 a[3]; } TF_555050;
__declspec(section ".rodata") static TF_555050 kF_555050 = {{0x400001a4, 0x400001a8, 0x400001ac}};
typedef struct { s32 a[3]; } TG_555050;
__declspec(section ".rodata") static TG_555050 kG_555050 = {{0x400001b0, 0x400001b4, 0x400001b8}};
__declspec(section ".rodata") static s32 kM_555050 = 0x400001a0;
__declspec(section ".rodata") static s32 kN_555050 = 0x40002150;
typedef struct { s32 a[2]; } TK_555050;
__declspec(section ".rodata") static TK_555050 kK_555050 = {{0x400001c4, 0x400001c8}};
const s32 lbl_1_rodata_377C8[2] = { 0x400001CC, 0x400001D0 };
const f32 lbl_1_rodata_377D0 = 0.0f;
const f32 lbl_1_rodata_377D4 = 1.0f;
#pragma function_align 4
/* Creates the ability tabs, ability list and help display. */
void AbilitySearchMenu_BuildFilterControls(void *arg0) {
    void PageArrows_MoveIconsToLayout(void *, s32, s32 *);
    void ScrollList_SetCursorStill(void *, s32);
    s32 AbilitySearchMenu_IsGradedAbility(s32, s32, s32);
    void AbilitySearchMenu_RefreshFilterButtons(void *);
    void PlayerSearch_GetAbilityFilters(void *, void *);
    void SeasonLayout_GetPicturePosition(void *, s32, s32);
    void Pane_SetPos(void *, void *);
    void *Picture_AddFromFile(void *, s32, s32, s32);
    s32 AbilityPlate_Show(s32, s32, s32, s32, s32);
    void *TabPanel_New();
    void TabPanel_SetTabPictures(void *, s32, s32 *, s32);
    void *TabPanel_GetPage(void *, s32);
    void *SeasonButton_New();
    void SeasonLayout_GetGridCellPosition();
    void *HelpBox_New();
    void *CursorFrame_New();
    void *AbilityChoiceList_New();
    void *c_0 = arg0;
    u8 flag;
    int j;
    S_555050 *self = c_0;
    int i;
    TA_555050 A = kA_555050;
    TB_555050 B = kB_555050;
    TC_555050 C = kC_555050;
    TD_555050 D = kD_555050;
    TE_555050 E = kE_555050;
    TJ_555050 J = kJ_555050;
    TI_555050 I = kI_555050;
    TH_555050 H = kH_555050;
    TF_555050 F = kF_555050;
    TG_555050 G = kG_555050;
    V_555050 v90;
    K_555050 key;
    V_555050 v70;
    V_555050 v60;
    V_555050 v50;
    TK_555050 K = kK_555050;
    s32 m = kM_555050;
    s32 n = kN_555050;
    V_555050 v40;
    V_555050 v30;
    PlayerSearch_GetAbilityFilters(SearchSession_Get(), self->key);
    self->x3270 = TabPanel_New(Screen_GetLayer(self, 9), 5, 0);
    Pane_SetRoot(self->x3270, 0);
    TabPanel_SetTabPictures(self->x3270, FILE_season_search_ability, A.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, FILE_season_search_ability, B.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, FILE_season_search_ability, C.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, FILE_season_search_ability, D.a, 0x18);
    TabPanel_SetTabPictures(self->x3270, FILE_season_search_ability, E.a, 0x18);
    PageArrows_MoveIconsToLayout(self->x3270, FILE_season_search_ability, I.a);
    SeasonHelpArrows_SetButtonPositions(self->x3270, FILE_season_search_ability, H.a);
    a3C_555050(self->x3270, 5);
    for (i = 0; i < 2; i++) {
        self->x3268[i] = SeasonButton_New(Screen_GetLayer(self, 0xc), i);
        Pane_SetRoot(self->x3268[i], 0);
        SeasonLayout_GetPicturePosition(&v70, FILE_season_search_ability, J.a[i]);
        Pane_SetPos(self->x3268[i], &v70);
    }
    AbilitySearchMenu_RefreshFilterButtons(self);
    {
        for (i = 0; i < 5; i++) {
            for (c_0 = TabPanel_GetPage(self->x3270, i), j = 0; j < 25; j++) {
                Math_ClearVec4(&v90);
                key = self->key[i][j];
                self->x346c[i][j] = AbilityPlate_New(c_0);
                Pane_SetRoot(self->x346c[i][j], 0);
                if (AbilitySearchMenu_IsGradedAbility((s32)self, i, j)) {
                    SeasonLayout_GetGridCellPosition(&v60, FILE_season_search_ability, F.a, j - j / 5, 4);
                    Math_CopyVec4_F118(&v90, &v60);
                    flag = 1;
                } else {
                    SeasonLayout_GetGridCellPosition(&v50, FILE_season_search_ability, G.a, j, 5);
                    Math_CopyVec4_F118(&v90, &v50);
                    flag = 0;
                }
                AbilityPlate_Show((int)self->x346c[i][j], key.a, (u8)key.b, flag, key.c);
                Pane_SetPos(self->x346c[i][j], &v90);
                if (key.a == 0x84) {
                    b10_555050(self->x346c[i][j], 0);
                }
                SeasonLayout_GetPicturePosition(&v40, FILE_season_search_ability, K.a[1]);
                Math_CopyVec4_F118(&v90, &v40);
                self->x3278[i][j] = Picture_AddFromFile(self->x346c[i][j], FILE_season_search_ability, n, 0);
                Pane_SetRoot(self->x3278[i][j], 0);
                Pane_AddPos(self->x3278[i][j], &v90);
                b10_555050(self->x3278[i][j], ((s32(*)(void *, void *))AbilitySearchMenu_TryCyclePairedAbility)(self, &key));
                if (i == 4 && j == 0) {
                    b10_555050(self->x3278[i][j], 1);
                }
            }
        }
    }
    self->x3274 = HelpBox_New(Screen_GetLayer(self, 9), 0x100, 0x30);
    Pane_SetRoot(self->x3274, 0);
    SeasonLayout_GetPicturePosition(&v30, FILE_season_search_ability, m);
    Pane_SetPos(self->x3274, &v30);
    HelpBox_SetLines(self->x3274, 2);
    self->x3660 = CursorFrame_New(Screen_GetLayer(self, 9), 0);
    Pane_SetRoot(self->x3660, 0);
    for (i = 0; i < 2; i++) {
        void *w = AbilityChoiceList_New(self, Screen_GetLayer(self, 0xd), i);
        self->x3664[i] = w;
        b10_555050(ScrollListBase_GetLayerNode(w, 0), 0);
        ScrollList_SetCursorStill(self->x3664[i], 1);
    }
}
#pragma function_align reset

extern void ListCursor_SetOrientation(void *, s32);
extern void fn_1_8216C(void *, s32);
extern void ListCursor_SetColumns(void *, s32);
extern void ListCursor_SetCount(void *, s32);
extern void AbilitySearchMenu_RefreshAbilityCursor(void *, s32);
void PlayerSearch_GetAbilityFilters(void *arg0, void *arg1) {
    memcpy(arg1, (u8 *)arg0 + 4, 0x5DC);
}

/* Prepares the button and ability grid cursors. */
void AbilitySearchMenu_InitFilterCursors(void *arg0) {
    S5555E0 *self = arg0;
    ListCursor_InitLine(self->a, 2, 1, 0);
    ListCursor_SetOrientation(self->b, 1);
    fn_1_8216C(self->b, 1);
    ListCursor_SetColumns(self->b, 5);
    ListCursor_SetCount(self->b, 0x19);
    ListCursor_SetIndex(self->b, 0);
    AbilitySearchMenu_RefreshAbilityCursor(self, 1);
}

