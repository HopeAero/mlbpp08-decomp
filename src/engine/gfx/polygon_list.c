/* Functions from 0x80053CB0 to 0x80054344, found by decomp-toolkit. */
#include "common.h"

extern void *PolygonList_Create(void *);
extern void *Memory_New(u32);
extern void *Memory_NewArray(u32);
extern void *__construct_new_array(void *, void (*)(void *), void *(*)(void *, s32), u32, u32);

static inline void fn_80053CB0_SetMtx(f32 *dst, f32 d3, f32 d2, f32 d1, f32 d0, f32 c3, f32 c2, f32 c1, f32 c0,
                                      f32 b3, f32 b2, f32 b1, f32 b0, f32 a3, f32 a2, f32 a1, f32 a0) {
    dst[0] = a0;
    dst[1] = a1;
    dst[2] = a2;
    dst[3] = a3;
    dst[4] = b0;
    dst[5] = b1;
    dst[6] = b2;
    dst[7] = b3;
    dst[8] = c0;
    dst[9] = c1;
    dst[10] = c2;
    dst[11] = c3;
    dst[12] = d0;
    dst[13] = d1;
    dst[14] = d2;
    dst[15] = d3;
}

typedef struct {
    s32 type;
    s32 pad[3];
    f32 m[16];
} Fn80053D80Obj;

typedef struct {
    f32 x, y, z, w;
} UnkVec4f53CB0;

typedef struct {
    s32 corners;
    u8 pad4[0xC];
    UnkVec4f53CB0 position[4];
    UnkVec4f53CB0 normal[4];
    UnkVec4f53CB0 color[4];
    void *vtable;
} Unk80053CB0;

typedef struct Unk80053FE8Flags {
    u8 unk0 : 1;
    u8 enabled : 1;
    u8 rest : 6;
} Unk80053FE8Flags;

#pragma cplusplus on
class Unk80053FE8Element {
public:
    u8 data[sizeof(Unk80053CB0) - sizeof(void *)];
    virtual void destroy(s32);
};
#pragma cplusplus reset

extern u8 gPolygonListTypeTag[8];
extern u8 lbl_801567A8[64];
int fn_80053ABC(int, void *, int *);
void fn_80053B2C(void *, s32);
void Memory_Delete(void *);
void __destroy_new_array(s32, void *);
void *Polygon_Destroy(void *, s32);
extern void *lbl_801567E8[];
#pragma optimize_for_size on
void Polygon_Create(Unk80053CB0 *arg0) {
    UnkVec4f53CB0 *p;
    UnkVec4f53CB0 *end;

    arg0->vtable = ((u8 *)lbl_801567E8);
    p = arg0->position;
    end = arg0->normal;
    do {
        p->x = p->y = p->z = 0.0f;
        p->w = 1.0f;
        p++;
    } while (p < end);
    p = end;
    end = arg0->color;
    do {
        p->x = p->y = p->z = 0.0f;
        p->w = 1.0f;
        p++;
    } while (p < end);
    p = end;
    end = (UnkVec4f53CB0 *)&arg0->vtable;
    do {
        p->x = p->y = p->z = p->w = 1.0f;
        p++;
    } while (p < end);
    arg0->corners = 3;
}
#pragma optimize_for_size reset
void *Polygon_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma scheduling off
#pragma opt_propagation off
void Polygon_SetCorners(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    f32 d3, d2, d1, d0, c3, c2, c1, c0, b3, b2, b1, b0, a3, a2, a1, a0;
    s32 type;
    f32 *m = (f32 *)((u8 *)arg0 + 0x10);

    a0 = arg1[0];
    type = 4;
    a1 = arg1[1];
    a2 = arg1[2];
    a3 = arg1[3];
    b0 = arg2[0];
    b1 = arg2[1];
    b2 = arg2[2];
    b3 = arg2[3];
    c0 = arg3[0];
    c1 = arg3[1];
    c2 = arg3[2];
    c3 = arg3[3];
    d0 = arg4[0];
    d1 = arg4[1];
    d2 = arg4[2];
    d3 = arg4[3];
    *(s32 *)arg0 = type;
    m[0] = a0;
    m[1] = a1;
    m[2] = a2;
    m[3] = a3;
    m[4] = b0;
    m[5] = b1;
    m[6] = b2;
    m[7] = b3;
    m[8] = c0;
    m[9] = c1;
    m[10] = c2;
    m[11] = c3;
    m[12] = d0;
    m[13] = d1;
    m[14] = d2;
    m[15] = d3;
}
#pragma pop

