/* Functions from 0x80013324 to 0x800155DC, found by decomp-toolkit. */
#include "common.h"


typedef struct Unk800144B0 {
    u8 unk_0x0[0x50];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk_0x5C[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_0x6C[4];
    u8 flags;
} Unk800144B0;


extern void Node_Destroy(void*, s32);
extern void Memory_Delete(void*);

void EffectNode_SetEffect(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

extern void *lbl_801466E0[];
void Node_Init(void *);
void Node_SetDrawPass(void *, s32);
void Node_InsertAt(void *, s32, s32);
void Node_Detach(void *);
void *EffectNode_Init(void *arg0) {
    Node_Init(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_801466E0);
    Node_SetDrawPass(arg0, 5);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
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
void *Memory_New(u32);
void *FadeScreen_Init(void *);
s32 Layout_GetWidth(void);
s32 Layout_GetHeight(void);
void Sprite_SetImage(void *, void *);
void Node_SetColor(void *, void *);
void *Task_Start(void *, void *, s32);
#pragma cplusplus on
struct Sprite80013418 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset

extern s32 gGraphics;
s32 Gfx_GetTextures(s32);
void TexSet_Reset(void);
void ScreenEffect_Apply(s32);
void EffectNode_DrawSelf(void *arg0) {
    s32 value;
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    value = M2C_FIELD(arg0, s32 *, 0x40);
    if (value != 0) {
        ScreenEffect_Apply(value);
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
        mode = M2C_FIELD(p, s32 *, 0x3C);
        M2C_FIELD(p, s32 *, 0x38) = -1;
        if (mode != 0) {
            Node_InsertAt(p + 0x40, mode, M2C_FIELD(p, s32 *, 0x38));
        } else {
            Node_Detach(p + 0x40);
        }
        p = (u8 *)Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus reset

void FadeScreen_SetParent(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    if (arg1) {
        Node_InsertAt((u8 *)arg0 + 0x40, arg1, arg2);
    } else {
        Node_Detach((u8 *)arg0 + 0x40);
    }
}

s32 FadeScreen_GetParent(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void FadeScreen_SetColor(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[88] = arg1[0];
    arg0[89] = arg1[1];
    arg0[90] = arg1[2];
    arg0[91] = arg1[3];
}

void FadeScreen_SetOpacity(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x16C) = farg0;
}

f32 FadeScreen_GetOpacity(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x16C);
}

void FadeScreen_SetFrames(void *arg0, u32 arg1) {
    f32 v = (f32)arg1;
    M2C_FIELD(arg0, f32 *, 0x178) = 0.016666668f * v;
}

void FadeScreen_SetSeconds(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x178) = farg0;
}

void FadeScreen_StartTo(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x170) = farg0;
    M2C_FIELD(arg0, u8 *, 0x180) = 1;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = M2C_FIELD(arg0, f32 *, 0x16C);
}

void FadeScreen_StartUncover(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x170) = 0.0f;
    M2C_FIELD(arg0, u8 *, 0x180) = 1;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = M2C_FIELD(arg0, f32 *, 0x16C);
}

extern void *lbl_80146718[];
void UpdateTask_Create(void *);
void Sprite_Create(void *);
void Sprite_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void UpdateTask_OnMessage(void *);

static inline void Vec4f_Set(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
}

void FadeScreen_StartCover(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x170) = 1.0f;
    M2C_FIELD(arg0, u8 *, 0x180) = 1;
    M2C_FIELD(arg0, f32 *, 0x17C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x174) = M2C_FIELD(arg0, f32 *, 0x16C);
}

u8 FadeScreen_IsRunning(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x180);
}

void *FadeScreen_Init(void *arg0) {
    f32 val;
    f32 zero;
    f32 one;
    f32 v[4] __attribute__((aligned(16)));
    UpdateTask_Create(arg0);
    M2C_FIELD(arg0, void **, 0x0) = ((u8 *)lbl_80146718);
    Sprite_Create((u8 *)arg0 + 0x40);
    val = 0.13333334f;
    zero = 0.0f;
    one = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, f32 *, 0x160) = zero;
    M2C_FIELD(arg0, f32 *, 0x164) = zero;
    M2C_FIELD(arg0, f32 *, 0x168) = zero;
    M2C_FIELD(arg0, f32 *, 0x16C) = zero;
    M2C_FIELD(arg0, f32 *, 0x170) = zero;
    M2C_FIELD(arg0, f32 *, 0x174) = zero;
    M2C_FIELD(arg0, f32 *, 0x178) = val;
    M2C_FIELD(arg0, f32 *, 0x17C) = zero;
    M2C_FIELD(arg0, u8 *, 0x180) = 0;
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
static inline f32 Dt13744() { return *(f32 *)((u8 *)gGraphics + 0x2054); }
extern "C" void FadeScreen_Update(u8 *self) {
    switch (*(s32 *)(self + 0x150)) {
    case 0: {
        memset(&gFadeScreenSprd, 0, 28);
        gFadeScreenSprd.magic = 0x53505244;
        gFadeScreenSprd.size = 28;
        gFadeScreenSprd.width = Layout_GetWidth();
        gFadeScreenSprd.height = Layout_GetHeight();
        Sprite_SetImage(self + 0x40, &gFadeScreenSprd);
        ((V13744 *)(self + 0x40))->vf10(0);
        Node_SetColor(self + 0x40, self + 0x160);
        *(s32 *)(self + 0x38) = -1;
        if (*(s32 *)(self + 0x3C) != 0) {
            Node_InsertAt(self + 0x40, *(s32 *)(self + 0x3C), -1);
        } else {
            Node_Detach(self + 0x40);
        }
        *(s32 *)(self + 0x150) = 1;
        break;
    }
    case 1:
        if (self[0x180] != 0 && HomeMenu_IsOpen(self) == 0) {
            f32 duration = *(f32 *)(self + 0x178);
            f32 t = 1.0f;
            if (0.0f != *(f32 *)(self + 0x178)) {
                t = *(f32 *)(self + 0x17C) / *(f32 *)(self + 0x178);
                if (t > 1.0f) {
                    t = 1.0f;
                }
            }
            if (1.0f == t) {
                self[0x180] = 0;
            } else {
                *(f32 *)(self + 0x17C) += Dt13744();
                if (*(f32 *)(self + 0x17C) > *(f32 *)(self + 0x178)) {
                    *(f32 *)(self + 0x17C) = *(f32 *)(self + 0x178);
                }
            }
            *(f32 *)(self + 0x16C) = *(f32 *)(self + 0x174) * (1.0f - t) + *(f32 *)(self + 0x170) * t;
        }
        Node_SetColor(self + 0x40, self + 0x160);
        if (0.0f == *(f32 *)(self + 0x16C)) {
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


extern s32 gNode3DCount;
extern void Node_Destroy(void*, s32);
extern void Memory_Delete(void*);


extern void Node_EndDraw(void);
extern void Node_ClearChanged(void);
extern void Node_UpdateMatrix(void);
extern void Node_Insert(void);
extern void Node_QueryType(void);
extern void Node_SetVisible(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_Draw(void);
extern void Node_DrawChildren(void);
extern void UpdateTask_TryCast(void);
void *lbl_801466E0[14] = {
    0, 0, (void *)EffectNode_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)EffectNode_DrawSelf, (void *)Node_EndDraw
};
void *lbl_80146718[8] = {
    0, 0, (void *)FadeScreen_Destroy, (void *)UpdateTask_TryCast, (void *)FadeScreen_OnMessage, (void *)FadeScreen_Update, (void *)FadeScreen_End, 0
};
