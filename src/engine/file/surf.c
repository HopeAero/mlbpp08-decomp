/* Functions from 0x8000A594 to 0x8000AC60. */
#include "common.h"


void *memset(void *, int, u32);
extern void *lbl_80145ED8[];
extern void Memory_Delete(void*);
extern void Memory_DeleteArray(void*);
extern void Surf_SetQuad(void*, s32, u8, u8, s32, s32, s32, s32, s16, s16, s32);


typedef struct Item { s16 fields[14]; } Item;
typedef struct Container { u32 first; u32 count; u32 pad[4]; Item *items; } Container;

void Surf_SetTextures(u32 *p, u32 a, u32 b);
void Surf_SetPalettes(u32 *p, u32 a, u32 b);
void Surf_SetFlags(s16 *p, s16 value);
typedef u16 MeshCount80009708;
void Surf_SetQuadCount(s16 *p, MeshCount80009708 value);
void Surf_SetQuadRect(Container *p, u32 index, s16 a, s16 b, s16 c, s16 d);


void Surf_SetQuadX(Container *p, u32 index, s16 a, s16 b) { p->items[index].fields[2] = a; p->items[index].fields[4] = b; }
void Surf_SetQuadY(Container *p, u32 index, s16 a, s16 b) { p->items[index].fields[3] = a; p->items[index].fields[5] = b; }

#pragma dont_inline on
void Surf_SetQuadUv(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 temp_r9;

    temp_r9 = arg1 * 0x1C;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s16 *, 0xC) = arg2;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s16 *, 0xE) = arg3;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s16 *, 0x10) = arg4;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s16 *, 0x12) = arg5;
}

void Surf_SetQuadPos(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 temp_r8;

    temp_r8 = arg1 * 0x1C;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 4) = arg2;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 6) = arg3;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 8) = arg2 + (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 0x10) - M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 0xC));
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 0xA) = arg3 + (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 0x12) - M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r8), s16 *, 0xE));
}

void Surf_SetQuadColor(void *arg0, s32 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5) {
    s32 temp_r9;

    temp_r9 = arg1 * 0x1C;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s8 *, 0x14) = arg2;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s8 *, 0x15) = arg3;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s8 *, 0x16) = arg4;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + temp_r9), s8 *, 0x17) = arg5;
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
    s32 temp_r11 = M2C_FIELD(arg0, s32 *, 0x18) + arg1 * 0x1C;
    Surf_SetQuad(arg0, arg1, M2C_FIELD(temp_r11, u8 *, 0x18), M2C_FIELD(temp_r11, u8 *, 0x19), arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}

void Surf_SetAllUv(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    u32 i;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 4); i++) {
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + i * 0x1C), s16 *, 0xC) = arg1;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + i * 0x1C), s16 *, 0xE) = arg2;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + i * 0x1C), s16 *, 0x10) = arg3;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x18) + i * 0x1C), s16 *, 0x12) = arg4;
    }
}

void Surf_SetAllTextures(Container *p, u8 value) { u32 i; for (i = 0; i < p->count; i++) { ((u8 *)&p->items[i])[24] = value; } }

struct Sprite_800083DC; struct Sprite_800083DC *SurfBuilder_Init(struct Sprite_800083DC *, s32);


struct Node_800083DC;
typedef struct Head_800083DC { void *vtbl; struct Node_800083DC *next; struct Node_800083DC *prev; } Head_800083DC;
typedef struct Queue_800083DC { void *vtbl; s32 size; s32 blocks; s32 used; Head_800083DC head; } Queue_800083DC;
/* sprite: a queue of offsets, a queue of images and two tables of ids */
typedef struct Sprite_800083DC {
    void *vtbl;
    Queue_800083DC layers;
    u8 pad20[0x100];
    void *vtbl120;
    Queue_800083DC offsets;
    u8 pad140[0x80];
    void *vtbl1C0;
    u16 unk1C4;
    u16 unk1C6;
    u16 unk1C8;
    u16 capacity;
    u8 unk1CC;
    u8 unk1CD;
    u32 *idsA;
    u32 *idsB;
    void *unk1D8;
} Sprite_800083DC;
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
extern "C" void *Memory_NewArrayInHeap(s32, s32);
extern "C" Sprite_800083DC *SurfBuilder_Init(Sprite_800083DC *self, s32 capacity);
#pragma cplusplus reset
#pragma pop


extern void Memory_Delete(void *);


typedef struct SurfVertex8000A594 {
    s16 fields[10];
    u8 color[4];
    u8 pad18[4];
} SurfVertex8000A594;
typedef struct SurfPair8000A594 { s32 unk0; s32 unk4; } SurfPair8000A594;
typedef struct SurfHeader8000A594 {
    u32 magic;
    u32 size;
    s32 unk8;
    s16 unkC, unkE;
    s16 unk10, unk12;
    s16 unk14;
    u16 count;
    SurfVertex8000A594 *items;
    SurfPair8000A594 *pairA;
    SurfPair8000A594 *pairB;
    s32 unk24;
    s32 unk28;
} SurfHeader8000A594;
typedef struct Surf8000A594 {
    void *vtbl;
    u32 count;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    SurfVertex8000A594 *items;
    SurfHeader8000A594 header;
    SurfPair8000A594 pairA;
    SurfPair8000A594 pairB;
} Surf8000A594;
static inline void Surf8000A594_SetColor(Surf8000A594 *self, u32 index, u8 r, u8 g, u8 b, u8 a) {
    self->items[index].color[0] = r;
    self->items[index].color[1] = g;
    self->items[index].color[2] = b;
    self->items[index].color[3] = a;
}
void *Memory_NewArrayInHeap(s32, s32);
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
        child = M2C_FIELD(arg0, void **, 0x18);
        M2C_FIELD(arg0, void **, 0) = lbl_80145ED8;
        if (child != 0) {
            Memory_DeleteArray(child);
            M2C_FIELD(arg0, void **, 0x18) = NULL;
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
void Surf_SetAllPalettes(Container *p, u8 value) { u32 i; for (i = 0; i < p->count; i++) { ((u8 *)&p->items[i])[25] = value; } }
void Surf_SetAllAlpha(Container *p, u8 value) { u32 i; for (i = 0; i < p->count; i++) { ((u8 *)&p->items[i])[23] = value; } }

#pragma push
#pragma use_lmw_stmw on
void Surf_SetAllQuads(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s16 arg7, s16 arg8, s32 arg9) {
    u32 i;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 4); i++) {
        Surf_SetQuad(arg0, i, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    }
}
#pragma pop

s32 fn_8000AC50(void) { return 0; }

s32 fn_8000AC58(void) { return 0; }


extern void Memory_Delete(void*);


/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
void *lbl_80145ED8[4] = { 0, 0, (void *)Surf_Destroy, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */


/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */


