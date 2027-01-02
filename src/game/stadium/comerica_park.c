/* ComericaPark. Code from 0x6FB3C8 to 0x6FBA00 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/model_node.h"
#include "engine/model/texture_set.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "engine/memory.h"
#include "engine/system/task.h"

/* raise a part's height (+0x44) by step, and report once it reaches limit */
extern u32 __ptmf_null[4];

extern void Stadium_HideUnseenParts(void *);
extern u8 *gMatch;
extern s32 Stadium_IsHomeTeamBatting(void *);
#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset

extern void *Stadium_Create(void *, s32);
extern void Stadium_Build();
extern void *Stadium_Destroy(void *, s32);
extern void Stadium_SetAtBatView(void *);
extern Unk13648 *gField;
extern f32 PlayCamera_GetDistance(void *);
extern void PlayCamera_Approach(void *, f32);
extern void Stadium_Release(void *);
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
extern void Fountains_UpdateRun(s32);
extern void Fountains_UpdateStop();

#pragma dont_inline reset

extern void Stadium_RequestFiles(void *);

#define G6F (*(G_6FAD94 **)&gMatch)

#pragma dont_inline on

extern void *lbl_1_data_165780[];

/* Creates Comerica Park (Detroit) when that stadium is chosen. */
s32 ComericaPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x850);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_165780);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_165780) + 0x1C;
        M2C_FIELD((void *)result, s32 *, 0x83C) = 0;
        M2C_FIELD((void *)result, u8 *, 0x840) = 0;
        M2C_FIELD((void *)result, u8 *, 0x841) = 0;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

typedef struct ComericaPark {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 playCamera[0x284];
    /* 02C4 */ s32 unk2C4;
    /* 02C8 */ u8 pad2C8[0x2FC];
    /* 05C4 */ s32 unk5C4;
    /* 05C8 */ u8 pad5C8[0x28];
    /* 05F0 */ void *unk5F0;
    /* 05F4 */ u8 pad5F4[0x10];
    /* 0604 */ void *unk604;
    /* 0608 */ u8 pad608[0xAC];
    /* 06B4 */ void *unk6B4;
    /* 06B8 */ u8 *unk6B8;
    /* 06BC */ u8 pad6BC[0x17C];
    /* 0838 */ void * *unk838;
    /* 083C */ void *fountains;
    /* 0840 */ u8 unk840;
    /* 0841 */ u8 unk841;
} ComericaPark;
#pragma dont_inline off
/* Frees Comerica Park (Detroit) and its fountains. */
void ComericaPark_Release(s32 arg0) {
    Stadium_Release((void *)arg0);
    if (((ComericaPark *)arg0)->fountains != 0) {
        fn_1_6FBB60_release((s32 *)((s32)&((ComericaPark *)arg0)->fountains));
    }
}

/* Prepares Comerica Park (Detroit) once its files are loaded and its fountains. */
void ComericaPark_Build(void *arg0) {
    typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E;
    s32 i;
    Stadium_Build(arg0);
    if (((ComericaPark *)arg0)->unk5C4 != 7) {
        ((ComericaPark *)arg0)->fountains = Fountains_Open(*((ComericaPark *)arg0)->unk838, ((ComericaPark *)arg0)->unk6B4, ((ComericaPark *)arg0)->unk5F0, ((ComericaPark *)arg0)->unk604);
        for (i = 0; i < *((s32 *)((ComericaPark *)arg0)->unk838); i++) {
            if ((((E *)((ComericaPark *)arg0)->unk6B4))[i].kind == 0x18) {
                (((ComericaPark *)arg0)->unk6B8)[i] = 0;
            }
        }
    }
}

/* Moves the water of Comerica Park (Detroit) one frame. */
void ComericaPark_Update(void *arg0) {
    s32 p;
    Stadium_Update(arg0);
    p = (s32)((ComericaPark *)arg0)->fountains;
    if (p != 0) {
        if (((ComericaPark *)arg0)->unk840 != 0) Fountains_UpdateRun(p);
        else Fountains_UpdateStop(p);
    }
}

