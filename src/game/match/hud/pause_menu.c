/* PauseMenu, Window and Replay. Code from 0xC6420 to 0xC9A3C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/hud/batter_panel.h"
#include "game/match/hud/pause_menu.h"
#include "game/match/hud/replay_overlay.h"
#include "game/match/hud/wind_panel.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/mii/mii.h"
#include "game/replay/replay.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/ui/confetti.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/2d/palette_anim.h"
#include "game/match/hud/edge_marks.h"
#include "game/match/menu/match_sub_menu.h"
#include "game/sound/commentary_task.h"
#include "game/success/success_congrats.h"
#include "game/match/hud/practice_guide.h"
#include "game/ui/window_box.h"
#include "game/match/game_state.h"

#include "game/match/hud/pause_menu_data.h"
#include "game/ui/window_data.h"

extern void NumberText_SetValue(void *, s32, s32, s32);
extern void* PauseMenu_Create(void*, int);

extern MatchState *gMatch;
extern void *LayerGroup_GetLayer(void *, s32);
#pragma cplusplus on
struct ChoiceScreenC7968;
extern "C" void PauseMenu_BuildTwoColumns(ChoiceScreenC7968 *, s32, void *);
extern "C" void PauseMenu_BuildColumn(ChoiceScreenC7968 *, s32, void *);
#pragma cplusplus reset
extern void CursorFrame_SetKind(void *, s32);

extern void CursorFrame_SetStill(void *, s32);

extern s32 fn_1_8B374(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void* gReplay[];
void PauseMenu_Finish(void *arg0);

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
struct VObjArg {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};

#pragma cplusplus reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* Creates the menu of the pause of a match. */
void *PauseMenu_New(void *arg0, int arg1) {
    void *p = Memory_New(0x480);
    if (p != 0) {
        p = PauseMenu_Create(p, arg1);
    }
    if (p == 0) {
        return p;
    }
    Task_Start(p, arg0, -1);
    return p;
}
void PauseMenu_BuildRemote(void *); void PauseMenu_BuildWatched(void *); void PauseMenu_BuildStamina(void *); void PauseMenu_BuildExhibition(void *);
void PauseMenu_BuildSeason(u8 *); void PauseMenu_BuildWatchedLeague(u8 *); void PauseMenu_BuildLeague(u8 *); void PauseMenu_BuildPractice(void *); void PauseMenu_BuildHomeRun(void *); void PauseMenu_BuildSuccess(u8 *); void PauseMenu_BuildLife(u8 *);
extern u8 *gGameState;
/* Prepares the menu of the pause with the list of options of the mode. */
void* PauseMenu_Create(void* self_, int arg1_) {
    s32 Match_SetPausePad();
    s32 fn_1_7B498();
    extern void *lbl_1_data_13EE0[];
    u8 * self = (u8 *)self_;
    s32 arg1 = (s32)arg1_;
    UpdateTask_Create(self);
    ((PauseMenu *)self)->unk0 = lbl_1_data_13EE0;
    *(s32 *)&((PauseMenu *)self)->layerGroup38 = arg1;
    ((PauseMenu *)self)->kind = 0xd;
    ((PauseMenu *)self)->unk40 = 0;
    StepState_Create(((PauseMenu *)self)->stepState);
    ((PauseMenu *)self)->unk50 = 0;
    ((PauseMenu *)self)->unk52 = 0;
    ((PauseMenu *)self)->choiceX = 0.0f;
    ((PauseMenu *)self)->choiceY = 0.0f;
    ((PauseMenu *)self)->choiceStepX = 0.0f;
    ((PauseMenu *)self)->choiceStepY = 0.0f;
    ((PauseMenu *)self)->answerX = 0.0f;
    ((PauseMenu *)self)->answerY = 0.0f;
    ((PauseMenu *)self)->answerStepX = 0.0f;
    ListCursor_Create(((PauseMenu *)self)->choiceCursor);
    ListCursor_Create(((PauseMenu *)self)->answerCursor);
    *(s32 *)&((PauseMenu *)self)->layerGroup = 0;
    ((PauseMenu *)self)->choiceWindow = 0;
    ((PauseMenu *)self)->choiceSprites = 0;
    Picture_Create(((PauseMenu *)self)->picture1);
    *(s32 *)&((PauseMenu *)self)->questionWindow = 0;
    ((PauseMenu *)self)->questionSprites = 0;
    Picture_Create(((PauseMenu *)self)->picture2);
    *(s32 *)&((PauseMenu *)self)->pageWindow = 0;
    *(s32 *)&((PauseMenu *)self)->pageText = 0;
    Pane_Create(((PauseMenu *)self)->obj380);
    *(s32 *)&((PauseMenu *)self)->cursorFrame = 0;
    *(s32 *)&((PauseMenu *)self)->answerMark = 0;
    ((PauseMenu *)self)->unk474 = 0x1a3;
    ((void (*)())fn_1_7B498)();
    ((PauseMenu *)self)->pageNumbers[0] = 0;
    ((PauseMenu *)self)->pageNumbers[1] = 0;
    ((PauseMenu *)self)->pageNumbers[2] = 0;
    StepState_Set(self + 0x44, 1);
    ((void (*)(s32))Match_SetMenuSide)(gMatch->menuTeam - 1);
    ((void (*)(u8))Match_SetPausePad)(Match_GetMenuSide());
    if (((s32 (*)())CommentaryTask_Get)() != 0) {
        ((void (*)())CommentaryTask_Get)();
        ((void (*)())CommentaryTask_NoteMenBeforeChange)();
    }
    switch (((s32 (*)())Match_GetGameMode)()) {
    case 0:
        if (Input_GetControllerType(0) == 0) {
            ((PauseMenu *)self)->kind = 3;
            PauseMenu_BuildRemote(self);
        } else if (((GameState *)gGameState)->players == 2) {
            ((PauseMenu *)self)->kind = 2;
            PauseMenu_BuildWatched(self);
        } else if ((((GameState *)gGameState)->rules >> 6) & 1) {
            ((PauseMenu *)self)->kind = 1;
            PauseMenu_BuildStamina(self);
        } else {
            ((PauseMenu *)self)->kind = 0;
            PauseMenu_BuildExhibition(self);
        }
        break;
    case 1:
        ((PauseMenu *)self)->kind = 4;
        PauseMenu_BuildSeason(self);
        break;
    case 2:
        if (((GameState *)gGameState)->players == 2) {
            ((PauseMenu *)self)->kind = 6;
            PauseMenu_BuildWatchedLeague(self);
        } else {
            ((PauseMenu *)self)->kind = 5;
            PauseMenu_BuildLeague(self);
        }
        break;
    case 3:
        ((PauseMenu *)self)->kind = 0xb;
        PauseMenu_BuildPractice(self);
        break;
    case 8:
        ((PauseMenu *)self)->kind = 0xa;
        PauseMenu_BuildHomeRun(self);
        break;
    case 4:
        if (((s32 (*)())SuccessMatch_IsSpecialKind)() != 0) {
            ((PauseMenu *)self)->kind = 9;
        } else if (((u32 (*)())fn_1_1CBA60)() == 1 || ((u32 (*)())fn_1_1CBA58)() == 1) {
            ((PauseMenu *)self)->kind = 7;
        } else if (((s32 (*)())fn_1_1CBA60)() == 0 && ((s32 (*)())fn_1_1CBA58)() == 0) {
            ((PauseMenu *)self)->kind = 8;
        }
        PauseMenu_BuildSuccess(self);
        break;
    case 0xb:
        ((PauseMenu *)self)->kind = 0xc;
        PauseMenu_BuildLife(self);
        break;
    }
    ((void (*)())MatchSub_SaveBackup)();
    return self;
}

