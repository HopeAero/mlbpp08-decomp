/* Functions from 0x80053CB0 to 0x80054344, found by decomp-toolkit. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"
#include "engine/gfx/camera.h"

extern void *__construct_new_array(void *, void (*)(void *), void *(*)(void *, s32), u32, u32);

#pragma cplusplus on
class PolygonMethods {
public:
    u8 data[0xD0];
    virtual void destroy(s32);
};
#pragma cplusplus reset

extern u8 gPolygonListTypeTag[8];
extern u8 gPolygonListVtable[64];
int PolygonRender_QueryType(int, void *, int *);
void *PolygonRender_Destroy(void *, s32);
void __destroy_new_array(void *, void *);
void *Polygon_Destroy(void *, s32);
extern void *gPolygonVtable[];
#pragma optimize_for_size on
void Polygon_Create(Polygon *arg0) {
    Vec4f *p;
    Vec4f *end;

    arg0->vtbl = gPolygonVtable;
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
    end = (Vec4f *)&arg0->vtbl;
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
    f32 *m = &((Polygon *)arg0)->position[0].x;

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
    ((Polygon *)arg0)->corners = type;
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

extern void Vec_Subtract(void *, void *, void *);
extern void Vec_NormalizeSelf(f32 *);
#pragma fp_contract off
void Polygon_CalcNormal(Polygon *arg0) {
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 r[4] __attribute__((aligned(16)));
    f32 x, y, z;

    Vec_Subtract(b, &arg0->position[0], &arg0->position[1]);
    Vec_Subtract(a, &arg0->position[1], &arg0->position[2]);
    z = b[0] * a[1] - b[1] * a[0];
    y = b[2] * a[0] - b[0] * a[2];
    x = b[1] * a[2] - b[2] * a[1];
    r[0] = x;
    r[1] = y;
    r[2] = z;
    r[3] = 0.0f;
    Vec_NormalizeSelf(r);
    arg0->normal[3].x = r[0];
    arg0->normal[3].y = r[1];
    arg0->normal[3].z = r[2];
    arg0->normal[2].x = arg0->normal[3].x;
    arg0->normal[2].y = arg0->normal[3].y;
    arg0->normal[2].z = arg0->normal[3].z;
    arg0->normal[1].x = arg0->normal[3].x;
    arg0->normal[1].y = arg0->normal[3].y;
    arg0->normal[1].z = arg0->normal[3].z;
    arg0->normal[0].x = arg0->normal[3].x;
    arg0->normal[0].y = arg0->normal[3].y;
    arg0->normal[0].z = arg0->normal[3].z;
    arg0->normal[0].w = 0.0f;
    arg0->normal[1].w = 0.0f;
    arg0->normal[2].w = -1.0f;
    arg0->normal[3].w = 1.0f;
}
#pragma fp_contract on
#pragma push
#pragma scheduling off
void Polygon_SetColors(void *arg0, f32 *arg1, f32 *arg2, f32 *arg3, f32 *arg4) {
    f32 d3, d2, d1, d0, c3, c2, c1, c0, b3, b2, b1, b0, a3, a2, a1, a0;
    f32 *m = &((Polygon *)arg0)->color[0].x;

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
    PolygonList *obj;
    if (arg0 > 0) count = arg0;
    size = count + 1;
    array = __construct_new_array(Memory_NewArray(size * sizeof(Polygon) + 0x10), (void (*)(void *))Polygon_Create, Polygon_Destroy, sizeof(Polygon), size);
    if (array == NULL) return NULL;
    obj = (PolygonList *)Memory_New(sizeof(PolygonList));
    if (obj != NULL) obj = (PolygonList *)PolygonList_Create(obj);
    if (obj != NULL) {
        obj->enabled = arg1;
        obj->counted = 1;
        obj->refCount += 1;
        obj->capacity = count;
        obj->polygons = (Polygon *)array;
        obj->count = 0;
    } else if (array != NULL) {
        if (array != NULL) ((PolygonMethods *)array)->destroy(1);
    }
    return obj;
}
#pragma cplusplus reset
int PolygonList_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == gPolygonListTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return PolygonRender_QueryType(arg0, arg1, arg2);
}

void *PolygonList_Destroy(PolygonList *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = gPolygonListVtable;
        if (arg0->polygons != 0) {
            __destroy_new_array(arg0->polygons, Polygon_Destroy);
            arg0->polygons = 0;
        }
        PolygonRender_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
static inline void Vec4f_Copy(Vec4f *d, const Vec4f *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
    d->w = s->w;
}

s32 PolygonList_AddPolygon(PolygonList *list, const Polygon *src) {
    Polygon *item;
    s32 i;

    if (list->locked) {
        return -1;
    }
    if (list->count + 1 > list->capacity) {
        return -1;
    }
    if (list->polygons == NULL) {
        return -1;
    }
    item = &list->polygons[list->count];
    item->corners = src->corners;
    for (i = 0; i < 4; i++) {
        Vec4f_Copy(&item->position[i], &src->position[i]);
        Vec4f_Copy(&item->normal[i], &src->normal[i]);
        Vec4f_Copy(&item->color[i], &src->color[i]);
    }
    list->polygons[list->count].normal[0].w = 0.0f;
    list->polygons[list->count].normal[1].w = 0.0f;
    list->polygons[list->count].normal[2].w = -1.0f;
    list->polygons[list->count].normal[3].w = 1.0f;
    list->count++;
    list->changed = 1;
    return list->count;
}

void *gPolygonVtable[4] = { 0, 0, (void *)Polygon_Destroy, 0 };
