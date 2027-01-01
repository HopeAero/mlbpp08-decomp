/* Functions from 0x8001CFC4 to 0x8001D974, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/depth_clear.h"
#include "engine/system/tex_set.h"
#include "engine/file/file_data.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"

#pragma cplusplus on
struct SpriteBox {
    f32 left, top, right, bottom;
};
#pragma cplusplus reset

typedef struct ViewRect {
    f32 x, y, w, h;
} ViewRect __attribute__((aligned(16)));

extern u8 gSpriteTypeId[4];
extern s32 gSpriteCount;
extern void *gSpriteVtable[];


void *memset(void *, int, u32);

int Sprite_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gSpriteTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, (s32 *)arg2);
}

void Sprite_GetLocalRect(f32 *out, const Sprite *owner) {
    SpriteData *r = owner->data;
    
    out[0] = 0.0f; out[1] = 0.0f; out[2] = 0.0f; out[3] = 0.0f;
    if (r != NULL) { out[0] = -r->pivotX; out[1] = -r->pivotY; out[2] = r->width - r->pivotX; out[3] = r->height - r->pivotY; }
}

void *Sprite_Create(void *arg0) {
    Sprite *p = arg0;
    Pane_Create(p);
    p->pane.node.vtbl = gSpriteVtable;
    p->uv.left = 0.0f;
    p->uv.top = 0.0f;
    p->uv.right = 0.0f;
    p->uv.bottom = 0.0f;
    p->rect.left = 0.0f;
    p->rect.top = 0.0f;
    p->rect.right = 0.0f;
    p->rect.bottom = 0.0f;
    gSpriteCount++;
    p->inset = 0.0f;
    p->unkDC_0 = 0;
    p->renderState = 0;
    p->data = 0;
    memset(&p->uv, 0, sizeof(p->uv));
    memset(&p->rect, 0, sizeof(p->rect));
    return p;
}

#pragma cplusplus on
extern "C" void *Sprite_Destroy(Sprite *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->pane.node.vtbl = gSpriteVtable;
        if (arg0->renderState != 0) {
            arg0->renderState->release();
            arg0->renderState = 0;
        }
        gSpriteCount--;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Takes picture number arg2 of a loaded file, fixes its image and palette pointers and shows it. */
void Sprite_LoadImage(intptr_t arg0, s32 file, s32 offset) {
    void Sprite_SetImage(intptr_t, SpriteData *);
    SpriteData *data;
    s32 present;
    data = FileData_GetAddress(file, offset);
    present = data != NULL;
    if (present) {
        data->texture = FileData_LoadTexture(file, (intptr_t)data->texture);
        data->palette = FileData_LoadPalette(file, (intptr_t)data->palette);
    }
    Sprite_SetImage(arg0, data);
}

#pragma cplusplus on
extern "C" f64 pow(f64, f64);
extern "C" u32 __cvt_fp2unsigned(f32);
#pragma optimize_for_size on
/* The rectangle comes from the picture size and pivot; the UVs are divided by the texture size rounded up to a power of two. */
extern "C" s32 Sprite_SetImage(u8 *arg0, u8 *arg1) {
    SpriteData *data = (SpriteData *)arg1;
    ((Sprite *)arg0)->data = data;
    if (arg1 != 0) {
        s16 x0 = data->pivotX;
        s16 y0 = data->pivotY;
        f32 fx0 = (f32)(-x0);
        f32 fy0 = (f32)(-y0);
        f32 fx1 = (f32)(data->width - x0);
        f32 fy1 = (f32)(data->height - y0);
        SpriteBox rect;
        TextureData *tex;
        rect.left = fx0;
        rect.top = fy0;
        rect.right = fx1;
        rect.bottom = fy1;
        *(SpriteBox *)&((Sprite *)arg0)->rect = rect;
        tex = data->texture;
        if (tex != 0) {
            s32 u1;
            s32 v1;
            s16 u0;
            s16 v0;
            u32 expW;
            u32 powW;
            u32 texW;
            u32 expH;
            u32 powH;
            u32 texH;
            u0 = data->u;
            v0 = data->v;
            v1 = v0 + data->height;
            u1 = u0 + data->width;
            expW = 0;
            powW = 1;
            while (tex->width > powW) {
                powW <<= 1;
                expW++;
            }
            texW = __cvt_fp2unsigned((f32)pow(2.0, (f32)expW));
            expH = 0;
            powH = 1;
            while (tex->height > powH) {
                powH <<= 1;
                expH++;
            }
            texH = __cvt_fp2unsigned((f32)pow(2.0, (f32)expH));
            ((Sprite *)arg0)->uv.left = (f32)u0 / (f32)texW;
            ((Sprite *)arg0)->uv.top = (f32)v0 / (f32)texH;
            ((Sprite *)arg0)->uv.right = (f32)u1 / (f32)texW;
            ((Sprite *)arg0)->uv.bottom = (f32)v1 / (f32)texH;
        }
        {
            RefCounted **slot = &((Sprite *)arg0)->renderState;
            RefCounted *res;
            if (*slot != 0) {
                (*slot)->release();
                *slot = 0;
            }
            res = (RefCounted *)RenderState_GetOverlay();
            if (res != 0) {
                res->refCount++;
                *slot = res;
            }
            if (res != 0) {
                res->release();
            }
        }
    }
    return 1;
}
#pragma optimize_for_size reset
#pragma cplusplus reset

