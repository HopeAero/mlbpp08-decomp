/* Functions from 0x8001CFC4 to 0x8001D974, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj8001CF04 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
struct Res8001D25C : VObj8001CF04 {
    s32 unk4;
    s32 refCount;
};
struct Rect4_D25C {
    f32 x0, y0, x1, y1;
};
#pragma cplusplus reset

typedef struct ViewRect {
    f32 x, y, w, h;
} ViewRect __attribute__((aligned(16)));

typedef struct ScrRect {
    u8 pad0[0x10];
    s16 x0, y0;
    u8 pad14[4];
    s16 x1, y1;
} ScrRect;

typedef struct Flags8 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 rest : 6;
} Flags8;

typedef struct RectOwner {
    u8 pad0[0xE8];
    ScrRect *rect;
} RectOwner;

extern ViewRect gPaneOrigin;
extern u8 gSpriteTypeId[4];
extern s32 gSpriteCount;
extern void *lbl_80146A48[];

extern void Node_Destroy(void *, int);
extern void Memory_Delete(void *);
void Node_Init(void *);
void Node_SetDrawPass(void *, s32);
void Pane_Destroy(void *, s32);
extern u8 lbl_80146A10[];

#pragma cplusplus on

#pragma cplusplus reset
int Pane_TryCast(int, void *, int *);
void *Pane_Create(void *);
void *memset(void *, int, u32);

int Sprite_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gSpriteTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, arg2);
}

typedef struct { f32 x, y, w, h; } Box8001CFE4;
void Sprite_GetLocalRect(f32 *out, const RectOwner *owner) {
    ScrRect *r = owner->rect;
    
    out[0] = 0.0f; out[1] = 0.0f; out[2] = 0.0f; out[3] = 0.0f;
    if (r != NULL) { out[0] = -r->x0; out[1] = -r->y0; out[2] = r->x1 - r->x0; out[3] = r->y1 - r->y0; }
}

void *Sprite_Create(void *arg0) {
    u8 *p = arg0;
    Pane_Create(p);
    *(void **)p = ((u8 *)lbl_80146A48);
    *(f32 *)(p + 0xEC) = 0.0f;
    *(f32 *)(p + 0xF0) = 0.0f;
    *(f32 *)(p + 0xF4) = 0.0f;
    *(f32 *)(p + 0xF8) = 0.0f;
    *(f32 *)(p + 0xFC) = 0.0f;
    *(f32 *)(p + 0x100) = 0.0f;
    *(f32 *)(p + 0x104) = 0.0f;
    *(f32 *)(p + 0x108) = 0.0f;
    gSpriteCount++;
    *(f32 *)(p + 0xE0) = 0.0f;
    ((Flags8 *)(p + 0xDC))->b7 = 0;
    *(s32 *)(p + 0xE4) = 0;
    *(s32 *)(p + 0xE8) = 0;
    memset(p + 0xEC, 0, 0x10);
    memset(p + 0xFC, 0, 0x10);
    return p;
}

#pragma cplusplus on
struct Owner8001D140 {
    u8 pad0[0xE4];
    VObj8001CF04 *slot;
};

extern "C" void *Sprite_Destroy(Owner8001D140 *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_80146A48);
        if (arg0->slot != 0) {
            arg0->slot->vf08();
            arg0->slot = 0;
        }
        gSpriteCount--;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

/* Takes picture number arg2 of a loaded file, fixes its image and palette pointers and shows it. */
void Sprite_LoadImage(s32 arg0, s32 arg1, s32 arg2) {
    s32 *FileData_GetAddress(s32, s32);
    s32 FileData_LoadTexture(s32, s32);
    s32 FileData_LoadPalette(s32, s32);
    void Sprite_SetImage(s32, s32 *);
    s32 *entry;
    s32 present;
    entry = FileData_GetAddress(arg1, arg2);
    present = entry != NULL;
    if (present) {
        entry[2] = FileData_LoadTexture(arg1, entry[2]);
        entry[3] = FileData_LoadPalette(arg1, entry[3]);
    }
    Sprite_SetImage(arg0, entry);
}

