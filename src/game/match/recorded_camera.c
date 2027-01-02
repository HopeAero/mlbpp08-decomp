/* RecordedCamera. Code from 0x3156C0 to 0x315E08 of ovl_main. */
/* A camera that follows a path of the disc, in the scenes before, between and after the plays. docs/cameras.md */
#include "common.h"
#include "engine/memory.h"
#include "engine/math/mtx.h"
#include "engine/gfx/camera.h"
#include "engine/file/file_data.h"
#include "engine/file/file_format.h"
#include "engine/gfx/types.h"

typedef struct { f32 x, y, z, w; } CameraVec __attribute__((aligned(16)));

typedef struct RecordedCamera {
    /* 00 */ s32 file;
    /* 04 */ CameraPath *paths;
    u8 pad8[8];
    /* 10 */ CameraVec eye;
    /* 20 */ CameraVec target;
    /* 30 */ f32 fov; /* in radians, from the top of the picture to the bottom */
    /* 34 */ s32 step; /* frames from one key to the next */
    /* 38 */ s32 count;
    /* 3C */ u8 mirrorX;
    /* 3D */ u8 mirrorZ;
    u8 pad3E[2];
    /* 40 */ s32 path;
    /* 44 */ s32 frame;
    u8 pad48[8];
    /* 50 */ f32 move[4]; /* added at the end to the two places */
    /* 60 */ f32 unk60[4];
    /* 70 */ f32 unk70;
    /* 74 */ f32 turn; /* of everything, round home plate */
    /* 78 */ f32 zoomScale;
} RecordedCamera;

extern double atan2(double, double);
extern double cos(double);
extern double sin(double);
f32 Vec_GetLength(void *);
void Vec_AddSelf(void *, void *);
void Camera_SetFov(void *, f32);
s32 RecordedCamera_SetFrame(RecordedCamera *, s32, s32);

/* Sets up the camera, still without a path. */
void RecordedCamera_Create(RecordedCamera *self) {
    f32 v[4] __attribute__((aligned(16)));
    self->eye.x = self->eye.y = self->eye.z = 0.0f;
    self->eye.w = 1.0f;
    self->target.x = self->target.y = self->target.z = 0.0f;
    self->target.w = 1.0f;
    self->step = 1;
    self->mirrorX = 0;
    self->mirrorZ = 0;
    self->path = 0;
    self->frame = 0;
    self->unk60[0] = self->unk60[1] = self->unk60[2] = 0.0f;
    self->unk60[3] = 1.0f;
    self->unk70 = 1.0f;
    self->turn = 0.0f;
    v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f; v[3] = 1.0f;
    self->move[0] = v[0]; self->move[1] = v[1]; self->move[2] = v[2]; self->move[3] = v[3];
    self->zoomScale = 0.31992f;
}

