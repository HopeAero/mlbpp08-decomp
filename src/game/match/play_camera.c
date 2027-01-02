/* PlayCamera. Code from 0x6ED57C to 0x6F5510 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/field/play.h"
#include "game/match/field/play_calls.h"
#include "game/match/field/runner.h"
#include "engine/file/file_data.h"
#include "engine/math/buttons.h"
#include "game/stadium/ballpark.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/stadium.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/walked_in_run_scene.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/stadium/stadium_data.h"
/* fields of the play (((u8 *)gField)), of the match (((u8 *)gMatch)) and of the camera itself */
#define PLAY(type, off) (*(type *)(((u8 *)gField) + (off)))
#define RUNNER(type, i, off) (*(type *)(((u8 *)gField) + (i) * 0xAC + (off)))
#define MATCH(type, off) (*(type *)(((u8 *)gMatch) + (off)))
#define CAM(type, off) (*(type *)(arg0 + (off)))
typedef struct { s32 delta, offset, func; } State_6ED57C; /* a pointer to a method, as the compiler keeps it */
extern void PlayCamera_UpdateBallChase(u8 *);
extern void PlayCamera_UpdateBaserunningView(u8 *);
extern void PlayCamera_UpdateHomeRunMode(u8 *);
extern void PlayCamera_UpdateStandsView(u8 *);
extern void PlayCamera_ZoomInHighView(u8 *);
extern void PlayCamera_UpdateHighView(u8 *);
extern void PlayCamera_UpdateTurningView(u8 *);
extern void PlayCamera_UpdateHomeRunThirdBase(u8 *);
extern void PlayCamera_UpdateHomeArrival(u8 *);
extern void PlayCamera_UpdateHomeWelcome(u8 *);
extern void PlayCamera_UpdatePoleView(u8 *);
extern void PlayCamera_StartPoleView(u8 *);

/* The camera code's constants (PlayCamera_LoadPaths on), in the original's order. */
/* the original's int to float bias constants sit among its literals (0x180, 0x198) */

extern void *PlayCamera_Create(void *);

extern s32 lbl_1_data_1646C0[][6];
extern u8 *gReplay;
extern MatchState *gMatch;
#pragma cplusplus on
class C6EDA7C;
typedef void (C6EDA7C::*Pm6EDA7C)();
class C6EDA7C {
public:
    u8 pad0[8];
    Pm6EDA7C table[15];
    Pm6EDA7C cur;
    u8 padC8[0xD4 - 0xC8];
    s32 index;
};
#pragma cplusplus reset
extern void PlayCamera_SetPathFrame(void *, s32, s32);
extern void Screen_StartFadeOut(s32);
extern s32 lbl_1_data_1652EC[];
extern void *lbl_1_data_16531C[];
extern void *lbl_1_data_1652F8[];
extern u8 __ptmf_null[16];
extern FieldPlay *gField;
extern s32 __ptmf_test(void *);
extern s32 __ptmf_cmpr(void *, void *);
extern u8 PlayScene_IsRunnerMotionDone(void *, u8);
#pragma cplusplus on
struct PtmfOwner;
typedef void (PtmfOwner::*PtmfFn)(void);
struct PtmfOwner {
    char pad[0xBC];
    PtmfFn fn;
};
#pragma cplusplus reset
extern struct { u8 pad[0x44]; s32 idx; } *gStadium;
extern void Stadium_SetHighView(void *, s32);

#pragma push
#pragma optimization_level 1

#pragma pop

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

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off

#pragma auto_inline reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset

static inline void fn_1_6E4C74_Set(u8 *arg0) {
    *(s32 *)(arg0 + 0x2954) = *(s32 *)(arg0 + 0x2940);
    *(s32 *)(arg0 + 0x2958) = *(s32 *)(arg0 + 0x2944);
    *(s32 *)(arg0 + 0x295C) = *(s32 *)(arg0 + 0x2948);
    *(s32 *)(arg0 + 0x2960) = *(s32 *)(arg0 + 0x294C);
    *(s32 *)(arg0 + 0x2964) = *(s32 *)(arg0 + 0x2950);
    *(s32 *)(arg0 + 0x2940) = 3;
    *(s32 *)(arg0 + 0x2944) = 2;
    *(s32 *)(arg0 + 0x2948) = 2;
    *(s32 *)(arg0 + 0x294C) = 3;
    *(s32 *)(arg0 + 0x2950) = 3;
}

static inline void fn_1_6E4C74_Show(u8 *arg0) {
    s32 i;
    for (i = 1; i <= 5; i++) {
        Picture_Load(arg0 + 0x4910 + i * 0x100, FILE_env_soundsetting, lbl_1_data_1646C0[i][*(s32 *)(arg0 + 0x293C + i * 4)]);
    }
}

#pragma dont_inline off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma dont_inline reset

#pragma cplusplus on

/* one of the six panels that slide in: `offset` is where it is on its way */

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void __destroy_new_array(s32, void *);

/* delete[] of an array of CrowdPiece_Destroy-destructed objects */
static inline void fn_1_6E5E30_delete_array(void *array) {
    if (array != 0) {
        __destroy_new_array((s32)array, CrowdPiece_Destroy);
    }
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset
int PlayCamera_Destroy(int, int);
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset
/* what the camera keeps outside its object (lbl_1_bss_25550, 25690): the places it looks from, set by
   the file's start-up code (__sinit_\play_camera_c), which the compiler makes from these values */
#pragma cplusplus on
class Vec4_6ED57C {
public:
    f32 x, y, z, w;
    inline Vec4_6ED57C(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
        w = 1.0f;
    }
};
static Vec4_6ED57C s_views[20] = {
    Vec4_6ED57C(0.0f, -11.7f, 0.0f),
    Vec4_6ED57C(32.0f, 10.0f, 18.0f),
    Vec4_6ED57C(-32.0f, 10.0f, 18.0f),
    Vec4_6ED57C(52.0f, -8.0f, 16.0f),
    Vec4_6ED57C(-52.0f, -8.0f, 16.0f),
    Vec4_6ED57C(32.0f, 10.0f, 20.0f),
    Vec4_6ED57C(-32.0f, 10.0f, 20.0f),
    Vec4_6ED57C(63.0f, -82.2f, 20.0f),
    Vec4_6ED57C(-63.0f, -82.2f, 20.0f),
    Vec4_6ED57C(0.0f, -120.0f, 30.0f),
    Vec4_6ED57C(-20.0f, -110.0f, 10.0f),
    Vec4_6ED57C(5.8f, 12.914f, 3.25f),
    Vec4_6ED57C(0.0f, 15.0f, 5.0f),
    Vec4_6ED57C(0.0f, 0.0f, 0.0f),
    Vec4_6ED57C(0.0f, -40.0f, 0.0f),
    Vec4_6ED57C(18.12f, -55.85f, 18.18f),
    Vec4_6ED57C(-30.0f, -60.4f, 5.0f),
    Vec4_6ED57C(30.0f, -60.4f, 5.0f),
    Vec4_6ED57C(0.0f, 0.0f, 10.0f),
    Vec4_6ED57C(8.0f, 5.0f, 2.5f),
};
Vec4_6ED57C s_places[6] = {
    Vec4_6ED57C(-0.1f, 0.2f, -104.0f),
    Vec4_6ED57C(0.0f, 10.0f, -90.0f),
    Vec4_6ED57C(0.0f, -10.0f, -90.0f),
    Vec4_6ED57C(-146.86f, 9.479f, -91.2f),
    Vec4_6ED57C(128.2f, 10.28f, -89.2585f),
    Vec4_6ED57C(12.0f, 0.0f, 71.0f),
};
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } Place_6ED57C;
extern void *lbl_1_data_165350[12];
typedef struct {
    /* 0x000 */ void **type;
    /* 0x004 */ void **script;
    /* 0x008 */ State_6ED57C states[15];
    /* 0x0BC */ State_6ED57C state;
    /* 0x0C8 */ State_6ED57C before;
    u8 padD4[0xE0 - 0xD4];
    /* 0x0E0 */ Place_6ED57C views[20];
    /* 0x220 */ s32 unk220;
    u8 pad224[0x230 - 0x224];
    /* 0x230 */ Place_6ED57C unk230;
    /* 0x240 */ Place_6ED57C unk240;
    /* 0x250 */ Place_6ED57C unk250;
    u8 pad260[0x268 - 0x260];
    /* 0x268 */ f32 unk268;
    u8 pad26C[0x278 - 0x26C];
    /* 0x278 */ f32 unk278;
    u8 pad27C[0x28C - 0x27C];
    /* 0x28C */ s32 unk28C;
    /* 0x290 */ s32 unk290;
} Camera_6ED57C;
/* the zoom of each view, and what the camera does in each state (those with an offset are virtual) */
f32 lbl_1_data_165050[8] = { 0.381409f, 0.41041f, 0.33f, 0.240411f, 0.298411f, 0.377415f, 0.129403f, 0.065f };
static State_6ED57C s165070 = { 0, -1, (s32)PlayCamera_StartPoleView };
static State_6ED57C s16507C = { 0, 12, 0 };
static State_6ED57C s165088 = { 0, 16, 0 };
static State_6ED57C s165094 = { 0, 20, 0 };
static State_6ED57C s1650A0 = { 0, 24, 0 };
static State_6ED57C s1650AC = { 0, 28, 0 };
static State_6ED57C s1650B8 = { 0, 32, 0 };
static State_6ED57C s1650C4 = { 0, 36, 0 };
static inline void clear_6ED57C(Place_6ED57C *v) {
    v->x = v->y = v->z = 0.0f;
    v->w = 1.0f;
}

#pragma ppc_iro_level 0
#pragma function_align 4
/* Sets up the camera that follows a play, with its twenty places in the stadium. */
void *PlayCamera_Create(void *arg0) {
    Camera_6ED57C *self = (Camera_6ED57C *)arg0;
    Place_6ED57C *v;
    s32 i;
    self->type = lbl_1_data_165350;
    self->script = 0;
    self->state = *(State_6ED57C *)__ptmf_null;
    v = self->views;
    do {
        clear_6ED57C(v);
        v++;
    } while (v < self->views + 20);
    self->unk220 = 0;
    clear_6ED57C(&self->unk230);
    clear_6ED57C(&self->unk240);
    clear_6ED57C(&self->unk250);
    self->unk268 = 10.0f;
    self->unk278 = 45.0f;
    self->unk28C = 2;
    self->unk290 = 0;
    for (i = 0; i < 15; i++) {
        self->states[i] = *(State_6ED57C *)__ptmf_null;
    }
    self->states[0] = s165070;
    self->states[5] = s16507C;
    self->states[6] = s165088;
    self->states[7] = s165094;
    self->states[8] = s1650A0;
    self->states[14] = s1650AC;
    self->states[9] = s1650B8;
    self->states[11] = s1650C4;
    for (i = 0; i < 20; i++) {
        self->views[i].x = s_views[i].x;
        self->views[i].y = s_views[i].y;
        self->views[i].z = s_views[i].z;
        self->views[i].w = s_views[i].w;
    }
    return self;
}
#pragma function_align reset
#pragma ppc_iro_level reset

/* Removes the camera of the play. */
int PlayCamera_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

typedef struct PlayCamera {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ void * *unk4;
    /* 0008 */ u8 pad8[0xB4];
    /* 00BC */ u8 objBC[0x18];
    /* 00D4 */ s32 unkD4;
    /* 00D8 */ u8 padD8[0x98];
    /* 0170 */ f32 unk170;
    /* 0174 */ f32 unk174;
    /* 0178 */ f32 unk178;
    u8 pad17C[0xC4];
    /* 240 */ f32 unk240;
    /* 244 */ f32 unk244;
    /* 248 */ f32 unk248;
    /* 24C */ f32 unk24C;
    /* 250 */ f32 unk250;
    u8 pad254[0xC];
    /* 0260 */ f32 unk260;
    /* 0264 */ s32 unk264;
    /* 0268 */ f32 unk268;
    /* 26C */ f32 unk26C;
    /* 270 */ f32 unk270;
    u8 pad274[0x4];
    /* 278 */ f32 unk278;
    /* 27C */ f32 unk27C;
    u8 pad280[0x4];
    /* 0284 */ s32 unk284;
    u8 pad288[0x1];
    /* 289 */ u8 unk289;
    /* 28A */ u8 unk28A;
    u8 pad28B[0x1];
    /* 028C */ s32 unk28C;
    /* 0290 */ s32 unk290;
} PlayCamera;
/* Loads the five camera paths of the home run trot. */
void PlayCamera_LoadPaths(u8 *arg0, s32 file) {
    s32 i;
    if (((PlayCamera *)arg0)->unk4 == 0) {
        ((PlayCamera *)arg0)->unk4 = (void **)FileData_GetAddress(file, 0x40000294);
        for (i = 0; i < 5; i++) {
            (((PlayCamera *)arg0)->unk4)[i * 10] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10]);
            (((PlayCamera *)arg0)->unk4)[i * 10 + 1] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10 + 1]);
            (((PlayCamera *)arg0)->unk4)[i * 10 + 2] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10 + 2]);
            (((PlayCamera *)arg0)->unk4)[i * 10 + 3] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10 + 3]);
            (((PlayCamera *)arg0)->unk4)[i * 10 + 4] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10 + 4]);
            (((PlayCamera *)arg0)->unk4)[i * 10 + 5] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10 + 5]);
            (((PlayCamera *)arg0)->unk4)[i * 10 + 6] = FileData_GetAddress(file, (s32)(((PlayCamera *)arg0)->unk4)[i * 10 + 6]);
        }
    }
}

