#pragma ipa file
/* Functions from 0x8001A740 to 0x8001C1B4, found by decomp-toolkit. */
#include "common.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/math/mtx.h"
#include "engine/sound/sound_director.h"
#include "engine/gfx/gfx.h"

#pragma cplusplus on
static inline s32 Pane_MakeTypeId(void) { return 0x23D; }
struct PaneOrigin {
    f32 x, y, z, w;
    PaneOrigin() { x = y = z = 0.0f; w = 1.0f; }
} __attribute__((aligned(16)));
extern "C" {
s32 gPaneTypeId = Pane_MakeTypeId();
/* Where the panes with no parent start. */
PaneOrigin gPaneOrigin;
}
class Node8001B81C {
public:
    virtual void vf08();
    virtual s32 query(void *, void **);
};
class Obj8001A8B8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
struct Rect8001AC98 { f32 x0, y0, x1, y1; Rect8001AC98() {} };
class Obj8001AC98 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual Rect8001AC98 vf38();
};
#pragma cplusplus reset

typedef struct Unk8001A740 {
    u8 unk0[0x50];
    f32 rotX;
    u8 unk54[0x54];
    u8 flags;
} Unk8001A740;

typedef struct { f32 x, y, z, w; } Vec4_8001A778;

typedef struct Unk8001AC50 {
    u8 pad[0xA8];
    u8 isRoot : 1;
    u8 changed : 1;
    u8 unkA8_2 : 2;
    u8 rectTransformed : 1;
    u8 unkA8_5 : 3;
} Unk8001AC50;

typedef struct Flags8001B1E0 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 rest : 5;
} Flags8001B1E0;
/* Width of the 2D layout in its own units (512), not in pixels. */
s32 Layout_GetWidth(void) {
    return 0x200;
}

s32 Layout_GetHeight(void) {
    return 0x1C0;
}

f32 Layout_GetDepthOffset(void) { return 1000.0f; }

int Node_QueryType(int, void*, int*);
int Pane_TryCast(int arg0, void *arg1, int *arg2) {
    if (arg1 == ((u8 *)&gPaneTypeId)) {
        *arg2 = arg0;
        return 1;
    }
    return Node_QueryType(arg0, arg1, arg2);
}

void Pane_SetPos(u8 *__restrict arg0, f32 *__restrict arg1) {
    ((f32 *)(arg0 + 0x40))[0] = arg1[0];
    ((f32 *)(arg0 + 0x40))[1] = arg1[1];
    ((f32 *)(arg0 + 0x40))[2] = arg1[2];
    ((f32 *)(arg0 + 0x40))[3] = arg1[3];
    arg0[0xA8] |= 0x40;
}

void *Pane_GetPos(void *arg0) {
    return (u8 *)arg0 + 0x40;
}

void Pane_SetPosXY(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x40) = farg0;
    M2C_FIELD(arg0, f32 *, 0x44) = farg1;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_SetX(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x40) = farg0;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

extern void *Vec_AddSelf(void *, void *);
void Pane_SetY(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x44) = farg0;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_SetZ(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x48) = farg0;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

f32 Pane_GetX(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x40);
}

f32 Pane_GetY(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

f32 Pane_GetZ(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x48);
}

