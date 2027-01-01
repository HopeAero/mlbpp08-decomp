/* Functions from 0x8000A594 to 0x8000AC60. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/file/types.h"
#include "engine/memory.h"

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Surf_SetFlags(void *, s16);
void Surf_SetPalettes(void *, u32, uintptr_t);
void Surf_SetQuadColor(void *, s32, u8, u8, u8, u8);
void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
void Surf_SetTextures(void *, u32, uintptr_t);
s32 NullPad_IsButtonOrStickRepeating(void);
s32 NullPad_IsRepeating(void);
#ifdef __cplusplus
}
#endif

void *memset(void *, int, u32);
extern void *gSurfVtable[];
extern void Surf_SetQuad(void*, s32, u8, u8, s32, s32, s32, s32, s16, s16, s32);

typedef u16 SurfQuadCount;
void Surf_SetQuadCount(void *p, SurfQuadCount value);
void Surf_SetQuadRect(Surf *p, u32 index, s16 a, s16 b, s16 c, s16 d);

#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

static inline void Surf_SetPartColor(Surf *self, u32 index, u8 r, u8 g, u8 b, u8 a) {
    self->parts[index].r = r;
    self->parts[index].g = g;
    self->parts[index].b = b;
    self->parts[index].a = a;
}
void *Surf_Init(Surf *, s32, intptr_t, s32, intptr_t, u32);

#pragma push
#pragma optimize_for_size off
#pragma opt_common_subs off
#pragma dont_inline off
void *Surf_Init(Surf *self, s32 arg1, intptr_t arg2, s32 arg3, intptr_t arg4, u32 count) {
    s32 i;

    self->vtbl = gSurfVtable;
    self->partCapacity = count;
    self->textureCount = arg1;
    self->paletteCount = arg3;
    self->textures = arg2;
    self->palettes = arg4;
    self->parts = NULL;
    self->parts = Memory_NewArrayInHeap((count + 1) * sizeof(PicturePart), 1);
    memset(self->parts, 0, (count + 1) * sizeof(PicturePart));
    memset(&self->textureList, 0, sizeof(self->textureList));
    memset(&self->paletteList, 0, sizeof(self->paletteList));
    memset(&self->data, 0, sizeof(self->data));
    self->textureList.count = self->textureCount;
    self->textureList.items = (void **)self->textures;
    self->paletteList.count = self->paletteCount;
    self->paletteList.items = (void **)self->palettes;
    self->data.magic = 'SURF';
    self->data.size = sizeof(self->data);
    self->data.x = 0;
    self->data.y = 0;
    self->data.scaleX = 100;
    self->data.scaleY = 100;
    self->data.parts = self->parts;
    self->data.textures = &self->textureList;
    self->data.palettes = &self->paletteList;
    self->data.partCount = count;
    for (i = 0; i < self->partCapacity; i++) {
        Surf_SetPartColor(self, i, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    return self;
}
#pragma pop

void *Surf_Destroy(void *arg0, s32 arg1) {
    void *child;
    if (arg0 != 0) {
        child = ((Surf *)arg0)->parts;
        ((Surf *)arg0)->vtbl = gSurfVtable;
        if (child != 0) {
            Memory_DeleteArray(child);
            ((Surf *)arg0)->parts = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void Surf_SetTextures(void *p, u32 count, uintptr_t items) { ((Surf *)p)->textureCount = count; ((Surf *)p)->textures = items; ((Surf *)p)->textureList.count = count; ((Surf *)p)->textureList.items = (void **)items; }
void Surf_SetPalettes(void *p, u32 count, uintptr_t items) { ((Surf *)p)->paletteCount = count; ((Surf *)p)->palettes = items; ((Surf *)p)->paletteList.count = count; ((Surf *)p)->paletteList.items = (void **)items; }
void Surf_SetFlags(void *p, s16 value) { ((Surf *)p)->data.flags = value; }
void Surf_SetQuadCount(void *p, SurfQuadCount value) { ((Surf *)p)->data.partCount = value; }
void Surf_SetQuadRect(Surf *p, u32 index, s16 a, s16 b, s16 c, s16 d) { p->parts[index].left = a; p->parts[index].top = b; p->parts[index].right = c; p->parts[index].bottom = d; }
void Surf_SetQuadX(Surf *p, s32 index, s32 a, s16 b) { p->parts[index].left = a; p->parts[index].right = b; }
void Surf_SetQuadY(Surf *p, s32 index, s16 a, s16 b) { p->parts[index].top = a; p->parts[index].bottom = b; }

#pragma dont_inline on
void Surf_SetQuadUv(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 temp_r9;

    temp_r9 = arg1 * 0x1C;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->u0 = arg2;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->v0 = arg3;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->u1 = arg4;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->v1 = arg5;
}

void Surf_SetQuadPos(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r8;

    temp_r8 = arg1 * 0x1C;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->left = arg2;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->top = arg3;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->right = arg2 + (((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->u1 - ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->u0);
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->bottom = arg3 + (((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->v1 - ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r8))->v0);
}

void Surf_SetQuadColor(void *arg0, s32 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5) {
    s32 temp_r9;

    temp_r9 = arg1 * 0x1C;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->r = arg2;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->g = arg3;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->b = arg4;
    ((PicturePart *)((u8 *)((Surf *)arg0)->parts + temp_r9))->a = arg5;
}
#pragma dont_inline reset
#pragma push
#pragma optimize_for_size off
#pragma fp_contract off
/* The point given is the corner the mode says: 0 top left, 1 bottom left, 2 top right, 3 bottom right, 4 the centre. */
void Surf_SetQuad(void *arg0, s32 index, u8 a, u8 b, s32 x, s32 y, s32 u, s32 v, s16 w, s16 h, s32 mode) {
    Surf *self = (Surf *)arg0;
    s16 dx = 0;
    s16 dy = 0;

    switch (mode) {
    case 1:
        dx = 0;
        dy = -h;
        break;
    case 2:
        dy = 0;
        dx = -w;
        break;
    case 3:
        dx = -w;
        dy = -h;
        break;
    case 4:
        dx = -(0.5f * w);
        dy = -(0.5f * h);
        break;
    }
    self->parts[index].texture = a;
    self->parts[index].palette = b;
    self->parts[index].left = x + dx;
    self->parts[index].top = y + dy;
    self->parts[index].right = w + self->parts[index].left;
    self->parts[index].bottom = h + self->parts[index].top;
    self->parts[index].u0 = u;
    self->parts[index].v0 = v;
    self->parts[index].u1 = w + self->parts[index].u0;
    self->parts[index].v1 = h + self->parts[index].v0;
}
#pragma pop

