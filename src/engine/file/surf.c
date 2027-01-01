/* Functions from 0x8000A594 to 0x8000AC60. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/file/types.h"
#include "engine/memory.h"

/* Surf: 0x58 bytes. */
typedef struct Surf {
    /* 00 */ void *vtable;
    /* 04 */ u32 count;
    u8 pad8[0x10];
    /* 18 */ s32 parts;         /* PicturePart */
    u8 pad1C[0x3C];
} Surf;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Surf_SetFlags(s16 *, s16);
void Surf_SetPalettes(u32 *, u32, u32);
void Surf_SetQuadColor(void *, s32, u8, u8, u8, u8);
void Surf_SetQuadUv(void *, s32, s16, s16, s16, s16);
void Surf_SetTextures(u32 *, u32, u32);
s32 NullPad_IsButtonOrStickRepeating(void);
s32 NullPad_IsRepeating(void);
#ifdef __cplusplus
}
#endif

void *memset(void *, int, u32);
extern void *lbl_80145ED8[];
extern void Surf_SetQuad(void*, s32, u8, u8, s32, s32, s32, s32, s16, s16, s32);

typedef u16 MeshCount80009708;
void Surf_SetQuadCount(s16 *p, MeshCount80009708 value);
void Surf_SetQuadRect(Container *p, u32 index, s16 a, s16 b, s16 c, s16 d);

/* sprite: a queue of offsets, a queue of images and two tables of ids */
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

static inline void Surf8000A594_SetColor(Surf8000A594 *self, u32 index, u8 r, u8 g, u8 b, u8 a) {
    self->items[index].color[0] = r;
    self->items[index].color[1] = g;
    self->items[index].color[2] = b;
    self->items[index].color[3] = a;
}
void *Surf_Init(Surf8000A594 *, s32, s32, s32, s32, u32);

