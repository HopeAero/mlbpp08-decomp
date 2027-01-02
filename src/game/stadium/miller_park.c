/* MillerPark, Metrodome and FlagPicture. Code from 0x7026D4 to 0x703868 of ovl_main. */
#include "common.h"
#include "game/types.h"
#include "game/stadium/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "game/match/field/ball.h"
#include "game/match/play_camera.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/texture_source.h"
#include "engine/system/model_textures.h"
#include "engine/system/tex_set.h"
#include "game/replay/replay_mix.h"
#include "game/stadium/chase_field.h"
#include "game/stadium/comerica_park.h"
#include "game/stadium/lamp_glare.h"
#include "game/stadium/stadium.h"
#include "game/save/save_jobs.h"
#include "game/stadium/stadium_view.h"
#include "engine/gfx/gfx.h"
#include "engine/memory.h"
#include "engine/system/task.h"
#include "engine/scene/types.h"

/* Miller Park: 0x870 bytes. */
typedef struct MillerPark {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 *unk40;
    /* 0044 */ u8 pad44[0x16C];
    /* 01B0 */ f32 unk1B0;
    /* 01B4 */ f32 unk1B4;
    /* 01B8 */ f32 unk1B8;
    /* 01BC */ f32 unk1BC;
    /* 01C0 */ u8 pad1C0[0x404];
    /* 5C4 */ s32 unk5C4;
    u8 pad5C8[0x8];
    /* 5D0 */ u8 unk5D0;
    u8 pad5D1[0xE3];
    /* 6B4 */ u8 *unk6B4;
    /* 06B8 */ u8 *unk6B8;
    u8 pad6BC[0xF9];
    /* 7B5 */ u8 unk7B5;
    u8 pad7B6[0x82];
    /* 0838 */ s32 *unk838;
    /* 083C */ s32 unk83C;
    /* 0840 */ void *unk840;
    /* 0844 */ u32 unk844;
    /* 0848 */ u32 unk848;
    /* 084C */ u32 unk84C;
    /* 0850 */ u32 unk850;
    /* 0854 */ u32 unk854;
    /* 0858 */ u8 obj858[0x14];
    /* 086C */ u8 obj86C[0x4];
} MillerPark;

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = ((Node3D *)part)->position.y + step;
    ((Node3D *)part)->position.y = step;
    if (step >= limit) {
        ((Node3D *)part)->position.y = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset
extern void Angle_WrapVec3(void *);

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
extern void Stadium_SetAtBatView(void *);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

extern void Stadium_SetFieldView(void *);

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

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

extern void *ModelNode_Init(void *);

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

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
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

    static void *operator new(unsigned long size) { return (void *)Memory_New((s32)size); }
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

extern void *lbl_1_data_165FD8[];

/* Creates the holder of the picture that a waving flag wears. */
void *FlagPicture_Create(void) {
    s32 p = (s32)Memory_New(0x20);
    if (p != 0) {
        ModelTextures_Init((void *)p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_1_data_165FD8);
        M2C_FIELD(p, s32 *, 0x1C) = 0;
    }
    if (p != 0) {
        M2C_FIELD(p, u8 *, 4) = 1;
        M2C_FIELD(p, s32 *, 8) += 1;
    }
    return (void *)p;
}

void fn_1_702744(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

typedef struct FlagPicture {
    /* 0000 */ u8 pad0[0x1C];
    /* 001C */ void *unk1C;
} FlagPicture;
extern void ModelTextures_Apply(void *);
extern void TextureSource_AddImages(void *, intptr_t, intptr_t);
/* Gives the picture of the flag to the drawing. */
void FlagPicture_Load(void *arg0) {
    void *p;
    ModelTextures_Apply(arg0);
    TexSet_Reset(Gfx_GetTextures(Engine_GetGraphics()));
    p = ((FlagPicture *)arg0)->unk1C;
    TextureSource_AddImages(arg0, M2C_FIELD(p, s32 *, 8), M2C_FIELD(p, s32 *, 0xC));
}

/* Removes the holder of the picture of a flag. */
s32 FlagPicture_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        ModelTextures_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_7027F0(void) {
}

extern void *lbl_1_data_166010[];
const f32 slotAngles[5] = { 0.2617994f, 0.5235988f, 0.678235f, 2.8797934f, 2.617994f };
/* Sets up Miller Park (Milwaukee) with its roof unknown. */
void *MillerPark_Create(void *arg0, s32 arg1) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    s32 i;
    Stadium_Create(self, arg1);
    *(u8 **)self = ((u8 *)lbl_1_data_166010);
    ((MillerPark *)self)->unk40 = ((u8 *)lbl_1_data_166010) + 0x1C;
    *(void **)((u8 *)&((MillerPark *)self)->unk83C) = 0;
    ((MillerPark *)self)->unk840 = 0;
    self[0x86C] = 0;
    for (i = 0; i < 5; i++) {
        ((s32 *)((u8 *)&((MillerPark *)self)->unk844))[i] = -1;
        ((void **)(((MillerPark *)self)->obj858))[i] = 0;
    }
    self[0x797] = 0;
    v[0] = ((MillerPark *)self)->unk1B0 = 0.0f;
    v[1] = ((MillerPark *)self)->unk1B4 = -110.0f;
    v[2] = ((MillerPark *)self)->unk1B8 = 29.0f;
    v[3] = ((MillerPark *)self)->unk1BC = 1.0f;
    return self;
}

extern void *MillerPark_Create(void *, s32);
/* Creates Miller Park (Milwaukee) when that stadium is chosen. */
s32 MillerPark_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x870);
    if (result != 0) {
        result = (s32)MillerPark_Create((void *)result, arg1);
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

/* Prepares Miller Park (Milwaukee) once its files are loaded and finds the five panels of its roof. */
void MillerPark_Build(MillerPark *self) {
    s32 off;
    s32 i;
    Stadium_Build(self);
    if (self->unk5C4 != 7) {
        for (i = 0, off = 0; i < *self->unk838; off += 0x54, i++) {
            s32 t = (self->unk6B4 + off)[0x53];
            if (t > 0 && (u32)(t - 1) <= 4) {
                *(s32 *)((u8 *)self + t * 4 + 0x840) = i;
            }
        }
        self->obj86C[0] = 1;
    }
}

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
class VObj {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf10(s32 a);
};
#endif
/* Moves Miller Park (Milwaukee) one frame, and its roof while it is closing. */
extern "C" void MillerPark_Update(VObjAC *self) {
    Stadium_Update(self);
    if (((s32 *)self)[0x83c / 4] == 4) {
        self->vAC(1);
    }
}
struct D702A2C { u8 pad[0x16]; u8 f16; };
struct V702A2C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void vA4(s32, s32, D702A2C *); virtual void vA8(); virtual void vAC(s32); virtual void vB0(s32); };
/* Gives Miller Park (Milwaukee) its light and its sky, and closes the roof when it rains. */
extern "C" void MillerPark_SetTimeOfDay(void *self_, s32 a, s32 b, D702A2C *d) {
    V702A2C *self = (V702A2C *)self_;
    if (((MillerPark *)self_)->unk5D0 == 0) {
        s32 state = ((MillerPark *)self_)->unk83C;
        s32 flag = 0;
        if (state == 0) {
            if (a == 0 || (a == 2 && d->f16 == 0)) {
                self->vB0(0);
            } else {
                self->vAC(0);
                flag = 1;
                Ball_SetGravityScale(1.05f);
            }
        } else if (state == 2) {
            if (a == 1 && d->f16) {
                flag = 1;
                self->vAC(1);
            }
        } else if (state >= 3 && state <= 4) {
            flag = 1;
            Ball_SetGravityScale(1.05f);
        }
        if (flag) {
            self->vA4(a, b, d);
            self->vA8();
        } else {
            Stadium_SetTimeOfDay(self_, a, b, d);
        }
    }
}

