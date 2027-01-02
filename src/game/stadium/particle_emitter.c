/* ParticleEmitter, RecordWatch and Particle. Code from 0x52798C to 0x52A67C of ovl_main. */
#include "common.h"
#include "game/match/field/field_play.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/gfx/mesh_piece.h"
#include "engine/math/mtx.h"
#include "game/life/life_career.h"
#include "game/life/life_stat_readers.h"
#include "game/season/player_generator.h"
#include "engine/gfx/render_state.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/texture_table.h"
#include "engine/system/model_textures.h"

/* Particle Emitter: 0x2D0 bytes. */
typedef struct ParticleEmitter {
    /* 0000 */ u8 pad0[0xC];
    /* 000C */ int unkC;
    /* 0010 */ u8 pad10[0x24];
    /* 034 */ void *unk34;
    /* 0038 */ int unk38;
    /* 03C */ void *unk3C;
    /* 0040 */ float unk40;
    /* 044 */ s32 unk44;
    /* 0048 */ int unk48;
    /* 004C */ u8 pad4C[0x4];
    /* 0050 */ int unk50;
    /* 0054 */ u8 pad54[0x1];
    /* 055 */ u8 unk55;
    u8 pad56[0x2];
    /* 058 */ f32 unk58;
    /* 005C */ u8 pieceMesh[0x18];
    /* 074 */ void *modelNode;
    u8 pad78[0x8];
    /* 080 */ u8 vtx[4][0x40]; /* Vertex */
    /* 180 */ s32 unk180;
    /* 0184 */ u8 pad184[0xC];
    /* 0190 */ int unk190;
    /* 0194 */ u8 pad194[0x13C];
} ParticleEmitter;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 ParticleEmitter_Build(u8 *);
void *ParticleEmitter_Destroy(void *, s32);
void ParticleEmitter_MoveParticles(void *, void *);
void ParticleEmitter_Stop(void *);
s32 ParticleEmitter_UpdateLife(void *);
void ParticleEmitter_UpdateParticles(void *);
void *RecordWatch_Open(void);
#ifdef __cplusplus
}
#endif

typedef struct { u32 unk0; u32 unk4; u32 unk8; u8 unkC; } Entry52A2B0;
/* One result to enter in the records: two values, each tried in two tables. */
typedef struct { void **vt; u8 pad[0x30]; void *p34; u8 pad2[0x3C]; void *p74; } O527E8C;

#pragma cplusplus on
class fn_1_527AC4_Cls {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual s32 vf14(); virtual s32 vf18(); virtual void vf1C();
};
class Dtor527E8C {
public:
    virtual ~Dtor527E8C();
};
struct ParticleVec5284E0 { f32 x, y, z, w; };
struct ParticlePair5284E0 { u32 a, b; };
union ParticleRow5284E0 {
    ParticleVec5284E0 f;
    ParticlePair5284E0 raw[2];
};
struct ParticleC5284E0 {
    ParticleRow5284E0 v0, v1, v2, v3, v4, v5, v6;  /* 0x00 */
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    f32 unk8C;
};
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
extern u8 *gField;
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

extern MatchState *gMatch;
void *memset(void *, int, unsigned long);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
struct Obj527F58 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s32 unk38;
    /* 0x3C */ u8 unk_3C[4];
    /* 0x40 */ f32 unk40;
    /* 0x44 */ u8 unk_44[4];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ u8 unk55;
    /* 0x56 */ u8 unk_56[2];
    /* 0x58 */ f32 unk58;
    /* 0x5C */ u8 unk_5C[0x18];
    /* 0x74 */ VObj5270E4 *unk74;
};
extern "C" {
}

#pragma cplusplus reset

extern void Task_Init(void *);
extern void *lbl_1_data_145490[];

void *ParticleEmitter_Create(void *arg0, void *arg1_, u32 arg2, u32 arg3, u32 arg4) {
    int arg1 = (int)arg1_;
    char *p = arg0;
    Task_Init(arg0);
    *(void **)p = ((char *)lbl_1_data_145490);
    *(int *)&((ParticleEmitter *)p)->unk34 = 0;
    ((ParticleEmitter *)p)->unk38 = 0;
    *(int *)&((ParticleEmitter *)p)->unk3C = arg1;
    ((ParticleEmitter *)p)->unk40 = 0.0f;
    ((ParticleEmitter *)p)->unk44 = arg2;
    ((ParticleEmitter *)p)->unk48 = 0;
    ((ParticleEmitter *)p)->unk50 = 0;
    ((ParticleEmitter *)p)->unk55 = 0;
    ((ParticleEmitter *)p)->unk58 = (1.0f / 60.0f);
    PieceMesh_Init(((ParticleEmitter *)p)->pieceMesh);
    *(int *)&((ParticleEmitter *)p)->modelNode = 0;
    ((ParticleEmitter *)p)->unkC = 0x13000000;
    memset((u8 *)&((ParticleEmitter *)p)->unk180, 0, 0x10);
    memset(p + 0x190, 0, 0x10);
    if (arg3 != 0) {
        *(int *)(p + 0x180) = arg3;
        ((ParticleEmitter *)p)->unk190 = arg4;
    }
    return arg0;
}

