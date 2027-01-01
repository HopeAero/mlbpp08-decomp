/* Functions from 0x8001D980 to 0x8001F670, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/file/file_data.h"
#include "engine/file/file_format.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"

#pragma cplusplus on
#pragma cplusplus reset

/* The palette that is loaded when a picture uses pieces of one. */
typedef struct PalettePiece { u16 count; u8 unk2; u8 unk3; u32 format; u32 colors; u16 unkC; u16 padE; } PalettePiece;

static inline s32 IsBadPalette(void *p)
{
    s32 (*func)(void *) = Texture_IsBadPalette;
    return func(p);
}

static inline void SetVec4(f32 *v, f32 x, f32 y, f32 z, f32 w)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static inline void CalcPartUV(Picture *self, PicturePart *e, f32 *uv, u16 tw, u16 th)
{
    f32 hy;
    f32 hx;
    f32 h;
    f32 w;

    w = tw;
    h = th;
    hx = 0.001f * (1.0f / w);
    hy = 0.001f * (1.0f / h);

    if (e->flags & 1) {
        f32 ofs = self->inset;
        uv[2] = ((f32)e->u0 + ofs) / w - hx;
        uv[0] = hx + ((f32)e->u1 - ofs) / w;
    } else {
        f32 ofs = self->inset;
        uv[2] = ((f32)e->u1 - ofs) / w - hx;
        uv[0] = hx + ((f32)e->u0 + ofs) / w;
    }
    if (e->flags & 2) {
        f32 ofs = self->inset;
        uv[1] = ((f32)e->v1 - ofs) / h - hy;
        uv[3] = hy + ((f32)e->v0 + ofs) / h;
    } else {
        f32 ofs = self->inset;
        uv[1] = ((f32)e->v0 + ofs) / h - hy;
        uv[3] = hy + ((f32)e->v1 - ofs) / h;
    }
}

static inline int IsCompressed(void *data)
{
    if (*(u32 *)data != 'COMP') return 0;
    return 1;
}


static inline void *LoadTexList(s32 heap, intptr_t data)
{
    u32 *obj = FileData_GetAddress(heap, data);
    u32 n;
    u32 i;
    if (obj != NULL) {
        obj[1] = (u32)FileData_GetAddress(heap, obj[1]);
        i = 0;
        n = obj[0];
        for (; i < n; i++) {
            ((s32 *)obj[1])[i] = (s32)FileData_GetAddress(heap, ((s32 *)obj[1])[i]);
            if (!IsCompressed((void *)((s32 *)obj[1])[i])) {
                ((s32 *)obj[1])[i] = (s32)FileData_LoadTexture(heap, ((s32 *)obj[1])[i]);
            }
        }
    }
    return obj;
}

static inline void *LoadPalList(s32 heap, intptr_t data)
{
    u32 *obj = FileData_GetAddress(heap, data);
    u32 n;
    u32 i;
    if (obj != NULL) {
        obj[1] = (u32)FileData_GetAddress(heap, obj[1]);
        i = 0;
        n = obj[0];
        for (; i < n; i++) {
            ((s32 *)obj[1])[i] = (s32)FileData_LoadPalette(heap, ((s32 *)obj[1])[i]);
        }
    }
    return obj;
}

extern u8 gPictureTypeId[4];
extern void *gPictureVtable[];
extern s32 gPictureCount;
void *Pane_Create(void *);
void *Pane_Destroy(void *, s32);
int Pane_TryCast(int, void *, int *);
#pragma use_lmw_stmw on
void *Picture_ResolveData(s32 file, uintptr_t offset) {
    PictureData *obj = (PictureData *)FileData_GetAddress(file, offset);
    if (obj != NULL) {
        obj->name = (char *)FileData_GetAddress(file, (intptr_t)obj->name);
        obj->parts = (PicturePart *)FileData_GetAddress(file, (intptr_t)obj->parts);
        obj->textures = (PictureList *)LoadTexList(file, (intptr_t)obj->textures);
        obj->palettes = (PictureList *)LoadPalList(file, (intptr_t)obj->palettes);
    }
    return obj;
}

