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
extern u32 __ptmf_null[4];
extern u32 lbl_1_data_166B40[3];
extern void CitizensBankPark_SwingBell(void *);
extern void Angle_WrapVec3(void *);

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
extern void Stadium_Build();
extern void Stadium_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Stadium_SetAtBatView(void *);
typedef struct { u8 pad[0x272]; u8 leftStadium; u8 pad2[0x2D6F]; u8 outOfSight; } Unk13648;
extern Unk13648 *gField;
extern void *Play_GetScene(void);
extern void PlayScene_HideBall(void *);
extern void PlayScene_HideBallShadow(void *);
extern u32 lbl_1_data_166B4C[3];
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
extern void *lbl_1_data_166B58[];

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

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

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
#pragma dont_inline on

#pragma dont_inline reset

extern "C" void Stadium_HideUnseenParts(void *);

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
typedef struct { f32 r, g, b, a; } V704F10 __attribute__((aligned(16)));

#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
#pragma opt_strength_reduction off
#pragma cplusplus on
struct SpinVec {
    f32 x, y, z, w;
    SpinVec() {}
    SpinVec(const SpinVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    SpinVec &operator=(const SpinVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
} __attribute__((aligned(16)));
extern "C" {
}

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

/* Creates Citizens Bank Park (Philadelphia) when that stadium is chosen. */
s32 CitizensBankPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x870);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_166B58);
        *(u32 *)(result + 0x40) = (u32)((u8 *)lbl_1_data_166B58) + 0x1C;
        *(f32 *)(result + 0x85C) = 0.0f;
        *(f32 *)(result + 0x860) = 0.002f;
        *(f32 *)(result + 0x864) = 0.0f;
        *(u32 *)(result + 0x868) = 0;
        *(u8 *)(result + 0x86C) = 0;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

#pragma optimize_for_size on
/* Prepares Citizens Bank Park (Philadelphia) once its files are loaded and finds the parts of its big bell. */
void CitizensBankPark_Build(void *arg0) {
    s32 off;
    u8 *p;
    s32 i;
    Stadium_Build(arg0);
    if (*(s32 *)((u8 *)arg0 + 0x5C4) != 7) {
        p = (u8 *)arg0;
        for (i = 0, off = 0; i < **(s32 **)((u8 *)arg0 + 0x838); off += 0x54, i++) {
            s32 t = (*(u8 **)((u8 *)arg0 + 0x6B4) + off)[0x53];
            if (t > 0) {
                *(s32 *)(p + 0x83C) = t;
                *(s32 *)(p + 0x840) = i;
                p += 8;
            }
        }
    }
}

/* Changes the wind of Citizens Bank Park (Philadelphia): it always blows the same way and only its strength
   changes. */
void CitizensBankPark_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 5;
        gMatch[0x13] = 5;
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

#pragma optimize_for_size reset

void fn_1_705B84(void *arg0) {
    Stadium_Update(arg0);
}

/* Tells whether the home run just hit gets the show of Citizens Bank Park (Philadelphia): the big bell that
   swings. */
s32 CitizensBankPark_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && gMatch[0xF] == 0x12) {
        return 4;
    }
    return 0;
}

#pragma cplusplus on
/* Starts, moves and ends the show of Citizens Bank Park (Philadelphia) for a home run: the big bell that swings. */
extern "C" void CitizensBankPark_RunHomeRunShow(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 i;
    u8 *obj;
    if (arg1 == 1 && arg0[0x86C] != 0) {
        CitizensBankPark_SwingBell(arg0);
    } else if (arg1 == 0) {
        if (((V6F6068 *)arg0)->vf6C() == 4) {
            arg0[0x86C] = 1;
            *(W6F6068 *)(arg0 + 0xFC) = *(W6F6068 *)lbl_1_data_166B40;
        }
    } else if (arg1 == 2) {
        if (arg0[0x86C] != 0) {
            p = arg0;
            for (i = 0; i < 4; i++) {
                obj = *(u8 **)(*(u8 **)(arg0 + 0x5F0) + *(s32 *)(p + 0x840) * 4);
                Angle_WrapVec3(obj + 0x50);
                Node3D_SetChanged(obj, 1);
                p += 8;
            }
            *(s32 *)(arg0 + 0x868) = 0;
            arg0[0x86C] = 0;
            *(W6F6068 *)(arg0 + 0xFC) = *(W6F6068 *)__ptmf_null;
        }
    }
}
#pragma cplusplus reset

