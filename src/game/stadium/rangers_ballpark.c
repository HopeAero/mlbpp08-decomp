/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "game/match/field/field_play.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/play_camera.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/system/scene.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "game/stadium/fireworks.h"
#include "game/stadium/stadium.h"
#include "game/stadium/stadium_mesh.h"
#include "engine/memory.h"
#include "engine/system/task.h"

extern u32 __ptmf_null[4];
extern u32 lbl_1_data_167368[3];

extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern void Stadium_SetAtBatView(void *);
extern Unk13648 *gField;
extern u32 lbl_1_data_167374[3];
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_Approach(void *, f32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);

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

extern void *ModelNode_Init(void *);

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif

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
    s32 result = (s32)Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_167380);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_167380) + 0x1C;
        *(u32 *)(result + 0x83C) = 0;
        *(u8 *)(result + 0x840) = 0;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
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
    if (((MatchState *)gMatch)->wind == 0 || arg0[0x794] != 0) {
        ((MatchState *)gMatch)->wind = 0;
        ((MatchState *)gMatch)->windSpeed = 0;
        ((MatchState *)gMatch)->windFrom = 0;
        ((MatchState *)gMatch)->unk13 = 0;
    } else {
        ((MatchState *)gMatch)->windFrom = 3;
        ((MatchState *)gMatch)->unk13 = 3;
        if (arg1 != 0) {
            ((MatchState *)gMatch)->windSpeed = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            ((MatchState *)gMatch)->windSpeed++;
        } else if ((u32)Random_GetBelow_8005F600(4) == 1) {
            ((MatchState *)gMatch)->windSpeed--;
        }
        if (((MatchState *)gMatch)->windSpeed > 3) {
            ((MatchState *)gMatch)->windSpeed = 3;
        }
    }
    Stadium_SetWind(arg0, ((MatchState *)gMatch)->windFrom, ((MatchState *)gMatch)->windSpeed);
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
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && ((MatchState *)gMatch)->unkF == 0xE) {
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
        ((FieldPlay *)gField)->unk60 = v[0] / 10.26739f;
        ((FieldPlay *)gField)->unk64 = v[2] / 10.26739f;
        ((FieldPlay *)gField)->unk68 = v[1] / 10.26739f;
        k = 15.5f;
        ((FieldPlay *)gField)->unk6C = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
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
            ((FieldPlay *)gField)->unk60 = v[0] / 10.26739f;
            ((FieldPlay *)gField)->unk64 = v[2] / 10.26739f;
            ((FieldPlay *)gField)->unk68 = v[1] / 10.26739f;
            k = 15.5f;
            ((FieldPlay *)gField)->unk6C = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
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
