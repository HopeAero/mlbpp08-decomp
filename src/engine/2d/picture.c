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

typedef struct EAE0_Tex { u16 h; u16 w; } EAE0_Tex;
typedef struct EAE0_Tlut { u16 fmt; u8 b2; u8 b3; u32 unk4; u32 data; u16 unkC; u16 padE; } EAE0_Tlut;

static inline s32 EAE0_IsBusy(void *p)
{
    s32 (*func)(void *) = Texture_IsBadPalette;
    return func(p);
}

static inline void EAE0_SetVec(f32 *v, f32 x, f32 y, f32 z, f32 w)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

static inline void EAE0_CalcUV3(Picture *self, PicturePart *e, f32 *uv, u16 tw, u16 th)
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

static inline int DFB8_IsComp(void *data)
{
    if (*(u32 *)data != 0x434F4D50) return 0;
    return 1;
}


static inline void *LoadTexList(s32 heap, s32 data)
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
            if (!DFB8_IsComp((void *)((s32 *)obj[1])[i])) {
                ((s32 *)obj[1])[i] = (s32)FileData_LoadTexture(heap, ((s32 *)obj[1])[i]);
            }
        }
    }
    return obj;
}

static inline void *LoadPalList(s32 heap, s32 data)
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
extern void *lbl_80146A88[];
extern s32 gPictureCount;
void *Pane_Create(void *);
void *Pane_Destroy(void *, s32);
int Pane_TryCast(int, void *, int *);
#pragma use_lmw_stmw on
void *Picture_ResolveData(s32 file, u32 offset) {
    PictureData *obj = (PictureData *)FileData_GetAddress(file, offset);
    if (obj != NULL) {
        obj->name = (char *)FileData_GetAddress(file, (s32)obj->name);
        obj->parts = (PicturePart *)FileData_GetAddress(file, (s32)obj->parts);
        obj->textures = (PictureList *)LoadTexList(file, (s32)obj->textures);
        obj->palettes = (PictureList *)LoadPalList(file, (s32)obj->palettes);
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
            if (!DFB8_IsComp((void *)((s32 *)obj[1])[i])) {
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
struct List_8001DC04 { u32 count; void **items; };
static inline int IsComp_8001DC04(void *data) {
    if (*(u32 *)data != 0x434F4D50) return 0;
    return 1;
}
static inline void *Textures_8001DC04(s32 heap, s32 data) {
    List_8001DC04 *list = (List_8001DC04 *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (s32)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_GetAddress(heap, (s32)list->items[i]);
            if (!IsComp_8001DC04(list->items[i])) {
                list->items[i] = FileData_LoadTexture(heap, (s32)list->items[i]);
            }
        }
    }
    return list;
}
static inline void *Palettes_8001DC04(s32 heap, s32 data) {
    List_8001DC04 *list = (List_8001DC04 *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (s32)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_LoadPalette(heap, (s32)list->items[i]);
        }
    }
    return list;
}
/* one part of a sprite sheet; the numbers are percent of the size of the sheet */
struct Part_8001DC04 { s32 flags; s16 x, y, w, h; u8 padC[0x10]; };
struct Sheet_8001DC04 {
    u8 pad0[8]; void *data; u8 padC[4]; s16 width, height; u8 pad14[2]; u16 count;
    Part_8001DC04 *parts; List_8001DC04 *textures; List_8001DC04 *palettes;
};
struct Rect_8001DC04 {
    s32 x, y, w, h;
    Rect_8001DC04() { }
};
static inline Rect_8001DC04 GetRect_8001DC04(const Sheet_8001DC04 *sheet, u32 index) {
    Rect_8001DC04 r;
    r.x = r.w = r.y = r.h = 0;
    if (sheet->count <= index) return r;
    r.x = sheet->width * sheet->parts[index].x / 100;
    r.y = sheet->height * sheet->parts[index].y / 100;
    r.w = sheet->width * sheet->parts[index].w / 100;
    r.h = sheet->height * sheet->parts[index].h / 100;
    return r;
}
static inline Sheet_8001DC04 *LoadSheet_8001DC04(s32 heap, s32 data) {
    Sheet_8001DC04 *sheet = (Sheet_8001DC04 *)FileData_GetAddress(heap, data);
    if (sheet) {
        sheet->data = FileData_GetAddress(heap, (s32)sheet->data);
        sheet->parts = (Part_8001DC04 *)FileData_GetAddress(heap, (s32)sheet->parts);
        sheet->textures = (List_8001DC04 *)Textures_8001DC04(heap, (s32)sheet->textures);
        sheet->palettes = (List_8001DC04 *)Palettes_8001DC04(heap, (s32)sheet->palettes);
    }
    return sheet;
}
/* Resolves a picture in a file and gives the rectangle of one part, scaled by its percent size. */
extern "C" Rect_8001DC04 Picture_FindPartRect(s32 heap, s32 data, u32 index) {
    Sheet_8001DC04 *sheet = LoadSheet_8001DC04(heap, data);
    return GetRect_8001DC04(sheet, index);
}
#pragma cplusplus reset
#pragma pop

#pragma push
typedef struct { u8 pad[4]; s16 x, y, w, h; u8 pad2[0x10]; } Part_8001DE2C;
typedef struct { u8 unk0[0x10]; s16 w, h; u8 unk14[2]; u16 count; Part_8001DE2C *parts; } Sheet_8001DE2C;
typedef struct { s32 x, y, w, h; } Rect_8001DE2C;
void Picture_CalcPartRect(Rect_8001DE2C *out, const Sheet_8001DE2C *sheet, u32 idx) {
    out->x = out->w = out->y = out->h = 0;
    if (sheet->count > idx) {
        out->x = sheet->w * sheet->parts[idx].x / 100;
        out->y = sheet->h * sheet->parts[idx].y / 100;
        out->w = sheet->w * sheet->parts[idx].w / 100;
        out->h = sheet->h * sheet->parts[idx].h / 100;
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
    s32 arg1 = (s32)arg1_;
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
struct List_8001DFB8 { u32 count; void **items; };
static inline int IsComp_8001DFB8(void *d) { int r; *(u32 *)d != 0x434F4D50 ? r = 0 : r = 1; return r; }
static inline void *Textures_8001DFB8(s32 heap, s32 data) {
    List_8001DFB8 *list = (List_8001DFB8 *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (s32)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_GetAddress(heap, (s32)list->items[i]);
            if (!IsComp_8001DFB8(list->items[i])) {
                list->items[i] = FileData_LoadTexture(heap, (s32)list->items[i]);
            }
        }
    }
    return list;
}
static inline void *Palettes_8001DFB8(s32 heap, s32 data) {
    List_8001DFB8 *list = (List_8001DFB8 *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (s32)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_LoadPalette(heap, (s32)list->items[i]);
        }
    }
    return list;
}
extern "C" void Picture_Load(Picture *self, s32 file, s32 offset)
{
    Unk8001CA24Owner *owner = (Unk8001CA24Owner *)self;
    PictureData *obj = (PictureData *)FileData_GetAddress(file, offset);
    Unk8001CA24Ref *ref;
    if (obj) {
        obj->name = (char *)FileData_GetAddress(file, (s32)obj->name);
        obj->parts = (PicturePart *)FileData_GetAddress(file, (s32)obj->parts);
        obj->textures = (PictureList *)Textures_8001DFB8(file, (s32)obj->textures);
        obj->palettes = (PictureList *)Palettes_8001DFB8(file, (s32)obj->palettes);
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
        ref = owner->slot;
        if (ref) {
            ref->vf08();
            owner->slot = 0;
        }
        ref = (Unk8001CA24Ref *)RenderState_GetOverlay();
        if (ref) {
            ref->refs++;
            owner->slot = ref;
        }
        if (ref) ref->vf08();
    }
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Picture_SetData(Picture *arg0, PictureData *arg1) {
    Unk8001CA24Owner *owner = (Unk8001CA24Owner *)arg0;
    Unk8001CA24Ref *ref;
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
        ref = owner->slot;
        if (ref != NULL) {
            ref->vf08();
            owner->slot = 0;
        }
        ref = (Unk8001CA24Ref *)RenderState_GetOverlay();
        if (ref != NULL) {
            ref->refs++;
            owner->slot = ref;
        }
        if (ref != NULL) ref->vf08();
    }
}

#pragma push
#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
struct List_8001E3A0 { u32 count; void **items; };
static inline int IsComp_8001E3A0(void *d) { int r; *(u32 *)d != 0x434F4D50 ? r = 0 : r = 1; return r; }
static inline void *Textures_8001E3A0(s32 heap, s32 data) {
    List_8001E3A0 *list = (List_8001E3A0 *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (s32)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_GetAddress(heap, (s32)list->items[i]);
            if (!IsComp_8001E3A0(list->items[i])) {
                list->items[i] = FileData_LoadTexture(heap, (s32)list->items[i]);
            }
        }
    }
    return list;
}
static inline void *Palettes_8001E3A0(s32 heap, s32 data) {
    List_8001E3A0 *list = (List_8001E3A0 *)FileData_GetAddress(heap, data);
    if (list) {
        list->items = (void **)FileData_GetAddress(heap, (s32)list->items);
        u32 n = list->count;
        for (u32 i = 0; i < n; i++) {
            list->items[i] = FileData_LoadPalette(heap, (s32)list->items[i]);
        }
    }
    return list;
}
/* Like Picture_Load, but keeps the texture and palette lists already set. */
extern "C" void Picture_LoadKeepTextures(Picture *self, s32 file, s32 offset)
{
    Unk8001CA24Owner *owner = (Unk8001CA24Owner *)self;
    PictureData *obj = (PictureData *)FileData_GetAddress(file, offset);
    Unk8001CA24Ref *ref;
    if (obj) {
        obj->name = (char *)FileData_GetAddress(file, (s32)obj->name);
        obj->parts = (PicturePart *)FileData_GetAddress(file, (s32)obj->parts);
        obj->textures = (PictureList *)Textures_8001E3A0(file, (s32)obj->textures);
        obj->palettes = (PictureList *)Palettes_8001E3A0(file, (s32)obj->palettes);
    }
    self->data = obj;
    if (obj) {
        if (!self->f.b.useOffset && self->f.b.autoPos) {
            self->pane.position.x = (f32)obj->x;
            self->pane.position.y = (f32)obj->y;
            self->pane.scale.x = 0.01f * (f32)obj->scaleX;
            self->pane.scale.y = 0.01f * (f32)obj->scaleY;
        }
        ref = owner->slot;
        if (ref) {
            ref->vf08();
            owner->slot = 0;
        }
        ref = (Unk8001CA24Ref *)RenderState_GetOverlay();
        if (ref) {
            ref->refs++;
            owner->slot = ref;
        }
        if (ref) ref->vf08();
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
    s32 arg2 = (s32)arg2_;
    arg0->palettes = (PictureList *)LoadPalList(file, arg2);
}
#pragma pop

PictureList *Picture_GetPalettes(Picture *arg0) {
    return arg0->palettes;
}
#pragma push
#pragma cplusplus on
#pragma opt_common_subs off
struct Vec_8001E6BC {
    f32 x, y, z, w;
    void Add(f32 dx, f32 dy) { x += dx; y += dy; }
    Vec_8001E6BC(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
} __attribute__((aligned(16)));
struct Rect_8001E6BC {
    f32 x0, y0, x1, y1;
    Rect_8001E6BC() {}
    Rect_8001E6BC(f32 a, f32 b, f32 c, f32 d) : x0(a), y0(b), x1(c), y1(d) {}
};
struct Flags_8001E6BC { u8 a : 1; u8 b : 1; u8 c : 1; u8 useOffset : 1; u8 flipX : 1; u8 flipY : 1; u8 rest : 2; };
struct Entry_8001E6BC { s32 flags; s16 x0, y0, x1, y1; u8 pad[0x10]; };
struct Image_8001E6BC { u8 pad0[0xC]; s16 offX, offY; u8 pad10[6]; u16 count; Entry_8001E6BC *entries; };
struct Sprite_8001E6BC {
    u8 pad0[0xDC]; Image_8001E6BC *image; u8 padE0[0x11]; Flags_8001E6BC flags;
    const Image_8001E6BC *Image() const { return image; }
    bool Placed() const { return flags.useOffset; }
    bool FlipX() const { return flags.flipX; }
    bool FlipY() const { return flags.flipY; }
};
extern "C" Rect_8001E6BC Picture_GetLocalRect(const Sprite_8001E6BC *self) {
    Image_8001E6BC *image = self->image;
    Rect_8001E6BC out(0.0f, 0.0f, 0.0f, 0.0f);
    
    if (image == 0 || image->count == 0) return out;
    Entry_8001E6BC *entry;
    out = Rect_8001E6BC(3.402823466e+38f, 3.402823466e+38f, -3.402823466e+38f, -3.402823466e+38f);
    entry = image->entries;
    u16 n = image->count;
    for (u32 i = 0; i < n; i++, entry++) {
        Vec_8001E6BC a((f32)entry->x0, (f32)entry->y0, 0.0f, 1.0f);
        Vec_8001E6BC b((f32)entry->x1, (f32)entry->y1, 0.0f, 1.0f);
        if (self->flags.flipX) {
            a.x *= -1.0f;
            b.x *= -1.0f;
            f32 t = a.x;
            a.x = b.x;
            b.x = t;
        }
        if (self->flags.flipY) {
            a.y *= -1.0f;
            b.y *= -1.0f;
            f32 t = a.y;
            a.y = b.y;
            b.y = t;
        }
        if (entry->flags & 0x40) {
            a.x *= -1.0f;
            b.x *= -1.0f;
            f32 t = a.x;
            a.x = b.x;
            b.x = t;
        }
        if (entry->flags & 0x80) {
            a.y *= -1.0f;
            b.y *= -1.0f;
            f32 t = a.y;
            a.y = b.y;
            b.y = t;
        }
        if (self->flags.useOffset) {
            const Image_8001E6BC *sheet = self->Image();
            a.x += sheet->offX;
            b.x += sheet->offX;
            a.y += sheet->offY;
            b.y += sheet->offY;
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
extern "C" void Picture_SetRenderState(Unk8001CA24Owner *arg0, Unk8001CA24Ref *arg1) {
    if (arg1 != 0) {
        arg1->refs += 1;
    }
    if (arg0->slot != 0) {
        arg0->slot->vf08();
        arg0->slot = 0;
    }
    arg0->slot = arg1;
}
#pragma cplusplus reset

#pragma push
void *Picture_Create(void *arg0) {
    Picture *self = (Picture *)arg0;
    Pane_Create(self);
    self->pane.node.vtbl = lbl_80146A88;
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
extern "C" void *Picture_Destroy(Unk8001CA24Owner *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_80146A88);
        if (arg0->slot != 0) {
            arg0->slot->vf08();
            arg0->slot = 0;
        }
        gPictureCount -= 1;
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern EAE0_Tlut lbl_802366C0;
extern u8 gMtxIdentity[0x30];
void *memcpy(void *, const void *, u32);
f32 Layout_GetDepthOffset(void *);
void Pane_SetScissor(void *);
void Mtx_GetRotationOnly(void *, void *);
s32 memcmp(void *, void *, u32);
void TexSet_LoadImage(void *, void *, s32);
s32 Node_GetColor(void *);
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
    EAE0_Tlut *item;
    EAE0_Tex *tex;
    u8 sum;
    s32 hi, lo;
    u32 addr;
    EAE0_Tlut *pal;
    u16 w, h;

    dc = self->data;
    if (dc && dc->partCount) {
        depth = -(self->pane.depth + Layout_GetDepthOffset(self));
        RenderState_Use(self->renderState);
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
                item = (EAE0_Tlut *)self->palettes->items[0];
                if (item) {
                    Gfx_GetTextures(gGraphics);
                    if (EAE0_IsBusy(item) == 0) {
                        lbl_802366C0.fmt = item->fmt;
                        lbl_802366C0.b2 = item->b2;
                        lbl_802366C0.b3 = item->b3;
                        lbl_802366C0.unk4 = item->unk4;
                        lbl_802366C0.data = item->data;
                        lbl_802366C0.unkC = 0;
                        sum = self->f.b.paletteOffset + e->palette;
                        hi = sum >> 4;
                        lo = sum & 0xF;
                        addr = item->data + hi * 0x200;
                        if (item->fmt == 0x10) {
                            lbl_802366C0.data = addr + (u16)lo * 0x20;
                        } else {
                            lbl_802366C0.data = addr;
                        }
                        if (!changed) {
                            s32 diff = (lastLo - lo) | (lastHi - hi);
                            if ((diff | (lastPal - e->palette)) == 0) {
                                goto tlut_done;
                            }
                        }
                        TexSet_Reset(Gfx_GetTextures(gGraphics));
                        changed = 1;
                        TexSet_InvalidatePalette(Gfx_GetTextures(gGraphics), &lbl_802366C0);
                        TexSet_LoadPalette(Gfx_GetTextures(gGraphics), &lbl_802366C0, 0);
                        lastHi = hi;
                        lastLo = lo;
                        lastPal = 0;
                    tlut_done:;
                    }
                }
            } else if (self->palettes) {
                if (changed || (lastLo | lastHi | (lastPal - e->palette)) != 0) {
                    pal = (EAE0_Tlut *)self->palettes->items[e->palette];
                    if (pal) {
                        Gfx_GetTextures(gGraphics);
                        if (EAE0_IsBusy(pal) == 0) {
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
            tex = (EAE0_Tex *)self->textures->items[e->texture];
            if (changed) {
                TexSet_LoadImage(Gfx_GetTextures(gGraphics), tex, 0);
                lastTex = e->texture;
            }
            w = tex->w;
            h = tex->h;
            EAE0_SetVec(pos, 0.0f, 0.0f, 0.0f, 0.0f);
            EAE0_SetVec(uv, 0.0f, 0.0f, 0.0f, 0.0f);
            EAE0_CalcUV3(self, e, uv, w, h);
            EAE0_SetVec(color, (1.0f / 255.0f) * e->r, (1.0f / 255.0f) * e->g,
                        (1.0f / 255.0f) * e->b, (1.0f / 255.0f) * e->a);
            Math_MultiplyVec4InPlace(color, (void *)Node_GetColor(self));
            if (notIdentity) {
                EAE0_SetVec(p0, e->left, e->top, 0.0f, 1.0f);
                EAE0_SetVec(p1, e->right, e->bottom, 0.0f, 1.0f);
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
                EAE0_SetVec(q0, p0[0], p1[1], 0.0f, 1.0f);
                EAE0_SetVec(q1, p0[0], p0[1], 0.0f, 1.0f);
                EAE0_SetVec(q2, p1[0], p1[1], 0.0f, 1.0f);
                EAE0_SetVec(q3, p1[0], p0[1], 0.0f, 1.0f);
                Mtx_MultVec(q0, self->pane.matrix, q0);
                Mtx_MultVec(q1, self->pane.matrix, q1);
                Mtx_MultVec(q2, self->pane.matrix, q2);
                Mtx_MultVec(q3, self->pane.matrix, q3);
                Gfx_DrawTexturedQuad(gGraphics, q0, q1, q2, q3, uv, color, 1, depth);
            } else {
                EAE0_SetVec(r0, e->left, e->top, 0.0f, 1.0f);
                EAE0_SetVec(r1, e->right, e->bottom, 0.0f, 1.0f);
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
void *lbl_80146A88[22] = {
    0, 0, (void *)Picture_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0, 0, 0, 0, 0, 0, 0
};
EAE0_Tlut lbl_802366C0;
s32 gPictureCount;
u8 gPictureTypeId[4];
