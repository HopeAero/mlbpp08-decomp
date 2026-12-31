/* Functions from 0x0022B4A8 to 0x00236BB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct Ptmf22B770 {
    u8 pad[0xdc];
    void (Ptmf22B770::*pmf)();
};
class VObj22FCAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
extern void ModelNode_Destroy(void *, s32);
extern void BatModel_Destroy(void *, s32);
extern void BatModel_SetType(void *, s32);
extern void BatModel_SetSide(void *, s32);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void BatModel_SetTransform(void *, void *);
extern void Node3D_SetLocalMatrix(void *, void *);
typedef struct { s32 kind; s32 column; } PanelSlot1B748;
/* lbl_1_rodata_1B748: the slots, then the floats their screen uses (+0x70) */
extern const PanelSlot1B748 s_1B748[14];

extern u32 *FileData_GetAddress(s32, s32);

typedef struct { s32 a, b, c; } Data60090;
extern void *lbl_1_data_60090[];
static u32 s_5FF00[3] = { 0x4000030c, 0x40000440, 0x40000544 };
static f32 s_5FF0C = -0.25f;
static f32 s_5FF10 = -0.015f;
static f32 s_5FF14 = 0.063f;
static f32 s_5FF18 = -0.95f;
static u32 s_5FF1C[7] = { 0x3f000000, 0, 0xffffffff, 0, 0, 0xffffffff, 0 };
static Data60090 s_5FF38 = { 0, -1, 0 };
static Data60090 s_5FF44 = { 0, -1, 0 };
static Data60090 s_5FF50 = { 0, -1, 0 };
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

