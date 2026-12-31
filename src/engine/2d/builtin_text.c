/* Functions from 0x8001F67C to 0x8001FFC8, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObj8001F7DC {
    virtual void vf08();
};
struct Ref8001F6C0 {
    virtual void vf08();
    u8 unk4;
    s32 refs;
};
struct Obj8001F6C0 {
    void *vtbl;
    u8 pad4[0xD8];
    Ref8001F6C0 *ref;
    s32 unkE0;
    s32 buffer;
    s32 text;
    s32 charWidth;
    s32 lineHeight;
    f32 rect[4];
    s32 unk104;
    u8 framed : 1;
    u8 unk108_0 : 7;
    f32 border;
    f32 color[4];
};
extern "C" {
    void *Pane_Create(void *);
    Ref8001F6C0 *RenderState_GetOverlay(void);
}
#pragma cplusplus reset
typedef struct { f32 x, y, z, w; } Vec4_8001F69C;

extern s32 gBuiltinTextTypeId;
extern void *lbl_8014EAE0[];
extern s32 gBuiltinTextCount;
int Pane_TryCast(int, void *, int *);
void Memory_DeleteArray(void *);
void Memory_Delete(void *);
void *Pane_Destroy(void *, int);
int BuiltinText_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gBuiltinTextTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, arg2);
}

void BuiltinText_GetLocalRect(f32 *__restrict arg0, u8 *__restrict arg1) {
    f32 *src = (f32 *)(arg1 + 0xF4);
    arg0[0] = src[0];
    arg0[1] = src[1];
    arg0[2] = src[2];
    arg0[3] = src[3];
}

#pragma cplusplus on
extern "C" void *BuiltinText_Create(Obj8001F6C0 *arg0) {
    f32 color[4] __attribute__((aligned(16)));
    Ref8001F6C0 *ref;
    Pane_Create(arg0);
    arg0->vtbl = ((u8 *)lbl_8014EAE0);
    arg0->rect[0] = 0.0f;
    arg0->rect[1] = 0.0f;
    arg0->rect[2] = 0.0f;
    arg0->rect[3] = 0.0f;
    arg0->color[0] = arg0->color[1] = arg0->color[2] = arg0->color[3] = 1.0f;
    gBuiltinTextCount++;
    arg0->ref = 0;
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
    arg0->color[0] = color[0];
    arg0->color[1] = color[1];
    arg0->color[2] = color[2];
    arg0->color[3] = color[3];
    if (arg0->ref != 0) {
        arg0->ref->vf08();
        arg0->ref = 0;
    }
    ref = RenderState_GetOverlay();
    if (ref != 0) {
        ref->refs++;
        arg0->ref = ref;
    }
    if (ref != 0) {
        ref->vf08();
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *BuiltinText_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj8001F7DC *obj;
        *(void **)arg0 = ((u8 *)lbl_8014EAE0);
        if (*(void **)((u8 *)arg0 + 0xE4) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0xE4));
            *(void **)((u8 *)arg0 + 0xE4) = 0;
        }
        obj = *(VObj8001F7DC **)((u8 *)arg0 + 0xDC);
        *(void **)((u8 *)arg0 + 0xE0) = 0;
        if (obj != 0) {
            obj->vf08();
            *(void **)((u8 *)arg0 + 0xDC) = 0;
        }
        gBuiltinTextCount--;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
typedef struct Mtx34_8001F89C { f32 m[3][4]; } Mtx34_8001F89C;
typedef struct Mtx44_8001F89C { f32 m[4][4]; } Mtx44_8001F89C;
typedef struct Viewport_8001F89C { f32 x, y, width, height, nearZ, farZ; } Viewport_8001F89C;
typedef struct TexObj_8001F89C { u32 dummy[8]; } TexObj_8001F89C;
typedef struct Renderer_8001F89C {
    u8 pad0[0x1F5C];
    Mtx34_8001F89C modelView;
    Mtx44_8001F89C projection;
    Mtx34_8001F89C view;
} Renderer_8001F89C;
/* text drawn with the engine's built-in fixed-width font */
typedef struct DebugText_8001F89C {
    u8 pad0[0xDC];
    void *renderState;
    u8 padE0[8];
    char *text;
    s32 charWidth;
    s32 lineHeight;
    f32 x;
    f32 y;
} DebugText_8001F89C;
static inline Mtx44_8001F89C *Projection_8001F89C(void *renderer) {
    return &((Renderer_8001F89C *)renderer)->projection;
}
static inline void GlyphP_8001F89C(DebugText_8001F89C *self, const u8 *c, f32 x, f32 y) {
    extern void BuiltinText_DrawGlyph(void *, f32, f32, f32, f32);
    u32 cell = *c - ' ';
    BuiltinText_DrawGlyph(self, x, y, (cell & 0xF) * 16, cell & 0xF0);
}
#pragma push
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
void BuiltinText_Draw(void *arg0) {
    extern s32 gGraphics;
    extern u8 gBuiltinFontImage[];
    extern void RenderState_Use(void *);
    extern void Pane_StartClip(void *);
    extern void Pane_SetScissor(void *);
    extern void BuiltinText_DrawGlyph(void *, f32, f32, f32, f32);
    extern void Gfx_ResetTevStages(s32);
    extern s32 Gfx_AddTevStage(s32);
    extern void Gfx_ResetTexMaps(s32);
    extern s32 Gfx_AddTexMap(s32);
    extern void Gfx_ResetTexCoords(s32);
    extern s32 Gfx_AddTexCoord(s32);
    extern void fn_800451D8(s32);
    extern void Gfx_SetViewport(s32, Viewport_8001F89C *);
    extern Viewport_8001F89C *Gfx_GetViewport(s32);
    extern void fn_80045DF8(s32, Mtx34_8001F89C *);
    extern void Gfx_SetProjection(s32, Mtx44_8001F89C *);
    extern void fn_80046030(s32, Mtx34_8001F89C *);
    extern void Gfx_SetVirtualScreenCamera(s32);
    extern void Gfx_AddTevColorStage(s32);
    extern void Texture_SetCacheRegion(s32, TexObj_8001F89C *);
    extern void GXSetTexCoordGen2(s32, s32, s32, s32, s32, s32);
    extern void GXSetNumTexGens(s32);
    extern void GXInitTexObj(TexObj_8001F89C *, void *, u16, u16, s32, s32, s32, s32);
    extern void GXLoadTexObj(TexObj_8001F89C *, s32);
    extern void GXSetTevColorIn(s32, s32, s32, s32, s32);
    extern void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
    extern void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
    extern void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
    extern void GXSetTevOrder(s32, s32, s32, s32);
    extern void *memcpy(void *, const void *, u32);
    Mtx44_8001F89C projection;
    Mtx34_8001F89C view;
    Mtx34_8001F89C modelView;
    TexObj_8001F89C font;
    Viewport_8001F89C viewport;
    u32 cell;   /* set for any other control character, never read: the original keeps that jump */
    s32 texMap;
    s32 texCoord;
    char *text;
    u32 column;
    DebugText_8001F89C *self = arg0;
    s32 stage;
    f32 left;
    f32 x;
    f32 y;

    if (self->text == 0) {
        return;
    }
    Pane_StartClip(self);
    RenderState_Use(self->renderState);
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
    fn_800451D8(gGraphics);
    stage = Gfx_AddTevStage(gGraphics);
    GXSetTevOrder(stage, texCoord, texMap, 4);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevColorIn(stage, 0xF, 0xA, 0xC, 0xF);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 5, 4, 7);
    Gfx_AddTevColorStage(gGraphics);
    memcpy(&projection, Projection_8001F89C((void *)gGraphics), sizeof(projection));
    view = ((Renderer_8001F89C *)gGraphics)->view;
    modelView = ((Renderer_8001F89C *)gGraphics)->modelView;
    viewport = *Gfx_GetViewport(gGraphics);
    Gfx_SetVirtualScreenCamera(gGraphics);
    Pane_SetScissor(self);
    left = self->x;
    y = self->y;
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
            GlyphP_8001F89C(self, (u8 *)text, x, y);
            column++;
            x += self->charWidth;
        }
    }
    Gfx_SetProjection(gGraphics, &projection);
    fn_80045DF8(gGraphics, &modelView);
    fn_80046030(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
    RenderState_Use(0);
}
#pragma pop
#pragma push
#pragma cplusplus on
struct Vec_8001FCF4 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct Window_8001FCF4 {
    u8 pad0[0x30]; f32 tint[4]; u8 pad40[0x64]; f32 depth; u8 padA8[4]; f32 matrix[12];
    u8 padDC[0x10]; s32 cellWidth; s32 cellHeight; u8 padF4[0x14];
    u8 framed : 1; u8 flags : 7; u8 pad109[3]; f32 border; f32 color[4];
};
extern "C" void BuiltinText_DrawGlyph(void *arg0, f32 x, f32 y, f32 s, f32 t) {
    extern s32 gGraphics;
    extern f32 Layout_GetDepthOffset(void);
    extern void Mtx_MultVec4(Vec_8001FCF4 *, void *, Vec_8001FCF4 *);
    extern void Gfx_DrawTexturedRect(s32, Vec_8001FCF4 *, Vec_8001FCF4 *, f32 *, s32, f32);
    Window_8001FCF4 *self = (Window_8001FCF4 *)arg0;
    f32 z = -(self->depth + Layout_GetDepthOffset());
    Vec_8001FCF4 rect, uv, first, second, frame, placed, placed2;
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
    second.x = first.x + (f32)self->cellWidth;
    second.y = first.y + (f32)self->cellHeight;
    {
        Mtx_MultVec4(&placed, self->matrix, &first);
        first.x = placed.x;
        first.y = placed.y;
        first.z = placed.z;
        first.w = placed.w;
    }
    {
        Mtx_MultVec4(&placed2, self->matrix, &second);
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
        Gfx_DrawTexturedRect(gGraphics, &frame, &uv, self->color, 1, z);
        frame.x = rect.x + self->border;
        frame.y = rect.y + self->border;
        frame.z = rect.z - self->border;
        frame.w = rect.w - self->border;
        Gfx_DrawTexturedRect(gGraphics, &frame, &uv, self->color, 1, z);
    }
    Gfx_DrawTexturedRect(gGraphics, &rect, &uv, self->tint, 1, z);
}
#pragma pop



extern void Node_Insert(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
u8 gBuiltinFontImage[32768] = {
#include "assets/gBuiltinFontImage.inc"
};
void *lbl_8014EAE0[16] = {
    0, 0, (void *)BuiltinText_Destroy, (void *)BuiltinText_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)BuiltinText_Draw, (void *)Pane_EndClip, (void *)BuiltinText_GetLocalRect, 0
};
s32 gBuiltinTextCount;
s32 gBuiltinTextTypeId;
