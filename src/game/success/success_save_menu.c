/* SuccessSaveMenu and PlayerSaveList. Code from 0x1D6F5C to 0x1D7B94 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/roster/player.h"
#include "game/success/success_state_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/success/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/batter_panel.h"
#include "engine/file/file_data.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/roster/player_card.h"
#include "game/season/ui/travel_map.h"
#include "game/success/success_event.h"
#include "game/roster/player_sheet.h"
#include "game/save/password.h"
#include "game/screen.h"
#include "game/ui/number_text.h"
#include "game/ui/stretch_frame.h"

/* 0x2CC0 bytes */
typedef struct SuccessSaveMenu {
    /* 0000 */ MenuScreen menu;
    /* 2938 */ void *unk2938;
    /* 293C */ u8 pad293C[0x8];
    /* 2944 */ u8 unk2944;
    /* 2948 */ ListCursor cursor;
    /* 29B4 */ u8 unk29B4;
    /* 29B8 */ Player player;
    /* 2A9C */ u8 pad2A9C[0x4];
    /* 2AA0 */ Picture picture2AA0;
    /* 2B94 */ u8 pad2B94[0xC];
    /* 2BA0 */ Picture picture2BA0;
    /* 2C94 */ u8 pad2C94[0xC];
    /* 2CA0 */ void *unk2CA0;
    /* 2CA4 */ void *unk2CA4;
    /* 2CA8 */ void *unk2CA8;
    /* 2CAC */ void *unk2CAC;
    /* 2CB0 */ void *unk2CB0;
    /* 2CB4 */ u8 pad2CB4[0xC];
} SuccessSaveMenu;