/* Tells whether the home run just hit gets the show of Comerica Park (Detroit): its fountains. */
s32 ComericaPark_GetHomeRunShow(void *arg0) {
    if (Stadium_IsHomeTeamBatting(arg0) != 0 && ((MatchState *)gMatch)->homePark == 8) {
        return 5;
    }
    return 0;
}
typedef struct { s32 a, b, c; } P6FB5E8;
typedef struct { u8 pad[0x52]; u8 kind; u8 pad2; } E6FB5E8;
#pragma cplusplus on
class V6FB5E8 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual s32 f6C(); };
typedef struct S6FB5E8 {
    u8 pad0[0xFC];
    P6FB5E8 state;
    u8 pad1[0x6B4 - 0x108];
    E6FB5E8 *ents;
    u8 *flags;
    u8 pad2[0x838 - 0x6BC];
    s32 *count;
    u8 pad3[4];
    u8 f840, f841;
} S6FB5E8;
extern P6FB5E8 lbl_1_data_165768;
/* Starts, moves and ends the show of Comerica Park (Detroit) for a home run: its fountains. */
extern "C" void ComericaPark_RunHomeRunShow(S6FB5E8 *self, s32 mode) {
    if (mode == 1 && self->f841) return;
    if (mode == 0) {
        if (((V6FB5E8 *)self)->f6C() == 5) {
            s32 i;
            self->f841 = 1;
            self->state = lbl_1_data_165768;
            self->f840 = 1;
            for (i = 0; i < *self->count; i++) {
                if (self->ents[i].kind == 0x18) self->flags[i] = 1;
            }
        }
    } else if (mode == 2) {
        if (self->f841) {
            s32 i;
            self->f840 = 0;
            self->f841 = 0;
            self->state = *(P6FB5E8 *)__ptmf_null;
            for (i = 0; i < *self->count; i++) {
                if (self->ents[i].kind == 0x18) self->flags[i] = 0;
            }
        }
    }
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus on
struct V6FB730 {
    f32 x, y, z, w;
    V6FB730(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
typedef struct { s32 a, b, c; } P6FB730;
extern s32 lbl_1_data_165774[];
#pragma cplusplus on
#pragma dont_inline off
static inline void aim6FB730(V6FB730 *v) {
        ((FieldPlay *)gField)->cameraToX = v->x / 10.26739f;
        ((FieldPlay *)gField)->cameraToZ = v->z / 10.26739f;
        ((FieldPlay *)gField)->cameraToY = v->y / 10.26739f;
}
/* After a home run in Comerica Park (Detroit), points the camera at its show before following the batter. */
extern "C" void ComericaPark_StartHomeRunCamera(void *self_, s32 kind) {
    u8 *self = (u8 *)self_;
    f32 size;
    f32 far;
    if (((ComericaPark *)self)->unk841 != 0) {
        PlayCamera_UsePlace(((ComericaPark *)self)->playCamera, 1);
        ((ComericaPark *)self)->unk2C4 = 0xfa;
        static V6FB730 v(-20.3818f, 214.4639f, -1429.2024f, 1.0f);
        aim6FB730(&v);
        size = 15.5f;
        far = PlayCamera_GetDistance(self + 0x40);
        ((FieldPlay *)gField)->unk6C = 165.811f * size / far;
        *(P6FB730 *)(&((ComericaPark *)self)->playCamera[188]) = *(P6FB730 *)((u8 *)lbl_1_data_165774);
    } else {
        PlayCamera_StartHomeRunTrot(((ComericaPark *)self)->playCamera);
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Keeps the camera on the show of Comerica Park (Detroit) for some seconds and then goes on to the batter. */
void ComericaPark_UpdateHomeRunCamera(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    f32 size;
    f32 far;
    if (((ComericaPark *)arg0)->unk841 == 0) {
        PlayCamera_UpdateHomeRunTrot(((ComericaPark *)arg0)->playCamera);
    } else if (PlayCamera_TryCutGameEndingTrot(((ComericaPark *)arg0)->playCamera) == 0) {
        if (((ComericaPark *)arg0)->unk2C4 > 0) {
            ((ComericaPark *)arg0)->unk2C4 -= 1;
            PlayCamera_Approach(((ComericaPark *)arg0)->playCamera, 0.1f);
            v[0] = -20.3818f;
            v[1] = 214.4639f;
            v[2] = -1429.2024f;
            v[3] = 1.0f;
            ((FieldPlay *)gField)->cameraToX = v[0] / 10.26739f;
            ((FieldPlay *)gField)->cameraToZ = v[2] / 10.26739f;
            ((FieldPlay *)gField)->cameraToY = v[1] / 10.26739f;
            size = 15.5f;
            far = PlayCamera_GetDistance(((ComericaPark *)arg0)->playCamera);
            ((FieldPlay *)gField)->unk6C = 165.811f * size / far;
        } else if (((ComericaPark *)arg0)->unk2C4 == 0) {
            PlayCamera_StartHomeRunThirdBase(((ComericaPark *)arg0)->playCamera);
        }
    }
}

#pragma dont_inline reset
/* Removes Comerica Park (Detroit) from memory. */
s32 ComericaPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_6FB9E8(void *arg0, s32 arg1) {
    ComericaPark_UpdateHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}

extern void ComericaPark_StartHomeRunCamera(void *, s32);
#pragma dont_inline on
void fn_1_6FB9F0(void *arg0, s32 arg1) {
    ComericaPark_StartHomeRunCamera((u8 *)arg0 - 0x40, arg1);
}
#pragma dont_inline reset

#pragma dont_inline on
s32 fn_1_6FB9F8(s32 arg0, s32 arg1) {
    return ComericaPark_Destroy(arg0 - 0x40, arg1);
}

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma cplusplus reset

#pragma dont_inline reset

extern void Stadium_ChangeWind(u8 *, s32);
extern void Stadium_CreateCrowd(u8 *);
extern void Stadium_CreateVideoBoard(u8 *);
extern s32 Stadium_RunStep(void *, s32 *);
extern void Stadium_SetClosedRoofLights(u8 *);
extern void Stadium_SetFloodlightsByTime(u8 *, s32, s32, s32);
extern void Stadium_SetLampGlowByTime(void *, s32, s32, s32);
extern void Stadium_SetPieceDrawMode(u8 *, void *, u32);
extern void Stadium_SetShadowsByTime(void *, s32, s32, s32);
extern void Stadium_SetTimeOfDay(void *, s32, s32, void *);
extern void Stadium_TintBySky(u8 *, s32, s32, u8 *);
extern void Stadium_UpdateScoreboard(void *, s32, s32);
extern void Stadium_WaitFiles(void *);

P6FB5E8 lbl_1_data_165768 = { 0, 36, 0 };
s32 lbl_1_data_165774[3] = { 0, 44, 0 };
void *lbl_1_data_165780[46] = {
    0, 0, (void *)ComericaPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)ComericaPark_Release, 0, 0, (void *)fn_1_6FB9F8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView, (void *)fn_1_6FB9F0,
    (void *)PlayCamera_LimitBehindHome, (void *)fn_1_6FB9E8, (void *)ComericaPark_Build,
    (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)ComericaPark_GetHomeRunShow, (void *)Stadium_ChangeWind,
    (void *)Stadium_HideUnseenParts, (void *)ComericaPark_Update, (void *)Stadium_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)fn_1_6E5CEC, (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)ComericaPark_RunHomeRunShow, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8, (void *)ComericaPark_StartHomeRunCamera,
    (void *)ComericaPark_UpdateHomeRunCamera
};
