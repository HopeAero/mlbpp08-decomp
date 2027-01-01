/* CamdenYards. Code from 0x6E65A8 to 0x6E67F4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "engine/memory.h"
#include "engine/system/task.h"

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
extern void *Stadium_Create(void *, s32);
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_Build(void);
extern u8 *gMatch;

#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();

class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};

struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);

struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
extern "C" void Stadium_Update(void *);
#pragma cplusplus reset

extern struct { u8 pad[0x44]; s32 idx; }

*gStadium;
#pragma cplusplus on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_SetAtBatView(void *);
extern "C" void Stadium_SetFieldView(void *);
#pragma cplusplus reset

extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
extern void CamdenYards_Build(void);
extern void CamdenYards_ChangeWind(u8 *arg0, s32 arg1);
extern s32 CamdenYards_Destroy(s32 arg0, int arg1);
extern void Stadium_CreateCrowd(u8 *);
extern void Stadium_CreateVideoBoard(u8 *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_Release(void *);
extern void Stadium_RequestFiles(void);
extern s32 Stadium_RunStep(void *, s32 *);
extern void Stadium_SetClosedRoofLights(u8 *);
extern void Stadium_SetFloodlightsByTime(u8 *, s32, s32, s32);
extern void Stadium_SetLampGlowByTime(void *, s32, s32, s32);
extern void Stadium_SetPieceDrawMode(u8 *, void *, u32);
extern void Stadium_SetShadowsByTime(void *, s32, s32, s32);
extern void Stadium_StartSideChange(void *);
extern void Stadium_TintBySky(u8 *, s32, s32, u8 *);
extern void Stadium_UpdateScoreboard(void *, s32, s32);
extern void Stadium_WaitFiles(void *);
extern s32 fn_1_6E67EC(s32 arg0, int arg1);
extern void fn_1_6E82F4(void);

extern void *lbl_1_data_164BC0[];

/* Creates Camden Yards (Baltimore) when that stadium is chosen. */
s32 CamdenYards_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_164BC0);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_164BC0) + 0x1C;
    }
    if (result != 0) Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

/* Prepares Camden Yards (Baltimore) once its files are loaded: the ball bounces a little less. */
void CamdenYards_Build(void) {
    Stadium_Build();
    Ball_SetBounceScale(0.96f, 1.0f);
}

/* Changes the wind of Camden Yards (Baltimore): it always blows the same way and only its strength changes. */
void CamdenYards_ChangeWind(u8 *arg0, s32 arg1) {
    if (((MatchState *)gMatch)->wind == 0 || arg0[0x794] != 0) {
        ((MatchState *)gMatch)->wind = 0;
        ((MatchState *)gMatch)->windSpeed = 0;
        ((MatchState *)gMatch)->windFrom = 0;
        ((MatchState *)gMatch)->windStart = 0;
    } else {
        ((MatchState *)gMatch)->windFrom = 5;
        ((MatchState *)gMatch)->windStart = 5;
        if (arg1 != 0) {
            ((MatchState *)gMatch)->windSpeed = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            ((MatchState *)gMatch)->windSpeed++;
        } else if (Random_GetBelow_8005F600(4) == 1U) {
            ((MatchState *)gMatch)->windSpeed--;
        }
        if (((MatchState *)gMatch)->windSpeed > 3) {
            ((MatchState *)gMatch)->windSpeed = 3;
        }
    }
    Stadium_SetWind(arg0, ((MatchState *)gMatch)->windFrom, ((MatchState *)gMatch)->windSpeed);
}

/* Removes Camden Yards (Baltimore) from memory. */
s32 CamdenYards_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6E67EC(s32 arg0, int arg1) {
    return CamdenYards_Destroy(arg0 - 0x40, arg1);
}

void *lbl_1_data_164BC0[44] = {
    0, 0, (void *)CamdenYards_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6E67EC, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)CamdenYards_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)CamdenYards_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
#pragma dont_inline reset
