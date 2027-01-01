/* Functions from 0x80013324 to 0x80013940. */
#include "common.h"
#include "engine/scene/types.h"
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
    /* 40 */ s32 effect;
} EffectNode;


/* Fade Screen: 0x190 bytes. */
typedef struct FadeScreen {
    /* 000 */ void *vtable;
    u8 pad4[0x34];
    /* 038 */ s32 unk38;
    /* 03C */ s32 unk3C;
    u8 pad40[0x110];
    /* 150 */ s32 unk150;
    u8 pad154[0xC];
    /* 160 */ f32 unk160;
    /* 164 */ f32 unk164;
    /* 168 */ f32 unk168;
    /* 16C */ f32 unk16C;
    /* 170 */ f32 unk170;
    /* 174 */ f32 unk174;
    /* 178 */ f32 unk178;
    /* 17C */ f32 unk17C;
    /* 180 */ u8 unk180;
    u8 pad181[0xF];
} FadeScreen;


void EffectNode_SetEffect(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((EffectNode *)arg0)->effect = arg1;
}

extern void *lbl_801466E0[];
void *EffectNode_Init(void *arg0) {
    Node_Init(arg0);
    ((EffectNode *)arg0)->node.vtbl = (void *)lbl_801466E0;
    Node_SetDrawPass(arg0, 5);
    ((EffectNode *)arg0)->effect = 0;
    return arg0;
}

s32 EffectNode_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

typedef struct SprdHeader {
    u32 magic; /* 'SPRD' */
    u32 size;
    u8 unk_0x8[0x10];
    s16 width;
    s16 height;
} SprdHeader;

SprdHeader gFadeScreenSprd;
extern void *memset(void *, int, unsigned long);
void *FadeScreen_Init(void *);
void Node_SetColor(void *, void *);
#pragma cplusplus on
struct Sprite80013418 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset

void TexSet_Reset(void);
void ScreenEffect_Apply(void *);
void EffectNode_DrawSelf(void *arg0) {
    s32 value;
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    value = ((EffectNode *)arg0)->effect;
    if (value != 0) {
        ScreenEffect_Apply((void *)value);
    }
}

