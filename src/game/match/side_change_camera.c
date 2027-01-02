/* SideChangeCamera. Code from 0x2ABDD0 to 0x2AD380 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/match/recorded_camera.h"
#include "game/match/side_change_camera.h"
#include "engine/math/mtx.h"
#include "engine/gfx/camera.h"
#include "engine/math/vec.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/quick_play/mini_match_state.h"
#include "game/stadium/stadium_data.h"
#include "engine/gfx/types.h"
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern void *Vec_AddSelf(void *, void *);
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset



#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma cplusplus on
struct Obj2ABDD0 {
    void *model;
    u8 pad4[0xC];
    f32 pos[4];
    f32 rot[4];
    u8 pad30[0x28];
    f32 time;
    void (Obj2ABDD0::*update)();
};
#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


extern u8 *gField;

extern void SideChangeCamera_LookAt(u8 *, f32 *);

extern Unk6F388 __ptmf_null;


#pragma dont_inline on

#pragma cplusplus on
extern "C" void RecordedCamera_Apply(void *, void *);
extern "C" void Camera_SetFov(void *, f32);
#pragma scheduling 750

#pragma cplusplus on
/* Moves the camera of the change of sides and gives its place, target and zoom to the picture. */
extern "C" void SideChangeCamera_Apply(void *arg0, void *arg1) {
    u8 *node = (u8 *)arg1;
    Obj2ABDD0 *self = (Obj2ABDD0 *)arg0;
    f32 angle;
    if (self->update != 0) {
        (self->*self->update)();
    }
    if (self->model != 0) {
        RecordedCamera_Apply(self->model, node);
        return;
    }
    ((Camera *)node)->eye.x = self->pos[0];
    ((Camera *)node)->eye.y = self->pos[1];
    ((Camera *)node)->eye.z = self->pos[2];
    ((Camera *)node)->eye.w = self->pos[3];
    ((Camera *)node)->target.x = self->rot[0];
    ((Camera *)node)->target.y = self->rot[1];
    ((Camera *)node)->target.z = self->rot[2];
    ((Camera *)node)->target.w = self->rot[3];
    angle = 0.42656f * self->time;
    if (angle < 0.0f) {
        angle = 0.042656f;
    }
    Camera_SetFov(node, 3.1415927f * (2.0f * angle / 180.0f));
    Camera_SetChanged(node, 1);
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma cplusplus reset

/* Prepares the camera of the change of sides. */
void SideChangeCamera_Create(u8 *arg0) {
    f32 *p = (f32 *)arg0;
    *(s32 *)arg0 = 0;
    p[4] = p[5] = p[6] = 0.0f;
    p[7] = 1.0f;
    p[8] = p[9] = p[10] = 0.0f;
    p[11] = 1.0f;
    p[16] = p[17] = p[18] = 0.0f;
    p[19] = 1.0f;
    *(Unk6F388 *)(arg0 + 0x5C) = __ptmf_null;
}

/* Frees the camera of the change of sides. */
void *SideChangeCamera_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void **p = (void **)arg0;
        if (*p != 0) {
            RecordedCamera_Destroy(*p, 1);
            *p = 0;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
typedef struct {
    void *model;
    u8 pad4[0xC];
    f32 pos[4];
    f32 look[4];
    f32 spin;
    u8 pad34[0xC];
    f32 offset[4];
    s32 timer;
    s32 player;
    f32 time;
    Unk6F388 update;
} BallCamera;
#define VEC4_SET(d, a, b, c) d[0] = a; d[1] = b; d[2] = c; d[3] = 1.0f
#define VEC4_COPY(d, s) d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]
extern void SideChangeCamera_UpdateZoom(u8 *);
extern void SideChangeCamera_UpdatePan(u8 *);
extern void SideChangeCamera_UpdatePanAndZoom(u8 *);
extern void *Ballpark_GetStadium(void);
extern void PlayCamera_GetPlace(void *, void *, s32);
extern void *Ballpark_GetFieldingDugout(void *);
extern void *gStadium[];
/* which view SideChangeCamera_SetNextShot chose last */
static s32 s_viewIndex = 3;
Unk6F388 s_update0 = { 0, -1, (s32)SideChangeCamera_UpdateZoom };
Unk6F388 s_update1 = { 0, -1, (s32)SideChangeCamera_UpdateZoom };
Unk6F388 s_update2 = { 0, -1, (s32)SideChangeCamera_UpdateZoom };
Unk6F388 s_update3 = { 0, -1, (s32)SideChangeCamera_UpdatePan };
Unk6F388 s_update4 = { 0, -1, (s32)SideChangeCamera_UpdatePan };
Unk6F388 s_update5 = { 0, -1, (s32)SideChangeCamera_UpdatePan };
Unk6F388 s_update6 = { 0, -1, (s32)SideChangeCamera_UpdatePanAndZoom };
Unk6F388 s_update7 = { 0, -1, (s32)SideChangeCamera_UpdatePanAndZoom };
Unk6F388 s_update8 = { 0, -1, (s32)SideChangeCamera_UpdatePanAndZoom };
Unk6F388 s_update9 = { 0, -1, (s32)SideChangeCamera_UpdatePan };
Unk6F388 s_update10 = { 0, -1, (s32)SideChangeCamera_UpdatePan };
Unk6F388 s_update11 = { 0, -1, (s32)SideChangeCamera_UpdatePan };
Unk6F388 s_update12 = { 0, -1, (s32)SideChangeCamera_UpdatePanAndZoom };
Unk6F388 s_update13 = { 0, -1, (s32)SideChangeCamera_UpdatePanAndZoom };
Unk6F388 s_update14 = { 0, -1, (s32)SideChangeCamera_UpdatePanAndZoom };
/* Puts one of the fifteen shots of the change of sides: where the camera stands, looks and how it moves. */
void SideChangeCamera_SetShot(void *arg0, void *arg1) {
    BallCamera *self = (BallCamera *)arg0;
    self->update = __ptmf_null;
    switch ((u32)arg1) {
        case 0: {
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 8);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 13);
            self->time = 6.0f;
            self->update = s_update0;
            break;
        }
        case 1: {
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 7);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 13);
            self->time = 6.0f;
            self->update = s_update1;
            break;
        }
        case 2: {
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 9);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 13);
            self->time = 6.0f;
            self->update = s_update2;
            break;
        }
        case 3: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 12);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 7);
            self->time = 30.0f;
            self->spin = 0.0015f;
            VEC4_SET(offset, 0.0f, 0.0f, 0.5133695f);
            VEC4_COPY(self->offset, offset);
            self->update = s_update3;
            break;
        }
        case 4: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 2);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 14);
            self->time = 16.0f;
            self->spin = 0.0f;
            VEC4_SET(offset, 0.5133695f, 0.0f, 0.4106956f);
            VEC4_COPY(self->offset, offset);
            self->update = s_update4;
            break;
        }
        case 5: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 1);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 9);
            self->time = 25.0f;
            self->spin = 0.0009f;
            VEC4_SET(offset, 0.0f, 0.0f, -0.5133695f);
            VEC4_COPY(self->offset, offset);
            self->update = s_update5;
            break;
        }
        case 6: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 2);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 17);
            self->spin = 0.0015f;
            VEC4_SET(offset, 0.0f, 0.0f, 1.026739f);
            VEC4_COPY(self->offset, offset);
            self->time = 22.0f;
            self->update = s_update6;
            break;
        }
        case 7: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 9);
            if (*(f32 *)Ballpark_GetFieldingDugout(gStadium[0]) < 0.0f) {
                PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 17);
                self->spin = -0.001f;
            } else {
                PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 16);
                self->spin = 0.001f;
            }
            VEC4_SET(offset, 0.0f, 0.25668475f, 1.026739f);
            VEC4_COPY(self->offset, offset);
            self->time = 28.0f;
            self->update = s_update7;
            break;
        }
        case 8: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 2);
            self->pos[1] = 102.673904f;
            self->look[1] = 102.673904f;
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 17);
            self->spin = 0.001f;
            VEC4_SET(offset, 0.0f, 0.0f, 0.0f);
            VEC4_COPY(self->offset, offset);
            self->time = 30.0f;
            self->update = s_update8;
            break;
        }
        case 9: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 12);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 8);
            self->pos[2] -= 10.0f;
            self->time = 30.0f;
            self->spin = -0.0015f;
            VEC4_SET(offset, 0.0f, 0.0f, 0.5133695f);
            VEC4_COPY(self->offset, offset);
            self->update = s_update9;
            break;
        }
        case 10: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 1);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 14);
            self->time = 16.0f;
            self->spin = 0.0f;
            VEC4_SET(offset, -0.5133695f, 0.0f, 0.4106956f);
            VEC4_COPY(self->offset, offset);
            self->update = s_update10;
            break;
        }
        case 11: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 2);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 9);
            self->time = 25.0f;
            self->spin = -0.0015f;
            VEC4_SET(offset, 0.0f, -0.5133695f, 0.0f);
            VEC4_COPY(self->offset, offset);
            self->update = s_update11;
            break;
        }
        case 12: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 1);
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 16);
            self->spin = 0.001f;
            VEC4_SET(offset, 0.0f, 0.0f, -1.026739f);
            VEC4_COPY(self->offset, offset);
            self->time = 22.0f;
            self->update = s_update12;
            break;
        }
        case 13: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 1);
            self->pos[1] = 154.01085f;
            self->look[1] = 102.673904f;
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 16);
            self->spin = -0.001f;
            VEC4_SET(offset, 0.0f, 0.0f, 0.0f);
            VEC4_COPY(self->offset, offset);
            self->time = 30.0f;
            self->update = s_update13;
            break;
        }
        case 14: {
            f32 offset[4] __attribute__((aligned(16)));
            PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 9);
            if (*(f32 *)Ballpark_GetFieldingDugout(gStadium[0]) < 0.0f) {
                PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 17);
                self->spin = -0.001f;
            } else {
                PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->look, 16);
                self->spin = 0.001f;
            }
            VEC4_SET(offset, 0.0f, 0.25668475f, 1.026739f);
            VEC4_COPY(self->offset, offset);
            self->time = 28.0f;
            self->update = s_update14;
            break;
        }
    }
}

