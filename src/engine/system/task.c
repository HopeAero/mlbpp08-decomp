/* Functions from 0x80060EF8 to 0x8006161C. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/system/engine.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/gfx.h"
#include "engine/math/math.h"

extern f32 lbl_8031C088;

extern GeometryData *gModelRenderModel;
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
    virtual void vf28(u32); virtual void vf2C(u32);
    virtual void vf30(MaterialData *); virtual void vf34(TextureUse *);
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
extern "C" void ModelRender_DrawMesh(Obj80061150 *arg0, MeshData *mesh) {
    MeshPart *part = mesh->parts;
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
typedef struct { f32 r, g, b, a; } __attribute__((aligned(16))) C80061220;
extern u8 gModelRenderSurfaceLighting;
extern C80061220 lbl_802B5910;
extern C80061220 lbl_802B5920[2];

static inline void set80061220(C80061220 *c, f32 r, f32 g, f32 b, f32 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
void ModelRender_SetSurface(void *arg0, MaterialData *material) {
    s32 count;
    s32 i;

    if (gModelRenderSurfaceLighting != 0) {
        C80061220 col;
        set80061220(&col, (1.0f/255.0f) * material->ambient.r, (1.0f/255.0f) * material->ambient.g, (1.0f/255.0f) * material->ambient.b, 1.0f);
        Math_MultiplyVec4InPlace((f32 *)&col, &lbl_802B5910);
        Gfx_SetAmbientColor(Engine_GetGraphics(), (f32 *)&col);
        count = 2;
        for (i = 0; i < count; i++) {
            C80061220 light;
            set80061220(&light, (1.0f/255.0f) * material->light[0].r, (1.0f/255.0f) * material->light[0].g, (1.0f/255.0f) * material->light[0].b, (1.0f/255.0f) * material->light[0].a);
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
extern "C" void ModelRender_DrawModel(Obj80061150 *arg0, const GeometryData *model) {
    u32 format = model->vertexFormat;
    MeshGroup *group;
    s32 groups;
    MaterialData *lastMaterial;
    TextureUse *lastTexture;

    gModelRenderModel = (GeometryData *)model;
    arg0->vf28(format);
    arg0->vf2C(format);
    lastMaterial = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->groupCount; groups > 0; groups--, group++) {
        MeshData *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            MaterialData *material = &model->materials[mesh->material];
            if (lastMaterial != material) {
                arg0->vf30(material);
                if (format != material->vertexFormat) {
                    arg0->vf2C(format);
                    format = material->vertexFormat;
                }
                if (material->textureUse >= 0) {
                    TextureUse *texture = &model->textureUses[material->textureUse];
                    if (lastTexture != texture) {
                        arg0->vf34(texture);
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