void *Picture_ResolveTextures(s32 file, u32 offset) {
    u32 *obj = FileData_GetAddress(file, offset);
    u32 n;
    u32 i;
    if (obj != NULL) {
        obj[1] = (u32)FileData_GetAddress(file, obj[1]);
        i = 0;
        n = obj[0];
        for (; i < n; i++) {
            ((s32 *)obj[1])[i] = (s32)FileData_GetAddress(file, ((s32 *)obj[1])[i]);
            if (!IsCompressed((void *)((s32 *)obj[1])[i])) {
                ((s32 *)obj[1])[i] = (s32)FileData_LoadTexture(file, ((s32 *)obj[1])[i]);
            }
        }
    }
    return obj;
}

void *Picture_ResolvePalettes(s32 file, u32 offset) {
    u32 *obj = FileData_GetAddress(file, offset);
    u32 n;
    u32 i;
    if (obj != NULL) {
        obj[1] = (u32)FileData_GetAddress(file, obj[1]);
        i = 0;
        n = obj[0];
        for (; i < n; i++) {
            ((s32 *)obj[1])[i] = (s32)FileData_LoadPalette(file, ((s32 *)obj[1])[i]);
        }
    }
    return obj;
}
#pragma use_lmw_stmw reset

/* Gives a place written in a file of a screen. */
s16 *Layout_GetPlace(s32 file, s32 offset) {
    return (s16 *)FileData_GetAddress(file, offset);
}

/* Like Layout_GetPlace; the caller reads x, y, width and height. */
s16 *Layout_GetArea(s32 file, s32 offset) {
    return (s16 *)FileData_GetAddress(file, offset);
}
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
static inline void *LoadPartTextures(s32 heap, intptr_t data) {
    PictureList *list = (PictureList *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (intptr_t)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_GetAddress(heap, (intptr_t)list->items[i]);
            if (!IsCompressed(list->items[i])) {
                list->items[i] = FileData_LoadTexture(heap, (intptr_t)list->items[i]);
            }
        }
    }
    return list;
}
static inline void *LoadPartPalettes(s32 heap, intptr_t data) {
    PictureList *list = (PictureList *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (intptr_t)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_LoadPalette(heap, (intptr_t)list->items[i]);
        }
    }
    return list;
}
/* the numbers of a part, as percent of the scale of the picture */
struct PartArea {
    s32 x, y, w, h;
    PartArea() { }
};
static inline PartArea CalcPartArea(const PictureData *data, u32 index) {
    PartArea r;
    r.x = r.w = r.y = r.h = 0;
    if (data->partCount <= index) return r;
    r.x = data->scaleX * data->parts[index].left / 100;
    r.y = data->scaleY * data->parts[index].top / 100;
    r.w = data->scaleX * data->parts[index].right / 100;
    r.h = data->scaleY * data->parts[index].bottom / 100;
    return r;
}
static inline PictureData *LoadPartData(s32 heap, s32 offset) {
    PictureData *data = (PictureData *)FileData_GetAddress(heap, offset);
    if (data) {
        data->name = (char *)FileData_GetAddress(heap, (intptr_t)data->name);
        data->parts = (PicturePart *)FileData_GetAddress(heap, (intptr_t)data->parts);
        data->textures = (PictureList *)LoadPartTextures(heap, (intptr_t)data->textures);
        data->palettes = (PictureList *)LoadPartPalettes(heap, (intptr_t)data->palettes);
    }
    return data;
}
/* Resolves a picture in a file and gives the rectangle of one part, scaled by its percent size. */
extern "C" PartArea Picture_FindPartRect(s32 heap, s32 offset, u32 index) {
    PictureData *data = LoadPartData(heap, offset);
    return CalcPartArea(data, index);
}
#pragma cplusplus reset
#pragma pop

#pragma push
typedef struct PartRect { s32 x, y, w, h; } PartRect;
void Picture_CalcPartRect(PartRect *out, const PictureData *data, u32 idx) {
    out->x = out->w = out->y = out->h = 0;
    if (data->partCount > idx) {
        out->x = data->scaleX * data->parts[idx].left / 100;
        out->y = data->scaleY * data->parts[idx].top / 100;
        out->w = data->scaleX * data->parts[idx].right / 100;
        out->h = data->scaleY * data->parts[idx].bottom / 100;
    }
}
#pragma pop