#pragma push
#pragma optimize_for_size off
#pragma opt_common_subs off
#pragma dont_inline off
void *Surf_Init(Surf8000A594 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u32 count) {
    s32 i;

    self->vtbl = lbl_80145ED8;
    self->count = count;
    self->unk8 = arg1;
    self->unkC = arg3;
    self->unk10 = arg2;
    self->unk14 = arg4;
    self->items = NULL;
    self->items = Memory_NewArrayInHeap((count + 1) * sizeof(SurfVertex8000A594), 1);
    memset(self->items, 0, (count + 1) * sizeof(SurfVertex8000A594));
    memset(&self->pairA, 0, sizeof(self->pairA));
    memset(&self->pairB, 0, sizeof(self->pairB));
    memset(&self->header, 0, sizeof(self->header));
    self->pairA.unk0 = self->unk8;
    self->pairA.unk4 = self->unk10;
    self->pairB.unk0 = self->unkC;
    self->pairB.unk4 = self->unk14;
    self->header.magic = 'SURF';
    self->header.size = sizeof(self->header);
    self->header.unkC = 0;
    self->header.unkE = 0;
    self->header.unk10 = 100;
    self->header.unk12 = 100;
    self->header.items = self->items;
    self->header.pairA = &self->pairA;
    self->header.pairB = &self->pairB;
    self->header.count = count;
    for (i = 0; i < self->count; i++) {
        Surf8000A594_SetColor(self, i, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    return self;
}
#pragma pop

void *Surf_Destroy(void *arg0, s32 arg1) {
    void *child;
    if (arg0 != 0) {
        child = (void *)((Surf *)arg0)->parts;
        ((Surf *)arg0)->vtable = lbl_80145ED8;
        if (child != 0) {
            Memory_DeleteArray(child);
            ((Surf *)arg0)->parts = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void Surf_SetTextures(u32 *p, u32 a, u32 b) { p[2] = a; p[4] = b; p[18] = a; p[19] = b; }
void Surf_SetPalettes(u32 *p, u32 a, u32 b) { p[3] = a; p[5] = b; p[20] = a; p[21] = b; }
void Surf_SetFlags(s16 *p, s16 value) { p[24] = value; }
void Surf_SetQuadCount(s16 *p, MeshCount80009708 value) { p[25] = value; }
void Surf_SetQuadRect(Container *p, u32 index, s16 a, s16 b, s16 c, s16 d) { p->items[index].fields[2] = a; p->items[index].fields[3] = b; p->items[index].fields[4] = c; p->items[index].fields[5] = d; }
void Surf_SetQuadX(Container *p, s32 index, s32 a, s16 b) { p->items[index].fields[2] = a; p->items[index].fields[4] = b; }
void Surf_SetQuadY(Container *p, s32 index, s16 a, s16 b) { p->items[index].fields[3] = a; p->items[index].fields[5] = b; }

#pragma dont_inline on
void Surf_SetQuadUv(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 temp_r9;

    temp_r9 = arg1 * 0x1C;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->u0 = arg2;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->v0 = arg3;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->u1 = arg4;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->v1 = arg5;
}

void Surf_SetQuadPos(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r8;

    temp_r8 = arg1 * 0x1C;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->left = arg2;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->top = arg3;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->right = arg2 + (((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->u1 - ((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->u0);
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->bottom = arg3 + (((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->v1 - ((PicturePart *)(((Surf *)arg0)->parts + temp_r8))->v0);
}

void Surf_SetQuadColor(void *arg0, s32 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5) {
    s32 temp_r9;

    temp_r9 = arg1 * 0x1C;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->r = arg2;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->g = arg3;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->b = arg4;
    ((PicturePart *)(((Surf *)arg0)->parts + temp_r9))->a = arg5;
}
#pragma dont_inline reset
typedef struct { s32 pad0; s16 x0, y0, x1, y1, u0, v0, u1, v1; u8 pad14[4]; u8 t0, t1; u8 pad1A[2]; } PartA8F4;
typedef struct { u8 pad0[0x18]; PartA8F4 *items; } ObjA8F4;
#pragma push
#pragma optimize_for_size off
#pragma fp_contract off
/* The point given is the corner the mode says: 0 top left, 1 bottom left, 2 top right, 3 bottom right, 4 the centre. */
void Surf_SetQuad(void *arg0, s32 index, u8 a, u8 b, s32 x, s32 y, s32 u, s32 v, s16 w, s16 h, s32 mode) {
    extern f32 lbl_8031B958;
    ObjA8F4 *self = (ObjA8F4 *)arg0;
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
    self->items[index].t0 = a;
    self->items[index].t1 = b;
    self->items[index].x0 = x + dx;
    self->items[index].y0 = y + dy;
    self->items[index].x1 = w + self->items[index].x0;
    self->items[index].y1 = h + self->items[index].y0;
    self->items[index].u0 = u;
    self->items[index].v0 = v;
    self->items[index].u1 = w + self->items[index].u0;
    self->items[index].v1 = h + self->items[index].v0;
}
#pragma pop

void Surf_SetQuadArea(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s16 arg6, s16 arg7, s32 arg8) {
    s32 temp_r11 = ((Surf *)arg0)->parts + arg1 * 0x1C;
    Surf_SetQuad(arg0, arg1, ((PicturePart *)temp_r11)->texture, ((PicturePart *)temp_r11)->palette, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}

void Surf_SetAllUv(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    u32 i;
    for (i = 0; i < ((Surf *)arg0)->count; i++) {
        ((PicturePart *)(((Surf *)arg0)->parts + i * 0x1C))->u0 = arg1;
        ((PicturePart *)(((Surf *)arg0)->parts + i * 0x1C))->v0 = arg2;
        ((PicturePart *)(((Surf *)arg0)->parts + i * 0x1C))->u1 = arg3;
        ((PicturePart *)(((Surf *)arg0)->parts + i * 0x1C))->v1 = arg4;
    }
}

void Surf_SetAllTextures(Container *p, u8 value) { u32 i; for (i = 0; i < p->count; i++) { ((u8 *)&p->items[i])[24] = value; } }

void Surf_SetAllPalettes(Container *p, u8 value) { u32 i; for (i = 0; i < p->count; i++) { ((u8 *)&p->items[i])[25] = value; } }
void Surf_SetAllAlpha(Container *p, u8 value) { u32 i; for (i = 0; i < p->count; i++) { ((u8 *)&p->items[i])[23] = value; } }

#pragma push
#pragma use_lmw_stmw on
void Surf_SetAllQuads(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s16 arg7, s16 arg8, s32 arg9) {
    u32 i;
    for (i = 0; i < ((Surf *)arg0)->count; i++) {
        Surf_SetQuad(arg0, i, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    }
}
#pragma pop

s32 NullPad_IsButtonOrStickRepeating(void) { return 0; }

s32 NullPad_IsRepeating(void) { return 0; }

/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
void *lbl_80145ED8[4] = { 0, 0, (void *)Surf_Destroy, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */

/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */

