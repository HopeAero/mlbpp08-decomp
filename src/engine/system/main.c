/* Functions from 0x8005DE5C to 0x8005E4C4. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/scene/node.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/math/vec.h"
#include "engine/sound/sound_director.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/types.h"
#include "engine/system/scene.h"
#include "engine/system/types.h"

/* A link of a list; prevLink is the pointer that points to this one. */
typedef struct ListNode {
    /* 0 */ struct ListNode *next;
    /* 4 */ struct ListNode **prevLink;
    /* 8 */ s32 unk8;
    /* C */ void **vtbl;
} ListNode;


extern void *gLightVtable[];
extern void *gAmbientLightVtable[];
extern Camera *gCurrentCamera;
extern Scene *gCurrentScene;

#pragma cplusplus on
struct DirectionalLightMethods : NodeMethods {
    /* 38 */ virtual s32 takeSlot(); /* DirectionalLight_TakeSlot */
};
#pragma cplusplus reset

static inline void Light_DestroyBase(void *p) {
    if (p != 0) {
        Node_Destroy(p, 0);
    }
}

intptr_t Light_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *AmbientLight_Init(void *arg0) {
    Node_Init(arg0);
    ((Node *)arg0)->vtbl = gLightVtable;
    ((Node *)arg0)->unkC = 0x28030000;
    Node_SetDrawPass(arg0, 3);
    ((Node *)arg0)->vtbl = gAmbientLightVtable;
    ((Node *)arg0)->unkC = 0x28031000;
    return arg0;
}

