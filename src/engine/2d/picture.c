/* Functions from 0x8001D980 to 0x8001F670, found by decomp-toolkit. */
#include "common.h"

typedef struct DE2C_Rect { s32 x; s32 y; s32 w; s32 h; } DE2C_Rect;
typedef struct DE2C_Entry { u8 unk0[4]; s16 x; s16 y; s16 w; s16 h; u8 unkC[0x10]; } DE2C_Entry;
typedef struct DE2C_Owner { u8 unk0[0x10]; s16 w; s16 h; u8 unk14[2]; u16 count; DE2C_Entry *entries; } DE2C_Owner;

#pragma cplusplus on
class Unk8001CA24Ref {
public:
    virtual void vf08();
    int unk4;
    int refs;
};
struct Unk8001CA24Owner { char pad[0xE8]; Unk8001CA24Ref *slot; };
extern "C" Unk8001CA24Ref *RenderState_GetOverlay(void);
extern "C" const f32 lbl_8031BB90;
typedef struct Unk8001E254Flags {
    u8 bit7 : 1;
    u8 bit6 : 1;
    u8 bit5 : 1;
    u8 bit4 : 1;
    u8 rest : 4;
} Unk8001E254Flags;
#pragma cplusplus reset

typedef struct EAE0_Entry {
    u32 flags;
    s16 x0, y0, x1, y1;
    s16 l, t, r, b;
    u8 c0, c1, c2, c3;
    u8 tex;
    u8 pal;
    u8 pad1A[2];
} EAE0_Entry;
typedef struct EAE0_Owner {
    u8 pad0[0xC];
    s16 offX, offY;
    u8 pad10[4];
    u16 flags;
    u16 count;
    EAE0_Entry *entries;
} EAE0_Owner;
typedef struct EAE0_List { u32 count; void **items; } EAE0_List;
typedef struct EAE0_Tex { u16 h; u16 w; } EAE0_Tex;
typedef struct EAE0_Tlut { u16 fmt; u8 b2; u8 b3; u32 unk4; u32 data; u16 unkC; u16 padE; } EAE0_Tlut;
typedef struct EAE0_Mtx { f32 m[3][4]; } EAE0_Mtx;
typedef struct EAE0_View { f32 v[6]; } EAE0_View;
typedef struct EAE0_Bits { int a : 14; int mode : 2; int rest : 16; } EAE0_Bits;

s32 Texture_IsBadPalette(void *);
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

static inline void EAE0_CalcUV3(void *self, EAE0_Entry *e, f32 *uv, u16 tw, u16 th)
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
        f32 ofs = M2C_FIELD(self, f32 *, 0xEC);
        uv[2] = ((f32)e->l + ofs) / w - hx;
        uv[0] = hx + ((f32)e->r - ofs) / w;
    } else {
        f32 ofs = M2C_FIELD(self, f32 *, 0xEC);
        uv[2] = ((f32)e->r - ofs) / w - hx;
        uv[0] = hx + ((f32)e->l + ofs) / w;
    }
    if (e->flags & 2) {
        f32 ofs = M2C_FIELD(self, f32 *, 0xEC);
        uv[1] = ((f32)e->b - ofs) / h - hy;
        uv[3] = hy + ((f32)e->t + ofs) / h;
    } else {
        f32 ofs = M2C_FIELD(self, f32 *, 0xEC);
        uv[1] = ((f32)e->t + ofs) / h - hy;
        uv[3] = hy + ((f32)e->b - ofs) / h;
    }
}

static inline void DE2C_SetRect(s32 *rect, s32 x, s32 y, s32 w, s32 h)
{
    rect[0] = x;
    rect[1] = y;
    rect[2] = w;
    rect[3] = h;
}

static inline int DFB8_IsComp(void *data)
{
    if (*(u32 *)data != 0x434F4D50) return 0;
    return 1;
}