extern s32 *StepState_Destroy(void *, s32);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the menu of the pause. */
extern "C" void *PauseMenu_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_13EE0[];
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        DtorC9A9C *obj = ((DtorC9A9C *)((PauseMenu *)self)->layerGroup);
        *(void **)self = lbl_1_data_13EE0;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseMenu *)self)->layerGroup = 0;
        }
        obj = *(DtorC9A9C **)((u8 *)&((PauseMenu *)self)->choiceWindow);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((PauseMenu *)self)->choiceWindow) = 0;
        }
        obj = *(DtorC9A9C **)((u8 *)&((PauseMenu *)self)->choiceSprites);
        if (obj != 0) {
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(void **)((u8 *)&((PauseMenu *)self)->choiceSprites) = 0;
            }
        }
        obj = ((DtorC9A9C *)((PauseMenu *)self)->questionWindow);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseMenu *)self)->questionWindow = 0;
        }
        obj = *(DtorC9A9C **)((u8 *)&((PauseMenu *)self)->questionSprites);
        if (obj != 0) {
            if (obj != 0) {
                if (obj != 0) obj->vf08(1);
                *(void **)((u8 *)&((PauseMenu *)self)->questionSprites) = 0;
            }
        }
        obj = ((DtorC9A9C *)((PauseMenu *)self)->pageWindow);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseMenu *)self)->pageWindow = 0;
        }
        obj = ((DtorC9A9C *)((PauseMenu *)self)->pageText);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseMenu *)self)->pageText = 0;
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            DtorC9A9C *q = *(DtorC9A9C **)(self + off + 0x460);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(self + off + 0x460) = 0;
            }
        }
        obj = ((DtorC9A9C *)((PauseMenu *)self)->cursorFrame);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseMenu *)self)->cursorFrame = 0;
        }
        obj = ((DtorC9A9C *)((PauseMenu *)self)->answerMark);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PauseMenu *)self)->answerMark = 0;
        }
        Pane_Destroy(((PauseMenu *)self)->obj380, -1);
        Picture_Destroy(((PauseMenu *)self)->picture2, -1);
        Picture_Destroy(((PauseMenu *)self)->picture1, -1);
        ListCursor_Destroy(((PauseMenu *)self)->answerCursor, -1);
        ListCursor_Destroy(((PauseMenu *)self)->choiceCursor, -1);
        StepState_Destroy(((PauseMenu *)self)->stepState, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void PauseMenu_WaitHidden(u8 *);
extern void PauseMenu_UpdateChoice(void *);
extern void PauseMenu_WaitQuestionOpen(void *);
extern void PauseMenu_UpdateQuestion(void *);
extern void PauseMenu_WaitQuestionClose(u8 *);
extern void PauseMenu_WaitGuideOpen(void *);
extern void PauseMenu_UpdateGuide(void *);
extern void PauseMenu_WaitGuideClose(u8 *);
extern void PauseMenu_OpenScreen(u8 *);
extern void PauseMenu_Update(u8 *arg0);
s32 lbl_1_data_13910[26] = {
    0x4004ab30, 0x4004a5d8, 0x4004a500, 0x4004a668, 0x4004aae8, 0x4004aa58, 0x4004aaa0, 0x4004a9c8, 0x4004aa10,
    0x4004a860, 0x4004a740, 0x4004a788, 0x4004a8a8, 0x4004a7d0, 0x4004ab78, 0x4004a980, 0x4004a818, 0x4004a4b8,
    0x4004a6b0, 0x4004abc0, 0x4004a620, 0x4004a590, 0x4004a548, 0x4004ac08, 0, 0
};
s32 gPauseMenuOptions[13][2][12] = {
    { { 1, 3, 5, 9, 6, 10, 12, 13, 17, 14, 21, 0 }, { 1, 3, 8, 9, 7, 10, 12, 13, 17, 14, 21, 0 } },
    { { 1, 3, 5, 9, 6, 23, 12, 13, 17, 14, 21, 10 }, { 1, 3, 8, 9, 7, 23, 12, 13, 17, 14, 21, 10 } },
    { { 1, 3, 9, 10, 12, 13, 17, 14, 21, 0, 24, 24 }, { 1, 3, 9, 10, 12, 13, 17, 14, 21, 0, 24, 24 } },
    { { 1, 3, 5, 9, 6, 10, 14, 13, 17, 21, 24, 24 }, { 1, 3, 8, 9, 7, 10, 14, 13, 17, 21, 24, 24 } },
    { { 1, 3, 5, 9, 6, 10, 12, 13, 17, 14, 2, 0 }, { 1, 3, 8, 9, 7, 10, 12, 13, 17, 14, 2, 0 } },
    { { 1, 3, 5, 9, 6, 10, 12, 13, 17, 14, 24, 24 }, { 1, 3, 8, 9, 7, 10, 12, 13, 17, 14, 24, 24 } },
    { { 1, 3, 9, 10, 12, 13, 17, 14, 24, 24, 24, 24 }, { 1, 3, 9, 10, 12, 13, 17, 14, 24, 24, 24, 24 } },
    { { 1, 3, 5, 9, 6, 10, 24, 24, 24, 24, 24, 24 }, { 1, 3, 8, 9, 7, 10, 24, 24, 24, 24, 24, 24 } },
    { { 1, 3, 9, 10, 24, 24, 24, 24, 24, 24, 24, 24 }, { 1, 3, 9, 10, 24, 24, 24, 24, 24, 24, 24, 24 } },
    { { 1, 10, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24 }, { 1, 10, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24 } },
    { { 18, 21, 10, 19, 24, 24, 24, 24, 24, 24, 24, 24 }, { 18, 21, 10, 19, 24, 24, 24, 24, 24, 24, 24, 24 } },
    { { 18, 20, 15, 12, 14, 24, 24, 24, 24, 24, 24, 24 }, { 18, 20, 15, 12, 14, 24, 24, 24, 24, 24, 24, 24 } },
    { { 1, 3, 12, 9, 14, 13, 10, 0, 24, 24, 24, 24 }, { 1, 3, 12, 9, 14, 13, 10, 0, 24, 24, 24, 24 } }
};

/* Runs the present step of the menu of the pause. */
void PauseMenu_Update(u8 *arg0) {
    switch (fn_1_8B374(((PauseMenu *)arg0)->stepState)) {
    case 0: PauseMenu_WaitHidden(arg0); break;
    case 1: PauseMenu_UpdateChoice(arg0); break;
    case 2: PauseMenu_WaitQuestionOpen(arg0); break;
    case 3: PauseMenu_UpdateQuestion(arg0); break;
    case 4: PauseMenu_WaitQuestionClose(arg0); break;
    case 5: PauseMenu_WaitGuideOpen(arg0); break;
    case 6: PauseMenu_UpdateGuide(arg0); break;
    case 7: PauseMenu_WaitGuideClose(arg0); break;
    case 8: PauseMenu_OpenScreen(arg0); break;
    case 9: PauseMenu_Finish(arg0); break;
    }
}

#pragma cplusplus on
/* Keeps the menu of the pause hidden while the numbers of the player are in sight. */
extern "C" void PauseMenu_WaitHidden(u8 *arg0) {
    if (gMatch->unk25 == 0) {
        (((VObjArg *)((PauseMenu *)arg0)->layerGroup))->vf10(1);
        StepState_Set(((PauseMenu *)arg0)->stepState, 1);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" u8 PauseMenu_IsFieldingSide(void *);
extern "C" s32 gPauseMenuOptions[][2][12];
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void Input_IsFinishPressed(void *);
extern "C" s32 PadManager_GetRemote(...);
extern "C" s32 Input_IsCancelPressed(s32);
extern "C" s32 ListCursor_MoveLeft(void *);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 ListCursor_MoveRight(void *);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 ListCursor_MoveDown(void *);
extern "C" void Input_IsDownPressed(void *);
extern "C" s32 ListCursor_MoveUp(void *);
extern "C" void Input_IsUpPressed(void *);
#pragma fp_contract off
struct V1C6B40 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct V2C6B40 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual s32 vf18(s32); };
/* Moves over the options of the pause and does what the chosen one asks. */
void PauseMenu_UpdateChoice(void * self_) {
    u8 * self = (u8 *)self_;
    if (gMatch->unk25) {
        (((V1C6B40 *)((PauseMenu *)self)->layerGroup))->vf10(0);
        StepState_Set(((PauseMenu *)self)->stepState, 0);
        return;
    }
    s32 mode;
    s32 team;
    team = Match_GetPausePad();
    if (((s32 (*)(s32))Input_IsUpPressed)(team)) {
        if (((s32 (*)(void *))ListCursor_MoveUp)(((PauseMenu *)self)->choiceCursor)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(team)) {
        if (((s32 (*)(void *))ListCursor_MoveDown)(((PauseMenu *)self)->choiceCursor)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsRightPressed)(team)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(((PauseMenu *)self)->choiceCursor)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(team)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(((PauseMenu *)self)->choiceCursor)) Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(team) || (!((s32 (*)(s32))Input_GetControllerType)(team) && ((V2C6B40 *(*)(void *, s32))PadManager_GetRemote)(((void *(*)(void))Engine_GetPad)(), team)->vf18(5)) || (((s32 (*)(s32))Input_GetControllerType)(team) && ((s32 (*)(s32))Input_IsFinishPressed)(team))) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        gMatch->pauseChoice = 0;
        StepState_Set(((PauseMenu *)self)->stepState, 9);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(team)) {
        mode = ((PauseMenu *)self)->kind;
        switch (gPauseMenuOptions[mode][PauseMenu_IsFieldingSide(self)][ListCursor_GetIndex(((PauseMenu *)self)->choiceCursor)]) {
        case 1:
        case 18:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 0;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 9);
            break;
        case 20:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 2;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 9);
            break;
        case 2:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 2;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 9);
            break;
        case 21:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Window_StartOpening(((PauseMenu *)self)->questionWindow);
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 2);
            break;
        case 15:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            Window_StartOpening(((PauseMenu *)self)->pageWindow);
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 5);
            break;
        case 3:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x18;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 4:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 5:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x19;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 6:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x1a;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 7:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x15;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 8:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x16;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 9:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x17;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 23:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x1b;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 10:
        case 11:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            if (!Input_GetControllerType(0)) {
                ((PauseMenu *)self)->unk474 = 0x29;
            } else {
                ((PauseMenu *)self)->unk474 = 0x27;
            }
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 12:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x26;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 13:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x2c;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 14:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x4d;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 16:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 17:
            if (Replay_Get()) {
                if (((s32 (*)(void *))Replay_HasRecording)(Replay_Get())) {
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    s32 k = 4;
                    if (team == 0) k = 3;
                    gMatch->pauseChoice = k;
                    ((PauseMenu *)self)->unk474 = 0x1a3;
                    StepState_Set(((PauseMenu *)self)->stepState, 8);
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        case 19:
            if (mode == 0xa) ((void (*)(void))HomeRunMode_Restart)();
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        case 22:
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            gMatch->pauseChoice = 5;
            ((PauseMenu *)self)->unk474 = 0x1a3;
            StepState_Set(((PauseMenu *)self)->stepState, 8);
            break;
        }
    }
    s32 v = ListCursor_GetColumn(((PauseMenu *)self)->choiceCursor);
    Pane_SetX(((PauseMenu *)self)->cursorFrame, ((PauseMenu *)self)->choiceX + ((PauseMenu *)self)->choiceStepX * (f32)v);
    Pane_SetY(((PauseMenu *)self)->cursorFrame, ((PauseMenu *)self)->choiceY + ((PauseMenu *)self)->choiceStepY * (f32)((s32 (*)(void *))ListCursor_GetRow)(self + 0x70));
}
#pragma fp_contract reset
#pragma cplusplus reset

