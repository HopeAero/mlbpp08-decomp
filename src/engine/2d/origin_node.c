/* Functions from 0x8001CE4C to 0x8001D974, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"

typedef struct ViewRect {
    f32 x, y, w, h;
} ViewRect __attribute__((aligned(16)));

extern ViewRect gPaneOrigin;

/* Moves the start of the root panes that are below it. */
typedef struct OriginNode {
    /* 00 */ Node node;
    /* 40 */ NodeVec origin;
} OriginNode;

extern void *gOriginNodeVtable[];
void *OriginNode_Create(void *arg0) {
    OriginNode *p = arg0;
    Node_Init(p);
    p->node.vtbl = gOriginNodeVtable;
    p->origin.z = 0.0f;
    p->origin.y = 0.0f;
    p->origin.x = 0.0f;
    p->origin.w = 1.0f;
    Node_SetDrawPass(p, 5);
    return p;
}

intptr_t OriginNode_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (intptr_t)arg0;
}

#pragma cplusplus on
/* Draws the children with gPaneOrigin moved to this node position (+0x40), so their root panes follow it. */
extern "C" void OriginNode_Draw(OriginNode *arg0) {
    ViewRect saved;
    ViewRect *src;
    if (arg0->node.visible) {
        src = (ViewRect *)&arg0->origin;
        saved.x = gPaneOrigin.x;
        saved.y = gPaneOrigin.y;
        saved.w = gPaneOrigin.w;
        saved.h = gPaneOrigin.h;
        gPaneOrigin.x = src->x;
        gPaneOrigin.y = src->y;
        gPaneOrigin.w = src->w;
        gPaneOrigin.h = src->h;
        ((NodeMethods *)arg0)->drawChildren();
        gPaneOrigin.x = saved.x;
        gPaneOrigin.y = saved.y;
        gPaneOrigin.w = saved.w;
        gPaneOrigin.h = saved.h;
    }
}
#pragma cplusplus reset

extern void Node_Update(void *);
void *gOriginNodeVtable[14] = {
    0, 0, (void *)OriginNode_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)OriginNode_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};
