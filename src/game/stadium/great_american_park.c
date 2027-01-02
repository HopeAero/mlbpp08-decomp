/* GreatAmericanPark. Code from 0x6F5FC0 to 0x6F699C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "game/stadium/smoke_emitter.h"
#include "game/stadium/stadium.h"
#include "game/stadium/particle_emitter.h"
#include "engine/file/file_data.h"
#include "engine/memory.h"
#include "engine/system/task.h"

extern void GreatAmericanPark_StartSmoke(void *);
extern u32 lbl_1_data_165430[3];
extern u32 __ptmf_null[4];

extern void *lbl_1_data_165468[];
extern MatchState *gMatch;
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern void Stadium_SetAtBatView(void *);
extern Unk13648 *gField;
extern u32 lbl_1_data_16543C[3];
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_Approach(void *, f32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#define G6F (*(G_6F5828 **)&((u8 *)gMatch))

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

/* Creates Great American Ball Park (Cincinnati) when that stadium is chosen. */
s32 GreatAmericanPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165468);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165468) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x844) = 0;
        M2C_FIELD((void *)result, s32 *, 0x83C) = 0;
        M2C_FIELD((void *)result, s32 *, 0x840) = 0;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

void fn_1_6F6064(void *arg0) {
    Stadium_Update(arg0);
}

#pragma cplusplus on
/* Starts, moves and ends the show of Great American Ball Park (Cincinnati) for a home run: smoke from its two
   chimneys. */
extern "C" void GreatAmericanPark_RunHomeRunShow(V6F6068 *self, s32 arg1) {
    u8 *p;
    s32 i;
    if (arg1 == 0) {
        if (self->vf6C() == 8) {
            ((u8 *)self)[0x844] = 1;
            GreatAmericanPark_StartSmoke((u8 *)self);
            *(W6F6068 *)((u8 *)self + 0xFC) = *(W6F6068 *)lbl_1_data_165430;
        }
    } else if (arg1 == 2) {
        if (((u8 *)self)[0x844] != 0) {
            p = ((u8 *)self);
            for (i = 0; i < 2; i++) {
                SmokeEmitter_Stop(*(void **)(p + 0x83C));
                if (*(void **)(p + 0x83C) != 0) {
                    Task_Kill(*(void **)(p + 0x83C));
                    *(void **)(p + 0x83C) = 0;
                }
                p += 4;
            }
            ((u8 *)self)[0x844] = 0;
            *(W6F6068 *)((u8 *)self + 0xFC) = *(W6F6068 *)__ptmf_null;
        }
    }
}
#pragma cplusplus reset

/* Tells whether the home run just hit gets the show of Great American Ball Park (Cincinnati): smoke from its two
   chimneys. */
s32 GreatAmericanPark_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch->homePark == 0x15) {
        return 8;
    }
    return 0;
}

typedef struct GreatAmericanPark {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 playCamera[0x284];
    /* 02C4 */ s32 unk2C4;
    u8 pad2C8[0x314];
    /* 5DC */ void *unk5DC;
    u8 pad5E0[0x244];
    /* 824 */ u8 unk824;
    /* 825 */ u8 unk825;
    u8 pad826[0x16];
    /* 83C */ void *unk83C[2];
    /* 0844 */ u8 unk844;
} GreatAmericanPark;
/* After a home run in Great American Ball Park (Cincinnati), points the camera at its show before following the
   batter. */
void GreatAmericanPark_StartHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 size;
    f32 far;
    if (((GreatAmericanPark *)arg0)->unk844 != 0) {
        PlayCamera_UsePlace(((GreatAmericanPark *)arg0)->playCamera, 1);
        v[0] = 230.0f;
        v[1] = 265.0f;
        v[2] = -1320.0f;
        v[3] = 1.0f;
        ((GreatAmericanPark *)arg0)->unk2C4 = 0x122;
        ((FieldPlay *)gField)->cameraToX = v[0] / 10.26739f;
        ((FieldPlay *)gField)->cameraToZ = v[2] / 10.26739f;
        ((FieldPlay *)gField)->cameraToY = v[1] / 10.26739f;
        { f32 size[1];
        size[0] = 15.5f;
        ((FieldPlay *)gField)->unk6C = 165.811f * size[0] / PlayCamera_GetDistance(((GreatAmericanPark *)arg0)->playCamera); }
        *(Vec3u_6F61B0 *)(&((GreatAmericanPark *)arg0)->playCamera[188]) = *(Vec3u_6F61B0 *)lbl_1_data_16543C;
    } else {
        PlayCamera_StartHomeRunTrot(((GreatAmericanPark *)arg0)->playCamera);
    }
}