void Pane_AddPos(void *arg0, void *arg1) {
    Vec_AddSelf((u8 *)arg0 + 0x40, arg1);
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_AddPosXY(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x40) += farg0;
    M2C_FIELD(arg0, f32 *, 0x44) += farg1;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

extern void Mtx_GetTranslation3(void *, f32 *);
void Pane_AddX(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
    M2C_FIELD(arg0, f32 *, 0x40) += farg0;
}

void Pane_AddY(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
    M2C_FIELD(arg0, f32 *, 0x44) += farg0;
}

#pragma cplusplus on
extern "C" void Pane_GetWorldPos(f32 *out, void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (!((M2C_FIELD(arg0, u8 *, 0xA8) >> 4) & 1)) {
        ((Obj8001A8B8 *)arg0)->vf18();
    }
    Mtx_GetTranslation3((u8 *)arg0 + 0xAC, v);
    v[2] = M2C_FIELD(arg0, f32 *, 0xA4);
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
    out[3] = v[3];
}

#pragma cplusplus on
struct V4_8001A950 { f32 x,y,z,w; };
extern "C" f32 Pane_GetWorldX(void *arg0) {
    V4_8001A950 out __attribute__((aligned(16))); V4_8001A950 v __attribute__((aligned(16)));
    if (!((M2C_FIELD(arg0, u8 *, 0xA8) >> 4) & 1)) {
        ((Obj8001A8B8 *)arg0)->vf18();
    }
    Mtx_GetTranslation3((u8 *)arg0 + 0xAC, (f32 *)&v);
    v.z = M2C_FIELD(arg0, f32 *, 0xA4);
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w; return out.x;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
struct V4_8001A9D4 { f32 x,y,z,w; };
extern "C" f32 Pane_GetWorldY(void *arg0) {
    V4_8001A9D4 out __attribute__((aligned(16))); V4_8001A9D4 v __attribute__((aligned(16)));
    if (!((M2C_FIELD(arg0, u8 *, 0xA8) >> 4) & 1)) {
        ((Obj8001A8B8 *)arg0)->vf18();
    }
    Mtx_GetTranslation3((u8 *)arg0 + 0xAC, (f32 *)&v);
    v.z = M2C_FIELD(arg0, f32 *, 0xA4);
    out.x = v.x; out.y = v.y; out.z = v.z; out.w = v.w; return out.y;
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

void Pane_SetRotX(Unk8001A740 *arg0, f32 farg0) {
    f32 result;
    u8 flags;
    arg0->rotX = farg0;
    result = Angle_Wrap(arg0->rotX);
    flags = arg0->flags;
    arg0->rotX = result;
    arg0->flags = flags | 0x40;
}

void Pane_SetRotZ(void *arg0, f32 farg0) {
    f32 result;
    u8 flags;
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
    result = Angle_Wrap(M2C_FIELD(arg0, f32 *, 0x58));
    flags = M2C_FIELD(arg0, u8 *, 0xA8);
    M2C_FIELD(arg0, f32 *, 0x58) = result;
    M2C_FIELD(arg0, u8 *, 0xA8) = flags | 0x40;
}

void Pane_AddRotX(Unk8001A740 *arg0, f32 farg0) {
    f32 result;
    u8 flags;
    result = arg0->rotX + farg0;
    arg0->rotX = result;
    result = Angle_Wrap(result);
    flags = arg0->flags;
    arg0->rotX = result;
    arg0->flags = flags | 0x40;
}

void Pane_AddRotZ(void *arg0, f32 farg0) {
    u8 flags;
    farg0 = M2C_FIELD(arg0, f32 *, 0x58) + farg0;
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
    farg0 = Angle_Wrap(farg0);
    flags = M2C_FIELD(arg0, u8 *, 0xA8);
    M2C_FIELD(arg0, f32 *, 0x58) = farg0;
    M2C_FIELD(arg0, u8 *, 0xA8) = flags | 0x40;
}

void Pane_SetScale(void *__restrict arg0, void *__restrict arg1) {
    M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_SetScaleXY(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x60) = farg0;
    M2C_FIELD(arg0, f32 *, 0x64) = farg1;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_SetScaleX(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x60) = farg0;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_SetScaleY(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x64) = farg0;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

f32 Pane_GetScaleX(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x60);
}

f32 Pane_GetScaleY(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x64);
}

void Pane_AddScaleXY(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x60) += farg0;
    M2C_FIELD(arg0, f32 *, 0x64) += farg1;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

void Pane_AddScaleX(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
    M2C_FIELD(arg0, f32 *, 0x60) += farg0;
}

void Pane_AddScaleY(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
    M2C_FIELD(arg0, f32 *, 0x64) += farg0;
}

void Pane_SetChanged(void *arg0, s32 arg1) {
    Unk8001AC50 *p = arg0;
    p->changed = arg1;
}

/* A root pane builds its matrix from gPaneOrigin instead of from the nearest parent pane. */
void Pane_SetRoot(void *arg0, s32 arg1) {
    Unk8001AC50 *p = arg0;
    p->isRoot = arg1;
    M2C_FIELD(arg0, u8 *, 0xA8) |= 0x40;
}

s32 Pane_IsRoot(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xA8) >> 7U) & 1;
}

/* Virtual: the rectangle of what the pane draws; the plain pane draws nothing. */
void Pane_GetLocalRect(f32 *arg0) {
    f32 v = 0.0f;
    arg0[0] = v;
    arg0[1] = v;
    arg0[2] = v;
    arg0[3] = v;
}