/* Removes the camera. */
void *RecordedCamera_Destroy(void *self, int mode) {
    if (self != 0) {
        if (mode > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}

/* Takes the paths of a table of the disc: a file and the reference of its CameraPathTable. */
#pragma use_lmw_stmw on
void RecordedCamera_Load(RecordedCamera *self, s32 file, s32 place) {
    CameraPathTable *table;
    int i, j;
    self->file = file;
    table = (CameraPathTable *)FileData_GetAddress(file, place);
    self->paths = (CameraPath *)FileData_GetAddress(self->file, (s32)table->paths);
    self->count = table->count;
    self->step = table->step;
    for (i = 0; i < self->count; i++) {
        for (j = 0; j < 7; j++) {
            self->paths[i].curves[j] = (f32 *)FileData_GetAddress(self->file, (s32)self->paths[i].curves[j]);
        }
    }
}
#pragma use_lmw_stmw reset

/* Gives the place, the target and the zoom to a camera of the engine. */
void RecordedCamera_Apply(f32 *self, f32 *camera) {
    ((Camera *)camera)->eye.x = self[4];
    ((Camera *)camera)->eye.y = self[5];
    ((Camera *)camera)->eye.z = self[6];
    ((Camera *)camera)->eye.w = self[7];
    ((Camera *)camera)->target.x = self[8];
    ((Camera *)camera)->target.y = self[9];
    ((Camera *)camera)->target.z = self[10];
    ((Camera *)camera)->target.w = self[11];
    Camera_SetFov(camera, self[12]);
    Camera_SetChanged(camera, 1);
}

/* Starts one of the paths. */
s32 RecordedCamera_Start(RecordedCamera *self, s32 path) {
    f32 v[4] __attribute__((aligned(16)));
    f32 one;
    f32 zero;
    if (path >= 0 && path < self->count) {
        self->path = path;
        self->frame = 0;
        RecordedCamera_SetFrame(self, path, 0);
        zero = 0.0f;
        one = 1.0f;
        v[0] = zero;
        v[1] = zero;
        v[2] = zero;
        v[3] = one;
        self->move[0] = zero;
        self->move[1] = zero;
        self->move[2] = zero;
        self->move[3] = one;
        self->turn = zero;
        return 1;
    }
    return 0;
}

/* Works out the same frame again. */
s32 RecordedCamera_Refresh(RecordedCamera *self) {
    return RecordedCamera_SetFrame(self, self->path, self->frame);
}

/* Goes on to the next frame; gives 0 at the end of the path. */
s32 RecordedCamera_Advance(RecordedCamera *self) {
    self->frame += 1;
    if (RecordedCamera_SetFrame(self, self->path, self->frame) == 0) {
        self->frame -= 1;
        return 0;
    }
    return 1;
}

/* Tells how many frames the path has. */
s32 RecordedCamera_GetLength(RecordedCamera *self) {
    return self->paths[self->path].frames;
}

#pragma function_align 4
#pragma fp_contract off
#pragma dont_inline off
#pragma inline_depth(8)
static inline f32 heading(f32 z, f32 x) { return (f32)atan2(z, x); }

/* The value of a curve at a frame: straight from key to key. After the last whole step, the curve goes on as it came. */
static inline f32 readCurve(RecordedCamera *self, CameraPath *path, s32 curve, s32 frame) {
    f32 slope;
    s32 step;
    s32 key;
    s32 before;
    s32 next;
    const f32 *keys;
    u16 frames;

    frames = path->frames;
    keys = path->curves[curve];
    if (frame == 0) {
        return keys[0];
    }
    if (self->step == 1) {
        return keys[frame];
    }
    step = self->step;
    key = frame / step;
    next = key + 1;
    slope = (keys[next] - keys[key]) / step;
    if (frames % step != 0 && frames - frame < step) {
        before = key - 1;
        if (before < 0) {
            before = 0;
        }
        slope = (keys[before + 1] - keys[before]) / self->step;
    }
    return keys[key] + slope * (frame % self->step);
}

/* Puts the camera at a frame of a path, with its mirrors, its turn and its move. */
s32 RecordedCamera_SetFrame(RecordedCamera *self, s32 index, s32 frame) {
    CameraPath *path;
    f32 targetFar;
    f32 eyeFar;
    f32 eyeTurn;
    f32 targetTurn;

    if (index >= self->count) {
        return 0;
    }
    path = &self->paths[index];
    if (frame > path->frames) {
        return 0;
    }
    {
        f32 *out[7];
        s32 i;

        self->path = index;
        self->frame = frame;
        out[0] = &self->eye.x;
        out[1] = &self->eye.y;
        out[2] = &self->eye.z;
        out[3] = &self->target.x;
        out[4] = &self->target.y;
        out[5] = &self->target.z;
        out[6] = &self->fov;
        for (i = 0; i < 7; i++) {
            if (path->fixed[i] != 0) {
                *out[i] = *path->curves[i];
            } else {
                *out[i] = readCurve(self, path, i, frame);
            }
        }
    }
    self->fov *= self->zoomScale;
    if (self->fov < 0.0f) {
        self->fov = 0.042656f;
    }
    self->fov = 3.1415927f * (2.0f * self->fov / 180.0f);
    if (self->mirrorX != 0) {
        self->eye.x *= -1.0f;
        self->target.x *= -1.0f;
    }
    if (self->mirrorZ != 0) {
        self->eye.z *= -1.0f;
        self->target.z *= -1.0f;
    }
    eyeTurn = self->turn + heading(self->eye.z, self->eye.x);
    targetTurn = self->turn + heading(self->target.z, self->target.x);
    {
        CameraVec v;
        v.x = self->eye.x;
        v.y = self->eye.y;
        v.z = self->eye.z;
        v.w = self->eye.w;
        v.y = 0.0f;
        eyeFar = Vec_GetLength(&v.x);
        v.x = self->target.x;
        v.y = self->target.y;
        v.z = self->target.z;
        v.w = self->target.w;
        v.y = 0.0f;
        targetFar = Vec_GetLength(&v.x);
    }
    eyeTurn = Angle_Wrap(eyeTurn);
    targetTurn = Angle_Wrap(targetTurn);
    self->eye.x = eyeFar * (f32)cos(eyeTurn);
    self->eye.z = eyeFar * (f32)sin(eyeTurn);
    self->target.x = targetFar * (f32)cos(targetTurn);
    self->target.z = targetFar * (f32)sin(targetTurn);
    Vec_AddSelf(&self->eye, self->move);
    Vec_AddSelf(&self->target, self->move);
    return 1;
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma fp_contract on
#pragma function_align reset