#pragma cplusplus on
extern "C" Res8001D25C *RenderState_GetOverlay(void);
extern "C" f64 pow(f64, f64);
extern "C" u32 __cvt_fp2unsigned(f32);
#pragma optimize_for_size on
/* The rectangle comes from the picture size and pivot; the UVs are divided by the texture size rounded up to a power of two. */
extern "C" s32 Sprite_SetImage(u8 *arg0, u8 *arg1) {
    *(u8 **)(arg0 + 0xE8) = arg1;
    if (arg1 != 0) {
        s16 x0 = *(s16 *)(arg1 + 0x10);
        s16 y0 = *(s16 *)(arg1 + 0x12);
        f32 fx0 = (f32)(-x0);
        f32 fy0 = (f32)(-y0);
        f32 fx1 = (f32)(*(s16 *)(arg1 + 0x18) - x0);
        f32 fy1 = (f32)(*(s16 *)(arg1 + 0x1A) - y0);
        Rect4_D25C rect;
        u16 *tex;
        rect.x0 = fx0;
        rect.y0 = fy0;
        rect.x1 = fx1;
        rect.y1 = fy1;
        *(Rect4_D25C *)(arg0 + 0xFC) = rect;
        tex = *(u16 **)(arg1 + 8);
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
            u0 = *(s16 *)(arg1 + 0x14);
            v0 = *(s16 *)(arg1 + 0x16);
            v1 = v0 + *(s16 *)(arg1 + 0x1A);
            u1 = u0 + *(s16 *)(arg1 + 0x18);
            expW = 0;
            powW = 1;
            while (tex[1] > powW) {
                powW <<= 1;
                expW++;
            }
            texW = __cvt_fp2unsigned((f32)pow(2.0, (f32)expW));
            expH = 0;
            powH = 1;
            while (tex[0] > powH) {
                powH <<= 1;
                expH++;
            }
            texH = __cvt_fp2unsigned((f32)pow(2.0, (f32)expH));
            *(f32 *)(arg0 + 0xEC) = (f32)u0 / (f32)texW;
            *(f32 *)(arg0 + 0xF0) = (f32)v0 / (f32)texH;
            *(f32 *)(arg0 + 0xF4) = (f32)u1 / (f32)texW;
            *(f32 *)(arg0 + 0xF8) = (f32)v1 / (f32)texH;
        }
        {
            Res8001D25C **slot = (Res8001D25C **)(arg0 + 0xE4);
            Res8001D25C *res;
            if (*slot != 0) {
                (*slot)->vf08();
                *slot = 0;
            }
            res = RenderState_GetOverlay();
            if (res != 0) {
                res->refCount++;
                *slot = res;
            }
            if (res != 0) {
                res->vf08();
            }
        }
    }
    return 1;
}
#pragma optimize_for_size reset
#pragma cplusplus reset