void *FileData_GetAddress(s32, s32);
void *FileData_LoadPalette(s32, s32);
void *FileData_LoadTexture(s32, s32);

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
extern f32 lbl_8031BBA0;
void Pane_Create(void *);
void Pane_Destroy(void *, int);
void Memory_Delete(void *);
int Pane_TryCast(int, void *, int *);
void *FileData_GetAddress(s32, s32);
void *FileData_LoadPalette(s32, s32);
void *FileData_LoadTexture(s32, s32);
#pragma use_lmw_stmw on
void *Picture_ResolveData(s32 arg0, s32 arg1) {
    u8 *obj = FileData_GetAddress(arg0, arg1);
    if (obj != NULL) {
        M2C_FIELD(obj, void **, 0x8) = FileData_GetAddress(arg0, M2C_FIELD(obj, s32 *, 0x8));
        M2C_FIELD(obj, void **, 0x18) = FileData_GetAddress(arg0, M2C_FIELD(obj, s32 *, 0x18));
        M2C_FIELD(obj, void **, 0x1C) = LoadTexList(arg0, M2C_FIELD(obj, s32 *, 0x1C));
        M2C_FIELD(obj, void **, 0x20) = LoadPalList(arg0, M2C_FIELD(obj, s32 *, 0x20));
    }
    return obj;
}

void *Picture_ResolveTextures(s32 arg0, s32 arg1) {
    u32 *obj = FileData_GetAddress(arg0, arg1);
    u32 n;
    u32 i;
    if (obj != NULL) {
        obj[1] = (u32)FileData_GetAddress(arg0, obj[1]);
        i = 0;
        n = obj[0];
        for (; i < n; i++) {
            ((s32 *)obj[1])[i] = (s32)FileData_GetAddress(arg0, ((s32 *)obj[1])[i]);
            if (!DFB8_IsComp((void *)((s32 *)obj[1])[i])) {
                ((s32 *)obj[1])[i] = (s32)FileData_LoadTexture(arg0, ((s32 *)obj[1])[i]);
            }
        }
    }
    return obj;
}

void *Picture_ResolvePalettes(s32 arg0, s32 arg1) {
    u32 *obj = FileData_GetAddress(arg0, arg1);
    u32 n;
    u32 i;
    if (obj != NULL) {
        obj[1] = (u32)FileData_GetAddress(arg0, obj[1]);
        i = 0;
        n = obj[0];
        for (; i < n; i++) {
            ((s32 *)obj[1])[i] = (s32)FileData_LoadPalette(arg0, ((s32 *)obj[1])[i]);
        }
    }
    return obj;
}
#pragma use_lmw_stmw reset

/* Gives a place written in a file of a screen. */
void Layout_GetPlace(s32 arg0, s32 arg1) {
    FileData_GetAddress(arg0, arg1);
}

/* Like Layout_GetPlace; the caller reads x, y, width and height. */
void Layout_GetArea(s32 arg0, s32 arg1) {
    FileData_GetAddress(arg0, arg1);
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

void Picture_SetFlipX(void *arg0, s32 arg1) {
    typedef struct { u8 a : 4; u8 b : 1; u8 c : 3; } F1;
    M2C_FIELD(arg0, F1 *, 0xF1).b = arg1;
}

void Picture_SetFlipY(void *arg0, s32 arg1) {
    typedef struct { u8 a : 5; u8 b : 1; u8 c : 2; } F1;
    M2C_FIELD(arg0, F1 *, 0xF1).b = arg1;
}

void Picture_SetPaletteOffset(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xF0) = arg1;
}

u8 Picture_GetPaletteOffset(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xF0);
}

/* When set (and useOffset is not), setting the data copies its place and scale (percent) into the pane. */
void Picture_SetAutoPos(void *arg0, s32 arg1) {
    typedef struct { u8 b7 : 1; u8 rest : 7; } F1;
    M2C_FIELD(arg0, F1 *, 0xF1).b7 = arg1;
}

s32 Picture_IsAutoPos(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xF1) >> 7U) & 1;
}

