/* ReplayCamera and Ballpark. Code from 0x52B18C to 0x52C8A4 of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/hud/cut_in.h"
#include "game/replay/replay.h"
#include "game/stadium/ballpark.h"
#include "game/stadium/stadium.h"
#include "game/match/play_camera.h"
#include "game/replay/replay_mix.h"
#include "game/system/mode_checks_and_memory.h"
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

/* One result to enter in the records: two values, each tried in two tables. */

#pragma cplusplus on
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
typedef void (Tgt52B510::*Ptmf52B510)();
struct Row52B510 { Ptmf52B510 fn; };
extern void *gReplayCameraSteps[];
struct Obj52B510 : Tgt52B510 {
    u8 pad[0x60];
    void *p60;
    u8 pad2[0x158 - 0x64];
    s32 idx;
};
extern "C" void *gStadium;
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
#pragma cplusplus reset
#pragma force_active on
#pragma force_active reset
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
extern void Camera_SetTarget(void *, f32 *);
#pragma cplusplus on
struct ReplayCamera_52B240;
/* shots of the automatic replay camera: place, what it looks at, zoom */
struct CameraShot_52B240 { u8 place; s32 target; s32 zoom; };
const CameraShot_52B240 cameraShots_52B240[23] = {
    { 11, 7, 0 }, { 12, 0, 1 }, { 12, 7, 9 }, { 1, 1, 2 }, { 1, 7, 3 }, { 1, 7, 9 },
    { 2, 2, 2 }, { 2, 7, 3 }, { 2, 7, 9 }, { 3, 3, 4 }, { 3, 7, 9 }, { 4, 4, 4 },
    { 4, 7, 9 }, { 5, 7, 5 }, { 5, 7, 9 }, { 6, 7, 5 }, { 6, 7, 9 }, { 7, 7, 6 },
    { 7, 7, 9 }, { 8, 7, 6 }, { 8, 7, 9 }, { 10, 5, 7 }, { 10, 7, 9 },
};
#pragma cplusplus reset
#pragma pack(push, 2)
#pragma pack(pop)
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern void *gStadium;


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