#pragma cplusplus on
/* Starts the camera of the play: 8 high, 14 high that turns, 9 as on television, 11 home run trot, 7 Home Run
   mode, 6 baserunning practice, 5 injury, 0 ball by the pole. */
extern "C" s32 PlayCamera_Start(C6EDA7C *self, u8 arg1) {
    if (QuickPlay_IsActive() != 0) {
        return 0;
    }
    gField->cameraVx = 0.0f;
    gField->cameraVz = 0.0f;
    gField->cameraVy = 0.0f;
    self->cur = 0;
    self->index = arg1;
    if (self->table[arg1]) {
        (self->*self->table[arg1])();
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Moves the camera of the play one frame. */
extern "C" s32 PlayCamera_Update(PtmfOwner *arg0) {
    if (arg0->fn) {
        (arg0->*(arg0->fn))();
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
/* Tells whether the camera of the play still has something to do. */
s32 PlayCamera_IsRunning(u8 *arg0) {
    return __ptmf_test(((PlayCamera *)arg0)->objBC) != 0;
}

State_6ED57C lbl_1_data_1650D0 = { 0, -1, (s32)PlayCamera_UpdateBallChase };
/* In Home Run mode, tells from where the ball is being watched. */
s32 PlayCamera_GetHomeRunModeView(u8 *arg0) {
    s32 v;
    if (((PlayCamera *)arg0)->unkD4 != 7) {
        return 0;
    }
    if (__ptmf_cmpr(((PlayCamera *)arg0)->objBC, &lbl_1_data_1650D0) == 0) {
        return 5;
    }
    v = ((PlayCamera *)arg0)->unk264;
    if (v == 7) {
        return 3;
    } else if (v == 8) {
        return 2;
    } else if (v == 9) {
        return 4;
    }
    return 1;
}

/* Tells whether the play is seen with one of the two high cameras. */
s32 PlayCamera_IsHighView(u8 *arg0) {
    s32 v;
    if (gMatch->isReplay != 0) {
        if (gMatch->unk3B3 != 0) {
            return 0;
        }
        if (gReplay != 0 && *(s32 *)(gReplay + 0x158) != 0) {
            return 0;
        }
    } else if (Play_GetScene() == 0) {
        return 0;
    }
    v = ((PlayCamera *)arg0)->unkD4;
    if (v == 8) {
        return 1;
    }
    return v == 0xE;
}

/* Changes one of the places of the camera in the stadium. */
void PlayCamera_SetPlace(u8 *arg0, s32 arg1, f32 *arg2) {
    f32 *dst = (f32 *)(arg0 + arg1 * 16 + 0xE0);
    f32 x = arg2[0];
    f32 s = 10.26739f;
    dst[0] = x / s;
    dst[1] = arg2[2] / s;
    dst[2] = arg2[1] / s;
}

/* Asks the television camera for another shot: ball, fielder, runner, batter or infield. */
void PlayCamera_RequestShot(u8 *arg0, s32 arg1) {
    u8 v = ((PlayCamera *)arg0)->unk289;
    if (v == 7) {
        return;
    }
    if (arg1 == 1) {
        if (v == 4 && ((PlayCamera *)arg0)->unk284 > 0x32) {
            return;
        }
        ((PlayCamera *)arg0)->unk28A = arg1;
    } else {
        ((PlayCamera *)arg0)->unk28A = arg1;
    }
}

/* Gives one of the twenty places of the camera in the stadium. */
f32 *PlayCamera_GetPlace(u8 *arg0, f32 *arg1, u8 arg2) {
    f32 *src = (f32 *)(arg0 + arg2 * 16);
    f32 s = 10.26739f;
    arg1[0] = s * src[0x38];
    arg1[1] = s * src[0x3A];
    arg1[2] = s * src[0x39];
    return arg1;
}

/* Gives one of the fixed points the camera of the replays looks at. */
f32 *PlayCamera_GetReplayTarget(u8 *arg0, f32 *arg1, u8 arg2) {
    f32 *src = (f32 *)s_places + arg2 * 4;
    arg1[0] = src[0];
    arg1[1] = src[1];
    arg1[2] = src[2];
    arg1[3] = src[3];
    return arg1;
}

extern void Vec_Subtract(void *, void *, void *);
extern f32 Vec_GetLength(void *);

static inline void Vec4f_Set(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static inline f32 getCameraDistance(f32 w) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *p = (f32 *)((u8 *)gField);
    f32 x;
    f32 y;
    f32 z;
    z = p[0x78 / 4];
    y = p[0x7C / 4];
    x = p[0x74 / 4];
    a[0] = x;
    a[1] = y;
    a[2] = z;
    a[3] = w;
    z = p[0x84 / 4];
    y = p[0x88 / 4];
    x = p[0x80 / 4];
    b[0] = x;
    b[1] = y;
    b[2] = z;
    b[3] = w;
    Vec_Subtract(c, b, a);
    return Vec_GetLength(c);
}

/* Gives one of the openings the camera of the replays uses. */
f32 PlayCamera_GetReplayZoom(u8 *arg0, u8 arg1) {
    return lbl_1_data_165050[arg1];
}

/* Tells how far the camera is from what it looks at. */
void PlayCamera_GetDistance(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *p = (f32 *)((u8 *)gField);
    Vec4f_Set(a, p[0x74 / 4], p[0x7C / 4], p[0x78 / 4], 1.0f);
    Vec4f_Set(b, p[0x80 / 4], p[0x88 / 4], p[0x84 / 4], 1.0f);
    Vec_Subtract(c, b, a);
    Vec_GetLength(c);
}

/* Puts the camera of the play in one of its places. */
void PlayCamera_UsePlace(u8 *arg0, s32 arg1) {
    f32 *src = (f32 *)(arg0 + arg1 * 16);
    gField->aimX = src[0x38];
    gField->aimZ = src[0x39];
    gField->unk7C = src[0x3A];
    ((PlayCamera *)arg0)->unk264 = arg1;
}

#pragma fp_contract off
/* GUESSED: nothing of this one is left in the game but its four constants (5, -25, 48 and 1.8) */
static void placeView_6EDEC0(f32 *view, f32 side) {
    view[0] = 5.0f * side;
    view[1] = -25.0f;
    view[2] = 48.0f;
    view[3] = 1.8f;
}

extern f64 atan2(f64, f64);
/* changes from the first base side to the third base one, and back, when the ball crosses over */
static void chooseSide_6EDEC0(u8 *arg0) {
    f32 angle = atan2(-gField->cameraToZ, gField->cameraToX);
    f32 degrees = 180.0f * angle / 3.1415927f;
    angle = 90.0f - (f32)__fabs(degrees);
    switch (((PlayCamera *)arg0)->unk264) {
    case 1:
    case 3:
    case 5:
        if (angle > 30.0f) {
            PlayCamera_UsePlace(arg0, 2);
        }
        break;
    case 2:
    case 4:
    case 6:
        if (angle < -30.0f) {
            PlayCamera_UsePlace(arg0, 1);
        }
        break;
    }
}

/* Moves what the camera looks at towards the action, gathering speed little by little. */
void PlayCamera_FollowSoftly(void *arg0) {
    f32 range;
    f32 d;
    f32 speed;
    f32 x;
    f32 y;
    f32 z;
    if (gField->foul != 0) {
        gField->cameraVx *= 0.9f;
        gField->cameraVz *= 0.9f;
        gField->cameraVy *= 0.9f;
        return;
    }
    if (gField->held != 0) {
        range = gField->unk6C / 3.0f;
        d = gField->cameraToX - gField->cameraX;
        if (d < range / 2.0f && d > -range / 2.0f) {
            gField->cameraVx *= 0.9f;
        } else if (d < range && d > -range) {
            speed = 0.05f * d;
            gField->cameraVx += 0.05f * (speed - gField->cameraVx);
        } else {
            speed = 0.1f * d;
            gField->cameraVx += 0.05f * (speed - gField->cameraVx);
        }
        d = gField->cameraToZ - gField->cameraZ;
        if (d < range / 2.0f && d > -range / 2.0f) {
            gField->cameraVz *= 0.9f;
        } else if (d < range && d > -range) {
            speed = 0.05f * d;
            gField->cameraVz += 0.05f * (speed - gField->cameraVz);
        } else {
            speed = 0.1f * d;
            gField->cameraVz += 0.05f * (speed - gField->cameraVz);
        }
        d = gField->cameraToY - gField->cameraY;
        if (d < range / 4.0f && d > -range / 4.0f) {
            gField->cameraVy *= 0.9f;
        } else if (d < range / 2.0f && d > -range / 2.0f) {
            speed = 0.05f * d;
            gField->cameraVy += 0.05f * (speed - gField->cameraVy);
        } else {
            speed = 0.1f * d;
            gField->cameraVy += 0.05f * (speed - gField->cameraVy);
        }
    } else {
        x = 0.1f * (gField->cameraToX - gField->cameraX);
        y = 0.1f * (gField->cameraToZ - gField->cameraZ);
        z = 0.1f * (gField->cameraToY - gField->cameraY);
        gField->cameraVx += 0.05f * (x - gField->cameraVx);
        gField->cameraVz += 0.05f * (y - gField->cameraVz);
        gField->cameraVy += 0.05f * (z - gField->cameraVy);
    }
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
}
#pragma fp_contract reset
/* Moves what the camera looks at towards the action, without gathering speed. */
void PlayCamera_Follow(void *arg0) {
    f32 range;
    f32 d;
    if (gField->foul != 0) {
        gField->cameraVx *= 0.9f;
        gField->cameraVz *= 0.9f;
        gField->cameraVy *= 0.9f;
        return;
    }
    if (gField->held != 0) {
        range = gField->unk6C / 3.0f;
        d = gField->cameraToX - gField->cameraX;
        if (d < range / 2.0f && d > -range / 2.0f) {
            gField->cameraVx *= 0.9f;
        } else if (d < range && d > -range) {
            gField->cameraVx = 0.05f * d;
        } else {
            gField->cameraVx = 0.1f * d;
        }
        d = gField->cameraToZ - gField->cameraZ;
        if (d < range / 2.0f && d > -range / 2.0f) {
            gField->cameraVz *= 0.9f;
        } else if (d < range && d > -range) {
            gField->cameraVz = 0.05f * d;
        } else {
            gField->cameraVz = 0.1f * d;
        }
        d = gField->cameraToY - gField->cameraY;
        if (d < range / 4.0f && d > -range / 4.0f) {
            gField->cameraVy *= 0.9f;
        } else if (d < range / 2.0f && d > -range / 2.0f) {
            gField->cameraVy = 0.05f * d;
        } else {
            gField->cameraVy = 0.1f * d;
        }
    } else {
        gField->cameraVx =
            0.1f * (gField->cameraToX - gField->cameraX);
        gField->cameraVz =
            0.1f * (gField->cameraToZ - gField->cameraZ);
        gField->cameraVy =
            0.1f * (gField->cameraToY - gField->cameraY);
    }
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
}

/* Moves what the camera looks at a given part of the way to its goal. */
void PlayCamera_Approach(f32 arg0) {
    gField->cameraVx = arg0 * (gField->cameraToX - gField->cameraX);
    gField->cameraVz = arg0 * (gField->cameraToZ - gField->cameraZ);
    gField->cameraVy = arg0 * (gField->cameraToY - gField->cameraY);
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
}

/* how fast the camera goes down to the ball's height, by the frames since the throw */
static f32 heightSpeed_6EE4B4(void) {
    if (gField->time < 40) {
        return 0.2f;
    }
    if (gMatch->fallFrame / 2 < gField->time) {
        return 0.04f;
    }
    return 0.08f;
}

/* Puts the camera in centre field, still, for the scene of an injury. */
void PlayCamera_StartInjuryView(u8 *arg0) {
    gField->aimX = ((PlayCamera *)arg0)->unk170;
    gField->aimZ = ((PlayCamera *)arg0)->unk174;
    gField->unk7C = ((PlayCamera *)arg0)->unk178;
    ((PlayCamera *)arg0)->unk264 = 9;
    gField->cameraX = 0.0f;
    gField->cameraZ = 9.0f;
    gField->cameraY = 2.0f;
    gField->unk6C = 20.0f;
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)__ptmf_null;
}

State_6ED57C lbl_1_data_1650DC = { 0, -1, (s32)PlayCamera_UpdateBaserunningView };
/* Puts the camera high behind home for the baserunning practice. */
void PlayCamera_StartBaserunningView(u8 *arg0) {
    f32 dist;
    f32 depth;
    f32 height;
    f32 zero;
    ((PlayCamera *)arg0)->unk260 = 1.1f;
    zero = 0.0f;
    height = 15.0f + zero;
    depth = 38.0f;
    gField->aimX = zero;
    gField->aimZ = height;
    gField->unk7C = depth;
    gField->cameraX = zero;
    gField->cameraZ = zero;
    gField->cameraY = zero;
    dist = getCameraDistance(1.0f);
    dist /= 0.5139f;
    dist /= 1.525f;
    gField->unk6C =
        165.811f * (9.5f * (0.6f * ((PlayCamera *)arg0)->unk260)) / dist;
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)&lbl_1_data_1650DC;
}
/* the only runner on the bases, or -1 with none or more than one */
static inline s32 onlyRunner_6EE6D8(void) {
    s32 found = -1;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (gField->runner[i].from > 0) {
            if (found < 0) {
                found = i;
            } else {
                return -1;
            }
        }
    }
    return found;
}

/* In the baserunning practice, follows the only runner or shows the whole infield. */
void PlayCamera_UpdateBaserunningView(u8 *arg0) {
    f32 dist;
    f32 y;
    f32 x;
    s32 i = onlyRunner_6EE6D8();
    if (i < 0) {
        x = 0.0f;
        y = -14.0f;
        if (CAM(f32, 0x260) >= 1.5f) {
            CAM(f32, 0x260) = 1.5f;
        } else {
            CAM(f32, 0x260) += 0.005f;
        }
    } else {
        x = gField->runner[i].x;
        switch (gField->runner[i].from) {
        case 1:
        case 2:
        case 3:
            y = gField->runner[i].z - 2.0f;
            break;
        case 7:
            y = gField->runner[i].z;
            break;
        default:
            y = 4.0f + gField->runner[i].z;
            break;
        }
        if (CAM(f32, 0x260) <= 0.7f) {
            CAM(f32, 0x260) = 0.7f;
        } else {
            CAM(f32, 0x260) -= 0.005f;
        }
    }
    gField->cameraVx = 0.05f * (x - gField->cameraX);
    gField->cameraVz = 0.02f * (y - gField->cameraZ);
    gField->cameraVy = 0.01f * -gField->cameraY;
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
    gField->aimX = gField->cameraX;
    gField->aimZ = 35.0f + gField->cameraZ;
    gField->unk7C = 25.0f;
    dist = getCameraDistance(1.0f);
    dist /= 0.5139f;
    dist /= 1.525f;
    gField->unk6C = 165.811f * (9.5f * CAM(f32, 0x260)) / dist;
}
extern s32 Buttons_GetHeld(void *, s32, s32);
extern u8 *gAtBat;
State_6ED57C lbl_1_data_1650E8 = { 0, -1, (s32)PlayCamera_UpdateHomeRunMode };
/* In Home Run mode, looks from the batter at where the ball will land. */
void PlayCamera_StartHomeRunMode(u8 *arg0) {
    Buttons_GetHeld(Buttons_Get(), 0, 0);
    if (gMatch->leftBatter != 0) {
        gField->aimX = 0.7f;
    } else {
        gField->aimX = -0.7f;
    }
    gField->aimZ = 0.3f;
    gField->unk7C = 1.8f;
    CAM(s32, 0x264) = 0x14;
    if (gMatch->lowFrame < 60 || ((AtBatState *)gAtBat)->hitLift <= 10) {
        gField->cameraToX = gMatch->path[30].x;
        gField->cameraToZ = gMatch->path[30].z;
        gField->cameraToY = 0.75f * gField->ballY;
    } else {
        gField->cameraToX = gMatch->fallX;
        gField->cameraToZ = gMatch->fallZ;
        gField->cameraToY = 1.5f * gField->ballY;
    }
    gField->cameraX = gField->cameraToX / 2.0f;
    gField->cameraZ = (-100.0f + gField->cameraToZ) / 2.0f;
    gField->cameraY = (1.5f + gField->cameraToY) / 2.0f;
    gField->cameraVx = 0.0f;
    gField->cameraVz = 0.0f;
    gField->cameraVy = 0.0f;
    gField->unk6C = 35.0f;
    CAM(State_6ED57C, 0xBC) = lbl_1_data_1650E8;
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
}
#pragma ppc_iro_level 0
typedef struct { s32 v[4]; u32 flags; s32 w[11]; } Pad_6EEBB8;
static State_6ED57C s1650F4 = { 0, -1, (s32)PlayCamera_UpdateStandsView };
/* the original has this copy too, which nothing reads: the one of the helper's own body */
State_6ED57C s165100 = { 0, -1, (s32)PlayCamera_UpdateStandsView };
static State_6ED57C s16510C = { 0, -1, (s32)PlayCamera_UpdateBallChase };
static State_6ED57C s165118 = { 0, -1, (s32)PlayCamera_UpdateStandsView };
static State_6ED57C s165124 = { 0, -1, (s32)PlayCamera_UpdateStandsView };
static State_6ED57C s165130 = { 0, -1, (s32)PlayCamera_UpdateStandsView };

#pragma opt_common_subs off
static inline void setView_6EEBB8(u8 *arg0, s32 view) {
    f32 *from = (f32 *)(arg0 + view * 16);
    gField->aimX = from[0x38];
    gField->aimZ = from[0x39];
    gField->unk7C = from[0x3A];
    ((PlayCamera *)arg0)->unk264 = view;
}

/* the camera goes to the ball at once if it was not already after it */
static inline void aimAtBall_6EEBB8(u8 *arg0) {
    if (__ptmf_cmpr(arg0 + 0xBC, &s1650F4) != 0) {
        gField->cameraX = gField->ballX;
        gField->cameraZ = gField->ballZ;
        gField->cameraY = gField->ballY;
        gField->cameraVx = 0.0f;
        gField->cameraVz = 0.0f;
        gField->cameraVy = 0.0f;
    }
    gField->unk6C = 35.0f;
}

/* In Home Run mode, watches the ball from home until the player chooses another place with the pad. */
void PlayCamera_UpdateHomeRunMode(u8 *arg0) {
    Pad_6EEBB8 pad;
    f32 speed;
    Buttons_GetHeld(Buttons_Get(), 0, 0);
    pad = *(Pad_6EEBB8 *)Input_GetPad(0);
    if (gField->outOfField == 0 && gField->bounces == 0 && (pad.flags & 0x80) && gField->time > 25 && gField->time < 100) {
        CAM(State_6ED57C, 0xBC) = s16510C;
        return;
    }
    if (pad.flags & 0x40) {
        if (CAM(s32, 0x264) != 9) {
            setView_6EEBB8(arg0, 9);
            aimAtBall_6EEBB8(arg0);
            CAM(State_6ED57C, 0xBC) = s165118;
            PlayCamera_UpdateStandsView(arg0);
            return;
        }
    } else if (pad.flags & 0x100) {
        if (CAM(s32, 0x264) != 7) {
            setView_6EEBB8(arg0, 7);
            aimAtBall_6EEBB8(arg0);
            CAM(State_6ED57C, 0xBC) = s165124;
            PlayCamera_UpdateStandsView(arg0);
            return;
        }
    } else if (pad.flags & 0x200) {
        if (CAM(s32, 0x264) != 8) {
            setView_6EEBB8(arg0, 8);
            aimAtBall_6EEBB8(arg0);
            CAM(State_6ED57C, 0xBC) = s165130;
            PlayCamera_UpdateStandsView(arg0);
        }
        return;
    }
    speed = heightSpeed_6EE4B4();
    gField->cameraVx = 0.08f * (gField->cameraToX - gField->cameraX);
    gField->cameraVz = 0.08f * (gField->cameraToZ - gField->cameraZ);
    gField->cameraVy = speed * (gField->cameraToY - gField->cameraY);
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
    if (gMatch->lowFrame < 60 || ((AtBatState *)gAtBat)->hitLift <= 10) {
        if (gField->bounces == 0) {
            gField->cameraToX = gMatch->path[30].x;
            gField->cameraToZ = gMatch->path[30].z;
            gField->cameraToY = 0.75f * gField->ballY;
        }
    } else if (gField->time < gMatch->fallFrame) {
        gField->cameraToX = gMatch->fallX;
        gField->cameraToZ = gMatch->fallZ;
        gField->cameraToY = 1.3f * gField->ballY;
    }
}
#pragma opt_common_subs reset
#pragma ppc_iro_level reset
#pragma ppc_iro_level 0
#pragma auto_inline off
#pragma fp_contract off
#pragma opt_common_subs off
extern f64 sqrt(f64);
static inline f32 distance_6EF0EC(f32 x0, f32 y0, f32 x1, f32 y1) {
    f32 d = (x0 - x1) * (x0 - x1) + (y0 - y1) * (y0 - y1);
    if (d) {
        d = sqrt(d);
    }
    return d;
}

/* In Home Run mode, flies behind the ball. */
void PlayCamera_UpdateBallChase(u8 *arg0) {
    static f32 moveX;
    static f32 moveY;
    static f32 moveZ;

    f32 dist = distance_6EF0EC(0.0f, 0.0f, gField->aimX, gField->aimZ);
    f32 limit = -1.0f;
    f32 speed;

    if (gMatch->lastHit != 0) {
        limit = distance_6EF0EC(0.0f, 0.0f, gMatch->hitX, gMatch->hitZ) - 30.0f;
    }
    if ((gField->outOfField != 0 && gField->bounces != 0) || (gField->bounces != 0 && gMatch->lastHit != 0)) {
        gField->cameraVx *= 0.95f;
        gField->cameraVz *= 0.95f;
        gField->cameraVy *= 0.9f;
        gField->cameraX += gField->cameraVx;
        gField->cameraZ += gField->cameraVz;
        gField->cameraY += gField->cameraVy;
    } else {
        gField->cameraVx = 0.08f * (gField->ballX - gField->cameraX);
        gField->cameraVz = 0.08f * (gField->ballZ - gField->cameraZ);
        if (gField->bounces != 0) {
            gField->cameraVy = 0.08f * -gField->cameraY;
        } else {
            gField->cameraVy = 0.08f * (0.9f * gField->ballY - gField->cameraY);
        }
        gField->cameraX += gField->cameraVx;
        gField->cameraZ += gField->cameraVz;
        gField->cameraY += gField->cameraVy;
    }
    if ((gField->bounces != 0 && gMatch->lastHit != 0) || (gMatch->lastHit != 0 && limit < dist)) {
        moveX *= 0.9f;
        moveY *= 0.9f;
        moveZ *= 0.9f;
        gField->aimX += moveX;
        gField->aimZ += moveY;
        gField->unk7C += moveZ;
    } else {
        speed = 0.02f;
        if (gField->bounces != 0) {
            speed *= 0.5f;
        }
        moveX = speed * (gField->ballX - gField->aimX);
        moveY = speed * (gField->ballZ - gField->aimZ);
        if (gField->ballY > 30.0f) {
            moveZ = (30.0f - gField->unk7C) * speed;
            if (gField->unk7C > 15.0f && gField->cameraVy < 0.0f) {
                moveZ = gField->cameraVy / 2.0f;
            }
        } else if (gField->ballY > 1.5f) {
            moveZ = speed * (gField->ballY - gField->unk7C);
        } else {
            moveZ = (1.5f - gField->unk7C) * speed;
        }
        gField->aimX += moveX;
        gField->aimZ += moveY;
        gField->unk7C += moveZ;
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma auto_inline reset
#pragma ppc_iro_level reset
extern f64 sin(f64);
extern f64 cos(f64);
static State_6ED57C s16513C = { 0, -1, (s32)PlayCamera_UpdateStandsView };
static State_6ED57C s165148 = { 0, -1, (s32)PlayCamera_UpdateStandsView };
static State_6ED57C s165154 = { 0, -1, (s32)PlayCamera_UpdateStandsView };
static State_6ED57C s165160 = { 0, -1, (s32)PlayCamera_UpdateStandsView };

#pragma fp_contract off
#pragma opt_common_subs off
/* In Home Run mode, watches the ball come from the stands, and goes near it when it is far. */
void PlayCamera_UpdateStandsView(u8 *arg0) {
    f32 angle;
    Pad_6EEBB8 pad;
    Buttons_GetHeld(Buttons_Get(), 0, 0);
    if (distance_6EF0EC(0.0f, 0.0f, gField->ballX, gField->ballZ) > 80.0f) {
        angle = 0.0f;
        if (CAM(s32, 0x264) == 7) {
            angle = 0.5235988f;
        } else if (CAM(s32, 0x264) == 8) {
            angle = -0.5235988f;
        }
        gField->aimX = 50.0f * (f32)sin(angle);
        gField->aimZ = -50.0f * (f32)cos(angle);
        gField->unk7C = 10.0f;
        aimAtBall_6EEBB8(arg0);
        CAM(State_6ED57C, 0xBC) = s16513C;
    } else {
        pad = *(Pad_6EEBB8 *)Input_GetPad(0);
        if (pad.flags & 0x40) {
            if (CAM(s32, 0x264) != 9) {
                setView_6EEBB8(arg0, 9);
                aimAtBall_6EEBB8(arg0);
                CAM(State_6ED57C, 0xBC) = s165148;
                PlayCamera_UpdateStandsView(arg0);
                return;
            }
        } else if (pad.flags & 0x100) {
            if (CAM(s32, 0x264) != 7) {
                setView_6EEBB8(arg0, 7);
                aimAtBall_6EEBB8(arg0);
                CAM(State_6ED57C, 0xBC) = s165154;
                PlayCamera_UpdateStandsView(arg0);
                return;
            }
        } else if (pad.flags & 0x200) {
            if (CAM(s32, 0x264) != 8) {
                setView_6EEBB8(arg0, 8);
                aimAtBall_6EEBB8(arg0);
                CAM(State_6ED57C, 0xBC) = s165160;
                PlayCamera_UpdateStandsView(arg0);
                return;
            }
        }
    }
    if (gField->outOfField != 0 && gField->bounces != 0) {
        gField->cameraVx *= 0.95f;
        gField->cameraVz *= 0.95f;
        gField->cameraVy *= 0.95f;
        gField->cameraX += gField->cameraVx;
        gField->cameraZ += gField->cameraVz;
        gField->cameraY += gField->cameraVy;
    } else {
        gField->cameraVx = 0.08f * (gField->ballX - gField->cameraX);
        gField->cameraVz = 0.08f * (gField->ballZ - gField->cameraZ);
        if (gField->bounces != 0) {
            gField->cameraVy = 0.08f * -gField->cameraY;
        } else {
            gField->cameraVy = 0.08f * (0.9f * gField->ballY - gField->cameraY);
        }
        gField->cameraX += gField->cameraVx;
        gField->cameraZ += gField->cameraVz;
        gField->cameraY += gField->cameraVy;
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
State_6ED57C lbl_1_data_16516C = { 0, -1, (s32)PlayCamera_ZoomInHighView };
static inline void setReady_6EFABC(u8 *p, u8 on) {
    ((Stadium *)p)->unk7BE = on;
}

/* Starts the usual high camera of the play, behind home plate. */
void PlayCamera_StartHighView(u8 *arg0) {
    f32 x;
    f32 y;
    switch (gField->unk48) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 1:
    case 8:
        x = 0.0f;
        y = -15.0f;
        break;
    case 7:
        x = -10.0f;
        y = -15.0f;
        break;
    case 9:
        x = 10.0f;
        y = -15.0f;
        break;
    case 2:
        x = 0.0f;
        y = 0.0f;
        break;
    default:
        x = 0.0f;
        if (gMatch->play == 2) {
            y = -18.0f;
        } else {
            y = 0.0f;
        }
        break;
    }
    gField->cameraX = x;
    gField->cameraZ = y;
    gField->cameraY = 0.1f * gField->ballY;
    CAM(f32, 0x26C) = 50.0f;
    CAM(f32, 0x270) = 38.0f;
    gField->aimX = gField->cameraX;
    gField->aimZ = gField->cameraZ + CAM(f32, 0x26C);
    gField->unk7C = CAM(f32, 0x270);
    if (gField->unk48 < 7 && gMatch->infieldFormation != 3) {
        gField->unk6C = 27.0f;
        arg0[0x28B] = 30;
    } else {
        gField->unk6C = 30.0f;
    }
    CAM(State_6ED57C, 0xBC) = lbl_1_data_16516C;
    setReady_6EFABC(Ballpark_GetStadium(), 1);
    Stadium_SetHighView(Ballpark_GetStadium(), 1);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 1);
}
extern void PlayCamera_AimTurningView(void *);

#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma opt_common_subs off
/* some fielder has the ball or goes for it */
#define TAKEN_6EFC58 (PLAY(s32, 0x11C) != 0 || PLAY(s32, 0x124) != 0 || PLAY(s32, 0x12C) != 0 || PLAY(s32, 0x134) != 0)

static inline f32 abs_6EFC58(f32 v) { return (f32)__fabs(v); }

static inline void follow_6EFC58(f32 x, f32 y, f32 rate) {
    gField->cameraVx = rate * (x - gField->cameraX);
    gField->cameraVz = rate * (y - gField->cameraZ);
}

static inline void slowDown_6EFC58(f32 z, f32 keep, f32 height) {
    gField->cameraVx *= keep;
    gField->cameraVz *= keep;
    gField->cameraVy = 0.02f * (height * (3.0f + z) - gField->cameraY);
}

/* Works out how the high camera has to move to keep the ball in sight. */
void PlayCamera_AimHighView(u8 *arg0) {
    f32 at[4] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    f32 z;
    f32 d;
    f32 e;
    x = gField->ballX;
    y = gField->ballZ;
    z = gField->ballY;
    if (gField->unk1B1 < 2 && gMatch->outs < 3 && gField->throwsCaught != 0 && Bases_GetRunnerFlags() < 0 && TAKEN_6EFC58) {
        gField->unk1B1++;
    }
    if (gField->unk1B1 == 2) {
        if (gField->ballX < 20.2f && gField->ballX > -20.2f) {
            x *= 0.75f;
        } else if (gField->ballX > 0.0f) {
            x -= 5.0f;
        } else {
            x += 5.0f;
        }
        if (gField->ballZ < -13.0f + 20.2f && gField->ballZ > -13.0f - 20.2f) {
            y = -13.0f + 0.75f * (gField->ballZ - -13.0f);
        } else if (gField->ballZ > -13.0f) {
            y -= 5.0f;
        } else {
            y += 5.0f;
        }
    } else if (gMatch->play == 0 && gField->fly != 0 && gField->hitFence == 0 && gField->bounces == 0) {
        y -= 8.0f;
    }
    if (z > 40.0f) {
        z = 40.0f;
    }
    Vec4f_Set(at, 10.26739f * gField->ballX, 10.26739f * gField->ballY, 10.26739f * gField->ballZ, 1.0f);
    CAM(f32, 0x240) = at[0];
    CAM(f32, 0x244) = at[1];
    CAM(f32, 0x248) = at[2];
    CAM(f32, 0x24C) = at[3];
    if (gField->held != 0) {
        CAM(f32, 0x244) = 0.0f;
    }
    if (gField->time < 6) {
        return;
    }
    if (gField->outOfField != 0) {
        if (gField->foul != 0) {
            slowDown_6EFC58(z, 0.75f, 0.1f);
        } else {
            slowDown_6EFC58(z, 0.95f, 0.5f);
        }
        return;
    }
    if (CAM(s32, 0xD4) == 14 && gField->foul != 0) {
        slowDown_6EFC58(z, 0.92f, 0.1f);
        return;
    }
    gField->cameraVy = 0.1f * (0.1f * z - gField->cameraY);
    if (gField->firstTouch == 0 || CAM(s32, 0xD4) == 14) {
        if (gField->hitFence != 0 && gField->thrown == 0) {
            follow_6EFC58(x, y, 0.01f);
        } else if (gField->chosen < 7) {
            gField->cameraVx = 0.9f * gField->ballVx + 0.01f * (x - gField->cameraX);
            gField->cameraVz = 0.9f * gField->ballVz + 0.01f * (y - gField->cameraZ);
        } else {
            gField->cameraVx = 0.9f * gField->ballVx + 0.01f * (x - gField->cameraX);
            gField->cameraVz = 0.9f * gField->ballVz + 0.01f * (y - gField->cameraZ);
        }
    } else if (gField->held == 0) {
        if (abs_6EFC58(x - gField->cameraX) > 0.01f) {
            gField->cameraVx = 0.1f * (x - gField->cameraX);
        } else {
            gField->cameraVx = 0.0f;
        }
        if (abs_6EFC58(y - gField->cameraZ) > 0.01f) {
            gField->cameraVz = 0.1f * (y - gField->cameraZ);
        } else {
            gField->cameraVz = 0.0f;
        }
    } else if (gField->unk2FB6 != 0) {
        if (gField->unk2FB6 == 1 && gField->throwTarget >= 0) {
            follow_6EFC58(x, y, 0.02f);
        } else {
            follow_6EFC58(x, y, 0.05f);
        }
    } else if (gField->chosen < 7) {
        if (arg0[0x28B] != 0 && gField->unk22 != 0) {
            follow_6EFC58(x, y, 0.01f);
            if (gMatch->outs < 3 && TAKEN_6EFC58) {
                arg0[0x28B]--;
                return;
            }
        }
        follow_6EFC58(x, y, 0.05f);
    } else if (gField->fielder[gField->chosen - 1].state == 6 &&
               gField->fielder[gField->chosen - 1].step == 0) {
        follow_6EFC58(x, y, 0.05f);
    } else {
        follow_6EFC58(x, y, 0.05f);
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma ppc_iro_level reset

extern void *lbl_1_data_165328[];
extern void PlayCamera_TurnWithThrow(void *);
extern void PlayCamera_TurnWithHit();
extern void PlayCamera_ChangeShot(void *);
/* Keeps the camera from going too far back behind home plate. */
void PlayCamera_LimitBehindHome(u8 *arg0) {
    f32 f = 0.0f;
    if (((PlayCamera *)arg0)->unkD4 == 0xE) {
        f = -7.0f;
    }
    if (gField->cameraZ > ((PlayCamera *)arg0)->unk268 + f) {
        gField->cameraZ = ((PlayCamera *)arg0)->unk268 + f;
    }
}
State_6ED57C lbl_1_data_165178 = { 0, -1, (s32)PlayCamera_UpdateHighView };

#pragma fp_contract off
#pragma cplusplus on
struct Limited_6F03E4 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void limitTarget(); /* PlayCamera_LimitBehindHome */
};
extern "C" inline void limitTarget_6F03E4(u8 *arg0) {
    ((Limited_6F03E4 *)arg0)->limitTarget();
}
#pragma cplusplus reset

static inline void moveTarget_6F03E4(void) {
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
}

/* the zoom that shows a height of nine from fifty back and thirty-eight up */
static inline f32 zoom_6F03E4(u8 *play) {
    f32 up = 38.0f;
    f32 dist;
    f32 height;
    dist = distance_6EF0EC(((FieldPlay *)play)->cameraX, ((FieldPlay *)play)->cameraZ, ((FieldPlay *)play)->cameraX, 50.0f + ((FieldPlay *)play)->cameraZ);
    dist = distance_6EF0EC(dist, up, 0.0f, 0.0f);
    dist = dist / 0.5139f / 1.525f;
    height = 9.0f;
    return 165.811f * height / dist;
}

/* High camera of the play while the picture closes in after the hit. */
void PlayCamera_ZoomInHighView(u8 *arg0) {
    u8 *play;
    f32 now;
    PlayCamera_AimHighView(arg0);
    moveTarget_6F03E4();
    limitTarget_6F03E4(arg0);
    if (gField->outOfField == 0 && gField->foul == 0) {
        gField->aimX = gField->cameraX;
        gField->aimZ = gField->cameraZ + CAM(f32, 0x26C);
        gField->unk7C = CAM(f32, 0x270);
    }
    if (gField->bounces != 0 || gField->time > (s32)((u32)gMatch->fallFrame >> 1)) {
        gField->unk6C += -0.1f;
    }
    play = ((u8 *)gField);
    now = ((FieldPlay *)play)->unk6C;
    if (now < zoom_6F03E4(play)) {
        CAM(State_6ED57C, 0xBC) = lbl_1_data_165178;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* Moves the usual high camera of the play one frame. */
void PlayCamera_UpdateHighView(u8 *arg0) {
    u8 *play;
    PlayCamera_AimHighView(arg0);
    moveTarget_6F03E4();
    limitTarget_6F03E4(arg0);
    if (gField->outOfField == 0 && gField->foul == 0) {
        gField->aimX = gField->cameraX;
        gField->aimZ = gField->cameraZ + CAM(f32, 0x26C);
        gField->unk7C = CAM(f32, 0x270);
    }
    play = ((u8 *)gField);
    ((FieldPlay *)play)->unk6C = zoom_6F03E4(play);
}
#pragma fp_contract reset
State_6ED57C lbl_1_data_165184 = { 0, -1, (s32)PlayCamera_UpdateTurningView };

#pragma fp_contract off
static inline f64 fabs_6F0750(f64 v) {
    return __fabs(v);
}

static inline f32 heading_6F0750(f32 y, f32 x) {
    return (f32)atan2(-y, x);
}

static inline f32 degrees_6F0750(f32 angle) {
    return 180.0f * angle / 3.1415927f;
}

/* turns the camera by an angle around the point it looks at */
static inline void placeAround_6F0750(u8 *arg0, f32 angle) {
    f32 part = cos(angle);
    gField->aimX = gField->cameraX - CAM(f32, 0x26C) * part;
    part = sin(angle);
    gField->aimZ = gField->cameraZ - CAM(f32, 0x26C) * part;
}

/* Starts the other high camera, the one that turns with the ball. */
void PlayCamera_StartTurningView(u8 *arg0) {
    f32 side;
    f32 turn;
    f32 landTurn;
    f32 landSide;
    f32 dist;
    f32 limit;
    f32 dy;
    u8 *match;
    CAM(s32, 0x284) = 0;
    CAM(f32, 0x26C) = 48.7868f;
    CAM(f32, 0x270) = 20.7087f;
    switch (gField->unk48) {
    case 1:
        gField->cameraX = 0.0f;
        gField->cameraZ = -15.0f;
        break;
    case 2:
        gField->cameraX = 0.0f;
        gField->cameraZ = 0.0f;
        break;
    default:
        gField->cameraX = 0.0f;
        gField->cameraZ = 0.0f;
        break;
    }
    gField->cameraY = 0.1f * gField->ballY;
    match = ((u8 *)gMatch);
    turn = -heading_6F0750(((MatchState *)match)->path[3].z, ((MatchState *)match)->path[3].x);
    side = (f32)fabs_6F0750(90.0f + degrees_6F0750(turn));
    CAM(f32, 0x274) = distance_6EF0EC(0.0f, 0.0f, ((MatchState *)match)->path[3].x, ((MatchState *)match)->path[3].z);
    match = ((u8 *)gMatch);
    landTurn = -heading_6F0750(((MatchState *)match)->path[10].z, ((MatchState *)match)->path[10].x);
    landSide = (f32)fabs_6F0750(90.0f + degrees_6F0750(landTurn));
    dist = distance_6EF0EC(0.0f, 0.0f, ((MatchState *)match)->path[10].x, ((MatchState *)match)->path[10].z);
    if (side > 50.0f) {
        arg0[0x289] = 1;
        turn = -1.5707964f;
        CAM(s32, 0x284) = 30;
    } else {
        if (landSide > side) {
            if (dist < 18.0f) {
                turn = landTurn;
            }
            CAM(f32, 0x274) = 0.0f;
        }
        arg0[0x289] = 0;
    }
    gField->aimX = gField->cameraX;
    gField->aimZ = gField->cameraZ + CAM(f32, 0x26C);
    gField->unk7C = CAM(f32, 0x270);
    limit = -0.017453292f * (90.0f - CAM(f32, 0x278));
    if (turn > limit) {
        turn = limit;
    } else {
        limit = -0.017453292f * (90.0f + CAM(f32, 0x278));
        if (turn < limit) {
            turn = limit;
        }
    }
    placeAround_6F0750(arg0, turn);
    if (gField->unk48 < 7 && gMatch->infieldFormation != 3) {
        gField->unk6C = 27.0f;
        arg0[0x28B] = 30;
    } else {
        gField->unk6C = 30.0f;
    }
    dy = gField->cameraZ - gField->aimZ;
    CAM(f32, 0x27C) = degrees_6F0750(atan2(gField->cameraX - gField->aimX, -dy));
    CAM(State_6ED57C, 0xBC) = lbl_1_data_165184;
    if (gMatch->firstHit != 0 && gMatch->fallZ > 0.0f) {
        setReady_6EFABC(Ballpark_GetStadium(), 1);
        Stadium_SetHighView(Ballpark_GetStadium(), 0);
    } else {
        setReady_6EFABC(Ballpark_GetStadium(), 0);
        Stadium_SetHighView(Ballpark_GetStadium(), 1);
    }
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 1);
}
#pragma fp_contract reset

/* Moves the camera that turns with the ball one frame. */
void PlayCamera_UpdateTurningView(u8 *arg0) {
    if (gField->thrown != 0 || ((PlayCamera *)arg0)->unk289 == 1) {
        PlayCamera_TurnWithThrow(arg0);
    } else {
        PlayCamera_TurnWithHit();
        ((PlayCamera *)arg0)->unk284 = 0;
    }
}
#pragma fp_contract off
/* Turns the camera with the ball that was hit. */
void PlayCamera_TurnWithHit(u8 *arg0) {
    f32 ball[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 turn;
    f32 dist;
    f32 step;
    f32 angle;
    f32 dy;
    PlayCamera_AimTurningView(arg0);
    moveTarget_6F03E4();
    limitTarget_6F03E4(arg0);
    Vec4f_Set(ball, gField->ballX, 0.0f, gField->ballZ, 1.0f);
    turn = degrees_6F0750(atan2(gField->ballX, -gField->ballZ));
    dist = distance_6EF0EC(0.0f, 0.0f, ball[0], ball[1]);
    if (turn > CAM(f32, 0x278)) {
        turn = CAM(f32, 0x278);
    } else if (turn < -CAM(f32, 0x278)) {
        turn = -CAM(f32, 0x278);
    }
    gField->aimX = gField->cameraX;
    gField->aimZ = gField->cameraZ + CAM(f32, 0x26C);
    gField->unk7C = CAM(f32, 0x270);
    step = 0.05f * (turn - CAM(f32, 0x27C));
    if ((CAM(f32, 0x27C) < 0.0f && step > 0.0f) || (CAM(f32, 0x27C) > 0.0f && step < 0.0f)) {
        step = 0.0f;
    }
    if (dist < CAM(f32, 0x274)) {
        step = 0.0f;
    }
    angle = -90.0f + CAM(f32, 0x27C) + step;
    angle = 3.1415927f * angle / 180.0f;
    placeAround_6F0750(arg0, angle);
    Vec4f_Set(at, gField->cameraX, gField->cameraZ, gField->cameraY, 1.0f);
    CAM(f32, 0x250) = at[0];
    CAM(f32, 0x254) = at[1];
    CAM(f32, 0x258) = at[2];
    CAM(f32, 0x25C) = at[3];
    dy = gField->cameraZ - gField->aimZ;
    CAM(f32, 0x27C) = degrees_6F0750(atan2(gField->cameraX - gField->aimX, -dy));
}
#pragma fp_contract reset
extern void printf(const char *, ...);
char lbl_1_data_165190[] = "%f,%f, %f\n";

#pragma fp_contract off
static inline void copy_6F0E4C(f32 *to, const f32 *from) {
    to[0] = from[0];
    to[1] = from[1];
    to[2] = from[2];
    to[3] = from[3];
}

/* Turns the camera with the fielder who has the ball and with his throws. */
void PlayCamera_TurnWithThrow(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 ball[4] __attribute__((aligned(16)));
    f32 now[4] __attribute__((aligned(16)));
    f32 throwTo[4] __attribute__((aligned(16)));
    f32 moved[4] __attribute__((aligned(16)));
    f32 turn;
    f32 rate;
    f32 limit;
    f32 length;
    f32 part;
    f32 angle;
    u8 *play;
    f32 across;
    f32 along;
    PlayCamera_AimTurningView(arg0);
    moveTarget_6F03E4();
    limitTarget_6F03E4(arg0);
    if (gField->outOfField != 0 || gField->foul != 0) {
        return;
    }
    gField->aimX = gField->cameraX;
    gField->aimZ = gField->cameraZ + ((PlayCamera *)arg0)->unk26C;
    gField->unk7C = ((PlayCamera *)arg0)->unk270;
    turn = 0.0f;
    Vec4f_Set(ball, gField->ballX, 0.0f, gField->ballZ, 1.0f);
    if (gField->holder != 0) {
        play = ((u8 *)gField) + (gField->holder - 1) * 0x150;
        Vec4f_Set(throwTo, *(f32 *)(play + 0x2C8), 0.0f, *(f32 *)(play + 0x2CC), 1.0f);
        ball[0] = throwTo[0];
        ball[1] = throwTo[1];
        ball[2] = throwTo[2];
        ball[3] = throwTo[3];
    }
    copy_6F0E4C(now, ball);
    if (ball[2] < -5.0f) {
        length = Vec_GetLength(ball);
        turn = degrees_6F0750(atan2(ball[0], -ball[2]));
        part = length / 100.0f;
        if (part > 1.0f) {
            part = 1.0f;
        }
        turn *= part;
        if (turn > ((PlayCamera *)arg0)->unk278) {
            turn = ((PlayCamera *)arg0)->unk278;
        } else if (turn < -((PlayCamera *)arg0)->unk278) {
            turn = -((PlayCamera *)arg0)->unk278;
        }
    }
    rate = 0.0f;
    limit = 0.7f;
    if (gField->held == 0) {
        if (gField->throwDistance < 40.0f) {
            rate = 0.08f;
        } else {
            rate = 0.06f;
            limit = 0.5f;
        }
    }
    ((PlayCamera *)arg0)->unk284++;
    if (((PlayCamera *)arg0)->unk284 > 2000) {
        ((PlayCamera *)arg0)->unk284 = 2000;
    }
    if (Buttons_GetHeld(Buttons_Get(), 0, 0) & 0) {
        printf(lbl_1_data_165190, gField->cameraVx, gField->cameraVz, gField->cameraVy);
    }
    Vec_Subtract(moved, &((PlayCamera *)arg0)->unk250, now);
    if (Vec_GetLength(moved) < 0.05f || ((PlayCamera *)arg0)->unk284 < 30) {
        rate = 0.0f;
    } else if (gField->held != 0) {
        rate = 0.023f;
        limit = 0.15f;
    }
    rate *= turn - ((PlayCamera *)arg0)->unk27C;
    if (rate > limit) {
        rate = limit;
    } else if (rate < -limit) {
        rate = -limit;
    }
    turn = -90.0f + ((PlayCamera *)arg0)->unk27C + rate;
    angle = 3.1415927f * turn / 180.0f;
    across = cos(angle);
    gField->aimX = gField->cameraX - ((PlayCamera *)arg0)->unk26C * across;
    along = sin(angle);
    gField->aimZ = gField->cameraZ - ((PlayCamera *)arg0)->unk26C * along;
    ((PlayCamera *)arg0)->unk27C += rate;
    copy_6F0E4C(&((PlayCamera *)arg0)->unk250, ball);
}
#pragma fp_contract reset
#pragma fp_contract off
/* Works out how the camera that turns has to move to keep the ball in sight. */
void PlayCamera_AimTurningView(void *self) {
    u8 *arg0 = (u8 *)self;
    f32 at[4] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    f32 z;
    s32 toBase = 0;
    x = gField->ballX;
    y = gField->ballZ;
    z = gField->ballY;
    if (gField->holder != 0) {
        u8 *play = ((u8 *)gField) + (gField->holder - 1) * 0x150;
        if (play[0x2BC] == 1 && play[0x2BD] >= 2 && play[0x2BD] <= 7) {
            x = *(f32 *)(play + 0x2C8);
            toBase = 1;
            y = *(f32 *)(play + 0x2CC);
            z = 0.0f;
        } else {
            x = gField->fielder[gField->holder - 1].x;
            y = *(f32 *)(((u8 *)gField) + (gField->holder - 1) * 0x150 + 0x2CC);
            z = 0.0f;
        }
    }
    Vec4f_Set(at, 10.26739f * x, 10.26739f * z, 10.26739f * y, 1.0f);
    ((PlayCamera *)arg0)->unk240 = at[0];
    ((PlayCamera *)arg0)->unk244 = at[1];
    ((PlayCamera *)arg0)->unk248 = at[2];
    ((PlayCamera *)arg0)->unk24C = at[3];
    x *= 0.75f;
    if (gField->ballZ < -13.0f + 20.2f && gField->ballZ > -13.0f - 20.2f) {
        y = -13.0f + 0.75f * (gField->ballZ - -13.0f);
    } else if (gField->ballZ > -13.0f) {
        y -= 5.0f;
    } else {
        y += 5.0f;
    }
    if (gMatch->play == 0 && gField->fly != 0 && gField->hitFence == 0 && gField->bounces == 0) {
        if (gMatch->fallZ < -10.0f) {
            y -= 8.0f;
        } else {
            y += 8.0f;
        }
    }
    if (z > 40.0f) {
        z = 40.0f;
    }
    if (z < 0.0f) {
        z = 0.0f;
    }
    if (gField->held != 0) {
        ((PlayCamera *)arg0)->unk244 = 0.0f;
    }
    if (gField->outOfField != 0) {
        if (gField->foul != 0) {
            slowDown_6EFC58(z, 0.75f, 0.1f);
        } else {
            slowDown_6EFC58(z, 0.95f, 0.5f);
        }
        return;
    }
    if (gField->foul != 0) {
        slowDown_6EFC58(z, 0.92f, 0.1f);
        return;
    }
    if (gMatch->play == 0 && gField->fly != 0 && gField->hitFence == 0 && gField->bounces == 0 &&
        gMatch->fallZ > -10.0f) {
        gField->cameraVy = 0.1f * (0.02f * z - gField->cameraY);
    } else {
        gField->cameraVy = 0.1f * (0.1f * z - gField->cameraY);
    }
    if (gField->hitFence != 0 && gField->thrown == 0) {
        follow_6EFC58(x, y, 0.01f);
        return;
    }
    if (gField->holder != 0 && gField->unk320A != 0) {
        follow_6EFC58(x, y, 0.05f);
    } else if (gField->holder != 0 && gField->throwsCaught >= 1) {
        gField->cameraVx = 0.1f * gField->ballVx + 0.05f * (x - gField->cameraX);
        gField->cameraVz = 0.1f * gField->ballVz + 0.05f * (y - gField->cameraZ);
    } else if (toBase != 0 || (gField->holder != 0 && gField->throwDir != 0xFF)) {
        gField->cameraVx = 0.3f * gField->ballVx + 0.01f * (x - gField->cameraX);
        gField->cameraVz = 0.3f * gField->ballVz + 0.01f * (y - gField->cameraZ);
    } else if (gField->thrown != 0 && gField->holder == 0) {
        gField->cameraVx = 0.7f * gField->ballVx + 0.01f * (x - gField->cameraX);
        gField->cameraVz = 0.7f * gField->ballVz + 0.01f * (y - gField->cameraZ);
    } else {
        gField->cameraVx = 0.9f * gField->ballVx + 0.01f * (x - gField->cameraX);
        gField->cameraVz = 0.9f * gField->ballVz + 0.01f * (y - gField->cameraZ);
    }
    if (abs_6EFC58(gField->cameraVx) < 0.001f) {
        gField->cameraVx = 0.0f;
    }
    if (abs_6EFC58(gField->cameraVz) < 0.001f) {
        gField->cameraVz = 0.0f;
    }
}
#pragma fp_contract reset

extern f64 atan2(f64, f64);
#pragma cplusplus on
extern "C" f64 atan2(f64, f64);
#pragma fp_contract off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void PlayCamera_AimTelevisionView(u8 *);
extern "C" void PlayCamera_UpdatePickoffShot(u8 *);
extern "C" void PlayCamera_UpdateRunnerShot(u8 *);
extern "C" void fn_1_6F401C(void);
extern "C" void PlayCamera_UpdateBallShot(u8 *);
extern "C" void PlayCamera_UpdateTelevisionView(u8 *);
extern "C" void PlayCamera_UpdateStealShot(u8 *);
extern "C" void PlayCamera_UpdateHitShot(u8 *);
#pragma cplusplus off
#pragma fp_contract off
/* tables of the original's shot helpers: each caller got its own copy, and these first ones are read by nobody */
State_6ED57C s16519C = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
State_6ED57C s1651A8 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
State_6ED57C s1651B4 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
State_6ED57C s1651C0 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
State_6ED57C s1651CC = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
State_6ED57C s1651D8 = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
State_6ED57C s1651E4 = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
State_6ED57C s1651F0 = { 0, -1, (s32)fn_1_6F401C };
State_6ED57C s1651FC = { 0, -1, (s32)PlayCamera_UpdateBallShot };

/* starts a shot: how many frames it lasts, the method that follows it and what kind it is */
static inline void beginShot_6F182C(u8 *arg0, s32 frames, State_6ED57C *state, s32 kind) {
    ((PlayCamera *)arg0)->unk284 = frames;
    CAM(State_6ED57C, 0xC8) = *state;
    ((PlayCamera *)arg0)->unk289 = kind;
    ((PlayCamera *)arg0)->unk28A = 0;
}

#define AIM_AT(x, y, z) \
    PLAY(f32, 0x60) = x; \
    PLAY(f32, 0x64) = y; \
    PLAY(f32, 0x68) = z

/* goes to the target at once and sets the zoom for a size on the screen */
static inline void jump_6F182C(f32 size) {
    PLAY(f32, 0x80) = PLAY(f32, 0x60);
    PLAY(f32, 0x84) = PLAY(f32, 0x64);
    PLAY(f32, 0x88) = PLAY(f32, 0x68);
    PLAY(f32, 0x8C) = 0.0f;
    PLAY(f32, 0x90) = 0.0f;
    PLAY(f32, 0x94) = 0.0f;
    PLAY(f32, 0x6C) = 165.811f * size / getCameraDistance(1.0f);
    PLAY(f32, 0x70) = 0.0f;
}

/* first, third and second base */
static void showFirst_6F182C(u8 *arg0, State_6ED57C *state) {
    setView_6EEBB8(arg0, 1);
    beginShot_6F182C(arg0, 30, state, 0);
    AIM_AT(19.4f, -19.4f, 0.0f);
    jump_6F182C(5.0f);
}

static void showThird_6F182C(u8 *arg0, State_6ED57C *state) {
    setView_6EEBB8(arg0, 1);
    beginShot_6F182C(arg0, 30, state, 0);
    AIM_AT(-19.4f, -19.4f, 0.0f);
    jump_6F182C(5.0f);
}

static void showSecondSide_6F182C(u8 *arg0, State_6ED57C *state) {
    setView_6EEBB8(arg0, 2);
    beginShot_6F182C(arg0, 30, state, 0);
    AIM_AT(16.4f, -22.4f, 0.0f);
    jump_6F182C(5.0f);
}

static void showHit_6F182C(u8 *arg0, State_6ED57C *state) {
    setView_6EEBB8(arg0, 9);
    beginShot_6F182C(arg0, 30, state, 1);
    PlayCamera_AimTelevisionView(arg0);
    jump_6F182C(5.0f);
}

static void showRunner_6F182C(u8 *arg0, State_6ED57C *state) {
    s32 i;
    setView_6EEBB8(arg0, 1);
    beginShot_6F182C(arg0, 60, state, 3);
    i = Bases_GetLeadRunner();
    AIM_AT(gField->runner[i].x, gField->runner[i].z, 0.0f);
    jump_6F182C(4.0f);
}

static void showBatter_6F182C(u8 *arg0, State_6ED57C *state) {
    setView_6EEBB8(arg0, 9);
    beginShot_6F182C(arg0, 60, state, 4);
    AIM_AT(gField->runner[0].x, gField->runner[0].z, 0.0f);
    jump_6F182C(4.0f);
    gField->unk7C = 27.0f;
}

static void showInfield_6F182C(u8 *arg0, State_6ED57C *state) {
    setView_6EEBB8(arg0, 12);
    beginShot_6F182C(arg0, 60, state, 5);
    AIM_AT(0.0f, 0.0f, 0.0f);
    jump_6F182C(4.0f);
    gField->unk6C = 25.0f;
}

static void showFielder_6F182C(u8 *arg0, State_6ED57C *state) {
    u8 i;
    beginShot_6F182C(arg0, 150, state, 2);
    i = gField->firstHolder - 1;
    if (i <= 9) {
        AIM_AT(gField->fielder[i].x, gField->fielder[i].z, 1.8f);
    }
    jump_6F182C(1.75f);
    gField->unk6C = 10.0f;
}

static void showBall_6F182C(u8 *arg0, s32 frames, State_6ED57C *state) {
    beginShot_6F182C(arg0, frames, state, 1);
    PlayCamera_AimTelevisionView(arg0);
    jump_6F182C(5.0f);
}

#pragma opt_optimizecontrolflow off
/* Television camera: chooses what to look at, the holder or the ball, and changes sides when it goes far to one. */
void PlayCamera_AimTelevisionView(u8 *arg0) {
    if (gField->holder != 0) {
        u8 *ball = (u8 *)gField->thrower;
        gField->cameraToX = ((FieldFielder *)ball)->x + 20.0f * ((FieldFielder *)ball)->vx;
        gField->cameraToZ = ((FieldFielder *)ball)->z + 20.0f * ((FieldFielder *)ball)->vz;
        gField->cameraToY = 0.1f * gField->ballY;
    } else if (gField->overFence != 0) {
        gField->cameraToX = gField->ballX;
        gField->cameraToZ = gField->ballZ;
        if (gField->unk272 != 0) {
            gField->cameraToY = gField->ballY;
        } else if (gField->ballY > 10.0f) {
            gField->cameraToY = gField->ballY;
        }
        if (gField->cameraToY < 3.0f) {
            gField->cameraToY = 3.0f;
        }
    } else {
        gField->cameraToX = gField->ballX;
        gField->cameraToZ = gField->ballZ;
        if ((s32)gMatch->firstHit != 0) {
            if (gMatch->hitY > 7.0f) {
                gField->cameraToY = gField->ballY - 3.0f;
            } else {
                gField->cameraToY = 0.5f * gField->ballY;
            }
        } else {
            gField->cameraToY = 0.1f * gField->ballY;
        }
    }
    if (gField->cameraToZ > 0.0f) {
        gField->cameraToZ = 0.0f;
        PlayCamera_UsePlace(arg0, 15);
        return;
    }
    chooseSide_6EDEC0(arg0);
}

#pragma opt_optimizecontrolflow reset
#pragma cplusplus on
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
struct Ptmf6F2C24 {
    u8 pad[0xC8];
    void (Ptmf6F2C24::*pmf)();
};
static State_6ED57C s165208 = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
static State_6ED57C s165214 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
static State_6ED57C s165220 = { 0, -1, (s32)PlayCamera_UpdateBallShot };
static State_6ED57C s16522C = { 0, -1, (s32)PlayCamera_UpdateBallShot };
static State_6ED57C s165238 = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
static State_6ED57C s165244 = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
static State_6ED57C s165250 = { 0, -1, (s32)PlayCamera_UpdateRunnerShot };
static State_6ED57C s16525C = { 0, -1, (s32)fn_1_6F401C };

#pragma fp_contract off
/* Television camera: changes to the shot that was asked for. */
void PlayCamera_ChangeShot(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 i;
    if (__ptmf_cmpr(arg0 + 0xC8, &s165208) == 0 && ((PlayCamera *)arg0)->unk284 != 0) {
        return;
    }
    if (__ptmf_cmpr(arg0 + 0xC8, &s165214) == 0 && ((PlayCamera *)arg0)->unk284 != 0) {
        return;
    }
    if (__ptmf_cmpr(arg0 + 0xC8, &s165220) == 0 && ((PlayCamera *)arg0)->unk284 != 0) {
        return;
    }
    switch (((PlayCamera *)arg0)->unk28A) {
    case 1:
        if (gField->ballZ > 0.0f) {
            setView_6EEBB8(arg0, 15);
        } else if (gField->ballX < 0.0f) {
            setView_6EEBB8(arg0, 1);
        } else {
            setView_6EEBB8(arg0, 2);
        }
        showBall_6F182C(arg0, 60, &s16522C);
        break;
    case 4:
        if (Bases_GetLeadRunner() == 0 && gField->overFence == 0) {
            showBatter_6F182C(arg0, &s165238);
        }
        break;
    case 3:
        i = Bases_GetLeadRunner();
        if (i != 0 && (gField->thrown != 0 || (s32)gField->runner[i].from != 7)) {
            showRunner_6F182C(arg0, &s165244);
        }
        break;
    case 5:
        showInfield_6F182C(arg0, &s165250);
        break;
    case 2:
        showFielder_6F182C(arg0, &s16525C);
        if (gField->cameraToZ > 0.0f) {
            setView_6EEBB8(arg0, 15);
        } else if (gField->cameraToX < 0.0f) {
            setView_6EEBB8(arg0, 1);
        } else {
            setView_6EEBB8(arg0, 2);
        }
        break;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
static inline f32 targetDistance_6F2364(f32 w) {
    f32 delta[4] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));
    f32 eye[4] __attribute__((aligned(16)));
    f32 *p = (f32 *)((u8 *)gField);
    f32 z;
    f32 y;
    f32 x;
    z = p[0x78 / 4];
    y = p[0x7C / 4];
    x = p[0x74 / 4];
    eye[0] = x;
    eye[1] = y;
    eye[2] = z;
    eye[3] = w;
    z = p[0x84 / 4];
    y = p[0x88 / 4];
    x = p[0x80 / 4];
    target[0] = x;
    target[1] = y;
    target[2] = z;
    target[3] = w;
    Vec_Subtract(delta, target, eye);
    return Vec_GetLength(delta);
}

static inline void setZoom_6F2364(f32 size) {
    gField->unk6C = 165.811f * size / getCameraDistance(1.0f);
    gField->unk70 = 0.0f;
}

static inline void holdZoom_6F2364(u8 *arg0, s32 frames, f32 size) {
    CAM(s32, 0x284) = frames;
    setZoom_6F2364(size);
}

/* brings the zoom little by little to the one that gives a size on the screen */
static void easeZoom_6F2364(f32 size, f32 step, f32 limit) {
    f32 want = 165.811f * size / targetDistance_6F2364(1.0f);
    if (gField->unk6C > 1.1f * want) {
        gField->unk70 -= step;
        if (gField->unk70 < -limit) {
            gField->unk70 = -limit;
        }
    } else if (gField->unk6C < 0.9f * want) {
        gField->unk70 += step;
        if (gField->unk70 > limit) {
            gField->unk70 = limit;
        }
    } else {
        gField->unk70 *= 0.85f;
    }
    gField->unk6C += gField->unk70;
}

extern "C" s32 Traits_GetBaseRunning(void *);
static State_6ED57C s165268 = { 0, -1, (s32)PlayCamera_UpdateTelevisionView };
static State_6ED57C s165274 = { 0, -1, (s32)PlayCamera_UpdateBallShot };
static State_6ED57C s165280 = { 0, -1, (s32)PlayCamera_UpdateStealShot };
static State_6ED57C s16528C = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
static State_6ED57C s165298 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
static State_6ED57C s1652A4 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
static State_6ED57C s1652B0 = { 0, -1, (s32)PlayCamera_UpdatePickoffShot };
static State_6ED57C s1652BC = { 0, -1, (s32)PlayCamera_UpdateHitShot };

#pragma fp_contract off
/* Starts the television camera, as in the replays of the computer and the demo, by the kind of play. */
extern "C" void PlayCamera_StartTelevisionView(u8 *arg0) {
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    CAM(State_6ED57C, 0xBC) = s165268;
    arg0[0x288] = 0;
    gField->unk6C = 25.0f;
    gField->unk70 = 0.0f;
    switch (gMatch->play) {
    case 1:
        setView_6EEBB8(arg0, 9);
        showBall_6F182C(arg0, 60, &s165274);
        holdZoom_6F2364(arg0, 70, 3.0f);
        CAM(State_6ED57C, 0xC8) = s165280;
        return;
    case 2:
        CAM(s32, 0x280) = ((AtBatState *)gAtBat)->mode;
        switch (CAM(s32, 0x280)) {
        case 1:
            if ((s8)Traits_GetBaseRunning((u8 *)((Player *)gMatch->runner[1].who)->traits) > 0) {
                showSecondSide_6F182C(arg0, &s16528C);
            } else {
                showFirst_6F182C(arg0, &s165298);
            }
            return;
        case 2:
            showHit_6F182C(arg0, &s1652A4);
            return;
        case 3:
            showThird_6F182C(arg0, &s1652B0);
            return;
        default:
            setView_6EEBB8(arg0, 1);
            break;
        }
        break;
    }
    if (gMatch->fallZ > 0.0f) {
        setView_6EEBB8(arg0, 15);
    } else if (gMatch->fallX < 0.0f) {
        setView_6EEBB8(arg0, 1);
    } else {
        setView_6EEBB8(arg0, 2);
    }
    gField->cameraX = CAM(f32, 0xE0);
    gField->cameraZ = CAM(f32, 0xE4);
    gField->cameraY = CAM(f32, 0xE8);
    beginShot_6F182C(arg0, 0, &s1652BC, 0);
}
#pragma fp_contract reset

/* Moves the television camera one frame. */
extern "C" void PlayCamera_UpdateTelevisionView(u8 *arg0) {
    Ptmf6F2C24 *self = (Ptmf6F2C24 *)arg0;
    if (self->pmf) {
        (self->*(self->pmf))();
    }
    PlayCamera_ChangeShot(arg0);
}

extern "C" void PlayCamera_Follow(void *);
static inline void setCenter6F3EE0(s32 i, f32 z) {
    f32 v;
    v = gField->runner[i].x;
    gField->cameraToX = v;
    v = gField->runner[i].z;
    gField->cameraToZ = v;
    gField->cameraToY = z;
}
static inline f32 getDistance6F3EE0(f32 w) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *p = (f32 *)((u8 *)gField);
    f32 x;
    f32 y;
    f32 z;
    z = p[0x78 / 4];
    y = p[0x7C / 4];
    x = p[0x74 / 4];
    a[0] = x;
    a[1] = y;
    a[2] = z;
    a[3] = w;
    z = p[0x84 / 4];
    y = p[0x88 / 4];
    x = p[0x80 / 4];
    b[0] = x;
    b[1] = y;
    b[2] = z;
    b[3] = w;
    Vec_Subtract(c, b, a);
    return Vec_GetLength(c);
}
static inline s32 getIndex6F3EE0(u8 *arg0) {
    s32 i = 0;
    if (((PlayCamera *)arg0)->unk289 != 4) {
        i = Bases_GetLeadRunner();
    }
    return i;
}
extern "C" u8 *gStadiumMesh;
static State_6ED57C s1652C8 = { 0, -1, (s32)PlayCamera_UpdateBallShot };
static State_6ED57C s1652D4 = { 0, -1, (s32)PlayCamera_UpdateBallShot };
static State_6ED57C s1652E0 = { 0, -1, (s32)PlayCamera_UpdateBallShot };

#pragma fp_contract off
static inline void followFast_6F2C74(f32 rate) {
    gField->cameraVx = rate * (gField->cameraToX - gField->cameraX);
    gField->cameraVz = rate * (gField->cameraToZ - gField->cameraZ);
    gField->cameraVy = rate * (gField->cameraToY - gField->cameraY);
    gField->cameraX += gField->cameraVx;
    gField->cameraZ += gField->cameraVz;
    gField->cameraY += gField->cameraVy;
}

static inline f32 part_6F2C74(s32 frame, s32 total) {
    if (total == 0) {
        return (u16)frame;
    }
    return (f32)(u16)frame / (f32)(u16)total;
}

/* the same without the way back up: only for the first frames of a pitch */
static inline void easeToSmall_6F2C74(void) {
    f32 want = 165.811f * 6.5f / getCameraDistance(1.0f);
    if (gField->unk6C > want) {
        gField->unk70 -= 0.025f;
        if (gField->unk70 < -0.15f) {
            gField->unk70 = -0.15f;
        }
    } else if (gField->unk70 > 0.0f) {
        gField->unk70 += 0.01875f;
    } else {
        gField->unk70 = 0.0f;
    }
    gField->unk6C += gField->unk70;
}

/* Television camera: follows the ball from the hit to the first fielding. */
extern "C" void PlayCamera_UpdateHitShot(u8 *arg0) {
    f32 ball[4] __attribute__((aligned(16)));
    f32 part;
    f32 size;
    s32 total;
    s32 i;
    u8 who;
    if (gField->time < 10) {
        return;
    }
    if (gField->fly != 0 && gField->unk48 < 7 && gField->bases == 0) {
        total = gMatch->fallFrame;
        if (gField->time < total + 20) {
            part = part_6F2C74(gField->time, total);
            part *= 1.3f;
            if (part > 0.9f) {
                part = 0.9f;
            }
            gField->cameraToX = gMatch->fallX * part;
            gField->cameraToZ = gMatch->fallZ * part;
            gField->cameraToY = 1.0f;
            PlayCamera_FollowSoftly(arg0);
            if (gField->time + 30 > gMatch->fallFrame) {
                easeZoom_6F2364(4.0f, 0.0375f, 0.15f);
            } else {
                easeZoom_6F2364(5.0f, 0.0375f, 0.15f);
            }
        } else if (arg0[0x289] != 4 || CAM(s32, 0x284) <= 50) {
            if (gField->held == 0) {
                arg0[0x28A] = 1;
            }
        }
        return;
    }
    if (gField->time < 50) {
        if (gField->fly == 0) {
            easeToSmall_6F2C74();
        }
        PlayCamera_AimTelevisionView(arg0);
        PlayCamera_FollowSoftly(arg0);
        i = (gField->time + (50 - gField->time) / 2) / 6;
        if (i < 41) {
            gField->cameraToX = gMatch->path[i].x;
            gField->cameraToZ = gMatch->path[i].z;
            gField->cameraToY = 0.1f * gMatch->path[i].y;
        } else {
            CAM(State_6ED57C, 0xC8) = s1652C8;
        }
        if (gField->firstTouch != 0) {
            CAM(State_6ED57C, 0xC8) = s1652D4;
        }
        return;
    }
    if (gField->outOfField == 0 && arg0[0x28A] == 7) {
        who = gField->chosen - 1;
        gField->cameraToX = gField->fielder[who].x;
        gField->cameraToZ = gField->fielder[who].z;
        gField->cameraToY = 1.5f + gMatch->hitY;
        followFast_6F2C74(0.1f);
        easeZoom_6F2364(6.5f, 0.025f, 0.1f);
    } else {
        if (gField->outOfField == 0) {
            PlayCamera_AimTelevisionView(arg0);
        } else if (gField->overFence != 0) {
            ball[0] = *(f32 *)(gStadiumMesh + 0x90);
            ball[1] = *(f32 *)(gStadiumMesh + 0x94);
            ball[2] = *(f32 *)(gStadiumMesh + 0x98);
            ball[3] = *(f32 *)(gStadiumMesh + 0x9C);
            if (ball[1] < 100.0f) {
                gField->cameraToX = ball[0] / 10.26739f;
                gField->cameraToZ = ball[2] / 10.26739f;
                gField->cameraToY = ball[1] / 10.26739f;
            } else {
                PlayCamera_AimTelevisionView(arg0);
            }
        }
        PlayCamera_FollowSoftly(arg0);
        if (gField->overFence != 0 && gField->bounces != 0) {
            size = 4.0f;
        } else if (gField->fly != 0 && gField->bases == 0 && gField->time + 30 > gMatch->fallFrame) {
            size = 4.0f;
        } else {
            size = 5.0f;
        }
        easeZoom_6F2364(size, 0.0375f, 0.15f);
    }
    if (gField->firstTouch != 0) {
        CAM(State_6ED57C, 0xC8) = s1652E0;
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* Television camera: follows the ball or whoever holds it. */
extern "C" void PlayCamera_UpdateBallShot(u8 *arg0) {
    f32 near;
    f32 dx;
    f32 dy;
    PlayCamera_AimTelevisionView(arg0);
    PlayCamera_FollowSoftly(arg0);
    if (CAM(s32, 0x284) != 0) {
        CAM(s32, 0x284)--;
    }
    near = 1.96f;
    dx = gField->cameraToX - gField->cameraX;
    dy = gField->cameraToZ - gField->cameraZ;
    if (arg0[0x288] != 0 ||
        (gField->held != 0 && gField->fielder[gField->chosen - 1].base >= 1 &&
         gField->firstHolder >= 7 && gField->throwsCaught != 0 && dx < near && dx > -near && dy < near && dy > -near)) {
        arg0[0x288]++;
        if (arg0[0x288] > 60) {
            arg0[0x288] = 0;
        }
        easeZoom_6F2364(5.0f, 0.0375f, 0.15f);
    } else {
        easeZoom_6F2364(5.0f, 0.025f, 0.1f);
    }
}
#pragma fp_contract reset
#pragma fp_contract off
/* Television camera: looks at the base of a pickoff until the throw goes elsewhere. */
extern "C" void PlayCamera_UpdatePickoffShot(u8 *arg0) {
    if (gMatch->play == 2) {
        if (CAM(s32, 0x284) != 0) {
            CAM(s32, 0x284)--;
        } else if (gField->throwTarget != CAM(s32, 0x280)) {
            if (arg0[0x289] != 4 || CAM(s32, 0x284) <= 50) {
                arg0[0x28A] = 1;
                return;
            }
        }
    } else if (CAM(s32, 0x284) != 0 && --CAM(s32, 0x284) == 0) {
        if (arg0[0x289] != 4 || CAM(s32, 0x284) <= 50) {
            arg0[0x28A] = 1;
            return;
        }
    }
    if (arg0[0x289] == 1) {
        PlayCamera_AimTelevisionView(arg0);
        PlayCamera_FollowSoftly(arg0);
        easeZoom_6F2364(5.0f, 0.025f, 0.1f);
    }
}
#pragma fp_contract reset
#pragma fp_contract off
#pragma fp_contract off
/* the distance between the camera's eye and its target, read from the game's state */
static inline f32 eyeDistance_6F3BAC(f32 w) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));
    f32 delta[4] __attribute__((aligned(16)));
    f32 x;
    f32 y;
    f32 z;
    z = gField->aimZ;
    y = gField->unk7C;
    x = gField->aimX;
    eye[0] = x;
    eye[1] = y;
    eye[2] = z;
    eye[3] = w;
    z = gField->cameraZ;
    y = gField->cameraY;
    x = gField->cameraX;
    target[0] = x;
    target[1] = y;
    target[2] = z;
    target[3] = w;
    Vec_Subtract(delta, target, eye);
    return Vec_GetLength(delta);
}
static inline void setZoom_6F3BAC(f32 size) {
    gField->unk6C = 165.811f * size / eyeDistance_6F3BAC(1.0f);
    gField->unk70 = 0.0f;
}
/* Television camera: follows the ball of a steal, from centre field and then from one side. */
extern "C" void PlayCamera_UpdateStealShot(u8 *arg0) {
    PlayCamera_AimTelevisionView(arg0);
    PlayCamera_FollowSoftly(arg0);
    if (CAM(s32, 0x284)) {
        easeZoom_6F2364(2.5f, 0.0375f, 0.15f);
        if (--CAM(s32, 0x284) == 0) {
            setView_6EEBB8(arg0, 1);
            setZoom_6F3BAC(5.0f);
        }
    } else {
        easeZoom_6F2364(2.5f, 0.0375f, 0.15f);
    }
}
#pragma fp_contract reset
#pragma fp_contract reset

/* Television camera: follows the batter or the leading runner for a moment. */
extern "C" void PlayCamera_UpdateRunnerShot(u8 *arg0) {
    setCenter6F3EE0(getIndex6F3EE0(arg0), 0.0f);
    PlayCamera_Follow(arg0);
    if (((PlayCamera *)arg0)->unk284 != 0 && --((PlayCamera *)arg0)->unk284 == 0 &&
        (((PlayCamera *)arg0)->unk289 != 4 || ((PlayCamera *)arg0)->unk284 <= 0x32)) {
        ((PlayCamera *)arg0)->unk28A = 1;
        return;
    }
    gField->unk6C = 663.244f / getDistance6F3EE0(1.0f);
}

#pragma cplusplus reset

void fn_1_6F401C(void) {
    /* GUESSED: an emptied body, of which only the constants 1.75 and 2.5 are left in the game */
    f32 size = 1.75f;
    size = 2.5f;
}
/* a camera script: the keys of each value, one every fifteen frames, or just one for the whole script */
typedef struct {
    f32 *eyeX;
    f32 *eyeY;
    f32 *eyeZ;
    f32 *targetX;
    f32 *targetY;
    f32 *targetZ;
    f32 *zoom;
    u16 frames;
    u8 oneEyeX;
    u8 oneEyeY;
    u8 oneEyeZ;
    u8 oneTargetX;
    u8 oneTargetY;
    u8 oneTargetZ;
    u8 oneZoom;
} Script_6F4020;

#pragma fp_contract off
static inline f32 step_6F4020(f32 *keys, s32 from, s32 to) {
    s32 frames = 15;
    return (keys[to] - keys[from]) / (f32)frames;
}

/* the value at a frame; the last keys, less than fifteen frames apart, keep the step of the two before */
static inline f32 sample_6F4020(f32 *keys, s32 frame, u16 frames) {
    s32 last;
    s32 next;
    f32 step;
    if (frame == 0) {
        return keys[0] / 10.26739f;
    }
    next = frame / 15 + 1;
    step = step_6F4020(keys, frame / 15, next);
    if (frames % 15 != 0 && frames - frame < 15) {
        last = frame / 15 - 1;
        if (last < 0) {
            last = 0;
        }
        step = step_6F4020(keys, last, last + 1);
    }
    return (keys[frame / 15] + step * (frame % 15)) / 10.26739f;
}

/* Puts the camera at a moment of one of the home run paths. */
void PlayCamera_SetPathFrame(void *self, s32 which, s32 frame) {
    Script_6F4020 *script = &(((Script_6F4020 *)((PlayCamera *)self)->unk4))[which];
    if (script->oneEyeX != 0) {
        gField->aimX = script->eyeX[0] / 10.26739f;
    } else {
        gField->aimX = sample_6F4020(script->eyeX, frame, script->frames);
    }
    if (script->oneEyeY != 0) {
        gField->unk7C = script->eyeY[0] / 10.26739f;
    } else {
        gField->unk7C = sample_6F4020(script->eyeY, frame, script->frames);
    }
    if (script->oneEyeZ != 0) {
        gField->aimZ = script->eyeZ[0] / 10.26739f;
    } else {
        gField->aimZ = sample_6F4020(script->eyeZ, frame, script->frames);
    }
    if (script->oneTargetX != 0) {
        gField->cameraX = script->targetX[0] / 10.26739f;
    } else {
        gField->cameraX = sample_6F4020(script->targetX, frame, script->frames);
    }
    if (script->oneTargetY != 0) {
        gField->cameraY = script->targetY[0] / 10.26739f;
    } else {
        gField->cameraY = sample_6F4020(script->targetY, frame, script->frames);
    }
    if (script->oneTargetZ != 0) {
        gField->cameraZ = script->targetZ[0] / 10.26739f;
    } else {
        gField->cameraZ = sample_6F4020(script->targetZ, frame, script->frames);
    }
    if (script->oneZoom != 0) {
        gField->unk6C = 0.75f * script->zoom[0];
    } else {
        gField->unk6C = 0.75f * sample_6F4020(script->zoom, frame, script->frames);
    }
}
#pragma fp_contract reset

/* Starts the camera that follows the batter after a home run. */
void PlayCamera_StartHomeRunTrot(u8 *arg0) {
    Runner_StartHomeRunTrot(arg0);
    ((PlayCamera *)arg0)->unk28C = 2;
    ((PlayCamera *)arg0)->unk290 = 0;
    PlayCamera_SetPathFrame(arg0, 2, 0);
    ((PlayCamera *)arg0)->unk284 = *(u16 *)(((u8 *)((PlayCamera *)arg0)->unk4) + ((PlayCamera *)arg0)->unk28C * 0x28 + 0x1C);
    *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)((u8 *)lbl_1_data_1652EC);
}

/* After a home run, goes to the batter turning at third base. */
void PlayCamera_StartHomeRunThirdBase(u8 *arg0) {
    Runner_StartHomeRunThirdBase(arg0);
    ((PlayCamera *)arg0)->unk28C = 3;
    ((PlayCamera *)arg0)->unk290 = 0;
    PlayCamera_SetPathFrame(arg0, 3, 0);
    *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)((u8 *)lbl_1_data_1652F8);
}

/* Fades out the trot of a home run that ends the match. */
s32 PlayCamera_TryCutGameEndingTrot(u8 *arg0) {
    if (Play_IsGameEndingHomeRun() != 0 && ((PlayCamera *)arg0)->unk290 >= ((PlayCamera *)arg0)->unk284 - 10) {
        fn_1_3EF0B8();
        *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)__ptmf_null;
        Screen_StartFadeOut(8);
        return 1;
    }
    return 0;
}

s32 lbl_1_data_1652EC[3] = { 0, 44, 0 };
void *lbl_1_data_1652F8[9] = {
    0, (void *)0xffffffff, (void *)PlayCamera_UpdateHomeRunThirdBase, 0, (void *)0xffffffff,
    (void *)PlayCamera_UpdateHomeArrival, 0, (void *)0xffffffff, (void *)PlayCamera_UpdateHomeWelcome
};

/* Moves the camera of the home run trot one frame, and goes on to third base. */
void PlayCamera_UpdateHomeRunTrot(u8 *arg0) {
    s32 a = ((PlayCamera *)arg0)->unk28C;
    s32 b = ((PlayCamera *)arg0)->unk290;
    u8 *e = ((u8 *)((PlayCamera *)arg0)->unk4) + a * 0x28;
    s32 done;
    ((PlayCamera *)arg0)->unk290 = b + 1;
    if (Play_IsGameEndingHomeRun() != 0 && ((PlayCamera *)arg0)->unk290 >= ((PlayCamera *)arg0)->unk284 - 10) {
        fn_1_3EF0B8();
        *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)__ptmf_null;
        Screen_StartFadeOut(8);
        done = 1;
    } else {
        done = 0;
    }
    if (done == 0) {
        if (((PlayCamera *)arg0)->unk290 < *(u16 *)(e + 0x1C)) {
            PlayCamera_SetPathFrame(arg0, ((PlayCamera *)arg0)->unk28C, ((PlayCamera *)arg0)->unk290);
        } else {
            ((void (*)(void))Runner_StartHomeRunThirdBase)();
            ((PlayCamera *)arg0)->unk28C = 3;
            ((PlayCamera *)arg0)->unk290 = 0;
            PlayCamera_SetPathFrame(arg0, 3, 0);
            *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)((u8 *)lbl_1_data_16531C);
        }
    }
}

