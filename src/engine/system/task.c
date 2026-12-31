/* Functions from 0x80060EF8 to 0x8006161C. */
#include "common.h"


extern f32 lbl_8031C088;
extern void *Engine_GetGraphics(void);
extern void Gfx_SetTextureWrap(void *, s32, s32);
extern void Gfx_ResetTexCoords(void *);
extern void Gfx_ResetTexMaps(void *);
extern void *Gfx_GetTextures(void *);
extern void TexSet_Reload(void *, s32);

/* one drawable part of a model: GX vertex arrays plus its display list */
typedef struct MeshPart80061150 {
    /* 0x00 */ s16 matrixList;
    /* 0x04 */ u32 listSize;
    /* 0x08 */ void *list;
    /* 0x0C */ void *positions;
    /* 0x10 */ void *normals;
    /* 0x14 */ void *colors;
    /* 0x18 */ void *texCoords;
} MeshPart80061150;

typedef struct Mesh80061150 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 partCount;
    /* 0x04 */ MeshPart80061150 *parts;
} Mesh80061150;

typedef struct MeshGroup80061150 {
    /* 0x00 */ s16 count;
    /* 0x04 */ Mesh80061150 *meshes;
    /* 0x08 */ s32 unk8;
} MeshGroup80061150;

typedef struct Texture80061150 {
    /* 0x00 */ u8 pad0[0x4C];
} Texture80061150;

typedef struct Surface80061150 {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 texture;
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ void *state;
    /* 0x1C */ u8 pad1C[0x18];
} Surface80061150;

typedef struct Model80061150 {
    /* 0x00 */ s32 groupCount;
    /* 0x04 */ MeshGroup80061150 *groups;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ void **matrixLists;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ Texture80061150 *textures;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ Surface80061150 *surfaces;
    /* 0x20 */ void *state;
} Model80061150;
extern void Gfx_SetTextured(void *, s32);

extern Model80061150 *gModelRenderModel;
extern s32 gModelRenderTexCoordCount;
extern s32 lbl_8031AFE0;
extern u8 lbl_8031AFE4;
extern void GXSetArray(s32, void *, u8);
extern void GXCallDisplayList(void *, u32);

#pragma cplusplus on
class Obj80061150 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(void *); virtual void vf2C(void *);
    virtual void vf30(Surface80061150 *); virtual void vf34(Texture80061150 *);
    virtual void vf38(); virtual void vf3C(void *);
};
#pragma cplusplus reset

void Color_SetWhite(f32 *arg0) {
    f32 v = lbl_8031C088;
    arg0[3] = v;
    arg0[2] = v;
    arg0[1] = v;
    arg0[0] = v;
}

void ModelRender_BeginModel(void) {

}
/* Declares to the GPU which vertex data the next meshes carry.
   flags: 1 position, 2 normal, 4/8/0x8000 matrix indices, 0x10 colour,
   0x20.. one bit per texture coordinate, 0x2000 normal + binormal + tangent */
void ModelRender_SetVertexFormat(void *self, u32 flags) {
    extern s32 gModelRenderVertexFlags;
    extern void Gfx_SetVertexColor(void *, s32);
    extern void GXSetVtxDesc(s32, s32);
    extern void GXClearVtxDesc(void);
    extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    s32 i;

    flags &= 0x7FFFFFFF;
    gModelRenderVertexFlags = flags;
    for (i = 0; i < 8; i++) {
        if ((flags & (0x20 << i)) == 0) {
            break;
        }
    }
    gModelRenderTexCoordCount = i;
    GXClearVtxDesc();
    if (flags & 4) {
        GXSetVtxDesc(0, 1);
    }
    if (flags & 8) {
        GXSetVtxDesc(gModelRenderTexCoordCount + 1, 1);
    }
    if (flags & 0x8000) {
        GXSetVtxDesc(gModelRenderTexCoordCount + 2, 1);
    }
    if (flags & 1) {
        GXSetVtxDesc(9, 3);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    }
    if (flags & 0x2000) {
        GXSetVtxDesc(0x19, 3);
        GXSetVtxAttrFmt(0, 0x19, 1, 4, 0);
        lbl_8031AFE0 = 0x19;
        lbl_8031AFE4 = 0x24;
    } else if (flags & 2) {
        GXSetVtxDesc(0xA, 3);
        GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
        lbl_8031AFE0 = 0xA;
        lbl_8031AFE4 = 0xC;
    } else {
        lbl_8031AFE0 = 0;
        lbl_8031AFE4 = 0;
    }
    if (flags & 0x10) {
        GXSetVtxDesc(0xB, 3);
        GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
        Gfx_SetVertexColor(Engine_GetGraphics(), 1);
    } else {
        Gfx_SetVertexColor(Engine_GetGraphics(), 0);
    }
    for (i = 0; i < gModelRenderTexCoordCount; i++) {
        GXSetVtxDesc(i + 0xD, 3);
        GXSetVtxAttrFmt(0, i + 0xD, 1, 4, 0);
    }
}


