/* CoorsField and JacobsField. Code from 0x6F699C to 0x6F6F04 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "game/stadium/firework_burst.h"
#include "game/stadium/stadium.h"
#include "engine/memory.h"
#include "engine/system/task.h"

extern MatchState *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern void *lbl_1_data_165520[];
extern void Stadium_SetAtBatView(void *);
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

extern void Fountains_UpdateRun(s32);
extern void Fountains_UpdateStop();
#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_1655D0[];
#pragma dont_inline on

/* Creates Jacobs Field (Cleveland) when that stadium is chosen. */
s32 JacobsField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165520);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165520) + 0x1C;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

/* Changes the wind of Jacobs Field (Cleveland): it always blows the same way and only its strength changes. */
void JacobsField_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch->wind == 0 || arg0[0x794] != 0) {
        gMatch->wind = 0;
        gMatch->windSpeed = 0;
        gMatch->windFrom = 0;
        gMatch->windStart = 0;
    } else {
        gMatch->windFrom = 3;
        gMatch->windStart = 3;
        if (arg1 != 0) {
            gMatch->windSpeed = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch->windSpeed++;
        } else if ((u32)Random_GetBelow_8005F600(4) == 1) {
            gMatch->windSpeed--;
        }
        if (gMatch->windSpeed > 3) {
            gMatch->windSpeed = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch->windFrom, gMatch->windSpeed);
}

/* Removes Jacobs Field (Cleveland) from memory. */
s32 JacobsField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 fn_1_6F6BAC(s32 arg0, s32 arg1) {
    return JacobsField_Destroy(arg0 - 0x40, arg1);
}

/* Creates Coors Field (Colorado) when that stadium is chosen. */
s32 CoorsField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_1655D0);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_1655D0) + 0x1C;
        *(u32 *)(result + 0x83C) = 0;
        *(u8 *)(result + 0x840) = 0;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

typedef struct CoorsField {
    /* 0000 */ u8 pad0[0x5C4];
    /* 05C4 */ s32 unk5C4;
    /* 05C8 */ u8 pad5C8[0x28];
    /* 05F0 */ void *unk5F0;
    /* 05F4 */ u8 pad5F4[0x10];
    /* 0604 */ void *unk604;
    /* 0608 */ u8 pad608[0xAC];
    /* 06B4 */ u8 *unk6B4;
    /* 06B8 */ u8 *unk6B8;
    /* 06BC */ u8 pad6BC[0x17C];
    /* 0838 */ s32 *unk838;
    /* 083C */ void *fountains;
    /* 0840 */ u8 unk840;
} CoorsField;
#pragma dont_inline off
/* Frees Coors Field (Colorado) and its fountains. */
void CoorsField_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (((CoorsField *)arg0)->fountains != 0) {
        fn_1_6FBB60_release((s32 *)((s32)&((CoorsField *)arg0)->fountains));
    }
}

/* Prepares Coors Field (Colorado) once its files are loaded: its fountains and a slightly higher bounce. */
void CoorsField_Build(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 i;
    Stadium_Build(arg0);
    Ball_SetBounceScale(1.03f, 1.0f);
    if (((CoorsField *)arg0)->unk5C4 != 7) {
        ((CoorsField *)arg0)->fountains = Fountains_Open(*((void **)((CoorsField *)arg0)->unk838), ((void *)((CoorsField *)arg0)->unk6B4), ((CoorsField *)arg0)->unk5F0, ((CoorsField *)arg0)->unk604);
        for (i = 0; i < *((CoorsField *)arg0)->unk838; i++) {
            if ((((E *)((CoorsField *)arg0)->unk6B4))[i].kind == 0x18) {
                (((CoorsField *)arg0)->unk6B8)[i] = 0;
            }
        }
        if (((CoorsField *)arg0)->fountains != 0) {
            Fountains_SetFlow(((CoorsField *)arg0)->fountains, 0.0f, 4.0f);
        }
    }
}

#pragma dont_inline reset
/* Moves the water of Coors Field (Colorado) one frame. */
void CoorsField_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    p = (s32)((CoorsField *)arg0)->fountains;
    if (p != 0) {
        if (((CoorsField *)arg0)->unk840 != 0) Fountains_UpdateRun(p);
        else Fountains_UpdateStop(p);
    }
}

#pragma push
#pragma optimize_for_size on
/* Turns on the fountains of Coors Field (Colorado) for the change of sides. */
void CoorsField_StartSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 offset;
    s32 i;
    Stadium_StartSideChange(arg0);
    ((CoorsField *)arg0)->unk840 = 1;
    for (i = 0, offset = 0; i < *((CoorsField *)arg0)->unk838; offset += sizeof(E), i++) {
        if (((E *)(((CoorsField *)arg0)->unk6B4 + offset))->kind == 0x18) {
            (((CoorsField *)arg0)->unk6B8)[i] = 1;
        }
    }
}

/* Turns off the fountains of Coors Field (Colorado) when the change of sides ends. */
void CoorsField_EndSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 offset;
    s32 i;
    Stadium_EndSideChange(arg0);
    ((CoorsField *)arg0)->unk840 = 0;
    for (i = 0, offset = 0; i < *((CoorsField *)arg0)->unk838; offset += sizeof(E), i++) {
        if (((E *)(((CoorsField *)arg0)->unk6B4 + offset))->kind == 0x18) {
            (((CoorsField *)arg0)->unk6B8)[i] = 0;
        }
    }
}
#pragma pop
/* Removes Coors Field (Colorado) from memory. */
s32 CoorsField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 fn_1_6F6EFC(void *arg0, s32 arg1) {
    return CoorsField_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

extern void Stadium_RequestFiles(void);
void *lbl_1_data_165520[44] = {
    0, 0, (void *)JacobsField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6F6BAC, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)JacobsField_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_1655D0[44] = {
    0, 0, (void *)CoorsField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)CoorsField_Release, 0, 0, (void *)fn_1_6F6EFC, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)CoorsField_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView,
    (void *)Stadium_SetFieldView, (void *)CoorsField_StartSideChange, (void *)CoorsField_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)CoorsField_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