/* Keeps the camera on the show of Great American Ball Park (Cincinnati) for some seconds and then goes on to the
   batter. */
void GreatAmericanPark_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 size;
    f32 far;
    if (((GreatAmericanPark *)arg0)->unk844 == 0) {
        PlayCamera_UpdateHomeRunTrot(((GreatAmericanPark *)arg0)->playCamera);
    } else if (PlayCamera_TryCutGameEndingTrot(((GreatAmericanPark *)arg0)->playCamera) == 0) {
        if (((GreatAmericanPark *)arg0)->unk2C4 > 0) {
            ((GreatAmericanPark *)arg0)->unk2C4 -= 1;
            PlayCamera_Approach(((GreatAmericanPark *)arg0)->playCamera, 0.1f);
            v[0] = 230.0f;
            v[1] = 265.0f;
            v[2] = -1320.0f;
            v[3] = 1.0f;
            ((FieldPlay *)gField)->cameraToX = v[0] / 10.26739f;
            ((FieldPlay *)gField)->cameraToZ = v[2] / 10.26739f;
            ((FieldPlay *)gField)->cameraToY = v[1] / 10.26739f;
            size = 15.5f;
            far = PlayCamera_GetDistance(((GreatAmericanPark *)arg0)->playCamera);
            ((FieldPlay *)gField)->unk6C = 165.811f * size / far;
        } else if (((GreatAmericanPark *)arg0)->unk2C4 == 0) {
            PlayCamera_StartHomeRunThirdBase(((GreatAmericanPark *)arg0)->playCamera);
        }
    }
}
#pragma cplusplus on
#pragma ppc_iro_level 0
struct Vector6F63F0 {
    f32 x, y, z, w;
    Vector6F63F0() {}
    Vector6F63F0(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
} __attribute__((aligned(16)));
struct Effect6F63F0 {
    s32 x0, x4, x8;
    u8 xC;
    s32 x10;
    f32 x14;
    u8 rest[0x120 - 0x18];
};
struct Player6F63F0 {
    u8 p0[0x5DC];
    void *part;
    u8 p1[0x824 - 0x5E0];
    u8 direction, speed;
    u8 p2[0x83C - 0x826];
    void *effects[2];
};
extern "C" void SmokeSettings_SetVelocity(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetAcceleration(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetSize(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetGrowth(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetGrowthAcceleration(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetPosition(void *, Vector6F63F0, Vector6F63F0);
extern "C" s32 GreatAmericanPark_Destroy(s32 arg0, int arg1);
extern "C" void Stadium_RequestFiles(void);
extern "C" void fn_1_6F6984(void *arg0, s32 arg1);
extern "C" void fn_1_6F698C(void *arg0, s32 arg1);
extern "C" s32 fn_1_6F6994(s32 arg0, s32 arg1);
u32 lbl_1_data_165430[3] = { 0, 36, 0 };
u32 lbl_1_data_16543C[3] = { 0, 44, 0 };

/* Lights the smoke of the two chimneys of Great American Ball Park (Cincinnati), bent by the wind. */
extern "C" void GreatAmericanPark_StartSmoke(void *arg0) {
    Player6F63F0 *self = (Player6F63F0 *)arg0;
    Effect6F63F0 cfg;
    f32 sideways;
    f32 forward;
    s32 i;
    SmokeSettings_Init(&cfg);
    sideways = 0.0f;
    forward = sideways;
    if (((GreatAmericanPark *)self)->unk825 != 0) {
        switch (((GreatAmericanPark *)self)->unk824) {
        case 0:
            forward = 10.0f;
            break;
        case 1:
            sideways = 10.0f;
            forward = sideways;
            break;
        case 2:
            sideways = 10.0f;
            break;
        case 3:
            sideways = 10.0f;
            forward = -10.0f;
            break;
        case 4:
            forward = -10.0f;
            break;
        case 5:
            sideways = -10.0f;
            forward = sideways;
            break;
        case 6:
            sideways = -10.0f;
            break;
        case 7:
            sideways = -10.0f;
            forward = 10.0f;
            break;
        }
        sideways *= (f32)((GreatAmericanPark *)self)->unk825;
        forward *= (f32)((GreatAmericanPark *)self)->unk825;
    }
    cfg.x0 = 100;
    cfg.xC = 1;
    SmokeSettings_SetHoldTime(&cfg, 0.0f, 0.0f);
    SmokeSettings_SetFadeOutTime(&cfg, 3.0f, 1.0f);
    SmokeSettings_SetVelocity(&cfg, Vector6F63F0(sideways, 35.0f, forward, 1.0f), Vector6F63F0(10.0f, 20.0f, 2.0f, 1.0f));
    SmokeSettings_SetAcceleration(&cfg, Vector6F63F0(0.0f, 0.0f, 0.0f, 1.0f), Vector6F63F0(0.2f, 0.0f, 0.0f, 1.0f));
    SmokeSettings_SetAngle(&cfg, 0.0f, 1.0f);
    SmokeSettings_SetSpin(&cfg, 0.0f, 1.0f);
    SmokeSettings_SetSize(&cfg, Vector6F63F0(30.0f, 30.0f, 0.0f, 1.0f), Vector6F63F0(5.0f, 5.0f, 0.0f, 1.0f));
    SmokeSettings_SetGrowth(&cfg, Vector6F63F0(10.0f, 10.0f, 0.0f, 1.0f), Vector6F63F0(4.0f, 4.0f, 0.0f, 1.0f));
    SmokeSettings_SetGrowthAcceleration(&cfg, Vector6F63F0(0.3f, 0.3f, 0.0f, 1.0f), Vector6F63F0(0.1f, 0.1f, 0.0f, 1.0f));
    cfg.x10 = 3;
    cfg.x14 = 0.1f;
    cfg.x4 = (s32)FileData_LoadTexture(FILE_game_effect, 0x40003500);
    cfg.x8 = (s32)FileData_LoadPalette(FILE_game_effect, 0x40000080);
    Vector6F63F0 pos[2];
    pos[0] = Vector6F63F0(324.5741f, 265.0f, -1311.0258f, 1.0f);
    pos[1] = Vector6F63F0(230.61263f, 265.0f, -1351.2333f, 1.0f);
    for (i = 0; i < 2; i++) {
        SmokeSettings_SetPosition(&cfg, pos[i], Vector6F63F0(1.0f, 3.0f, 1.0f, 1.0f));
        ((GreatAmericanPark *)self)->unk83C[i] = ((void *(*)(void *, void *, void *, s32))SmokeEmitter_New)(self, ((GreatAmericanPark *)self)->unk5DC, &cfg, -1);
        ((void (*)(void *, s32))ParticleEmitter_SetVisible)(((GreatAmericanPark *)self)->unk83C[i], 1);
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset

/* Removes Great American Ball Park (Cincinnati) from memory. */
s32 GreatAmericanPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void GreatAmericanPark_UpdateHomeRunCamera(void *, s32);
void fn_1_6F6984(void *arg0, s32 arg1) {
    GreatAmericanPark_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void GreatAmericanPark_StartHomeRunCamera(void *, s32);
void fn_1_6F698C(void *arg0, s32 arg1) {
    GreatAmericanPark_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

#pragma dont_inline on
s32 fn_1_6F6994(s32 arg0, s32 arg1) {
    return GreatAmericanPark_Destroy(arg0 - 0x40, arg1);
}

void *lbl_1_data_165468[46] = {
    0, 0, (void *)GreatAmericanPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep,
    (void *)Stadium_WaitFiles, (void *)Stadium_Release, 0, 0, (void *)fn_1_6F6994,
    (void *)PlayCamera_StartInjuryView, (void *)PlayCamera_StartBaserunningView,
    (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView, (void *)PlayCamera_StartTurningView,
    (void *)PlayCamera_StartTelevisionView, (void *)fn_1_6F698C, (void *)PlayCamera_LimitBehindHome,
    (void *)fn_1_6F6984, (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)GreatAmericanPark_GetHomeRunShow,
    (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts, (void *)fn_1_6F6064, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)GreatAmericanPark_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)GreatAmericanPark_StartHomeRunCamera,
    (void *)GreatAmericanPark_UpdateHomeRunCamera
};