void *ParticleEmitter_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PieceMesh_Destroy(((ParticleEmitter *)arg0)->pieceMesh, -1);
        Task_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 ParticleEmitter_RunStep(fn_1_527AC4_Cls *arg0, s32 *arg1) {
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
extern "C" void *ModelNode_Init(void *);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" s32 TextureTable_SetTextures(void *, void *);
extern "C" s32 TextureTable_SetPalettes(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void MeshVertex_Init(void *);
extern "C" void Particle_Create(f32 *);
struct Corner527B60 { f32 x, y; };
struct Vertex527B60 { u8 pad0[0x30]; f32 u, v; u8 pad38[8]; };
struct Emitter527B60 { u8 pad0[0x80]; Vertex527B60 vtx[4]; };
extern "C" s32 ParticleEmitter_Build(u8 *self) {
    void *obj;
    VObj526550 *o;
    s32 n;
    s32 i;
    f32 color[4] __attribute__((aligned(16)));

    obj = Memory_New(0x110);
    if (obj != 0) {
        obj = ModelNode_Init(obj);
    }
    ((ParticleEmitter *)self)->modelNode = obj;
    PieceMesh_SetPieceCount(((ParticleEmitter *)self)->pieceMesh, 1);
    Screen_AttachNode(((ParticleEmitter *)self)->modelNode, ((ParticleEmitter *)self)->unk3C);
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(((ParticleEmitter *)self)->modelNode, color);
    ModelNode_SetShader(((ParticleEmitter *)self)->modelNode, ((ParticleEmitter *)self)->pieceMesh);
    o = (VObj526550 *)PieceMesh_GetPiece(((ParticleEmitter *)self)->pieceMesh, 0);
    MeshPiece_SetTexture(o, 0);
    MeshPiece_AllocVertices(o, 0, ((ParticleEmitter *)self)->unk44 << 2);
    o = (VObj526550 *)RenderState_Create();
    RenderState_SetDepthWrite(o, 0);
    RenderState_SetDepthCompare(o, 2);
    RenderState_SetDepthTest(o, 1);
    RenderState_SetLighting(o, 0);
    RenderState_SetBlend(o, 1);
    RenderState_SetBlendMode(o, 0);
    ModelNode_SetRenderState(((ParticleEmitter *)self)->modelNode, o);
    if (o != 0) {
        o->vf08();
    }
    if (((ParticleEmitter *)self)->unk180 != 0) {
        o = (VObj526550 *)TextureTable_Create(1);
        TextureTable_SetTextures(o, (u8 *)&((ParticleEmitter *)self)->unk180);
        TextureTable_SetPalettes(o, (u8 *)&((ParticleEmitter *)self)->unk190);
        ModelNode_SetTextureSet(((ParticleEmitter *)self)->modelNode, o);
        if (o != 0) {
            o->vf08();
        }
    } else {
        o = (VObj526550 *)NullTextures_Get();
        ModelNode_SetTextureSet(((ParticleEmitter *)self)->modelNode, o);
        if (o != 0) {
            o->vf08();
        }
    }
    (((VObj526550 *)((ParticleEmitter *)self)->modelNode))->vf10(0);
    n = ((ParticleEmitter *)self)->unk44;
    *(bool *)(self + 0x54) = false;
    ((ParticleEmitter *)self)->unk34 = __construct_new_array(Memory_NewArray(n * 0x90 + 0x10), (void *)Particle_Create, 0, 0x90, n);
    memset(((ParticleEmitter *)self)->unk34, 0, ((ParticleEmitter *)self)->unk44 * 0x90);
    Corner527B60 corners[4] = { { 0.0f, 1.0f }, { 0.0f, 0.0f }, { 1.0f, 0.0f }, { 1.0f, 1.0f } };
    for (i = 0; i < 4; i++) {
        MeshVertex_Init((Vertex527B60 *)((ParticleEmitter *)self)->vtx[i]);
        ((Emitter527B60 *)self)->vtx[i].u = corners[i].x;
        ((Emitter527B60 *)self)->vtx[i].v = corners[i].y;
    }
    return 1;
}
#pragma cplusplus reset

extern "C" void Particle_Create(f32 *arg0) {
    s32 i;
    for (i = 0; i < 6; i++) {
        arg0[4 + i * 4 + 2] = 0.0f;
        arg0[4 + i * 4 + 1] = 0.0f;
        arg0[4 + i * 4] = 0.0f;
        arg0[4 + i * 4 + 3] = 1.0f;
    }
}

extern "C" void ParticleEmitter_Release(O527E8C *self) {
    Dtor527E8C *p = (Dtor527E8C *)self->p74;
    if (p != 0) {
        delete p;
        self->p74 = 0;
    }
    u8 *q = (u8 *)self->p34;
    if (q != 0) {
        if (q != 0) {
            Memory_DeleteArray(q - 0x10);
        }
        self->p34 = 0;
    }
}

extern "C" s32 ParticleEmitter_Update(u8 *arg0) {
    if (((ParticleEmitter *)arg0)->unk55 != 0) {
        ParticleEmitter_UpdateParticles(arg0);
    }
    if (ParticleEmitter_UpdateLife(arg0) == 0) return 0;
    return 1;
}

#pragma cplusplus on
extern "C" s32 ParticleEmitter_UpdateLife(void *arg0) {
    Obj527F58 *self = (Obj527F58 *)arg0;
    if (self->unk38 == 0 && self->unk54 == 1) {
        self->unk74->vf10(0);
        self->unk54 = 0;
        self->unk55 = 0;
    } else if (self->unk38 > 0 && self->unk54 == 1) {
        self->unk74->vf10(1);
        self->unk54 = 1;
    }
    self->unk50 = self->unk38;
    switch (self->unk48) {
    case 1:
        if (self->unk40 > self->unk4C) {
            return 0;
        }
        self->unk40 += self->unk58;
        break;
    case 2:
        if (self->unk38 == 0) {
            if (self->unk40 > self->unk4C) {
                return 0;
            }
            self->unk40 += self->unk58;
        }
        break;
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class Obj528464 {
public:
    virtual ~Obj528464();
    virtual void vf0C();
    virtual void vf10();
};
#pragma ppc_iro_level 0
struct V52806C {
    f32 x, y, z, w;
    V52806C() {}
    V52806C(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
    void zero() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
struct M52806C { f32 m[3][4]; } __attribute__((aligned(16)));
struct P52806C {
    f32 color[4];
    V52806C pos;
    V52806C vel;
    V52806C size;
    V52806C vel40;
    V52806C vel50;
    V52806C vel60;
    f32 angle;
    f32 spin;
    f32 fadeIn;
    f32 unk7C;
    f32 fadeOut;
    f32 life;
    f32 inRate;
    f32 outRate;
};
struct X52806C { f32 x, y, z; u8 pad[0x14]; f32 color[4]; u8 pad30[0x10]; };
struct S52806C {
    u8 pad0[0x34];
    P52806C *list;
    s32 alive;
    u8 pad3c[8];
    s32 count;
    u8 pad48[0x10];
    f32 dt;
    u8 gfx[0x24];
    X52806C vtx[4];
};
extern "C" s32 MeshPiece_AddVertex(void *, void *);
extern "C" V52806C Mtx_MultVec4(M52806C *, V52806C *);
extern "C" f32 *Mtx_RotateZ(void *, f32);
extern "C" V52806C Vec_Add(V52806C *, V52806C *);
extern "C" void Vec_AddSelf(void *, void *);
extern "C" void ParticleEmitter_UpdateParticles(void *arg0) {
    S52806C *self = (S52806C *)arg0;
    P52806C *p;
    s32 alive;
    VObj526550 *o;
    s32 i;
    u32 j;
    V52806C v[4];
    p = self->list;
    alive = 0;
    v[0].zero();
    v[1].zero();
    v[2].zero();
    v[3].zero();
    o = (VObj526550 *)PieceMesh_GetPiece(self->gfx, 0);
    MeshPiece_Reset(o);
    for (i = 0; i < self->count; p++, i++) {
        if (p->life > 0.0f) {
            if (p->life < p->fadeOut) {
                p->color[3] -= p->outRate;
                if (p->color[3] < 0.0f) p->color[3] = 0.0f;
            } else if (p->life > p->fadeIn) {
                p->color[3] += p->inRate;
                if (p->color[3] > 1.0f) p->color[3] = 1.0f;
            }
            Vec_AddSelf(&p->pos, &p->vel);
            p->angle += p->spin;
            if (p->angle > 3.1415927f) {
                p->angle -= 6.2831855f;
            } else if (p->angle < -3.1415927f) {
                p->angle += 6.2831855f;
            }
            Vec_AddSelf(&p->vel, &p->vel40);
            Vec_AddSelf(&p->size, &p->vel50);
            Vec_AddSelf(&p->vel50, &p->vel60);
            p->life -= self->dt;
            alive++;
            M52806C m;
            Mtx_SetIdentity(&m);
            Mtx_RotateZ(&m, p->angle);
            v[0] = V52806C(-p->size.x, p->size.y, p->size.z);
            v[1] = V52806C(-p->size.x, -p->size.y, -p->size.z);
            v[2] = V52806C(p->size.x, -p->size.y, -p->size.z);
            v[3] = V52806C(p->size.x, p->size.y, p->size.z);
            V52806C out;
            out.zero();
            for (j = 0; j < 4; j++) {
                out = Mtx_MultVec4(&m, &v[j]);
                out = Vec_Add(&out, &p->pos);
                self->vtx[j].x = out.x;
                self->vtx[j].y = out.y;
                self->vtx[j].z = out.z;
                self->vtx[j].color[0] = p->color[0];
                self->vtx[j].color[1] = p->color[1];
                self->vtx[j].color[2] = p->color[2];
                self->vtx[j].color[3] = p->color[3];
                MeshPiece_AddVertex(o, &self->vtx[j]);
            }
        }
    }
    self->alive = alive;
    MeshPiece_Build(o);
}
#pragma ppc_iro_level reset

extern "C" void ParticleEmitter_Stop(void *arg0) {
    u8 *self = (u8 *)arg0;
    Obj528464 *p;
    self[0x54] = 1;
    *(s32 *)((u8 *)&((ParticleEmitter *)self)->unk38) = 0;
    p = ((Obj528464 *)((ParticleEmitter *)self)->modelNode);
    if (p != 0) {
        delete p;
        *(Obj528464 **)((u8 *)&((ParticleEmitter *)self)->modelNode) = 0;
    }
}

extern "C" void ParticleEmitter_SetVisible(void *arg0, s32 arg1) {
    (((Obj528464 *)((ParticleEmitter *)arg0)->modelNode))->vf10();
}

#pragma function_align 4
#pragma cplusplus off
void Vec_ScaleSelf(void *, f32);
s32 ParticleEmitter_AddParticle(u8 *self, struct ParticleC5284E0 *src) {
#pragma opt_propagation off
#pragma peephole off
    s32 i;
    s32 result;
    struct ParticleC5284E0 *p;

    ((ParticleEmitter *)self)->unk55 = 1;
    result = 0;
    p = ((struct ParticleC5284E0 *)((ParticleEmitter *)self)->unk34);
    for (i = 0; i < ((ParticleEmitter *)self)->unk44; i++, p++) {
        if (p->unk84 <= 0.0f) {
            p->v0.raw[0] = src->v0.raw[0];
            p->v0.raw[1] = src->v0.raw[1];
            p->v1.raw[0] = src->v1.raw[0];
            p->v1.raw[1] = src->v1.raw[1];
            p->v2.raw[0] = src->v2.raw[0];
            p->v2.raw[1] = src->v2.raw[1];
            p->v3.raw[0] = src->v3.raw[0];
            p->v3.raw[1] = src->v3.raw[1];
            p->v4.raw[0] = src->v4.raw[0];
            p->v4.raw[1] = src->v4.raw[1];
            p->v5.raw[0] = src->v5.raw[0];
            p->v5.raw[1] = src->v5.raw[1];
            p->v6.raw[0] = src->v6.raw[0];
            p->v6.raw[1] = src->v6.raw[1];
            p->unk70 = src->unk70;
            p->unk74 = src->unk74;
            p->unk78 = src->unk78;
            p->unk7C = src->unk7C;
            p->unk80 = src->unk80;
            p->unk84 = src->unk84;
            p->unk88 = src->unk88;
            p->unk8C = src->unk8C;
            p->v3.f.x = src->v3.f.x;
            p->v3.f.y = src->v3.f.y;
            p->v3.f.z = src->v3.f.z;
            p->v3.f.w = src->v3.f.w;
            Vec_ScaleSelf(&p->v2, ((ParticleEmitter *)self)->unk58);
            Vec_ScaleSelf(&p->v4, ((ParticleEmitter *)self)->unk58);
            p->unk74 *= ((ParticleEmitter *)self)->unk58;
            p->unk88 *= ((ParticleEmitter *)self)->unk58;
            Vec_ScaleSelf(&p->v5, ((ParticleEmitter *)self)->unk58);
            Vec_ScaleSelf(&p->v6, ((ParticleEmitter *)self)->unk58);
            if (p->unk80 > 0.0f) {
                p->unk8C = ((ParticleEmitter *)self)->unk58 * p->v0.f.w / p->unk80;
            } else {
                p->unk8C = 0.0f;
            }
            if (p->unk78 > 0.0f) {
                p->unk88 = ((ParticleEmitter *)self)->unk58 * p->v0.f.w / p->unk78;
                p->v0.f.w = 0.0f;
            } else {
                p->unk88 = 0.0f;
            }
            p->unk84 = p->unk78 + p->unk7C + p->unk80;
            p->unk78 = p->unk84 - p->unk78;
            result = 1;
            break;
        }
    }
    return result;
#pragma peephole reset
#pragma opt_propagation reset
}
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
extern void Vec_AddSelf(void *, void *);
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void RecordWatch_Load(void *);
void ParticleEmitter_MoveParticles(void *arg0, void *arg1) {
    u8 *q = (u8 *)((ParticleEmitter *)arg0)->unk34;
    s32 i;
    for (i = 0; i < ((ParticleEmitter *)arg0)->unk44; i++) {
        if (*(f32 *)(q + 0x84) > 0.0f) {
            Vec_AddSelf(q + 0x10, arg1);
        }
        q += 0x90;
    }
}

void *RecordWatch_Open(void) {
    void *p;
    if (gRecordWatch[0] != 0) {
        return gRecordWatch[0];
    }
    p = Memory_New(0x100);
    if (p != 0) {
        if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
            RecordWatch_Load(p);
        }
    }
    gRecordWatch[0] = p;
    return p;
}

#pragma cplusplus on
extern "C" void RecordWatch_Close(void) {
    void *p = gRecordWatch[0];
    if (p != 0) {
        if (p != 0) {
            gRecordWatch[0] = 0;
            Memory_Delete(p);
        }
        gRecordWatch[0] = 0;
    }
}
extern "C" s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
#pragma opt_propagation off
#pragma function_align 4
#pragma use_lmw_stmw on
static inline u16 find529D50(L529D50 *l, u32 id) {
    for (u8 i = 0; i < 40; i++) {
        P529D50 *e = &l->e[i];
        if ((u32)((MatchPlayer *)e)->player == id) return ((MatchPlayer *)e)->id;
    }
    return 0;
}
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { s32 a, b; u32 c; u8 d; u8 pad[3]; } E529754;
extern "C" {
extern "C" s32 Match_IsSeasonMode(void);
extern "C" R529754 *Record_GetCareerBatting(s32, s32);
extern "C" u8 *Record_GetSeasonBatting(s32, s32);
extern "C" u8 *Record_GetSeasonPitching(s32, s32);
extern "C" R529754 *Record_GetCareerPitching(s32, s32);
}
extern u16 gPlayerPostseasonStatsFirstId;
extern u16 gPlayerSeasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern s32 gPlayerSeasonStatsSize;
extern u8 *gPlayerPostseasonStats;
extern u8 *gPlayerSeasonStats;
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct { u8 pad0[7]; u8 x7, x8, x9, xA, xB; u8 padC[0xa]; u8 x16; u8 pad17[0x18]; u8 x2F; u8 pad30[7]; u8 x37; } T5288CC;
typedef struct { u8 pad0[0x18]; u8 x18; u8 pad19[0x21]; u8 x3A, x3B, x3C, x3D, x3E; u8 pad3F[0x53]; u16 x92; s32 x94; u8 x98; u8 pad99[0x19EF0 - 0x99]; L529D50 *x19EF0; u8 pad1[0x19F10 - 0x19EF4]; u32 x19F10; u8 pad2[0x19F18 - 0x19F14]; T5288CC *x19F18; u8 pad3[0x19FA0 - 0x19F1C]; u32 x19FA0; } G5288CC;
#define G5288CC_P ((G5288CC *)gMatch)
extern "C" {
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLifeMode(void);
extern "C" s32 RecordWatch_CheckStrikeout(Entry52A2B0 *);
extern "C" s32 RecordWatch_CheckRecord(Entry52A2B0 *, Record52A088 *);
}
static inline s32 nA5288CC(u16 id) {
    s32 n = id - gPlayerSeasonStatsFirstId;
    if (n < 0) n = 0;
    return n;
}
static inline s32 nB5288CC(u16 id) {
    s32 n = id - gPlayerPostseasonStatsFirstId;
    if (n < 0) n = 0;
    return n;
}
#define wA5288CC(id, off) (*(u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * nA5288CC(id) + (off)))
#define wB5288CC(id, off) (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * nB5288CC(id) + (off)))
#define PL (G5288CC_P->x19F18)
extern "C" s32 RecordWatch_CheckPlay(Entry52A2B0 *entries) {
    Record52A088 rec;
    u32 career;
    T5288CC **team;
    G5288CC *match;
    u32 now;
    u32 before;
    s32 game;
    s32 group;
    if (Match_IsSeasonMode() == 0 && Match_IsLifeMode() == 0) {
        return 0;
    }
    if (((FieldPlay *)gField)->foul) {
        return 0;
    }
    {
        s32 mode = ((MatchState *)G5288CC_P)->play;
        if (((u32)(mode - 1) <= 2 || mode == 6) && !((MatchState *)G5288CC_P)->pitchArrived && !((MatchState *)G5288CC_P)->atBatOver) {
            return 0;
        }
    }
    {
        u8 kind = ((MatchState *)G5288CC_P)->lastResults[0];
        if (kind == 0x6d || kind == 0x6e || (u8)(kind + 0x77) <= 1) {
            s32 r = RecordWatch_CheckStrikeout(entries);
            ((MatchState *)G5288CC_P)->unk94 = (u32)((MatchState *)G5288CC_P)->fielder[0].who;
            return r;
        }
    }
    rec.id = find529D50(((L529D50 *)((MatchState *)*(G5288CC **)&gMatch)->teams[0]), ((u32)((MatchState *)*(G5288CC **)&gMatch)->batter.who));
    game = 0;
    if (Match_IsLifeMode()) {
        if (rec.id != (u16)Life_GetPlayerId()) {
            return 0;
        }
        game = Season_GetYearIndex() + 1;
    }
    ((MatchState *)G5288CC_P)->unk94 = (u32)((MatchState *)G5288CC_P)->batter.who;
    rec.best = 0;
    group = 0;
    if ((u8)(((MatchState *)G5288CC_P)->lastResults[0] + 0xe5) <= 2) {
        group = 4;
        career = ((MatchState *)G5288CC_P)->batter.batting->unk16 + ((wA5288CC(rec.id, 0x48) >> 2) & 0x3ff);
        if (Match_IsLifeMode()) {
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
            rec.value[0] = (*team)->xA + LifeStats_GetHomeRunsUpTo((s16)game);
        } else {
            s32 n = nB5288CC(rec.id);
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
            now = ((MatchState *)G5288CC_P)->batter.batting->homeRuns;
            before = ((*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * n + 0x68) >> 4) & 0x3fff);
            rec.value[0] = now + before;
        }
        rec.value[1] = (*team)->xA + ((wA5288CC(rec.id, 0x44) >> 2) & 0x3ff);
        rec.kindB[0] = 0x2a;
        rec.kindB[1] = 0x22;
        rec.kindA[0] = 0x1a;
        rec.kindA[1] = 0x12;
        rec.index[0] = 0;
        rec.index[1] = 8;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
        if (rec.best == 0) {
            if (career >= 50) {
                if (rec.value[1] == 50) {
                    rec.best = 2;
                } else if (rec.value[1] == 40) {
                    rec.best = 3;
                } else if (rec.value[1] == 30) {
                    rec.best = 5;
                }
            } else if (career >= 40) {
                if (rec.value[1] == 40) {
                    rec.best = 4;
                } else if (rec.value[1] == 30) {
                    rec.best = 5;
                }
            } else if (career >= 30) {
                if (rec.value[1] == 30) {
                    rec.best = 6;
                }
            }
        }
        if (((FieldPlay *)gField)->unk114 == 5) {
            if (Match_IsSeasonMode()) {
                rec.value[0] = ((MatchState *)G5288CC_P)->batter.batting->homeRunsLoaded + ((wB5288CC(rec.id, 0x7c) >> 4) & 0x7f);
            }
            rec.value[1] = ((MatchState *)G5288CC_P)->batter.batting->homeRunsLoaded + (wA5288CC(rec.id, 0x68) >> 25);
            rec.kindB[0] = 0x29;
            rec.kindB[1] = 0x21;
            rec.kindA[0] = 0x19;
            rec.kindA[1] = 0x11;
            rec.index[0] = 1;
            rec.index[1] = 9;
            rec.best = RecordWatch_CheckRecord(entries, &rec);
        }
        if (((MatchState *)G5288CC_P)->batter.batting->position == 0xb) {
            if (Match_IsSeasonMode()) {
                rec.value[0] = (wB5288CC(rec.id, 0x80) >> 25) + 1;
            }
            rec.value[1] = ((wA5288CC(rec.id, 0x68) >> 18) & 0x7f) + 1;
            rec.kindB[0] = 0x28;
            rec.kindB[1] = 0x20;
            rec.kindA[0] = 0x18;
            rec.kindA[1] = 0x10;
            rec.index[0] = 2;
            rec.index[1] = 0xa;
            rec.best = RecordWatch_CheckRecord(entries, &rec);
        }
        if (Match_IsLifeMode()) {
            match = G5288CC_P;
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
            rec.value[0] = (*team)->xA + LifeStats_GetHomeRunsUpTo((s16)game);
        } else {
            rec.value[0] = ((MatchState *)G5288CC_P)->batter.batting->homeRuns + ((wB5288CC(rec.id, 0x68) >> 4) & 0x3fff);
            match = G5288CC_P;
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
        }
        rec.value[1] = (*team)->xA + ((wA5288CC(rec.id, 0x44) >> 2) & 0x3ff);
        if (rec.value[0] >= 100 && rec.value[0] - rec.value[0] / 50 * 50 == 0) {
            rec.value[1] = (*team)->xA + ((wA5288CC(rec.id, 0x44) >> 2) & 0x3ff);
            if (rec.best < 9) {
                rec.best = 9;
                ((MatchState *)match)->unk92 = rec.value[0];
            }
        }
    }
    if (((MatchState *)G5288CC_P)->lastResults[0] <= 0x1e) {
        group = 1;
        if (Match_IsSeasonMode()) {
            rec.value[0] = ((MatchState *)G5288CC_P)->batter.batting->hits + (wB5288CC(rec.id, 0x64) >> 18);
        }
        rec.value[1] = ((MatchState *)G5288CC_P)->batter.batting->hits + ((wA5288CC(rec.id, 0x40) >> 2) & 0x3ff);
        rec.kindB[0] = 0x27;
        rec.kindB[1] = 0x1f;
        rec.kindA[0] = 0x17;
        rec.kindA[1] = 0xf;
        rec.index[0] = 3;
        rec.index[1] = 0xb;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
    }
    if ((u8)(((MatchState *)G5288CC_P)->lastResults[0] + 0xf7) <= 8) {
        group = 2;
        if (Match_IsSeasonMode()) {
            rec.value[0] = ((MatchState *)G5288CC_P)->batter.batting->doubles + ((wB5288CC(rec.id, 0x64) >> 4) & 0x3fff);
        }
        rec.value[1] = ((MatchState *)G5288CC_P)->batter.batting->doubles + (wA5288CC(rec.id, 0x44) >> 22);
        rec.kindB[0] = 0x26;
        rec.kindB[1] = 0x1e;
        rec.kindA[0] = 0x16;
        rec.kindA[1] = 0xe;
        rec.index[0] = 4;
        rec.index[1] = 0xc;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
    }
    if ((u8)(((MatchState *)G5288CC_P)->lastResults[0] + 0xee) <= 8) {
        group = 3;
        if (Match_IsSeasonMode()) {
            rec.value[0] = ((MatchState *)G5288CC_P)->batter.batting->triples + (wB5288CC(rec.id, 0x68) >> 18);
        }
        rec.value[1] = ((MatchState *)G5288CC_P)->batter.batting->triples + ((wA5288CC(rec.id, 0x44) >> 12) & 0x3ff);
        rec.kindB[0] = 0x25;
        rec.kindB[1] = 0x1d;
        rec.kindA[0] = 0x15;
        rec.kindA[1] = 0xd;
        rec.index[0] = 5;
        rec.index[1] = 0xd;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
    }
    if (((MatchState *)G5288CC_P)->lastResults[0] <= 0x1e) {
        if (Match_IsLifeMode()) {
            match = G5288CC_P;
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
            rec.value[0] = (*team)->x7 + LifeStats_GetHitsUpTo((s16)game);
        } else {
            rec.value[0] = ((MatchState *)G5288CC_P)->batter.batting->hits + (wB5288CC(rec.id, 0x64) >> 18);
            match = G5288CC_P;
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
        }
        rec.value[1] = (*team)->x7 + ((wA5288CC(rec.id, 0x40) >> 2) & 0x3ff);
        if (rec.value[0] >= 1000 && rec.value[0] % 500 == 0) {
            if (rec.best < 10) {
                rec.best = 10;
                ((MatchState *)match)->unk92 = rec.value[0];
            }
        }
    }
    if (((FieldPlay *)gField)->runs || ((FieldPlay *)gField)->lastRuns) {
        if (Match_IsLifeMode()) {
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
            rec.value[0] = (*team)->xB + LifeStats_GetRunsBattedInUpTo((s16)game);
        } else {
            s32 n = nB5288CC(rec.id);
            team = (T5288CC **)&((MatchState *)G5288CC_P)->batter.batting;
            now = ((MatchState *)G5288CC_P)->batter.batting->runsBattedIn;
            before = (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * n + 0x6c) >> 18);
            rec.value[0] = now + before;
        }
        rec.value[1] = (*team)->xB + (wA5288CC(rec.id, 0x48) >> 22);
        rec.kindB[0] = 0x24;
        rec.kindB[1] = 0x1c;
        rec.kindA[0] = 0x14;
        rec.kindA[1] = 0xc;
        rec.index[0] = 6;
        rec.index[1] = 0xe;
        rec.best = RecordWatch_CheckRecord(entries, &rec);
        if (rec.value[0] >= 1000) {
            u8 *stats = gField;
            u32 n = rec.value[0] / 500;
            if (n != (rec.value[0] - ((FieldPlay *)stats)->runs - ((FieldPlay *)stats)->lastRuns) / 500 && rec.best < 8) {
                rec.best = 8;
                ((MatchState *)G5288CC_P)->unk92 = n * 500;
            }
        }
    }
    {
        T5288CC *p = (T5288CC *)((MatchState *)G5288CC_P)->batter.batting;
        u32 hr = ((BattingLine *)p)->homeRuns;
        u32 hits = ((BattingLine *)p)->hits;
        u32 two = ((BattingLine *)p)->doubles;
        u32 three = ((BattingLine *)p)->triples;
        u32 one = hits - hr - two - three;
        if (rec.best == 0 && hr != 0 && one != 0 && two != 0 && three != 0) {
            if ((group == 1 && one == 1) || (group == 2 && two == 1) || (group == 3 && three == 1) || (group == 4 && hr == 1)) {
                rec.best = 1;
            }
        }
    }
    ((MatchState *)*(G5288CC **)&gMatch)->unk98 = ((MatchState *)*(G5288CC **)&gMatch)->leftBatter;
    return rec.best;
}
#pragma use_lmw_stmw reset
#pragma function_align reset

#define HEAD(F, i, id) { R529754 *p = F(id, 1); e[i].a = p->v26; e[i].c = p->v24; e[i].b = 0; if (p->kind) e[i].a = 0; p = F(id, 2); if (e[i].c == p->v24) e[i].d = 1; else e[i].d = 0; }
void RecordWatch_Load(void * e_) {
    E529754 * e = (E529754 *)e_;
    if (Match_IsSeasonMode()) {
        HEAD(Record_GetCareerBatting, 0, 2);
        HEAD(Record_GetCareerBatting, 1, 0x10);
        HEAD(Record_GetCareerBatting, 2, 0x11);
        HEAD(Record_GetCareerBatting, 3, 6);
        HEAD(Record_GetCareerBatting, 4, 0xa);
        HEAD(Record_GetCareerBatting, 5, 0xb);
        HEAD(Record_GetCareerBatting, 6, 4);
        HEAD(Record_GetCareerPitching, 7, 8);
    }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(0, 1); s32 z; e[8].a = p->v26; z = 0; e[8].b = z; e[8].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(0, 2); if (e[8].c == p->v24) e[8].d = 1; else e[8].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(0xd, 1); s32 z; e[9].a = p->v26; z = 0; e[9].b = z; e[9].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(0xd, 2); if (e[9].c == p->v24) e[9].d = 1; else e[9].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(0xe, 1); s32 z; e[10].a = p->v26; z = 0; e[10].b = z; e[10].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(0xe, 2); if (e[10].c == p->v24) e[10].d = 1; else e[10].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(4, 1); s32 z; e[11].a = p->v26; z = 0; e[11].b = z; e[11].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(4, 2); if (e[11].c == p->v24) e[11].d = 1; else e[11].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(8, 1); s32 z; e[12].a = p->v26; z = 0; e[12].b = z; e[12].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(8, 2); if (e[12].c == p->v24) e[12].d = 1; else e[12].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(9, 1); s32 z; e[13].a = p->v26; z = 0; e[13].b = z; e[13].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(9, 2); if (e[13].c == p->v24) e[13].d = 1; else e[13].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonBatting(2, 1); s32 z; e[14].a = p->v26; z = 0; e[14].b = z; e[14].c = p->v24; p = (R529754 *)Record_GetSeasonBatting(2, 2); if (e[14].c == p->v24) e[14].d = 1; else e[14].d = z; }
    { R529754 *p = (R529754 *)Record_GetSeasonPitching(8, 1); s32 z; e[15].a = p->v26; z = 0; e[15].c = p->v24; e[15].b = z; p = (R529754 *)Record_GetSeasonPitching(8, 2); if (e[15].c == p->v24) e[15].d = 1; else e[15].d = z; }
}
#pragma inline_depth(smart)
#pragma dont_inline reset

extern u16 gPlayerPostseasonStatsFirstId;
extern u16 gPlayerSeasonStatsFirstId;
extern s32 gPlayerPostseasonStatsSize;
extern s32 gPlayerSeasonStatsSize;
extern u8 *gPlayerPostseasonStats;
extern u8 *gPlayerSeasonStats;
extern "C" s32 RecordWatch_CheckStrikeout(Entry52A2B0 *entries) {
    u32 a;
    u32 b;
    s32 r;
    u16 id;
    id = find529D50(((L529D50 *)gMatch->teams[1]), ((u32)gMatch->fielder[0].who));
    if (Match_IsLifeMode()) {
        a = ((PitchingLine *)gMatch->fielder[0].record)->strikeouts;
        b = a + LifeStats_GetStrikeoutsUpTo((s16)(Season_GetYearIndex() + 1));
    } else {
        s32 n = id - gPlayerPostseasonStatsFirstId;
        if (n < 0) n = 0;
        a = ((PitchingLine *)gMatch->fielder[0].record)->strikeouts;
        b = a + (*(u32 *)(gPlayerPostseasonStats + gPlayerPostseasonStatsSize * n + 0x58) >> 18);
    }
    {
        s32 n = id - gPlayerSeasonStatsFirstId;
        if (n < 0) n = 0;
        a += *(u32 *)(gPlayerSeasonStats + gPlayerSeasonStatsSize * n + 0x18) >> 22;
    }
    r = 0;
    if (Match_IsSeasonMode()) {
        if (RecordWatch_TryBreak(entries, 0x23, 7, id, b) && r < 0x23) r = 0x23;
    }
    if (RecordWatch_TryBreak(entries, 0x1b, 0xf, id, a) && r < 0x1b) r = 0x1b;
    if (Match_IsSeasonMode()) {
        if (RecordWatch_TryTie(entries, 0x13, 7, id, b) && r < 0x13) r = 0x13;
    }
    if (RecordWatch_TryTie(entries, 0xb, 0xf, id, a) && r < 0xb) r = 0xb;
    if (b >= 1000 && b % 500 == 0 && r < 7) {
        r = 7;
        gMatch->unk92 = b;
    }
    return r;
}
#pragma use_lmw_stmw reset
#pragma function_align reset
#pragma opt_propagation reset

extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b);
extern "C" s32 RecordWatch_CheckRecord(Entry52A2B0 *entries, Record52A088 *rec) {
    s32 best = rec->best;
    if (Match_IsSeasonMode() != 0 && RecordWatch_TryTie(entries, rec->kindA[0], rec->index[0], rec->id, rec->value[0]) != 0) {
        if (best < rec->kindA[0]) {
            best = rec->kindA[0];
        }
    }
    if (RecordWatch_TryTie(entries, rec->kindA[1], rec->index[1], rec->id, rec->value[1]) != 0) {
        if (best < rec->kindA[1]) {
            best = rec->kindA[1];
        }
    }
    if (Match_IsSeasonMode() != 0 && RecordWatch_TryBreak(entries, rec->kindB[0], rec->index[0], rec->id, rec->value[0]) != 0) {
        if (best < rec->kindB[0]) {
            best = rec->kindB[0];
        }
    }
    if (RecordWatch_TryBreak(entries, rec->kindB[1], rec->index[1], rec->id, rec->value[1]) != 0) {
        if (best < rec->kindB[1]) {
            best = rec->kindB[1];
        }
    }
    return best;
}

#pragma use_lmw_stmw on
extern "C" s32 RecordWatch_TryBreak(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b) {
    if (Match_IsSeasonMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (Match_IsLifeMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (b > entries[index].unk8) {
        if (a == entries[index].unk0 && a == entries[index].unk4 && entries[index].unkC == 0) {
            return 0;
        }
        entries[index].unk0 = a;
        entries[index].unk8 = b;
        entries[index].unkC = 0;
        entries[index].unk4 = a;
        return 1;
    }
    return 0;
}

#pragma use_lmw_stmw on
#pragma cplusplus reset
s32 RecordWatch_TryTie(Entry52A2B0 *entries, u32 kind, s32 index, u32 a, u32 b) {
    if (Match_IsSeasonMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (Match_IsLifeMode() != 0 && Season_GetYearIndex() == 0) {
        if (kind - 11 <= 7 || kind - 27 <= 7) {
            return 0;
        }
    }
    if (a != entries[index].unk4 && b == entries[index].unk8) {
        entries[index].unk0 = a;
        entries[index].unk8 = b;
        entries[index].unkC = 1;
        return 1;
    }
    return 0;
}
#pragma function_align 4
#pragma c99 on
static inline u16 find52A394(u32 *pid, L52A394 **pl) {
    u8 i;
    u32 x = *pid;
    L52A394 *l = *pl;
    for (i = 0; i < 40; i++) {
        P52A394 *e; e = &l->e[i]; if (e->id == x) return e->v;
    }
    return 0;
}
typedef struct { u32 a; u32 b; s32 c; u8 d; u8 pad[3]; } K52A394;
s32 RecordWatch_GetValueToBeat(K52A394 *k, s32 kind) {
    u16 v;
    if (kind == 7 || kind == 0xf) {
        v = find52A394((u32 *)((u8 *)&gMatch->fielder[0].who), (L52A394 **)((u8 *)&gMatch->teams[1]));
    } else {
        v = find52A394((u32 *)((u8 *)&gMatch->batter.who), (L52A394 **)((u8 *)gMatch->teams));
    }
    if (v == k[kind].a && v == k[kind].b && k[kind].d == 0) return 0;
    return k[kind].c;
}
#pragma c99 reset
#pragma function_align reset

void *lbl_1_data_145490[8] = {
    0, 0, (void *)ParticleEmitter_Destroy, (void *)Task_QueryType, (void *)ParticleEmitter_RunStep, (void *)ParticleEmitter_Build, (void *)ParticleEmitter_Update,
    (void *)ParticleEmitter_Release
};
