/* Functions from 0x80060F10 to 0x8006161C. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/system/engine.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/gfx.h"
#include "engine/math/math.h"


extern GeometryData *gModelRenderModel;
#pragma cplusplus on
extern "C" {
/* How the vertices of the mesh that is being drawn are described. */
s32 gModelRenderTexCoordCount;
s32 gModelRenderVertexFlags;
s32 gModelRenderNormalAttr;
u8 gModelRenderNormalStride;
}
#pragma cplusplus reset
extern void GXSetArray(s32, void *, u8);
extern void GXCallDisplayList(void *, u32);

#pragma cplusplus on
/* what draws a model: its methods */
class ModelRenderMethods {
public:
    virtual void Release(); virtual void QueryType(); virtual void Destroy(); virtual void GetPassCount();
    virtual void BeginPass(); virtual void EndPass(); virtual void DrawPass(); virtual void DrawModel();
    virtual void BeginModel(u32); virtual void SetVertexFormat(u32);
    virtual void SetSurface(MaterialData *); virtual void SetTexture(TextureUse *);
    virtual void EndModel(); virtual void LoadMatrixList(void *);
};
#pragma cplusplus reset

void ModelRender_BeginModel(void) {

}
/* Declares to the GPU which vertex data the next meshes carry.
   flags: 1 position, 2 normal, 4/8/0x8000 matrix indices, 0x10 colour,
   0x20.. one bit per texture coordinate, 0x2000 normal + binormal + tangent */
void ModelRender_SetVertexFormat(void *self, u32 flags) {
    extern s32 gModelRenderVertexFlags;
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
        gModelRenderNormalAttr = 0x19;
        gModelRenderNormalStride = 0x24;
    } else if (flags & 2) {
        GXSetVtxDesc(0xA, 3);
        GXSetVtxAttrFmt(0, 0xA, 0, 4, 0);
        gModelRenderNormalAttr = 0xA;
        gModelRenderNormalStride = 0xC;
    } else {
        gModelRenderNormalAttr = 0;
        gModelRenderNormalStride = 0;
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
extern "C" void ModelRender_DrawMesh(ModelRenderMethods *arg0, MeshData *mesh) {
    MeshPart *part = mesh->parts;
    s32 n = mesh->partCount;
    s32 texCount = gModelRenderTexCoordCount;
    s32 i;
    for (; n > 0; n--, part++) {
        arg0->LoadMatrixList(gModelRenderModel->matrixLists[part->matrixList]);
        GXSetArray(9, part->positions, 0xC);
        GXSetArray(gModelRenderNormalAttr, part->normals, gModelRenderNormalStride);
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
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) SurfaceColor;
extern u8 gModelRenderSurfaceLighting;
extern SurfaceColor lbl_802B5910;
extern SurfaceColor lbl_802B5920[2];

static inline void SurfaceColor_Set(SurfaceColor *c, f32 r, f32 g, f32 b, f32 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void ModelRender_SetSurface(void *arg0, MaterialData *material) {
    s32 count;
    s32 i;

    if (gModelRenderSurfaceLighting != 0) {
        SurfaceColor col;
        SurfaceColor_Set(&col, (1.0f/255.0f) * material->ambient.r, (1.0f/255.0f) * material->ambient.g, (1.0f/255.0f) * material->ambient.b, 1.0f);
        Math_MultiplyVec4InPlace((f32 *)&col, &lbl_802B5910);
        Gfx_SetAmbientColor(Engine_GetGraphics(), (f32 *)&col);
        count = 2;
        for (i = 0; i < count; i++) {
            SurfaceColor light;
            SurfaceColor_Set(&light, (1.0f/255.0f) * material->light[0].r, (1.0f/255.0f) * material->light[0].g, (1.0f/255.0f) * material->light[0].b, (1.0f/255.0f) * material->light[0].a);
            Math_MultiplyVec4InPlace((f32 *)&light, &lbl_802B5920[i]);
            Gfx_SetLightColor(Engine_GetGraphics(), i, (f32 *)&light);
        }
    }
}
#pragma pop

void ModelRender_SetTexture(void *arg0, const TextureUse *use) {
    s16 slot;
    s32 a;
    s32 b;
    slot = use->texture;
    a = 0;
    b = 0;
    if (use->wrapS > 1) {
        a = 1;
    }
    if (use->wrapT > 1) {
        b = 1;
    }
    Gfx_SetTextureWrap(Engine_GetGraphics(), a, b);
    Gfx_ResetTexCoords(Engine_GetGraphics());
    Gfx_ResetTexMaps(Engine_GetGraphics());
    TexSet_Reload(Gfx_GetTextures(Engine_GetGraphics()), slot);
}

void ModelRender_LoadMatrixList(s32 arg0, s32 arg1) {
    Gfx_LoadMatrixList(Engine_GetGraphics(), (u8 *)arg1);
}

void ModelRender_EndModel(void) {
    Gfx_SetVertexColor(Engine_GetGraphics(), 0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ModelRender_DrawModel(ModelRenderMethods *arg0, const GeometryData *model) {
    u32 format = model->vertexFormat;
    MeshGroup *group;
    s32 groups;
    MaterialData *lastMaterial;
    TextureUse *lastTexture;

    gModelRenderModel = (GeometryData *)model;
    arg0->BeginModel(format);
    arg0->SetVertexFormat(format);
    lastMaterial = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->groupCount; groups > 0; groups--, group++) {
        MeshData *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            MaterialData *material = &model->materials[mesh->material];
            if (lastMaterial != material) {
                arg0->SetSurface(material);
                if (format != material->vertexFormat) {
                    arg0->SetVertexFormat(format);
                    format = material->vertexFormat;
                }
                if (material->textureUse >= 0) {
                    TextureUse *texture = &model->textureUses[material->textureUse];
                    if (lastTexture != texture) {
                        arg0->SetTexture(texture);
                        Gfx_SetTextured(Engine_GetGraphics(), 1);
                        lastTexture = texture;
                    }
                } else {
                    Gfx_SetTextured(Engine_GetGraphics(), 0);
                }
                lastMaterial = material;
            }
            ModelRender_DrawMesh(arg0, mesh);
        }
    }
    arg0->EndModel();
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