/* Shows only what the camera sees of Miller Park (Milwaukee); the roof has its own rule. */
extern "C" void MillerPark_HideUnseenParts(void *arg0) {
    s32 *p;
    s32 i;
    Stadium_HideUnseenParts(arg0);
    p = (s32 *)arg0;
    for (i = 0; i < 5; i++) {
        VObj *obj = (VObj *)((void **)((s32 *)arg0)[0x5F0 / 4])[p[0x844 / 4]];
        u8 *tbl = (u8 *)((s32 *)arg0)[0x6B8 / 4];
        obj->vf10(tbl[p[0x844 / 4]]);
        p++;
    }
}
#pragma cplusplus reset

/* Prepares Miller Park (Milwaukee) for the at-bat camera, with its roof. */
void MillerPark_SetAtBatView(u8 *arg0) {
    Stadium_SetAtBatView(arg0);
    if (((MillerPark *)arg0)->obj86C[0] != 0) {
        (((MillerPark *)arg0)->unk6B8)[((s32)((MillerPark *)arg0)->unk844)] = 1;
        (((MillerPark *)arg0)->unk6B8)[((s32)((MillerPark *)arg0)->unk848)] = 1;
        (((MillerPark *)arg0)->unk6B8)[((s32)((MillerPark *)arg0)->unk84C)] = 1;
        (((MillerPark *)arg0)->unk6B8)[((s32)((MillerPark *)arg0)->unk850)] = 1;
        (((MillerPark *)arg0)->unk6B8)[((s32)((MillerPark *)arg0)->unk854)] = 1;
    }
}