/* Starts to open a window that grows. */
void Window_StartOpening(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x17c) = 1;
    WindowBox_SetScale(arg0, 0.0f, 0.0f);
}

/* Gives the object of the replays. */
void* Replay_Get(void) { return gReplay[0]; }

#pragma cplusplus on
/* Waits until the window that asks whether to leave is open, with the cursor on no. */
extern "C" void PauseMenu_WaitQuestionOpen(void *self) {
    u8 *arg0 = (u8 *)self;
    CursorFrame_SetStill(((PauseMenu *)arg0)->cursorFrame, 1);
    (((VObjArg *)((PauseMenu *)arg0)->questionWindow))->vf10(1);
    if (Window_IsOpen(((PauseMenu *)arg0)->questionWindow) != 0) {
        f32 ofs;
        (((VObjArg *)((PauseMenu *)arg0)->answerMark))->vf10(1);
        ((VObjArg *)(((PauseMenu *)arg0)->picture2))->vf10(1);
        ListCursor_SetIndex(((PauseMenu *)arg0)->answerCursor, 1);
        ofs = ((PauseMenu *)arg0)->answerStepX * ListCursor_GetColumn(arg0 + 0xDC);
        Pane_SetX(((PauseMenu *)arg0)->answerMark, ((PauseMenu *)arg0)->answerX + ofs);
        Pane_SetY(((PauseMenu *)arg0)->answerMark, ((PauseMenu *)arg0)->answerY);
        StepState_Set(((PauseMenu *)arg0)->stepState, 3);
    }
}
#pragma cplusplus reset

/* Tells whether a window has finished opening. */
s32 Window_IsOpen(void *arg0) {
    s32 result = 0;
    if (fn_1_20F68(arg0) == 2 && M2C_FIELD(arg0, u8 *, 0x17d) == 0) {
        result = 1;
    }
    return result;
}

