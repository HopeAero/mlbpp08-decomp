/* PracticeHelp. Code from 0x91914 to 0x91BE4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/system/mode_checks_and_memory.h"
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern void *lbl_1_data_95E8[16];
extern void PracticeHelp_Build(void *);
extern s32 Input_GetControllerType(s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

/* Creates the reminder of the buttons in fielding and baserunning practice. */
void *PracticeHelp_New(void *arg0) {
    void *p = Memory_New(0x1E0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = lbl_1_data_95E8;
        *(s32 *)((u8 *)p + 0xDC) = 0;
        Picture_Create((u8 *)p + 0xE0);
    }
    if (p == 0) return 0;
    Screen_AttachNode(p, (void *)arg0);
    PracticeHelp_Build(p);
    return p;
}

typedef struct PracticeHelp {
    /* 00 */ void *unk0;
    u8 pad4[0xD8];
    /* 00DC */ void *images;
    /* 00E0 */ u8 picture[0x4];
} PracticeHelp;
#pragma cplusplus on
#pragma function_align 4
/* Frees the reminder of the buttons of a practice. */
extern "C" void *PracticeHelp_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = ((VCallObj89274 *)((PracticeHelp *)arg0)->images);
        ((PracticeHelp *)arg0)->unk0 = lbl_1_data_95E8;
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((PracticeHelp *)arg0)->images = 0;
        }
        Picture_Destroy(((PracticeHelp *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4
void Input_GetButtonPicture(s32, void *);
/* Puts the picture of the reminder, with the button of the controller in use. */
void PracticeHelp_Build(void *arg0) {
    u8 *p = arg0;

    ((PracticeHelp *)p)->images = SurfBuilder_Create(0x40);
    Screen_AttachNode(((PracticeHelp *)p)->picture, (void *)p);
    ((void (*)(void *, s32))Pane_SetRoot)(p + 0xE0, 0);
    if (((s32 (*)(void))Practice_IsFielding)()) {
        if (Input_GetControllerType(0) == 3) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((PracticeHelp *)p)->images, FILE_env_camp_fielding, 0x400298AC);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(((PracticeHelp *)p)->images,
                FILE_env_common, 0x400A8670, FILE_env_camp_fielding, 0x40029444);
        } else {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((PracticeHelp *)p)->images, FILE_env_camp_fielding, 0x400297D4);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(((PracticeHelp *)p)->images,
                FILE_env_common, ((s32 (*)(s32, s32))Input_GetButtonPicture)(0xD, 0), FILE_env_camp_fielding,
                0x4002943C);
        }
        Picture_SetData(p + 0xE0, SurfBuilder_Build(((PracticeHelp *)p)->images, 1));
    } else if (((s32 (*)(void))Practice_IsBaserunning)()) {
        if (Input_GetControllerType(0) == 3) {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((PracticeHelp *)p)->images, FILE_env_camp_running, 0x40000510);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(((PracticeHelp *)p)->images,
                FILE_env_common, ((s32 (*)(s32, s32))Input_GetButtonPicture)(0xC, 0), FILE_env_camp_running,
                0x400000A4);
        } else {
            ((void (*)(void *, s32, s32))SurfBuilder_AddFromFile)(((PracticeHelp *)p)->images, FILE_env_camp_running, 0x400004A4);
            ((void (*)(void *, s32, s32, s32, s32))SurfBuilder_AddFromFileAtPlace)(((PracticeHelp *)p)->images,
                FILE_env_common, ((s32 (*)(s32, s32))Input_GetButtonPicture)(0xC, 0), FILE_env_camp_running,
                0x400000A0);
        }
        Picture_SetData(p + 0xE0, SurfBuilder_Build(((PracticeHelp *)p)->images, 1));
    }
}
#pragma cplusplus reset
#pragma function_align reset

extern void Pane_Draw(void *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);

void *lbl_1_data_95E8[16] = {
    0, 0, (void *)PracticeHelp_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};

