/* Functions from 0x80018C28 to 0x8001926C. */
#include "common.h"

typedef struct { s32 unk0; s32 kind; s32 unk8[3]; s32 texture; } Piece_80019214; s32 MeshPiece_CalcListSize(const Piece_80019214 *arg0, s32 arg1);

typedef struct Unk80019144Entry { s32 unk[16]; } Unk80019144Entry;
extern void Memory_Delete(void *);


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma function_align 4

#pragma pop



extern void Memory_Delete(void *);
extern void Memory_DeleteArray(void *);
extern void DisplayListBuffer_Create(void *);
extern void DisplayListBuffer_Release(void *);
extern void DisplayListBuffer_Destroy(void *, s32);
extern void *lbl_801468F0[];


void MeshVertex_Init(f32 *arg0) {
    arg0[0] = arg0[1] = arg0[2] = 0.0f;
    arg0[4] = 0.0f;
    arg0[5] = 1.0f;
    arg0[6] = 0.0f;
    arg0[8] = 1.0f;
    arg0[9] = 1.0f;
    arg0[10] = 1.0f;
    arg0[11] = 1.0f;
    arg0[12] = 0.0f;
    arg0[13] = 0.0f;
}

void MeshVertex_SetPosition(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
}

void MeshVertex_SetColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[8] = arg1[0];
    arg0[9] = arg1[1];
    arg0[10] = arg1[2];
    arg0[11] = arg1[3];
}

void MeshVertex_SetUV(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, f32 *, 0x34) = farg1;
}

void *MeshPiece_Init(void *arg0) {
    void *self = arg0;
    M2C_FIELD(self, void **, 0) = (u8 *)lbl_801468F0;
    DisplayListBuffer_Create((u8 *)arg0 + 0x18);
    M2C_FIELD(self, s32 *, 4) = 0;
    M2C_FIELD(self, s32 *, 8) = 0;
    M2C_FIELD(self, s32 *, 0xC) = 0;
    M2C_FIELD(self, s32 *, 0x10) = 0;
    M2C_FIELD(self, s32 *, 0x14) = -1;
    return self;
}