extern void Mtx_MultVec(f32 *, void *, f32 *);
#pragma cplusplus on
extern "C" Rect8001AC98 Pane_CalcScreenRect(Obj8001AC98 *obj) {
    Rect8001AC98 rect = obj->vf38();
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    obj->vf18();
    a[0] = a[1] = a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = b[1] = b[2] = 0.0f;
    b[3] = 1.0f;
    a[0] = rect.x0;
    a[1] = rect.y0;
    a[2] = 0.0f;
    a[3] = 1.0f;
    b[0] = rect.x1;
    b[1] = rect.y1;
    b[2] = 0.0f;
    b[3] = 1.0f;
    Mtx_MultVec(a, (u8 *)obj + 0xAC, a);
    Mtx_MultVec(b, (u8 *)obj + 0xAC, b);
    rect.x0 = a[0];
    rect.y0 = a[1];
    rect.x1 = b[0];
    rect.y1 = b[1];
    return rect;
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma auto_inline off
struct Rect8001AD98 {
    f32 x0, y0, x1, y1;
    Rect8001AD98() {}
    Rect8001AD98 &operator=(const Rect8001AD98 &o) { x0 = o.x0; y0 = o.y0; x1 = o.x1; y1 = o.y1; return *this; }
};
class Node8001AD98 {
public:
    virtual void vf08();
    virtual s32 query(void *id, void **out);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual Rect8001AD98 bounds();
    u8 pad4[0x14];
    Node8001AD98 *next;
    u8 pad1C[4];
    Node8001AD98 *children;
};
extern "C" Rect8001AD98 Pane_CalcTreeLocalRect(Node8001AD98 *obj);
static inline Rect8001AD98 Bounds_8001AD98(Node8001AD98 *obj) {
    Rect8001AD98 rect = obj->bounds();
    Rect8001AD98 child;
    child.x0 = 0.0f;
    child.y0 = 0.0f;
    child.x1 = 0.0f;
    child.y1 = 0.0f;
    Node8001AD98 *node;
    void *found;
    for (node = obj->children; node != 0; node = node->next) {
        if (node->query(((u8 *)&gPaneTypeId), &found)) {
            child = Pane_CalcTreeLocalRect((Node8001AD98 *)found);
            rect.x0 = rect.x0 > child.x0 ? child.x0 : rect.x0;
            rect.y0 = rect.y0 > child.y0 ? child.y0 : rect.y0;
            rect.x1 = rect.x1 > child.x1 ? rect.x1 : child.x1;
            rect.y1 = rect.y1 > child.y1 ? rect.y1 : child.y1;
        }
    }
    return rect;
}
extern "C" Rect8001AD98 Pane_CalcTreeLocalRect(Node8001AD98 *obj) {
    Rect8001AD98 rect = obj->bounds();
    Rect8001AD98 child;
    child.x0 = 0.0f;
    child.y0 = 0.0f;
    child.x1 = 0.0f;
    child.y1 = 0.0f;
    Node8001AD98 *node;
    void *found;
    for (node = obj->children; node != 0; node = node->next) {
        if (node->query(((u8 *)&gPaneTypeId), &found)) {
            child = Bounds_8001AD98((Node8001AD98 *)found);
            rect.x0 = rect.x0 > child.x0 ? child.x0 : rect.x0;
            rect.y0 = rect.y0 > child.y0 ? child.y0 : rect.y0;
            rect.x1 = rect.x1 > child.x1 ? rect.x1 : child.x1;
            rect.y1 = rect.y1 > child.y1 ? rect.y1 : child.y1;
        }
    }
    return rect;
}
#pragma pop
#pragma push
#pragma cplusplus on
#pragma auto_inline off
struct Rect8001AFC8 {
    f32 x0, y0, x1, y1;
    Rect8001AFC8() {}
    Rect8001AFC8 &operator=(const Rect8001AFC8 &o) { x0 = o.x0; y0 = o.y0; x1 = o.x1; y1 = o.y1; return *this; }
};
class Node8001AFC8 {
public:
    virtual void vf08();
    virtual s32 query(void *id, void **out);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual Rect8001AFC8 bounds();
    u8 pad4[0x14];
    Node8001AFC8 *next;
    u8 pad1C[4];
    Node8001AFC8 *children;
};
extern "C" Rect8001AFC8 Pane_CalcTreeScreenRect(Node8001AFC8 *obj);
static inline Rect8001AFC8 Bounds_8001AFC8(Node8001AFC8 *obj) {
    Rect8001AFC8 rect = ((Rect8001AFC8 (*)(Node8001AFC8 *))Pane_CalcScreenRect)(obj);
    Rect8001AFC8 child;
    child.x0 = 0.0f;
    child.y0 = 0.0f;
    child.x1 = 0.0f;
    child.y1 = 0.0f;
    Node8001AFC8 *node;
    void *found;
    for (node = obj->children; node != 0; node = node->next) {
        if (node->query(((u8 *)&gPaneTypeId), &found)) {
            child = Pane_CalcTreeScreenRect((Node8001AFC8 *)found);
            rect.x0 = rect.x0 > child.x0 ? child.x0 : rect.x0;
            rect.y0 = rect.y0 > child.y0 ? child.y0 : rect.y0;
            rect.x1 = rect.x1 > child.x1 ? rect.x1 : child.x1;
            rect.y1 = rect.y1 > child.y1 ? rect.y1 : child.y1;
        }
    }
    return rect;
}
extern "C" Rect8001AFC8 Pane_CalcTreeScreenRect(Node8001AFC8 *obj) {
    Rect8001AFC8 rect = ((Rect8001AFC8 (*)(Node8001AFC8 *))Pane_CalcScreenRect)(obj);
    Rect8001AFC8 child;
    child.x0 = 0.0f;
    child.y0 = 0.0f;
    child.x1 = 0.0f;
    child.y1 = 0.0f;
    Node8001AFC8 *node;
    void *found;
    for (node = obj->children; node != 0; node = node->next) {
        if (node->query(((u8 *)&gPaneTypeId), &found)) {
            child = Bounds_8001AFC8((Node8001AFC8 *)found);
            rect.x0 = rect.x0 > child.x0 ? child.x0 : rect.x0;
            rect.y0 = rect.y0 > child.y0 ? child.y0 : rect.y0;
            rect.x1 = rect.x1 > child.x1 ? rect.x1 : child.x1;
            rect.y1 = rect.y1 > child.y1 ? rect.y1 : child.y1;
        }
    }
    return rect;
}
#pragma pop



void Pane_SetClipping(void *arg0, s32 arg1) {
    ((Flags8001B1E0 *)((u8 *)arg0 + 0xA8))->b5 = arg1;
    ((Flags8001B1E0 *)((u8 *)arg0 + 0x24))->b5 = arg1;
}

s32 Pane_IsClipping(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xA8) >> 5U) & 1;
}