/* After a home run in Citizens Bank Park (Philadelphia), points the camera at its show before following the
   batter. */
void CitizensBankPark_StartHomeRunCamera(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (M2C_FIELD(arg0, u8 *, 0x86C) != 0) {
        f32 k;
        PlayCamera_UsePlace((u8 *)arg0 + 0x40, 2);
        v[0] = 388.26208f;
        v[1] = 260.76031f;
        v[2] = -1542.2089f;
        v[3] = 1.0f;
        M2C_FIELD(arg0, s32 *, 0x2C4) = 0x122;
        M2C_FIELD(gField, f32 *, 0x60) = v[0] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x64) = v[2] / 10.26739f;
        M2C_FIELD(gField, f32 *, 0x68) = v[1] / 10.26739f;
        k = 15.5f;
        M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        *(Vec3u_6F61B0 *)((u8 *)arg0 + 0xFC) = *(Vec3u_6F61B0 *)lbl_1_data_166B4C;
    } else {
        PlayCamera_StartHomeRunTrot((u8 *)arg0 + 0x40);
    }
}
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma opt_common_subs off

#pragma cplusplus on
struct CamTarget { f32 x, y, z, w; CamTarget(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } } __attribute__((aligned(16)));
extern "C" {
extern void PlayCamera_UpdateHomeRunTrot(void *);
extern s32 PlayCamera_TryCutGameEndingTrot(void *);
extern void PlayCamera_Approach(void *, f32);
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_StartHomeRunThirdBase(void *);
}
struct CamPos { u8 pad0[0x60]; f32 x, z, y; };
static inline CamPos *cam() { return (CamPos *)gField; }
/* Keeps the camera on the show of Citizens Bank Park (Philadelphia) for some seconds and then goes on to the
   batter. */
extern "C" void CitizensBankPark_UpdateHomeRunCamera(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x86C) == 0) {
        PlayCamera_UpdateHomeRunTrot((u8 *)arg0 + 0x40);
    } else if (PlayCamera_TryCutGameEndingTrot((u8 *)arg0 + 0x40) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x2C4) > 0) {
            f32 k;
            M2C_FIELD(arg0, s32 *, 0x2C4) -= 1;
            PlayCamera_Approach((u8 *)arg0 + 0x40, 0.1f);
            static const CamTarget target(388.26208f, 320.76031f, -1542.2089f, 1.0f);
            cam()->x = target.x / 10.26739f; cam()->z = target.z / 10.26739f; cam()->y = target.y / 10.26739f;
            k = 15.5f;
            M2C_FIELD(gField, f32 *, 0x6C) = 165.811f * k / PlayCamera_GetDistance((u8 *)arg0 + 0x40);
        } else if (M2C_FIELD(arg0, s32 *, 0x2C4) == 0) {
            PlayCamera_StartHomeRunThirdBase((u8 *)arg0 + 0x40);
        }
    }
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
typedef struct { s32 side; s32 slot; } Wing705F50;
typedef struct {
    u8 pad0[0x5F0]; u8 **list; u8 pad5F4[0x83C - 0x5F4]; Wing705F50 wing[4]; f32 angle; f32 speed; f32 accel; s32 count; u8 active;
} Self705F50;
/* Swings the bell of Citizens Bank Park (Philadelphia) one frame, with its clapper. */
void CitizensBankPark_SwingBell(void *arg0) {

    s32 moving = 0;
    s32 i;
    u8 *obj;
    ((Self705F50 *)arg0)->angle += ((Self705F50 *)arg0)->speed;
    if (((Self705F50 *)arg0)->speed > 0.0f) {
        if (((Self705F50 *)arg0)->angle > 0.08f) {
            ((Self705F50 *)arg0)->accel = -0.00005f;
            moving = 1;
        } else if (((Self705F50 *)arg0)->angle < -0.08f) {
            ((Self705F50 *)arg0)->accel = 0.00005f;
            moving = 1;
        } else {
            ((Self705F50 *)arg0)->speed = 0.002f;
            ((Self705F50 *)arg0)->count = 0;
        }
    } else {
        if (((Self705F50 *)arg0)->angle < -0.08f) {
            ((Self705F50 *)arg0)->accel = 0.00005f;
            moving = 1;
        } else if (((Self705F50 *)arg0)->angle > 0.08f) {
            ((Self705F50 *)arg0)->accel = -0.00005f;
            moving = 1;
        } else {
            ((Self705F50 *)arg0)->speed = -0.002f;
            ((Self705F50 *)arg0)->count = 0;
        }
    }
    if (moving) {
        ((Self705F50 *)arg0)->speed += ((Self705F50 *)arg0)->accel;
        ((Self705F50 *)arg0)->count++;
    }
    if (((Self705F50 *)arg0)->count > 40) {
        ((Self705F50 *)arg0)->count = 0;
        ((Self705F50 *)arg0)->speed = -((Self705F50 *)arg0)->speed;
        if (((Self705F50 *)arg0)->angle > 0.08f) ((Self705F50 *)arg0)->speed = -0.00005f;
        else ((Self705F50 *)arg0)->speed = 0.00005f;
    }
    for (i = 0; i < 4; i++) {
        obj = ((Self705F50 *)arg0)->list[((Self705F50 *)arg0)->wing[i].slot];
        if (((Self705F50 *)arg0)->wing[i].side == 1) *(f32 *)(obj + 0x58) = ((Self705F50 *)arg0)->angle;
        else *(f32 *)(obj + 0x58) = 0.5f * -((Self705F50 *)arg0)->angle;
        Angle_WrapVec3(obj + 0x50);
        Node3D_SetChanged(obj, 1);
    }
}

