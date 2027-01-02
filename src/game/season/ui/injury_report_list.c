/* StandingsHelpPrompt, ModeTools and InjuryReportList. Code from 0x573DD0 to 0x574040 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "engine/scene/node.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/pitch_result.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/injury_report_list.h"
#include "game/season/ui/leader_snapshot.h"
#include "game/season/ui/season_character.h"

extern void *StretchBar_New(void *);
extern void StretchBar_LoadPictures(void *, s32, u32, u32, u32);
extern void *lbl_1_data_14A9C0[];
extern s32 lbl_1_data_14A9B0[];

extern void *gGameModeCleanup;
#pragma cplusplus on
class Obj573F3C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
class Obj573E14 {
public:
    virtual void vf08(s32);
};
class Obj573EAC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj573FB4 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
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
    virtual void vf3C();
    virtual void vf40(void *);
};
typedef struct StandingsHelpPrompt {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x15C];
    /* 0160 */ void *unk160;
} StandingsHelpPrompt;
/* Prepares the navigation prompt for the standings heading. */
extern "C" void *StandingsHelpPrompt_Create(void *arg0) {
    SeasonHelpArrows_Create(arg0);
    ((StandingsHelpPrompt *)arg0)->vtable = ((unsigned char *)lbl_1_data_14A9C0);
    *(s32 *)&((StandingsHelpPrompt *)arg0)->unk160 = 0;
    return arg0;
}

/* Cleans up the standings heading’s navigation prompt. */
extern "C" void *StandingsHelpPrompt_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Obj573E14 *obj = ((Obj573E14 *)((StandingsHelpPrompt *)arg0)->unk160);
        ((StandingsHelpPrompt *)arg0)->vtable = ((unsigned char *)lbl_1_data_14A9C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((StandingsHelpPrompt *)arg0)->unk160 = 0;
        }
        SeasonHelpArrows_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the standings heading’s navigation prompt and its button picture. */
extern "C" void StandingsHelpPrompt_Build(void *arg0) {
    void *p;
    Pane_SetRoot(arg0, 0);
    p = StretchBar_New(arg0);
    ((StandingsHelpPrompt *)arg0)->unk160 = p;
    Pane_SetRoot(p, 0);
    StretchBar_SetAxis(((StandingsHelpPrompt *)arg0)->unk160, 0);
    StretchBar_LoadPictures(((StandingsHelpPrompt *)arg0)->unk160, FILE_record_rect, lbl_1_data_14A9B0[0],
        lbl_1_data_14A9B0[1], lbl_1_data_14A9B0[2]);
    ((Obj573EAC *)((StandingsHelpPrompt *)arg0)->unk160)->vf10(0);
    SeasonHelp_SetControllerButton(arg0);
}

/* Shows or hides the navigation prompt. */
extern "C" void StandingsHelpPrompt_SetPromptVisible(void *arg0, s32 arg1) {
    ((Obj573F3C *)((StandingsHelpPrompt *)arg0)->unk160)->vf10();
}
#pragma cplusplus reset

/* Updates the navigation prompt in the standings heading. */
void StandingsHelpPrompt_UpdatePrompt(void *arg0) {
    extern void StretchBar_SetWidth(void *);
    StretchBar_SetWidth(((StandingsHelpPrompt *)arg0)->unk160);
}

/* Installs the shared match action table used by two derived objects. */
void **ModeTools_InitBase(void **arg0) {
    extern void *lbl_1_data_14AA18[];
    *arg0 = ((unsigned char *)lbl_1_data_14AA18);
    return arg0;
}

/* Releases storage when called as a deleting destructor for the match action base. */
int ModeTools_DestroyBase(void *arg0_, int arg1) {
    int arg0 = (int)arg0_;
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void *fn_1_573FA8(void) { return gGameModeCleanup; }

#pragma cplusplus on
/* Adds a scrolling injury report to the screen. */
extern "C" void *InjuryReportList_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1020);
    Obj573FB4 *obj = (Obj573FB4 *)(p ? InjuryReportList_Create(p) : p);
    if (obj != 0) {
        obj = (Obj573FB4 *)Task_Start(obj, arg0, -1);
        if (obj != 0) {
            obj->vf40(arg1);
        }
    }
    return obj;
}
#pragma cplusplus reset

/* Prepares the injury report list. */

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void PageArrows_MoveLeft(void);
extern "C" void PageArrows_MoveRight(void);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
s32 lbl_1_data_14A9B0[4] = { 0x400021e4, 0x4000222c, 0x40002274, 0 };
void *lbl_1_data_14A9C0[22] = {
    0, 0, (void *)StandingsHelpPrompt_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonHelpArrows_InitCount,
    (void *)PageArrows_SetIndex, (void *)PageArrows_MoveLeft, (void *)PageArrows_MoveRight, (void *)StandingsHelpPrompt_Build,
    (void *)SeasonHelpArrows_SyncIconVisibility, (void *)SeasonHelpArrows_PlayTabSound
};
void *lbl_1_data_14AA18[14] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)ModeTools_DestroyBase, 0 };
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma legacy_struct_alignment on

#pragma cplusplus reset