/* When set, a clipping pane passes its rectangle through its matrix to get its screen rectangle. */
void Pane_SetRectTransformed(void *arg0, s32 arg1) {
    Unk8001AC50 *p = arg0;
    p->rectTransformed = arg1;
}

s32 Pane_IsRectTransformed(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0xA8) >> 3U) & 1;
}

void Pane_ResetRect(void *arg0) {
    Vec4_8001A778 v;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 512.0f;
    v.w = 448.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = v.x;
    M2C_FIELD(arg0, f32 *, 0x74) = v.y;
    M2C_FIELD(arg0, f32 *, 0x78) = v.z;
    M2C_FIELD(arg0, f32 *, 0x7C) = v.w;
}

#pragma dont_inline on
void Pane_SetRect(void *__restrict arg0, void *__restrict arg1) {
    M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x74) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x78) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7C) = M2C_FIELD(arg1, f32 *, 0xC);
}
#pragma dont_inline reset

void Pane_MoveRect(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x70) += farg0;
    M2C_FIELD(arg0, f32 *, 0x74) += farg1;
    M2C_FIELD(arg0, f32 *, 0x78) += farg0;
    M2C_FIELD(arg0, f32 *, 0x7C) += farg1;
}

void Pane_AddRect(void *__restrict arg0, void *__restrict arg1) {
    M2C_FIELD(arg0, f32 *, 0x70) += M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x74) += M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x78) += M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7C) += M2C_FIELD(arg1, f32 *, 0xC);
}

