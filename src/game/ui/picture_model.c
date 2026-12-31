/* Functions from 0x00181F4C to 0x001A1B5C of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Screen_DetachNode();
extern void ModelNode_Destroy();
extern void PieceMesh_Destroy();
extern void Node3D_Destroy();
extern void *lbl_1_data_3F4D0[];

extern void Memory_Delete(void);
/* split prep: prototypes for functions defined before 0x1871F0 and used after it */
f32 Commentary_GetBallHeight(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void Memory_Delete(void);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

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

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma opt_lifetimes off
#pragma opt_propagation off

#pragma pop

/* fn_1_18B9B8 uses the next float at pool offset 0x28. */

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma optimize_for_size reset

extern u32 fn_1_19263C(u32 arg0);

u8 fn_1_1947C4(s32);
#pragma fp_contract off

#pragma fp_contract reset

#define R(a, b) fn_1_1952FC(self, a, b)
#define S(a, b) fn_1_195368(self, a, b)
#define H(a) fn_1_1953DC(self, a)

#undef R
#undef S
#undef H

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset

#pragma function_align 4
#pragma use_lmw_stmw on

#pragma function_align reset

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma inline_depth(8)
static inline u32 kind198FB4(u8 *p) {
    return p[0x37] != 0 ? p[0x37] : ((u32 (*)(s32))fn_1_19263C)(fn_1_191B24());
}

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#define F(i) ((u32 (*)(s32))fn_1_1947C4)(i)
#define H(i) (F(i) == 0x1B || F(i) == 0x1C || F(i) == 0x1D)

#undef H
#undef F

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off

#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset

extern void Memory_DeleteArray(void *);
extern void Memory_Delete();

extern void Memory_Delete();

#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Memory_NewArrayInHeap(u32, s32);
/* a frame made of nine sprites: four corners, four sides that grow, and the middle */
struct Point_19D0B4 {
    f32 x, y, z, w;
    Point_19D0B4() { x = y = z = 0.0f; w = 1.0f; }
};
typedef Point_19D0B4 Place_19D0B4 __attribute__((aligned(16)));
struct SpriteInfo_19D0B4 {
    s16 pad0[2];
    s16 left, top, right, bottom;
    s16 texture[4];
};
struct Sheet_19D0B4 {
    u8 pad00[0x18];
    SpriteInfo_19D0B4 *sprites;
    void *colours;
};
extern "C" {
void *memset(void *, int, unsigned long);
u8 *Picture_ResolveData(s32, s32);
u8 *Panel_GetKindInfo(u32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* makes the nine sprites and measures the corners; false: no such kind of frame */

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma optimization_level 4
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma optimization_level reset

#pragma cplusplus on
/* how solid the whole frame is */

#pragma cplusplus reset

u8 *Panel_GetKindInfo(u32 arg0);
extern u8 *Picture_ResolveData(s32, s32);

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
}
/* the size and place of a frame around a table of rows and columns */
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
}
/* the size and place of a frame around a table of rows and columns */

#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* places the nine sprites around the middle of the frame */

#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
/* false: no such kind of frame, or its pictures are not loaded */
static inline s32 Measure19DE38(f32 *first, f32 *last, u32 kind) {
    Sheet_19D0B4 *sheet;
    s32 *ids = (s32 *)Panel_GetKindInfo(kind);
    if (!ids) return 0;
    if (first) {
        sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], ids[1]);
        if (!sheet) return 0;
        first[0] = sheet->sprites->right - sheet->sprites->left;
        first[1] = sheet->sprites->bottom - sheet->sprites->top;
    }
    if (last) {
        sheet = (Sheet_19D0B4 *)Picture_ResolveData(ids[0], ids[9]);
        if (!sheet) return 0;
        last[0] = sheet->sprites->right - sheet->sprites->left;
        last[1] = sheet->sprites->bottom - sheet->sprites->top;
    }
    return 1;
}
#pragma auto_inline off
/* the sizes of the first and the last corner of a kind of frame */

#pragma auto_inline reset
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma auto_inline off
/* where the inside of a frame starts */

#pragma auto_inline reset
#pragma fp_contract reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma function_align 4