intptr_t Sprite_GetRect(intptr_t arg0) {
    return (intptr_t)&((Sprite *)arg0)->rect;
}
static inline void PaneVec_Set(PaneVec *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline GfxMtx44 *GetProjection(void *r) { return &((GfxState *)r)->projection; }
#pragma push
#pragma fp_contract off
void Sprite_Draw(void *arg0) {
    extern void TexSet_LoadImage(void *, void *, s32);
    extern void Mtx_MultVec4(f32 *, void *, void *);
    extern void *memcpy(void *, const void *, u32);
    Sprite *self = arg0;
    GfxMtx44 projection;
    GfxMtx34 modelView;
    GfxMtx34 view;
    GfxViewport viewport;
    PaneVec corners __attribute__((aligned(16)));
    PaneVec unused __attribute__((aligned(16)));
    PaneVec first __attribute__((aligned(16)));
    PaneVec second __attribute__((aligned(16)));
    PaneVec uv __attribute__((aligned(16)));
    PaneVec firstPlaced __attribute__((aligned(16)));
    PaneVec secondPlaced __attribute__((aligned(16)));
    f32 z;
    const TextureData *texture;

    if (self->data == 0) {
        return;
    }
    RenderState_Use((void **)self->renderState);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    if (self->data->texture != 0) {
        TexSet_LoadImage(Gfx_GetTextures(gGraphics), self->data->texture, 0);
        if (self->data->palette != 0) {
            Gfx_GetTextures(gGraphics);
            if (((s32 (*)(void *))(uintptr_t)Texture_IsBadPalette)(self->data->palette) == 0) {
                TexSet_LoadPalette(Gfx_GetTextures(gGraphics), self->data->palette, 0);
            }
        }
        Gfx_SetTextured(gGraphics, 1);
    } else {
        Gfx_SetTextured(gGraphics, 0);
    }
    Pane_SetScissor(self);
    PaneVec_Set(&corners, 0.0f, 0.0f, 0.0f, 0.0f);
    PaneVec_Set(&first, self->rect.left, self->rect.top, 0.0f, 1.0f);
    PaneVec_Set(&unused, 0.0f, 0.0f, 0.0f, 0.0f);
    PaneVec_Set(&second, self->rect.right, self->rect.bottom, 0.0f, 1.0f);
    Mtx_MultVec4((f32 *)&firstPlaced, &self->pane.matrix, &first);
    first.x = firstPlaced.x;
    first.y = firstPlaced.y;
    first.z = firstPlaced.z;
    first.w = firstPlaced.w;
    Mtx_MultVec4((f32 *)&secondPlaced, &self->pane.matrix, &second);
    second.x = secondPlaced.x;
    second.y = secondPlaced.y;
    second.z = secondPlaced.z;
    second.w = secondPlaced.w;
    corners.x = first.x;
    corners.y = first.y;
    corners.z = second.x;
    corners.w = second.y;
    z = -(self->pane.depth + Layout_GetDepthOffset());
    memcpy(&projection, GetProjection(gGraphics), 0x40);
    modelView = gGraphics->viewMatrix;
    view = gGraphics->modelMatrix;
    viewport = *(GfxViewport *)Gfx_GetViewport(gGraphics);
    Gfx_SetVirtualScreenCamera(gGraphics);
    uv.x = self->uv.left;
    uv.y = self->uv.top;
    uv.z = self->uv.right;
    uv.w = self->uv.bottom;
    if (0.0f != self->inset) {
        f32 texelHeight = 1.0f;
        f32 texelWidth = 1.0f;
        if (0.0f != (f32)self->data->texture->width) {
            texelWidth = 1.0f / (f32)self->data->texture->width;
        }
        if (0.0f != (f32)self->data->texture->height) {
            texelHeight = 1.0f / (f32)self->data->texture->height;
        }
        texture = self->data->texture;
        uv.x = texelWidth * (self->inset + uv.x * (f32)texture->width);
        texture = self->data->texture;
        uv.y = texelHeight * (self->inset + uv.y * (f32)texture->height);
        texture = self->data->texture;
        uv.z = texelWidth * (uv.z * (f32)texture->width - self->inset);
        uv.w = texelHeight * (uv.w * (f32)self->data->texture->height - self->inset);
    }
    Gfx_DrawTexturedRect(gGraphics, (f32 *)&corners, (f32 *)&uv, (f32 *)&self->pane.node.color, 1, z);
    Gfx_SetProjection(gGraphics, &projection);
    Gfx_SetViewMatrix(gGraphics, &modelView);
    Gfx_SetModelMatrix(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
}
#pragma pop

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *gSpriteVtable[16] = {
    0, 0, (void *)Sprite_Destroy, (void *)Sprite_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Sprite_Draw, (void *)Pane_EndClip, (void *)Sprite_GetLocalRect, 0
};
s32 gSpriteCount;
u8 gSpriteTypeId[4];
