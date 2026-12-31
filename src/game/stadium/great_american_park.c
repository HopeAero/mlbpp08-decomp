/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Task_Kill(void *);
extern void GreatAmericanPark_StartSmoke(void *);
extern void SmokeEmitter_Stop(void *);
typedef struct { u32 w0, w1, w2; } W6F6068;
extern u32 lbl_1_data_165430[3];
extern u32 __ptmf_null[4];

extern void Stadium_HideUnseenParts(void *);
extern void *lbl_1_data_165468[];
extern u8 *gMatch;
extern s32 Stadium_IsHomeTeamBatting(void *);
extern s32 Memory_New(s32);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
extern u32 lbl_1_data_16543C[3];
typedef struct { u32 x, y, z; } Vec3u_6F61B0;
extern void PlayCamera_UsePlace(void *, s32);
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern s32 PlayCamera_TryCutGameEndingTrot(void *);
extern void PlayCamera_Approach(void *, f32);
extern void PlayCamera_StartHomeRunThirdBase(void *);
extern void Stadium_Release(void *);
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6F5828;
#define G6F (*(G_6F5828 **)&gMatch)

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
#pragma dont_inline on

#pragma dont_inline reset

/* Creates Great American Ball Park (Cincinnati) when that stadium is chosen. */
s32 GreatAmericanPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165468);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165468) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x844) = 0;
        M2C_FIELD((void *)result, s32 *, 0x83C) = 0;
        M2C_FIELD((void *)result, s32 *, 0x840) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

void fn_1_6F6064(void *arg0) {
    Stadium_Update(arg0);
}

#pragma cplusplus on
struct V6F6068 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual s32 vf6C();
};
/* Starts, moves and ends the show of Great American Ball Park (Cincinnati) for a home run: smoke from its two
   chimneys. */
extern "C" void GreatAmericanPark_RunHomeRunShow(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    if (arg1 == 0) {
        if (((V6F6068 *)arg0)->vf6C() == 8) {
            arg0[0x844] = 1;
            GreatAmericanPark_StartSmoke(arg0);
            *(W6F6068 *)(arg0 + 0xFC) = *(W6F6068 *)lbl_1_data_165430;
        }
    } else if (arg1 == 2) {
        if (arg0[0x844] != 0) {
            p = arg0;
            for (i = 0; i < 2; i++) {
                SmokeEmitter_Stop(*(void **)(p + 0x83C));
                if (*(void **)(p + 0x83C) != 0) {
                    Task_Kill(*(void **)(p + 0x83C));
                    *(void **)(p + 0x83C) = 0;
                }
                p += 4;
            }
            arg0[0x844] = 0;
            *(W6F6068 *)(arg0 + 0xFC) = *(W6F6068 *)__ptmf_null;
        }
    }
}
#pragma cplusplus reset

/* Tells whether the home run just hit gets the show of Great American Ball Park (Cincinnati): smoke from its two
   chimneys. */
s32 GreatAmericanPark_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 0x15) {
        return 8;
    }
    return 0;
}

/* After a home run in Great American Ball Park (Cincinnati), points the camera at its show before following the
   batter. */
void GreatAmericanPark_StartHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 size;
    f32 far;
    if (M2C_FIELD(arg0, u8 *, 0x844) != 0) {
        PlayCamera_UsePlace((u8 *)arg0 + 0x40, 1);
        v[0] = 230.0f;
        v[1] = 265.0f;
        v[2] = -1320.0f;
        v[3] = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0x122;
        M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
        { f32 size[1];
        size[0] = 15.5f;
        M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * size[0] / PlayCamera_GetDistance((u8 *)arg0 + 0x40); }
        *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_16543C;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)arg0 + 0x40);
    }
}

/* Keeps the camera on the show of Great American Ball Park (Cincinnati) for some seconds and then goes on to the
   batter. */