/* Moves the camera from third base towards home after a home run. */
void PlayCamera_UpdateHomeRunThirdBase(u8 *arg0) {
    s32 a = ((PlayCamera *)arg0)->unk28C;
    s32 b = ((PlayCamera *)arg0)->unk290 + 1;
    ((PlayCamera *)arg0)->unk290 = b;
    if (b < *(u16 *)(((u8 *)((PlayCamera *)arg0)->unk4) + a * 0x28 + 0x1C)) {
        PlayCamera_SetPathFrame(arg0, a, b);
    } else if (a == 3) {
        ((PlayCamera *)arg0)->unk28C = 4;
        ((PlayCamera *)arg0)->unk290 = 0;
        PlayCamera_SetPathFrame(arg0, 4, 0);
    } else {
        Runner_StartHomeArrival();
        ((PlayCamera *)arg0)->unk28C = 0;
        ((PlayCamera *)arg0)->unk290 = 0;
        PlayCamera_SetPathFrame(arg0, 0, 0);
        *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)((u8 *)lbl_1_data_165328);
    }
}

extern void *lbl_1_data_165334[];

/* Moves the camera while the batter steps on home after a home run. */
void PlayCamera_UpdateHomeArrival(u8 *arg0) {
    s32 a = ((PlayCamera *)arg0)->unk28C;
    s32 b = ((PlayCamera *)arg0)->unk290;
    u8 *e = ((u8 *)((PlayCamera *)arg0)->unk4) + a * 0x28;
    ((PlayCamera *)arg0)->unk290 = b + 1;
    if (Play_GetScene() != 0 && PlayScene_IsRunnerMotionDone(Play_GetScene(), 0)) {
        if (Runner_StartHomeWelcome() != 0) {
            ((PlayCamera *)arg0)->unk28C = 1;
            ((PlayCamera *)arg0)->unk290 = 0;
            PlayCamera_SetPathFrame(arg0, 1, 0);
            *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)((u8 *)lbl_1_data_165334);
        } else {
            fn_1_3EF0B8();
            *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)__ptmf_null;
        }
    } else if (((PlayCamera *)arg0)->unk290 < *(u16 *)(e + 0x1C)) {
        PlayCamera_SetPathFrame(arg0, ((PlayCamera *)arg0)->unk28C, ((PlayCamera *)arg0)->unk290);
    } else if (Play_GetScene() == 0) {
        *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)__ptmf_null;
    }
}