/* Removes Citizens Bank Park (Philadelphia) from memory. */
s32 CitizensBankPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void CitizensBankPark_UpdateHomeRunCamera(void *);
void *fn_1_706184(void *arg0, s32 arg1) {
    CitizensBankPark_UpdateHomeRunCamera((u8 *)arg0 - 0x40);
}

extern void CitizensBankPark_StartHomeRunCamera(void *);
void *fn_1_70618C(void *arg0, s32 arg1) {
    CitizensBankPark_StartHomeRunCamera((u8 *)arg0 - 0x40);
}

s32 fn_1_706194(s32 arg0, s32 arg1) {
    return CitizensBankPark_Destroy(arg0 - 0x40, arg1);
}

extern void *lbl_1_data_166C10[];
/* Creates PNC Park (Pittsburgh) when that stadium is chosen. */
s32 PncPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166C10);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166C10) + 0x1C;
    }
    if (result != 0) Task_Start(result, arg0, arg2);
    return result;
}

/* Changes the wind of PNC Park (Pittsburgh): it always blows the same way and only its strength changes. */
void PncPark_ChangeWind(u8 *arg0, s32 arg1) {
    if (gMatch[0x11] == 0 || arg0[0x794] != 0) {
        gMatch[0x11] = 0;
        gMatch[0x12] = 0;
        gMatch[0x14] = 0;
        gMatch[0x13] = 0;
    } else {
        gMatch[0x14] = 1;
        gMatch[0x13] = 1;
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

/* Hides the ball when a home run leaves PNC Park (Pittsburgh) and falls into the water of the river. */
void PncPark_HideSplashedBall(void) {
    if (gField->leftStadium == 1 && gField->outOfSight != 0 && Play_GetScene() != 0) {
        PlayScene_HideBall(Play_GetScene());
        PlayScene_HideBallShadow(Play_GetScene());
    }
}

/* Removes PNC Park (Pittsburgh) from memory. */
s32 PncPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

s32 fn_1_706404(s32 arg0, s32 arg1) {
    return PncPark_Destroy(arg0 - 0x40, arg1);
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
extern void Stadium_TintBySky(void);
extern void Stadium_UpdateScoreboard(void);
extern void Stadium_WaitFiles(void);
extern void fn_1_537C5C(void);
extern void fn_1_6E5AC4(void);
extern void fn_1_6E5ACC(void);
extern void fn_1_6E5CE8(void);
extern void fn_1_6E5CEC(void);
extern void UpdateTask_TryCast(void);
const u8 lbl_1_rodata_45C34[4] = { 0, 3, 0, 0 };
u32 lbl_1_data_166B40[3] = { 0, 36, 0 };
u32 lbl_1_data_166B4C[3] = { 0, 44, 0 };
void *lbl_1_data_166B58[46] = {
    0, 0, (void *)CitizensBankPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_706194, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_70618C,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_706184, (void *)CitizensBankPark_Build,
    (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)CitizensBankPark_GetHomeRunShow, (void *)CitizensBankPark_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)fn_1_705B84, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)CitizensBankPark_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)CitizensBankPark_StartHomeRunCamera,
    (void *)CitizensBankPark_UpdateHomeRunCamera
};
void *lbl_1_data_166C10[44] = {
    0, 0, (void *)PncPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_706404, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)PncPark_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)PncPark_HideSplashedBall, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