/* When set, setting the data also takes its texture list. */
void Picture_SetOwnTextures(void *arg0, s32 arg1) {
    typedef struct { u8 a : 1; u8 b : 1; u8 c : 6; } F1;
    M2C_FIELD(arg0, F1 *, 0xF1).b = arg1;
}

/* When set, setting the data also takes its palette list. */
void Picture_SetOwnPalettes(void *arg0, s32 arg1) {
    typedef struct { u8 a : 2; u8 b : 1; u8 c : 5; } F1;
    M2C_FIELD(arg0, F1 *, 0xF1).b = arg1;
}

void Picture_SetLinearFilter(void *arg0, s32 arg1) {
    typedef struct { int a : 14; int b : 2; int c : 16; } F0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, F0 *, 0xF0).b = 1;
    } else {
        M2C_FIELD(arg0, F0 *, 0xF0).b = 0;
    }
}

void Picture_SetInset(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xEC) = farg0;
}

/* When set, the parts are drawn moved by the offset written in the data instead. */
void Picture_SetUseOffset(void *arg0, s32 arg1) {
    typedef struct { u8 a : 3; u8 b : 1; u8 c : 4; } F1;
    M2C_FIELD(arg0, F1 *, 0xF1).b = arg1;
}

s32 Picture_IsUseOffset(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xF1) >> 4U) & 1;
}

#pragma cplusplus on
static inline bool DFB8_IsCompB(void *data)
{
    return *(u32 *)data == 0x434F4D50;
}