int Picture_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gPictureTypeId) {
        *arg2 = arg0;
        return 1;
    }
    return Pane_TryCast(arg0, arg1, arg2);
}

void Picture_SetFlipX(Picture *arg0, s32 arg1) {
    arg0->f.b.flipX = arg1;
}

void Picture_SetFlipY(Picture *arg0, void *arg1_) {
    intptr_t arg1 = (intptr_t)arg1_;
    arg0->f.b.flipY = arg1;
}

void Picture_SetPaletteOffset(Picture *arg0, u8 arg1) {
    arg0->f.b.paletteOffset = arg1;
}

u8 Picture_GetPaletteOffset(Picture *arg0) {
    return arg0->f.b.paletteOffset;
}

/* When set (and useOffset is not), setting the data copies its place and scale (percent) into the pane. */
void Picture_SetAutoPos(Picture *arg0, s32 arg1) {
    arg0->f.b.autoPos = arg1;
}

s32 Picture_IsAutoPos(Picture *arg0) {
    return arg0->f.b.autoPos;
}

/* When set, setting the data also takes its texture list. */
void Picture_SetOwnTextures(Picture *arg0, s32 arg1) {
    arg0->f.b.ownTextures = arg1;
}

/* When set, setting the data also takes its palette list. */
void Picture_SetOwnPalettes(Picture *arg0, s32 arg1) {
    arg0->f.b.ownPalettes = arg1;
}

void Picture_SetLinearFilter(Picture *arg0, s32 arg1) {
    if (arg1 != 0) {
        arg0->f.w.filter = 1;
    } else {
        arg0->f.w.filter = 0;
    }
}

void Picture_SetInset(Picture *arg0, f32 farg0) {
    arg0->inset = farg0;
}

/* When set, the parts are drawn moved by the offset written in the data instead. */
void Picture_SetUseOffset(Picture *arg0, s32 arg1) {
    arg0->f.b.useOffset = arg1;
}