#pragma cplusplus on
#pragma dont_inline on
/* Reads the answer to whether to leave the match. */
extern "C" void PauseMenu_UpdateQuestion(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 pad = Match_GetPausePad();
    f32 ofs;
    if (Input_IsRightPressed(pad)) {
        if (ListCursor_MoveRight(((PauseMenu *)arg0)->answerCursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(pad)) {
        if (ListCursor_MoveLeft(((PauseMenu *)arg0)->answerCursor) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsAcceptPressed(pad)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (ListCursor_GetIndex(((PauseMenu *)arg0)->answerCursor) == 1) {
            Window_StartClosing(((PauseMenu *)arg0)->questionWindow);
            StepState_Set(((PauseMenu *)arg0)->stepState, 4);
        } else {
            gMatch->pauseChoice = 2;
            StepState_Set(((PauseMenu *)arg0)->stepState, 9);
        }
    } else if (Input_IsCancelPressed(pad)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Window_StartClosing(((PauseMenu *)arg0)->questionWindow);
        StepState_Set(((PauseMenu *)arg0)->stepState, 4);
    }
    ofs = ((PauseMenu *)arg0)->answerStepX * ListCursor_GetColumn(((PauseMenu *)arg0)->answerCursor);
    Pane_SetX(((PauseMenu *)arg0)->answerMark, ((PauseMenu *)arg0)->answerX + ofs);
    Pane_SetY(((PauseMenu *)arg0)->answerMark, ((PauseMenu *)arg0)->answerY);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Starts to close a window that shrinks. */
void Window_StartClosing(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x17d) = 1;
    WindowBox_SetScale(arg0, 1.0f, 1.0f);
}

#pragma cplusplus on
/* Waits until the window with the question has closed. */
extern "C" void PauseMenu_WaitQuestionClose(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    (((VObjArg *)self->answerMark))->vf10(0);
    ((VObjArg *)(((PauseMenu *)self)->picture2))->vf10(0);
    if (fn_1_20F14(self->questionWindow) != 0) {
        CursorFrame_SetStill(self->cursorFrame, 0);
        (((VObjArg *)self->questionWindow))->vf10(0);
        StepState_Set(((PauseMenu *)self)->stepState, 1);
    }
}

#pragma dont_inline on
/* Waits until the window with the explanation of the practice is open and writes its first page. */
extern "C" void PauseMenu_WaitGuideOpen(void *self) {
    u8 *arg0 = (u8 *)self;
    CursorFrame_SetStill(((PauseMenu *)arg0)->cursorFrame, 1);
    (((VObjArg *)((PauseMenu *)arg0)->pageWindow))->vf10(1);
    if (Window_IsOpen(((PauseMenu *)arg0)->pageWindow) != 0) {
        u16 id = *(u16 *)(Match_GetPracticeSettings() + 6);
        ((PauseMenu *)arg0)->unk50 = 0;
        ((PauseMenu *)arg0)->unk52 = PracticeGuide_GetPageCount(id);
        (((VCallObjC4DAC *)((PauseMenu *)arg0)->pageText))->vf40((s32)PracticeGuide_GetPicture(id, ((PauseMenu *)arg0)->unk50, fn_1_79B98(0)));
        (((VObjArg *)((PauseMenu *)arg0)->pageText))->vf10(1);
        NumberText_SetValue((void *)(((PauseMenu *)arg0)->pageNumbers[0]), ((PauseMenu *)arg0)->unk50 + 1, 1, 0);
        NumberText_SetValue((void *)(((PauseMenu *)arg0)->pageNumbers[2]), ((PauseMenu *)arg0)->unk52, 1, 0);
        ((VObjArg *)(((PauseMenu *)arg0)->obj380))->vf10(1);
        StepState_Set(((PauseMenu *)arg0)->stepState, 6);
    }
}

#pragma dont_inline on
#pragma dont_inline on
/* Turns the pages of the explanation of the practice. */
extern "C" void PauseMenu_UpdateGuide(void *self) {
    u8 *arg0 = (u8 *)self;
    s32 pad = Match_GetPausePad();
    if (Input_IsAcceptPressed(pad)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        if (++((PauseMenu *)arg0)->unk50 < ((PauseMenu *)arg0)->unk52) {
            u16 id = *(u16 *)(Match_GetPracticeSettings() + 6);
            (((VCallObjC4DAC *)((PauseMenu *)arg0)->pageText))->vf40((s32)PracticeGuide_GetPicture(id, ((PauseMenu *)arg0)->unk50, fn_1_79B98(0)));
            NumberText_SetValue((void *)(((PauseMenu *)arg0)->pageNumbers[0]), ((PauseMenu *)arg0)->unk50 + 1, 1, 0);
        } else {
            Window_StartClosing(((PauseMenu *)arg0)->pageWindow);
            StepState_Set(((PauseMenu *)arg0)->stepState, 7);
        }
    } else if (Input_IsCancelPressed(pad)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        Window_StartClosing(((PauseMenu *)arg0)->pageWindow);
        StepState_Set(((PauseMenu *)arg0)->stepState, 7);
    }
}
#pragma dont_inline reset

#pragma dont_inline reset

/* Waits until the window with the explanation has closed. */
extern "C" void PauseMenu_WaitGuideClose(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    (((VObjArg *)self->pageText))->vf10(0);
    ((VObjArg *)(((PauseMenu *)self)->obj380))->vf10(0);
    if (fn_1_20F14(self->pageWindow) != 0) {
        CursorFrame_SetStill(self->cursorFrame, 0);
        (((VObjArg *)self->pageWindow))->vf10(0);
        StepState_Set(((PauseMenu *)self)->stepState, 1);
    }
}
#pragma cplusplus reset

/* Opens the screen of the chosen option once the picture is dark. */
void PauseMenu_OpenScreen(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    if (self->unk40 == 0) {
        return;
    }
    if (self->unk474 != 0x1A3) {
        Scene_RequestChange(Scene_GetManager(), ((u32)((PauseMenu *)self)->unk474));
    }
    StepState_Set(((PauseMenu *)self)->stepState, 9);
}

#pragma cplusplus on
/* Closes the menu of the pause and lets the match go on. */
extern "C" void PauseMenu_Finish(void *arg0) {
    if (((PauseMenu *)arg0)->unk474 == 0x1A3) {
        gMatch->menuTeam = 0;
        gMatch->unk25 = 0;
    }
    UpdateTask_SetFinished(arg0, 1);
}
#pragma cplusplus on
// Drawable object of this screen: slot 0x10 shows or hides it, slot 0x3C sets its size.
struct WidgetC7968 {
    virtual void vf08();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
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
    virtual void SetSize(f32 width, f32 height);
};

// Object of 0x480 bytes made by PauseMenu_New: a grid of up to 12 choices plus a two-option question window.
struct ChoiceScreenC7968 {
    u8 unk0[0x38];
    void *resource;         // 0x38
    s32 kind;               // 0x3C
    u8 unk40[0x14];
    f32 choiceX;            // 0x54
    f32 choiceY;            // 0x58
    f32 choiceStepX;        // 0x5C
    f32 choiceStepY;        // 0x60
    f32 answerX;            // 0x64
    f32 answerY;            // 0x68
    f32 answerStepX;        // 0x6C
    u8 choiceCursor[0x6C];  // 0x70
    u8 answerCursor[0x6C];  // 0xDC
    void *layout;           // 0x148
    WidgetC7968 *choiceWindow; // 0x14C
    void *choiceSprites;    // 0x150
    u8 unk154[0xC];
    WidgetC7968 choiceNode; // 0x160
    u8 unk164[0xFC];
    WidgetC7968 *questionWindow; // 0x260
    void *questionSprites;  // 0x264
    u8 unk268[8];
    WidgetC7968 questionNode; // 0x270
    u8 unk274[0xFC];
    WidgetC7968 *pageWindow; // 0x370
    WidgetC7968 *pageText;  // 0x374
    u8 unk378[8];
    WidgetC7968 pageNode;   // 0x380
    u8 unk384[0xDC];
    void *pageNumbers[3];   // 0x460
    void *title;            // 0x46C
    WidgetC7968 *answerMark; // 0x470
};

extern "C" void CursorFrame_SetSize(void *, f32, f32);
/* Creates the menu of the pause of an Exhibition match. */
extern "C" void PauseMenu_BuildExhibition(void *arg0) {
    ChoiceScreenC7968 *self = (ChoiceScreenC7968 *)arg0;
    s16 *pos;
    f32 offset;

    ((PauseMenu *)self)->layerGroup = LayerGroup_New(((PauseMenu *)self)->layerGroup38, 2);
    PauseMenu_BuildTwoColumns(self, 0, LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0));
    ((PauseMenu *)self)->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0), 0);
    Pane_SetRoot(((PauseMenu *)self)->cursorFrame, 0);
    CursorFrame_SetKind(((PauseMenu *)self)->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(((PauseMenu *)self)->cursorFrame, FILE_env_game, 0x4004ACDC, 0);

    *(WidgetC7968 **)&((PauseMenu *)self)->questionWindow = (WidgetC7968 *)WindowBox_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 3);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 0);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetSize(232.0f, 136.0f);
    Window_SetStyle(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 1);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E30);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetVisible(0);

    ((PauseMenu *)self)->questionSprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADB4);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADFC);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004AE44);
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture2, (void *)LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1));
    Pane_SetRoot(&self->questionNode, 0);
    Picture_SetData(&self->questionNode, SurfBuilder_Build(((PauseMenu *)self)->questionSprites, 1));
    self->questionNode.SetVisible(0);

    pos = Layout_GetPlace(FILE_env_game, 0x40049E34);
    ((PauseMenu *)self)->answerX = pos[0];
    ((PauseMenu *)self)->answerY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E38);
    ((PauseMenu *)self)->answerStepX = pos[0] - ((PauseMenu *)self)->answerX;

    *(WidgetC7968 **)&((PauseMenu *)self)->answerMark = (WidgetC7968 *)CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 0);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 0);
    CursorFrame_SetKind(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 1);
    CursorFrame_SetSize(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 70.0f, 26.0f);
    ((WidgetC7968 *)((PauseMenu *)self)->answerMark)->SetVisible(0);
    offset = ((PauseMenu *)self)->answerStepX * ListCursor_GetColumn(self->answerCursor);
    Pane_SetX(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerX + offset);
    Pane_SetY(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerY);

    ListCursor_SetOrientation(self->answerCursor, 1);
    fn_1_C7D24(self->answerCursor, 1);
    fn_1_C7D2C(self->answerCursor, 1);
    fn_1_C7D34(self->answerCursor, 1);
    fn_1_C7D3C(self->answerCursor, 1);
    ListCursor_SetCount(self->answerCursor, 2);
    ListCursor_SetColumns(self->answerCursor, 2);
    ListCursor_SetIndex(self->answerCursor, 1);
}
#pragma cplusplus reset

