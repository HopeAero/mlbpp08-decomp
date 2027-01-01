/* Functions from 0x80013324 to 0x80013940. */
#include "common.h"
#include "engine/2d/types.h"
#include "engine/scene/node.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/2d/sprite.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/gfx.h"
#include "engine/file/disc_queue.h"

/* A node that applies a screen effect when its turn to be drawn comes. */
typedef struct EffectNode {
    /* 00 */ Node node;
    /* 40 */ intptr_t effect;
} EffectNode;


/* Covers the screen with a colour, little by little. */
typedef struct FadeScreen {
    /* 000 */ UpdateTask task;
    /* 038 */ s32 order;            /* place among the children of parent; -1: the last one */
    /* 03C */ intptr_t parent;
    /* 040 */ Sprite sprite;
    /* 14C */ u8 pad14C[4];
    /* 150 */ s32 state;            /* 0: the sprite has to be made; 1: working */
    /* 154 */ u8 pad154[0xC];
    /* 160 */ NodeColor color;      /* a: how much is covered now */
    /* 170 */ f32 targetOpacity;
    /* 174 */ f32 startOpacity;
    /* 178 */ f32 duration;         /* seconds */
    /* 17C */ f32 time;
    /* 180 */ u8 running;
    /* 181 */ u8 pad181[0xF];
} FadeScreen;


void EffectNode_SetEffect(void *arg0, void *arg1_) {
    intptr_t arg1 = (intptr_t)arg1_;
    ((EffectNode *)arg0)->effect = arg1;
}

extern void *gEffectNodeVtable[];
void *EffectNode_Init(void *arg0) {
    Node_Init(arg0);
    ((EffectNode *)arg0)->node.vtbl = (void *)gEffectNodeVtable;
    Node_SetDrawPass(arg0, 5);
    ((EffectNode *)arg0)->effect = 0;
    return arg0;
}

