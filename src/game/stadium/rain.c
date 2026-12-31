/* Functions from 0x006F5510 to 0x007149EC of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj08 {
    virtual void vf08(s32);
};
#pragma cplusplus reset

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

extern u32 Random_GetBelow_8005F600(s32);
extern void Screen_DetachNode(void *);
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
extern void Memory_Delete(void *);
extern void ModelNode_Destroy(void *, s32);
void PieceMesh_Destroy(void *, s32);
void Task_Destroy(void *, s32);
#pragma cplusplus on
struct V700D2C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 vf14();
    virtual s32 vf18(); virtual s32 vf1C();
};
#pragma cplusplus reset
extern s32 Fountains_Destroy(s32, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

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
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif

#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma optimize_for_size on

#pragma optimize_for_size reset

/* Removes the rain. */
void *Rain_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy((u8 *)arg0 + 0x60, -1);
        PieceMesh_Destroy((u8 *)arg0 + 0x3C, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void *lbl_1_data_166CC0[];
extern void Task_Init(void *);
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
struct Vec706480 {
    f32 x, y, z, w;
    Vec706480() {}
    Vec706480(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    Vec706480(const Vec706480 &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
typedef Vec706480 AVec706480 __attribute__((aligned(16)));
struct VT706480 { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
extern "C" VT706480 *Node_Init(void *);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Node3D_SetPosition(void *, const AVec706480 &);
extern "C" void RenderState_SetDepthWrite(void *, s32);
extern "C" void RenderState_SetDepthCompare(void *, s32);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void RenderState_SetBlendMode(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Node_SetDrawPass(void *, s32);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" void Vec_ScaleSelf(void *, f32);
extern "C" void Vec_Add(void *, const void *, const void *);
extern "C" u32 Random_GetBelow_8005F600(s32);
extern "C" void PieceMesh_SetPieceCount(void *, s32);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" VT706480 *NullTextures_Get(void);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" VT706480 *PieceMesh_GetPiece(void *, s32);
extern "C" void MeshPiece_SetTexture(void *, s32);
extern "C" void MeshPiece_AllocVertices(void *, s32, s32);
extern "C" VT706480 *RenderState_Create(void);
extern "C" void MeshVertex_Init(void *);
extern "C" void MeshPiece_Reset(void *);
extern "C" void MeshPiece_Build(void *);
extern "C" void MeshPiece_AddVertex(void *, f32 *);
/* one falling piece: which of the 13 shapes, and where it goes */
struct Leaf706480 {
    s32 kind;
    s32 unk4;
    f32 limit;
    f32 x;
    f32 y;
};
struct Step706480 { f32 x, y; u8 pad8[8]; };
struct Fall706480 {
    u8 pad0[0x38];
    VT706480 *group;   /* 0x38: node shown only while it rains */
    u8 geometry[0x24]; /* 0x3C: the drops are written into it each frame */
    u8 model[0x110];   /* 0x60 */
    s32 layer;         /* 0x170: where the group is attached (second argument of Rain_Open) */
    Leaf706480 leaf[30];
    u8 strength;       /* 0x3CC: 0 = no rain; 1 and 2 smaller drops */
    u8 unk3CD;
    s32 range;
    s32 left;
    u8 pad3D8[8];
    Step706480 step[13];
    AVec706480 corner[4][13];
    f32 vertex[3];     /* 0x7F0 */
    u8 pad7FC[0x20];
    f32 unk81C;

    void restart(Leaf706480 *p) {
        p->unk4 = 0;
        p->x = left + Random_GetBelow_8005F600(range);
        p->y = 20 + Random_GetBelow_8005F600(20);
        p->limit = 270 + Random_GetBelow_8005F600(180);
    }
    void setAt(const AVec706480 &v) { vertex[0] = v.x; vertex[1] = v.y; vertex[2] = v.z; }
};
extern "C" void Rain_SetSlant(Fall706480 *self, s32 team, s32 grade);

/* Creates the rain, still without falling. */
extern "C" s32 Rain_Open(s32 arg0, s32 arg1, s32 arg2) {
    s32 result = Memory_New(0x830);
    if (result != 0) {
        f32 *q;
        Task_Init((void *)result);
        *(u32 *)result = (u32)((u8 *)lbl_1_data_166CC0);
        PieceMesh_Init((void *)(result + 0x3C));
        ModelNode_Init((void *)(result + 0x60));
        *(s32 *)(result + 0x170) = arg1;
        *(u8 *)(result + 0x3CC) = 0;
        *(u8 *)(result + 0x3CD) = 1;
        q = (f32 *)(result + 0x4B0);
        do {
            q[0] = q[1] = q[2] = 0.0f;
            q[3] = 1.0f;
            q += 4;
        } while ((u32)q < (u32)(result + 0x7F0));
        *(u32 *)(result + 0x38) = 0;
    }
    if (result != 0) {
        result = Task_Start(result, arg0, arg2);
    }
    return result;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Starts, moves or closes the rain, as it is told. */
extern "C" s32 Rain_RunStep(V700D2C *arg0, s32 *arg1) {
    switch (arg1[1]) {
    case 1:
        if (arg0->vf14() == 0) return 2;
        break;
    case 2:
        if (arg0->vf18() == 0) return 2;
        break;
    case 3:
        arg0->vf1C();
        break;
    default:
        return 0;
    }
    return 1;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Makes the thirty drops and the thirteen slants they can fall with. */
extern "C" s32 Rain_Build(Fall706480 *self) {
    void *p = (void *)Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    self->group = (VT706480 *)p;
    Screen_AttachNode(self->group, (void *)self->layer);
    self->group->v10(0);
    Rain_SetSlant(self, 0, 0);
    PieceMesh_SetPieceCount(self->geometry, 1);
    Screen_AttachNode(self->model, self->group);
    Node3D_SetPosition(self->model, AVec706480(-360.0f, 240.0f, 0.0f, 1.0f));
    ModelNode_SetShader(self->model, self->geometry);
    VT706480 *a = NullTextures_Get();
    ModelNode_SetTextureSet(self->model, a);
    if (a != 0) {
        a->v08();
    }
    void *draw = PieceMesh_GetPiece(self->geometry, 0);
    MeshPiece_SetTexture(draw, -1);
    MeshPiece_AllocVertices(draw, 0, 0x78);
    (*(VT706480 *)self->model).v10(1);
    VT706480 *b = RenderState_Create();
    RenderState_SetDepthWrite(b, 0);
    RenderState_SetDepthCompare(b, 3);
    RenderState_SetLighting(b, 0);
    RenderState_SetCulling(b, 0);
    RenderState_SetBlend(b, 1);
    RenderState_SetBlendMode(b, 1);
    ModelNode_SetRenderState(self->model, b);
    if (b != 0) {
        b->v08();
    }
    Node_SetAlpha(self->model, 0.8f);
    Node_SetDrawPass(self->model, 5);
    f32 stepX[] = { 0.0f, -1.5f, -3.0f, -4.5f, -6.0f, -7.5f, -9.0f, 1.5f, 3.0f, 4.5f, 6.0f, 7.5f, 9.0f };
    f32 stepY[] = { 30.0f, 30.0f, 30.0f, 30.0f, 26.0f, 25.0f, 30.0f, 30.0f, 30.0f, 30.0f, 26.0f, 25.0f, 30.0f };
    for (s32 i = 0; i < 13; i++) {
        self->step[i].x = stepX[i];
        self->step[i].y = stepY[i];
    }
    for (s32 i = 0; i < 13; i++) {
        AVec706480 v(stepX[i], stepY[i], 0.0f, 1.0f);
        Vec_NormalizeSelf(&v);
        Vec_ScaleSelf(&v, 40.0f);
        self->corner[0][i] = AVec706480(-v.x, v.y, 0.0f, 1.0f);
        self->corner[1][i] = AVec706480(v.x, -v.y, 0.0f, 1.0f);
        self->corner[2][i] = AVec706480(1.1f + v.x, -v.y, 0.0f, 1.0f);
        self->corner[3][i] = AVec706480(1.1f + -v.x, v.y, 0.0f, 1.0f);
    }
    MeshVertex_Init((u8 *)self + 0x7F0);
    self->unk81C = 0.1f;
    return 1;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
/* Frees the rain. */
extern "C" void Rain_Release(u8 *arg0) {
    Screen_DetachNode(arg0 + 0x60);
    VObj08 *p = *(VObj08 **)(arg0 + 0x38);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(VObj08 **)(arg0 + 0x38) = 0;
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Makes the drops fall one frame and sends back up the ones that end. */
extern "C" s32 Rain_Update(Fall706480 *self) {
    if (self->strength != 0) {
        void *draw = PieceMesh_GetPiece(self->geometry, 0);
        MeshPiece_Reset(draw);
        for (s32 i = 0; i < 30; i++) {
            Leaf706480 *p = &self->leaf[i];
            if (p->y > p->limit) {
                if (self->unk3CD != 0 && p->limit > 350.0f) {
                    self->restart(p);
                } else {
                    self->restart(p);
                }
            } else {
                p->x += self->step[p->kind].x;
                p->y += self->step[p->kind].y;
            }
            AVec706480 v;
            AVec706480 at(p->x, -p->y, 0.0f, 1.0f);
            for (s32 j = 0; j < 4; j++) {
                Vec_Add(&v, &at, &self->corner[j][p->kind]);
                self->setAt(v);
                MeshPiece_AddVertex(draw, self->vertex);
            }
        }
        MeshPiece_Build(draw);
    }
    return 1;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Starts, changes or stops the rain: the way and strength of the wind and how hard it rains. */
extern "C" void Rain_Set(Fall706480 *self, s32 team, s32 grade, u32 on) {
    f32 size;
    if ((self->strength = on) == 0) {
        self->group->v10(0);
        return;
    }
    size = 0.85f;
    Rain_SetSlant(self, team, grade);
    if (on <= 2) {
        size = 0.75f;
    }
    Node_SetAlpha(self->model, size);
    self->group->v10(1);
    Leaf706480 *p = self->leaf;
    for (s32 i = 0; i < 30; i++, p++) {
        self->restart(p);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
#define SETKIND706EB8(w, l, a, b, c) self->range = w; self->left = l; switch (i % 5) { case 0: p->kind = a; break; case 1: p->kind = b; break; default: p->kind = c; break; }
/* Chooses how much each drop slants with the wind. */
extern "C" void Rain_SetSlant(Fall706480 *self, s32 team, s32 grade) {
    Leaf706480 *p = self->leaf;
    for (s32 i = 0; i < 30; i++, p++) {
        p->limit = 270 + Random_GetBelow_8005F600(180);
        if (grade != 0) {
            switch (team) {
            case 1:
            case 3:
                SETKIND706EB8(812, -200, 8, 9, 10)
                break;
            case 2:
                if (grade > 2) {
                    SETKIND706EB8(838, -258, 10, 12, 11)
                } else {
                    SETKIND706EB8(812, -200, 8, 9, 10)
                }
                break;
            case 5:
            case 7:
                SETKIND706EB8(712, 0, 2, 3, 4)
                break;
            case 6:
                if (grade > 2) {
                    SETKIND706EB8(868, 0, 4, 6, 5)
                } else {
                    SETKIND706EB8(812, 0, 2, 3, 4)
                }
                break;
            default:
                SETKIND706EB8(640, -20, 1, 7, 0)
            }
        } else {
            SETKIND706EB8(720, -20, 1, 7, 0)
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

extern "C" void Task_QueryType(void);
void *lbl_1_data_166CC0[8] = {
    0, 0, (void *)Rain_Destroy, (void *)Task_QueryType, (void *)Rain_RunStep, (void *)Rain_Build, (void *)Rain_Update,
    (void *)Rain_Release
};
