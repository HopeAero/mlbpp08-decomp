/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Stadium_HideUnseenParts(void *);
extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
extern s32 Memory_New(s32);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern s32 Task_Start(s32, s32, s32);
extern void Stadium_Create(void *, s32);
extern void Ball_SetBounceScale(f32, f32);
extern void Stadium_Build();
extern void *Fountains_Open(void *, void *, void *, void *);
void Fountains_SetFlow(void *arg0, f32 arg1, f32 arg2);
extern void *lbl_1_data_165520[];
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
extern void PlayCamera_StartHomeRunTrot(void *);
extern void PlayCamera_UpdateHomeRunTrot(void *);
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
extern void Fountains_UpdateRun();
extern void Fountains_UpdateStop();
#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_1655D0[];
#pragma dont_inline on

/* Creates Jacobs Field (Cleveland) when that stadium is chosen. */
s32 JacobsField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165520);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165520) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Changes the wind of Jacobs Field (Cleveland): it always blows the same way and only its strength changes. */
void JacobsField_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 3;
        gMatch[0x13] = 3;
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if ((u32)Random_GetBelow_8005F600(4) == 1) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] > 3) {
            gMatch[0x12] = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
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
    s32 result = Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_1655D0);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_1655D0) + 0x1C;
        *(u32 *)(result + 0x83C) = 0;
        *(u8 *)(result + 0x840) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma dont_inline off
/* Frees Coors Field (Colorado) and its fountains. */
void CoorsField_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (*(void **)(arg0 + 0x83C) != 0) {
        fn_1_6FBB60_release((s32 *)(arg0 + 0x83C));
    }
}

/* Prepares Coors Field (Colorado) once its files are loaded: its fountains and a slightly higher bounce. */
void CoorsField_Build(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 i;
    Stadium_Build(arg0);
    Ball_SetBounceScale(1.03f, 1.0f);
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        *(void **)((u8 *)arg0 + 0x83C) = Fountains_Open(**(void ***)((u8 *)arg0 + 0x838), *(void **)((u8 *)arg0 + 0x6B4), *(void **)((u8 *)arg0 + 0x5F0), *(void **)((u8 *)arg0 + 0x604));
        for (i = 0; i < **(s32 **)((u8 *)arg0 + 0x838); i++) {
            if ((*(E **)((u8 *)arg0 + 0x6B4))[i].kind == 0x18) {
                (*(u8 **)((u8 *)arg0 + 0x6B8))[i] = 0;
            }
        }
        if (*(void **)((u8 *)arg0 + 0x83C) != 0) {
            Fountains_SetFlow(*(void **)((u8 *)arg0 + 0x83C), 0.0f, 4.0f);
        }
    }
}

#pragma dont_inline reset
/* Moves the water of Coors Field (Colorado) one frame. */
void CoorsField_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    p = *(s32 *)((u8 *)arg0 + 0x83C);
    if (p != 0) {
        if (*(u8 *)((u8 *)arg0 + 0x840) != 0) Fountains_UpdateRun(p);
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
    *(u8 *)((u8 *)arg0 + 0x840) = 1;
    for (i = 0, offset = 0; i < **(s32 **)((u8 *)arg0 + 0x838); offset += sizeof(E), i++) {
        if (((E *)(*(u8 **)((u8 *)arg0 + 0x6B4) + offset))->kind == 0x18) {
            (*(u8 **)((u8 *)arg0 + 0x6B8))[i] = 1;
        }
    }
}

/* Turns off the fountains of Coors Field (Colorado) when the change of sides ends. */
void CoorsField_EndSideChange(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 offset;
    s32 i;
    Stadium_EndSideChange(arg0);
    *(u8 *)((u8 *)arg0 + 0x840) = 0;
    for (i = 0, offset = 0; i < **(s32 **)((u8 *)arg0 + 0x838); offset += sizeof(E), i++) {
        if (((E *)(*(u8 **)((u8 *)arg0 + 0x6B4) + offset))->kind == 0x18) {
            (*(u8 **)((u8 *)arg0 + 0x6B8))[i] = 0;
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

extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void Stadium_ChangeWind(void);
extern void Stadium_CreateCrowd(void);
extern void Stadium_CreateVideoBoard(void);
extern void Stadium_RequestFiles(void);
extern void Stadium_RunStep(void);
extern void Stadium_SetClosedRoofLights(void);
extern void Stadium_SetFloodlightsByTime(void);
extern void Stadium_SetLampGlowByTime(void);
extern void Stadium_SetPieceDrawMode(void);
extern void Stadium_SetShadowsByTime(void);
extern void Stadium_SetTimeOfDay(void);
extern void Stadium_TintBySky(void);
extern void Stadium_UpdateScoreboard(void);
extern void Stadium_WaitFiles(void);
extern void fn_1_537C5C(void);
extern void fn_1_6E5AC4(void);
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void fn_1_6E82F4(void);
extern void UpdateTask_TryCast(void);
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