/* Moves the camera while his mates greet the batter after a home run. */
void PlayCamera_UpdateHomeWelcome(u8 *arg0) {
    s32 a = ((PlayCamera *)arg0)->unk28C;
    s32 b = ((PlayCamera *)arg0)->unk290;
    u8 *e = ((u8 *)((PlayCamera *)arg0)->unk4) + a * 0x28;
    ((PlayCamera *)arg0)->unk290 = b + 1;
    if (Play_GetScene() == 0 || PlayScene_IsRunnerMotionDone(Play_GetScene(), 0)) {
        *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)__ptmf_null;
        fn_1_3EF0B8();
    } else if (((PlayCamera *)arg0)->unk290 < *(u16 *)(e + 0x1C)) {
        PlayCamera_SetPathFrame(arg0, ((PlayCamera *)arg0)->unk28C, ((PlayCamera *)arg0)->unk290);
    }
}

extern void *lbl_1_data_165340[];

/* Looks from behind home at a long ball that goes near a foul pole. */
void PlayCamera_StartPoleView(u8 *arg0) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));
    f32 delta[4] __attribute__((aligned(16)));
    f32 *cam;
    f32 one;
    f32 zero;
    f32 x;
    f32 y;
    f32 z;
    f32 v;
    ((PlayCamera *)arg0)->unk284 = 30;
    ((PlayCamera *)arg0)->unk289 = 1;
    ((PlayCamera *)arg0)->unk28A = 0;
    gField->holder = 0;
    PlayCamera_AimTelevisionView(arg0);
    zero = 0.0f;
    gField->cameraX = gField->cameraToX;
    one = 1.0f;
    v = gField->cameraToZ;
    gField->cameraZ = v;
    v = gField->cameraToY;
    gField->cameraY = v;
    gField->cameraVx = zero;
    gField->cameraVz = zero;
    gField->cameraVy = zero;
    cam = (f32 *)((u8 *)gField);
    z = cam[0x78 / 4];
    y = cam[0x7C / 4];
    x = cam[0x74 / 4];
    Vec4f_Set(eye, x, y, z, one);
    z = cam[0x84 / 4];
    y = cam[0x88 / 4];
    x = cam[0x80 / 4];
    Vec4f_Set(target, x, y, z, one);
    Vec_Subtract(delta, target, eye);
    gField->unk6C = 829.05505f / Vec_GetLength(delta);
    gField->unk70 = 0.0f;
    switch (gMatch->hitSide) {
    case 1:
    case 3:
        gField->aimX = 7.3046799f;
        gField->aimZ = 7.3046799f;
        gField->unk7C = 0.87656158f;
        break;
    case 2:
    case 4:
        gField->aimX = -7.3046799f;
        gField->aimZ = 7.3046799f;
        gField->unk7C = 0.87656158f;
        break;
    }
    *(Tri32F *)(((PlayCamera *)arg0)->objBC) = *(Tri32F *)((u8 *)lbl_1_data_165340);
}