static inline void DFB8_Decomp(s32 heap, void *&data)
{
    if (!DFB8_IsCompB(data)) {
        data = FileData_LoadTexture(heap, (s32)data);
    }
}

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
extern "C" void Picture_Load(void *self, s32 arg1, s32 arg2)
{
    Unk8001CA24Owner *owner = (Unk8001CA24Owner *)self;
    u8 *obj = (u8 *)FileData_GetAddress(arg1, arg2);
    Unk8001CA24Ref *ref;
    Unk8001E254Flags *flags;
    if (obj) {
        M2C_FIELD(obj, void **, 0x8) = FileData_GetAddress(arg1, M2C_FIELD(obj, s32 *, 0x8));
        M2C_FIELD(obj, void **, 0x18) = FileData_GetAddress(arg1, M2C_FIELD(obj, s32 *, 0x18));
        M2C_FIELD(obj, void **, 0x1C) = Textures_8001DFB8(arg1, M2C_FIELD(obj, s32 *, 0x1C));
        M2C_FIELD(obj, void **, 0x20) = Palettes_8001DFB8(arg1, M2C_FIELD(obj, s32 *, 0x20));
    }
    M2C_FIELD(self, void **, 0xDC) = obj;
    if (obj) {
        flags = (Unk8001E254Flags *)((u8 *)self + 0xF1);
        if (!flags->bit4 && flags->bit7) {
            M2C_FIELD(self, f32 *, 0x40) = (f32)M2C_FIELD(obj, s16 *, 0xC);
            M2C_FIELD(self, f32 *, 0x44) = (f32)M2C_FIELD(obj, s16 *, 0xE);
            M2C_FIELD(self, f32 *, 0x60) = 0.01f * (f32)M2C_FIELD(obj, s16 *, 0x10);
            M2C_FIELD(self, f32 *, 0x64) = 0.01f * (f32)M2C_FIELD(obj, s16 *, 0x12);
        }
        if ((M2C_FIELD(self, u8 *, 0xF1) >> 6) & 1) {
            M2C_FIELD(self, s32 *, 0xE0) = M2C_FIELD(M2C_FIELD(self, void **, 0xDC), s32 *, 0x1C);
        }
        if ((M2C_FIELD(self, u8 *, 0xF1) >> 5) & 1) {
            M2C_FIELD(self, s32 *, 0xE4) = M2C_FIELD(M2C_FIELD(self, void **, 0xDC), s32 *, 0x20);
        }
        ref = owner->slot;
        if (ref) {
            ref->vf08();
            owner->slot = 0;
        }
        ref = RenderState_GetOverlay();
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
extern "C" void Picture_SetData(void *arg0, void *arg1) {
    Unk8001CA24Owner *owner = (Unk8001CA24Owner *)arg0;
    Unk8001CA24Ref *ref;
    Unk8001E254Flags *flags;
    M2C_FIELD(arg0, void **, 0xDC) = arg1;
    if (arg1 != NULL) {
        flags = (Unk8001E254Flags *)((u8 *)arg0 + 0xF1);
        if (!flags->bit4 && flags->bit7) {
            M2C_FIELD(arg0, f32 *, 0x40) = (f32)M2C_FIELD(arg1, s16 *, 0xC);
            M2C_FIELD(arg0, f32 *, 0x44) = (f32)M2C_FIELD(arg1, s16 *, 0xE);
            M2C_FIELD(arg0, f32 *, 0x60) = 0.01f * (f32)M2C_FIELD(arg1, s16 *, 0x10);
            M2C_FIELD(arg0, f32 *, 0x64) = 0.01f * (f32)M2C_FIELD(arg1, s16 *, 0x12);
        }
        if ((M2C_FIELD(arg0, u8 *, 0xF1) >> 6U) & 1) {
            M2C_FIELD(arg0, s32 *, 0xE0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x1C);
        }
        if ((M2C_FIELD(arg0, u8 *, 0xF1) >> 5U) & 1) {
            M2C_FIELD(arg0, s32 *, 0xE4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x20);
        }
        ref = owner->slot;
        if (ref != NULL) {
            ref->vf08();
            owner->slot = 0;
        }
        ref = RenderState_GetOverlay();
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
extern "C" void Picture_LoadKeepTextures(void *self, s32 arg1, s32 arg2)
{
    Unk8001CA24Owner *owner = (Unk8001CA24Owner *)self;
    u8 *obj = (u8 *)FileData_GetAddress(arg1, arg2);
    Unk8001CA24Ref *ref;
    Unk8001E254Flags *flags;
    if (obj) {
        M2C_FIELD(obj, void **, 0x8) = FileData_GetAddress(arg1, M2C_FIELD(obj, s32 *, 0x8));
        M2C_FIELD(obj, void **, 0x18) = FileData_GetAddress(arg1, M2C_FIELD(obj, s32 *, 0x18));
        M2C_FIELD(obj, void **, 0x1C) = Textures_8001E3A0(arg1, M2C_FIELD(obj, s32 *, 0x1C));
        M2C_FIELD(obj, void **, 0x20) = Palettes_8001E3A0(arg1, M2C_FIELD(obj, s32 *, 0x20));
    }
    M2C_FIELD(self, void **, 0xDC) = obj;
    if (obj) {
        flags = (Unk8001E254Flags *)((u8 *)self + 0xF1);
        if (!flags->bit4 && flags->bit7) {
            M2C_FIELD(self, f32 *, 0x40) = (f32)M2C_FIELD(obj, s16 *, 0xC);
            M2C_FIELD(self, f32 *, 0x44) = (f32)M2C_FIELD(obj, s16 *, 0xE);
            M2C_FIELD(self, f32 *, 0x60) = 0.01f * (f32)M2C_FIELD(obj, s16 *, 0x10);
            M2C_FIELD(self, f32 *, 0x64) = 0.01f * (f32)M2C_FIELD(obj, s16 *, 0x12);
        }
        ref = owner->slot;
        if (ref) {
            ref->vf08();
            owner->slot = 0;
        }
        ref = RenderState_GetOverlay();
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

s32 Picture_GetData(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

void Picture_SetTextures(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

void Picture_SetPalettes(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

#pragma push
#pragma use_lmw_stmw on
void Picture_LoadPalettes(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, void **, 0xE4) = LoadPalList(arg1, arg2);
}
#pragma pop

s32 Picture_GetPalettes(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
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
static inline Image_8001E6BC *GetImage(const Sprite_8001E6BC *s) { return s->image; }
static inline void Flip(f32 &p, f32 &q) { f32 t = p * -1.0f; p = q * -1.0f; q = t; }
static inline void Flip2(f32 *p, f32 *q) { f32 t = *p * -1.0f; *p = *q * -1.0f; *q = t; }
static inline f32 Neg(f32 v) { return v * -1.0f; }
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

struct Sprite_8001E9BC {
    void *vtable;
    u8 pad4[0xD8];
    void *data, *textures, *palettes, *renderState;
    f32 texelOffset;
    union {
        struct { u8 paletteOffset; u8 autoPos : 1; u8 ownTex : 1; u8 ownPal : 1; u8 useOffset : 1; u8 flipX : 1; u8 flipY : 1; u8 low : 2; } b;
        struct { u32 pad : 14; u32 mode : 2; u32 rest : 16; } w;
    } f;
};
#pragma push
void *Picture_Create(void *arg0) {
    struct Sprite_8001E9BC *self = (struct Sprite_8001E9BC *)arg0;
    Pane_Create(self);
    self->vtable = ((u8 *)lbl_80146A88);
    gPictureCount++;
    self->texelOffset = 0.0f;
    self->f.b.autoPos = 1;
    self->f.b.ownTex = 1;
    self->f.b.ownPal = 1;
    self->f.b.useOffset = 0;
    self->f.b.flipX = 0;
    self->f.b.flipY = 0;
    self->f.w.mode = 2;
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

extern void *gGraphics;
extern EAE0_Tlut lbl_802366C0;
extern u8 gMtxIdentity[0x30];
void *memcpy(void *, const void *, u32);
f32 Layout_GetDepthOffset(void *);
void RenderState_Use(void *);
s32 Gfx_GetLinearFilter(void *);
void Gfx_SetLinearFilter(void *, s32);
void Gfx_SetTextured(void *, s32);
EAE0_View *Gfx_GetViewport(void *);
void Gfx_SetVirtualScreenCamera(void *);
void Pane_SetScissor(void *);
void Mtx_GetRotationOnly(void *, void *);
s32 memcmp(void *, void *, u32);
void *Gfx_GetTextures(void *);
s32 Texture_IsBadPalette(void *);
void TexSet_Reset(void *);
void TexSet_InvalidateAll_80053918(void *, void *);
void TexSet_LoadPalette(void *, void *, s32);
void TexSet_LoadImage(void *, void *, s32);
s32 Node_GetColor(void *);
void Math_MultiplyVec4InPlace(f32 *, s32);
void Mtx_MultVec(f32 *, void *, f32 *);
void Gfx_DrawTexturedQuad(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_DrawTexturedRect(void *, f32 *, f32 *, f32 *, s32, f32);
void Gfx_SetProjection(void *, void *);
void fn_80045DF8(void *, void *);
void fn_80046030(void *, void *);
void Gfx_SetViewport(void *, void *);
/* Draws every part of the picture with its own texture, palette, UVs and colour. */
void Picture_Draw(void *self)
{
    f32 proj[4][4];
    EAE0_Mtx mtx138;
    EAE0_Mtx mtx108;
    f32 model[3][4];
    EAE0_View view;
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
    EAE0_Owner *dc;
    s32 savedMode;
    s32 notIdentity;
    s32 lastTex, lastPal, lastHi, lastLo;
    u16 count;
    EAE0_Entry *e;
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

    dc = M2C_FIELD(self, EAE0_Owner **, 0xDC);
    if (dc && dc->count) {
        depth = -(M2C_FIELD(self, f32 *, 0xA4) + Layout_GetDepthOffset(self));
        RenderState_Use(M2C_FIELD(self, void **, 0xE8));
        savedMode = Gfx_GetLinearFilter(gGraphics);
        mode = 0;
        switch (M2C_FIELD(self, EAE0_Bits *, 0xF0).mode) {
        case 1:
            mode = 1;
            break;
        case 2:
            if (M2C_FIELD(self, EAE0_Owner **, 0xDC)->flags & 4) {
                mode = 1;
            }
            break;
        }
        Gfx_SetLinearFilter(gGraphics, mode);
        Gfx_SetTextured(gGraphics, 1);
        memcpy(proj, (u8 *)gGraphics + 0x1F8C, 0x40);
        mtx138 = *(EAE0_Mtx *)((u8 *)gGraphics + 0x1F5C);
        mtx108 = *(EAE0_Mtx *)((u8 *)gGraphics + 0x1FCC);
        view = *Gfx_GetViewport(gGraphics);
        Gfx_SetVirtualScreenCamera(gGraphics);
        Pane_SetScissor(self);
        notIdentity = 0;
        Mtx_GetRotationOnly(model, (u8 *)self + 0xAC);
        if (memcmp(model, gMtxIdentity, 0x30) != 0) {
            notIdentity = 1;
        }
        count = M2C_FIELD(self, EAE0_Owner **, 0xDC)->count;
        e = M2C_FIELD(self, EAE0_Owner **, 0xDC)->entries;
        lastTex = -1;
        lastPal = -1;
        lastHi = -1;
        lastLo = -1;
        for (i = 0; i < count; i++, e++) {
            changed = 0;
            if (lastTex - e->tex != 0) {
                changed = 1;
            }
            if (M2C_FIELD(self, EAE0_Owner **, 0xDC)->flags & 1) {
                item = (EAE0_Tlut *)M2C_FIELD(self, EAE0_List **, 0xE4)->items[0];
                if (item) {
                    Gfx_GetTextures(gGraphics);
                    if (EAE0_IsBusy(item) == 0) {
                        lbl_802366C0.fmt = item->fmt;
                        lbl_802366C0.b2 = item->b2;
                        lbl_802366C0.b3 = item->b3;
                        lbl_802366C0.unk4 = item->unk4;
                        lbl_802366C0.data = item->data;
                        lbl_802366C0.unkC = 0;
                        sum = M2C_FIELD(self, u8 *, 0xF0) + e->pal;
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
                            if ((diff | (lastPal - e->pal)) == 0) {
                                goto tlut_done;
                            }
                        }
                        TexSet_Reset(Gfx_GetTextures(gGraphics));
                        changed = 1;
                        TexSet_InvalidateAll_80053918(Gfx_GetTextures(gGraphics), &lbl_802366C0);
                        TexSet_LoadPalette(Gfx_GetTextures(gGraphics), &lbl_802366C0, 0);
                        lastHi = hi;
                        lastLo = lo;
                        lastPal = 0;
                    tlut_done:;
                    }
                }
            } else if (M2C_FIELD(self, EAE0_List **, 0xE4)) {
                if (changed || (lastLo | lastHi | (lastPal - e->pal)) != 0) {
                    pal = (EAE0_Tlut *)M2C_FIELD(self, EAE0_List **, 0xE4)->items[e->pal];
                    if (pal) {
                        Gfx_GetTextures(gGraphics);
                        if (EAE0_IsBusy(pal) == 0) {
                            TexSet_Reset(Gfx_GetTextures(gGraphics));
                            changed = 1;
                            TexSet_LoadPalette(Gfx_GetTextures(gGraphics), pal, 0);
                            lastPal = e->pal;
                            lastHi = 0;
                            lastLo = 0;
                        }
                    }
                }
            }
            tex = (EAE0_Tex *)M2C_FIELD(self, EAE0_List **, 0xE0)->items[e->tex];
            if (changed) {
                TexSet_LoadImage(Gfx_GetTextures(gGraphics), tex, 0);
                lastTex = e->tex;
            }
            w = tex->w;
            h = tex->h;
            EAE0_SetVec(pos, 0.0f, 0.0f, 0.0f, 0.0f);
            EAE0_SetVec(uv, 0.0f, 0.0f, 0.0f, 0.0f);
            EAE0_CalcUV3(self, e, uv, w, h);
            EAE0_SetVec(color, (1.0f / 255.0f) * e->c0, (1.0f / 255.0f) * e->c1,
                        (1.0f / 255.0f) * e->c2, (1.0f / 255.0f) * e->c3);
            Math_MultiplyVec4InPlace(color, Node_GetColor(self));
            if (notIdentity) {
                EAE0_SetVec(p0, e->x0, e->y0, 0.0f, 1.0f);
                EAE0_SetVec(p1, e->x1, e->y1, 0.0f, 1.0f);
                if ((M2C_FIELD(self, u8 *, 0xF1) >> 3) & 1) {
                    p0[0] *= -1.0f;
                    p1[0] *= -1.0f;
                }
                if ((M2C_FIELD(self, u8 *, 0xF1) >> 2) & 1) {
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
                if ((M2C_FIELD(self, u8 *, 0xF1) >> 4) & 1) {
                    dc = M2C_FIELD(self, EAE0_Owner **, 0xDC);
                    p0[0] += dc->offX;
                    p1[0] += dc->offX;
                    p0[1] += dc->offY;
                    p1[1] += dc->offY;
                }
                EAE0_SetVec(q0, p0[0], p1[1], 0.0f, 1.0f);
                EAE0_SetVec(q1, p0[0], p0[1], 0.0f, 1.0f);
                EAE0_SetVec(q2, p1[0], p1[1], 0.0f, 1.0f);
                EAE0_SetVec(q3, p1[0], p0[1], 0.0f, 1.0f);
                Mtx_MultVec(q0, (u8 *)self + 0xAC, q0);
                Mtx_MultVec(q1, (u8 *)self + 0xAC, q1);
                Mtx_MultVec(q2, (u8 *)self + 0xAC, q2);
                Mtx_MultVec(q3, (u8 *)self + 0xAC, q3);
                Gfx_DrawTexturedQuad(gGraphics, q0, q1, q2, q3, uv, color, 1, depth);
            } else {
                EAE0_SetVec(r0, e->x0, e->y0, 0.0f, 1.0f);
                EAE0_SetVec(r1, e->x1, e->y1, 0.0f, 1.0f);
                if ((M2C_FIELD(self, u8 *, 0xF1) >> 3) & 1) {
                    r0[0] *= -1.0f;
                    r1[0] *= -1.0f;
                }
                if ((M2C_FIELD(self, u8 *, 0xF1) >> 2) & 1) {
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
                if ((M2C_FIELD(self, u8 *, 0xF1) >> 4) & 1) {
                    r0[0] += M2C_FIELD(self, EAE0_Owner **, 0xDC)->offX;
                    r1[0] += M2C_FIELD(self, EAE0_Owner **, 0xDC)->offX;
                    r0[1] += M2C_FIELD(self, EAE0_Owner **, 0xDC)->offY;
                    r1[1] += M2C_FIELD(self, EAE0_Owner **, 0xDC)->offY;
                }
                Mtx_MultVec(r0, (u8 *)self + 0xAC, r0);
                Mtx_MultVec(r1, (u8 *)self + 0xAC, r1);
                pos[0] = r0[0];
                pos[1] = r0[1];
                pos[2] = r1[0];
                pos[3] = r1[1];
                Gfx_DrawTexturedRect(gGraphics, pos, uv, color, 1, depth);
            }
        }
        Gfx_SetLinearFilter(gGraphics, savedMode);
        Gfx_SetProjection(gGraphics, proj);
        fn_80045DF8(gGraphics, &mtx138);
        fn_80046030(gGraphics, &mtx108);
        Gfx_SetViewport(gGraphics, &view);
    }
}

extern void Node_Insert(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
void *lbl_80146A88[22] = {
    0, 0, (void *)Picture_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, 0, 0, 0, 0, 0, 0, 0
};
EAE0_Tlut lbl_802366C0;
s32 gPictureCount;
u8 gPictureTypeId[4];