/* Sets the width and height of a window. */
extern "C" void Window_SetSize(void *arg0, f32 arg1, f32 arg2) {
    UnkC7CB0Cls *self = (UnkC7CB0Cls *)arg0;
    self->vf40(arg1);
    self->vf44(arg2);
}

#pragma cplusplus reset
#pragma dont_inline off

/* Changes the style in which a window is drawn. */
void Window_SetStyle(void *arg0, s32 arg1) {
    s32 *p = (s32 *)(((Window *)arg0)->obj14C);
    if (*p != arg1) {
        *p = arg1;
        Panel_PlacePieces(arg0);
    }
}

void fn_1_C7D24(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_1_C7D2C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_1_C7D34(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

void fn_1_C7D3C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}
#pragma cplusplus on
#pragma dont_inline on
/* Creates the menu of the pause of an Exhibition match in which pitchers have to warm up. */
extern "C" void PauseMenu_BuildStamina(void *arg0) {
    ChoiceScreenC7968 *self = (ChoiceScreenC7968 *)arg0;
    s16 *pos;
    f32 offset;

    ((PauseMenu *)self)->layerGroup = LayerGroup_New(((PauseMenu *)self)->layerGroup38, 2);
    PauseMenu_BuildTwoColumns(self, 1, LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0));
    ((PauseMenu *)self)->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0), 0);
    Pane_SetRoot(((PauseMenu *)self)->cursorFrame, 0);
    CursorFrame_SetKind(((PauseMenu *)self)->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(((PauseMenu *)self)->cursorFrame, FILE_env_game, 0x4004ACDC, 0);

    *(WidgetC7968 **)&((PauseMenu *)self)->questionWindow = (WidgetC7968 *)WindowBox_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 3);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 0);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetSize(232.0f, 136.0f);
    Window_SetStyle(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 1);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E30);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetVisible(0);

    ((PauseMenu *)self)->questionSprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADB4);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADFC);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004AE44);
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture2, (void *)LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1));
    Pane_SetRoot(&self->questionNode, 0);
    Picture_SetData(&self->questionNode, SurfBuilder_Build(((PauseMenu *)self)->questionSprites, 1));
    self->questionNode.SetVisible(0);

    pos = Layout_GetPlace(FILE_env_game, 0x40049E34);
    ((PauseMenu *)self)->answerX = pos[0];
    ((PauseMenu *)self)->answerY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E38);
    ((PauseMenu *)self)->answerStepX = pos[0] - ((PauseMenu *)self)->answerX;

    *(WidgetC7968 **)&((PauseMenu *)self)->answerMark = (WidgetC7968 *)CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 0);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 0);
    CursorFrame_SetKind(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 1);
    CursorFrame_SetSize(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 70.0f, 26.0f);
    ((WidgetC7968 *)((PauseMenu *)self)->answerMark)->SetVisible(0);
    offset = ((PauseMenu *)self)->answerStepX * ListCursor_GetColumn(self->answerCursor);
    Pane_SetX(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerX + offset);
    Pane_SetY(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerY);

    ListCursor_SetOrientation(self->answerCursor, 1);
    fn_1_C7D24(self->answerCursor, 1);
    fn_1_C7D2C(self->answerCursor, 1);
    fn_1_C7D34(self->answerCursor, 1);
    fn_1_C7D3C(self->answerCursor, 1);
    ListCursor_SetCount(self->answerCursor, 2);
    ListCursor_SetColumns(self->answerCursor, 2);
    ListCursor_SetIndex(self->answerCursor, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Creates the menu of the pause of a match the machine plays alone. */
extern "C" void PauseMenu_BuildWatched(void *arg0) {
    ChoiceScreenC7968 *self = (ChoiceScreenC7968 *)arg0;
    s16 *pos;
    f32 offset;

    ((PauseMenu *)self)->layerGroup = LayerGroup_New(((PauseMenu *)self)->layerGroup38, 2);
    PauseMenu_BuildTwoColumns(self, 2, LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0));
    ((PauseMenu *)self)->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0), 0);
    Pane_SetRoot(((PauseMenu *)self)->cursorFrame, 0);
    CursorFrame_SetKind(((PauseMenu *)self)->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(((PauseMenu *)self)->cursorFrame, FILE_env_game, 0x4004ACDC, 0);

    *(WidgetC7968 **)&((PauseMenu *)self)->questionWindow = (WidgetC7968 *)WindowBox_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 3);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 0);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetSize(232.0f, 136.0f);
    Window_SetStyle(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 1);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E30);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetVisible(0);

    ((PauseMenu *)self)->questionSprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADB4);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADFC);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004AE44);
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture2, (void *)LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1));
    Pane_SetRoot(&self->questionNode, 0);
    Picture_SetData(&self->questionNode, SurfBuilder_Build(((PauseMenu *)self)->questionSprites, 1));
    self->questionNode.SetVisible(0);

    pos = Layout_GetPlace(FILE_env_game, 0x40049E34);
    ((PauseMenu *)self)->answerX = pos[0];
    ((PauseMenu *)self)->answerY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E38);
    ((PauseMenu *)self)->answerStepX = pos[0] - ((PauseMenu *)self)->answerX;

    *(WidgetC7968 **)&((PauseMenu *)self)->answerMark = (WidgetC7968 *)CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 0);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 0);
    CursorFrame_SetKind(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 1);
    CursorFrame_SetSize(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 70.0f, 26.0f);
    ((WidgetC7968 *)((PauseMenu *)self)->answerMark)->SetVisible(0);
    offset = ((PauseMenu *)self)->answerStepX * ListCursor_GetColumn(self->answerCursor);
    Pane_SetX(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerX + offset);
    Pane_SetY(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerY);

    ListCursor_SetOrientation(self->answerCursor, 1);
    fn_1_C7D24(self->answerCursor, 1);
    fn_1_C7D2C(self->answerCursor, 1);
    fn_1_C7D34(self->answerCursor, 1);
    fn_1_C7D3C(self->answerCursor, 1);
    ListCursor_SetCount(self->answerCursor, 2);
    ListCursor_SetColumns(self->answerCursor, 2);
    ListCursor_SetIndex(self->answerCursor, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Creates the menu of the pause of an Exhibition match with the Wii Remote. */
extern "C" void PauseMenu_BuildRemote(void *arg0) {
    ChoiceScreenC7968 *self = (ChoiceScreenC7968 *)arg0;
    s16 *pos;
    f32 offset;

    ((PauseMenu *)self)->layerGroup = LayerGroup_New(((PauseMenu *)self)->layerGroup38, 2);
    PauseMenu_BuildTwoColumns(self, 3, LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0));
    ((PauseMenu *)self)->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0), 0);
    Pane_SetRoot(((PauseMenu *)self)->cursorFrame, 0);
    CursorFrame_SetKind(((PauseMenu *)self)->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(((PauseMenu *)self)->cursorFrame, FILE_env_game, 0x4004ACDC, 0);

    *(WidgetC7968 **)&((PauseMenu *)self)->questionWindow = (WidgetC7968 *)WindowBox_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 3);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 0);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetSize(232.0f, 136.0f);
    Window_SetStyle(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 1);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E30);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetVisible(0);

    ((PauseMenu *)self)->questionSprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADB4);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADFC);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004AE44);
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture2, (void *)LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1));
    Pane_SetRoot(&self->questionNode, 0);
    Picture_SetData(&self->questionNode, SurfBuilder_Build(((PauseMenu *)self)->questionSprites, 1));
    self->questionNode.SetVisible(0);

    pos = Layout_GetPlace(FILE_env_game, 0x40049E34);
    ((PauseMenu *)self)->answerX = pos[0];
    ((PauseMenu *)self)->answerY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E38);
    ((PauseMenu *)self)->answerStepX = pos[0] - ((PauseMenu *)self)->answerX;

    *(WidgetC7968 **)&((PauseMenu *)self)->answerMark = (WidgetC7968 *)CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 0);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 0);
    CursorFrame_SetKind(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 1);
    CursorFrame_SetSize(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 70.0f, 26.0f);
    ((WidgetC7968 *)((PauseMenu *)self)->answerMark)->SetVisible(0);
    offset = ((PauseMenu *)self)->answerStepX * ListCursor_GetColumn(self->answerCursor);
    Pane_SetX(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerX + offset);
    Pane_SetY(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerY);

    ListCursor_SetOrientation(self->answerCursor, 1);
    fn_1_C7D24(self->answerCursor, 1);
    fn_1_C7D2C(self->answerCursor, 1);
    fn_1_C7D34(self->answerCursor, 1);
    fn_1_C7D3C(self->answerCursor, 1);
    ListCursor_SetCount(self->answerCursor, 2);
    ListCursor_SetColumns(self->answerCursor, 2);
    ListCursor_SetIndex(self->answerCursor, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Creates the menu of the pause of Season. */
void PauseMenu_BuildSeason(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    self->layerGroup = LayerGroup_New(self->layerGroup38, 2);
    PauseMenu_BuildTwoColumns((struct ChoiceScreenC7968 *)((u8 *)self), 4, LayerGroup_GetLayer(self->layerGroup, 0));
    self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    CursorFrame_SetKind(self->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x5324, 0);
}

/* Creates the menu of the pause of League. */
void PauseMenu_BuildLeague(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    self->layerGroup = LayerGroup_New(self->layerGroup38, 2);
    PauseMenu_BuildTwoColumns((struct ChoiceScreenC7968 *)((u8 *)self), 5, LayerGroup_GetLayer(self->layerGroup, 0));
    self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    CursorFrame_SetKind(self->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x5324, 0);
}

/* Creates the menu of the pause of a League match that is only watched. */
void PauseMenu_BuildWatchedLeague(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    self->layerGroup = LayerGroup_New(self->layerGroup38, 2);
    PauseMenu_BuildTwoColumns((struct ChoiceScreenC7968 *)((u8 *)self), 6, LayerGroup_GetLayer(self->layerGroup, 0));
    self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    CursorFrame_SetKind(self->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x5324, 0);
}
#pragma cplusplus on
#pragma dont_inline on
/* Creates the menu of the pause of Home Run mode. */
extern "C" void PauseMenu_BuildHomeRun(void *arg0) {
    ChoiceScreenC7968 *self = (ChoiceScreenC7968 *)arg0;
    s16 *pos;
    f32 offset;

    ((PauseMenu *)self)->layerGroup = LayerGroup_New(((PauseMenu *)self)->layerGroup38, 2);
    PauseMenu_BuildColumn(self, 0xA, LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0));
    ((PauseMenu *)self)->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0), 0);
    Pane_SetRoot(((PauseMenu *)self)->cursorFrame, 0);
    CursorFrame_SetKind(((PauseMenu *)self)->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(((PauseMenu *)self)->cursorFrame, FILE_env_game, 0x4004AD48, 0);

    *(WidgetC7968 **)&((PauseMenu *)self)->questionWindow = (WidgetC7968 *)WindowBox_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 3);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 0);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetSize(232.0f, 136.0f);
    Window_SetStyle(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), 1);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E30);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->questionWindow), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->questionWindow)->SetVisible(0);

    ((PauseMenu *)self)->questionSprites = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADB4);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004ADFC);
    SurfBuilder_AddFromFile(((PauseMenu *)self)->questionSprites, FILE_env_game, 0x4004AE44);
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture2, (void *)LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1));
    Pane_SetRoot(&self->questionNode, 0);
    Picture_SetData(&self->questionNode, SurfBuilder_Build(((PauseMenu *)self)->questionSprites, 1));
    self->questionNode.SetVisible(0);

    pos = Layout_GetPlace(FILE_env_game, 0x40049E34);
    ((PauseMenu *)self)->answerX = pos[0];
    ((PauseMenu *)self)->answerY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E38);
    ((PauseMenu *)self)->answerStepX = pos[0] - ((PauseMenu *)self)->answerX;

    *(WidgetC7968 **)&((PauseMenu *)self)->answerMark = (WidgetC7968 *)CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 0);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 0);
    CursorFrame_SetKind(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 1);
    CursorFrame_SetSize(((WidgetC7968 *)((PauseMenu *)self)->answerMark), 70.0f, 26.0f);
    ((WidgetC7968 *)((PauseMenu *)self)->answerMark)->SetVisible(0);
    offset = ((PauseMenu *)self)->answerStepX * ListCursor_GetColumn(self->answerCursor);
    Pane_SetX(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerX + offset);
    Pane_SetY(((WidgetC7968 *)((PauseMenu *)self)->answerMark), ((PauseMenu *)self)->answerY);

    ListCursor_SetOrientation(self->answerCursor, 1);
    fn_1_C7D24(self->answerCursor, 1);
    fn_1_C7D2C(self->answerCursor, 1);
    fn_1_C7D34(self->answerCursor, 1);
    fn_1_C7D3C(self->answerCursor, 1);
    ListCursor_SetCount(self->answerCursor, 2);
    ListCursor_SetColumns(self->answerCursor, 2);
    ListCursor_SetIndex(self->answerCursor, 1);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" WidgetC7968 *Label_Add(void *, s32, s32);