extern void PlayCamera_FollowSoftly();
/* Follows a long ball that goes near a foul pole. */
void PlayCamera_UpdatePoleView(u8 *arg0) {
    gField->cameraToX = gField->ballX;
    gField->cameraToZ = gField->ballZ;
    gField->cameraToY = 0.35f * gField->ballY;
    if (gField->cameraToY > 30.0f) {
        gField->cameraToY = 30.0f;
    }
    if (gField->unk7C > 0.3f) {
        gField->unk7C -= 0.001f;
    }
    PlayCamera_FollowSoftly(arg0);
}

/* the camera's class table: its last piece of data, after every state of the file */
extern int PlayCamera_Destroy(int, int);
extern void PlayCamera_StartInjuryView(u8 *);
extern void PlayCamera_StartBaserunningView(u8 *);
extern void PlayCamera_StartHomeRunMode(u8 *);
extern void PlayCamera_StartHighView(u8 *);
extern void PlayCamera_StartTurningView(u8 *);
extern void PlayCamera_StartTelevisionView(u8 *);
extern void PlayCamera_StartHomeRunTrot(u8 *);
extern void PlayCamera_LimitBehindHome(u8 *);
extern void PlayCamera_UpdateHomeRunTrot(u8 *);
void *lbl_1_data_16531C[3] = { 0, (void *)0xffffffff, (void *)PlayCamera_UpdateHomeRunThirdBase };
void *lbl_1_data_165328[3] = { 0, (void *)0xffffffff, (void *)PlayCamera_UpdateHomeArrival };
void *lbl_1_data_165334[3] = { 0, (void *)0xffffffff, (void *)PlayCamera_UpdateHomeWelcome };
void *lbl_1_data_165340[4] = { 0, (void *)0xffffffff, (void *)PlayCamera_UpdatePoleView, 0 };
void *lbl_1_data_165350[12] = {
    0, 0, PlayCamera_Destroy, PlayCamera_StartInjuryView, PlayCamera_StartBaserunningView, PlayCamera_StartHomeRunMode,
    PlayCamera_StartHighView, PlayCamera_StartTurningView, PlayCamera_StartTelevisionView, PlayCamera_StartHomeRunTrot, PlayCamera_LimitBehindHome, PlayCamera_UpdateHomeRunTrot
};

/* for the start-up code the compiler writes at the end of the file (__sinit_\play_camera_c) */
#pragma ppc_iro_level 0

