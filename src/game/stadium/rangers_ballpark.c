/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VC702330 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual s32 v6C(); };
#pragma cplusplus reset

extern void Task_Kill(void *);
extern u32 __ptmf_null[4];
extern u32 lbl_1_data_167368[3];
extern void StadiumMesh_ClearSpecialHit(void *);

extern void Stadium_HideUnseenParts(void *);
extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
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
extern void *Scene_GetCamera(void *, s32);
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
extern u32 lbl_1_data_167374[3];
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

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

extern void Stadium_Update(void *);
extern void Stadium_EndSideChange(void *);
extern void Stadium_StartSideChange(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);

#pragma cplusplus on
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2);
extern "C" void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2);
extern "C" void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetOn(u8 *arg0, s32 arg1);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);

static inline s32 fn_1_6FCECC_init(u8 *p) {
    s32 i;
    s32 j = 4;
    *(s32 *)(p + 0x40) = FireworkBurst_Open(*(s32 *)(p + 0x38), 0);
    for (i = 1; i < 25; i++) {
        s32 t = FireworkBurst_Open(*(s32 *)(p + 0x38), fn_1_6FC8C0(*(u8 **)(p + 0x40)));
        *(s32 *)(p + 0x40 + j) = t;
        if (t == 0) {
            return 0;
        }
        j += 4;
    }
    return 1;
}

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma optimize_for_size reset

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

struct Q6FFDDC {
    f32 x, y, z, w;
    Q6FFDDC() { x = y = z = 0.0f; w = 1.0f; }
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

    static void *operator new(unsigned long size) { return (void *)Memory_New(size); }
    T6FFDDC(s32 a0, s32 a1) : f0(a1), f4(a0), f8(0), f394(0), f3F0(0) {}
};

#pragma push
#pragma opt_unroll_loops off

#pragma pop
#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif
extern "C" void Stadium_HideUnseenParts(void *);
extern "C" void Stadium_Update(void *);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Stadium_HideUnseenParts(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif
extern "C" void Stadium_HideUnseenParts(void *);

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Stadium_Update(void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern void *lbl_1_data_167380[];

/* Creates Rangers Ballpark (Texas) when that stadium is chosen. */
s32 RangersBallpark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_167380);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_167380) + 0x1C;
        *(u32 *)(result + 0x83C) = 0;
        *(u8 *)(result + 0x840) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Asks for the files of Rangers Ballpark (Texas), with the ones of the fireworks. */
void RangersBallpark_RequestFiles(void *arg0) {
    Stadium_RequestFiles(arg0);
    FileList_AddFile(M2C_FIELD(arg0, void **, 0x5C8), 0x198);
}

/* Prepares Rangers Ballpark (Texas) once its files are loaded: one more solid surface. */
void RangersBallpark_Build(void *arg0) {
    Stadium_Build(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x5C4) == 7) return;
    M2C_FIELD(arg0, u32 *, 0x6F8) |= 0x400000;
}

