/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VC702330 { virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual s32 v6C(); };
#pragma cplusplus reset

extern void Task_Kill(void *);

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = *(f32 *)(part + 0x44) + step;
    *(f32 *)(part + 0x44) = step;
    if (step >= limit) {
        *(f32 *)(part + 0x44) = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset
extern u32 __ptmf_null[4];
extern u32 lbl_1_data_165698[3];

extern void Stadium_HideUnseenParts(void *);
extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
extern s32 Rand_Range(s32);
extern s32 Stadium_IsHomeTeamBatting(void *);
extern s32 Memory_New(s32);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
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
extern u32 lbl_1_data_1656A4[3];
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
extern void *lbl_1_data_1656B0[];

/* Creates U.S. Cellular Field (Chicago) when that stadium is chosen. */
s32 CellularField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_1656B0);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_1656B0) + 0x1C;
        *(u32 *)(result + 0x83C) = 0;
        *(u8 *)(result + 0x840) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern void Stadium_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);
/* Asks for the files of U.S. Cellular Field (Chicago), with the ones of the fireworks. */
void CellularField_RequestFiles(void *arg0) {
    Stadium_RequestFiles(arg0);
    FileList_AddFile(M2C_FIELD(arg0, void **, 0x5C8), 0x198);
}

void fn_1_6FAD90(void *arg0) {
    Stadium_Build(arg0);
}

typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6FAD94;
#define G6F (*(G_6FAD94 **)&gMatch)
/* Changes the wind of U.S. Cellular Field (Chicago): any direction, never calm and stronger than elsewhere. */
void CellularField_ChangeWind(u8 *arg0, s32 arg1) {
    if (G6F->x11 == 0 || arg0[0x794] != 0) {
        G6F->x11 = 0;
        G6F->x12 = 0;
        G6F->x14 = 0;
        G6F->x13 = 0;
    } else {
        if (arg1 != 0) {
            G6F->x12 = Random_GetBelow_8005F600(3) + 2;
            G6F->x13 = G6F->x14 = Rand_Range(7);
        }
        if (Rand_Range(3) == 0) {
            u8 old; G_6FAD94 *p;
            u8 t; u8 mid; s8 lo; s8 hi;
            p = G6F;
            old = p->x14;
            t = (s8)old + (s8)Rand_Range(2) - 1;
            mid = p->x13;
            lo = (s8)mid - 2; hi = (s8)mid + 2;
            if (t > hi) {
                t = hi;
            } else if (t < lo) {
                t = lo;
            }
            if (t > 7) {
                t -= 8;
            }
            G6F->x15 = old;
            G6F->x14 = t;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            G6F->x12++;
        } else if (Random_GetBelow_8005F600(8) == 1) {
            G6F->x12--;
        }
        if (G6F->x12 < 1) {
            G6F->x12 = 1;
        } else if (G6F->x12 > 4) {
            G6F->x12 = 4;
        }
    }
    Stadium_SetWind(arg0, G6F->x14, G6F->x12);
}

#pragma cplusplus on
extern "C" s32 Fireworks_Open(s32 arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetArea(void *arg0, f32 *arg1, f32 *arg2);
extern "C" void Fireworks_SetSize(void *arg0, f32 arg1, f32 arg2);
extern "C" void Fireworks_SetPace(void *arg0, s32 arg1, s32 arg2);
extern "C" void Fireworks_SetOn(u8 *arg0, s32 arg1);
/* Starts, moves and ends the show of U.S. Cellular Field (Chicago) for a home run: fireworks over the centre
   field. */
extern "C" void CellularField_RunHomeRunShow(void *arg0, s32 arg1) {
    if (arg1 != 1) {
        if (arg1 == 0) {
            if (((VC702330 *)arg0)->v6C() == 7) {
                f32 a[4] __attribute__((aligned(16)));
                f32 b[4] __attribute__((aligned(16)));
                M2C_FIELD(arg0, u8 *, 0x840) = 1;
                *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_165698;
                M2C_FIELD(arg0, s32 *, 0x83C) = Fireworks_Open((s32)arg0, M2C_FIELD(arg0, s32 *, 0x5DC), (s32)Scene_GetCamera(M2C_FIELD(arg0, void **, 0x2DC), 0));
                a[0] = 0.0f;
                a[1] = 550.0f;
                a[2] = -1700.0f;
                a[3] = 1.0f;
                b[0] = 300.0f;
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
                M2C_FIELD(arg0, u8 *, 0x840) = 0;
                *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)__ptmf_null;
                if (M2C_FIELD(arg0, void **, 0x83C) != 0) {
                    Task_Kill(M2C_FIELD(arg0, void **, 0x83C));
                    M2C_FIELD(arg0, void **, 0x83C) = 0;
                }
            }
        }
    }
}
#pragma cplusplus reset

/* Tells whether the home run just hit gets the show of U.S. Cellular Field (Chicago): fireworks over the centre
   field. */
s32 CellularField_GetHomeRunShow(void *arg0) {
    void *p;
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 6) {
        p = M2C_FIELD(arg0, void **, 0x6AC);
        if (p == 0 || M2C_FIELD(p, u8 *, 0x3CC) == 0) {
            return 7;
        }
    }
    return 0;
}

/* After a home run in U.S. Cellular Field (Chicago), points the camera at its show before following the batter. */
void CellularField_StartHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x840) != 0) {
        PlayCamera_UsePlace((u8 *)arg0 + 0x40, 0xC);
        v[0] = 0.0f;
        v[1] = 500.0f;
        v[2] = -1700.0f;
        v[3] = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0xFA;
        M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x6C) = 4228.1807f / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_1656A4;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)arg0 + 0x40);
    }
}

/* Keeps the camera on the show of U.S. Cellular Field (Chicago) for some seconds and then goes on to the batter. */
void CellularField_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x840) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            v[0] = 0.0f;
            v[1] = 500.0f;
            v[2] = -1700.0f;
            v[3] = 1.0f;
            M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x6C) = 4974.33f / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
        }
    }
}

/* Removes U.S. Cellular Field (Chicago) from memory. */
s32 CellularField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void CellularField_UpdateHomeRunCamera(void *, s32);
void *fn_1_6FB3B0(void *arg0, s32 arg1) {
    CellularField_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

void *fn_1_6FB3B8(void *arg0, s32 arg1) {
    CellularField_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

#pragma dont_inline on
s32 fn_1_6FB3C0(s32 arg0, s32 arg1) {
    return CellularField_Destroy(arg0 - 0x40, arg1);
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
const u8 lbl_1_rodata_45588[16] = { 65, 240, 0, 0, 65, 204, 0, 0, 1, 4, 0, 0, 0, 0, 0, 0 };
u32 lbl_1_data_165698[3] = { 0, 36, 0 };
u32 lbl_1_data_1656A4[3] = { 0, 44, 0 };
void *lbl_1_data_1656B0[46] = {
    0, 0, (void *)CellularField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6FB3C0, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_6FB3B8,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_6FB3B0, (void *)fn_1_6FAD90,
    (void *)CellularField_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)CellularField_GetHomeRunShow, (void *)CellularField_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)CellularField_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)CellularField_StartHomeRunCamera,
    (void *)CellularField_UpdateHomeRunCamera
};