void Surf_SetQuadArea(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s32 arg8) {
    intptr_t temp_r11 = (intptr_t)((Surf *)arg0)->parts + arg1 * 0x1C;
    Surf_SetQuad(arg0, arg1, ((PicturePart *)temp_r11)->texture, ((PicturePart *)temp_r11)->palette, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}

void Surf_SetAllUv(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    u32 i;
    for (i = 0; i < ((Surf *)arg0)->partCapacity; i++) {
        ((PicturePart *)((u8 *)((Surf *)arg0)->parts + i * 0x1C))->u0 = arg1;
        ((PicturePart *)((u8 *)((Surf *)arg0)->parts + i * 0x1C))->v0 = arg2;
        ((PicturePart *)((u8 *)((Surf *)arg0)->parts + i * 0x1C))->u1 = arg3;
        ((PicturePart *)((u8 *)((Surf *)arg0)->parts + i * 0x1C))->v1 = arg4;
    }
}

void Surf_SetAllTextures(Surf *p, u8 value) { u32 i; for (i = 0; i < p->partCapacity; i++) { p->parts[i].texture = value; } }

void Surf_SetAllPalettes(Surf *p, u8 value) { u32 i; for (i = 0; i < p->partCapacity; i++) { p->parts[i].palette = value; } }
void Surf_SetAllAlpha(Surf *p, u8 value) { u32 i; for (i = 0; i < p->partCapacity; i++) { p->parts[i].a = value; } }

#pragma push
#pragma use_lmw_stmw on
void Surf_SetAllQuads(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s16 arg7, s16 arg8, s32 arg9) {
    u32 i;
    for (i = 0; i < ((Surf *)arg0)->partCapacity; i++) {
        Surf_SetQuad(arg0, i, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    }
}
#pragma pop

s32 NullPad_IsButtonOrStickRepeating(void) { return 0; }

s32 NullPad_IsRepeating(void) { return 0; }

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
void *gSurfVtable[4] = { 0, 0, (void *)Surf_Destroy, 0 };
