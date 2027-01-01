/* DolphinStadium. Code from 0x6FBA00 to 0x6FBB60 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "engine/2d/update_task.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "engine/memory.h"
#include "engine/system/task.h"

extern void Stadium_HideUnseenParts(void *);
extern void *Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_SetAtBatView(void *);
extern void Stadium_Release(void *);

extern void Stadium_SetFieldView(void *);

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);

extern void Stadium_RequestFiles(void *);

/* Creates Dolphin Stadium (Florida) when that stadium is chosen. */
#pragma dont_inline on
s32 DolphinStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    extern void *lbl_1_data_165838[];
    f32 v[4] __attribute__((aligned(16)));
    s32 result = (s32)Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_165838);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_165838) + 0x1C;
        v[0] = 0.0f;
        v[1] = 13.0f;
        v[2] = 5.0f;
        v[3] = 1.0f;
        *(f32 *)(result + 0x1E0) = v[0];
        *(f32 *)(result + 0x1E4) = v[1];
        *(f32 *)(result + 0x1E8) = v[2];
        *(f32 *)(result + 0x1EC) = v[3];
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

/* Prepares Dolphin Stadium (Florida) once its files are loaded: the ball bounces a little more. */
void DolphinStadium_Build(void) {
    Stadium_Build();
    Ball_SetBounceScale(1.04f, 1.0f);
}

/* Removes Dolphin Stadium (Florida) from memory. */
#pragma dont_inline reset
s32 DolphinStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6FBB58(void *arg0, s32 arg1) {
    return DolphinStadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

extern void Stadium_ChangeWind(u8 *, s32);
extern void Stadium_CreateCrowd(u8 *);
extern void Stadium_CreateVideoBoard(u8 *);
extern s32 Stadium_RunStep(void *, s32 *);
extern void Stadium_SetClosedRoofLights(u8 *);
extern void Stadium_SetFloodlightsByTime(u8 *, s32, s32, s32);
extern void Stadium_SetLampGlowByTime(void *, s32, s32, s32);
extern void Stadium_SetPieceDrawMode(u8 *, void *, u32);
extern void Stadium_SetShadowsByTime(void *, s32, s32, s32);
extern void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern void Stadium_TintBySky(u8 *, s32, s32, u8 *);
extern void Stadium_UpdateScoreboard(void *, s32, s32);
extern void Stadium_WaitFiles(void *);
extern void fn_1_6E82F4(void);

void *lbl_1_data_165838[44] = {
    0, 0, (void *)DolphinStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6FBB58, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)DolphinStadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
#pragma dont_inline reset