void GreatAmericanPark_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 size;
    f32 far;
    if (M2C_FIELD(arg0, u8 *, 0x844) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            v[0] = 230.0f;
            v[1] = 265.0f;
            v[2] = -1320.0f;
            v[3] = 1.0f;
            M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
            size = 15.5f;
            far = PlayCamera_GetDistance((u8 *)arg0 + 0x40);
            M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * size / far;
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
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
extern "C" void SmokeSettings_Init(void *);
extern "C" void SmokeSettings_SetHoldTime(void *, f32, f32);
extern "C" void SmokeSettings_SetFadeOutTime(void *, f32, f32);
extern "C" void SmokeSettings_SetAngle(void *, f32, f32);
extern "C" void SmokeSettings_SetSpin(void *, f32, f32);
extern "C" void SmokeSettings_SetVelocity(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetAcceleration(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetSize(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetGrowth(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetGrowthAcceleration(void *, Vector6F63F0, Vector6F63F0);
extern "C" void SmokeSettings_SetPosition(void *, Vector6F63F0, Vector6F63F0);
extern "C" s32 FileData_LoadTexture(s32, s32);
extern "C" s32 FileData_LoadPalette(s32, s32);
extern "C" void *SmokeEmitter_New(void *self, void *a, void *p, s32 d);
extern "C" void ParticleEmitter_SetVisible(s32, s32);
extern "C" s32 GreatAmericanPark_Destroy(s32 arg0, int arg1);
extern "C" void PlayCamera_LimitBehindHome(void);
extern "C" void PlayCamera_StartBaserunningView(void);
extern "C" void PlayCamera_StartHighView(void);
extern "C" void PlayCamera_StartHomeRunMode(void);
extern "C" void PlayCamera_StartInjuryView(void);
extern "C" void PlayCamera_StartTelevisionView(void);
extern "C" void PlayCamera_StartTurningView(void);
extern "C" void Stadium_ChangeWind(void);
extern "C" void Stadium_CreateCrowd(void);
extern "C" void Stadium_CreateVideoBoard(void);
extern "C" void Stadium_RequestFiles(void);
extern "C" void Stadium_RunStep(void);
extern "C" void Stadium_SetClosedRoofLights(void);
extern "C" void Stadium_SetFloodlightsByTime(void);
extern "C" void Stadium_SetLampGlowByTime(void);
extern "C" void Stadium_SetPieceDrawMode(void);
extern "C" void Stadium_SetShadowsByTime(void);
extern "C" void Stadium_SetTimeOfDay(void);
extern "C" void Stadium_TintBySky(void);
extern "C" void Stadium_UpdateScoreboard(void);
extern "C" void Stadium_WaitFiles(void);
extern "C" void fn_1_537C5C(void);
extern "C" void fn_1_6E5ACC(void);
extern "C" void fn_1_6E5CE8(void);
extern "C" void fn_1_6E5CEC(void);
extern "C" void fn_1_6F6984(void *arg0, s32 arg1);
extern "C" void fn_1_6F698C(void *arg0, s32 arg1);
extern "C" s32 fn_1_6F6994(s32 arg0, s32 arg1);
extern "C" void UpdateTask_TryCast(void);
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
    if (self->speed != 0) {
        switch (self->direction) {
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
        sideways *= (f32)self->speed;
        forward *= (f32)self->speed;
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
    cfg.x4 = FileData_LoadTexture(0x461, 0x40003500);
    cfg.x8 = FileData_LoadPalette(0x461, 0x40000080);
    Vector6F63F0 pos[2];
    pos[0] = Vector6F63F0(324.5741f, 265.0f, -1311.0258f, 1.0f);
    pos[1] = Vector6F63F0(230.61263f, 265.0f, -1351.2333f, 1.0f);
    for (i = 0; i < 2; i++) {
        SmokeSettings_SetPosition(&cfg, pos[i], Vector6F63F0(1.0f, 3.0f, 1.0f, 1.0f));
        self->effects[i] = ((void *(*)(void *, void *, void *, s32))SmokeEmitter_New)(self, self->part, &cfg, -1);
        ((void (*)(void *, s32))ParticleEmitter_SetVisible)(self->effects[i], 1);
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