s32 Sprite_GetRect(s32 arg0) {
    return arg0 + 0xFC;
}
typedef struct Vec4_8001D4CC { f32 x, y, z, w; } Vec4_8001D4CC;
typedef struct Rect_8001D4CC { f32 left, top, right, bottom; } Rect_8001D4CC;
typedef struct Mtx34_8001D4CC { f32 m[3][4]; } Mtx34_8001D4CC;
typedef struct Mtx44_8001D4CC { f32 m[4][4]; } Mtx44_8001D4CC;
typedef struct Viewport_8001D4CC { f32 x, y, width, height, nearZ, farZ; } Viewport_8001D4CC;
typedef struct Renderer_8001D4CC {
    u8 pad0[0x1F5C];
    Mtx34_8001D4CC modelView;
    Mtx44_8001D4CC projection;
    Mtx34_8001D4CC view;
} Renderer_8001D4CC;
typedef struct Image_8001D4CC { u16 height, width; } Image_8001D4CC;
typedef struct Picture_8001D4CC { u8 pad0[8]; Image_8001D4CC *image; void *palette; } Picture_8001D4CC;
/* a picture drawn on a rectangle that a matrix places on the screen */
typedef struct PictureRect_8001D4CC {
    u8 pad0[0x30];
    f32 tint[4];
    u8 pad40[0x64];
    f32 depth;
    u8 padA8[4];
    Mtx34_8001D4CC placement;
    u8 padDC[4];
    f32 inset;              /* texels left out at each edge */
    void *renderState;
    Picture_8001D4CC *picture;
    Rect_8001D4CC uv;
    Rect_8001D4CC rect;
} PictureRect_8001D4CC;
static inline void SetVec4_8001D4CC(Vec4_8001D4CC *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline Mtx44_8001D4CC *Projection_8001D4CC(void *r) { return &((Renderer_8001D4CC *)r)->projection; }
#pragma push
#pragma fp_contract off
void Sprite_Draw(void *arg0) {
    extern s32 gGraphics;
    extern void RenderState_Use(void *);
    extern f32 Layout_GetDepthOffset(void);
    extern void Pane_SetScissor(void *);
    extern void *Gfx_GetTextures(s32);
    extern void Gfx_SetTextured(s32, s32);
    extern void Gfx_SetViewport(s32, Viewport_8001D4CC *);
    extern Viewport_8001D4CC *Gfx_GetViewport(s32);
    extern void fn_80045DF8(s32, Mtx34_8001D4CC *);
    extern void Gfx_SetProjection(s32, Mtx44_8001D4CC *);
    extern void fn_80046030(s32, Mtx34_8001D4CC *);
    extern void Gfx_SetVirtualScreenCamera(s32);
    extern void Gfx_DrawTexturedRect(s32, Vec4_8001D4CC *, Vec4_8001D4CC *, f32 *, s32, f32);
    extern s32 Texture_IsBadPalette(void *);
    extern void TexSet_Reset(void *);
    extern void TexSet_LoadImage(void *, void *, s32);
    extern void TexSet_LoadPalette(void *, void *, s32);
    extern void Mtx_MultVec4(Vec4_8001D4CC *, Mtx34_8001D4CC *, Vec4_8001D4CC *);
    extern void *memcpy(void *, const void *, u32);
    PictureRect_8001D4CC *self = arg0;
    Mtx44_8001D4CC projection;
    Mtx34_8001D4CC modelView;
    Mtx34_8001D4CC view;
    Viewport_8001D4CC viewport;
    Vec4_8001D4CC corners __attribute__((aligned(16)));
    Vec4_8001D4CC unused __attribute__((aligned(16)));
    Vec4_8001D4CC first __attribute__((aligned(16)));
    Vec4_8001D4CC second __attribute__((aligned(16)));
    Vec4_8001D4CC uv __attribute__((aligned(16)));
    Vec4_8001D4CC firstPlaced __attribute__((aligned(16)));
    Vec4_8001D4CC secondPlaced __attribute__((aligned(16)));
    f32 z;
    const Image_8001D4CC *image;

    if (self->picture == 0) {
        return;
    }
    RenderState_Use(self->renderState);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    if (self->picture->image != 0) {
        TexSet_LoadImage(Gfx_GetTextures(gGraphics), self->picture->image, 0);
        if (self->picture->palette != 0) {
            Gfx_GetTextures(gGraphics);
            if (((s32 (*)(void *))(u32)Texture_IsBadPalette)(self->picture->palette) == 0) {
                TexSet_LoadPalette(Gfx_GetTextures(gGraphics), self->picture->palette, 0);
            }
        }
        Gfx_SetTextured(gGraphics, 1);
    } else {
        Gfx_SetTextured(gGraphics, 0);
    }
    Pane_SetScissor(self);
    SetVec4_8001D4CC(&corners, 0.0f, 0.0f, 0.0f, 0.0f);
    SetVec4_8001D4CC(&first, self->rect.left, self->rect.top, 0.0f, 1.0f);
    SetVec4_8001D4CC(&unused, 0.0f, 0.0f, 0.0f, 0.0f);
    SetVec4_8001D4CC(&second, self->rect.right, self->rect.bottom, 0.0f, 1.0f);
    Mtx_MultVec4(&firstPlaced, &self->placement, &first);
    first.x = firstPlaced.x;
    first.y = firstPlaced.y;
    first.z = firstPlaced.z;
    first.w = firstPlaced.w;
    Mtx_MultVec4(&secondPlaced, &self->placement, &second);
    second.x = secondPlaced.x;
    second.y = secondPlaced.y;
    second.z = secondPlaced.z;
    second.w = secondPlaced.w;
    corners.x = first.x;
    corners.y = first.y;
    corners.z = second.x;
    corners.w = second.y;
    z = -(self->depth + Layout_GetDepthOffset());
    memcpy(&projection, Projection_8001D4CC((void *)gGraphics), 0x40);
    modelView = ((Renderer_8001D4CC *)gGraphics)->modelView;
    view = ((Renderer_8001D4CC *)gGraphics)->view;
    viewport = *Gfx_GetViewport(gGraphics);
    Gfx_SetVirtualScreenCamera(gGraphics);
    uv.x = self->uv.left;
    uv.y = self->uv.top;
    uv.z = self->uv.right;
    uv.w = self->uv.bottom;
    if (0.0f != self->inset) {
        f32 texelHeight = 1.0f;
        f32 texelWidth = 1.0f;
        if (0.0f != (f32)self->picture->image->width) {
            texelWidth = 1.0f / (f32)self->picture->image->width;
        }
        if (0.0f != (f32)self->picture->image->height) {
            texelHeight = 1.0f / (f32)self->picture->image->height;
        }
        image = self->picture->image;
        uv.x = texelWidth * (self->inset + uv.x * (f32)image->width);
        image = self->picture->image;
        uv.y = texelHeight * (self->inset + uv.y * (f32)image->height);
        image = self->picture->image;
        uv.z = texelWidth * (uv.z * (f32)image->width - self->inset);
        uv.w = texelHeight * (uv.w * (f32)self->picture->image->height - self->inset);
    }
    Gfx_DrawTexturedRect(gGraphics, &corners, &uv, self->tint, 1, z);
    Gfx_SetProjection(gGraphics, &projection);
    fn_80045DF8(gGraphics, &modelView);
    fn_80046030(gGraphics, &view);
    Gfx_SetViewport(gGraphics, &viewport);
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
void *lbl_80146A48[16] = {
    0, 0, (void *)Sprite_Destroy, (void *)Sprite_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Sprite_Draw, (void *)Pane_EndClip, (void *)Sprite_GetLocalRect, 0
};
s32 gSpriteCount;
u8 gSpriteTypeId[4];