#pragma dont_reuse_strings on
#pragma dont_reuse_strings reset
extern u8 lbl_1_bss_BA58[];
extern s32 ListCursor_MoveLeft(void *);
extern s32 ListCursor_MoveRight(void *);
extern s32 ListCursor_GetIndex(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset

extern u8 *gMatch;
extern void *ListCursor_Destroy(void *, s32);

extern u8 lbl_1_bss_BA58[232];

extern void Screen_AddHelpButton(void *, s32, s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

extern void *ListCursor_Create(void *);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void ListCursor_SetIndex(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

static inline void Clr1B4740(void **pp) {
    *pp = 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on

typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 Fade_StartUncover(void);
extern "C" s32 Fade_StartTo(f32);
extern "C" void Fade_SetFrames(s32);
extern "C" f32 Fade_GetOpacity(void);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

extern f32 Fade_GetOpacity(void);
extern void Fade_SetFrames(s32);
extern s32 Fade_StartTo(f32);
extern s32 Fade_StartUncover(void);

extern u8 lbl_1_bss_BA58[232];

#pragma function_align 4

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

static inline s32 fn_1_1CBA84_isMode34(void) {
    return ((SuccessState *)lbl_1_bss_BA58)->matchKind == 3 || ((SuccessState *)lbl_1_bss_BA58)->matchKind == 4;
}

extern u8 lbl_1_bss_BA58[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

/* A two-frame blinking sprite; five-word entries from +0x20C. */

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on

#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* The player model (drawn at a place, lit, shown or hidden) as the uniform screen uses it. */
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
static inline f32 *setVec1D2390(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}
#pragma pop
/* A picture number, or 0 when there is no such picture. */
#pragma push
#pragma dont_inline off
static inline s32 checkNo1D2DD4(s32 no, u32 count) {
    if ((u32)no >= count) {
        no = 0;
    }
    return no;
}
#pragma pop
/* Uniform number (1-30) to the picture that shows it. */
/* Where the two players stand (x, y) in each kind of screen. */

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_lifetimes off

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma cplusplus reset

#pragma ppc_iro_level 0

#pragma ppc_iro_level reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

/* Texts drawn on the profile screen: message id and position, ended by id 0. */

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
/* Cursor positions: one row per screen, four places of (x, y). */
extern "C" const s16 lbl_1_rodata_17D40[5][4][2];

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern s32 *StepState_Destroy(void *, s32);
#pragma cplusplus on
class VDel1D704C { public: virtual void vf08(s32); };
#pragma cplusplus reset
extern f32 Fade_GetOpacity(void);
extern void Fade_SetFrames(s32);
extern s32 Fade_StartTo(f32);
extern s32 Fade_StartUncover(void);
extern void *lbl_1_data_49010[];

extern void *SuccessSaveMenu_Create(void *, s32);

/* Sets up the screen to keep the player made in Success. */
void *SuccessSaveMenu_Create(void *arg, s32 side) {
    u8 *obj = (u8 *)arg;

    MenuScreen_Create(obj);
    StepState_Create(obj + OFFSET_OF(SuccessSaveMenu, unk2938));
    *(void * *)&((SuccessSaveMenu *)obj)->menu.screen.base.task.vtbl = ((u8 *)lbl_1_data_49010);
    ((SuccessSaveMenu *)obj)->unk2938 = ((u8 *)lbl_1_data_49010) + 0xDC;
    ((SuccessSaveMenu *)obj)->unk2944 = side;
    ListCursor_Create(&((SuccessSaveMenu *)obj)->cursor);
    ((SuccessSaveMenu *)obj)->unk29B4 = 0;
    Player_CreateCopy(&((SuccessSaveMenu *)obj)->player, (gMatch + 0x10000) + ((SuccessSaveMenu *)obj)->unk2944 * 0xE4 - 0x1330);
    Picture_Create(&((SuccessSaveMenu *)obj)->picture2AA0);
    Picture_Create(&((SuccessSaveMenu *)obj)->picture2BA0);
    *(s32 *)((u8 *)&((SuccessSaveMenu *)obj)->unk2CA0) = 0;
    *(s32 *)((u8 *)&((SuccessSaveMenu *)obj)->unk2CA4) = 0;
    *(s32 *)((u8 *)&((SuccessSaveMenu *)obj)->unk2CA8) = 0;
    *(s32 *)((u8 *)&((SuccessSaveMenu *)obj)->unk2CAC) = 0;
    *(s32 *)((u8 *)&((SuccessSaveMenu *)obj)->unk2CB0) = 0;
    if (0.0f != Fade_GetOpacity()) {
        Fade_SetFrames(30);
        Fade_StartTo(0.0f);
        Fade_StartUncover();
    }
    ListCursor_InitLine(obj + OFFSET_OF(SuccessSaveMenu, cursor), 3, 1, 0);
    return obj;
}

#pragma cplusplus on
/* Closes the screen to keep the player. */
extern "C" void *SuccessSaveMenu_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VDel1D704C *a = ((VDel1D704C *)((SuccessSaveMenu *)arg0)->unk2CA0);
        *(void **)arg0 = ((u8 *)lbl_1_data_49010);
        ((SuccessSaveMenu *)arg0)->unk2938 = ((u8 *)lbl_1_data_49010) + 0xDC;
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(VDel1D704C **)((u8 *)&((SuccessSaveMenu *)arg0)->unk2CA0) = 0;
        }
        VDel1D704C *b = ((VDel1D704C *)((SuccessSaveMenu *)arg0)->unk2CA8);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(VDel1D704C **)((u8 *)&((SuccessSaveMenu *)arg0)->unk2CA8) = 0;
        }
        VDel1D704C *c = ((VDel1D704C *)((SuccessSaveMenu *)arg0)->unk2CAC);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(VDel1D704C **)((u8 *)&((SuccessSaveMenu *)arg0)->unk2CAC) = 0;
        }
        Picture_Destroy(&((SuccessSaveMenu *)arg0)->picture2BA0, -1);
        Picture_Destroy(&((SuccessSaveMenu *)arg0)->picture2AA0, -1);
        Player_Destroy(&((SuccessSaveMenu *)arg0)->player, -1);
        ListCursor_Destroy(&((SuccessSaveMenu *)arg0)->cursor, -1);
        StepState_Destroy(arg0 + OFFSET_OF(SuccessSaveMenu, unk2938), 0);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void SuccessSaveMenu_BuildParts(void *);
extern int fn_1_8B374(void *);
extern void SuccessSaveMenu_ReadButtons(void *);
extern void SuccessSaveMenu_UpdateSaving(void *);
extern void SuccessSaveMenu_UpdatePassword(void *);
extern void SuccessSaveMenu_UpdateQuestion(void *);
extern void PlayerSheet_SetInputLocked(void *, int);
/* Builds the screen to keep the player and makes it ready. */
void SuccessSaveMenu_Build(void *arg0) {
    MenuScreen_Build(arg0);
    SuccessSaveMenu_BuildParts(arg0);
    Screen_SetState(arg0, 5);
}

/* Runs the option that is open: the menu, saving, the password or the question before leaving. */
void SuccessSaveMenu_Update(u8 *arg0) {
    switch (fn_1_8B374((u8 *)&((SuccessSaveMenu *)arg0)->unk2938)) {
    case 0:
        SuccessSaveMenu_ReadButtons(arg0);
        break;
    case 1:
        SuccessSaveMenu_UpdateSaving(arg0);
        break;
    case 2:
        SuccessSaveMenu_UpdatePassword(arg0);
        break;
    case 3:
        SuccessSaveMenu_UpdateQuestion(arg0);
        break;
    }
}

/* Turns the player's card on once the screen has come in. */
void SuccessSaveMenu_Refresh(u8 *arg0) {
    PlayerSheet_SetInputLocked(((SuccessSaveMenu *)arg0)->unk2CA4, 0);
}

/* Turns the player's card off when the screen starts to leave. */
void SuccessSaveMenu_StopCard(u8 *arg0) {
    PlayerSheet_SetInputLocked(((SuccessSaveMenu *)arg0)->unk2CA4, 1);
}
#pragma cplusplus on
extern u32 lbl_1_data_48F70[];
extern "C" void PlayerSaveList_StartSave(void *, s32);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void Screen_Update(void *);
/* Reads the buttons: save the player, see his password or leave. */
extern "C" void SuccessSaveMenu_ReadButtons(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x2938]; u8 x2938[0x10]; u8 x2948[0x6C]; u8 x29B4; u8 b[3]; u8 x29B8[0xE8]; u8 x2AA0[0x100]; u8 x2BA0[0x100]; V *x2CA0; void *x2CA4; u8 c[8]; void *x2CB0; } S;
    s32 moved = 0;
    S *p = (S *)arg0;
    ((s32 (*)(s32))Screen_Update)((s32)(p));
    if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveRight(p->x2948);
        moved = 1;
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        ListCursor_MoveLeft(p->x2948);
        moved = 1;
    } else if (Input_IsAcceptPressed(0) != 0) {
        if (ListCursor_GetIndex(p->x2948) == 0) {
            if (p->x29B4 != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                CursorFrame_SetStill(p->x2CA0, 1);
                ((s32 (*)(s32, s32))PlayerSaveList_StartSave)((s32)(p->x2CB0), (s32)(p->x29B8));
                StepState_Set(p->x2938, 1);
            }
        } else if (ListCursor_GetIndex(p->x2948) == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Screen_ClearHelpBar(p);
            Screen_AddHelpItem(p, 0);
            Screen_AddHelpItem(p, 1);
            Screen_FinishHelpBar(p);
            PlayerSheet_SetInputLocked(p->x2CA4, 1);
            p->x2CA0->v10(0);
            StepState_Set(p->x2938, 2);
        } else if (ListCursor_GetIndex(p->x2948) == 2) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (p->x29B4 != 0) {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                p->x2CA0->v10(0);
                Screen_SetState(p, 7);
            } else {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                CursorFrame_SetStill(p->x2CA0, 1);
                StepState_Set(p->x2938, 3);
            }
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(p->x2948) == 2) {
            if (p->x29B4 != 0) {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                p->x2CA0->v10(0);
                Screen_SetState(p, 7);
            } else {
                PlayerSheet_SetInputLocked(p->x2CA4, 1);
                CursorFrame_SetStill(p->x2CA0, 1);
                StepState_Set(p->x2938, 3);
            }
        } else {
            ListCursor_SetIndex(p->x2948, 2);
            moved = 1;
        }
    }
    if (moved != 0) {
        ((s32 (*)(s32, s32, s32, s32))CursorFrame_FitPictureFromFile)((s32)(p->x2CA0), (s32)(FILE_env_scs_end_result),
            (s32)(((u32 *)((u8 *)lbl_1_data_48F70))[ListCursor_GetIndex(p->x2948)]), (s32)(1));
    }
    ((V *)p->x2AA0)->v10(p->x29B4);
    ((V *)p->x2BA0)->v10(p->x29B4 == 0);
}
#pragma cplusplus reset