extern "C" void NumberText_SetSymbol(void *, s32);
#pragma dont_inline on
/* Creates the menu of the pause of a practice, with the window of its explanation. */
extern "C" void PauseMenu_BuildPractice(void *arg0) {
    ChoiceScreenC7968 *self = (ChoiceScreenC7968 *)arg0;
    s16 *pos;
    s32 i;

    ((PauseMenu *)self)->layerGroup = LayerGroup_New(((PauseMenu *)self)->layerGroup38, 2);
    PauseMenu_BuildColumn(self, 0xB, LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0));
    ((PauseMenu *)self)->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 0), 0);
    Pane_SetRoot(((PauseMenu *)self)->cursorFrame, 0);
    CursorFrame_SetKind(((PauseMenu *)self)->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(((PauseMenu *)self)->cursorFrame, FILE_env_game, 0x4004AD48, 0);

    *(WidgetC7968 **)&((PauseMenu *)self)->pageWindow = (WidgetC7968 *)WindowBox_New(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 3);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->pageWindow), 0);
    ((WidgetC7968 *)((PauseMenu *)self)->pageWindow)->SetSize(496.0f, 130.0f);
    Window_SetStyle(((WidgetC7968 *)((PauseMenu *)self)->pageWindow), 1);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E44);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->pageWindow), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->pageWindow)->SetVisible(0);

    *(WidgetC7968 **)&((PauseMenu *)self)->pageText = Label_Add(LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1), 0x93, 0x39);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->pageText), 0);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E48);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->pageText), pos[0], pos[1]);
    ((WidgetC7968 *)((PauseMenu *)self)->pageText)->SetVisible(0);

    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->obj380, (void *)LayerGroup_GetLayer(((PauseMenu *)self)->layerGroup, 1));
    Pane_SetRoot(&self->pageNode, 0);
    self->pageNode.SetVisible(0);
    Pane_SetPosXY(&self->pageNode, 452.0f, 110.0f);
    for (i = 0; i < 3; i++) {
        self->pageNumbers[i] = NumberText_Create(&self->pageNode, 1, 1);
        Pane_SetRoot(self->pageNumbers[i], 0);
        Pane_SetX(self->pageNumbers[i], 10.0f * i);
        NumberText_SetValue((void *)self->pageNumbers[i], 0, 1, 0);
    }
    NumberText_SetSymbol(((PauseMenu *)self)->pageNumbers[1], 0xD);
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Creates the menu of the pause of Success: the whole team, only the own player or a special match. */
void PauseMenu_BuildSuccess(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    self->layerGroup = LayerGroup_New(self->layerGroup38, 2);
    if (self->kind == 7) {
        PauseMenu_BuildTwoColumns((struct ChoiceScreenC7968 *)((u8 *)self), 7, LayerGroup_GetLayer(self->layerGroup, 0));
        self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
        Pane_SetRoot(self->cursorFrame, 0);
        CursorFrame_SetKind(self->cursorFrame, 1);
        CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x5324, 0);
    } else if (self->kind == 8) {
        PauseMenu_BuildColumn((struct ChoiceScreenC7968 *)((u8 *)self), 8, LayerGroup_GetLayer(self->layerGroup, 0));
        self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
        Pane_SetRoot(self->cursorFrame, 0);
        CursorFrame_SetKind(self->cursorFrame, 1);
        CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x52B8, 0);
    } else if (self->kind == 9) {
        PauseMenu_BuildColumn((struct ChoiceScreenC7968 *)((u8 *)self), 9, LayerGroup_GetLayer(self->layerGroup, 0));
        self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
        Pane_SetRoot(self->cursorFrame, 0);
        CursorFrame_SetKind(self->cursorFrame, 1);
        CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x52B8, 0);
    }
}