typedef struct SideChangeCamera {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x10];
    /* 0020 */ u8 obj20[0x10];
    /* 0030 */ f32 unk30;
    /* 0034 */ u8 pad34[0xC];
    /* 0040 */ u8 obj40[0x10];
    /* 0050 */ s32 unk50;
    /* 0054 */ u8 pad54[0x4];
    /* 0058 */ f32 unk58;
} SideChangeCamera;
extern void Vec_Subtract(void *, void *, void *);
extern f32 *Mtx_RotateY(void *, f32);
extern void Mtx_MultVec4(f32 *, void *, void *);
/* Camera of the change of sides: turns a little and moves its target each frame. */
void SideChangeCamera_UpdatePan(u8 *arg0)
{
    typedef struct { f32 m[12]; } Mtx34T;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Mtx34T mtx;
    f32 ang;

    ang = ((SideChangeCamera *)arg0)->unk30;
    Vec_Subtract(a, ((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj10);
    mtx = *(Mtx34T *)Mtx_SetIdentity(&mtx);
    Mtx_RotateY(&mtx, ang);
    Mtx_MultVec4(b, &mtx, a);
    Vec_Add(c, ((SideChangeCamera *)arg0)->obj10, b);
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[0] = c[0];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[1] = c[1];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[2] = c[2];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[3] = c[3];
    Vec_AddSelf(((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj40);
}

/* Camera of the change of sides: turns, moves and changes the zoom slowly. */
void SideChangeCamera_UpdatePanAndZoom(u8 *arg0)
{
    typedef struct { f32 m[12]; } Mtx34T;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Mtx34T mtx;
    f32 ang;

    ang = ((SideChangeCamera *)arg0)->unk30;
    Vec_Subtract(a, ((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj10);
    mtx = *(Mtx34T *)Mtx_SetIdentity(&mtx);
    Mtx_RotateY(&mtx, ang);
    Mtx_MultVec4(b, &mtx, a);
    Vec_Add(c, ((SideChangeCamera *)arg0)->obj10, b);
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[0] = c[0];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[1] = c[1];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[2] = c[2];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[3] = c[3];
    Vec_AddSelf(((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj40);
    ((SideChangeCamera *)arg0)->unk58 += 0.0205f;
}

#pragma dont_inline reset
/* Camera of the change of sides: only changes the zoom slowly. */
void SideChangeCamera_UpdateZoom(u8 *arg0) {
    ((SideChangeCamera *)arg0)->unk58 += 0.0205f;
}

extern void SideChangeCamera_UpdatePanCounting(u8 *);
extern void *lbl_1_data_6F37C[];
#pragma push
#pragma dont_inline off
#pragma auto_inline off
/* Camera of the change of sides: stands low in the field and looks up at the stands behind home, turning slowly. */
void SideChangeCamera_StartHomeStands(u8 *arg0) {
    typedef union { u64 raw; f32 f[2]; } Ret702290;
    extern void *gStadium[];
    extern u64 Ballpark_GetDugoutSpot(void *, s32);
    extern void *Ballpark_GetStadium(void);
    extern void PlayCamera_GetPlace(void *, void *, s32);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Ret702290 ret;

    a[0] = 0.0f;
    a[1] = 32.0f;
    a[2] = -400.0f;
    a[3] = 1.0f;
    ((f32 *)(((SideChangeCamera *)arg0)->obj10))[0] = a[0];
    ((f32 *)(((SideChangeCamera *)arg0)->obj10))[1] = a[1];
    ((f32 *)(((SideChangeCamera *)arg0)->obj10))[2] = a[2];
    ((f32 *)(((SideChangeCamera *)arg0)->obj10))[3] = a[3];
    ((SideChangeCamera *)arg0)->unk58 = 35.0f;
    PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, ((SideChangeCamera *)arg0)->obj20, 0xB);
    b[0] = 0.0f;
    b[1] = 155.0f;
    b[2] = 165.0f;
    b[3] = 1.0f;
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[0] = b[0];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[1] = b[1];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[2] = b[2];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[3] = b[3];
    ret.raw = Ballpark_GetDugoutSpot(gStadium[0], 0);
    if (ret.f[0] < 0.0f) {
        ((SideChangeCamera *)arg0)->unk30 = -0.001f;
    } else {
        ((SideChangeCamera *)arg0)->unk30 = 0.001f;
    }
    ((SideChangeCamera *)arg0)->unk50 = 0;
    *(Unk6F388 *)(arg0 + 0x5C) = (*(Unk6F388 *)lbl_1_data_6F37C);
}
#pragma pop
extern void fn_1_2AD194(void **);
extern void *lbl_1_data_6F388[];
/* Camera of the change of sides: follows a movement recorded in a file. */
void SideChangeCamera_StartRecorded(u8 *arg0) {
    extern void *RecordedCamera_Create(void *);
    extern void RecordedCamera_Load(void *, s32, s32);
    BallCamera *self = (BallCamera *)arg0;
    void *h = Memory_New(0x80);
    if (h != 0) {
        h = RecordedCamera_Create(h);
    }
    self->model = h;
    RecordedCamera_Load(h, FILE_demo_change, 0x40002604);
    self->update = (*(Unk6F388 *)lbl_1_data_6F388);
}

/* Camera of the change of sides: turns and moves, counting the frames. */
void SideChangeCamera_UpdatePanCounting(u8 *arg0)
{
    typedef struct { f32 m[12]; } Mtx34T;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Mtx34T mtx;
    f32 ang;

    ang = ((SideChangeCamera *)arg0)->unk30;
    Vec_Subtract(a, ((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj10);
    mtx = *(Mtx34T *)Mtx_SetIdentity(&mtx);
    Mtx_RotateY(&mtx, ang);
    Mtx_MultVec4(b, &mtx, a);
    Vec_Add(c, ((SideChangeCamera *)arg0)->obj10, b);
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[0] = c[0];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[1] = c[1];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[2] = c[2];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[3] = c[3];
    Vec_AddSelf(((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj40);
    ((SideChangeCamera *)arg0)->unk50 += 1;
}

/* Camera of the change of sides: puts the next shot of the list, so that they do not repeat. */
void SideChangeCamera_SetNextShot(void *arg0) {
    extern void SideChangeCamera_SetShot(void *, void *);
    s32 n = s_viewIndex + 1;
    s_viewIndex = n;
    if (n >= 0xF) {
        n = 3;
        s_viewIndex = n;
    }
    SideChangeCamera_SetShot(arg0, (void *)n);
}
extern void SideChangeCamera_UpdateOrbit(u8 *);
extern void *lbl_1_data_6F394[];
/* Camera of the change of sides: goes down slowly for the board of the line-up in the first inning. */
void SideChangeCamera_StartFirstInning(u8 *arg0) {
    BallCamera *self = (BallCamera *)arg0;
    f32 target[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 look[4] __attribute__((aligned(16)));
    f32 offset[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 dist[4] __attribute__((aligned(16)));
    VEC4_SET(pos, 0.0f, 298.858f, 346.1f);
    VEC4_COPY(self->pos, pos);
    VEC4_SET(look, 0.0f, 188.827f, 78.8862f);
    VEC4_COPY(self->look, look);
    VEC4_SET(offset, 0.0f, 0.0f, 0.0f);
    VEC4_COPY(self->offset, offset);
    self->time = 67.42704f;
    self->spin = 0.0f;
    VEC4_SET(target, 0.0f, 259.21542f, 249.8328f);
    Vec_Subtract(dist, target, self->pos);
    Vec_Divide(step, dist, 300.0f);
    VEC4_COPY(self->offset, step);
    self->update = (*(Unk6F388 *)lbl_1_data_6F394);
}

/* Camera that follows a fielder: changes the zoom slowly. */
void SideChangeCamera_UpdateFollow(u8 *arg0) {
    ((SideChangeCamera *)arg0)->unk58 += 0.0205f;
}
extern f32 *Vec_NormalizeSelf(void *);
extern void *lbl_1_data_6F3A0[];
/* Camera of the change of sides: looks at the mound from the side of a given place and goes round it. */
void SideChangeCamera_StartMound(u8 *arg0, f32 *arg1) {
    BallCamera *self = (BallCamera *)arg0;
    f32 dir[4] __attribute__((aligned(16)));
    f32 look[4] __attribute__((aligned(16)));
    f32 diff[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 back[4] __attribute__((aligned(16)));
    f32 left[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 *unit;
    f32 dz = -20.0f;
    self->update = (*(Unk6F388 *)lbl_1_data_6F3A0);
    if (arg1[0] > 0.0f) {
        dz = 5.0f;
    }
    VEC4_SET(look, 0.0f, 0.0f, -188.91998f + dz);
    VEC4_COPY(self->look, look);
    Vec_Subtract(diff, arg1, self->look);
    unit = Vec_NormalizeSelf(diff);
    VEC4_COPY(dir, unit);
    self->time = 30.0f;
    Vec_Scale(back, 130.0f, dir);
    Vec_Add(pos, self->look, back);
    VEC4_COPY(self->pos, pos);
    self->pos[1] += 35.0f;
    if (arg1[0] > 0.0f) {
        self->spin = 0.0005f;
        Vec_Scale(left, 0.15f, dir);
        VEC4_COPY(self->offset, left);
    } else {
        self->spin = -0.0007f;
        Vec_Scale(right, 0.15f, dir);
        VEC4_COPY(self->offset, right);
    }
}

/* Camera of the change of sides: moves with its target and turns. */
void SideChangeCamera_UpdateOrbit(u8 *arg0)
{
    typedef struct { f32 m[12]; } Mtx34T;
    f32 c[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    Mtx34T mtx;
    f32 ang;

    Vec_AddSelf(((SideChangeCamera *)arg0)->obj10, ((SideChangeCamera *)arg0)->obj40);
    Vec_AddSelf(((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj40);
    ang = ((SideChangeCamera *)arg0)->unk30;
    Vec_Subtract(a, ((SideChangeCamera *)arg0)->obj20, ((SideChangeCamera *)arg0)->obj10);
    mtx = *(Mtx34T *)Mtx_SetIdentity(&mtx);
    Mtx_RotateY(&mtx, ang);
    Mtx_MultVec4(b, &mtx, a);
    Vec_Add(c, ((SideChangeCamera *)arg0)->obj10, b);
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[0] = c[0];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[1] = c[1];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[2] = c[2];
    ((f32 *)(((SideChangeCamera *)arg0)->obj20))[3] = c[3];
}

void fn_1_2AD194(void **arg0) {
    RecordedCamera_Advance(*arg0);
}

#pragma dont_inline on
/* Camera of the change of sides: puts the shot 0 or 1 by chance. */
void SideChangeCamera_SetRandomShot(void *arg0) {
    extern void SideChangeCamera_SetShot(void *, void *);
    SideChangeCamera_SetShot(arg0, (void *)Rand_Range(2));
}
#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}
#pragma push
#pragma dont_inline off
extern f32 Vec_GetLength(void *);
extern void SideChangeCamera_UpdateFollow(u8 *);
extern void *lbl_1_data_6F3AC[];
static inline void SetVec4(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = 1.0f;
}
/* Camera of the change of sides: follows a fielder on his way, if he is far enough. */
s32 SideChangeCamera_StartFollow(u8 *arg0, s32 arg1, f32 *from, f32 arg3) {
    extern u8 *gField;
    BallCamera *self = (BallCamera *)arg0;
    f32 look[4] __attribute__((aligned(16)));
    f32 fromPlate[4] __attribute__((aligned(16)));
    f32 toRunner[4] __attribute__((aligned(16)));
    u8 *runner = gField + arg1 * 0x150;
    SetVec4(look, 10.26739f * *(f32 *)(runner + 0x2C8), 5.0f, 10.26739f * *(f32 *)(runner + 0x2CC));
    VEC4_COPY(self->look, look);
    Vec_Subtract(fromPlate, self->look, from);
    if (Vec_GetLength(fromPlate) < 300.0f) {
        return 0;
    }
    if (self->look[0] < -100.0f) {
        PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 1);
    } else {
        PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, self->pos, 2);
    }
    self->player = arg1;
    self->update = (*(Unk6F388 *)lbl_1_data_6F3AC);
    Vec_Subtract(toRunner, self->pos, self->look);
    self->time = 3.0f * (1200.0f / Vec_GetLength(toRunner));
    return 1;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma push
#pragma dont_inline off
/* Camera of the change of sides: looks at a place of the ground. */
void SideChangeCamera_LookAt(u8 *arg0, f32 *__restrict arg1) {
    BallCamera *self = (BallCamera *)arg0;
    f32 look[4] __attribute__((aligned(16)));
    SetVec4(look, arg1[0], 5.0f, arg1[2]);
    VEC4_COPY(self->look, look);
}
#pragma pop
#pragma pop

const f32 lbl_1_rodata_23C48[2] = { 130.0f, 0.15f };
void *lbl_1_data_6F37C[3] = { 0, (void *)0xffffffff, (void *)SideChangeCamera_UpdatePanCounting };
void *lbl_1_data_6F388[3] = { 0, (void *)0xffffffff, (void *)fn_1_2AD194 };
void *lbl_1_data_6F394[3] = { 0, (void *)0xffffffff, (void *)SideChangeCamera_UpdateOrbit };
void *lbl_1_data_6F3A0[3] = { 0, (void *)0xffffffff, (void *)SideChangeCamera_UpdateOrbit };
void *lbl_1_data_6F3AC[3] = { 0, (void *)0xffffffff, (void *)SideChangeCamera_UpdateFollow };