void *MeshPiece_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = (u8 *)lbl_801468F0;
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x10));
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        DisplayListBuffer_Release((u8 *)arg0 + 0x18);
        DisplayListBuffer_Destroy((void *)((s32)arg0 + 0x18), -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 MeshPiece_AllocVertices(void *arg0, s32 arg1, s32 arg2) {
    s32 Memory_NewArray(s32);
    s32 DisplayListBuffer_Init(void *, s32, s32);
    s32 p;

    if (arg2 <= 0) {
        return 0;
    }
    p = Memory_NewArray(arg2 << 6);
    M2C_FIELD(arg0, s32 *, 0x10) = p;
    if (p == 0) {
        return 0;
    }
    if (DisplayListBuffer_Init((u8 *)arg0 + 0x18, 2, MeshPiece_CalcListSize((const Piece_80019214 *)arg0, arg2)) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    return 1;
}

void MeshPiece_Reset(void *arg0) {
    void DisplayListBuffer_Reset(void *);
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    DisplayListBuffer_Reset((u8 *)arg0 + 0x18);
}
#pragma cplusplus on
struct Color_80018E58 { u8 r, g, b, a; };
struct Vec4_80018E58 { f32 x, y, z, w; };
struct Vertex_80018E58 {
    Vec4_80018E58 position;
    Vec4_80018E58 normal;
    Vec4_80018E58 color;
    f32 u, v;
    u8 pad38[8];
};
/* one piece of a mesh, still as separate vertices, and the display list it is written to */
struct Piece_80018E58 {
    s32 unk0;
    s32 kind;          /* 0 quads, 1 triangles */
    s32 vertexCount;
    s32 vertexMax;
    Vertex_80018E58 *vertices;
    s32 texture;
    u8 list[0x18];
};
union Fifo_80018E58 {
    f32 f;
    u8 b;
};
extern "C" {
void *DisplayListBuffer_GetWriteCursor(void *);
u32 DisplayListBuffer_GetSize(void *);
void DisplayListBuffer_EndWrite(void *, void *);
void DisplayListBuffer_Flush(void *);
u32 Color_GetBytes(Vec4_80018E58 *);
void GXBegin(s32, s32, s32);
void GXBeginDisplayList(void *, u32);
u32 GXEndDisplayList(void);
void DCInvalidateRange(void *, u32);
extern const s32 lbl_80129F68[4];
extern const s32 lbl_80129F78[];
}
static inline void Position_80018E58(f32 x, f32 y, f32 z) {
    ((volatile Fifo_80018E58 *)0xCC008000)->f = x;
    ((volatile Fifo_80018E58 *)0xCC008000)->f = y;
    ((volatile Fifo_80018E58 *)0xCC008000)->f = z;
}
static inline void TexCoord_80018E58(f32 u, f32 v) {
    ((volatile Fifo_80018E58 *)0xCC008000)->f = u;
    ((volatile Fifo_80018E58 *)0xCC008000)->f = v;
}
static inline void Color4_80018E58(u32 packed) {
    Color_80018E58 c;
    Color_80018E58 *s = &c;
    u8 g;
    u8 b;
    u8 a;
    u32 channel;
    u8 r;
    channel = (packed >> 24) & 0xFF;
    c.r = channel;
    channel = (packed >> 16) & 0xFF;
    c.g = channel;
    channel = (packed >> 8) & 0xFF;
    c.b = channel;
    c.a = packed;
    a = s->a;
    b = s->b;
    g = s->g;
    r = s->r;
    ((volatile Fifo_80018E58 *)0xCC008000)->b = r;
    ((volatile Fifo_80018E58 *)0xCC008000)->b = g;
    ((volatile Fifo_80018E58 *)0xCC008000)->b = b;
    ((volatile Fifo_80018E58 *)0xCC008000)->b = a;
}
static inline void WriteVertex_80018E58(Vertex_80018E58 *vertex, s32 textured) {
    Vec4_80018E58 color __attribute__((aligned(16)));
    u32 packed;
    f32 x, y, z, w;
    w = vertex->color.w;
    z = vertex->color.z;
    y = vertex->color.y;
    x = vertex->color.x;
    color.x = x;
    color.y = y;
    color.z = z;
    color.w = w;
    packed = Color_GetBytes(&color);
    Position_80018E58(vertex->position.x, vertex->position.y, vertex->position.z);
    Position_80018E58(vertex->normal.x, vertex->normal.y, vertex->normal.z);
    Color4_80018E58(packed);
    if (textured) {
        TexCoord_80018E58(vertex->u, vertex->v);
    }
}
#pragma push
extern "C" void MeshPiece_Build(void *arg0) {
    Piece_80018E58 *self = (Piece_80018E58 *)arg0;
    s32 textured = 0;
    void *list;
    u32 size;

    if (self->texture >= 0) {
        textured = 1;
    }
    list = DisplayListBuffer_GetWriteCursor(self->list);
    size = DisplayListBuffer_GetSize(self->list);
    DCInvalidateRange(list, size);
    GXBeginDisplayList(list, size);
    switch (self->kind) {
    case 0:
        for (s32 i = 0; i < self->vertexCount; i++) {
            s32 index = i / 4 * 4 + lbl_80129F68[i % 4];
            if (i % 4 == 0) {
                GXBegin(0x80, 0, 4);
            }
            Vertex_80018E58 *vertex = &self->vertices[index];
            WriteVertex_80018E58(vertex, textured);
        }
        break;
    case 1:
        for (s32 i = 0; i < self->vertexCount; i++) {
            s32 index = i / 3 * 3 + lbl_80129F78[i % 3];
            if (i % 3 == 0) {
                GXBegin(0x90, 0, 3);
            }
            Vertex_80018E58 *vertex = &self->vertices[index];
            WriteVertex_80018E58(vertex, textured);
        }
        break;
    }
    DisplayListBuffer_EndWrite(self->list, (u8 *)list + GXEndDisplayList());
    DisplayListBuffer_Flush(self->list);
}
#pragma pop
#pragma cplusplus reset


s32 MeshPiece_AddVertex(void *arg0, Unk80019144Entry *__restrict entry) {
    s32 n = M2C_FIELD(arg0, s32 *, 8);
    Unk80019144Entry *__restrict dst;

    if (n >= M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    dst = M2C_FIELD(arg0, Unk80019144Entry **, 0x10) + n;
    *dst = *entry;
    M2C_FIELD(arg0, s32 *, 8) += 1;
    return 1;
}

void MeshPiece_SetTexture(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

s32 MeshPiece_GetTexture(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 MeshPiece_GetDisplayList(s32 arg0) {
    return arg0 + 0x18;
}

s32 MeshPiece_CalcListSize(const Piece_80019214 *p, s32 n) {
    BOOL flag; s32 per; s32 stride; s32 size;
    flag = 0; if (p->texture >= 0) flag = 1;
    per = p->kind == 1 ? 3 : 4; stride = 0x1C; if (flag) stride = 0x24;
    size = stride * n + 3; size += n / per * 4; return size + 0x40;
}


const s32 lbl_80129F68[4] = { 0, 3, 2, 1 };
const s32 lbl_80129F78[4] = { 1, 0, 2, 0 };

void *lbl_801468F0[4] = { 0, 0, (void *)MeshPiece_Destroy, 0 };