#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ModelRender_DrawMesh(Obj80061150 *arg0, Mesh80061150 *mesh) {
    MeshPart80061150 *part = mesh->parts;
    s32 n = mesh->partCount;
    s32 texCount = gModelRenderTexCoordCount;
    s32 i;
    for (; n > 0; n--, part++) {
        arg0->vf3C(gModelRenderModel->matrixLists[part->matrixList]);
        GXSetArray(9, part->positions, 0xC);
        GXSetArray(lbl_8031AFE0, part->normals, lbl_8031AFE4);
        GXSetArray(0xB, part->colors, 4);
        for (i = 0; i < texCount; i++) {
            GXSetArray(i + 0xD, part->texCoords, 8);
        }
        GXCallDisplayList(part->list, part->listSize);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
#include "common.h"
void *Engine_GetGraphics(void);
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C80061220;
typedef struct { u8 r, g, b, a; } B80061220;
typedef struct { u8 pad[4]; B80061220 material; B80061220 light[2]; } M80061220;
extern u8 gModelRenderSurfaceLighting;
extern C80061220 lbl_802B5910;
extern C80061220 lbl_802B5920[2];

static inline void set80061220(C80061220 *c, f32 r, f32 g, f32 b, f32 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void ModelRender_SetSurface(void *arg0, void *arg1) {
    void Math_MultiplyVec4InPlace(C80061220 *, C80061220 *);
    void Gfx_SetAmbientColor(void *, C80061220 *);
    void Gfx_SetLightColor(void *, s32, C80061220 *);
    M80061220 *mesh = (M80061220 *)arg1;
    s32 count;
    s32 i;

    if (gModelRenderSurfaceLighting != 0) {
        C80061220 col;
        set80061220(&col, (1.0f/255.0f) * mesh->material.r, (1.0f/255.0f) * mesh->material.g, (1.0f/255.0f) * mesh->material.b, 1.0f);
        Math_MultiplyVec4InPlace(&col, &lbl_802B5910);
        Gfx_SetAmbientColor(Engine_GetGraphics(), &col);
        count = 2;
        for (i = 0; i < count; i++) {
            C80061220 light;
            set80061220(&light, (1.0f/255.0f) * mesh->light[0].r, (1.0f/255.0f) * mesh->light[0].g, (1.0f/255.0f) * mesh->light[0].b, (1.0f/255.0f) * mesh->light[0].a);
            Math_MultiplyVec4InPlace(&light, &lbl_802B5920[i]);
            Gfx_SetLightColor(Engine_GetGraphics(), i, &light);
        }
    }
}
#pragma pop


void ModelRender_SetTexture(void *arg0, const s16 *arg1) {
    s16 slot;
    s32 a;
    s32 b;
    slot = arg1[0];
    a = 0;
    b = 0;
    if (arg1[0xE] > 1) {
        a = 1;
    }
    if (arg1[0xF] > 1) {
        b = 1;
    }
    Gfx_SetTextureWrap(Engine_GetGraphics(), a, b);
    Gfx_ResetTexCoords(Engine_GetGraphics());
    Gfx_ResetTexMaps(Engine_GetGraphics());
    TexSet_Reload(Gfx_GetTextures(Engine_GetGraphics()), slot);
}

extern void* Engine_GetGraphics(void);
extern void Gfx_LoadMatrixList(void*, s32);
void ModelRender_LoadMatrixList(s32 arg0, s32 arg1) {
    Gfx_LoadMatrixList(Engine_GetGraphics(), arg1);
}

void *Engine_GetGraphics(void);
void Gfx_SetVertexColor(void *, s32);
void ModelRender_EndModel(void) {
    Gfx_SetVertexColor(Engine_GetGraphics(), 0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ModelRender_DrawModel(Obj80061150 *arg0, const Model80061150 *model) {
    void *state = model->state;
    MeshGroup80061150 *group;
    s32 groups;
    Surface80061150 *lastSurface;
    Texture80061150 *lastTexture;

    gModelRenderModel = (Model80061150 *)model;
    arg0->vf28(state);
    arg0->vf2C(state);
    lastSurface = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->groupCount; groups > 0; groups--, group++) {
        Mesh80061150 *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            Surface80061150 *surface = &model->surfaces[mesh->unk0];
            if (lastSurface != surface) {
                arg0->vf30(surface);
                if (state != surface->state) {
                    arg0->vf2C(state);
                    state = surface->state;
                }
                if (surface->texture >= 0) {
                    Texture80061150 *texture = &model->textures[surface->texture];
                    if (lastTexture != texture) {
                        arg0->vf34(texture);
                        Gfx_SetTextured(Engine_GetGraphics(), 1);
                        lastTexture = texture;
                    }
                } else {
                    Gfx_SetTextured(Engine_GetGraphics(), 0);
                }
                lastSurface = surface;
            }
            ModelRender_DrawMesh(arg0, mesh);
        }
    }
    arg0->vf38();
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma fp_contract off
#pragma fp_contract reset


#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma optimize_for_size on
#pragma inline_depth(4)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma optimize_for_size reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma function_align 4
#pragma function_align reset

#pragma optimize_for_size reset


#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset


#pragma function_align 4
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma function_align reset