extern void CursorFrame_SetStill(void *, s32);
int PlayerSaveList_IsDone(void *arg0);
int PlayerSaveList_WasSaved(void *arg0);
/* Waits for the saving and remembers that the player was saved. */
void SuccessSaveMenu_UpdateSaving(void *arg0) {
    if (PlayerSaveList_IsDone(((SuccessSaveMenu *)arg0)->unk2CB0)) {
        if (PlayerSaveList_WasSaved(((SuccessSaveMenu *)arg0)->unk2CB0)) {
            ((SuccessSaveMenu *)arg0)->unk29B4 = 1;
        }
        CursorFrame_SetStill(((SuccessSaveMenu *)arg0)->unk2CA0, 0);
        PlayerSheet_SetInputLocked(((SuccessSaveMenu *)arg0)->unk2CA4, 0);
        StepState_Set((u8 *)&((SuccessSaveMenu *)arg0)->unk2938, 0);
    }
}

/* Tells whether the window that saves a player has ended. */
int PlayerSaveList_IsDone(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x14EAC);
}

/* Tells whether the player was saved in that window. */
int PlayerSaveList_WasSaved(void *arg0) {
    return *(u8 *)((char *)arg0 + 0x14EAD);
}

#pragma cplusplus on
/* Shows the player's password until a button is pressed. */
extern "C" void SuccessSaveMenu_UpdatePassword(void *arg0) {
    s32 done = 0;
    (((fn_1_1C50C8_child *)((SuccessSaveMenu *)arg0)->unk2CA8))->vf10(1);
    if (Input_IsAcceptPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        done = 1;
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        done = 1;
    }
    if (done) {
        Screen_ClearHelpBar(arg0);
        Screen_AddHelpItem(arg0, 0);
        Screen_AddHelpItem(arg0, 1);
        Screen_AddHelpButton(arg0, 0xF, 4);
        Screen_FinishHelpBar(arg0);
        (((fn_1_1C50C8_child *)((SuccessSaveMenu *)arg0)->unk2CA8))->vf10(0);
        PlayerSheet_SetInputLocked(((SuccessSaveMenu *)arg0)->unk2CA4, 0);
        (((fn_1_1C50C8_child *)((SuccessSaveMenu *)arg0)->unk2CA0))->vf10(1);
        StepState_Set((u8 *)&((SuccessSaveMenu *)arg0)->unk2938, 0);
    }
}