void *Pane_GetRect(void *arg0) {
    return (u8 *)arg0 + 0x70;
}
#pragma push
#pragma cplusplus on
/* a node of the 2D scene; the rectangles are left, top, right, bottom */
class Node8001B300 {
public:
    virtual void vf08();
    virtual s32 query(void *id, void **out);
    virtual void show(s32 visible);
    u8 pad4[0x10];
    Node8001B300 *parent;
    u8 pad18[0x58];
    Rect8001AFC8 rect;
    u8 pad80[0x28];
    u8 isRoot : 1;
    u8 changed : 1;
    u8 clips : 1;
    u8 flags : 5;
};
static inline Rect8001AFC8 TotalBounds_8001B300(Node8001AFC8 *obj) {
    Rect8001AFC8 rect = ((Rect8001AFC8 (*)(Node8001AFC8 *))Pane_CalcScreenRect)(obj);
    Rect8001AFC8 child;
    child.x0 = 0.0f;
    child.y0 = 0.0f;
    child.x1 = 0.0f;
    child.y1 = 0.0f;
    Node8001AFC8 *node;
    void *found;
    for (node = obj->children; node != 0; node = node->next) {
        if (node->query(((u8 *)&gPaneTypeId), &found)) {
            child = Bounds_8001AFC8((Node8001AFC8 *)found);
            rect.x0 = rect.x0 > child.x0 ? child.x0 : rect.x0;
            rect.y0 = rect.y0 > child.y0 ? child.y0 : rect.y0;
            rect.x1 = rect.x1 > child.x1 ? rect.x1 : child.x1;
            rect.y1 = rect.y1 > child.y1 ? rect.y1 : child.y1;
        }
    }
    return rect;
}
/* is the node, with everything below it, outside the nearest clipping rectangle? */
static inline s32 Outside_8001B300(Node8001B300 *self, f32 margin) {
    const GfxState *renderer = gGraphics;
    Rect8001AFC8 clip;
    clip.x0 = 0.0f;
    clip.y0 = 0.0f;
    clip.x1 = renderer->width;
    clip.y1 = renderer->height;
    for (Node8001B300 *node = self; node != 0; node = node->parent) {
        void *found;
        if (node->query(((u8 *)&gPaneTypeId), &found) && ((Node8001B300 *)found)->clips) {
            clip = ((Node8001B300 *)found)->rect;
            break;
        }
    }
    Rect8001AFC8 bounds = TotalBounds_8001B300((Node8001AFC8 *)self);
    if (bounds.x1 + margin < clip.x0) return 1;
    if (bounds.x0 - margin > clip.x1) return 1;
    if (bounds.y1 + margin < clip.y0) return 1;
    return bounds.y0 - margin > clip.y1;
}
extern "C" void Pane_ShowIfOnScreen(void *arg0, f32 margin) {
    Node8001B300 *self = (Node8001B300 *)arg0;
    if (Outside_8001B300(self, margin)) {
        self->show(0);
    } else {
        self->show(1);
    }
}
#pragma cplusplus reset
#pragma pop