#pragma cplusplus on
extern "C" void *FadeScreen_Create(void *arg0) {
    u8 *p = (u8 *)Memory_New(0x190);
    if (p != 0) {
        p = (u8 *)FadeScreen_Init(p);
    }
    if (p != 0) {
        s32 mode;
        memset(&gFadeScreenSprd, 0, sizeof(SprdHeader));
        gFadeScreenSprd.magic = 0x53505244;
        gFadeScreenSprd.size = sizeof(SprdHeader);
        gFadeScreenSprd.width = Layout_GetWidth();
        gFadeScreenSprd.height = Layout_GetHeight();
        Sprite_SetImage(p + 0x40, &gFadeScreenSprd);
        ((Sprite80013418 *)(p + 0x40))->vf10(0);
        Node_SetColor(p + 0x40, p + 0x160);
        mode = ((FadeScreen *)p)->unk3C;
        ((FadeScreen *)p)->unk38 = -1;
        if (mode != 0) {
            Node_InsertAt(p + 0x40, (void *)mode, ((FadeScreen *)p)->unk38);
        } else {
            Node_Detach(p + 0x40);
        }
        p = (u8 *)Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus reset

void FadeScreen_SetParent(void *arg0, s32 arg1, s32 arg2) {
    ((FadeScreen *)arg0)->unk38 = arg2;
    ((FadeScreen *)arg0)->unk3C = arg1;
    if (arg1) {
        Node_InsertAt((u8 *)arg0 + 0x40, (void *)arg1, arg2);
    } else {
        Node_Detach((u8 *)arg0 + 0x40);
    }
}

s32 FadeScreen_GetParent(void *arg0) {
    return ((FadeScreen *)arg0)->unk3C;
}

void FadeScreen_SetColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[88] = arg1[0];
    arg0[89] = arg1[1];
    arg0[90] = arg1[2];
    arg0[91] = arg1[3];
}

void FadeScreen_SetOpacity(void *arg0, f32 farg0) {
    ((FadeScreen *)arg0)->unk16C = farg0;
}

f32 FadeScreen_GetOpacity(void *arg0) {
    return ((FadeScreen *)arg0)->unk16C;
}

void FadeScreen_SetFrames(void *arg0, void *arg1_) {
    u32 arg1 = (u32)arg1_;
    f32 v = (f32)arg1;
    ((FadeScreen *)arg0)->unk178 = 0.016666668f * v;
}

void FadeScreen_SetSeconds(void *arg0, f32 farg0) {
    ((FadeScreen *)arg0)->unk178 = farg0;
}

void FadeScreen_StartTo(void *arg0, f32 farg0) {
    ((FadeScreen *)arg0)->unk170 = farg0;
    ((FadeScreen *)arg0)->unk180 = 1;
    ((FadeScreen *)arg0)->unk17C = 0.0f;
    ((FadeScreen *)arg0)->unk174 = ((FadeScreen *)arg0)->unk16C;
}

void FadeScreen_StartUncover(void *arg0) {
    ((FadeScreen *)arg0)->unk170 = 0.0f;
    ((FadeScreen *)arg0)->unk180 = 1;
    ((FadeScreen *)arg0)->unk17C = 0.0f;
    ((FadeScreen *)arg0)->unk174 = ((FadeScreen *)arg0)->unk16C;
}

extern void *lbl_80146718[];
void *UpdateTask_Create(void *);
void *UpdateTask_Destroy(void *, s32);
void UpdateTask_OnMessage(void *);

void FadeScreen_StartCover(void *arg0) {
    ((FadeScreen *)arg0)->unk170 = 1.0f;
    ((FadeScreen *)arg0)->unk180 = 1;
    ((FadeScreen *)arg0)->unk17C = 0.0f;
    ((FadeScreen *)arg0)->unk174 = ((FadeScreen *)arg0)->unk16C;
}

u8 FadeScreen_IsRunning(void *arg0) {
    return ((FadeScreen *)arg0)->unk180;
}

void *FadeScreen_Init(void *arg0) {
    f32 val;
    f32 zero;
    f32 one;
    f32 v[4] __attribute__((aligned(16)));
    UpdateTask_Create(arg0);
    ((FadeScreen *)arg0)->vtable = ((u8 *)lbl_80146718);
    Sprite_Create((u8 *)arg0 + 0x40);
    val = 0.13333334f;
    zero = 0.0f;
    one = 1.0f;
    ((FadeScreen *)arg0)->unk38 = -1;
    ((FadeScreen *)arg0)->unk3C = 0;
    ((FadeScreen *)arg0)->unk150 = 0;
    ((FadeScreen *)arg0)->unk160 = zero;
    ((FadeScreen *)arg0)->unk164 = zero;
    ((FadeScreen *)arg0)->unk168 = zero;
    ((FadeScreen *)arg0)->unk16C = zero;
    ((FadeScreen *)arg0)->unk170 = zero;
    ((FadeScreen *)arg0)->unk174 = zero;
    ((FadeScreen *)arg0)->unk178 = val;
    ((FadeScreen *)arg0)->unk17C = zero;
    ((FadeScreen *)arg0)->unk180 = 0;
    v[0] = zero;
    v[1] = zero;
    v[2] = zero;
    v[3] = one;
    return arg0;
}

void *FadeScreen_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Sprite_Destroy((u8 *)arg0 + 0x40, -1);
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
struct V13744 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); u8 pad4[0x20]; u8 b0 : 1; u8 shown : 1; u8 rest : 6; };
extern "C" s32 HomeMenu_IsOpen(void *);
static inline f32 Dt13744() { return gGraphics->frameTime; }
extern "C" void FadeScreen_Update(u8 *self) {
    switch (((FadeScreen *)self)->unk150) {
    case 0: {
        memset(&gFadeScreenSprd, 0, 28);
        gFadeScreenSprd.magic = 0x53505244;
        gFadeScreenSprd.size = 28;
        gFadeScreenSprd.width = Layout_GetWidth();
        gFadeScreenSprd.height = Layout_GetHeight();
        Sprite_SetImage(self + 0x40, &gFadeScreenSprd);
        ((V13744 *)(self + 0x40))->vf10(0);
        Node_SetColor(self + 0x40, self + 0x160);
        ((FadeScreen *)self)->unk38 = -1;
        if (((FadeScreen *)self)->unk3C != 0) {
            Node_InsertAt(self + 0x40, (void *)(((FadeScreen *)self)->unk3C), -1);
        } else {
            Node_Detach(self + 0x40);
        }
        ((FadeScreen *)self)->unk150 = 1;
        break;
    }
    case 1:
        if (((FadeScreen *)self)->unk180 != 0 && HomeMenu_IsOpen(self) == 0) {
            f32 duration = ((FadeScreen *)self)->unk178;
            f32 t = 1.0f;
            if (0.0f != ((FadeScreen *)self)->unk178) {
                t = ((FadeScreen *)self)->unk17C / ((FadeScreen *)self)->unk178;
                if (t > 1.0f) {
                    t = 1.0f;
                }
            }
            if (1.0f == t) {
                ((FadeScreen *)self)->unk180 = 0;
            } else {
                ((FadeScreen *)self)->unk17C += Dt13744();
                if (((FadeScreen *)self)->unk17C > ((FadeScreen *)self)->unk178) {
                    ((FadeScreen *)self)->unk17C = ((FadeScreen *)self)->unk178;
                }
            }
            ((FadeScreen *)self)->unk16C = ((FadeScreen *)self)->unk174 * (1.0f - t) + ((FadeScreen *)self)->unk170 * t;
        }
        Node_SetColor(self + 0x40, self + 0x160);
        if (0.0f == ((FadeScreen *)self)->unk16C) {
            if (((V13744 *)(self + 0x40))->shown) {
                ((V13744 *)(self + 0x40))->vf10(0);
            }
        } else {
            if (!((V13744 *)(self + 0x40))->shown) {
                ((V13744 *)(self + 0x40))->vf10(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset
#pragma pop


extern void Node_Update(void *);
extern s32 UpdateTask_TryCast(s32, void *, s32 *);
void *lbl_801466E0[14] = {
    0, 0, (void *)EffectNode_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)EffectNode_DrawSelf, (void *)Node_EndDraw
};
void *lbl_80146718[8] = {
    0, 0, (void *)FadeScreen_Destroy, (void *)UpdateTask_TryCast, (void *)FadeScreen_OnMessage, (void *)FadeScreen_Update, (void *)FadeScreen_End, 0
};