extern void *gRecordWatch[];
#pragma cplusplus on
struct Single528884 : Base528884 {
    ~Single528884() {}
    static void operator delete(void *p) {
        gRecordWatch[0] = 0;
        Memory_Delete(p);
    }
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

typedef struct ReplayCamera {
    /* 0000 */ u8 pad0[0x48];
    /* 0048 */ u8 *unk48;
    /* 004C */ u8 pad4C[0x14];
    /* 060 */ void *camera;
    /* 0064 */ u8 pad64[0xD8];
    /* 013C */ s32 unk13C;
    /* 140 */ s32 phase;
    u8 pad144[0x4];
    /* 148 */ u16 frame;
    /* 14A */ u16 step;
    /* 014C */ u8 pad14C[0x2];
    /* 14E */ u8 ended;
    /* 014F */ u8 pad14F[0x9];
    /* 158 */ s32 state;
    /* 015C */ u8 pad15C[0x10];
    /* 016C */ s32 unk16C;
} ReplayCamera;
void ReplayCamera_Start(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    s32 state = ((ReplayCamera *)arg0)->unk13C;
    void ReplayCamera_PickShots(struct ReplayCamera_52B240 *);
    if (state == 2) {
        ((ReplayCamera *)arg0)->state = 1;
        ReplayCamera_PickShots((struct ReplayCamera_52B240 *)arg0);
    } else if (state == 1) {
        ((ReplayCamera *)arg0)->unk16C = 0;
        ((ReplayCamera *)arg0)->state = 3;
        v[0] = 0.0f;
        v[1] = 0.0f;
        v[2] = 0.0f;
        v[3] = 1.0f;
        Camera_SetTarget(((ReplayCamera *)arg0)->camera, v);
        ReplayCamera_PickShots((struct ReplayCamera_52B240 *)arg0);
    } else {
        ((ReplayCamera *)arg0)->state = 0;
    }
    ((ReplayCamera *)arg0)->step = 0;
}
/* Automatic choice of the camera shots of a replay: one shot for the pitch, another for what happens after the hit. */
#pragma cplusplus on
struct Vec_52B240 {
    f32 x, y, z, w;
    Vec_52B240() { x = y = z = 0.0f; w = 1.0f; }
    Vec_52B240(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; }
} __attribute__((aligned(16)));
struct ReplayData_52B240 {
    u8 pad0[0x36050];
    u16 frames;                 /* 0x36050 */
    u16 hitFrame;
    u16 endFrame;
    u8 pad6056[0x36064 - 0x36056];
    u8 sound;                   /* 0x36064 */
    u8 view;
    s16 stadium;
    u8 pad6068[0x36080 - 0x36068];
    f32 hitDir[4];              /* 0x36080 */
};
struct Camera_52B240 {
    u8 pad0[0x40];
    f32 pos[4];                 /* 0x40 */
    u8 pad50[0x10];
    Vec_52B240 target;          /* 0x60 */
};
struct ReplayCamera_52B240 {
    u8 pad0[0x48];
    ReplayData_52B240 *data;    /* 0x48 */
    u8 pad4C[0x14];
    Camera_52B240 *camera;      /* 0x60 */
    u8 pad64[0x140 - 0x64];
    s32 phase;                  /* 0x140: 1 after the hit */
    u8 pad144[4];
    u16 frame;                  /* 0x148 */
    u16 step;
    u8 pad14C[2];
    u8 ended;                   /* 0x14E */
    u8 pad14F[9];
    s32 state;                  /* 0x158 */
    u8 pad15C[0x178 - 0x15C];
    s32 pitchShot;              /* 0x178 */
    s32 hitShot;
    s32 place;                  /* 0x180 */
    s32 placeTime;
};
extern "C" {
s16 ReplayShots_Get(void *, s32);
}
/* fills the list of shots allowed for this play, shuffles it and takes one for the pitch and another for the hit */
extern "C" void ReplayCamera_PickShots(ReplayCamera_52B240 *self) {
    ReplayShots_Clear(self);
    if (((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->view == 3) {
        ReplayShots_Add(self, 4);
        ReplayShots_Add(self, 5);
        ReplayShots_Add(self, 10);
        ReplayShots_Add(self, 13);
    } else if (((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->view == 4) {
        ReplayShots_Add(self, 7);
        ReplayShots_Add(self, 8);
        ReplayShots_Add(self, 12);
        ReplayShots_Add(self, 15);
    } else {
        ReplayShots_Add(self, 0);
        ReplayShots_Add(self, 1);
        ReplayShots_Add(self, 3);
        ReplayShots_Add(self, 4);
        ReplayShots_Add(self, 6);
        ReplayShots_Add(self, 7);
        ReplayShots_Add(self, 9);
        ReplayShots_Add(self, 11);
        ReplayShots_Add(self, 17);
        ReplayShots_Add(self, 19);
        ReplayShots_Add(self, 21);
        if (((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->endFrame != 0) {
            ReplayShots_Add(self, 13);
            ReplayShots_Add(self, 15);
        }
    }
    ReplayShots_Shuffle(self);
    s32 shot = ReplayShots_Get(self, 0);
    if (shot == self->pitchShot) {
        self->pitchShot = ReplayShots_Get(self, 1);
    } else {
        self->pitchShot = shot;
    }
    if (((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->hitFrame != 0) {
        ReplayShots_Clear(self);
        if (!(((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->stadium >= 0x52 && ((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->stadium <= 0x57)) {
            ReplayShots_Add(self, 2);
        }
        ReplayShots_Add(self, 5);
        ReplayShots_Add(self, 8);
        ReplayShots_Add(self, 10);
        ReplayShots_Add(self, 12);
        ReplayShots_Add(self, 18);
        ReplayShots_Add(self, 20);
        ReplayShots_Add(self, 22);
        if (((ReplayData_52B240 *)((ReplayCamera *)self)->unk48)->endFrame != 0) {
            ReplayShots_Add(self, 14);
            ReplayShots_Add(self, 16);
        }
        ReplayShots_Shuffle(self);
        for (s32 i = 0; i < 23; i++) {
            shot = ReplayShots_Get(self, i);
            if (shot != self->hitShot && cameraShots_52B240[shot].place != cameraShots_52B240[self->pitchShot].place) break;
        }
        self->hitShot = shot;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ReplayCamera_Update(Obj52B510 *arg0, u8 *arg1_, void *arg2_) {
    s32 arg1 = (s32)arg1_;
    s32 arg2 = (s32)arg2_;
    (arg0->*(void (Tgt52B510::*)(s32, s32))((Row52B510 *)gReplayCameraSteps)[arg0->idx].fn)(arg1, arg2);
    CameraDirector_UseCamera(gStadium, arg0->p60);
}

extern void *gCutIn;
extern "C" void ReplayCamera_FollowRecorded(void *arg0, void *arg1) {
    u8 *p;
    u16 b;
    u16 a = ((ReplayCamera *)arg0)->step;
    if (a == 0 && (p = ((ReplayCamera *)arg0)->unk48 + 0x30000, (b = *(u16 *)(p + 0x6054)) != 0) && ((ReplayCamera *)arg0)->frame >= b) {
        if (((ReplayCamera *)arg0)->ended == 0) {
            ((ReplayCamera *)arg0)->step = a + 1;
            CutIn_SetKind(gCutIn, p[0x6064]);
            if (gStadium != 0) {
                Stadium_SetHomeRunShow(Ballpark_GetStadium(), 1);
                Ballpark_SetCrowdMood(gStadium, 9);
            }
        }
    } else if (a == 0) {
        Replay_RestoreCamera(arg1, ((ReplayCamera *)arg0)->camera);
    }
}
#pragma cplusplus on
#pragma opt_common_subs off
struct View_52B61C {
    Vec_52B240 pos;
    Vec_52B240 target;
    f32 zoom;
};
struct ReplayKey_52B61C {
    u8 pad0[0xE];
    struct { s16 pos[9]; } fielders[1];  /* 0x0E, 0x12 bytes each */
    u8 pad20[0x13A - 0x20];
    s16 pitcher[18];            /* 0x13A */
    s16 ball[3];                /* 0x15E */
};
struct ReplayTick_52B61C {
    u8 pad0[0x68];
    u8 holder;                  /* 0x68: fielder with the ball, from 1 */
};
/* switches to choose the shots by hand and to freeze the camera; nothing turns them on in the finished game */
u8 choosePitch_52B61C, lbl_1_bss_1E7A1;
static u8 pitchChoice_52B61C, hitChoice_52B61C;
static u8 holdPos_52B61C, holdTarget_52B61C, holdZoom_52B61C;
extern "C" {
f32 *PlayCamera_GetPlace(u8 *, f32 *, u8);
void ReplayCamera_FollowTarget(ReplayCamera_52B240 *, View_52B61C *__restrict, s32);
void Camera_SetEye(void *, void *);
void Camera_SetFov(void *, f32);
f64 atan2(f64, f64);
}
extern "C" void ReplayCamera_ChangeHitShot(ReplayCamera_52B240 *, Vec_52B240 *__restrict);
#define PLACES_52B61C ((u8 *)Ballpark_GetStadium() + 0x40)
/* places the camera of the replay for this frame */
extern "C" void ReplayCamera_RunShots(ReplayCamera_52B240 *self, ReplayKey_52B61C *key, ReplayTick_52B61C *tick) {
    View_52B61C view;
    Vec_52B240 ball;
    CameraShot_52B240 *shot;
    u8 place;
    u16 *end;
    if (self->ended == 0 && (end = &self->data->endFrame, *end != 0) && self->frame >= *end) {
        self->state = 2;
        self->step = 0;
        CutIn_SetKind(gCutIn, self->data->sound);
        if (gStadium != 0) {
            Stadium_SetHomeRunShow(Ballpark_GetStadium(), 1);
            Ballpark_SetCrowdMood(gStadium, 9);
        }
        return;
    }
    if (choosePitch_52B61C) {
        s32 shots[11] = { 0, 1, 3, 4, 6, 7, 9, 11, 17, 19, 21 };
        self->pitchShot = shots[pitchChoice_52B61C];
    }
    if (lbl_1_bss_1E7A1) {
        s32 shots[7] = { 5, 8, 10, 12, 18, 20, 22 };
        self->hitShot = shots[hitChoice_52B61C];
    }
    if (self->phase == 0) {
        shot = (CameraShot_52B240 *)&cameraShots_52B240[self->pitchShot];
        self->place = 20;
        self->placeTime = 0;
    } else {
        Replay_GetObjectPlace(key->ball, &ball.x);
        ReplayCamera_ChangeHitShot(self, &ball);
        shot = (CameraShot_52B240 *)&cameraShots_52B240[self->hitShot];
    }
    place = shot->place;
    PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, place);
    if (shot->target == 7) {
        if (self->phase == 1) {
            if (tick->holder != 0) {
                Replay_GetManPlace(key->fielders[tick->holder - 1].pos, &view.target.x);
            } else {
                Replay_GetObjectPlace(key->ball, &view.target.x);
            }
        } else {
            Replay_GetObjectPlace(key->pitcher, &view.target.x);
        }
    } else {
        u8 *places = PLACES_52B61C;
        PlayCamera_GetReplayTarget(places, &view.target.x, shot->target);
    }
    if (self->phase == 1) {
        if (self->place == 20) {
            self->place = place;
        } else if (self->placeTime++ < 180) {
            place = self->place;
            u8 *places = PLACES_52B61C;
            PlayCamera_GetPlace(places, &view.pos.x, self->place);
        }
        if (7 <= place && place <= 10 && Math_GetDistance(ball.x, ball.z, 0.0f, 0.0f) > 600.0f) {
            if (place == 7) {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 2);
                place = 2;
            } else if (place == 8) {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 1);
                place = 1;
            } else {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 2);
                place = 2;
            }
        }
        if (1 <= place && place <= 8) {
            if (self->data->hitDir[2] > -10.0f) {
                PlayCamera_GetPlace(PLACES_52B61C, &view.pos.x, 15);
                place = 15;
            } else {
                f32 angle = atan2(view.target.x, -view.target.z);
                angle = __fabs(180.0f * angle / 3.1415927f);
                if (angle > 30.0f) {
                    if (view.pos.x < 0.0f && view.target.x < 0.0f) {
                        u8 *places = PLACES_52B61C;
                        PlayCamera_GetPlace(places, &view.pos.x, place - 1);
                        place = place - 1;
                    } else if (view.pos.x > 0.0f && view.target.x > 0.0f) {
                        u8 *places = PLACES_52B61C;
                        PlayCamera_GetPlace(places, &view.pos.x, place + 1);
                        place = place + 1;
                    }
                }
            }
        }
        if (place != self->place) {
            self->placeTime = 0;
        }
        self->place = place;
    }
    if (shot->zoom == 9) {
        f32 zoom = 0.593412f - Math_GetDistance(self->camera->pos[0], self->camera->pos[2], self->camera->target.x, self->camera->target.z) / 2500.0f;
        view.zoom = zoom < 0.15f ? 0.15f : zoom;
    } else {
        u8 *places = PLACES_52B61C;
        view.zoom = PlayCamera_GetReplayZoom(places, shot->zoom);
    }
    if (holdPos_52B61C) {
        static Vec_52B240 held(0.0f, 0.0f, 0.0f, 1.0f);
        view.pos = held;
    }
    if (holdTarget_52B61C) {
        static Vec_52B240 held(0.0f, 0.0f, 0.0f, 1.0f);
        view.target = held;
    }
    if (holdZoom_52B61C) {
        static f32 held = view.zoom;
        view.zoom = held;
    }
    Camera_SetEye(self->camera, &view.pos.x);
    ReplayCamera_FollowTarget(self, &view, tick->holder);
    Camera_SetFov(self->camera, view.zoom);
}
#pragma opt_common_subs reset
#pragma cplusplus reset

extern "C" void Camera_SetFov(void *, f32);
extern "C" void ReplayCamera_WaitCutIn(void *arg0) {
    void *p = ((ReplayCamera *)arg0)->camera;
    f32 f = M2C_FIELD(p, f32 *, 0x1D8);
    if (f > 0.25f) {
        Camera_SetFov(p, f - 0.005f);
    }
    if (CutIn_IsAsked(gCutIn) == 0) {
        Replay_StartClosing((u8 *)arg0, 1);
    }
    ((ReplayCamera *)arg0)->step = ((ReplayCamera *)arg0)->step + 1;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_common_subs off
static inline f64 abs_52BCD4(f64 x) { return __fabs(x); }
/* moves what the camera looks at towards the target of the view, with a speed for each axis */
extern "C" void ReplayCamera_FollowTarget(ReplayCamera_52B240 *self, View_52B61C *__restrict view, s32 holder) {
    /* how the camera follows its target, axis by axis */
    static f32 speedX, speedY, speedZ;      /* 0x48: set again before every use */
    static f32 easeX, easeY, easeZ;        /* 0x54: speed */
    static f32 chaseX, chaseY, chaseZ;     /* 0x60: speed behind a fielder with the ball */
    static f32 distX, distY, distZ;
    static u8 nearX, nearY, nearZ;         /* 0x78 */
    static u8 linkedX, linkedY, linkedZ;
    static u8 reachedX, reachedY, reachedZ;
    static u8 wasLow;                                    /* 0x81 */
    static u8 slowLift;
    f32 slackLift, slack;
    slackLift = slack = 20.0f;
    speedX = speedY = speedZ = 0.2f;
    if (self->frame <= 5) {
        Camera_SetTarget(self->camera, &view->target.x);
        nearX = 0;
        nearY = 0;
        nearZ = 0;
        reachedX = 0;
        reachedY = 0;
        reachedZ = 0;
        linkedX = 0;
        linkedY = 0;
        linkedZ = 0;
        wasLow = 0;
        return;
    }
    if (self->phase == 0) {
        easeX = easeY = easeZ = 0.0f;
        chaseX = chaseZ = 0.0f;
        if (view->target.x > self->camera->target.x + slack) {
            self->camera->target.x = view->target.x - slack;
        }
        if (view->target.x < self->camera->target.x - slack) {
            self->camera->target.x = view->target.x + slack;
        }
        if (view->target.y > self->camera->target.y + slack) {
            self->camera->target.y = view->target.y - slack;
        }
        if (view->target.y < self->camera->target.y - slack) {
            self->camera->target.y = view->target.y + slack;
        }
        if (view->target.z > self->camera->target.z + slack) {
            self->camera->target.z = view->target.z - slack;
        }
        if (view->target.z < self->camera->target.z - slack) {
            self->camera->target.z = view->target.z + slack;
        }
        return;
    }
    if (holder == 0) slack = 15.0f;
    distX = abs_52BCD4(self->camera->target.x - view->target.x);
    distY = abs_52BCD4(self->camera->target.y - view->target.y);
    distZ = abs_52BCD4(self->camera->target.z - view->target.z);
    if (holder != 0 && reachedX == 0 && linkedX == 1) {
        if (chaseX < 10.0f) {
            chaseX += 0.1f;
        } else {
            chaseX = 10.0f;
        }
        speedX = chaseX * view->zoom;
        easeX = 0.0f;
    } else {
        if (easeX < 30.0f) {
            easeX += 1.0f;
        } else {
            easeX = 30.0f;
        }
        speedX = easeX * view->zoom;
        chaseX = 0.0f;
    }
    if (slowLift == 0) {
        if (easeY < 20.0f) {
            easeY += 0.1f;
        } else {
            easeY = 20.0f;
        }
        speedY = easeY * view->zoom;
    } else {
        speedY = 0.2f * view->zoom;
        easeY = 0.0f;
        if (distY > 100.0f) slowLift = 0;
    }
    if (holder != 0 && reachedZ == 0 && linkedZ == 1) {
        if (chaseZ < 10.0f) {
            chaseZ += 0.1f;
        } else {
            chaseZ = 10.0f;
        }
        speedZ = chaseZ * view->zoom;
        easeZ = 0.0f;
    } else {
        if (easeZ < 30.0f) {
            easeZ += 1.0f;
        } else {
            easeZ = 30.0f;
        }
        speedZ = easeZ * view->zoom;
        chaseZ = 0.0f;
    }
    if (reachedX == 1 && holder == 0) {
        self->camera->target.x = view->target.x;
        nearX = 1;
        linkedX = 1;
    } else if (view->target.x > self->camera->target.x) {
        if (holder == 0) {
            if (speedX < distX) {
                self->camera->target.x += speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else if (reachedX == 0 && linkedX == 0) {
            if (speedX < distX) {
                self->camera->target.x += speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else {
            reachedX = 0;
            if (!(speedX < distX) || nearX != 0) {
                nearX = 1;
                if (view->target.x > self->camera->target.x + slack) {
                    self->camera->target.x = view->target.x - slack;
                }
            }
        }
    } else {
        if (holder == 0) {
            if (speedX < distX) {
                self->camera->target.x -= speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else if (reachedX == 0 && linkedX == 0) {
            if (speedX < distX) {
                self->camera->target.x -= speedX;
                linkedX = 0;
                nearX = 0;
            } else {
                self->camera->target.x = view->target.x;
                reachedX = 1;
                linkedX = 1;
                nearX = 1;
            }
        } else {
            reachedX = 0;
            if (!(speedX < distX) || nearX != 0) {
                nearX = 1;
                if (view->target.x < self->camera->target.x - slack) {
                    self->camera->target.x = view->target.x + slack;
                }
            }
        }
    }
    if (reachedY == 1 && holder == 0) {
        if (view->target.y > 20.0f - 20.0f * view->zoom) {
            if (wasLow == 1) {
                reachedY = 0;
            } else {
                self->camera->target.y = view->target.y;
                nearY = 0;
                linkedY = 1;
            }
            wasLow = 0;
        } else {
            wasLow = 1;
        }
    } else if (view->target.y > self->camera->target.y) {
        if (holder == 0) {
            if (speedY < distY) {
                self->camera->target.y += speedY;
                linkedY = 0;
                nearY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
            }
        } else if (reachedY == 0 && linkedY == 0) {
            if (speedY < distY) {
                self->camera->target.y += speedY;
                linkedY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
                slowLift = 1;
            }
        } else {
            reachedY = 0;
            slowLift = 1;
            if (!(speedY < distY) || nearY != 0) {
                nearY = 1;
                if (view->target.y > self->camera->target.y + slackLift) {
                    self->camera->target.y = view->target.y - slackLift;
                }
            }
        }
    } else {
        if (holder == 0) {
            if (speedY < distY) {
                self->camera->target.y -= speedY;
                linkedY = 0;
                nearY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
            }
        } else if (reachedY == 0 && linkedY == 0) {
            if (speedY < distY) {
                self->camera->target.y -= speedY;
                linkedY = 0;
            } else {
                self->camera->target.y = view->target.y;
                reachedY = 1;
                linkedY = 1;
                nearY = 1;
                slowLift = 1;
            }
        } else {
            reachedY = 0;
            slowLift = 1;
            if (!(speedY < distY) || nearY != 0) {
                nearY = 1;
                if (view->target.y < self->camera->target.y - slackLift) {
                    self->camera->target.y = view->target.y + slackLift;
                }
            }
        }
    }
    if (reachedZ == 1 && holder == 0) {
        self->camera->target.z = view->target.z;
        nearZ = 1;
        linkedZ = 1;
    } else if (view->target.z > self->camera->target.z) {
        if (holder == 0) {
            if (speedZ < distZ) {
                self->camera->target.z += speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else if (reachedZ == 0 && linkedZ == 0) {
            if (speedZ < distZ) {
                self->camera->target.z += speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else {
            reachedZ = 0;
            if (!(speedZ < distZ) || nearZ != 0) {
                nearZ = 1;
                if (view->target.z > self->camera->target.z + slack) {
                    self->camera->target.z = view->target.z - slack;
                }
            }
        }
    } else {
        if (holder == 0) {
            if (speedZ < distZ) {
                self->camera->target.z -= speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else if (reachedZ == 0 && linkedZ == 0) {
            if (speedZ < distZ) {
                self->camera->target.z -= speedZ;
                linkedZ = 0;
                nearZ = 0;
            } else {
                self->camera->target.z = view->target.z;
                reachedZ = 1;
                linkedZ = 1;
                nearZ = 1;
            }
        } else {
            reachedZ = 0;
            if (!(speedZ < distZ) || nearZ != 0) {
                nearZ = 1;
                if (view->target.z < self->camera->target.z - slack) {
                    self->camera->target.z = view->target.z + slack;
                }
            }
        }
    }
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off
/* a far ball changes the shot of the hit; so does a target too far to one side */
extern "C" void ReplayCamera_ChangeHitShot(ReplayCamera_52B240 *self, Vec_52B240 *__restrict ball) {
    f32 far = Math_GetDistance(ball->x, ball->z, 0.0f, 0.0f);
    s32 place = cameraShots_52B240[self->hitShot].place;
    if (far > 850.0f) {
        if (place == 7 && self->data->stadium == 29) {
            self->hitShot = 12;
        } else if (place == 8 && self->data->stadium == 27) {
            self->hitShot = 10;
        } else if (place == 7) {
            self->hitShot = 8;
        } else if (place == 8) {
            self->hitShot = 5;
        } else if (place == 9) {
            if (ball->x > 0.0f) {
                self->hitShot = 8;
            } else {
                self->hitShot = 5;
            }
        }
    }
    place = cameraShots_52B240[self->hitShot].place;
    if (1 <= place && place <= 8) {
        f32 radians = atan2(ball->x, -ball->z);
        f32 angle = 180.0f * radians / 3.1415927f;
        if (angle > 30.0f) {
            if (place == 1) {
                self->hitShot = 8;
            } else if (place == 3) {
                self->hitShot = 12;
            } else if (place == 5) {
                self->hitShot = 16;
            } else if (place == 7) {
                self->hitShot = 20;
            }
        } else if (angle < -30.0f) {
            if (place == 2) {
                self->hitShot = 5;
            } else if (place == 4) {
                self->hitShot = 10;
            } else if (place == 6) {
                self->hitShot = 14;
            } else if (place == 8) {
                self->hitShot = 18;
            }
        }
    }
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void *gReplayCameraSteps[12] = {
    0, (void *)0xffffffff, (void *)ReplayCamera_FollowRecorded, 0, (void *)0xffffffff, (void *)ReplayCamera_RunShots, 0, (void *)0xffffffff,
    (void *)ReplayCamera_WaitCutIn, 0, (void *)0xffffffff, (void *)fn_1_295304
};
