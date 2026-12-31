/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

typedef struct { u32 w0, w1, w2; } W6F6068;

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

extern void Stadium_HideUnseenParts(void *);
extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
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
extern void *lbl_1_data_166240[];
extern void Ball_SetBounceScale(f32, f32);
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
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

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

extern void Stadium_RequestFiles(void *);

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
class O6FBC80 {
public:
    virtual void f08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void f18();
    u8 pad[0x5C];
    f32 col[4];
};
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F08_6FBC80(O6FBC80 *o) { o->f08(); }
static inline void F18_6FBC80(O6FBC80 *o) { o->f18(); }
#pragma cplusplus reset
typedef struct O6FBC80 O6FBC80;

#pragma dont_inline reset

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
#pragma dont_inline off
typedef struct C6FC8C8 { f32 x, y, z, w; } C6FC8C8;
static inline void Set6FC8C8(C6FC8C8 *s, f64 x, f64 y, f64 z, f64 w) {
    s->x = x;
    s->y = y;
    s->z = z;
    s->w = w;
}

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on
extern "C" void Stadium_SetTimeOfDay(void *, s32, s32, void *);

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void PlayCamera_UsePlace(void *, s32);
extern "C" f32 PlayCamera_GetDistance(void *);
extern "C" void PlayCamera_StartHomeRunTrot(void *);
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 1

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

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
#pragma dont_inline on

#pragma dont_inline reset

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

/* Creates Shea Stadium (New York) when that stadium is chosen. */
s32 SheaStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166240);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166240) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x83C) = 0;
        M2C_FIELD((void *)result, s32 *, 0x840) = -1;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma optimize_for_size on
/* Prepares Shea Stadium (New York) once its files are loaded and finds the apple that rises on home runs. */
void SheaStadium_Build(void *arg0) {
    s32 off;
    s32 i;
    Stadium_Build(arg0);
    Ball_SetBounceScale(0.98f, 1.0f);
    if (M2C_FIELD(arg0, s32 *, 0x5C4) != 7) {
        i = 0;
        off = 0;
        for (; i < *M2C_FIELD(arg0, s32 **, 0x838); i++) {
            if (((s8 *)(M2C_FIELD(arg0, s32 *, 0x6B4) + off))[0x53] == 1) {
                M2C_FIELD(arg0, s32 *, 0x840) = i;
            }
            off += 0x54;
        }
    }
}
#pragma optimize_for_size reset

/* Changes the wind of Shea Stadium (New York): it always blows the same way and only its strength changes. */
void SheaStadium_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
        if (arg1 != 0) {
            gMatch[0x12] = Random_GetBelow_8005F600(3) + 1;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            gMatch[0x12]++;
        } else if (Random_GetBelow_8005F600(4) == 1U) {
            gMatch[0x12]--;
        }
        if (gMatch[0x12] > 3) {
            gMatch[0x12] = 3;
        }
    }
    Stadium_SetWind(arg0, gMatch[0x14], gMatch[0x12]);
}

/* Tells whether the home run just hit gets the show of Shea Stadium (New York): the apple that rises. */
s32 SheaStadium_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 0x11) {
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

    if (arg1 == 1 && arg0[0x83C] != 0 && *(s32 *)(arg0 + 0x840) >= 0) {
        u8 *obj = (*(u8 ***)(arg0 + 0x5F0))[*(s32 *)(arg0 + 0x840)];
        *(f32 *)(obj + 0x44) += 0.2f;
        if (*(f32 *)(obj + 0x44) >= 46.250999f) *(f32 *)(obj + 0x44) = 46.250999f;
        Node3D_SetChanged(obj, 1);
    } else if (arg1 == 0) {
        if (((V6F6068 *)arg0)->vf6C() == 3) {
            arg0[0x83C] = 1;
            *(W6F6068 *)(arg0 + 0xFC) = lbl_1_data_166228;
        }
    } else if (arg1 == 2) {
        if (*(s32 *)(arg0 + 0x840) >= 0) {
            u8 *obj = (*(u8 ***)(arg0 + 0x5F0))[*(s32 *)(arg0 + 0x840)];
            *(f32 *)(obj + 0x44) = 0.0f;
            Node3D_SetChanged(obj, 1);
            arg0[0x83C] = 0;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

extern u32 lbl_1_data_166234[3];
/* After a home run in Shea Stadium (New York), points the camera at its show before following the batter. */
void SheaStadium_StartHomeRunCamera(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x83C) != 0) {
        f32 k;
        PlayCamera_UsePlace((u8 *)arg0 + 0x40, 2);
        v[0] = 200.0f;
        v[1] = 40.0f;
        v[2] = -1280.0f;
        v[3] = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0x122;
        M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
        k = 5.5f;
        M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_166234;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)arg0 + 0x40);
    }
}

/* Keeps the camera on the show of Shea Stadium (New York) for some seconds and then goes on to the batter. */
void SheaStadium_UpdateHomeRunCamera(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x83C) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            f32 k;
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            v[0] = 200.0f;
            v[1] = 40.0f;
            v[2] = -1280.0f;
            v[3] = 1.0f;
            M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
            M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
            k = 5.5f;
            M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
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
extern void *lbl_1_data_1662F8[];
/* Creates Yankee Stadium (New York) when that stadium is chosen. */
s32 YankeeStadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1662F8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1662F8) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

extern const f32 lbl_1_rodata_45B5C;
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
extern void Stadium_RunStep(void);
extern void Stadium_SetClosedRoofLights(void);
extern void Stadium_SetFloodlightsByTime(void);
extern void Stadium_SetLampGlowByTime(void);
extern void Stadium_SetPieceDrawMode(void);
extern void Stadium_SetShadowsByTime(void);
extern void Stadium_TintBySky(void);
extern void Stadium_UpdateScoreboard(void);
extern void Stadium_WaitFiles(void);
extern void YankeeStadium_Build(void);
extern s32 YankeeStadium_Destroy(s32 arg0, int arg1);
extern void fn_1_537C5C(void);
extern void fn_1_6E5AC4(void);
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void fn_1_6E82F4(void);
extern void *fn_1_703FE0(void *arg0, s32 arg1);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_45B50[8] = { 0, 3, 0, 0, 0, 0, 0, 0 };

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
#pragma dont_inline reset

const f32 lbl_1_rodata_45B5C = 1.0f;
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
