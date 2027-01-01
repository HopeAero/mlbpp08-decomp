/* YankeeStadium. Code from 0x703EC0 to 0x703FE8 of ovl_main. */
#include "common.h"
#include "game/match/field/field_play.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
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
#pragma cplusplus on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);
#pragma cplusplus reset

extern void *lbl_1_data_1662F8[];

/* Creates Yankee Stadium (New York) when that stadium is chosen. */
#pragma inline_depth(8)
s32 YankeeStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1662F8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1662F8) + 0x1C;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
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
extern void Stadium_TintBySky(u8 *, s32, s32, u8 *);
extern void Stadium_UpdateScoreboard(void *, s32, s32);
extern void Stadium_WaitFiles(void *);
extern void YankeeStadium_Build(void);
extern s32 YankeeStadium_Destroy(s32 arg0, int arg1);
extern void fn_1_6E82F4(void);
extern void *fn_1_703FE0(void *arg0, s32 arg1);

/* Prepares Yankee Stadium (New York) once its files are loaded: the ball bounces a little less. */
void YankeeStadium_Build(void) {
    Stadium_Build();
    Ball_SetBounceScale(0.95f, 1.0f);
}

/* Removes Yankee Stadium (New York) from memory. */
s32 YankeeStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_703FE0(void *arg0, s32 arg1) {
    return (void *)YankeeStadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

void *lbl_1_data_1662F8[44] = {
    0, 0, (void *)YankeeStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_703FE0, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)YankeeStadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
#pragma inline_depth(smart)
#pragma dont_inline reset