/* Prepares Miller Park (Milwaukee) for the cameras of the play, taking the roof away when it would cover the view. */
void MillerPark_SetFieldView(u8 *arg0) {
    Stadium_SetFieldView(arg0);
    if (((MillerPark *)arg0)->obj86C[0] != 0) {
        if (((MillerPark *)arg0)->unk7B5 != 0) {
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk844] = 0;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk848] = 0;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk84C] = 0;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk850] = 0;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk854] = 0;
        } else {
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk844] = 1;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk848] = 1;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk84C] = 1;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk850] = 1;
            (((MillerPark *)arg0)->unk6B8)[((MillerPark *)arg0)->unk854] = 1;
        }
    }
}

void fn_1_702D4C(void) {
}
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class VSpr702D50 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct Spr702D50 : public VSpr702D50 { u8 pad4[0x3C]; f32 x; u8 pad44[0xC]; u8 rotation[4]; f32 rotationY; };
struct Self702D50 { u8 pad0[0x5F0]; Spr702D50 **list; u8 pad5F4[0x83C - 0x5F4]; s32 state; s32 roofFrame; s32 idx[5]; s32 flag[5]; };
extern "C" {
extern void Node3D_SetChanged(void *, s32);
extern void Angle_WrapVec3(void *);
}
/* Opens the roof of Miller Park (Milwaukee), at once or little by little. */
extern "C" void MillerPark_OpenRoof(Self702D50 *self, s32 mode) {
    Spr702D50 *s; Spr702D50 *t; s32 i; s32 j;
    if (self->state == 2) return;
    if (mode == 0) {
        for (i = 0; i < 5; i++) {
            s = self->list[self->idx[i]];
            s->x = 0.0f;
            if (i < 3) s->rotationY = 0.0f;
            else s->rotationY = 3.1415927f;
            self->flag[i] = 0;
            Node3D_SetChanged(s, 1);
            s->vf18();
        }
        self->state = 2;
    } else if (self->state == 1) {
        s32 done = 1;
        for (j = 0; j < 5; j++) {
            t = self->list[self->idx[j]];
            if (self->flag[j] == 1) {
                if (j < 3) {
                    t->rotationY -= 0.00022607834f;
                    if (t->rotationY <= 0.0f) {
                        t->rotationY = 0.0f;
                        self->flag[j] = 0;
                    }
                } else {
                    t->rotationY += 0.00022607834f;
                    if (t->rotationY >= 3.1415927f) {
                        t->rotationY = 3.1415927f;
                        self->flag[j] = 0;
                    }
                }
                Angle_WrapVec3(t->rotation);
                Node3D_SetChanged(t, 1);
                t->vf18();
                done = 0;
            } else if (self->flag[j] == 2) {
                if (t->x < 0.0f) {
                    t->x -= -1.0f;
                    if (t->x > 0.0f) {
                        t->x = 0.0f;
                        self->state = 5;
                    }
                }
                Node3D_SetChanged(t, 1);
                t->vf18();
                done = 0;
            }
        }
        if (done != 0) self->state = 2;
    } else if (self->state == 3) {
        self->state = 1;
        self->flag[2] = 2;
        self->flag[3] = 1;
        self->flag[4] = 1;
    } else if (self->state == 5) {
        self->flag[0] = 1;
        self->flag[1] = 1;
        self->flag[2] = 1;
        self->flag[3] = 1;
        self->flag[4] = 1;
        self->state = 1;
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
class VSpr702FE4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct Spr702FE4 : public VSpr702FE4 { u8 pad4[0x3C]; f32 x; u8 pad44[0xC]; u8 rotation[4]; f32 rotationY; };
struct Self702FE4 { u8 pad0[0x5F0]; Spr702FE4 **list; u8 pad5F4[0x794 - 0x5F4]; u8 covered; u8 pad795[0x83C - 0x795]; s32 state; s32 roofFrame; s32 idx[5]; s32 flag[5]; };
extern "C" {
}
/* Closes the roof of Miller Park (Milwaukee), at once or little by little. */
extern "C" void MillerPark_CloseRoof(Self702FE4 *self, s32 mode) {
    Spr702FE4 *s; s32 i; Spr702FE4 *t; s32 j; s32 k;
    if (self->state == 3) return;
    if (mode == 0) {
        for (i = 0; i < 5; i++) {
            s = self->list[self->idx[i]];
            s->rotationY = slotAngles[i];
            if (i == 2) s->x += -214.2963f;
            self->flag[i] = 3;
            Node3D_SetChanged(s, 1);
            s->vf18();
        }
        self->state = 3;
        self->covered = 1;
    } else if (self->state == 4) {
        for (j = 0; j < 5; j++) {
            t = self->list[self->idx[j]];
            if (self->flag[j] == 1) {
                if (j < 3) {
                    t->rotationY += 0.00022607834f;
                    Angle_WrapVec3(t->rotation);
                    if (t->rotationY >= slotAngles[j]) {
                        t->rotationY = slotAngles[j];
                        self->flag[j] = 3;
                        if (j == 2) self->flag[j] = 2;
                    }
                } else {
                    t->rotationY -= 0.00022607834f;
                    Angle_WrapVec3(t->rotation);
                    if (t->rotationY <= slotAngles[j]) {
                        t->rotationY = slotAngles[j];
                        self->flag[j] = 3;
                    }
                }
                Node3D_SetChanged(t, 1);
                t->vf18();
            } else if (self->flag[j] == 2) {
                if (t->x > -214.2963f) {
                    t->x += -1.0f;
                    if (t->x < -214.2963f) {
                        t->x = -214.2963f;
                        self->flag[j] = 3;
                        self->state = 3;
                        self->covered = 1;
                    }
                }
                Node3D_SetChanged(t, 1);
                t->vf18();
            }
        }
        self->roofFrame++;
    } else if (self->state == 2) {
        k = 0;
        while (k < 5) self->flag[k++] = 1;
        self->state = 4;
        self->roofFrame = 0;
    }
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus on
class VSpr703284 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); };
struct Spr703284 : public VSpr703284 { u8 pad4[0x3C]; f32 x; u8 pad44[0xC]; u8 rotation[4]; f32 rotationY; };
class VSelf703284 { public:
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
 virtual void vfAC(s32); virtual void vfB0(s32);
};
struct Self703284 : public VSelf703284 { u8 pad4[0x5F0 - 4]; Spr703284 **list; u8 pad5F4[0x69C - 0x5F4]; void *lampGlare; u8 pad6A0[0x7D8 - 0x6A0]; u8 showFloodlights; u8 showHaloes; u8 showShadows; u8 showGlow; u8 pad7DC[0x83C - 0x7DC]; s32 state; s32 roofFrame; s32 idx[5]; s32 flag[5]; };
extern "C" {
}
/* Puts the roof of Miller Park (Milwaukee) as it was at a given moment, for the replays. */
extern "C" void MillerPark_SetRoofFrame(Self703284 *self, s32 mode) {
    s32 k;
    Spr703284 *t;
    Spr703284 *s;
    s32 n;
    s32 j;
    s32 i;
    if (mode == -1) {
        self->vfB0(0);
        return;
    }
    if (mode == -2 || (f32)mode >= 3000.0f) {
        self->vfAC(0);
    } else {
        self->roofFrame = mode;
        self->state = 3;
        self->vfB0(0);
        self->state = 4;
        k = 0; while (k < 5) self->flag[k++] = 1;
        for (n = 0; n < mode; n++) {
            for (j = 0; j < 5; j++) {
                t = self->list[self->idx[j]];
                if (self->flag[j] == 1) {
                    if (j < 3) {
                        t->rotationY += 0.00022607834f;
                        Angle_WrapVec3(t->rotation);
                        if (t->rotationY >= slotAngles[j]) {
                            t->rotationY = slotAngles[j];
                            self->flag[j] = 3;
                            if (j == 2) self->flag[j] = 2;
                        }
                    } else {
                        t->rotationY -= 0.00022607834f;
                        Angle_WrapVec3(t->rotation);
                        if (t->rotationY <= slotAngles[j]) {
                            t->rotationY = slotAngles[j];
                            self->flag[j] = 3;
                        }
                    }
                } else if (self->flag[j] == 2) {
                    if (t->x > -214.2963f) {
                        t->x += -1.0f;
                        if (t->x < -214.2963f) {
                            t->x = -214.2963f;
                            self->flag[j] = 3;
                            self->state = 3;
                        }
                    }
                }
            }
        }
        for (i = 0; i < 5; i++) { s = self->list[self->idx[i]]; Node3D_SetChanged(s, 1); s->vf18(); }
    }
    self->showShadows = 0;
    self->showFloodlights = 1;
    self->showHaloes = 1;
    self->showGlow = 1;
    LampGlare_Show(self->lampGlare, 1);
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

/* Tells how far the roof of Miller Park (Milwaukee) has closed. */
s32 MillerPark_GetRoofFrame(void *arg0) {
    s32 state = ((MillerPark *)arg0)->unk83C;
    if (state == 2) {
        return -1;
    }
    if (state == 3) {
        return -2;
    }
    return (s32)((MillerPark *)arg0)->unk840;
}

/* Removes Miller Park (Milwaukee) from memory. */
s32 MillerPark_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void *lbl_1_data_1660C8[];
#pragma dont_inline on
s32 fn_1_7035A8(s32 arg0, int arg1) {
    return MillerPark_Destroy(arg0 - 0x40, arg1);
}
#pragma dont_inline reset
/* Creates the Metrodome (Minnesota) when that stadium is chosen. */
s32 Metrodome_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_1660C8);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_1660C8) + 0x1C;
        M2C_FIELD((void *)result, u8 *, 0x796) = 0;
        M2C_FIELD((void *)result, u8 *, 0x797) = 0;
        M2C_FIELD((void *)result, u8 *, 0x794) = 1;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