intptr_t EffectNode_Destroy(intptr_t arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

SpriteData gFadeScreenSprd;
extern void *memset(void *, int, unsigned long);
void *FadeScreen_Init(void *);
void Node_SetColor(void *, void *);

void TexSet_Reset(void);
void ScreenEffect_Apply(void *);
void EffectNode_DrawSelf(void *arg0) {
    intptr_t value;
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    value = ((EffectNode *)arg0)->effect;
    if (value != 0) {
        ScreenEffect_Apply((void *)value);
    }
}

/* In this function and in FadeScreen_Update, + 0x40 is the sprite: with the name of the field the compiler keeps its address in a
   register and the code changes. */
#pragma cplusplus on
extern "C" void *FadeScreen_Create(void *arg0) {
    u8 *p = (u8 *)Memory_New(sizeof(FadeScreen));
    if (p != 0) {
        p = (u8 *)FadeScreen_Init(p);
    }
    if (p != 0) {
        intptr_t mode;
        memset(&gFadeScreenSprd, 0, sizeof(SpriteData));
        gFadeScreenSprd.magic = 'SPRD';
        gFadeScreenSprd.size = sizeof(SpriteData);
        gFadeScreenSprd.width = Layout_GetWidth();
        gFadeScreenSprd.height = Layout_GetHeight();
        Sprite_SetImage(p + 0x40, &gFadeScreenSprd);
        ((PaneMethods *)(p + 0x40))->setVisible(0);
        Node_SetColor(p + 0x40, &((FadeScreen *)p)->color);
        mode = ((FadeScreen *)p)->parent;
        ((FadeScreen *)p)->order = -1;
        if (mode != 0) {
            Node_InsertAt(p + 0x40, (void *)mode, ((FadeScreen *)p)->order);
        } else {
            Node_Detach(p + 0x40);
        }
        p = (u8 *)Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus reset

void FadeScreen_SetParent(void *arg0, intptr_t arg1, s32 arg2) {
    ((FadeScreen *)arg0)->order = arg2;
    ((FadeScreen *)arg0)->parent = arg1;
    if (arg1) {
        Node_InsertAt(&((FadeScreen *)arg0)->sprite, (void *)arg1, arg2);
    } else {
        Node_Detach(&((FadeScreen *)arg0)->sprite);
    }
}

intptr_t FadeScreen_GetParent(void *arg0) {
    return ((FadeScreen *)arg0)->parent;
}

void FadeScreen_SetColor(FadeScreen *__restrict arg0, f32 *__restrict arg1) {
    arg0->color.r = arg1[0];
    arg0->color.g = arg1[1];
    arg0->color.b = arg1[2];
    arg0->color.a = arg1[3];
}

void FadeScreen_SetOpacity(void *arg0, f32 farg0) {
    ((FadeScreen *)arg0)->color.a = farg0;
}

f32 FadeScreen_GetOpacity(void *arg0) {
    return ((FadeScreen *)arg0)->color.a;
}

void FadeScreen_SetFrames(void *arg0, void *arg1_) {
    uintptr_t arg1 = (uintptr_t)arg1_;
    f32 v = (f32)arg1;
    ((FadeScreen *)arg0)->duration = 0.016666668f * v;
}

void FadeScreen_SetSeconds(void *arg0, f32 farg0) {
    ((FadeScreen *)arg0)->duration = farg0;
}

void FadeScreen_StartTo(void *arg0, f32 farg0) {
    ((FadeScreen *)arg0)->targetOpacity = farg0;
    ((FadeScreen *)arg0)->running = 1;
    ((FadeScreen *)arg0)->time = 0.0f;
    ((FadeScreen *)arg0)->startOpacity = ((FadeScreen *)arg0)->color.a;
}

void FadeScreen_StartUncover(void *arg0) {
    ((FadeScreen *)arg0)->targetOpacity = 0.0f;
    ((FadeScreen *)arg0)->running = 1;
    ((FadeScreen *)arg0)->time = 0.0f;
    ((FadeScreen *)arg0)->startOpacity = ((FadeScreen *)arg0)->color.a;
}

extern void *gFadeScreenVtable[];
void *UpdateTask_Create(void *);
void *UpdateTask_Destroy(void *, s32);
void UpdateTask_OnMessage(void *);

void FadeScreen_StartCover(void *arg0) {
    ((FadeScreen *)arg0)->targetOpacity = 1.0f;
    ((FadeScreen *)arg0)->running = 1;
    ((FadeScreen *)arg0)->time = 0.0f;
    ((FadeScreen *)arg0)->startOpacity = ((FadeScreen *)arg0)->color.a;
}

u8 FadeScreen_IsRunning(void *arg0) {
    return ((FadeScreen *)arg0)->running;
}

void *FadeScreen_Init(void *arg0) {
    f32 val;
    f32 zero;
    f32 one;
    f32 v[4] __attribute__((aligned(16)));
    UpdateTask_Create(arg0);
    ((FadeScreen *)arg0)->task.vtbl = gFadeScreenVtable;
    Sprite_Create(&((FadeScreen *)arg0)->sprite);
    val = 0.13333334f;
    zero = 0.0f;
    one = 1.0f;
    ((FadeScreen *)arg0)->order = -1;
    ((FadeScreen *)arg0)->parent = 0;
    ((FadeScreen *)arg0)->state = 0;
    ((FadeScreen *)arg0)->color.r = zero;
    ((FadeScreen *)arg0)->color.g = zero;
    ((FadeScreen *)arg0)->color.b = zero;
    ((FadeScreen *)arg0)->color.a = zero;
    ((FadeScreen *)arg0)->targetOpacity = zero;
    ((FadeScreen *)arg0)->startOpacity = zero;
    ((FadeScreen *)arg0)->duration = val;
    ((FadeScreen *)arg0)->time = zero;
    ((FadeScreen *)arg0)->running = 0;
    v[0] = zero;
    v[1] = zero;
    v[2] = zero;
    v[3] = one;
    return arg0;
}

void *FadeScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Sprite_Destroy(&((FadeScreen *)arg0)->sprite, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void FadeScreen_OnMessage(void *arg0) {
    UpdateTask_OnMessage(arg0);
}

void FadeScreen_End(void) {

}
#pragma push
#pragma fp_contract off
#pragma cplusplus on
extern "C" s32 HomeMenu_IsOpen(void *);
static inline f32 Dt13744() { return gGraphics->frameTime; }
extern "C" void FadeScreen_Update(u8 *self) {
    switch (((FadeScreen *)self)->state) {
    case 0: {
        memset(&gFadeScreenSprd, 0, sizeof(SpriteData));
        gFadeScreenSprd.magic = 'SPRD';
        gFadeScreenSprd.size = sizeof(SpriteData);
        gFadeScreenSprd.width = Layout_GetWidth();
        gFadeScreenSprd.height = Layout_GetHeight();
        Sprite_SetImage(self + 0x40, &gFadeScreenSprd);
        ((PaneMethods *)(self + 0x40))->setVisible(0);
        Node_SetColor(self + 0x40, &((FadeScreen *)self)->color);
        ((FadeScreen *)self)->order = -1;
        if (((FadeScreen *)self)->parent != 0) {
            Node_InsertAt(self + 0x40, (void *)(((FadeScreen *)self)->parent), -1);
        } else {
            Node_Detach(self + 0x40);
        }
        ((FadeScreen *)self)->state = 1;
        break;
    }
    case 1:
        if (((FadeScreen *)self)->running != 0 && HomeMenu_IsOpen(self) == 0) {
            f32 duration = ((FadeScreen *)self)->duration;
            f32 t = 1.0f;
            if (0.0f != ((FadeScreen *)self)->duration) {
                t = ((FadeScreen *)self)->time / ((FadeScreen *)self)->duration;
                if (t > 1.0f) {
                    t = 1.0f;
                }
            }
            if (1.0f == t) {
                ((FadeScreen *)self)->running = 0;
            } else {
                ((FadeScreen *)self)->time += Dt13744();
                if (((FadeScreen *)self)->time > ((FadeScreen *)self)->duration) {
                    ((FadeScreen *)self)->time = ((FadeScreen *)self)->duration;
                }
            }
            ((FadeScreen *)self)->color.a = ((FadeScreen *)self)->startOpacity * (1.0f - t) + ((FadeScreen *)self)->targetOpacity * t;
        }
        Node_SetColor(self + 0x40, &((FadeScreen *)self)->color);
        if (0.0f == ((FadeScreen *)self)->color.a) {
            if (((FadeScreen *)self)->sprite.pane.node.visible) {
                ((PaneMethods *)(self + 0x40))->setVisible(0);
            }
        } else {
            if (!((FadeScreen *)self)->sprite.pane.node.visible) {
                ((PaneMethods *)(self + 0x40))->setVisible(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset
#pragma pop


extern void Node_Update(void *);
extern s32 UpdateTask_TryCast(s32, void *, s32 *);
void *gEffectNodeVtable[14] = {
    0, 0, (void *)EffectNode_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)EffectNode_DrawSelf, (void *)Node_EndDraw
};
void *gFadeScreenVtable[8] = {
    0, 0, (void *)FadeScreen_Destroy, (void *)UpdateTask_TryCast, (void *)FadeScreen_OnMessage, (void *)FadeScreen_Update, (void *)FadeScreen_End, 0
};
