/* Functions from 0x8005DE5C to 0x8005E4C4. */
#include "common.h"


extern void Node_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Node_Init(void *);
extern void Node_SetDrawPass(void *, int);
extern void *lbl_801688B0[];
extern void *lbl_80168878[];
extern void DrawList_Add(void *, int);
extern u32 gCurrentCamera;
extern u8 *gCurrentScene;

#pragma cplusplus on
class VObj8005DF7C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
};
class VObj8005E150 {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual s32 v38();
};
#pragma cplusplus reset

static inline void fn_8005DF20_base(void *p) {
    if (p != 0) {
        Node_Destroy(p, 0);
    }
}

s32 Light_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Node_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void *AmbientLight_Init(void *arg0) {
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_801688B0);
    *(s32 *)((u8 *)arg0 + 0xC) = 0x28030000;
    Node_SetDrawPass(arg0, 3);
    *(void **)arg0 = ((u8 *)lbl_80168878);
    *(s32 *)((u8 *)arg0 + 0xC) = 0x28031000;
    return arg0;
}

extern void DrawList_Add(void *, int);
extern u32 gCurrentCamera;
extern void Node_Init(void *);
extern void Node_SetDrawPass(void *, int);
extern void *lbl_801688B0[];
extern void *lbl_80168878[];
extern void *Engine_GetGraphics(void);
extern void Gfx_SetAmbientColor(void *, void *);
s32 AmbientLight_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_8005DF20_base((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void AmbientLight_AddToDrawList(VObj8005DF7C *arg0) {
    u8 *p = (u8 *)arg0;
    if ((p[0x24] >> 6) & 1) {
        u8 *temp = *(u8 **)(p + 0x14);
        if ((*(u32 *)(temp + 0xC) & 0xFFFF0000) == 0x20010000) {
            DrawList_Add(arg0, 5);
        } else if (gCurrentCamera == (u32)temp) {
            DrawList_Add(arg0, 5);
        }
        arg0->v24();
    }
}
#pragma cplusplus reset
void AmbientLight_Draw(u8 *arg0) {
    Gfx_SetAmbientColor(Engine_GetGraphics(), arg0 + 0x30);
}

extern void *lbl_80168838[];
extern void Vec4_Set(void *, f32, f32, f32, f32);
extern void Node_SetColor(void *, f32 *);
extern const f32 lbl_8031C024, lbl_8031C028;
void *DirectionalLight_Init(void *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    f32 a;
    f32 b;
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_801688B0);
    *(s32 *)((u8 *)arg0 + 0xC) = 0x28030000;
    Node_SetDrawPass(arg0, 3);
    a = lbl_8031C024;
    b = lbl_8031C028;
    *(void **)arg0 = ((u8 *)lbl_80168838);
    *(f32 *)((u8 *)arg0 + 0x48) = a;
    *(f32 *)((u8 *)arg0 + 0x44) = a;
    *(f32 *)((u8 *)arg0 + 0x40) = a;
    *(f32 *)((u8 *)arg0 + 0x4C) = b;
    *(s32 *)((u8 *)arg0 + 0xC) = 0x28032000;
    Vec4_Set((u8 *)arg0 + 0x40, a, a, b, b);
    v[0] = lbl_8031C028;
    v[1] = lbl_8031C028;
    v[2] = lbl_8031C028;
    v[3] = lbl_8031C028;
    Node_SetColor(arg0, v);
    return arg0;
}

s32 DirectionalLight_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_8005DF20_base((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void DirectionalLight_AddToDrawList(VObj8005E150 *arg0) {
    u8 *p = (u8 *)arg0;
    if ((p[0x24] >> 6) & 1) {
        u8 *temp = *(u8 **)(p + 0x14);
        if ((*(u32 *)(temp + 0xC) & 0xFFFF0000) == 0x20010000) {
            s32 idx = *(s32 *)(gCurrentScene + 0xFC);
            ((s32 *)(p + 0x50))[idx] = arg0->v38();
            DrawList_Add(arg0, 5);
        } else if (gCurrentCamera == (u32)temp) {
            s32 idx = *(s32 *)(gCurrentScene + 0xFC);
            ((s32 *)(p + 0x50))[idx] = arg0->v38();
            DrawList_Add(arg0, 5);
        }
        arg0->v24();
    }
}
#pragma cplusplus reset

extern void Vec_Scale(f32 *, void *, f32);
extern void Vec_Subtract(f32 *, void *, f32 *);
extern void Mtx_MultVec4(f32 *, void *, f32 *);
extern void Gfx_SetLight(void *, s32, f32 *, void *);
#pragma optimization_level 3
#pragma opt_optimizecontrolflow off
void DirectionalLight_Draw(u8 *arg0) {
    if ((arg0[0x24] >> 6) & 1) {
        enum { E_NONE = 0, E_ONE = 1, E_TWO = 2 } val;
        f32 v3[4] __attribute__((aligned(16)));
        f32 v2[4] __attribute__((aligned(16)));
        f32 v1[4] __attribute__((aligned(16)));
        u8 *mgr;
        s32 mode = 0;
        u8 *cam;
        f32 scale;
        val = ((s32 *)(arg0 + 0x50))[*(s32 *)(gCurrentScene + 0xFC)];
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
        cam = (u8 *)gCurrentCamera;
        mgr = (u8 *)Engine_GetGraphics();
        Vec_Scale(v3, arg0 + 0x40, scale);
        Vec_Subtract(v2, cam + 0x60, v3);
        Mtx_MultVec4(v1, mgr + 0x1F5C, v2);
        Gfx_SetLight(Engine_GetGraphics(), mode, v1, arg0 + 0x30);
    }
}

const f32 lbl_8031C024 = 0.0f;
const f32 lbl_8031C028 = 1.0f;

#pragma opt_optimizecontrolflow reset
#pragma optimization_level 4
extern u8 *gCurrentScene;
s32 DirectionalLight_TakeSlot(void) {
    s32 n;
    u8 *p;
    s32 bit;

    if (gCurrentScene != NULL) {
        p = gCurrentScene + *(s32 *)(gCurrentScene + 0xFC) * 0x50;
        n = (*(s32 *)(p + 0x90))++;
        bit = 1 << n;
        *(s32 *)(p + 0x94) |= bit;
        return bit;
    }
    return 0;
}

extern void *lbl_80168800[];
void *LightSlots_Init(void *arg0) {
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_801688B0);
    *(s32 *)((u8 *)arg0 + 0xC) = 0x28030000;
    Node_SetDrawPass(arg0, 3);
    *(void **)arg0 = ((u8 *)lbl_80168800);
    return arg0;
}

s32 LightSlots_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        fn_8005DF20_base((void *)arg0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LightSlots_Reset(s32 *arg0) {
    arg0[0x40 / 4] = 0;
    arg0[0x44 / 4] = 0;
    arg0[0x48 / 4] = 2;
}

extern void *lbl_801688E8[];
void ListNode_Init(void **arg0) {
    arg0[3] = ((u8 *)lbl_801688E8);
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void *ListNode_Destroy(void *arg0, s32 arg1) {
    void **temp_r5;
    void *temp_r5_2;

    if (arg0 != NULL) {
        temp_r5 = M2C_FIELD(arg0, void ***, 4);
        if (temp_r5 != NULL) {
            *temp_r5 = M2C_FIELD(arg0, void **, 0);
        }
        temp_r5_2 = M2C_FIELD(arg0, void **, 0);
        if (temp_r5_2 != NULL) {
            M2C_FIELD(temp_r5_2, void ***, 4) = (void **) M2C_FIELD(arg0, void ***, 4);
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


extern void Node_EndDraw(void);
extern void Node_ClearChanged(void);
extern void Node_UpdateMatrix(void);
extern void Node_Insert(void);
extern void Node_QueryType(void);
extern void Node_SetVisible(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawSelf(void);
extern void Node_Draw(void);
extern void Node_DrawChildren(void);
void *lbl_80168800[14] = {
    0, 0, (void *)LightSlots_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};
void *lbl_80168838[16] = {
    0, 0, (void *)DirectionalLight_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)DirectionalLight_AddToDrawList, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)DirectionalLight_Draw, (void *)Node_EndDraw, (void *)DirectionalLight_TakeSlot, 0
};
void *lbl_80168878[14] = {
    0, 0, (void *)AmbientLight_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)AmbientLight_AddToDrawList, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)AmbientLight_Draw, (void *)Node_EndDraw
};
void *lbl_801688B0[14] = {
    0, 0, (void *)Light_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged,
    (void *)Node_DrawSelf, (void *)Node_EndDraw
};
void *lbl_801688E8[4] = { 0, 0, (void *)ListNode_Destroy, 0 };