#pragma cplusplus on
struct Obj19E5F4 {
    virtual void release() = 0;
};
struct Sub19E5F4 {
    u8 pad[0x110];
};
/* The 0x2A0-byte object PictureModel_CreateFromGroup builds and PictureModel_Destroy destroys. */
struct Self19E5F4 {
    void *vt;
    u8 pad4[0xF8];
    u16 count;
    u8 padFE[6];
    void **items;
    void *buf108;
    void *buf10C;
    u8 sub110[0x18];
    Obj19E5F4 *obj128;
    u8 pad12C[4];
    Sub19E5F4 sub130;
    Obj19E5F4 *obj240;
};
#pragma cplusplus reset
#pragma dont_inline off
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
struct V19E2DC { f32 x, y, z, w; V19E2DC() {} V19E2DC(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
    V19E2DC &operator=(const V19E2DC &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } } __attribute__((aligned(16)));
struct Arr19E2DC { V19E2DC v[4]; };
struct Self19E2DC { void *vt; u8 pad4[0xF0 - 4]; s32 unkF0; void *unkF4; void *unkF8; u16 unkFC, unkFE, unk100; u8 pad102[6]; s32 unk108, unk10C; u8 unk110[0x18]; s32 unk128; u8 pad12C[4]; u8 unk130[0x110]; s32 unk240; u8 pad244[0x250 - 0x244]; Arr19E2DC arr; f32 unk290, unk294; u8 pad298[8]; };
inline void *operator new(unsigned long, void *p) { return p; }
extern "C" {
extern void Node3D_Init(void *);
extern void PieceMesh_Init(void *);
extern void ModelNode_Init(void *);
extern void *lbl_1_data_3F4D0[];
}

extern "C" Self19E2DC *PictureModel_Create(Self19E2DC *self, void *q, s32 kind, f32 a, f32 b) {
    Node3D_Init(self);
    self->vt = lbl_1_data_3F4D0;
    self->unkF0 = kind;
    self->unkF4 = q;
    self->unkF8 = 0;
    self->unkFC = 0;
    self->unkFE = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    PieceMesh_Init(self->unk110);
    self->unk128 = 0;
    ModelNode_Init(self->unk130);
    self->unk240 = 0;
    { V19E2DC *p = self->arr.v; V19E2DC *end = self->arr.v + 4; do { p->x = p->y = p->z = p->w = 1.0f; p++; } while (p < end); }
    self->unk290 = a;
    self->unk294 = b;
    self->arr.v[0] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[1] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[2] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[3] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    return self;
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma dont_inline reset
#pragma dont_inline off
#pragma opt_unroll_loops off
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
extern "C" {
}
extern "C" Self19E2DC *PictureModel_CreateFromGroup(Self19E2DC *self, void *q, s32 kind, f32 a, f32 b) {
    Node3D_Init(self);
    self->vt = lbl_1_data_3F4D0;
    self->unkF0 = kind;
    self->unkF4 = 0;
    self->unkF8 = q;
    self->unkFC = 0;
    self->unkFE = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    self->unk10C = 0;
    PieceMesh_Init(self->unk110);
    self->unk128 = 0;
    ModelNode_Init(self->unk130);
    self->unk240 = 0;
    { V19E2DC *p = self->arr.v; V19E2DC *end = self->arr.v + 4; do { p->x = p->y = p->z = p->w = 1.0f; p++; } while (p < end); }
    self->unk290 = a;
    self->unk294 = b;
    self->arr.v[0] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[1] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[2] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    self->arr.v[3] = V19E2DC(1.0f, 1.0f, 1.0f, 1.0f);
    return self;
}
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma cplusplus reset
#pragma opt_unroll_loops reset
#pragma dont_inline reset

#pragma cplusplus on
extern "C" Self19E5F4 *PictureModel_Destroy(Self19E5F4 *self, s32 arg1) {
    s32 i;
    if (self != 0) {
        self->vt = lbl_1_data_3F4D0;
        Screen_DetachNode(self);
        Screen_DetachNode(&self->sub130);
        if (self->buf108 != 0) {
            Memory_DeleteArray(self->buf108);
            self->buf108 = 0;
        }
        if (self->buf10C != 0) {
            Memory_DeleteArray(self->buf10C);
            self->buf10C = 0;
        }
        for (i = 0; i < self->count; i++) {
            if (self->items[i] != 0) {
                Memory_DeleteArray(self->items[i]);
                self->items[i] = 0;
            }
        }
        if (self->items != 0) {
            Memory_DeleteArray(self->items);
            self->items = 0;
        }
        if (self->obj128 != 0) {
            self->obj128->release();
            self->obj128 = 0;
        }
        if (self->obj240 != 0) {
            self->obj240->release();
            self->obj240 = 0;
        }
        ModelNode_Destroy(&self->sub130, -1);
        PieceMesh_Destroy(self->sub110, -1);
        Node3D_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" {
void *Memory_NewArrayInHeap(u32, s32); void *memset(void *, int, u32);
void *TextureTable_Create(u16); void TextureTable_SetTextures(void *, void *); void TextureTable_SetPalettes(void *, void *); void PieceMesh_SetPieceCount(void *, u16);
void Screen_AttachNode(void *, void *); void Node3D_SetIgnoreParent(void *, s32); void Node3D_SetPosition(void *, void *); void ModelNode_SetShader(void *, void *); void ModelNode_SetTextureSet(void *, void *);
void *PieceMesh_GetPiece(void *, s32); void PictureModel_BuildPiece(void *, void *, void *, void *, void *, s32, f32, f32, f32, f32);
void MeshPiece_AddVertex(void *, void *); void MeshPiece_Build(void *); void Node3D_SetChanged(void *, s32);
void *RenderState_Create(void); void RenderState_SetDepthWrite(void *, s32); void RenderState_SetDepthCompare(void *, s32); void RenderState_SetDepthTest(void *, s32); void RenderState_SetLighting(void *, s32); void RenderState_SetBlend(void *, s32);
void ModelNode_SetRenderState(void *, void *); void Node3D_SetScale(void *, void *);
}
struct V19E748 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct Vec4b_19E748 { f32 x, y, z, w; Vec4b_19E748() {} Vec4b_19E748 *set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; return this; } Vec4b_19E748(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } };
typedef Vec4b_19E748 Vec4_19E748 __attribute__((aligned(16)));
struct Tab19E748 { u32 n; void **v; };
struct A19E748 { u8 p0[0xC]; s16 xC, xE, x10, x12; u8 p14[2]; u16 x16; void *x18; Tab19E748 *t1C; Tab19E748 *t20; };
struct B19E748 { u8 p0[0xC]; u8 n; u8 pD[3]; A19E748 **list; };
struct Slot19E748 { void *p; s32 used; };
struct S19E748 { u8 p0[0xF4]; A19E748 *a; B19E748 *b; u16 xFC, xFE, x100; u8 p102[2]; void **tex; Slot19E748 *p108; Slot19E748 *p10C; u8 o110[0x18]; void *x128; u8 p12C[4]; u8 o130[0x110]; void *x240; u8 p244[0xC]; u8 x250[0x40]; f32 x290, x294; };
static inline Vec4_19E748 *set19E748(Vec4_19E748 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
    return v;
}
extern "C" void PictureModel_Build(void *self_)
{
    s32 i;
    s32 j;
    Tab19E748 *pals;
    Tab19E748 *objs;
    s32 n1;
    s32 n2;
    if (((S19E748 *)self_)->a) {
        ((S19E748 *)self_)->xFC = ((S19E748 *)self_)->a->x16;
        ((S19E748 *)self_)->xFE = ((S19E748 *)self_)->a->t1C->n;
        ((S19E748 *)self_)->x100 = ((S19E748 *)self_)->a->t20->n;
    } else if (((S19E748 *)self_)->b) {
        for (i = 0; i < ((S19E748 *)self_)->b->n; i++) {
            ((S19E748 *)self_)->xFC += ((S19E748 *)self_)->b->list[i]->x16;
            ((S19E748 *)self_)->xFE = ((S19E748 *)self_)->xFE + ((S19E748 *)self_)->b->list[i]->t1C->n;
            ((S19E748 *)self_)->x100 = ((S19E748 *)self_)->x100 + ((S19E748 *)self_)->b->list[i]->t20->n;
        }
    } else {
        return;
    }
    ((S19E748 *)self_)->p108 = (Slot19E748 *)Memory_NewArrayInHeap((((S19E748 *)self_)->xFE + 1) * 8, 1);
    ((S19E748 *)self_)->p10C = (Slot19E748 *)Memory_NewArrayInHeap((((S19E748 *)self_)->x100 + 1) * 8, 1);
    memset(((S19E748 *)self_)->p108, 0, (((S19E748 *)self_)->xFE + 1) * 8);
    memset(((S19E748 *)self_)->p10C, 0, (((S19E748 *)self_)->x100 + 1) * 8);
    if (((S19E748 *)self_)->a) {
        objs = ((S19E748 *)self_)->a->t1C;
        for (i = 0; (u32)i < objs->n; i++) {
            ((S19E748 *)self_)->p108[i].p = objs->v[i];
        }
        pals = ((S19E748 *)self_)->a->t20;
        for (i = 0; (u32)i < pals->n; i++) {
            ((S19E748 *)self_)->p10C[i].p = pals->v[i];
        }
    } else if (((S19E748 *)self_)->b) {
        n1 = 0;
        n2 = 0;
        for (i = 0; i < ((S19E748 *)self_)->b->n; i++) {
            objs = ((S19E748 *)self_)->b->list[i]->t1C;
            for (j = 0; (u32)j < objs->n; j++) {
                ((S19E748 *)self_)->p108[n1].p = objs->v[j];
n1++;
            }
            pals = ((S19E748 *)self_)->b->list[i]->t20;
            for (j = 0; (u32)j < pals->n; j++) {
                ((S19E748 *)self_)->p10C[n2].p = pals->v[j];
n2++;
            }
        }
    }
    ((S19E748 *)self_)->x128 = TextureTable_Create(((S19E748 *)self_)->xFE);
    TextureTable_SetTextures(((S19E748 *)self_)->x128, ((S19E748 *)self_)->p108);
    TextureTable_SetPalettes(((S19E748 *)self_)->x128, ((S19E748 *)self_)->p10C);
    PieceMesh_SetPieceCount(((S19E748 *)self_)->o110, ((S19E748 *)self_)->xFC);
    Screen_AttachNode(((S19E748 *)self_)->o130, self_);
    Node3D_SetIgnoreParent(((S19E748 *)self_)->o130, 0);
    {
        Vec4_19E748 origin;
        Node3D_SetPosition(((S19E748 *)self_)->o130, origin.set(0.0f, 0.0f, 0.0f, 1.0f));
    }
    ModelNode_SetShader(((S19E748 *)self_)->o130, ((S19E748 *)self_)->o110);
    ModelNode_SetTextureSet(((S19E748 *)self_)->o130, ((S19E748 *)self_)->x128);
    ((S19E748 *)self_)->tex = (void **)Memory_NewArrayInHeap(((S19E748 *)self_)->xFC * 4, 1);
    for (i = 0; i < ((S19E748 *)self_)->xFC; i++) {
        ((S19E748 *)self_)->tex[i] = Memory_NewArrayInHeap(0x100, 1);
        memset(((S19E748 *)self_)->tex[i], 0, 0x100);
    }
    if (((S19E748 *)self_)->a) {
        for (i = 0; i < ((S19E748 *)self_)->a->x16; i++) {
            void *obj = PieceMesh_GetPiece(((S19E748 *)self_)->o110, i);
                void *shape = ((S19E748 *)self_)->a->x18;
            PictureModel_BuildPiece(self_, obj, ((S19E748 *)self_)->tex[i], shape, ((S19E748 *)self_)->x250, 0, ((S19E748 *)self_)->a->xC, ((S19E748 *)self_)->a->xE, ((S19E748 *)self_)->a->x10, ((S19E748 *)self_)->a->x12);
        }
    } else if (((S19E748 *)self_)->b) {
        A19E748 *a;
    s32 n;
    s32 ofs;
        n = 0;
        ofs = 0;
        for (i = 0; i < ((S19E748 *)self_)->b->n; i++) {
            a = ((S19E748 *)self_)->b->list[i];
            for (j = 0; j < a->x16; j++) {
                void *obj = PieceMesh_GetPiece(((S19E748 *)self_)->o110, n);
                void *shape = a->x18;
                PictureModel_BuildPiece(self_, obj, ((S19E748 *)self_)->tex[(u32)n], shape, ((S19E748 *)self_)->x250, ofs, a->xC, a->xE, a->x10, a->x12);
                n++;
            }
            ofs += ((S19E748 *)self_)->b->list[i]->t1C->n;
        }
    }
    for (i = 0; i < ((S19E748 *)self_)->xFC; i++) {
        void *obj = PieceMesh_GetPiece(((S19E748 *)self_)->o110, i);
        MeshPiece_AddVertex(obj, ((S19E748 *)self_)->tex[i]);
        MeshPiece_AddVertex(obj, (u8 *)((S19E748 *)self_)->tex[i] + 0x40);
        MeshPiece_AddVertex(obj, (u8 *)((S19E748 *)self_)->tex[i] + 0x80);
        MeshPiece_AddVertex(obj, (u8 *)((S19E748 *)self_)->tex[i] + 0xC0);
        MeshPiece_Build(obj);
    }
    Node3D_SetChanged(((S19E748 *)self_)->o130, 0);
    ((V19E748 *)((S19E748 *)self_)->o130)->vf10(1);
    ((S19E748 *)self_)->x240 = RenderState_Create();
    RenderState_SetDepthWrite(((S19E748 *)self_)->x240, 0);
    RenderState_SetDepthCompare(((S19E748 *)self_)->x240, 1);
    RenderState_SetDepthTest(((S19E748 *)self_)->x240, 0);
    RenderState_SetLighting(((S19E748 *)self_)->x240, 0);
    RenderState_SetBlend(((S19E748 *)self_)->x240, 1);
    ModelNode_SetRenderState(((S19E748 *)self_)->o130, ((S19E748 *)self_)->x240);
    Node3D_SetScale(self_, &Vec4_19E748(((S19E748 *)self_)->x290, ((S19E748 *)self_)->x294, 1.0f, 1.0f));
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma push
#pragma ppc_iro_level 0
typedef struct { u32 flags; s16 x0, y0, x1, y1; s16 u0, v0, u1, v1; u8 pad14[4]; u8 page; } Spr19EDE0;
typedef struct { u16 h, w; } Tex19EDE0;
typedef struct { Tex19EDE0 *tex; s32 x4; } Ent19EDE0;
typedef struct { u8 pad0[0xf0]; s32 xf0; u8 padf4[0x14]; Ent19EDE0 *ent; } Obj19EDE0;
typedef struct { f32 x, y, z; u8 pad[0x24]; f32 u, v; u8 pad2[8]; } Vtx19EDE0;
typedef struct { u8 c[0x10]; } Col19EDE0;
void MeshPiece_SetTexture(void *, s32);
void MeshPiece_AllocVertices(void *, s32, s32);
void MeshPiece_Reset(void *);
void MeshVertex_Init(void *);
void MeshVertex_SetColor(void *, void *);
void PictureModel_BuildPiece(void *self, void *tex, void *vtx, void *spr, void *col, s32 idx, f32 x, f32 y, f32 w, f32 h) {
    f32 x0;
    f32 scaleY;
    u16 tw;
    u16 th;
    Tex19EDE0 *t;
    f32 y0;
    f32 x1;
    f32 v1;
    f32 y1;
    f32 scaleX;
    f32 width;
    f32 v0;
    f32 height;
    f32 u0;
    f32 u1;
    MeshPiece_SetTexture(tex, ((Spr19EDE0 *)spr)->page);
    MeshPiece_AllocVertices(tex, 0, 4);
    MeshPiece_Reset(tex);
    scaleX = ((Obj19EDE0 *)self)->xf0 == 0 ? 1.25f : 1.0f;
    scaleY = ((Obj19EDE0 *)self)->xf0 == 0 ? 1.07f : 1.0f;
    x0 = scaleX * ((f32)((Spr19EDE0 *)spr)->x0 - 256.0f + x);
    y0 = scaleY * (224.0f + (f32)(((Spr19EDE0 *)spr)->y0 - ((Spr19EDE0 *)spr)->y1) - y);
    x1 = w / 100.0f * (scaleX * ((f32)((Spr19EDE0 *)spr)->x1 - 256.0f + x));
    y1 = h / 100.0f * (scaleY * (224.0f + (f32)(((Spr19EDE0 *)spr)->y1 - ((Spr19EDE0 *)spr)->y1) - y));
    t = ((Obj19EDE0 *)self)->ent[idx + ((Spr19EDE0 *)spr)->page].tex;
    tw = t->w;
    th = t->h;
    width = tw;
    height = th;
    if (((Spr19EDE0 *)spr)->flags & 1) {
        u0 = (f32)((Spr19EDE0 *)spr)->u1 / width;
        u1 = (f32)((Spr19EDE0 *)spr)->u0 / width;
    } else {
        u0 = (f32)((Spr19EDE0 *)spr)->u0 / width;
        u1 = (f32)((Spr19EDE0 *)spr)->u1 / width;
    }
    if (((Spr19EDE0 *)spr)->flags & 2) {
        v1 = (f32)((Spr19EDE0 *)spr)->v1 / height;
        v0 = (f32)((Spr19EDE0 *)spr)->v0 / height;
    } else {
        v1 = (f32)((Spr19EDE0 *)spr)->v0 / height;
        v0 = (f32)((Spr19EDE0 *)spr)->v1 / height;
    }
    MeshVertex_Init(vtx);
    MeshVertex_SetColor(vtx, col);
    ((Vtx19EDE0 *)vtx)[0].x = x0;
    ((Vtx19EDE0 *)vtx)[0].y = y0;
    ((Vtx19EDE0 *)vtx)[0].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[0].u = u0;
    ((Vtx19EDE0 *)vtx)[0].v = v0;
    MeshVertex_Init(&((Vtx19EDE0 *)vtx)[1]);
    MeshVertex_SetColor(&((Vtx19EDE0 *)vtx)[1], &((Col19EDE0 *)col)[1]);
    ((Vtx19EDE0 *)vtx)[1].x = x1;
    ((Vtx19EDE0 *)vtx)[1].y = y0;
    ((Vtx19EDE0 *)vtx)[1].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[1].u = u1;
    ((Vtx19EDE0 *)vtx)[1].v = v0;
    MeshVertex_Init(&((Vtx19EDE0 *)vtx)[2]);
    MeshVertex_SetColor(&((Vtx19EDE0 *)vtx)[2], &((Col19EDE0 *)col)[2]);
    ((Vtx19EDE0 *)vtx)[2].x = x1;
    ((Vtx19EDE0 *)vtx)[2].y = y1;
    ((Vtx19EDE0 *)vtx)[2].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[2].u = u1;
    ((Vtx19EDE0 *)vtx)[2].v = v1;
    MeshVertex_Init(&((Vtx19EDE0 *)vtx)[3]);
    MeshVertex_SetColor(&((Vtx19EDE0 *)vtx)[3], &((Col19EDE0 *)col)[3]);
    ((Vtx19EDE0 *)vtx)[3].x = x0;
    ((Vtx19EDE0 *)vtx)[3].y = y1;
    ((Vtx19EDE0 *)vtx)[3].z = 0.0f;
    ((Vtx19EDE0 *)vtx)[3].u = u0;
    ((Vtx19EDE0 *)vtx)[3].v = v1;
}
#pragma pop

extern void Node_SetColorTree(void);
extern void *ModelNode_GetRenderState(void *);
extern void RenderState_SetBlendMode(void *, s32);
extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void *WiiRemoteMenu_Create(void *);
void PictureModel_SetColor(void) {
    Node_SetColorTree();
}

void PictureModel_UseSecondBlend(void *arg0) {
    RenderState_SetBlendMode(ModelNode_GetRenderState((u8 *)arg0 + 0x130), 1);
}

int fn_1_19F1C4(u32 arg0) {
    return 1 <= arg0 && arg0 <= 0x514;
}

void *WiiRemoteMenu_New(void *arg0) {
    void *p = Memory_New(0x3BD0);
    if (p != NULL) {
        p = WiiRemoteMenu_Create(p);
    }
    if (p == NULL) {
        return NULL;
    }
    Task_Start(p, arg0, -1);
    return p;
}

#pragma cplusplus on

extern "C" void Screen_AttachNodeAt(void);
extern "C" void fn_1_DD6A4(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Node3D_QueryType(void);
extern "C" void Node3D_Update(void);
extern "C" void Node3D_Draw(void);
extern "C" void Node3D_CalcMatrix(void);
extern "C" void Node3D_ClearChanged(void);
extern "C" void Node3D_TurnToCamera(void);
extern "C" void Node3D_LoadMatrix(void);
void * lbl_1_data_3F4D0[16] = {
    0, 0, (void *)PictureModel_Destroy, (void *)Node3D_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)Node3D_TurnToCamera, (void *)fn_1_DD6A4, (void *)Node3D_LoadMatrix, (void *)PictureModel_SetColor
};
