/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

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

extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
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
extern void Node3D_SetChanged(void *, s32);
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

#pragma function_align reset

extern void Fountains_UpdateRun(s32);
extern void Fountains_UpdateStop(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

typedef struct { u8 pad0[0x11]; u8 x11; u8 x12; u8 x13; u8 x14; u8 x15; } G_6FAD94;
#define G6F (*(G_6FAD94 **)&gMatch)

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
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void TextureScroll_Update(void *);
extern "C" u32 Random_GetBelow_8005F600(s32);
const f32 fadeSteps_6FBED0[15][2] = {
    { 1.5f, 0.0f },
    { 1.375f, 0.071429f },
    { 1.25f, 0.142857f },
    { 1.125f, 0.214286f },
    { 1.0f, 0.285714f },
    { 1.0f, 0.357143f },
    { 1.0f, 0.428571f },
    { 1.0f, 0.5f },
    { 1.0f, 0.571429f },
    { 1.0f, 0.642857f },
    { 1.0f, 0.714286f },
    { 1.0f, 0.785714f },
    { 1.0f, 0.857143f },
    { 1.0f, 0.928571f },
    { 1.0f, 1.0f }
};
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6FBED0;
struct Obj6FBED0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18();
    u8 pad[0x60 - 4];
    f32 x, y, z, w;
};
typedef struct { Obj6FBED0 *obj; s8 phase; } E6FBED0;
typedef struct { E6FBED0 *list; s32 count; u8 pad8[0x88]; s32 state; } S6FBED0;
static inline void setScale_6FBED0(Obj6FBED0 *o, f32 x, f32 y, f32 z, f32 w) {
    f32 v[4] __attribute__((aligned(16)));
    o->x = v[0] = x;
    o->y = v[1] = y;
    o->z = v[2] = z;
    o->w = v[3] = w;
    Node3D_SetChanged(o, 1);
    o->vf18();
}
/* Lets the fountains die down one frame. */
extern "C" void Fountains_UpdateStop(void *self_) {
    S6FBED0 *self = (S6FBED0 *)self_;
    if (self->state != 0 && self->state != 1) {
        TextureScroll_Update((u8 *)self + 0x10);
        TextureScroll_Update((u8 *)self + 0x50);
        s32 done = 1;
        Obj6FBED0 *o;
        s32 i;
        for (i = 0; i < self->count; i++) {
            o = self->list[i].obj;
            s8 p = self->list[i].phase;
            if (p >= 0 && p < 15) {
                setScale_6FBED0(o, fadeSteps_6FBED0[p][0], fadeSteps_6FBED0[p][1], 0.0f, 1.0f);
                done = 0;
            } else if (p >= 15) {
                done = 0;
            } else {
                o->vf10(0);
            }
            self->list[i].phase--;
        }
        if (done) {
            self->state = 1;
        } else {
            self->state = 3;
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* Makes the fountains rise, and then tremble, one frame. */
extern "C" void Fountains_UpdateRun(s32 self_) {
#define self ((S6FBED0 *)self_)

    if (self->state != 0) {
        TextureScroll_Update((u8 *)self + 0x10);
        TextureScroll_Update((u8 *)self + 0x50);
        if (self->state == 4) {
            for (s32 i = 0; i < self->count; i++) {
                u32 r = Random_GetBelow_8005F600(2);
                f32 y = 1.0f - r / 100.0f;
                setScale_6FBED0(self->list[i].obj, 1.0f, y, 0.0f, 1.0f);
            }
        } else {
            s32 done = 1;
            for (s32 i = 0; i < self->count; i++) {
                Obj6FBED0 *o = self->list[i].obj;
                s8 p = self->list[i].phase;
                if (p >= 0 && p < 15) {
                    setScale_6FBED0(o, fadeSteps_6FBED0[p][0], fadeSteps_6FBED0[p][1], 0.0f, 1.0f);
                    done = 0;
                } else if (p <= 0) {
                    done = 0;
                }
                self->list[i].phase++;
            }
            if (done) {
                self->state = 4;
            } else {
                self->state = 2;
            }
        }
    }
}
#undef self
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

