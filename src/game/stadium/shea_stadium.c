/* SheaStadium. Code from 0x703868 to 0x703EC0 of ovl_main. */
#include "common.h"
#include "game/match/field/field_play.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "engine/gfx/texture_scroll.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "engine/memory.h"
#include "engine/system/task.h"

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */

extern void Stadium_HideUnseenParts(void *);
extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
extern s32 Stadium_IsHomeTeamBatting(void *);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset

extern void *Stadium_Create(void *, s32);
extern void *lbl_1_data_166240[];
extern void Stadium_Build();
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_SetAtBatView(void *);
extern Unk13648 *gField;
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_Approach(void *, f32);
extern void Stadium_Release(void *);

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);

#pragma dont_inline reset

extern void Stadium_RequestFiles(void *);

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus reset

#pragma dont_inline reset

extern void *ModelNode_Init(void *);

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on
extern "C" f32 PlayCamera_GetDistance(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma push

#pragma cplusplus on

#pragma dont_inline off
struct A6FFDDC {
    u8 pad[0x1C];
    A6FFDDC() { PieceMesh_Init(this); }
};

struct B6FFDDC {
    u8 pad[0x110];
    B6FFDDC() { ModelNode_Init(this); }
};

struct T6FFDDC {
    s32 f0;
    s32 f4;
    s32 f8;
    A6FFDDC m0C;
    u8 pad28[0x8];
    B6FFDDC m30;
    A6FFDDC m140;
    u8 pad15C[0x4];
    B6FFDDC m160;
    u8 pad270[0x124];
    s32 f394;
    u8 pad398[0x8];
    Q6FFDDC q3A0[4];
    Q6FFDDC q3E0;
    u8 f3F0;
    u8 pad3F1[0xF];

    static void *operator new(unsigned long size) { return (void *)Memory_New((s32)size); }
    T6FFDDC(s32 a0, s32 a1) : f0(a1), f4(a0), f8(0), f394(0), f3F0(0) {}
};

#pragma push
#pragma opt_unroll_loops off

#pragma pop
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);

#pragma cplusplus reset

/* Creates Shea Stadium (New York) when that stadium is chosen. */
s32 SheaStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166240);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166240) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x83C) = 0;
        M2C_FIELD((void *)result, s32 *, 0x840) = -1;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

typedef struct SheaStadium {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 playCamera[0x284];
    /* 02C4 */ s32 unk2C4;
    /* 02C8 */ u8 pad2C8[0x2FC];
    /* 05C4 */ s32 unk5C4;
    /* 05C8 */ u8 pad5C8[0x28];
    /* 05F0 */ u8 * *unk5F0;
    /* 05F4 */ u8 pad5F4[0xC0];
    /* 06B4 */ s32 unk6B4;
    /* 06B8 */ u8 pad6B8[0x180];
    /* 0838 */ s32 *unk838;
    /* 083C */ u8 unk83C;
    /* 083D */ u8 pad83D[0x3];
    /* 0840 */ s32 unk840;
} SheaStadium;
#pragma optimize_for_size on
/* Prepares Shea Stadium (New York) once its files are loaded and finds the apple that rises on home runs. */
void SheaStadium_Build(void *arg0) {
    s32 off;
    s32 i;
    Stadium_Build(arg0);
    Ball_SetBounceScale(0.98f, 1.0f);
    if (((SheaStadium *)arg0)->unk5C4 != 7) {
        i = 0;
        off = 0;
        for (; i < *((SheaStadium *)arg0)->unk838; i++) {
            if (((s8 *)(((SheaStadium *)arg0)->unk6B4 + off))[0x53] == 1) {
                ((SheaStadium *)arg0)->unk840 = i;
            }
            off += 0x54;
        }
    }
}
#pragma optimize_for_size reset

/* Changes the wind of Shea Stadium (New York): it always blows the same way and only its strength changes. */
void SheaStadium_ChangeWind(u8 *arg0, s32 arg1) {
    if (((MatchState *)gMatch)->wind == 0 || arg0[0x794] != 0) {
        ((MatchState *)gMatch)->wind = 0;
        ((MatchState *)gMatch)->windSpeed = 0;
        ((MatchState *)gMatch)->windFrom = 0;
        ((MatchState *)gMatch)->windStart = 0;
    } else {
        ((MatchState *)gMatch)->windFrom = 0;
        ((MatchState *)gMatch)->windStart = 0;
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

/* Tells whether the home run just hit gets the show of Shea Stadium (New York): the apple that rises. */
s32 SheaStadium_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && ((MatchState *)gMatch)->homePark == 0x11) {
        return 3;
    }
    return 0;
}