/* Creates the menu of the pause of MLB Life. */
void PauseMenu_BuildLife(u8 *arg0) {
    PauseMenu *self = (PauseMenu *)arg0;
    self->layerGroup = LayerGroup_New(self->layerGroup38, 2);
    PauseMenu_BuildTwoColumns((struct ChoiceScreenC7968 *)((u8 *)self), 0xc, LayerGroup_GetLayer(self->layerGroup, 0));
    self->cursorFrame = CursorFrame_New(LayerGroup_GetLayer(self->layerGroup, 0), 0);
    Pane_SetRoot(self->cursorFrame, 0);
    CursorFrame_SetKind(self->cursorFrame, 1);
    CursorFrame_FitPictureFromFile(self->cursorFrame, FILE_env_game, 0x40050000 - 0x5324, 0);
}

/* Tells whether the side that paused is in the field, which has other options. */
u8 PauseMenu_IsFieldingSide(void *) {
    u8 a = gMatch->firstTeamHome ^ gMatch->bottom;
    return a ^ (u8)Match_GetMenuSide();
}
#pragma cplusplus on
#define CHOICE_NONE_C9124 0   // drawn, but the cursor does not count it
#define CHOICE_END_C9124 0x18 // end mark
extern "C" s32 gPauseMenuOptions[][2][12]; // choices of each list, one row for each value of PauseMenu_IsFieldingSide
extern "C" s32 lbl_1_data_13910[];        // label picture of each choice
#pragma fp_contract off
#pragma dont_inline on
/* Creates the options of the pause in one column. */
extern "C" void PauseMenu_BuildColumn(ChoiceScreenC7968 *self, s32 list, void *parent) {
    s16 *pos;
    f32 plateX;
    f32 plateY;
    f32 plateStepY;
    f32 labelX;
    f32 labelY;
    f32 labelStepY;
    s32 drawn;
    s32 selectable;
    s32 i;

    *(WidgetC7968 **)&((PauseMenu *)self)->choiceWindow = (WidgetC7968 *)Screen_CreatePanel(parent, 2);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow), 0);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E1C);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow), pos[0], pos[1]);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E20);
    plateX = pos[0];
    plateY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E24);
    plateStepY = pos[1] - plateY;
    pos = Layout_GetPlace(FILE_env_game, 0x40049E28);
    labelX = pos[0];
    labelY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E2C);
    labelStepY = pos[1] - labelY;

    drawn = 0;
    selectable = 0;
    ((PauseMenu *)self)->choiceSprites = SurfBuilder_Create(0x40);
    for (i = 0; i < 12; i++) {
        s32 choice = gPauseMenuOptions[list][PauseMenu_IsFieldingSide(self)][i];
        if (choice == CHOICE_END_C9124) break;
        SurfBuilder_AddFromFileAt(((void *)((PauseMenu *)self)->choiceSprites), FILE_env_game, 0x4004AD48, (s16)plateX, (s16)(plateY + i * plateStepY));
        SurfBuilder_AddFromFileAt(((void *)((PauseMenu *)self)->choiceSprites), FILE_env_game, lbl_1_data_13910[choice], (s16)labelX,
            (s16)(labelY + i * labelStepY));
        drawn++;
        if (choice != CHOICE_NONE_C9124) selectable++;
    }
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture1, (void *)(WidgetC7968 *)((PauseMenu *)self)->choiceWindow);
    Pane_SetRoot(&self->choiceNode, 0);
    Picture_SetData(&self->choiceNode, SurfBuilder_Build(((void *)((PauseMenu *)self)->choiceSprites), 1));
    ((WidgetC7968 *)((PauseMenu *)self)->choiceWindow)->SetSize(127.0f, 33.0f + 28.0f * drawn);

    ListCursor_SetOrientation(self->choiceCursor, 1);
    fn_1_C7D24(self->choiceCursor, 1);
    fn_1_C7D2C(self->choiceCursor, 1);
    fn_1_C7D34(self->choiceCursor, 1);
    fn_1_C7D3C(self->choiceCursor, 1);
    ListCursor_SetCount(self->choiceCursor, selectable);
    ListCursor_SetColumns(self->choiceCursor, 1);
    ListCursor_SetIndex(self->choiceCursor, 0);
    ((PauseMenu *)self)->choiceX = plateX + Pane_GetX(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow));
    ((PauseMenu *)self)->choiceY = plateY + Pane_GetY(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow));
    ((PauseMenu *)self)->choiceStepY = plateStepY;
    ((PauseMenu *)self)->choiceStepX = 0.0f;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma dont_inline on
