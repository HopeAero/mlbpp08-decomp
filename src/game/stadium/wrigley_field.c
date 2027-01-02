/* WrigleyField. Code from 0x6F5510 to 0x6F5FC0 of ovl_main. */
#include "common.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "game/stadium/stadium.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/stadium/stadium_mesh.h"
#include "engine/memory.h"
#include "engine/system/task.h"
#include "game/match/match_state.h"

/* Wrigley Field: 0x930 bytes. */
typedef struct WrigleyField {
    u8 pad0[0x5C4];
    /* 5C4 */ s32 unk5C4;
    u8 pad5C8[0xEC];
    /* 6B4 */ u8 *unk6B4;
    /* 6B8 */ u8 *unk6B8;
    /* 06BC */ u8 pad6BC[0x14];
    /* 06D0 */ u8 obj6D0[0x10B];
    /* 07DB */ u8 obj7DB[0x5D];
    /* 0838 */ s32 *unk838;
    /* 083C */ u8 pad83C[0xF4];
} WrigleyField;

extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Stadium_SetWind(void *, s32, s32);
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern void Node3D_SetChanged(void *, s32);
extern void Stadium_SetAtBatView(void *);
extern void *WrigleyField_Create(void *, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
#pragma cplusplus on
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma function_align 4
// x
struct Vec6F5510 {
    f32 x, y, z, w;
    Vec6F5510() { x = y = z = 0.0f; w = 1.0f; }
    Vec6F5510(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
} __attribute__((aligned(16)));
struct Self6F5510 {
    void *vt;
    u8 p0[0x3C];
    void *vt2;
    u8 p1[0x83C - 0x44];
    s32 x83C[12];
    u8 p2[0x870 - 0x86C];
    Vec6F5510 v[12];
};
const f32 cPath6F5510[12][4] = {
    { 1250.20557f, -405.256409f, 156.241013f, -1722.00696f },
    { -8.75171661f, -1826.92981f, 1189.68372f, -370.254639f },
    { 50.5677605f, -1678.23804f, -1287.62268f, -521.289917f },
    { -1248.36584f, -476.261963f, 92.8976974f, -1616.56494f }
};
extern "C" void *lbl_1_data_165380[];
extern "C" void *Vec_NormalizeSelf(void *);
extern "C" Vec6F5510 Vec_Scale(void *, f32);
/* Sets up Wrigley Field (Chicago) and the route of its buses. */
extern "C" void *WrigleyField_Create(void *s_, s32 arg1) {
    s32 i;
    Self6F5510 *self = (Self6F5510 *)s_;
    ((void (*)(void *, s32))Stadium_Create)(self, arg1);
    self->vt = ((u8 *)lbl_1_data_165380);
    self->vt2 = ((u8 *)lbl_1_data_165380) + 0x1C;
    Vec6F5510 *p = self->v;
    Vec6F5510 *end = self->v + 12;
    do {
        p->x = p->y = p->z = 0.0f;
        p->w = 1.0f;
        p++;
    } while (p < end);
    for (i = 0; i < 12; i++) {
        self->v[i] = Vec6F5510(cPath6F5510[i][2] - cPath6F5510[i][0], 0.0f, cPath6F5510[i][3] - cPath6F5510[i][1], 1.0f);
        self->v[i] = Vec_Scale(Vec_NormalizeSelf(&self->v[i]), 3.0f);
    }
    for (i = 0; i < 12; i++) {
        self->x83C[i] = 0;
    }
    return self;
}
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma function_align reset

/* Creates Wrigley Field (Chicago) when that stadium is chosen. */
s32 WrigleyField_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x930);
    if (result != 0) {
        result = (s32)WrigleyField_Create((void *)result, arg1);
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

/* Prepares Wrigley Field (Chicago) once its files are loaded and finds the buses that pass behind it. */
void WrigleyField_Build(void *arg0) {
    s32 off;
    u8 *rec;
    s32 i;
    f32 k;
    Stadium_Build(arg0);
    StadiumMesh_SetOpenField(((WrigleyField *)arg0)->obj6D0, -580.0f);
    if (((WrigleyField *)arg0)->unk5C4 != 7) {
        k = 1000.0f;
        for (i = 0, off = 0; i < *((WrigleyField *)arg0)->unk838; off += 0x54, i++) {
            s32 t;
            rec = ((WrigleyField *)arg0)->unk6B4 + off;
            t = rec[0x53] - 1;
            if (t >= 0) {
                if (*(u16 *)(rec + 0x50) & 4) {
                    if (rec[0x52] == 8) {
                        *(s32 *)((u8 *)arg0 + t * 12 + 0x844) = i;
                    } else {
                        *(s32 *)((u8 *)arg0 + t * 12 + 0x840) = i;
                    }
                } else {
                    *(s32 *)((u8 *)arg0 + t * 12 + 0x83C) = i;
                }
                *(f32 *)(((WrigleyField *)arg0)->unk6B4 + off + 0x48) -= k;
            }
        }
    }
}

#define G6F (*(G_6F5828 **)&gMatch)
/* Changes the wind of Wrigley Field (Chicago): any direction, never calm and stronger than elsewhere. */
void WrigleyField_ChangeWind(u8 *arg0, s32 arg1) {
    if (((MatchState *)G6F)->wind == 0 || arg0[0x794] != 0) {
        ((MatchState *)G6F)->wind = 0;
        ((MatchState *)G6F)->windSpeed = 0;
        ((MatchState *)G6F)->windFrom = 0;
        ((MatchState *)G6F)->windStart = 0;
    } else {
        if (arg1 != 0) {
            ((MatchState *)G6F)->windSpeed = Random_GetBelow_8005F600(3) + 2;
            ((MatchState *)G6F)->windStart = ((MatchState *)G6F)->windFrom = Rand_Range(7);
        }
        if (Rand_Range(3) == 0) {
            u8 old;
            G_6F5828 *p;
            u8 t; u8 mid; s8 lo; s8 hi;
            p = G6F;
            old = ((MatchState *)p)->windFrom;
            t = (s8)old + (s8)Rand_Range(2) - 1;
            mid = ((MatchState *)p)->windStart;
            lo = (s8)mid - 2; hi = (s8)mid + 2;
            if (t > hi) {
                t = hi;
            } else if (t < lo) {
                t = lo;
            }
            if (t > 7) {
                t -= 8;
            }
            ((MatchState *)G6F)->unk15 = old;
            ((MatchState *)G6F)->windFrom = t;
        }
        if (Random_GetBelow_8005F600(4) == 0) {
            ((MatchState *)G6F)->windSpeed++;
        } else if (Random_GetBelow_8005F600(8) == 1) {
            ((MatchState *)G6F)->windSpeed--;
        }
        if (((MatchState *)G6F)->windSpeed < 1) {
            ((MatchState *)G6F)->windSpeed = 1;
        } else if (((MatchState *)G6F)->windSpeed > 4) {
            ((MatchState *)G6F)->windSpeed = 4;
        }
    }
    Stadium_SetWind(arg0, ((MatchState *)G6F)->windFrom, ((MatchState *)G6F)->windSpeed);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_strength_reduction off
// x
#pragma opt_common_subs off
struct Vec6F5A00 {
    f32 x, y, z, w;
    Vec6F5A00() {}
    Vec6F5A00(f32 ax, f32 ay, f32 az, f32 aw) : x(ax), y(ay), z(az), w(aw) {}
    Vec6F5A00 &operator=(const Vec6F5A00 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
struct Obj6F5A00 { u8 p0[0x24]; u32 flags; u8 p1[0x18]; Vec6F5A00 pos; };
struct Bits6F5A00 { u8 a:1, f:1, rest:6; };
struct Self6F5A00 {
    u8 p0[0x5F0];
    Obj6F5A00 **tbl;
    u8 p1[0x83C - 0x5F4];
    s32 x83C[4][3];
    u8 p2[0x870 - 0x86C];
    Vec6F5A00 v[12];
};
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void Node3D_SetChanged(void *, s32);
/* Moves the buses that pass behind Wrigley Field (Chicago), one frame. */
extern "C" void WrigleyField_Update(Self6F5A00 *self) {
    s32 i;
    ((void (*)(void *))Stadium_Update)(self);
    for (i = 0; i < 4; i++) {
        if (*(s32 *)((u8 *)self + (i * 16 - i * 4) + 0x83C) != 0) {
            Obj6F5A00 *o = self->tbl[*(s32 *)((u8 *)self + (i * 16 - i * 4) + 0x83C)];
            Obj6F5A00 *b = self->tbl[*(s32 *)((u32)self + (i * 4 - i + 1) * 4 + 0x83C)];
            Obj6F5A00 *c = self->tbl[*(s32 *)((u32)self + (i * 4 - i + 2) * 4 + 0x83C)];
            Vec_AddSelf(&o->pos, &self->v[i]);
            if (self->v[i].x > 0.0f && o->pos.x > cPath6F5510[i][2]) {
                o->pos = Vec6F5A00(cPath6F5510[i][0], 32.2215309f, cPath6F5510[i][1], 1.0f);
            } else if (self->v[i].x < 0.0f && o->pos.x < cPath6F5510[i][2]) {
                o->pos = Vec6F5A00(cPath6F5510[i][0], 32.2215309f, cPath6F5510[i][1], 1.0f);
            }
            b->pos = o->pos;
            b->pos.y = 5.07733202f;
            Node3D_SetChanged(o, 1);
            Node3D_SetChanged(b, 1);
            if (((Bits6F5A00 *)&c->flags)->f) {
                c->pos = o->pos;
                c->pos.y = 0.987999976f;
                Node3D_SetChanged(o, 1);
                Node3D_SetChanged(c, 1);
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset

#pragma dont_inline reset

#pragma cplusplus on
/* Shows only what the camera sees of Wrigley Field (Chicago); the buses have their own rule. */
extern "C" void WrigleyField_HideUnseenParts(void *arg0) {
    s32 *p;
    s32 i;
    Stadium_HideUnseenParts(arg0);
    p = (s32 *)arg0;
    for (i = 0; i < 12; i++) {
        VObj10 *obj = (VObj10 *)((void **)((s32 *)arg0)[0x5F0 / 4])[p[0x83C / 4]];
        u8 *tbl = (u8 *)((s32 *)arg0)[0x6B8 / 4];
        obj->vf10(tbl[p[0x83C / 4]]);
        p++;
    }
}
#pragma cplusplus reset

#pragma function_align 4
/* Prepares Wrigley Field (Chicago) for the at-bat camera, with its buses. */
void WrigleyField_SetAtBatView(void *arg0) {
    s32 i;
    Stadium_SetAtBatView(arg0);
    for (i = 0; i < 12; i++) {
        s32 idx = ((s32 *)arg0)[0x83C / 4 + i];
        if (idx != 0) {
            if (*(u8 *)(((WrigleyField *)arg0)->unk6B4 + idx * 0x54 + 0x52) == 8) {
                (((WrigleyField *)arg0)->unk6B8)[idx] = ((WrigleyField *)arg0)->obj7DB[0];
            } else {
                (((WrigleyField *)arg0)->unk6B8)[idx] = 1;
            }
        }
    }
}

extern void Stadium_SetFieldView(void *);
/* Prepares Wrigley Field (Chicago) for the cameras of the play, with its buses. */
void WrigleyField_SetFieldView(void *arg0) {
    s32 i;
    Stadium_SetFieldView(arg0);
    for (i = 0; i < 12; i++) {
        s32 idx = ((s32 *)arg0)[0x83C / 4 + i];
        if (idx != 0) {
            if (*(u8 *)(((WrigleyField *)arg0)->unk6B4 + idx * 0x54 + 0x52) == 8) {
                (((WrigleyField *)arg0)->unk6B8)[idx] = ((WrigleyField *)arg0)->obj7DB[0];
            } else {
                (((WrigleyField *)arg0)->unk6B8)[idx] = 1;
            }
        }
    }
}

#pragma function_align reset

/* Removes Wrigley Field (Chicago) from memory. */
s32 WrigleyField_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_1_6F5FB8(void *arg0, s32 arg1) {
    return WrigleyField_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
#pragma dont_inline reset

extern void Stadium_RequestFiles(void);
const u8 lbl_1_rodata_45448[8] = { 1, 4, 0, 0, 0, 0, 0, 0 };
void *lbl_1_data_165380[44] = {
    0, 0, (void *)WrigleyField_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_6F5FB8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)WrigleyField_Build, (void *)Stadium_RequestFiles, (void *)WrigleyField_SetAtBatView,
    (void *)WrigleyField_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)WrigleyField_ChangeWind,
    (void *)WrigleyField_HideUnseenParts, (void *)WrigleyField_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