#pragma cplusplus on
#pragma dont_inline off
/* Starts, moves and ends the show of Shea Stadium (New York) for a home run: the apple that rises. */
extern "C" void SheaStadium_RunHomeRunShow(u8 *arg0, s32 arg1) {
    extern W6F6068 lbl_1_data_166228;
    extern void Node3D_SetChanged(void *, s32);
    s32 idx;

    if (arg1 == 1 && ((SheaStadium *)arg0)->unk83C != 0 && ((SheaStadium *)arg0)->unk840 >= 0) {
        u8 *obj = (((SheaStadium *)arg0)->unk5F0)[((SheaStadium *)arg0)->unk840];
        *(f32 *)(obj + 0x44) += 0.2f;
        if (*(f32 *)(obj + 0x44) >= 46.250999f) *(f32 *)(obj + 0x44) = 46.250999f;
        Node3D_SetChanged(obj, 1);
    } else if (arg1 == 0) {
        if (((V6F6068 *)arg0)->vf6C() == 3) {
            ((SheaStadium *)arg0)->unk83C = 1;
            *(W6F6068 *)(&((SheaStadium *)arg0)->playCamera[188]) = lbl_1_data_166228;
        }
    } else if (arg1 == 2) {
        if (((SheaStadium *)arg0)->unk840 >= 0) {
            u8 *obj = (((SheaStadium *)arg0)->unk5F0)[((SheaStadium *)arg0)->unk840];
            *(f32 *)(obj + 0x44) = 0.0f;
            Node3D_SetChanged(obj, 1);
            ((SheaStadium *)arg0)->unk83C = 0;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

extern u32 lbl_1_data_166234[3];
/* After a home run in Shea Stadium (New York), points the camera at its show before following the batter. */
void SheaStadium_StartHomeRunCamera(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (((SheaStadium *)arg0)->unk83C != 0) {
        f32 k;
        PlayCamera_UsePlace(((SheaStadium *)arg0)->playCamera, 2);
        v[0] = 200.0f;
        v[1] = 40.0f;
        v[2] = -1280.0f;
        v[3] = 1.0f;
        ((SheaStadium *)arg0)->unk2C4 = 0x122;
        ((FieldPlay *)gField)->cameraToX = v[0] / 10.26739f;
        ((FieldPlay *)gField)->cameraToZ = v[2] / 10.26739f;
        ((FieldPlay *)gField)->cameraToY = v[1] / 10.26739f;
        k = 5.5f;
        ((FieldPlay *)gField)->unk6C = 165.811f * k / PlayCamera_GetDistance(((SheaStadium *)arg0)->playCamera);
        *(Vec3u_6F61B0 *)(&((SheaStadium *)arg0)->playCamera[188]) = *(Vec3u_6F61B0 *)lbl_1_data_166234;
    } else {
        PlayCamera_StartHomeRunTrot(((SheaStadium *)arg0)->playCamera);
    }
}

/* Keeps the camera on the show of Shea Stadium (New York) for some seconds and then goes on to the batter. */
void SheaStadium_UpdateHomeRunCamera(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (((SheaStadium *)arg0)->unk83C == 0) {
        PlayCamera_UpdateHomeRunTrot(((SheaStadium *)arg0)->playCamera);
    } else if (PlayCamera_TryCutGameEndingTrot(((SheaStadium *)arg0)->playCamera) == 0) {
        if (((SheaStadium *)arg0)->unk2C4 > 0) {
            f32 k;
            ((SheaStadium *)arg0)->unk2C4 -= 1;
            PlayCamera_Approach(((SheaStadium *)arg0)->playCamera, 0.1f);
            v[0] = 200.0f;
            v[1] = 40.0f;
            v[2] = -1280.0f;
            v[3] = 1.0f;
            ((FieldPlay *)gField)->cameraToX = v[0] / 10.26739f;
            ((FieldPlay *)gField)->cameraToZ = v[2] / 10.26739f;
            ((FieldPlay *)gField)->cameraToY = v[1] / 10.26739f;
            k = 5.5f;
            ((FieldPlay *)gField)->unk6C = 165.811f * k / PlayCamera_GetDistance(((SheaStadium *)arg0)->playCamera);
        } else if (((SheaStadium *)arg0)->unk2C4 == 0) {
            PlayCamera_StartHomeRunThirdBase(((SheaStadium *)arg0)->playCamera);
        }
    }
}

/* Removes Shea Stadium (New York) from memory. */
s32 SheaStadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void SheaStadium_UpdateHomeRunCamera(void *);
void *fn_1_703EA8(void *arg0, s32 arg1) {
    SheaStadium_UpdateHomeRunCamera((u8 *)arg0 - 0x40);
}

extern void SheaStadium_StartHomeRunCamera(void *);
void *fn_1_703EB0(void *arg0, s32 arg1) {
    SheaStadium_StartHomeRunCamera((u8 *)arg0 - 0x40);
}

#pragma dont_inline on
void *fn_1_703EB8(void *arg0, s32 arg1) {
    return (void *)SheaStadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
#pragma dont_inline reset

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
const u8 lbl_1_rodata_45B50[8] = { 0, 3, 0, 0, 0, 0, 0, 0 };

W6F6068 lbl_1_data_166228 = { 0, 36, 0 };
u32 lbl_1_data_166234[3] = { 0, 44, 0 };
void *lbl_1_data_166240[46] = {
    0, 0, (void *)SheaStadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_703EB8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_703EB0,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_703EA8, (void *)SheaStadium_Build,
    (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)SheaStadium_GetHomeRunShow, (void *)SheaStadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)SheaStadium_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)SheaStadium_StartHomeRunCamera,
    (void *)SheaStadium_UpdateHomeRunCamera
};