/* Creates the options of the pause in two columns. */
extern "C" void PauseMenu_BuildTwoColumns(ChoiceScreenC7968 *self, s32 list, void *parent) {
    s16 *pos;
    f32 plateX;
    f32 plateY;
    f32 plateStepY;
    f32 plateStepX;
    f32 labelX;
    f32 labelY;
    f32 labelStepY;
    f32 labelStepX;
    s32 drawn;
    s32 selectable;
    s32 i;

    *(WidgetC7968 **)&((PauseMenu *)self)->choiceWindow = (WidgetC7968 *)Screen_CreatePanel(parent, 2);
    Pane_SetRoot(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow), 0);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E00);
    Pane_SetPosXY(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow), pos[0], pos[1]);
    pos = Layout_GetPlace(FILE_env_game, 0x40049E04);
    plateX = pos[0];
    plateY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E08);
    plateStepY = pos[1] - plateY;
    pos = Layout_GetPlace(FILE_env_game, 0x40049E0C);
    plateStepX = pos[0] - plateX;
    pos = Layout_GetPlace(FILE_env_game, 0x40049E10);
    labelX = pos[0];
    labelY = pos[1];
    pos = Layout_GetPlace(FILE_env_game, 0x40049E14);
    labelStepY = pos[1] - labelY;
    pos = Layout_GetPlace(FILE_env_game, 0x40049E18);
    labelStepX = pos[0] - labelX;

    drawn = 0;
    selectable = 0;
    ((PauseMenu *)self)->choiceSprites = SurfBuilder_Create(0x40);
    for (i = 0; i < 12; i++) {
        s32 choice = gPauseMenuOptions[list][PauseMenu_IsFieldingSide(self)][i];
        s32 row;
        s32 column;
        if (choice == CHOICE_END_C9124) break;
        row = i / 2;
        column = i % 2;
        SurfBuilder_AddFromFileAt(((void *)((PauseMenu *)self)->choiceSprites), FILE_env_game, 0x4004ACDC, (s16)(plateX + column * plateStepX),
            (s16)(plateY + row * plateStepY));
        SurfBuilder_AddFromFileAt(((void *)((PauseMenu *)self)->choiceSprites), FILE_env_game, lbl_1_data_13910[choice],
            (s16)(labelX + column * labelStepX), (s16)(labelY + row * labelStepY));
        drawn++;
        if (choice != CHOICE_NONE_C9124) selectable++;
    }
    Screen_AttachNode((WidgetC7968 *)((PauseMenu *)self)->picture1, (void *)(WidgetC7968 *)((PauseMenu *)self)->choiceWindow);
    Pane_SetRoot(&self->choiceNode, 0);
    Picture_SetData(&self->choiceNode, SurfBuilder_Build(((void *)((PauseMenu *)self)->choiceSprites), 1));
    ((WidgetC7968 *)((PauseMenu *)self)->choiceWindow)->SetSize(184.0f, 25.0f + 28.0f * ((drawn % 2 != 0 ? drawn + 1 : drawn) / 2));

    ListCursor_SetOrientation(self->choiceCursor, 1);
    fn_1_C7D24(self->choiceCursor, 1);
    fn_1_C7D2C(self->choiceCursor, 1);
    fn_1_C7D34(self->choiceCursor, 1);
    fn_1_C7D3C(self->choiceCursor, 1);
    ListCursor_SetCount(self->choiceCursor, selectable);
    ListCursor_SetColumns(self->choiceCursor, 2);
    ListCursor_SetIndex(self->choiceCursor, 0);
    ((PauseMenu *)self)->choiceX = plateX + Pane_GetX(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow));
    ((PauseMenu *)self)->choiceY = plateY + Pane_GetY(((WidgetC7968 *)((PauseMenu *)self)->choiceWindow));
    ((PauseMenu *)self)->choiceStepY = plateStepY;
    ((PauseMenu *)self)->choiceStepX = plateStepX;
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Creates the sign of the wind, with its strength and direction. */
void *WindPanel_New(void *arg0, s32 arg1) {
    void *obj = Memory_NewInHeap(0x1d0, 1);
    if (obj != 0) {
        obj = WindPanel_Create(obj, arg1);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, (void *)arg0);
        WindPanel_Build(obj);
    }
    return obj;
}

void * lbl_1_data_13EE0[8] = {
    0, 0, (void *)PauseMenu_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)PauseMenu_Update,
    (void *)UpdateTask_End_4B1C, 0
};