typedef struct Metrodome {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0x590];
    /* 05D0 */ u8 obj5D0[0xCC];
    /* 069C */ void *unk69C;
    /* 06A0 */ u8 pad6A0[0x138];
    /* 07D8 */ u8 obj7D8[0x1];
    /* 07D9 */ u8 obj7D9[0x1];
    /* 07DA */ u8 obj7DA[0x1];
    /* 07DB */ u8 obj7DB[0x4];
} Metrodome;
/* Gives the Metrodome (Minnesota) its fixed indoor light, whatever the weather or the hour. */
void Metrodome_SetTimeOfDay(void *arg0) {
    if (((Metrodome *)arg0)->obj5D0[0] == 0) {
        StadiumView_SetLight(((Metrodome *)arg0)->obj40, 0x11);
        ((Metrodome *)arg0)->obj7DA[0] = 1;
        ((Metrodome *)arg0)->obj7DB[0] = 1;
        ((Metrodome *)arg0)->obj7D8[0] = 1;
        ((Metrodome *)arg0)->obj7D9[0] = 1;
        LampGlare_Show(((Metrodome *)arg0)->unk69C, 1);
        Stadium_ShowLampPieces(arg0);
    }
}

/* Gives the Metrodome (Minnesota) its indoor light in a replay; its roof never moves. */
void Metrodome_SetRoofFrame(void *arg0) {
    StadiumView_SetLight(((Metrodome *)arg0)->obj40, 0);
    ((Metrodome *)arg0)->obj7DA[0] = 1;
    ((Metrodome *)arg0)->obj7DB[0] = 1;
    ((Metrodome *)arg0)->obj7D8[0] = 1;
    ((Metrodome *)arg0)->obj7D9[0] = 1;
    LampGlare_Show(((Metrodome *)arg0)->unk69C, 1);
}