#pragma cplusplus on
extern "C" void Pane_SetTreeRect(void *, void *);
extern "C" void Pane_SetChildrenRect(void *arg0, void *arg1) {
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    void *c;
    void *b;
    void *d;
    void *a;
    for (a = M2C_FIELD(arg0, void **, 0x20); a; a = M2C_FIELD(a, void **, 0x18)) {
        if (((Node8001B81C *)a)->query(((u8 *)&gPaneTypeId), &sp14)) {
            void *root = sp14;
            M2C_FIELD(root, f32 *, 0x70) = M2C_FIELD(arg1, f32 *, 0);
            M2C_FIELD(root, f32 *, 0x74) = M2C_FIELD(arg1, f32 *, 4);
            M2C_FIELD(root, f32 *, 0x78) = M2C_FIELD(arg1, f32 *, 8);
            M2C_FIELD(root, f32 *, 0x7C) = M2C_FIELD(arg1, f32 *, 0xC);
            for (b = M2C_FIELD(root, void **, 0x20); b; b = M2C_FIELD(b, void **, 0x18)) {
                if (((Node8001B81C *)b)->query(((u8 *)&gPaneTypeId), &spC)) {
                    void *root = spC;
                    M2C_FIELD(root, f32 *, 0x70) = M2C_FIELD(arg1, f32 *, 0);
                    M2C_FIELD(root, f32 *, 0x74) = M2C_FIELD(arg1, f32 *, 4);
                    M2C_FIELD(root, f32 *, 0x78) = M2C_FIELD(arg1, f32 *, 8);
                    M2C_FIELD(root, f32 *, 0x7C) = M2C_FIELD(arg1, f32 *, 0xC);
                    for (c = M2C_FIELD(root, void **, 0x20); c; c = M2C_FIELD(c, void **, 0x18)) {
                        if (((Node8001B81C *)c)->query(((u8 *)&gPaneTypeId), &sp10)) {
                            void *root = sp10;
                            M2C_FIELD(root, f32 *, 0x70) = M2C_FIELD(arg1, f32 *, 0);
                            M2C_FIELD(root, f32 *, 0x74) = M2C_FIELD(arg1, f32 *, 4);
                            M2C_FIELD(root, f32 *, 0x78) = M2C_FIELD(arg1, f32 *, 8);
                            M2C_FIELD(root, f32 *, 0x7C) = M2C_FIELD(arg1, f32 *, 0xC);
                            for (d = M2C_FIELD(root, void **, 0x20); d; d = M2C_FIELD(d, void **, 0x18)) {
                                if (((Node8001B81C *)d)->query(((u8 *)&gPaneTypeId), &sp8)) {
                                    Pane_SetTreeRect(sp8, arg1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma cplusplus reset

void Pane_SetRect(void *, void *);
void Pane_SetChildrenRect(void *, void *);
#pragma cplusplus on
#pragma push
#pragma auto_inline off
#pragma ppc_iro_level 1
extern "C" void Pane_SetTreeRect(void *arg0, void *arg1) {
    void *node; void *below; void *leaf; void *found; void *found2;
    M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x74) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x78) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7C) = M2C_FIELD(arg1, f32 *, 0xC);
    for (node = M2C_FIELD(arg0, void **, 0x20); node; node = M2C_FIELD(node, void **, 0x18)) {
        if (((Node8001B81C *)node)->query(((u8 *)&gPaneTypeId), &found)) {
            below = found;
            Pane_SetRect(below, arg1);
            for (below = M2C_FIELD(below, void **, 0x20); below; below = M2C_FIELD(below, void **, 0x18)) {
                if (((Node8001B81C *)below)->query(((u8 *)&gPaneTypeId), &found2)) {
                    leaf = found2;
                    Pane_SetRect(leaf, arg1);
                    Pane_SetChildrenRect(leaf, arg1);
                }
            }
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
class Obj8001B918 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
/* Virtual update: rebuilds the matrix through the vtable. */
extern "C" void Pane_Update(Obj8001B918 *self) {
    self->vf28();
}
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma ppc_iro_level 0
struct Vec_8001B928 { f32 x, y, z, w; };
struct Mtx_8001B928 { f32 m[3][4]; };
struct Scissor_8001B928 {
    s32 x0, y0, x1, y1;
    Scissor_8001B928() {}
    Scissor_8001B928(s32 a, s32 b, s32 c, s32 d) : x0(a), y0(b), x1(c), y1(d) {}
};
struct Node_8001B928 {
    void *vtable;
    u8 pad4[0x3C];
    Vec_8001B928 position, rotation, scale, rect, bounds;
    Scissor_8001B928 saved;
    Node_8001B928 *clipParent;
    f32 depth;
    u8 isRoot : 1;
    u8 changed : 1;
    u8 clips : 1;
    u8 updating : 1;
    u8 rectTransformed : 1;
    u8 flags : 3;
    u8 padA9[3];
    Mtx_8001B928 matrix;
};
static inline void Set_8001B928(Vec_8001B928 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
extern "C" void *Pane_Create(void *arg0) {
    extern s32 gPaneCount;
    extern void *Node_Init(void *);
    extern void Node_SetDrawPass(void *, s32);
    extern void *lbl_80146950[];
    extern Mtx_8001B928 gMtxIdentity;
    extern Vec_8001B928 gColorBlack;
    extern Vec_8001B928 gColorWhite;
    Node_8001B928 *self = (Node_8001B928 *)arg0;
    Node_Init(self);
    self->vtable = ((u8 *)lbl_80146950);
    self->position.x = self->position.y = self->position.z = 0.0f;
    self->position.w = 1.0f;
    self->rotation.x = self->rotation.y = self->rotation.z = 0.0f;
    self->rotation.w = 1.0f;
    self->scale.x = self->scale.y = self->scale.z = 0.0f;
    self->scale.w = 1.0f;
    Set_8001B928(&self->rect, 0.0f, 0.0f, 0.0f, 0.0f);
    Set_8001B928(&self->bounds, 0.0f, 0.0f, 0.0f, 0.0f);
    self->saved.x0 = 0;
    self->saved.y0 = 0;
    self->saved.x1 = 0;
    self->saved.y1 = 0;
    gPaneCount++;
    Node_SetDrawPass(self, 5);
    self->position.x = gColorBlack.x;
    self->position.y = gColorBlack.y;
    self->position.z = gColorBlack.z;
    self->position.w = gColorBlack.w;
    self->rotation.x = gColorBlack.x;
    self->rotation.y = gColorBlack.y;
    self->rotation.z = gColorBlack.z;
    self->rotation.w = gColorBlack.w;
    self->scale.x = gColorWhite.x;
    self->scale.y = gColorWhite.y;
    self->scale.z = gColorWhite.z;
    self->scale.w = gColorWhite.w;
    self->isRoot = 1;
    self->changed = 1;
    self->clips = 0;
    self->updating = 0;
    self->rectTransformed = 0;
    self->matrix = gMtxIdentity;
    self->depth = 0.0f;
    Set_8001B928(&self->rect, 0.0f, 0.0f, 512.0f, 448.0f);
    Scissor_8001B928 none(0, 0, 0, 0);
    self->saved = none;
    self->clipParent = 0;
    return self;
}
#pragma pop


extern s32 gPaneCount;
extern void *Node_Destroy(void *, s32);
void* Pane_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        gPaneCount--;
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma cplusplus on
class Node8001BB7C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void update();
    virtual void vf1C();
    virtual void vf20();
    virtual void drawChildren();
    virtual void vf28();
    virtual void clearChanged();
    u8 pad4[0x20];
    u8 moved : 1;
    u8 visible : 1;
    u8 clipsBase : 1;
    u8 flags24 : 5;
    u8 pad25[0x1B];
    f32 position[4];
    u8 pad50[0x50];
    Node8001BB7C *clipParent;
    f32 depth;
    u8 isRoot : 1;
    u8 changed : 1;
    u8 clips : 1;
    u8 updating : 1;
    u8 flags : 4;
    u8 padA9[3];
    u8 matrix[0x30];
};
extern "C" void Pane_Draw(Node8001BB7C *self) {
    extern s32 Node_GetDrawPass(void);
    extern Node8001BB7C *gClipPane;
    Node8001BB7C *previous;

    self->updating = 1;
    if (self->visible) {
        f32 position[4] __attribute__((aligned(16)));
        f32 v[4] __attribute__((aligned(16)));
        f32 world[4] __attribute__((aligned(16)));
        self->update();
        self->moved = 0;
        position[0] = self->position[0];
        position[1] = self->position[1];
        position[2] = self->position[2];
        position[3] = self->position[3];
        {
            if (!self->updating) {
                self->update();
            }
            Mtx_GetTranslation3(self->matrix, v);
            f32 z = self->depth;
            v[2] = z;
            world[0] = v[0];
            world[1] = v[1];
            world[2] = z;
            world[3] = v[3];
        }
        position[2] = -world[2];
        DrawList_AddByDepth(self, position);
        self->clipParent = gClipPane;
        if (self->clips) {
            previous = gClipPane;
            gClipPane = self;
        }
        self->drawChildren();
        if (self->clips) {
            gClipPane = previous;
        }
        if (self->clipsBase || (self->clipParent != 0 && ((s32 (*)(void *))Node_GetDrawPass)(self) != 5)) {
            DrawList_AddByDepth(self, self->position);
        }
        self->clearChanged();
    }
    self->updating = 0;
}
#pragma pop
#pragma push
#pragma cplusplus on
struct Vec_8001BD08 { f32 x, y, z, w; };
class Node8001BD08 {
public:
    virtual void vf08();
    virtual s32 query(void *id, void **out);
    virtual void vf10();
    virtual void vf14();
    virtual void update();
    u8 pad4[0x10];
    Node8001BD08 *parent;
    u8 pad18[0x28];
    Vec_8001BD08 position;
    Vec_8001BD08 rotation;
    Vec_8001BD08 scale;
    Vec_8001BD08 rect;
    Vec_8001BD08 bounds;
    u8 pad90[0x14];
    f32 depth;
    u8 isRoot : 1;
    u8 changed : 1;
    u8 clips : 1;
    u8 updating : 1;
    u8 rectTransformed : 1;
    u8 flags : 3;
    u8 padA9[3];
    u8 matrix[0x30];
};
extern "C" {
f32 *Mtx_RotateZYXVec(void *, void *);
void Mtx_Translate(void *, void *);
void Mtx_ScaleColumns(void *, f32 *);
void Mtx_Concat2(void *, void *, void *);
}
extern "C" void Pane_UpdateMatrix(Node8001BD08 *self) {
    extern void Mtx_MultVec(f32 *, void *, f32 *);
    if (self->isRoot) {
        Mtx_SetIdentity(self->matrix);
        Mtx_TranslateLocal(self->matrix, &gPaneOrigin);
        Mtx_RotateZYXVec(self->matrix, &self->rotation);
        Mtx_Translate(self->matrix, &self->position);
        Mtx_ScaleColumns(self->matrix, (f32 *)&self->scale);
        self->depth = self->position.z;
        self->changed = 1;
    } else {
        Node8001BD08 *node;
        s32 found = 0;
        node = self->parent;
        while (node != 0) {
            void *out;
            if (!node->query(((u8 *)&gPaneTypeId), &out)) {
                node = node->parent;
                continue;
            }
            {
                if (!self->updating) {
                    ((Node8001BD08 *)out)->update();
                }
                if (self->changed || ((Node8001BD08 *)out)->changed) {
                    self->changed = 1;
                    Mtx_SetIdentity(self->matrix);
                    Mtx_RotateZYXVec(self->matrix, &self->rotation);
                    Mtx_Translate(self->matrix, &self->position);
                    Mtx_ScaleColumns(self->matrix, (f32 *)&self->scale);
                    self->depth = self->position.z;
                    Mtx_Concat2(self->matrix, ((Node8001BD08 *)out)->matrix, self->matrix);
                    self->depth = ((Node8001BD08 *)out)->depth + self->position.z;
                }
                found = 1;
                break;
            }
        }
        if (!found) { (void)0; /* a report compiled out */
        }
    }
    if (self->clips & self->rectTransformed) {
        f32 a[4] __attribute__((aligned(16)));
        f32 b[4] __attribute__((aligned(16)));
        a[0] = a[1] = a[2] = 0.0f;
        a[3] = 1.0f;
        b[0] = b[1] = b[2] = 0.0f;
        b[3] = 1.0f;
        a[0] = self->rect.x;
        a[1] = self->rect.y;
        b[0] = self->rect.z;
        b[1] = self->rect.w;
        Mtx_MultVec(a, self->matrix, a);
        Mtx_MultVec(b, self->matrix, b);
        self->bounds.x = a[0];
        self->bounds.y = a[1];
        self->bounds.z = b[0];
        self->bounds.w = b[1];
    } else {
        self->bounds.x = self->rect.x + gPaneOrigin.x;
        self->bounds.y = self->rect.y + gPaneOrigin.y;
        self->bounds.z = self->rect.z + gPaneOrigin.x;
        self->bounds.w = self->rect.w + gPaneOrigin.y;
    }
}
#pragma pop



void Pane_ClearChanged(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xA8) = (u8) (M2C_FIELD(arg0, u8 *, 0xA8) & 0xFFFFFFBF);
}

extern void Pane_SetScissor(void *);
void Pane_StartClip(void *arg0) {
    Pane_SetScissor(arg0);
}

extern s32 Node_GetDrawPass(void);
void Pane_EndClip(void *arg0) {
    if (((u8) M2C_FIELD(arg0, u8 *, 0xA8) >> 5U) & 1) {
        Gfx_SetScissor(gGraphics, (GfxRect *)((u8 *)arg0 + 0x90));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0 && Node_GetDrawPass() != 5) {
        Gfx_SetScissor(gGraphics, (GfxRect *)((u8 *)arg0 + 0x90));
    }
}
#pragma push
#pragma cplusplus on
struct Node_8001C004 {
    u8 pad0[0x80];
    f32 left, top, right, bottom;
    GfxRect saved;
    Node_8001C004 *clipParent;
    u8 padA4[4];
    u8 isRoot : 1;
    u8 changed : 1;
    u8 clips : 1;
    u8 flags : 5;
};
extern "C" void Pane_SetScissor(void *arg0) {
    Node_8001C004 *self = (Node_8001C004 *)arg0;
    if (self->clips) {
        {
            GfxRect *now = Gfx_GetScissor(gGraphics);
            self->saved.x0 = now->x0;
            self->saved.y0 = now->y0;
            self->saved.x1 = now->x1;
            self->saved.y1 = now->y1;
        }
        GfxRect area;
        area.x0 = 0;
        area.y0 = 0;
        area.x1 = 0;
        area.y1 = 0;
        area.x0 = Gfx_LayoutToScreenX((s32)self->left);
        area.y0 = Gfx_LayoutToScreenY((s32)self->top);
        area.x1 = Gfx_LayoutToScreenX((s32)self->right);
        area.y1 = Gfx_LayoutToScreenY((s32)self->bottom);
        Gfx_SetScissor(gGraphics, &area);
    } else if (self->clipParent != 0 && Node_GetDrawPass() != 5) {
        {
            GfxRect *now = Gfx_GetScissor(gGraphics);
            self->saved.x0 = now->x0;
            self->saved.y0 = now->y0;
            self->saved.x1 = now->x1;
            self->saved.y1 = now->y1;
        }
        GfxRect area;
        area.x0 = 0;
        area.y0 = 0;
        area.x1 = 0;
        area.y1 = 0;
        area.x0 = Gfx_LayoutToScreenX((s32)self->clipParent->left);
        area.y0 = Gfx_LayoutToScreenY((s32)self->clipParent->top);
        area.x1 = Gfx_LayoutToScreenX((s32)self->clipParent->right);
        area.y1 = Gfx_LayoutToScreenY((s32)self->clipParent->bottom);
        Gfx_SetScissor(gGraphics, &area);
    }
}
#pragma pop



extern void Node_SetVisible(void *, s32);
extern void Node_DrawEntry(void *);
extern void Node_DrawChildren(void *);
void *lbl_80146950[16] = {
    0, 0, (void *)Pane_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
struct Node8001BB7C *gClipPane;
s32 gPaneCount;
