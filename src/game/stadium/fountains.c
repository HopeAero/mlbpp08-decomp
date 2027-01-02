/* Fountains. Code from 0x6FBB60 to 0x6FC2AC of ovl_main. */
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
#include "game/stadium/fountains.h"
#include "game/stadium/fountains_data.h"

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

extern void Node3D_SetChanged(void *, s32);

extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);

extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void Fountains_Build(void *, void *, void *, void *, void *);

#define G6F (*(G_6FAD94 **)&gMatch)

#pragma dont_inline on
/* Removes the fountains of a stadium. */
s32 Fountains_Destroy(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (((Fountains *)arg0)->unk0 != 0) {
            if (((Fountains *)arg0)->unk0 != 0) {
                Memory_DeleteArray(((Fountains *)arg0)->unk0);
                *(s32 *)&((Fountains *)arg0)->unk0 = 0;
            }
        }
        __destroy_arr(((Fountains *)arg0)->obj10, TextureScroll_Destroy, 0x40, 2);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma use_lmw_stmw on
/* Creates the fountains of a stadium from its pieces of type 18. */
void *Fountains_Open(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 *p = (s32 *)Memory_New(0xA0);
    if (p != 0) {
        p[0] = 0;
        p[1] = 0;
        __construct_array(p + 4, TextureScroll_Init, TextureScroll_Destroy, 0x40, 2);
        p[0x24] = 0;
    }
    if (p != 0) {
        Fountains_Build(p, arg0, arg1, arg2, arg3);
    }
    return p;
}
#pragma cplusplus on
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
#pragma use_lmw_stmw reset

#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
static inline void F08_6FBC80(O6FBC80 *o) { o->f08(); }

static inline void F18_6FBC80(O6FBC80 *o) { o->f18(); }
#pragma cplusplus reset
typedef struct O6FBC80 O6FBC80;
typedef struct V6FBC80 { f32 x, y, z, w; } V6FBC80;
typedef struct Ent6FBC80 { O6FBC80 *obj; s8 t; u8 pad[3]; } Ent6FBC80;
typedef struct Src6FBC80 { u8 pad[0x52]; u8 kind; u8 pad2; } Src6FBC80;
typedef struct Self6FBC80 { Ent6FBC80 *list; s32 count; u8 pad8[8]; u8 work[2][0x40]; s32 done; } Self6FBC80;
extern f32 lbl_1_data_1658E8[];

/* Finds the fountain pieces, flattens them and gives them the picture of the water that runs. */
void Fountains_Build(void * self_, void * n_, void * src_, void * objs_, void * unused4) {
    Self6FBC80 * self = (Self6FBC80 *)self_;
    s32 n = (s32)n_;
    Src6FBC80 * src = (Src6FBC80 *)src_;
    O6FBC80 ** objs = (O6FBC80 **)objs_;
    s32 i;
    s32 k;
    s32 j;
    O6FBC80 *first;
    O6FBC80 *m;

    for (i = 0; i < n; i++) {
        if (src[i].kind == 0x18) {
            ((Fountains *)self)->unk4++;
        }
    }
    if (((Fountains *)self)->unk4 == 0) {
        return;
    }
    *(Ent6FBC80 **)&((Fountains *)self)->unk0 = Memory_NewArray(((Fountains *)self)->unk4 * 8);
    k = 0;
    for (i = 0; i < n; i++) {
        if (src[i].kind == 0x18) {
            V6FBC80 v __attribute__((aligned(16)));
            ((Ent6FBC80 *)((Fountains *)self)->unk0)[k].obj = objs[i];
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            v.w = 1.0f;
            {
                V6FBC80 *c = (V6FBC80 *)((u8 *)((Ent6FBC80 *)((Fountains *)self)->unk0)[k].obj + 0x60);
                c->x = v.x;
                c->y = v.y;
                c->z = v.z;
                c->w = v.w;
            }
            Node3D_SetChanged(((Ent6FBC80 *)((Fountains *)self)->unk0)[k].obj, 1);
            F18_6FBC80(((Ent6FBC80 *)((Fountains *)self)->unk0)[k].obj);
            ((Ent6FBC80 *)((Fountains *)self)->unk0)[k].t = -Random_GetBelow_8005F600(10);
            k++;
        }
    }
    first = ((Ent6FBC80 *)((Fountains *)self)->unk0)[0].obj;
    m = (O6FBC80 *)((void *(*)(void))TextureSet_Create)();
    for (i = 0; i < 2; i++) {
        ((void (*)(void *, void *))TextureScroll_SetTexture)(self->work[i], (*(void ***)(*(u8 **)(((u8 *(*)(void *))ModelNode_GetModel)(first) + 0xC) + 8))[i * 2]);
        ((void (*)(void *, void *))TextureSet_AddHook)(m, self->work[i]);
        ((s32 (*)(s32, f32, f32))TextureScroll_SetSpeed)((s32)(self->work[i]), 0.0f, (*(f32 *)lbl_1_data_1658E8));
    }
    for (j = 0; j < ((Fountains *)self)->unk4; j++) {
        ((void (*)(void *, void *))ModelNode_SetTextureSet)(((Ent6FBC80 *)((Fountains *)self)->unk0)[j].obj, m);
    }
    if (m != 0) {
        F08_6FBC80(m);
    }
    ((Fountains *)self)->unk90 = 1;
}

#pragma dont_inline reset
#pragma dont_inline on
f32 lbl_1_data_1658E8[2] = { 5.33333f, 0.0f };

extern void Node3D_SetChanged(void *, s32);

extern u8 *gMatch;
extern u32 Random_GetBelow_8005F600(s32);
extern void Node3D_SetChanged(void *, s32);

#define G6F (*(G_6FAD94 **)&gMatch)
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" u32 Random_GetBelow_8005F600(s32);

#pragma dont_inline reset
#pragma dont_inline off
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
    if (((Fountains *)self)->unk90 != 0 && ((Fountains *)self)->unk90 != 1) {
        TextureScroll_Update(((Fountains *)self)->obj10);
        TextureScroll_Update(((Fountains *)self)->obj50);
        s32 done = 1;
        Obj6FBED0 *o;
        s32 i;
        for (i = 0; i < ((Fountains *)self)->unk4; i++) {
            o = ((E6FBED0 *)((Fountains *)self)->unk0)[i].obj;
            s8 p = ((E6FBED0 *)((Fountains *)self)->unk0)[i].phase;
            if (p >= 0 && p < 15) {
                setScale_6FBED0(o, fadeSteps_6FBED0[p][0], fadeSteps_6FBED0[p][1], 0.0f, 1.0f);
                done = 0;
            } else if (p >= 15) {
                done = 0;
            } else {
                o->vf10(0);
            }
            ((E6FBED0 *)((Fountains *)self)->unk0)[i].phase--;
        }
        if (done) {
            ((Fountains *)self)->unk90 = 1;
        } else {
            ((Fountains *)self)->unk90 = 3;
        }
    }
}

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
#pragma cplusplus reset
#pragma dont_inline reset
#pragma inline_depth(smart)