s32 Picture_IsUseOffset(Picture *arg0) {
    return arg0->f.b.useOffset;
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
static inline int IsCompressedFile(void *d) { int r; *(u32 *)d != 'COMP' ? r = 0 : r = 1; return r; }
static inline void *LoadTextures(s32 heap, intptr_t data) {
    PictureList *list = (PictureList *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (intptr_t)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_GetAddress(heap, (intptr_t)list->items[i]);
            if (!IsCompressedFile(list->items[i])) {
                list->items[i] = FileData_LoadTexture(heap, (intptr_t)list->items[i]);
            }
        }
    }
    return list;
}
static inline void *LoadPalettes(s32 heap, intptr_t data) {
    PictureList *list = (PictureList *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (intptr_t)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_LoadPalette(heap, (intptr_t)list->items[i]);
        }
    }
    return list;
}
extern "C" void Picture_Load(Picture *self, s32 file, s32 offset)
{
    PictureData *obj = (PictureData *)FileData_GetAddress(file, offset);
    RefCounted *ref;
    if (obj) {
        obj->name = (char *)FileData_GetAddress(file, (intptr_t)obj->name);
        obj->parts = (PicturePart *)FileData_GetAddress(file, (intptr_t)obj->parts);
        obj->textures = (PictureList *)LoadTextures(file, (intptr_t)obj->textures);
        obj->palettes = (PictureList *)LoadPalettes(file, (intptr_t)obj->palettes);
    }
    self->data = obj;
    if (obj) {
        if (!self->f.b.useOffset && self->f.b.autoPos) {
            self->pane.position.x = (f32)obj->x;
            self->pane.position.y = (f32)obj->y;
            self->pane.scale.x = 0.01f * (f32)obj->scaleX;
            self->pane.scale.y = 0.01f * (f32)obj->scaleY;
        }
        if (self->f.b.ownTextures) {
            self->textures = self->data->textures;
        }
        if (self->f.b.ownPalettes) {
            self->palettes = self->data->palettes;
        }
        ref = self->renderState;
        if (ref) {
            ref->release();
            self->renderState = 0;
        }
        ref = (RefCounted *)RenderState_GetOverlay();
        if (ref) {
            ref->refCount++;
            self->renderState = ref;
        }
        if (ref) ref->release();
    }
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Picture_SetData(Picture *arg0, PictureData *arg1) {
    RefCounted *ref;
    arg0->data = arg1;
    if (arg1 != NULL) {
        if (!arg0->f.b.useOffset && arg0->f.b.autoPos) {
            arg0->pane.position.x = (f32)arg1->x;
            arg0->pane.position.y = (f32)arg1->y;
            arg0->pane.scale.x = 0.01f * (f32)arg1->scaleX;
            arg0->pane.scale.y = 0.01f * (f32)arg1->scaleY;
        }
        if (arg0->f.b.ownTextures) {
            arg0->textures = arg0->data->textures;
        }
        if (arg0->f.b.ownPalettes) {
            arg0->palettes = arg0->data->palettes;
        }
        ref = arg0->renderState;
        if (ref != NULL) {
            ref->release();
            arg0->renderState = 0;
        }
        ref = (RefCounted *)RenderState_GetOverlay();
        if (ref != NULL) {
            ref->refCount++;
            arg0->renderState = ref;
        }
        if (ref != NULL) ref->release();
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
/* Like Picture_Load, but keeps the texture and palette lists already set. */
extern "C" void Picture_LoadKeepTextures(Picture *self, s32 file, s32 offset)
{
    PictureData *obj = (PictureData *)FileData_GetAddress(file, offset);
    RefCounted *ref;
    if (obj) {
        obj->name = (char *)FileData_GetAddress(file, (intptr_t)obj->name);
        obj->parts = (PicturePart *)FileData_GetAddress(file, (intptr_t)obj->parts);
        obj->textures = (PictureList *)LoadTextures(file, (intptr_t)obj->textures);
        obj->palettes = (PictureList *)LoadPalettes(file, (intptr_t)obj->palettes);
    }
    self->data = obj;
    if (obj) {
        if (!self->f.b.useOffset && self->f.b.autoPos) {
            self->pane.position.x = (f32)obj->x;
            self->pane.position.y = (f32)obj->y;
            self->pane.scale.x = 0.01f * (f32)obj->scaleX;
            self->pane.scale.y = 0.01f * (f32)obj->scaleY;
        }
        ref = self->renderState;
        if (ref) {
            ref->release();
            self->renderState = 0;
        }
        ref = (RefCounted *)RenderState_GetOverlay();
        if (ref) {
            ref->refCount++;
            self->renderState = ref;
        }
        if (ref) ref->release();
    }
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

PictureData *Picture_GetData(Picture *arg0) {
    return arg0->data;
}

void Picture_SetTextures(Picture *arg0, PictureList *arg1) {
    arg0->textures = arg1;
}

void Picture_SetPalettes(Picture *arg0, PictureList *arg1) {
    arg0->palettes = arg1;
}

#pragma push
#pragma use_lmw_stmw on
void Picture_LoadPalettes(Picture *arg0, s32 file, void *arg2_) {
    intptr_t arg2 = (intptr_t)arg2_;
    arg0->palettes = (PictureList *)LoadPalList(file, arg2);
}
#pragma pop

PictureList *Picture_GetPalettes(Picture *arg0) {
    return arg0->palettes;
}
#pragma push
#pragma cplusplus on
#pragma opt_common_subs off
struct PartCorner {
    f32 x, y, z, w;
    PartCorner(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
} __attribute__((aligned(16)));
struct PartBounds {
    f32 x0, y0, x1, y1;
    PartBounds() {}
    PartBounds(f32 a, f32 b, f32 c, f32 d) : x0(a), y0(b), x1(c), y1(d) {}
};
static inline const PictureData *GetData(const Picture *self) { return self->data; }
extern "C" PartBounds Picture_GetLocalRect(const Picture *self) {
    PictureData *image = self->data;
    PartBounds out(0.0f, 0.0f, 0.0f, 0.0f);
    
    if (image == 0 || image->partCount == 0) return out;
    PicturePart *part;
    out = PartBounds(3.402823466e+38f, 3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    part = image->parts;
    u16 n = image->partCount;
    for (u32 i = 0; i < n; i++, part++) {
        PartCorner a((f32)part->left, (f32)part->top, 0.0f, 1.0f);
        PartCorner b((f32)part->right, (f32)part->bottom, 0.0f, 1.0f);
        if (self->f.b.flipX) {
            a.x *= -1.0f;
            b.x *= -1.0f;
            f32 t = a.x;
            a.x = b.x;
            b.x = t;
        }
        if (self->f.b.flipY) {
            a.y *= -1.0f;
            b.y *= -1.0f;
            f32 t = a.y;
            a.y = b.y;
            b.y = t;
        }
        if (part->flags & 0x40) {
            a.x *= -1.0f;
            b.x *= -1.0f;
            f32 t = a.x;
            a.x = b.x;
            b.x = t;
        }
        if (part->flags & 0x80) {
            a.y *= -1.0f;
            b.y *= -1.0f;
            f32 t = a.y;
            a.y = b.y;
            b.y = t;
        }
        if (self->f.b.useOffset) {
            const PictureData *data = GetData(self);
            a.x += data->x;
            b.x += data->x;
            a.y += data->y;
            b.y += data->y;
        }
        out.x0 = out.x0 > a.x ? a.x : out.x0;
        out.y0 = out.y0 > a.y ? a.y : out.y0;
        out.x1 = out.x1 > b.x ? out.x1 : b.x;
        out.y1 = out.y1 > b.y ? out.y1 : b.y;
    }
    return out;
}
#pragma pop

#pragma cplusplus on
extern "C" void Picture_SetRenderState(Picture *arg0, RefCounted *arg1) {
    if (arg1 != 0) {
        arg1->refCount += 1;
    }
    if (arg0->renderState != 0) {
        arg0->renderState->release();
        arg0->renderState = 0;
    }
    arg0->renderState = arg1;
}
#pragma cplusplus reset

#pragma push
void *Picture_Create(void *arg0) {
    Picture *self = (Picture *)arg0;
    Pane_Create(self);
    self->pane.node.vtbl = gPictureVtable;
    gPictureCount++;
    self->inset = 0.0f;
    self->f.b.autoPos = 1;
    self->f.b.ownTextures = 1;
    self->f.b.ownPalettes = 1;
    self->f.b.useOffset = 0;
    self->f.b.flipX = 0;
    self->f.b.flipY = 0;
    self->f.w.filter = 2;
    self->f.b.paletteOffset = 0;
    self->renderState = 0;
    self->data = 0;
    self->textures = 0;
    self->palettes = 0;
    return self;
}
#pragma pop

#pragma cplusplus on
extern "C" void *Picture_Destroy(Picture *arg0, int arg1) {
    if (arg0 != 0) {
        arg0->pane.node.vtbl = gPictureVtable;
        if (arg0->renderState != 0) {
            arg0->renderState->release();
            arg0->renderState = 0;
        }
        gPictureCount -= 1;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern PalettePiece gPicturePalettePiece;
extern u8 gMtxIdentity[0x30];
void *memcpy(void *, const void *, u32);
f32 Layout_GetDepthOffset(void *);
void Pane_SetScissor(void *);
void Mtx_GetRotationOnly(void *, void *);
s32 memcmp(void *, void *, u32);
void TexSet_LoadImage(void *, void *, s32);
intptr_t Node_GetColor(void *);
void Mtx_MultVec(f32 *, void *, f32 *);
/* Draws every part of the picture with its own texture, palette, UVs and colour. */
void Picture_Draw(Picture *self)
{
    GfxMtx44 savedProjection;
    GfxMtx34 savedView;
    GfxMtx34 savedModel;
    f32 model[3][4];
    GfxViewport viewport;
    f32 pos[4] __attribute__((aligned(16)));
    f32 uv[4] __attribute__((aligned(16)));
    f32 color[4] __attribute__((aligned(16)));
    f32 p0[4] __attribute__((aligned(16)));
    f32 p1[4] __attribute__((aligned(16)));
    f32 q0[4] __attribute__((aligned(16)));
    f32 q1[4] __attribute__((aligned(16)));
    f32 q2[4] __attribute__((aligned(16)));
    f32 q3[4] __attribute__((aligned(16)));
    f32 r0[4] __attribute__((aligned(16)));
    f32 r1[4] __attribute__((aligned(16)));
    PictureData *dc;
    s32 savedMode;
    s32 notIdentity;
    s32 lastTex, lastPal, lastHi, lastLo;
    u16 count;
    PicturePart *e;
    u32 i;
    s32 changed;
    s32 mode;
    f32 depth;
    PalettePiece *item;
    TextureData *tex;
    u8 sum;
    s32 hi, lo;
    u32 addr;
    PalettePiece *pal;
    u16 w, h;

    dc = self->data;
    if (dc && dc->partCount) {
        depth = -(self->pane.depth + Layout_GetDepthOffset(self));
        RenderState_Use((void **)self->renderState);
        savedMode = Gfx_GetLinearFilter(gGraphics);
        mode = 0;
        switch (self->f.w.filter) {
        case 1:
            mode = 1;
            break;
        case 2:
            if (self->data->flags & 4) {
                mode = 1;
            }
            break;
        }
        Gfx_SetLinearFilter(gGraphics, mode);
        Gfx_SetTextured(gGraphics, 1);
        memcpy(&savedProjection, &gGraphics->projection, 0x40);
        savedView = gGraphics->viewMatrix;
        savedModel = gGraphics->modelMatrix;
        viewport = *Gfx_GetViewport(gGraphics);
        Gfx_SetVirtualScreenCamera(gGraphics);
        Pane_SetScissor(self);
        notIdentity = 0;
        Mtx_GetRotationOnly(model, self->pane.matrix);
        if (memcmp(model, gMtxIdentity, 0x30) != 0) {
            notIdentity = 1;
        }
        count = self->data->partCount;
        e = self->data->parts;
        lastTex = -1;
        lastPal = -1;
        lastHi = -1;
        lastLo = -1;
        for (i = 0; i < count; i++, e++) {
            changed = 0;
            if (lastTex - e->texture != 0) {
                changed = 1;
            }
            if (self->data->flags & 1) {
                item = (PalettePiece *)self->palettes->items[0];
                if (item) {
                    Gfx_GetTextures(gGraphics);
                    if (IsBadPalette(item) == 0) {
                        gPicturePalettePiece.count = item->count;
                        gPicturePalettePiece.unk2 = item->unk2;
                        gPicturePalettePiece.unk3 = item->unk3;
                        gPicturePalettePiece.format = item->format;
                        gPicturePalettePiece.colors = item->colors;
                        gPicturePalettePiece.unkC = 0;
                        sum = self->f.b.paletteOffset + e->palette;
                        hi = sum >> 4;
                        lo = sum & 0xF;
                        addr = item->colors + hi * 0x200;
                        if (item->count == 0x10) {
                            gPicturePalettePiece.colors = addr + (u16)lo * 0x20;
                        } else {
                            gPicturePalettePiece.colors = addr;
                        }
                        if (!changed) {
                            s32 diff = (lastLo - lo) | (lastHi - hi);
                            if ((diff | (lastPal - e->palette)) == 0) {
                                goto tlut_done;
                            }
                        }
                        TexSet_Reset(Gfx_GetTextures(gGraphics));
                        changed = 1;
                        TexSet_InvalidatePalette(Gfx_GetTextures(gGraphics), &gPicturePalettePiece);
                        TexSet_LoadPalette(Gfx_GetTextures(gGraphics), &gPicturePalettePiece, 0);
                        lastHi = hi;
                        lastLo = lo;
                        lastPal = 0;
                    tlut_done:;
                    }
                }
            } else if (self->palettes) {
                if (changed || (lastLo | lastHi | (lastPal - e->palette)) != 0) {
                    pal = (PalettePiece *)self->palettes->items[e->palette];
                    if (pal) {
                        Gfx_GetTextures(gGraphics);
                        if (IsBadPalette(pal) == 0) {
                            TexSet_Reset(Gfx_GetTextures(gGraphics));
                            changed = 1;
                            TexSet_LoadPalette(Gfx_GetTextures(gGraphics), pal, 0);
                            lastPal = e->palette;
                            lastHi = 0;
                            lastLo = 0;
                        }
                    }
                }
            }
            tex = (TextureData *)self->textures->items[e->texture];
            if (changed) {
                TexSet_LoadImage(Gfx_GetTextures(gGraphics), tex, 0);
                lastTex = e->texture;
            }
            w = tex->width;
            h = tex->height;
            SetVec4(pos, 0.0f, 0.0f, 0.0f, 0.0f);
            SetVec4(uv, 0.0f, 0.0f, 0.0f, 0.0f);
            CalcPartUV(self, e, uv, w, h);
            SetVec4(color, (1.0f / 255.0f) * e->r, (1.0f / 255.0f) * e->g,
                        (1.0f / 255.0f) * e->b, (1.0f / 255.0f) * e->a);
            Math_MultiplyVec4InPlace(color, (void *)Node_GetColor(self));
            if (notIdentity) {
                SetVec4(p0, e->left, e->top, 0.0f, 1.0f);
                SetVec4(p1, e->right, e->bottom, 0.0f, 1.0f);
                if (self->f.b.flipX) {
                    p0[0] *= -1.0f;
                    p1[0] *= -1.0f;
                }
                if (self->f.b.flipY) {
                    p0[1] *= -1.0f;
                    p1[1] *= -1.0f;
                }
                if (e->flags & 0x40) {
                    p0[0] *= -1.0f;
                    p1[0] *= -1.0f;
                }
                if (e->flags & 0x80) {
                    p0[1] *= -1.0f;
                    p1[1] *= -1.0f;
                }
                if (self->f.b.useOffset) {
                    dc = self->data;
                    p0[0] += dc->x;
                    p1[0] += dc->x;
                    p0[1] += dc->y;
                    p1[1] += dc->y;
                }
                SetVec4(q0, p0[0], p1[1], 0.0f, 1.0f);
                SetVec4(q1, p0[0], p0[1], 0.0f, 1.0f);
                SetVec4(q2, p1[0], p1[1], 0.0f, 1.0f);
                SetVec4(q3, p1[0], p0[1], 0.0f, 1.0f);
                Mtx_MultVec(q0, self->pane.matrix, q0);
                Mtx_MultVec(q1, self->pane.matrix, q1);
                Mtx_MultVec(q2, self->pane.matrix, q2);
                Mtx_MultVec(q3, self->pane.matrix, q3);
                Gfx_DrawTexturedQuad(gGraphics, q0, q1, q2, q3, uv, color, 1, depth);
            } else {
                SetVec4(r0, e->left, e->top, 0.0f, 1.0f);
                SetVec4(r1, e->right, e->bottom, 0.0f, 1.0f);
                if (self->f.b.flipX) {
                    r0[0] *= -1.0f;
                    r1[0] *= -1.0f;
                }
                if (self->f.b.flipY) {
                    r0[1] *= -1.0f;
                    r1[1] *= -1.0f;
                }
                if (e->flags & 0x40) {
                    r0[0] *= -1.0f;
                    r1[0] *= -1.0f;
                }
                if (e->flags & 0x80) {
                    r0[1] *= -1.0f;
                    r1[1] *= -1.0f;
                }
                if (self->f.b.useOffset) {
                    r0[0] += self->data->x;
                    r1[0] += self->data->x;
                    r0[1] += self->data->y;
                    r1[1] += self->data->y;
                }
                Mtx_MultVec(r0, self->pane.matrix, r0);
                Mtx_MultVec(r1, self->pane.matrix, r1);
                pos[0] = r0[0];
                pos[1] = r0[1];
                pos[2] = r1[0];
                pos[3] = r1[1];
                Gfx_DrawTexturedRect(gGraphics, pos, uv, color, 1, depth);
            }
        }
        Gfx_SetLinearFilter(gGraphics, savedMode);
        Gfx_SetProjection(gGraphics, &savedProjection);
        Gfx_SetViewMatrix(gGraphics, &savedView);
        Gfx_SetModelMatrix(gGraphics, &savedModel);
        Gfx_SetViewport(gGraphics, &viewport);
    }
}

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
extern void Pane_ClearChanged(void *);
extern void Pane_EndClip(void *);
void *gPictureVtable[22] = {
    0, 0, (void *)Picture_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0, 0, 0, 0, 0, 0, 0
};
PalettePiece gPicturePalettePiece;
s32 gPictureCount;
u8 gPictureTypeId[4];