extern Camera *gCurrentCamera;
extern void *gLightVtable[];
extern void *gAmbientLightVtable[];
intptr_t AmbientLight_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        Light_DestroyBase((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void AmbientLight_AddToDrawList(Node *arg0) {
    if (arg0->visible) {
        Node *parent = arg0->parent;
        if (((u32)parent->unkC & 0xFFFF0000) == 0x20010000) {
            DrawList_Add(arg0, 5);
        } else if ((Node *)gCurrentCamera == parent) {
            DrawList_Add(arg0, 5);
        }
        ((NodeMethods *)arg0)->drawChildren();
    }
}
#pragma cplusplus reset
void AmbientLight_Draw(u8 *arg0) {
    Gfx_SetAmbientColor(Engine_GetGraphics(), &((Node *)arg0)->color.r);
}

extern void *gDirectionalLightVtable[];
extern void Node_SetColor(void *, void *);
extern const f32 lbl_8031C024, lbl_8031C028;
void *DirectionalLight_Init(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 a;
    f32 b;
    Node_Init(arg0);
    ((Node *)arg0)->vtbl = gLightVtable;
    ((Node *)arg0)->unkC = 0x28030000;
    Node_SetDrawPass(arg0, 3);
    a = lbl_8031C024;
    b = lbl_8031C028;
    ((Node *)arg0)->vtbl = gDirectionalLightVtable;
    ((DirectionalLight *)arg0)->direction[2] = a;
    ((DirectionalLight *)arg0)->direction[1] = a;
    ((DirectionalLight *)arg0)->direction[0] = a;
    ((DirectionalLight *)arg0)->direction[3] = b;
    ((Node *)arg0)->unkC = 0x28032000;
    Vec4_Set(((DirectionalLight *)arg0)->direction, a, a, b, b);
    v[0] = lbl_8031C028;
    v[1] = lbl_8031C028;
    v[2] = lbl_8031C028;
    v[3] = lbl_8031C028;
    Node_SetColor(arg0, v);
    return arg0;
}

intptr_t DirectionalLight_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        Light_DestroyBase((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void DirectionalLight_AddToDrawList(DirectionalLight *arg0) {
    if (arg0->node.visible) {
        Node *parent = arg0->node.parent;
        if (((u32)parent->unkC & 0xFFFF0000) == 0x20010000) {
            s32 idx = gCurrentScene->cameraIndex;
            arg0->slots[idx] = ((DirectionalLightMethods *)arg0)->takeSlot();
            DrawList_Add(arg0, 5);
        } else if ((Node *)gCurrentCamera == parent) {
            s32 idx = gCurrentScene->cameraIndex;
            arg0->slots[idx] = ((DirectionalLightMethods *)arg0)->takeSlot();
            DrawList_Add(arg0, 5);
        }
        ((NodeMethods *)arg0)->drawChildren();
    }
}
#pragma cplusplus reset

extern void Vec_Scale(void *, void *, f32);
extern void Vec_Subtract(void *, void *, void *);
extern void Mtx_MultVec4(f32 *, void *, void *);
#pragma optimization_level 3
#pragma opt_optimizecontrolflow off
void DirectionalLight_Draw(u8 *arg0) {
    if (((DirectionalLight *)arg0)->node.visible) {
        enum { E_NONE = 0, E_ONE = 1, E_TWO = 2 } val;
        f32 v3[4] __attribute__((aligned(16)));
        f32 v2[4] __attribute__((aligned(16)));
        f32 v1[4] __attribute__((aligned(16)));
        GfxState *gfx;
        s32 mode = 0;
        Camera *cam;
        f32 scale;
        val = ((DirectionalLight *)arg0)->slots[gCurrentScene->cameraIndex];
        if (val == E_ONE) goto one;
        if (val == E_TWO) goto two;
        goto done;
    one:
        mode = 0;
        goto done;
    two:
        mode = 1;
    done:;
        scale = 100000.0f;
        cam = gCurrentCamera;
        gfx = Engine_GetGraphics();
        Vec_Scale(v3, ((DirectionalLight *)arg0)->direction, scale);
        Vec_Subtract(v2, &cam->target, v3);
        Mtx_MultVec4(v1, &gfx->viewMatrix, v2);
        Gfx_SetLight(Engine_GetGraphics(), mode, v1, &((DirectionalLight *)arg0)->node.color.r);
    }
}

const f32 lbl_8031C024 = 0.0f;
const f32 lbl_8031C028 = 1.0f;

#pragma opt_optimizecontrolflow reset
#pragma optimization_level 4
extern Scene *gCurrentScene;
s32 DirectionalLight_TakeSlot(void) {
    s32 n;
    LightSlots *p;
    s32 bit;

    if (gCurrentScene != NULL) {
        p = &gCurrentScene->lightSlots[gCurrentScene->cameraIndex];
        n = p->count++;
        bit = 1 << n;
        p->mask |= bit;
        return bit;
    }
    return 0;
}

extern void *gLightSlotsVtable[];
void *LightSlots_Init(void *arg0) {
    Node_Init(arg0);
    ((Node *)arg0)->vtbl = gLightVtable;
    ((Node *)arg0)->unkC = 0x28030000;
    Node_SetDrawPass(arg0, 3);
    ((Node *)arg0)->vtbl = gLightSlotsVtable;
    return arg0;
}

intptr_t LightSlots_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Light_DestroyBase(arg0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (intptr_t)arg0;
}

void LightSlots_Reset(LightSlots *arg0) {
    arg0->count = 0;
    arg0->mask = 0;
    arg0->limit = 2;
}

extern void *gListNodeVtable[];
void ListNode_Init(ListNode *arg0) {
    arg0->vtbl = gListNodeVtable;
    arg0->next = 0;
    arg0->prevLink = 0;
    arg0->unk8 = 0;
}

void *ListNode_Destroy(void *arg0, s32 arg1) {
    ListNode **prevLink;
    ListNode *next;

    if (arg0 != NULL) {
        prevLink = ((ListNode *)arg0)->prevLink;
        if (prevLink != NULL) {
            *prevLink = ((ListNode *)arg0)->next;
        }
        next = ((ListNode *)arg0)->next;
        if (next != NULL) {
            next->prevLink = ((ListNode *)arg0)->prevLink;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma opt_propagation off
#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation reset


#pragma opt_propagation off
#pragma opt_propagation reset


extern void Node_Update(void *);
void *gLightSlotsVtable[14] = {
    0, 0, (void *)LightSlots_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};
void *gDirectionalLightVtable[16] = {
    0, 0, (void *)DirectionalLight_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)DirectionalLight_AddToDrawList, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)DirectionalLight_Draw, (void *)Node_EndDraw, (void *)DirectionalLight_TakeSlot, 0
};
void *gAmbientLightVtable[14] = {
    0, 0, (void *)AmbientLight_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)AmbientLight_AddToDrawList, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)AmbientLight_Draw, (void *)Node_EndDraw
};
void *gLightVtable[14] = {
    0, 0, (void *)Light_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};
void *gListNodeVtable[4] = { 0, 0, (void *)ListNode_Destroy, 0 };