/* Changes the wind of Rangers Ballpark (Texas): it always blows the same way and only its strength changes. */
void RangersBallpark_ChangeWind(u8 *arg0, s32 arg1) {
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

#pragma cplusplus on
/* Starts, moves and ends the show of Rangers Ballpark (Texas) for a home run: fireworks. */
extern "C" void RangersBallpark_RunHomeRunShow(void *arg0, s32 arg1) {
    if (arg1 != 1) {
        if (arg1 == 0) {
            if (((VC702330 *)arg0)->v6C() == 7) {
                f32 a[4] __attribute__((aligned(16)));
                f32 b[4] __attribute__((aligned(16)));
                M2C_FIELD(arg0, u8 *, 0x840) = 1;
                *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_167368;
                M2C_FIELD(arg0, s32 *, 0x83C) = Fireworks_Open((s32)arg0, M2C_FIELD(arg0, s32 *, 0x5DC), (s32)Scene_GetCamera(M2C_FIELD(arg0, void **, 0x2DC), 0));
                a[0] = 0.0f;
                a[1] = 550.0f;
                a[2] = -1900.0f;
                a[3] = 1.0f;
                b[0] = 200.0f;
                b[1] = 100.0f;
                b[2] = 0.0f;
                b[3] = 1.0f;
                Fireworks_SetArea(M2C_FIELD(arg0, void **, 0x83C), a, b);
                Fireworks_SetSize(M2C_FIELD(arg0, void **, 0x83C), 1.0f, 0.2f);
                Fireworks_SetPace(M2C_FIELD(arg0, void **, 0x83C), 10, 30);
                Fireworks_SetOn(M2C_FIELD(arg0, u8 **, 0x83C), 1);
            }
        } else if (arg1 == 2) {
            if (M2C_FIELD(arg0, u8 *, 0x840) != 0) {
                *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)__ptmf_null;
                M2C_FIELD(arg0, u8 *, 0x840) = 0;
                if (M2C_FIELD(arg0, void **, 0x83C) != 0) {
                    Task_Kill(M2C_FIELD(arg0, void **, 0x83C));
                    M2C_FIELD(arg0, void **, 0x83C) = 0;
                }
            }
            StadiumMesh_ClearSpecialHit((u8 *)arg0 + 0x6D0);
        }
    }
}
#pragma cplusplus reset

/* Tells whether the home run just hit gets the show of Rangers Ballpark (Texas): fireworks. */
s32 RangersBallpark_GetHomeRunShow(void *arg0) {
    void *p;
    if (M2C_FIELD(arg0, u8 *, 0x77C) != 0) {
        return 2;
    }
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 0xE) {
        p = M2C_FIELD(arg0, void **, 0x6AC);
        if (p == 0 || M2C_FIELD(p, u8 *, 0x3CC) == 0) {
            return 7;
        }
    }
    return 0;
}

/* After a home run in Rangers Ballpark (Texas), points the camera at its show before following the batter. */
void RangersBallpark_StartHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x840) != 0) {
        f32 k;
        PlayCamera_UsePlace((u8 *)arg0 + 0x40, 0xC);
        v[0] = 0.0f;
        v[1] = 500.0f;
        v[2] = -1900.0f;
        v[3] = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0xFA;
        M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
        k = 15.5f;
        M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_167374;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)arg0 + 0x40);
    }
}

/* Keeps the camera on the show of Rangers Ballpark (Texas) for some seconds and then goes on to the batter. */
void RangersBallpark_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x840) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            f32 k;
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            v[0] = 0.0f;
            v[1] = 500.0f;
            v[2] = -1900.0f;
            v[3] = 1.0f;
            M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
            k = 15.5f;
            M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
        }
    }
}

/* Removes Rangers Ballpark (Texas) from memory. */
s32 RangersBallpark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_710020(void *arg0, s32 arg1) {
    RangersBallpark_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

void *fn_1_710028(void *arg0, s32 arg1) {
    RangersBallpark_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

#pragma dont_inline on
void *fn_1_710030(void *arg0, s32 arg1) {
    return (void *)RangersBallpark_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}

extern void PlayCamera_LimitBehindHome(void);
extern void PlayCamera_StartBaserunningView(void);
extern void PlayCamera_StartHighView(void);
extern void PlayCamera_StartHomeRunMode(void);
extern void PlayCamera_StartInjuryView(void);
extern void PlayCamera_StartTelevisionView(void);
extern void PlayCamera_StartTurningView(void);
extern void Stadium_CreateCrowd(void);
extern void Stadium_CreateVideoBoard(void);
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
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_45E78[8] = { 0, 3, 0, 0, 0, 0, 0, 0 };
u32 lbl_1_data_167368[3] = { 0, 36, 0 };
u32 lbl_1_data_167374[3] = { 0, 44, 0 };
void *lbl_1_data_167380[46] = {
    0, 0, (void *)RangersBallpark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_710030, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_710028,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_710020, (void *)RangersBallpark_Build,
    (void *)RangersBallpark_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)RangersBallpark_GetHomeRunShow, (void *)RangersBallpark_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)RangersBallpark_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)RangersBallpark_StartHomeRunCamera,
    (void *)RangersBallpark_UpdateHomeRunCamera
};
