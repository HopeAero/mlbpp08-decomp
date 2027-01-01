/* Functions from 0x8001F67C to 0x8001FFC8, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/depth_clear.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"
/* A text drawn with the font of the engine: 16 x 16 cells, one byte for each character. */
typedef struct BuiltinText {
    /* 000 */ Pane pane;
    /* 0DC */ struct RefCounted *renderState;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ void *buffer;         /* the memory of text */
    /* 0E8 */ char *text;
    /* 0EC */ s32 charWidth;
    /* 0F0 */ s32 lineHeight;
    /* 0F4 */ PaneRect rect;        /* the text starts at its left top corner */
    /* 104 */ s32 unk104;
    /* 108 */ u8 framed : 1;        /* draws each character again, larger and smaller, in frameColor */
    u8 unk108_1 : 7;
    /* 10C */ f32 border;
    /* 110 */ f32 frameColor[4];
} BuiltinText;

extern s32 gBuiltinTextTypeId;
extern void *gBuiltinTextVtable[];
extern s32 gBuiltinTextCount;
int BuiltinText_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gBuiltinTextTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, (s32 *)arg2);
}

void BuiltinText_GetLocalRect(f32 *__restrict arg0, u8 *__restrict arg1) {
    f32 *src = (f32 *)&((BuiltinText *)arg1)->rect;
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

#pragma cplusplus on
extern "C" void *BuiltinText_Create(BuiltinText *arg0) {
    f32 color[4] __attribute__((aligned(16)));
    RefCounted *ref;
    Pane_Create(arg0);
    arg0->pane.node.vtbl = gBuiltinTextVtable;
    arg0->rect.left = 0.0f;
    arg0->rect.top = 0.0f;
    arg0->rect.right = 0.0f;
    arg0->rect.bottom = 0.0f;
    arg0->frameColor[0] = arg0->frameColor[1] = arg0->frameColor[2] = arg0->frameColor[3] = 1.0f;
    gBuiltinTextCount++;
    arg0->renderState = 0;
    arg0->unkE0 = 0;
    arg0->buffer = 0;
    arg0->text = 0;
    arg0->charWidth = 0xD;
    arg0->lineHeight = 0xD;
    arg0->unk104 = 1;
    arg0->framed = 1;
    arg0->border = 1.6f;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    arg0->frameColor[0] = color[0];
    arg0->frameColor[1] = color[1];
    arg0->frameColor[2] = color[2];
    arg0->frameColor[3] = color[3];
    if (arg0->renderState != 0) {
        arg0->renderState->release();
        arg0->renderState = 0;
    }
    ref = (RefCounted *)RenderState_GetOverlay();
    if (ref != 0) {
        ref->refCount++;
        arg0->renderState = ref;
    }
    if (ref != 0) {
        ref->release();
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *BuiltinText_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        RefCounted *obj;
        ((BuiltinText *)arg0)->pane.node.vtbl = gBuiltinTextVtable;
        if (((BuiltinText *)arg0)->buffer != 0) {
            Memory_DeleteArray(((BuiltinText *)arg0)->buffer);
            ((BuiltinText *)arg0)->buffer = 0;
        }
        obj = ((BuiltinText *)arg0)->renderState;
        ((BuiltinText *)arg0)->unkE0 = 0;
        if (obj != 0) {
            obj->release();
            ((BuiltinText *)arg0)->renderState = 0;
        }
        gBuiltinTextCount--;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
typedef struct TexObj { u32 dummy[8]; } TexObj;
static inline GfxMtx44 *GetProjection(void *renderer) {
    return &((GfxState *)renderer)->projection;
}
static inline void DrawCharacter(BuiltinText *self, const u8 *c, f32 x, f32 y) {
    extern void BuiltinText_DrawGlyph(void *, f32, f32, f32, f32);
    u32 cell = *c - ' ';
    BuiltinText_DrawGlyph(self, x, y, (cell & 0xF) * 16, cell & 0xF0);
}
#pragma push
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
void BuiltinText_Draw(void *arg0) {
    extern u8 gBuiltinFontImage[];
    extern void BuiltinText_DrawGlyph(void *, f32, f32, f32, f32);
    extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
    extern void GXSetNumTexGens(s32);
    extern void GXInitTexObj(TexObj *, void *, u16, u16, s32, s32, s32, s32);
    extern void GXLoadTexObj(TexObj *, s32);
    extern void GXSetTevColorIn(s32, s32, s32, s32, s32);
    extern void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    extern void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
    extern void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
    extern void GXSetTevOrder(s32, s32, s32, s32);
    extern void *memcpy(void *, const void *, u32);
    GfxMtx44 projection;
    GfxMtx34 view;
    GfxMtx34 modelView;
    TexObj font;
    GfxViewport viewport;
    u32 cell;   /* set for any other control character, never read: the original keeps that jump */
    s32 texMap;
    s32 texCoord;
    char *text;
    u32 column;
    BuiltinText *self = arg0;
    s32 stage;
    f32 left;
    f32 x;
    f32 y;

    if (self->text == 0) {
        return;
    }
    Pane_StartClip(self);
    RenderState_Use((void **)self->renderState);
    Gfx_ResetTexMaps(gGraphics);
    Gfx_ResetTexCoords(gGraphics);
    texMap = Gfx_AddTexMap(gGraphics);
    texCoord = Gfx_AddTexCoord(gGraphics);
    GXInitTexObj(&font, gBuiltinFontImage, 256, 128, 0, 1, 1, 0);
    Texture_SetCacheRegion(texMap, &font);
    GXLoadTexObj(&font, texMap);
    Gfx_ResetTevStages(gGraphics);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    Gfx_ClearTevMode(gGraphics);
    stage = Gfx_AddTevStage(gGraphics);
    GXSetTevOrder(stage, texCoord, texMap, 4);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevColorIn(stage, 0xF, 0xA, 0xC, 0xF);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 5, 4, 7);
    Gfx_AddTevColorStage(gGraphics);
    memcpy(&projection, GetProjection(gGraphics), sizeof(projection));
    view = gGraphics->modelMatrix;
    modelView = gGraphics->viewMatrix;
    viewport = *(GfxViewport *)Gfx_GetViewport(gGraphics);
    Gfx_SetVirtualScreenCamera(gGraphics);
    Pane_SetScissor(self);
    left = self->rect.left;
    y = self->rect.top;
    x = left;
    column = 0;
    for (text = self->text; *text != 0; text++) {
        if ((u8)*text <= ' ') {
            switch (*text) {
            case '\n':
                x = left;
                column = 0;
                y += self->lineHeight;
                break;
            case '\t': {
                u32 spaces = 4 - (column & 3);
                column += spaces;
                x += self->charWidth * spaces;
                break;
            }
            case ' ':
                column++;
                x += self->charWidth;
                break;
            default:
                cell = 0;
                break;
            }
        } else {
            DrawCharacter(self, (u8 *)text, x, y);
            column++;
            x += self->charWidth;
        }
    }
    Gfx_SetProjection(gGraphics, &projection);
    Gfx_SetViewMatrix(gGraphics, &modelView);
    Gfx_SetModelMatrix(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
    RenderState_Use(0);
}
#pragma pop
#pragma push
#pragma cplusplus on
struct AlignedVec { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void BuiltinText_DrawGlyph(void *arg0, f32 x, f32 y, f32 s, f32 t) {
    extern void Mtx_MultVec4(f32 *, void *, void *);
    BuiltinText *self = (BuiltinText *)arg0;
    f32 z = -(self->pane.depth + Layout_GetDepthOffset());
    AlignedVec rect, uv, first, second, frame, placed, placed2;
    rect.x = 0.0f;
    rect.y = 0.0f;
    rect.z = 0.0f;
    rect.w = 0.0f;
    uv.x = 0.0f;
    uv.y = 0.0f;
    uv.z = 0.0f;
    uv.w = 0.0f;
    first.x = first.y = first.z = 0.0f;
    first.w = 1.0f;
    second.x = second.y = second.z = 0.0f;
    second.w = 1.0f;
    first.x = x;
    first.y = y;
    second.x = first.x + (f32)self->charWidth;
    second.y = first.y + (f32)self->lineHeight;
    {
        Mtx_MultVec4((f32 *)&placed, self->pane.matrix, &first);
        first.x = placed.x;
        first.y = placed.y;
        first.z = placed.z;
        first.w = placed.w;
    }
    {
        Mtx_MultVec4((f32 *)&placed2, self->pane.matrix, &second);
        second.x = placed2.x;
        second.y = placed2.y;
        second.z = placed2.z;
        second.w = placed2.w;
    }
    rect.x = first.x;
    rect.y = first.y;
    rect.z = second.x;
    rect.w = second.y;
    uv.x = s;
    uv.y = t;
    uv.z = 16.0f + uv.x;
    uv.w = 16.0f + uv.y;
    uv.x *= 0.00390625f;
    uv.z *= 0.00390625f;
    uv.y *= 0.0078125f;
    uv.w *= 0.0078125f;
    if (self->framed) {
        frame.x = 0.0f;
        frame.y = 0.0f;
        frame.z = 0.0f;
        frame.w = 0.0f;
        frame.x = first.x - self->border;
        frame.y = first.y - self->border;
        frame.z = second.x + self->border;
        frame.w = second.y + self->border;
        Gfx_DrawTexturedRect(gGraphics, (f32 *)&frame, (f32 *)&uv, self->frameColor, 1, z);
        frame.x = rect.x + self->border;
        frame.y = rect.y + self->border;
        frame.z = rect.z - self->border;
        frame.w = rect.w - self->border;
        Gfx_DrawTexturedRect(gGraphics, (f32 *)&frame, (f32 *)&uv, self->frameColor, 1, z);
    }
    Gfx_DrawTexturedRect(gGraphics, (f32 *)&rect, (f32 *)&uv, (f32 *)&self->pane.node.color, 1, z);
}
#pragma pop

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
u8 gBuiltinFontImage[32768] = {
#include "assets/gBuiltinFontImage.inc"
};
void *gBuiltinTextVtable[16] = {
    0, 0, (void *)BuiltinText_Destroy, (void *)BuiltinText_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)BuiltinText_Draw, (void *)Pane_EndClip, (void *)BuiltinText_GetLocalRect, 0
};
s32 gBuiltinTextCount;
s32 gBuiltinTextTypeId;