extern void Memory_Delete(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void BatModel_Create(void *);
extern void ModelNode_Init(void *);
extern void *lbl_1_data_600C0[];
extern const f32 lbl_1_rodata_1AC98[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 TeamSelectFigure_IsBatter(u8 *arg0);
extern "C" void TeamSelectFigure_SetLook(void *arg0, void *arg1, s32 arg2);
extern "C" void TeamSelectFigure_SetMotion(void *arg0, void *arg1);
extern "C" void TeamSelectFigure_FadeToMotion(void *arg0, void *arg1, f32 arg2);
extern "C" void TeamSelectFigure_SetMiiLook(void *arg0, void *arg1, s32 arg2);
extern "C" void TeamSelectFigure_UpdateMotion(u8 *arg0);
extern "C" s32 TeamSelectFigure_HoldsBat(u8 *arg0);

extern "C" void *TeamSelectBat_Create(u8 *arg0) {
    typedef void (Ptmf22B770::*Pmf)();
    *(void **)arg0 = lbl_1_data_600C0;
    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    *(s32 *)(arg0 + 0x14) = 0;
    BatModel_Create(arg0 + 0x20);
    ModelNode_Init(arg0 + 0x680);
    ModelNode_Init(arg0 + 0x790);
    arg0[0x8A0] = 0;
    arg0[0x8A1] = 0;
    *(f32 *)(arg0 + 0x8A4) = 0.0f;
    *(f32 *)(arg0 + 0x8A8) = 0.0f;
    *(s32 *)(arg0 + 4) = 0;
    *(Pmf *)(arg0 + 0x8AC) = ((Pmf *)((Data60090 *)lbl_1_data_60090))[*(s32 *)(arg0 + 4)];
    return arg0;
}

extern "C" void *TeamSelectBat_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy((u8 *)arg0 + 0x790, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x680, -1);
        BatModel_Destroy((u8 *)arg0 + 0x20, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void *ModelSet_GetBatLayer(void *);
extern "C" void BatModel_Attach(void *, void *, s32, s32);
extern "C" void BatModel_SetShadow(void *, s32);
extern "C" void *FileData_LoadModel(s32, u32);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, s32);
extern "C" void RenderState_SetCulling(void *, s32);
extern "C" void RenderState_SetBlend(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
/* Readies the bat and two other objects held by the player shown while choosing teams. */
extern "C" void TeamSelectBat_Build(u8 *arg0, void *arg1, void *arg2, s32 arg3) {
    VObj22FCAC *anim;
    *(void **)(arg0 + 8) = arg2;
    BatModel_Attach(arg0 + 0x20, ModelSet_GetBatLayer(arg1), arg3, 1);
    BatModel_SetShadow(arg0 + 0x20, 0);

    Screen_AttachNode(arg0 + 0x680, ModelSet_GetBatLayer(arg1));
    ModelNode_SetModel(arg0 + 0x680, FileData_LoadModel(0x10F2, 0x40004E90));
    anim = (VObj22FCAC *)RenderState_Create();
    RenderState_SetLighting(anim, 1);
    RenderState_SetCulling(anim, 1);
    RenderState_SetBlend(anim, 1);
    ModelNode_SetRenderState(arg0 + 0x680, anim);
    if (anim != 0) {
        anim->vf08();
    }
    Node3D_SetChanged(arg0 + 0x680, 0);
    ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);

    Screen_AttachNode(arg0 + 0x790, ModelSet_GetBatLayer(arg1));
    ModelNode_SetModel(arg0 + 0x790, FileData_LoadModel(0x10F2, 0x4000384C));
    anim = (VObj22FCAC *)RenderState_Create();
    RenderState_SetLighting(anim, 1);
    RenderState_SetCulling(anim, 1);
    RenderState_SetBlend(anim, 1);
    ModelNode_SetRenderState(arg0 + 0x790, anim);
    if (anim != 0) {
        anim->vf08();
    }
    Node3D_SetChanged(arg0 + 0x790, 0);
    ((VObj22FCAC *)(arg0 + 0x790))->vf10(0);

    if (TeamSelectFigure_IsBatter(*(u8 **)(arg0 + 8)) == 0) {
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
}

extern "C" void TeamSelectBat_Reset(u8 *arg0) {
    *(s32 *)(arg0 + 0x18) = 0;
    BatModel_SetType(arg0 + 0x20, 0);
    BatModel_SetSide(arg0 + 0x20, 1);
    ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
}

extern "C" void TeamSelectBat_FollowHand(u8 *arg0) {
    u8 a[0x30];
    u8 b[0x30];
    u8 c[0x30];
    Model_GetBoneTransform(a, *(void **)(arg0 + 8), 0x12);
    BatModel_SetTransform(arg0 + 0x20, a);
    Model_GetBoneTransform(b, *(void **)(arg0 + 8), 0x12);
    Node3D_SetLocalMatrix(arg0 + 0x680, b);
    Model_GetBoneTransform(c, *(void **)(arg0 + 8), 0x12);
    Node3D_SetLocalMatrix(arg0 + 0x790, c);
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
struct Ptmf22C26C {
    u8 pad[0x8ac];
    void (Ptmf22C26C::*pmf)();
};
extern "C" void TeamSelectBat_Update(Ptmf22C26C *arg0) {
    (arg0->*(arg0->pmf))();
}
#pragma cplusplus reset

#pragma opt_propagation off
void TeamSelectBat_Start(u8 *arg0) {
    s32 i = 1;
    Data60090 *p;
    s32 a;
    *(s32 *)(arg0 + 4) = i;
    p = &((Data60090 *)lbl_1_data_60090)[i];
    a = *(s32 *)((u8 *)((Data60090 *)lbl_1_data_60090) + i * 0xc);
    *(s32 *)(arg0 + 0x8b0) = p->b;
    *(s32 *)(arg0 + 0x8ac) = a;
    *(s32 *)(arg0 + 0x8b4) = p->c;
}

#pragma cplusplus on
extern "C" void BatModel_SetOpacity(void *, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" s32 lbl_1_data_60058[];
extern "C" void TeamSelectBat_ShowTeam(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u8 *base;
    u8 *entry;
    *(s32 *)(arg0 + 0x14) = arg3 == 1 ? 0x44 : arg1;
    *(s32 *)(arg0 + 0x10) = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
    TeamSelectFigure_SetMotion(*(void **)(arg0 + 8), entry);
    arg0[0x8A0] = entry[0x2C];
    if (arg0[0x8A0] == 0) {
        *(f32 *)(arg0 + 0x8A4) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A4) = 1.0f;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
    if (arg0[0x8A1] == 0) {
        *(f32 *)(arg0 + 0x8A8) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A8) = 1.0f;
    }
    *(s32 *)(arg0 + 0xC) = 0;
}

#pragma cplusplus on
extern "C" void TeamSelectBat_FadeToTeam(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u8 *base;
    u8 *entry;
    s32 prev = *(s32 *)(arg0 + 0x14);
    *(s32 *)(arg0 + 0x14) = arg3 == 1 ? 0x44 : arg1;
    *(s32 *)(arg0 + 0x10) = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
    if (prev != *(s32 *)(arg0 + 0x14)) {
        TeamSelectFigure_FadeToMotion(*(void **)(arg0 + 8), entry, 15.0f);
        *(s32 *)(arg0 + 0xC) = 0xF;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
}

#pragma cplusplus on
extern "C" void TeamSelectBat_ShowMiiTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    u8 *entry;
    *(s32 *)(arg0 + 0x14) = arg1;
    *(s32 *)(arg0 + 0x10) = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetMiiLook(*(void **)(arg0 + 8), entry, arg3);
    TeamSelectFigure_SetMotion(*(void **)(arg0 + 8), entry);
    arg0[0x8A0] = entry[0x2C];
    if (arg0[0x8A0] == 0) {
        *(f32 *)(arg0 + 0x8A4) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A4) = 1.0f;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
    if (arg0[0x8A1] == 0) {
        *(f32 *)(arg0 + 0x8A8) = 0.0f;
    } else {
        *(f32 *)(arg0 + 0x8A8) = 1.0f;
    }
    *(s32 *)(arg0 + 0xC) = 0;
}

#pragma cplusplus on
extern "C" void TeamSelectBat_FadeToMiiTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    u8 *entry;
    s32 prev = *(s32 *)(arg0 + 0x14);
    *(s32 *)(arg0 + 0x10) = arg2;
    *(s32 *)(arg0 + 0x14) = arg1;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(arg0 + 0x680, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
    } else {
        BatModel_SetOpacity(arg0 + 0x20, 0.0f);
        ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    entry = 0;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetMiiLook(*(void **)(arg0 + 8), entry, arg3);
    if (prev != *(s32 *)(arg0 + 0x14)) {
        TeamSelectFigure_FadeToMotion(*(void **)(arg0 + 8), entry, 15.0f);
        *(s32 *)(arg0 + 0xC) = 0xF;
    }
    if (*(s32 *)(arg0 + 0x14) == 0x44) {
        arg0[0x8A1] = 1;
    } else {
        arg0[0x8A1] = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation reset
void TeamSelectBat_ApplyLook(u8 *arg0) {
    extern s32 lbl_1_data_60058[];
    u8 *base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    u8 *entry = NULL;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
}

void TeamSelectBat_WaitStart(void) {
}

void TeamSelectBat_PoseFigure(u8 *arg0) {
    extern s32 lbl_1_data_60058[];
    u8 *base = (u8 *)FileData_GetAddress(0x10F2, 0x40000020);
    u8 *entry = NULL;
    switch (*(s32 *)(arg0 + 0x10)) {
    case 0:
        entry = (base + 0x4) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + *(s32 *)(arg0 + 0x14) * 0x34;
        break;
    }
    *(s32 *)(arg0 + 0x18) = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    arg0[0x8A0] = entry[0x2C];
    TeamSelectFigure_SetLook(*(void **)(arg0 + 8), entry, 0);
    TeamSelectFigure_SetMotion(*(void **)(arg0 + 8), entry);
    *(s32 *)(arg0 + 4) = 2;
    *(Data60090 *)(arg0 + 0x8AC) = ((Data60090 *)lbl_1_data_60090)[*(s32 *)(arg0 + 4)];
}

#pragma cplusplus on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1);
extern "C" void TeamSelectBat_UpdateFade(u8 *arg0) {
    s32 show = 1;
    if (*(s32 *)(arg0 + 0xC) > 0) {
        *(s32 *)(arg0 + 0xC) -= 1;
        if ((f32)*(s32 *)(arg0 + 0xC) >= 3.0f) {
            show = 0;
        }
    }
    TeamSelectBat_UpdateOpacity(arg0, show);
    if (arg0[0x8A1] != 0) {
        if (show != 0) {
            *(f32 *)(arg0 + 0x8A8) += 0.33333334f;
            if (*(f32 *)(arg0 + 0x8A8) > 1.0f) {
                *(f32 *)(arg0 + 0x8A8) = 1.0f;
            }
        } else {
            *(f32 *)(arg0 + 0x8A8) -= 0.33333334f;
            if (*(f32 *)(arg0 + 0x8A8) < 0.0f) {
                *(f32 *)(arg0 + 0x8A8) = 0.0f;
            }
        }
    } else {
        *(f32 *)(arg0 + 0x8A8) -= 0.33333334f;
        if (*(f32 *)(arg0 + 0x8A8) < 0.0f) {
            *(f32 *)(arg0 + 0x8A8) = 0.0f;
        }
    }
    Node_SetAlpha(arg0 + 0x790, *(f32 *)(arg0 + 0x8A8));
    if (*(f32 *)(arg0 + 0x8A8) > 0.0f) {
        ((VObj22FCAC *)(arg0 + 0x790))->vf10(1);
    } else {
        ((VObj22FCAC *)(arg0 + 0x790))->vf10(0);
    }
    TeamSelectFigure_UpdateMotion(*(u8 **)(arg0 + 8));
}
#pragma cplusplus reset

void fn_1_22CD74(void) {
}

extern void BatModel_SetOpacity(void *, f32);
extern void Node_SetAlpha(void *, f32);
#pragma cplusplus on
#pragma dont_inline on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1) {
    const f32 (&data)[5] = (const f32 (&)[5])lbl_1_rodata_1AC98;
    if (arg0[0x8A0] != 0) {
        if (arg1 != 0) {
            *(f32 *)(arg0 + 0x8A4) += data[4];
            if (*(f32 *)(arg0 + 0x8A4) > data[1]) {
                *(f32 *)(arg0 + 0x8A4) = data[1];
            }
        } else {
            *(f32 *)(arg0 + 0x8A4) -= data[4];
            if (*(f32 *)(arg0 + 0x8A4) < data[0]) {
                *(f32 *)(arg0 + 0x8A4) = data[0];
            }
        }
    } else {
        *(f32 *)(arg0 + 0x8A4) -= data[4];
        if (*(f32 *)(arg0 + 0x8A4) < data[0]) {
            *(f32 *)(arg0 + 0x8A4) = data[0];
        }
    }
    if (TeamSelectFigure_HoldsBat(*(u8 **)(arg0 + 8)) != 0) {
        if (arg0[0x8A0] != 0 && arg1 != 0) {
            BatModel_SetType(arg0 + 0x20, *(s32 *)(arg0 + 0x18));
        }
        BatModel_SetOpacity(arg0 + 0x20, *(f32 *)(arg0 + 0x8A4));
        if (*(f32 *)(arg0 + 0x8A4) > data[0]) {
            ((VObj22FCAC *)(arg0 + 0x20))->vf10(1);
        } else {
            ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
        }
    } else {
        Node_SetAlpha(arg0 + 0x680, *(f32 *)(arg0 + 0x8A4));
        if (*(f32 *)(arg0 + 0x8A4) > data[0]) {
            ((VObj22FCAC *)(arg0 + 0x680))->vf10(1);
        } else {
            ((VObj22FCAC *)(arg0 + 0x680))->vf10(0);
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

s32 lbl_1_data_60058[14] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 0 };
void *lbl_1_data_60090[12] = {
    0, (void *)0xffffffff, (void *)TeamSelectBat_WaitStart, 0, (void *)0xffffffff, (void *)TeamSelectBat_PoseFigure, 0, (void *)0xffffffff,
    (void *)TeamSelectBat_UpdateFade, 0, (void *)0xffffffff, (void *)fn_1_22CD74
};
void * lbl_1_data_600C0[4] = { 0, 0, (void *)TeamSelectBat_Destroy, 0 };
