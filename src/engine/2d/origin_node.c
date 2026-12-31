/* Functions from 0x8001CE4C to 0x8001D974, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VObj8001CF04 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};
struct Res8001D25C : VObj8001CF04 {
    s32 unk4;
    s32 refCount;
};
struct Rect4_D25C {
    f32 x0, y0, x1, y1;
};
#pragma cplusplus reset

typedef struct ViewRect {
    f32 x, y, w, h;
} ViewRect __attribute__((aligned(16)));

typedef struct ScrRect {
    u8 pad0[0x10];
    s16 x0, y0;
    u8 pad14[4];
    s16 x1, y1;
} ScrRect;

typedef struct Flags8 {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 rest : 6;
} Flags8;

typedef struct RectOwner {
    u8 pad0[0xE8];
    ScrRect *rect;
} RectOwner;

extern ViewRect gPaneOrigin;
extern u8 gSpriteTypeId[4];
extern s32 gSpriteCount;
extern u8 lbl_80146A48[];

extern void Node_Destroy(void *, int);
extern void Memory_Delete(void *);
void Node_Init(void *);
void Node_SetDrawPass(void *, s32);
void Pane_Destroy(void *, s32);
extern void *lbl_80146A10[];
void *OriginNode_Create(void *arg0) {
    u8 *p = arg0;
    Node_Init(p);
    *(void **)p = ((u8 *)lbl_80146A10);
    *(f32 *)(p + 0x48) = 0.0f;
    *(f32 *)(p + 0x44) = 0.0f;
    *(f32 *)(p + 0x40) = 0.0f;
    *(f32 *)(p + 0x4C) = 1.0f;
    Node_SetDrawPass(p, 5);
    return p;
}

s32 OriginNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Draws the children with gPaneOrigin moved to this node position (+0x40), so their root panes follow it. */
extern "C" void OriginNode_Draw(VObj8001CF04 *arg0) {
    ViewRect saved;
    ViewRect *src;
    if (((Flags8 *)((u8 *)arg0 + 0x24))->b6) {
        src = (ViewRect *)((u8 *)arg0 + 0x40);
        saved.x = gPaneOrigin.x;
        saved.y = gPaneOrigin.y;
        saved.w = gPaneOrigin.w;
        saved.h = gPaneOrigin.h;
        gPaneOrigin.x = src->x;
        gPaneOrigin.y = src->y;
        gPaneOrigin.w = src->w;
        gPaneOrigin.h = src->h;
        arg0->vf24();
        gPaneOrigin.x = saved.x;
        gPaneOrigin.y = saved.y;
        gPaneOrigin.w = saved.w;
        gPaneOrigin.h = saved.h;
    }
}
#pragma cplusplus reset
int Pane_TryCast(int, void *, int *);
void *Pane_Create(void *);
void *memset(void *, int, u32);

extern void Node_EndDraw(void);
extern void Node_ClearChanged(void);
extern void Node_UpdateMatrix(void);
extern void Node_Insert(void);
extern void Node_QueryType(void);
extern void Node_SetVisible(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawSelf(void);
extern void Node_DrawChildren(void);
void *lbl_80146A10[14] = {
    0, 0, (void *)OriginNode_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)OriginNode_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};