extern void Vec_Subtract(f32 *, f32 *, f32 *);
extern void Vec_NormalizeSelf(f32 *);
extern const f32 lbl_8031BEF8;
extern const f32 lbl_8031BEFC;
extern const f32 lbl_8031BF00;
#pragma fp_contract off
void Polygon_CalcNormal(f32 *arg0) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 x, y, z;

    Vec_Subtract(b, arg0 + 4, arg0 + 8);
    Vec_Subtract(a, arg0 + 8, arg0 + 12);
    z = b[0] * a[1] - b[1] * a[0];
    y = b[2] * a[0] - b[0] * a[2];
    x = b[1] * a[2] - b[2] * a[1];
    r[0] = x;
    r[1] = y;
    r[2] = z;
    r[3] = 0.0f;
    Vec_NormalizeSelf(r);
    arg0[32] = r[0];
    arg0[33] = r[1];
    arg0[34] = r[2];
    arg0[28] = arg0[32];
    arg0[29] = arg0[33];
    arg0[30] = arg0[34];
    arg0[24] = arg0[32];
    arg0[25] = arg0[33];
    arg0[26] = arg0[34];
    arg0[20] = arg0[32];
    arg0[21] = arg0[33];
    arg0[22] = arg0[34];
    arg0[23] = 0.0f;
    arg0[27] = 0.0f;
    arg0[31] = lbl_8031BF00;
    arg0[35] = 1.0f;
}
#pragma fp_contract on
#pragma push
#pragma scheduling off
void Polygon_SetColors(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    f32 d3, d2, d1, d0, c3, c2, c1, c0, b3, b2, b1, b0, a3, a2, a1, a0;
    f32 *m = (f32 *)((u8 *)arg0 + 0x90);

    a0 = arg1[0];
    a1 = arg1[1];
    a2 = arg1[2];
    a3 = arg1[3];
    b0 = arg2[0];
    b1 = arg2[1];
    b2 = arg2[2];
    b3 = arg2[3];
    c0 = arg3[0];
    c1 = arg3[1];
    c2 = arg3[2];
    c3 = arg3[3];
    d0 = arg4[0];
    d1 = arg4[1];
    d2 = arg4[2];
    d3 = arg4[3];
    m[0] = a0;
    m[1] = a1;
    m[2] = a2;
    m[3] = a3;
    m[4] = b0;
    m[5] = b1;
    m[6] = b2;
    m[7] = b3;
    m[8] = c0;
    m[9] = c1;
    m[10] = c2;
    m[11] = c3;
    m[12] = d0;
    m[13] = d1;
    m[14] = d2;
    m[15] = d3;
}
#pragma pop

#pragma cplusplus on
extern "C" void *PolygonList_New(s32 arg0, s32 arg1) {
    s32 count = 1;
    s32 size;
    void *array;
    void *obj;
    if (arg0 > 0) count = arg0;
    size = count + 1;
    array = __construct_new_array(Memory_NewArray(size * 0xE0 + 0x10), (void (*)(void *))Polygon_Create, Polygon_Destroy, 0xE0, size);
    if (array == NULL) return NULL;
    obj = Memory_New(0x24);
    if (obj != NULL) obj = PolygonList_Create(obj);
    if (obj != NULL) {
        M2C_FIELD(obj, Unk80053FE8Flags *, 0x20).enabled = arg1;
        M2C_FIELD(obj, u8 *, 4) = 1;
        M2C_FIELD(obj, s32 *, 8) += 1;
        M2C_FIELD(obj, s32 *, 0x18) = count;
        M2C_FIELD(obj, void **, 0x1C) = array;
        M2C_FIELD(obj, s32 *, 0x14) = 0;
    } else if (array != NULL) {
        if (array != NULL) ((Unk80053FE8Element *)array)->destroy(1);
    }
    return obj;
}
#pragma cplusplus reset
int PolygonList_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gPolygonListTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return fn_80053ABC(arg0, arg1, arg2);
}

void *PolygonList_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = lbl_801567A8;
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            __destroy_new_array(M2C_FIELD(arg0, s32 *, 0x1C), Polygon_Destroy);
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        }
        fn_80053B2C(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
typedef struct Vec4_800541A4 {
    f32 x, y, z, w;
} Vec4_800541A4;

typedef struct Item800541A4 {
    s32 corners;
    s32 unk4[3];
    Vec4_800541A4 position[4];
    Vec4_800541A4 normal[4];
    Vec4_800541A4 color[4];
    s32 unkD0[4];
} Item800541A4;

typedef struct List800541A4 {
    u8 unk0[0x14];
    s32 count;
    s32 max;
    Item800541A4 *items;
    u8 dirty : 1;
    u8 unk1 : 1;
    u8 locked : 1;
} List800541A4;

static inline void copy800541A4(Vec4_800541A4 *d, const Vec4_800541A4 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

s32 PolygonList_AddPolygon(List800541A4 *list, const Item800541A4 *src) {
    Item800541A4 *item;
    s32 i;

    if (list->locked) {
        return -1;
    }
    if (list->count + 1 > list->max) {
        return -1;
    }
    if (list->items == NULL) {
        return -1;
    }
    item = &list->items[list->count];
    item->corners = src->corners;
    for (i = 0; i < 4; i++) {
        copy800541A4(&item->position[i], &src->position[i]);
        copy800541A4(&item->normal[i], &src->normal[i]);
        copy800541A4(&item->color[i], &src->color[i]);
    }
    list->items[list->count].normal[0].w = 0.0f;
    list->items[list->count].normal[1].w = 0.0f;
    list->items[list->count].normal[2].w = -1.0f;
    list->items[list->count].normal[3].w = 1.0f;
    list->count++;
    list->dirty = 1;
    return list->count;
}



void *lbl_801567E8[4] = { 0, 0, (void *)Polygon_Destroy, 0 };