#pragma cplusplus on
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" void PlayerSheet_SetInputLocked(void *, int);
extern "C" void CursorFrame_SetStill(void *, s32);
/* Asks if the player really wants to leave without saving. */
extern "C" void SuccessSaveMenu_UpdateQuestion(void *arg0) {
    u8 *obj = (u8 *)arg0;
    switch (fn_1_8B58C((u8 *)&((SuccessSaveMenu *)obj)->unk2938)) {
    case 0:
        (((V1B2C8C *)((SuccessSaveMenu *)obj)->unk2CAC))->vf10(1);
        YesNoWindow_Open(((SuccessSaveMenu *)obj)->unk2CAC, 1, 1);
        StepState_GoToNextPart((s32 *)(obj + OFFSET_OF(SuccessSaveMenu, unk2938)));
        break;
    case 1:
        if (YesNoWindow_IsWaiting(((SuccessSaveMenu *)obj)->unk2CAC) == 0) {
            (((V1B2C8C *)((SuccessSaveMenu *)obj)->unk2CAC))->vf10(0);
            if (YesNoWindow_ReadAnswer(((SuccessSaveMenu *)obj)->unk2CAC) != 0) {
                memset((gMatch + 0x10000) + ((SuccessSaveMenu *)obj)->unk2944 * 0xE4 - 0x1330, 0, 0xE4);
                PlayerSheet_SetInputLocked(((SuccessSaveMenu *)obj)->unk2CA4, 1);
                (((V1B2C8C *)((SuccessSaveMenu *)obj)->unk2CA0))->vf10(0);
                Screen_SetState(obj, 7);
            } else {
                PlayerSheet_SetInputLocked(((SuccessSaveMenu *)obj)->unk2CA4, 0);
                CursorFrame_SetStill(((SuccessSaveMenu *)obj)->unk2CA0, 0);
                StepState_Set(obj + OFFSET_OF(SuccessSaveMenu, unk2938), 0);
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" void PlayerSheet_ShowPlayer(void *, void *);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Pane_SetRect(void *, void *);
extern "C" void *YesNoWindow_Add(s32, s32, s32, s32, s32);
extern "C" void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern "C" void *PlayerSaveList_New(void *, s32);
extern u16 lbl_1_data_48F7C[];
/* Creates the player's card, options, password and question of the screen. */
extern "C" void SuccessSaveMenu_BuildParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x2938]; u8 x2938[0x10]; u8 x2948[0x6C]; u8 x29B4; u8 b[3]; u8 x29B8[0xE8]; u8 x2AA0[0x100]; u8 x2BA0[0x100]; V *x2CA0; void *x2CA4; V *x2CA8; V *x2CAC; void *x2CB0; } S;
    S *p = (S *)arg0;
    s16 *pos;
    f32 rect[4];

    Screen_AddHelpItem(p, 0);
    Screen_AddHelpItem(p, 1);
    Screen_AddHelpButton(p, 0xF, 4);
    fn_1_E5030(p, FILE_env_scs_end_result, 0x40020B24);

    Screen_AttachNode(p->x2AA0, (void *)Screen_GetLayer(p, 7));
    Pane_SetRoot(p->x2AA0, 0);
    Picture_Load(p->x2AA0, FILE_env_scs_end_result, 0x40000440);
    pos = (s16 *)FileData_GetAddress(FILE_env_scs_end_result, 0x40000074);
    Pane_SetPosXY(p->x2AA0, (f32)pos[0], (f32)pos[1]);
    ((V *)p->x2AA0)->v10(0);

    Screen_AttachNode(p->x2BA0, (void *)Screen_GetLayer(p, 5));
    Pane_SetRoot(p->x2BA0, 0);
    Picture_Load(p->x2BA0, FILE_env_scs_end_result, 0x40020BCC);

    p->x2CA0 = (V *)CursorFrame_New((void *)Screen_GetLayer(p, 0xC), 0);
    Pane_SetRoot(p->x2CA0, 0);
    ((s32 (*)(s32, s32, s32, s32))CursorFrame_FitPictureFromFile)((s32)(p->x2CA0), (s32)(FILE_env_scs_end_result),
        (s32)(((u32 *)((u8 *)lbl_1_data_48F70))[ListCursor_GetIndex(p->x2948)]), (s32)(1));

    p->x2CA4 = PlayerSheet_CreateIn(p, (void *)Screen_GetLayer(p, 4));
    Pane_SetRoot((void *)PlayerSheet_GetNode(p->x2CA4), 0);
    pos = (s16 *)FileData_GetAddress(FILE_env_scs_end_result, 0x40000070);
    PlayerSheet_SetPos(p->x2CA4, (f32)pos[0], (f32)pos[1]);
    PlayerSheet_ShowPlayer(p->x2CA4, p->x29B8);
    PlayerSheet_GoToOwnPage(p->x2CA4);
    PlayerSheet_SetInputLocked(p->x2CA4, 1);

    p->x2CA8 = (V *)PasswordGrid_New((void *)Screen_GetLayer(p, 0xB));
    Pane_SetRoot(p->x2CA8, 0);
    PasswordGrid_ShowPlayer(p->x2CA8, p->x29B8);
    pos = (s16 *)FileData_GetAddress(FILE_env_scs_end_result, 0x40000080);
    Pane_SetPosXY(p->x2CA8, (f32)pos[0], (f32)pos[1]);
    p->x2CA8->v10(0);
    Pane_SetClipping(p->x2CA8, 1);
    Pane_SetRect(p->x2CA8, Math_SetRect(rect, 0.0f, 0.0f, 512.0f, 415.0f));

    p->x2CAC = (V *)YesNoWindow_Add(Screen_GetLayer(p, 0xD), 1, 5, 0, 0);
    fn_1_4C488(p->x2CAC, 0);
    YesNoWindow_SetText(p->x2CAC, ((u8 *)lbl_1_data_48F7C), 1, 0, 0x19);
    p->x2CAC->v10(0);

    p->x2CB0 = PlayerSaveList_New(p, Screen_GetLayer(p, 0xD));
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_1_1D7B90(void) {
}
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset

extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateLeave(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
u32 lbl_1_data_48F70[3] = { 0x40020A58, 0x40020AA0, 0x40020AE8 };
u16 lbl_1_data_48F7C[74] = { /* Unsaved Created Player data will be lost. Are you sure you want to exit? */
    240, 265, 270, 252, 273, 256, 255, 0, 222, 269, 256, 252, 271, 256, 255, 0, 235, 263, 252, 276, 256, 269, 0,
    255, 252, 271, 252, 0, 274, 260, 263, 263, 0, 253, 256, 0, 263, 266, 270, 271, 4, 0, 220, 269, 256, 0, 276, 266,
    272, 0, 270, 272, 269, 256, 0, 276, 266, 272, 0, 274, 252, 265, 271, 0, 271, 266, 0, 256, 275, 260, 271, 8,
    65535, 0
};
void *lbl_1_data_49010[58] = {
    0, 0, (void *)SuccessSaveMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)SuccessSaveMenu_Build, (void *)Screen_UpdateEnter,
    (void *)SuccessSaveMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SuccessSaveMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)SuccessSaveMenu_StopCard, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)fn_1_1D7B90, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0, 0, (void *)fn_1_1D7BAC
};
