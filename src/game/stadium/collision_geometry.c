/* Geometry of the collision: planes from three points, lines against planes and points inside triangles. */
#include "common.h"
#pragma cplusplus on
#pragma fp_contract off
#pragma function_align 4
static inline f64 magnitude64(f64 v) { return __fabs(v); }
static inline f32 magnitude(f32 v) { return (f32)magnitude64((f64)v); }
struct GeoVec {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    GeoVec() { x = y = z = 0.0f; w = 1.0f; }
};
typedef struct { f32 x, y, z, w; } GeoTemp __attribute__((aligned(16)));
extern "C" {
GeoVec Vec_Scale(const GeoVec &, f32);
GeoVec Vec_Add(const GeoVec &, const GeoVec &);
GeoVec Vec_Subtract(const GeoVec &, const GeoVec &);
GeoVec Vec_Scale2(f32, const GeoVec &);
f32 Vec_Dot2(const GeoVec &, const GeoVec &);
void Vec_NormalizeSelf(void *);
void Vec_Cross(GeoVec *, const GeoVec *, const GeoVec *);
f64 sqrt(f64);
s32 Triangle_ContainsPoint(const GeoVec *at, const GeoVec *tri);

/* Plane through three points. */
GeoVec *Plane_MakeFromPoints(GeoVec *plane, const GeoVec *a, const GeoVec *b, const GeoVec *c) {
    GeoVec ab = Vec_Subtract(*a, *b);
    GeoVec bc = Vec_Subtract(*b, *c);
    Vec_Cross(plane, &ab, &bc);
    Vec_NormalizeSelf(plane);
    plane->w = -1.0f * Vec_Dot2(*plane, *a);
    return plane;
}

/* The same plane facing the other way. */
GeoVec *Plane_MakeFlipped(GeoVec *plane, const GeoVec *a, const GeoVec *b, const GeoVec *c) {
    GeoVec ab = Vec_Subtract(*a, *b);
    GeoVec bc = Vec_Subtract(*b, *c);
    Vec_Cross(plane, &bc, &ab);
    Vec_NormalizeSelf(plane);
    plane->w = -1.0f * Vec_Dot2(*plane, *a);
    return plane;
}

/* Signed distance to a plane. */
f32 Plane_GetDistance(const GeoVec *at, const GeoVec *plane) {
    return plane->w + (at->z * plane->z + (at->x * plane->x + at->y * plane->y));
}

/* Nearest point of a line. */
GeoVec *Line_FindNearestPoint(GeoVec *out, const GeoVec *at, const GeoVec *from, const GeoVec *way) {
    f32 size = Vec_Dot2(*way, *way);
    f32 start = Vec_Dot2(*from, *way);
    f32 end = Vec_Dot2(*at, *way);
    *out = Vec_Add(Vec_Scale(*way, (end - start) / size), *from);
    return out;
}

#define lineTo ((void (*)(GeoTemp *, const GeoVec *, const GeoVec *))Vec_Subtract)
#define cross ((void (*)(GeoTemp *, const GeoTemp *, const GeoTemp *))Vec_Cross)
/* True when a point of the plane of a triangle lies inside of it. */
s32 Triangle_ContainsPoint(const GeoVec *at, const GeoVec *tri) {
    f32 x = 0.0f, y, z;
    GeoTemp ab, bc, ca, a, b, c;
    lineTo(&a, &tri[0], at);
    lineTo(&b, &tri[1], at);
    lineTo(&c, &tri[2], at);
    cross(&ab, &a, &b);
    cross(&bc, &b, &c);
    cross(&ca, &c, &a);
    s32 axis = 0;
    s32 flatA = 0, flatB = 0, flatC = 0;
    x = magnitude(ab.x);
    y = magnitude(ab.y);
    z = magnitude(ab.z);
    if (x < 0.1f && y < 0.1f && z < 0.1f) {
        flatA = 1;
        x = magnitude(bc.x);
        y = magnitude(bc.y);
        z = magnitude(bc.z);
    }
    if (magnitude(bc.x) < 0.1f && magnitude(bc.y) < 0.1f && magnitude(bc.z) < 0.1f) {
        if (flatA) {
            return 1;
        }
        flatB = 1;
    }
    if (magnitude(ca.x) < 0.1f && magnitude(ca.y) < 0.1f && magnitude(ca.z) < 0.1f) {
        if (flatA || flatB) {
            return 1;
        }
        flatC = 1;
    }
    if (x > y && x > z) {
        axis = 0;
    }
    if (y > x && y > z) {
        axis = 1;
    }
    if (z > x && z > y) {
        axis = 2;
    }
    switch (axis) {
    case 0:
        if ((ab.x >= 0.0f || flatA) && (bc.x >= 0.0f || flatB) && (ca.x >= 0.0f || flatC)) {
            return 1;
        }
        if ((ab.x <= 0.0f || flatA) && (bc.x <= 0.0f || flatB) && (ca.x <= 0.0f || flatC)) {
            return 1;
        }
        break;
    case 1:
        if ((ab.y >= 0.0f || flatA) && (bc.y >= 0.0f || flatB) && (ca.y >= 0.0f || flatC)) {
            return 1;
        }
        if ((ab.y <= 0.0f || flatA) && (bc.y <= 0.0f || flatB) && (ca.y <= 0.0f || flatC)) {
            return 1;
        }
        break;
    case 2:
        if ((ab.z >= 0.0f || flatA) && (bc.z >= 0.0f || flatB) && (ca.z >= 0.0f || flatC)) {
            return 1;
        }
        if ((ab.z <= 0.0f || flatA) && (bc.z <= 0.0f || flatB) && (ca.z <= 0.0f || flatC)) {
            return 1;
        }
        break;
    }
    return 0;
}

/* Where a line that starts at a point crosses a plane. */
s32 Plane_CrossLine(GeoVec *out, const GeoVec *from, const GeoVec *way, const GeoVec *plane) {
    f32 slope = Vec_Dot2(*plane, *way);
    if (!slope) {
        return 0;
    }
    *out = Vec_Subtract(*from, Vec_Scale2((plane->w * from->w + (plane->z * from->z + (plane->x * from->x + plane->y * from->y))) / slope, *way));
    return 1;
}

/* Where a segment crosses a plane, from either side. */
s32 Plane_CrossSegment(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *plane) {
    GeoVec way = Vec_Subtract(*to, *from);
    f32 slope = Vec_Dot2(*plane, way);
    f32 part;
    if (0.0f == slope) {
        return 0;
    }
    part = -((plane->w * from->w + (plane->z * from->z + (plane->x * from->x + plane->y * from->y))) / slope);
    if (part < 0.0f || part > 1.0f) {
        return 0;
    }
    *out = Vec_Add(*from, Vec_Scale2(part, way));
    return 1;
}
}
/* The same, only from the front. */
static inline s32 crossFront(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *plane) {
    GeoVec way = Vec_Subtract(*to, *from);
    f32 slope = Vec_Dot2(*plane, way);
    f32 part;
    if (slope >= 0.0f) {
        return 0;
    }
    part = -((plane->w * from->w + (plane->z * from->z + (plane->x * from->x + plane->y * from->y))) / slope);
    if (part < 0.0f || part > 1.0f) {
        return 0;
    }
    *out = Vec_Add(*from, Vec_Scale2(part, way));
    return 1;
}
/* The two tests again, taking the direction already made. */
static inline s32 alongAny(GeoVec *out, const GeoVec *from, const GeoVec &way, const GeoVec *plane) {
    f32 slope = Vec_Dot2(*plane, way);
    f32 part;
    if (0.0f == slope) {
        return 0;
    }
    part = -((plane->w * from->w + (plane->z * from->z + (plane->x * from->x + plane->y * from->y))) / slope);
    if (part < 0.0f || part > 1.0f) {
        return 0;
    }
    GeoVec step = Vec_Scale2(part, way);
    *out = Vec_Add(*from, step);
    return 1;
}
static inline s32 alongFront(GeoVec *out, const GeoVec *from, const GeoVec &way, const GeoVec *plane) {
    f32 slope = Vec_Dot2(*plane, way);
    f32 part;
    if (slope >= 0.0f) {
        return 0;
    }
    part = -((plane->w * from->w + (plane->z * from->z + (plane->x * from->x + plane->y * from->y))) / slope);
    if (part < 0.0f || part > 1.0f) {
        return 0;
    }
    GeoVec step = Vec_Scale2(part, way);
    *out = Vec_Add(*from, step);
    return 1;
}
static inline s32 segmentAny(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *plane) {
    return alongAny(out, from, Vec_Subtract(*to, *from), plane);
}
static inline s32 segmentFront(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *plane) {
    return alongFront(out, from, Vec_Subtract(*to, *from), plane);
}
extern "C" {
/* Where a segment crosses a triangle. */
s32 Triangle_CrossSegment(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *tri) {
    GeoVec plane;
    Plane_MakeFromPoints(&plane, &tri[0], &tri[1], &tri[2]);
    if (!segmentAny(out, from, to, &plane)) {
        return 0;
    }
    return Triangle_ContainsPoint(out, tri);
}

/* The same with the plane already known, only from the front. */
s32 Triangle_CrossSegmentFrontWithPlane(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *tri, const GeoVec *plane) {
    if (!crossFront(out, from, to, plane)) {
        return 0;
    }
    return Triangle_ContainsPoint(out, tri);
}

s32 Triangle_CrossSegmentFront(GeoVec *out, const GeoVec *from, const GeoVec *to, const GeoVec *tri) {
    GeoVec plane;
    Plane_MakeFromPoints(&plane, &tri[0], &tri[1], &tri[2]);
    if (!segmentFront(out, from, to, &plane)) {
        return 0;
    }
    return Triangle_ContainsPoint(out, tri);
}

f32 Math_GetLengthOfPair(f32 x, f32 y) {
    f32 square = x * x + y * y;
    if (square) {
        return sqrt(square);
    }
    return square;
}
}