/* Removes the Metrodome (Minnesota) from memory. */
s32 Metrodome_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
void *fn_1_70376C(void *arg0, s32 arg1) {
    return (void *)Metrodome_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
extern void *lbl_1_data_166178[];
/* Creates the invented stadium of file ml01 when that stadium is chosen. */
s32 Ml01Stadium_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = (s32)Memory_New(0x840);
    if (result != 0) {
        Stadium_Create((void *)result, arg1);
        M2C_FIELD((void *)result, u32 *, 0) = (u32)((u8 *)lbl_1_data_166178);
        M2C_FIELD((void *)result, u32 *, 0x40) = (u32)((u8 *)lbl_1_data_166178) + 0x1C;
    }
    if (result != 0) (s32)Task_Start((void *)result, (void *)arg0, arg2);
    return result;
}

/* Removes the invented stadium of file ml01 from memory. */
s32 Ml01Stadium_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Stadium_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *fn_1_703860(void *arg0, s32 arg1) {
    return (void *)Ml01Stadium_Destroy((s32)((u8 *)arg0 - 0x40), arg1);
}
#pragma dont_inline reset

void *lbl_1_data_165FD8[14] = {
    0, 0, (void *)RefObject_Release_701F8, (void *)ModelTextures_QueryType, (void *)FlagPicture_Destroy, (void *)FlagPicture_Load,
    (void *)ModelTextures_AfterDraw, (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter,
    (void *)fn_8005F444, (void *)fn_8005F454, (void *)fn_1_7027F0
};
void *lbl_1_data_166010[46] = {
    0, 0, (void *)MillerPark_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_7035A8, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)MillerPark_Build, (void *)Stadium_RequestFiles, (void *)MillerPark_SetAtBatView,
    (void *)MillerPark_SetFieldView, (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange,
    (void *)Stadium_UpdateScoreboard, (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind,
    (void *)MillerPark_HideUnseenParts, (void *)MillerPark_Update, (void *)MillerPark_SetTimeOfDay,
    (void *)Stadium_SetShadowsByTime, (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime,
    (void *)MillerPark_SetRoofFrame, (void *)MillerPark_GetRoofFrame, (void *)Stadium_SetPieceDrawMode,
    (void *)Stadium_CreateVideoBoard, (void *)Stadium_CreateCrowd, (void *)fn_1_702D4C, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)MillerPark_CloseRoof, (void *)MillerPark_OpenRoof, 0
};
void *lbl_1_data_1660C8[44] = {
    0, 0, (void *)Metrodome_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_70376C, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Metrodome_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)Metrodome_SetRoofFrame,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
void *lbl_1_data_166178[44] = {
    0, 0, (void *)Ml01Stadium_Destroy, (void *)UpdateTask_TryCast, (void *)Stadium_RunStep, (void *)Stadium_WaitFiles,
    (void *)Stadium_Release, 0, 0, (void *)fn_1_703860, (void *)PlayCamera_StartInjuryView,
    (void *)PlayCamera_StartBaserunningView, (void *)PlayCamera_StartHomeRunMode, (void *)PlayCamera_StartHighView,
    (void *)PlayCamera_StartTurningView, (void *)PlayCamera_StartTelevisionView,
    (void *)PlayCamera_StartHomeRunTrot, (void *)PlayCamera_LimitBehindHome, (void *)PlayCamera_UpdateHomeRunTrot,
    (void *)Stadium_Build, (void *)Stadium_RequestFiles, (void *)Stadium_SetAtBatView, (void *)Stadium_SetFieldView,
    (void *)Stadium_StartSideChange, (void *)Stadium_EndSideChange, (void *)Stadium_UpdateScoreboard,
    (void *)fn_1_6E5ACC, (void *)fn_1_6E5AC4, (void *)Stadium_ChangeWind, (void *)Stadium_HideUnseenParts,
    (void *)Stadium_Update, (void *)Stadium_SetTimeOfDay, (void *)Stadium_SetShadowsByTime,
    (void *)Stadium_SetLampGlowByTime, (void *)Stadium_SetFloodlightsByTime, (void *)fn_1_6E5CEC,
    (void *)fn_1_537C5C, (void *)Stadium_SetPieceDrawMode, (void *)Stadium_CreateVideoBoard,
    (void *)Stadium_CreateCrowd, (void *)fn_1_6E82F4, (void *)Stadium_TintBySky,
    (void *)Stadium_SetClosedRoofLights, (void *)fn_1_6E5CE8
};
