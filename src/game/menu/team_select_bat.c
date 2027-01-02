/* TeamSelectBat. Code from 0x22BE8C to 0x22CF0C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/menu/team_select_bat_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/menu/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "engine/gfx/render_state.h"
#include "engine/model/model_node.h"
#include "game/menu/team_select_figure.h"
#include "game/model/model_set.h"
#include "game/model/model.h"

extern void BatModel_SetType(void *, s32);
extern void Model_GetBoneTransform(void *, void *, s32);
extern void Node3D_SetLocalMatrix(void *, void *);

extern void *lbl_1_data_60090[];
#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *ModelNode_Init(void *);
extern void *lbl_1_data_600C0[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *TeamSelectBat_Create(u8 *arg0) {
    typedef void (Ptmf22B770::*Pmf)();
    ((TeamSelectBat *)arg0)->vtbl = lbl_1_data_600C0;
    ((TeamSelectBat *)arg0)->unk4 = 0;
    *(s32 *)((u8 *)&((TeamSelectBat *)arg0)->unk8) = 0;
    ((TeamSelectBat *)arg0)->unkC = 0;
    ((TeamSelectBat *)arg0)->unk10 = 0;
    ((TeamSelectBat *)arg0)->unk14 = 0;
    BatModel_Create(&((TeamSelectBat *)arg0)->batModel);
    ModelNode_Init(&((TeamSelectBat *)arg0)->model680);
    ModelNode_Init(&((TeamSelectBat *)arg0)->model790);
    ((TeamSelectBat *)arg0)->unk8A0 = 0;
    ((TeamSelectBat *)arg0)->unk8A1 = 0;
    ((TeamSelectBat *)arg0)->unk8A4 = 0.0f;
    ((TeamSelectBat *)arg0)->unk8A8 = 0.0f;
    ((TeamSelectBat *)arg0)->unk4 = 0;
    *(Pmf *)((u8 *)&((TeamSelectBat *)arg0)->unk8AC) = ((Pmf *)((Data60090 *)lbl_1_data_60090))[((TeamSelectBat *)arg0)->unk4];
    return arg0;
}

extern "C" void *TeamSelectBat_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy(&((TeamSelectBat *)arg0)->model790, -1);
        ModelNode_Destroy(&((TeamSelectBat *)arg0)->model680, -1);
        BatModel_Destroy(&((TeamSelectBat *)arg0)->batModel, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
/* Readies the bat and two other objects held by the player shown while choosing teams. */
extern "C" void TeamSelectBat_Build(u8 *arg0, void *arg1, void *arg2, s32 arg3) {
    VObj22FCAC *anim;
    ((TeamSelectBat *)arg0)->unk8 = arg2;
    BatModel_Attach(&((TeamSelectBat *)arg0)->batModel, (s32)ModelSet_GetBatLayer(arg1), arg3, 1);
    BatModel_SetShadow(arg0 + OFFSET_OF(TeamSelectBat, batModel), 0);

    Screen_AttachNode(&((TeamSelectBat *)arg0)->model680, ModelSet_GetBatLayer(arg1));
    ModelNode_SetModel(arg0 + OFFSET_OF(TeamSelectBat, model680), FileData_LoadModel(FILE_PWM_team_select, 0x40004E90));
    anim = (VObj22FCAC *)RenderState_Create();
    RenderState_SetLighting(anim, 1);
    RenderState_SetCulling(anim, 1);
    RenderState_SetBlend(anim, 1);
    ModelNode_SetRenderState(arg0 + OFFSET_OF(TeamSelectBat, model680), anim);
    if (anim != 0) {
        anim->vf08();
    }
    Node3D_SetChanged(arg0 + OFFSET_OF(TeamSelectBat, model680), 0);
    ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(0);

    Screen_AttachNode(&((TeamSelectBat *)arg0)->model790, ModelSet_GetBatLayer(arg1));
    ModelNode_SetModel(arg0 + OFFSET_OF(TeamSelectBat, model790), FileData_LoadModel(FILE_PWM_team_select, 0x4000384C));
    anim = (VObj22FCAC *)RenderState_Create();
    RenderState_SetLighting(anim, 1);
    RenderState_SetCulling(anim, 1);
    RenderState_SetBlend(anim, 1);
    ModelNode_SetRenderState(arg0 + OFFSET_OF(TeamSelectBat, model790), anim);
    if (anim != 0) {
        anim->vf08();
    }
    Node3D_SetChanged(arg0 + OFFSET_OF(TeamSelectBat, model790), 0);
    ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model790)))->vf10(0);

    if (TeamSelectFigure_IsBatter(((u8 *)((TeamSelectBat *)arg0)->unk8)) == 0) {
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
    }
}

extern "C" void TeamSelectBat_Reset(u8 *arg0) {
    ((TeamSelectBat *)arg0)->unk18 = 0;
    BatModel_SetType(&((TeamSelectBat *)arg0)->batModel, 0);
    BatModel_SetSide(arg0 + OFFSET_OF(TeamSelectBat, batModel), 1);
    ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
}

extern "C" void TeamSelectBat_FollowHand(u8 *arg0) {
    u8 a[0x30];
    u8 b[0x30];
    u8 c[0x30];
    Model_GetBoneTransform(a, ((TeamSelectBat *)arg0)->unk8, 0x12);
    BatModel_SetTransform(&((TeamSelectBat *)arg0)->batModel, a);
    Model_GetBoneTransform(b, ((TeamSelectBat *)arg0)->unk8, 0x12);
    Node3D_SetLocalMatrix(&((TeamSelectBat *)arg0)->model680, b);
    Model_GetBoneTransform(c, ((TeamSelectBat *)arg0)->unk8, 0x12);
    Node3D_SetLocalMatrix(&((TeamSelectBat *)arg0)->model790, c);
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
    ((TeamSelectBat *)arg0)->unk4 = i;
    p = &((Data60090 *)lbl_1_data_60090)[i];
    a = *(s32 *)((u8 *)((Data60090 *)lbl_1_data_60090) + i * 0xc);
    ((TeamSelectBat *)arg0)->unk8B0 = p->b;
    ((TeamSelectBat *)arg0)->unk8AC = a;
    ((TeamSelectBat *)arg0)->unk8B4 = p->c;
}

#pragma cplusplus on
extern "C" s32 lbl_1_data_60058[];
extern "C" void TeamSelectBat_ShowTeam(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u8 *base;
    u8 *entry;
    ((TeamSelectBat *)arg0)->unk14 = arg3 == 1 ? 0x44 : arg1;
    ((TeamSelectBat *)arg0)->unk10 = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(&((TeamSelectBat *)arg0)->model680, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(0);
    } else {
        BatModel_SetOpacity(&((TeamSelectBat *)arg0)->batModel, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(FILE_PWM_team_select, 0x40000020);
    entry = 0;
    switch (((TeamSelectBat *)arg0)->unk10) {
    case 0:
        entry = (base + 0x4) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    }
    ((TeamSelectBat *)arg0)->unk18 = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    TeamSelectFigure_SetLook(((TeamSelectBat *)arg0)->unk8, entry, 0);
    TeamSelectFigure_SetMotion(((TeamSelectBat *)arg0)->unk8, entry);
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    if (((TeamSelectBat *)arg0)->unk8A0 == 0) {
        ((TeamSelectBat *)arg0)->unk8A4 = 0.0f;
    } else {
        ((TeamSelectBat *)arg0)->unk8A4 = 1.0f;
    }
    if (((TeamSelectBat *)arg0)->unk14 == 0x44) {
        arg0[OFFSET_OF(TeamSelectBat, unk8A1)] = 1;
    } else {
        arg0[OFFSET_OF(TeamSelectBat, unk8A1)] = 0;
    }
    if (arg0[OFFSET_OF(TeamSelectBat, unk8A1)] == 0) {
        ((TeamSelectBat *)arg0)->unk8A8 = 0.0f;
    } else {
        ((TeamSelectBat *)arg0)->unk8A8 = 1.0f;
    }
    ((TeamSelectBat *)arg0)->unkC = 0;
}

#pragma cplusplus on
extern "C" void TeamSelectBat_FadeToTeam(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    u8 *base;
    u8 *entry;
    s32 prev = ((TeamSelectBat *)arg0)->unk14;
    ((TeamSelectBat *)arg0)->unk14 = arg3 == 1 ? 0x44 : arg1;
    ((TeamSelectBat *)arg0)->unk10 = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(&((TeamSelectBat *)arg0)->model680, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(0);
    } else {
        BatModel_SetOpacity(&((TeamSelectBat *)arg0)->batModel, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(FILE_PWM_team_select, 0x40000020);
    entry = 0;
    switch (((TeamSelectBat *)arg0)->unk10) {
    case 0:
        entry = (base + 0x4) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    }
    ((TeamSelectBat *)arg0)->unk18 = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    TeamSelectFigure_SetLook(((TeamSelectBat *)arg0)->unk8, entry, 0);
    if (prev != ((TeamSelectBat *)arg0)->unk14) {
        TeamSelectFigure_FadeToMotion(((TeamSelectBat *)arg0)->unk8, entry, 15.0f);
        ((TeamSelectBat *)arg0)->unkC = 0xF;
    }
    if (((TeamSelectBat *)arg0)->unk14 == 0x44) {
        ((TeamSelectBat *)arg0)->unk8A1 = 1;
    } else {
        ((TeamSelectBat *)arg0)->unk8A1 = 0;
    }
}

#pragma cplusplus on
extern "C" void TeamSelectBat_ShowMiiTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    u8 *entry;
    ((TeamSelectBat *)arg0)->unk14 = arg1;
    ((TeamSelectBat *)arg0)->unk10 = arg2;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(&((TeamSelectBat *)arg0)->model680, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(0);
    } else {
        BatModel_SetOpacity(&((TeamSelectBat *)arg0)->batModel, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(FILE_PWM_team_select, 0x40000020);
    entry = 0;
    switch (((TeamSelectBat *)arg0)->unk10) {
    case 0:
        entry = (base + 0x4) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    }
    ((TeamSelectBat *)arg0)->unk18 = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    TeamSelectFigure_SetMiiLook(((TeamSelectBat *)arg0)->unk8, entry, arg3);
    TeamSelectFigure_SetMotion(((TeamSelectBat *)arg0)->unk8, entry);
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    if (((TeamSelectBat *)arg0)->unk8A0 == 0) {
        ((TeamSelectBat *)arg0)->unk8A4 = 0.0f;
    } else {
        ((TeamSelectBat *)arg0)->unk8A4 = 1.0f;
    }
    if (((TeamSelectBat *)arg0)->unk14 == 0x44) {
        arg0[OFFSET_OF(TeamSelectBat, unk8A1)] = 1;
    } else {
        arg0[OFFSET_OF(TeamSelectBat, unk8A1)] = 0;
    }
    if (arg0[OFFSET_OF(TeamSelectBat, unk8A1)] == 0) {
        ((TeamSelectBat *)arg0)->unk8A8 = 0.0f;
    } else {
        ((TeamSelectBat *)arg0)->unk8A8 = 1.0f;
    }
    ((TeamSelectBat *)arg0)->unkC = 0;
}

#pragma cplusplus on
extern "C" void TeamSelectBat_FadeToMiiTeam(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *base;
    u8 *entry;
    s32 prev = ((TeamSelectBat *)arg0)->unk14;
    ((TeamSelectBat *)arg0)->unk10 = arg2;
    ((TeamSelectBat *)arg0)->unk14 = arg1;
    if (arg2 == 0 || arg2 == 2) {
        Node_SetAlpha(&((TeamSelectBat *)arg0)->model680, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(0);
    } else {
        BatModel_SetOpacity(&((TeamSelectBat *)arg0)->batModel, 0.0f);
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
    }
    base = (u8 *)FileData_GetAddress(FILE_PWM_team_select, 0x40000020);
    entry = 0;
    switch (((TeamSelectBat *)arg0)->unk10) {
    case 0:
        entry = (base + 0x4) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    }
    ((TeamSelectBat *)arg0)->unk18 = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    TeamSelectFigure_SetMiiLook(((TeamSelectBat *)arg0)->unk8, entry, arg3);
    if (prev != ((TeamSelectBat *)arg0)->unk14) {
        TeamSelectFigure_FadeToMotion(((TeamSelectBat *)arg0)->unk8, entry, 15.0f);
        ((TeamSelectBat *)arg0)->unkC = 0xF;
    }
    if (((TeamSelectBat *)arg0)->unk14 == 0x44) {
        ((TeamSelectBat *)arg0)->unk8A1 = 1;
    } else {
        ((TeamSelectBat *)arg0)->unk8A1 = 0;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation reset
void TeamSelectBat_ApplyLook(u8 *arg0, s32 arg1, s32 arg2, u32 arg3) {
    extern s32 lbl_1_data_60058[];
    u8 *base = (u8 *)FileData_GetAddress(FILE_PWM_team_select, 0x40000020);
    u8 *entry = NULL;
    switch (((TeamSelectBat *)arg0)->unk10) {
    case 0:
        entry = (base + 0x4) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    }
    ((TeamSelectBat *)arg0)->unk18 = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    TeamSelectFigure_SetLook(((TeamSelectBat *)arg0)->unk8, entry, 0);
}

void TeamSelectBat_WaitStart(void) {
}

void TeamSelectBat_PoseFigure(u8 *arg0) {
    extern s32 lbl_1_data_60058[];
    u8 *base = (u8 *)FileData_GetAddress(FILE_PWM_team_select, 0x40000020);
    u8 *entry = NULL;
    switch (((TeamSelectBat *)arg0)->unk10) {
    case 0:
        entry = (base + 0x4) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 1:
        entry = (base + 0x1C0C) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 2:
        entry = (base + 0xE08) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    case 3:
        entry = (base + 0x2A10) + ((TeamSelectBat *)arg0)->unk14 * 0x34;
        break;
    }
    ((TeamSelectBat *)arg0)->unk18 = lbl_1_data_60058[*(s32 *)(entry + 0x1C)];
    ((TeamSelectBat *)arg0)->unk8A0 = entry[0x2C];
    TeamSelectFigure_SetLook(((TeamSelectBat *)arg0)->unk8, entry, 0);
    TeamSelectFigure_SetMotion(((TeamSelectBat *)arg0)->unk8, entry);
    ((TeamSelectBat *)arg0)->unk4 = 2;
    *(Data60090 *)((u8 *)&((TeamSelectBat *)arg0)->unk8AC) = ((Data60090 *)lbl_1_data_60090)[((TeamSelectBat *)arg0)->unk4];
}

#pragma cplusplus on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1);
extern "C" void TeamSelectBat_UpdateFade(u8 *arg0) {
    s32 show = 1;
    if (((TeamSelectBat *)arg0)->unkC > 0) {
        ((TeamSelectBat *)arg0)->unkC -= 1;
        if ((f32)((TeamSelectBat *)arg0)->unkC >= 3.0f) {
            show = 0;
        }
    }
    TeamSelectBat_UpdateOpacity(arg0, show);
    if (((TeamSelectBat *)arg0)->unk8A1 != 0) {
        if (show != 0) {
            ((TeamSelectBat *)arg0)->unk8A8 += 0.33333334f;
            if (((TeamSelectBat *)arg0)->unk8A8 > 1.0f) {
                ((TeamSelectBat *)arg0)->unk8A8 = 1.0f;
            }
        } else {
            ((TeamSelectBat *)arg0)->unk8A8 -= 0.33333334f;
            if (((TeamSelectBat *)arg0)->unk8A8 < 0.0f) {
                ((TeamSelectBat *)arg0)->unk8A8 = 0.0f;
            }
        }
    } else {
        ((TeamSelectBat *)arg0)->unk8A8 -= 0.33333334f;
        if (((TeamSelectBat *)arg0)->unk8A8 < 0.0f) {
            ((TeamSelectBat *)arg0)->unk8A8 = 0.0f;
        }
    }
    Node_SetAlpha(&((TeamSelectBat *)arg0)->model790, *(f32 *)(arg0 + OFFSET_OF(TeamSelectBat, unk8A8)));
    if (*(f32 *)(arg0 + OFFSET_OF(TeamSelectBat, unk8A8)) > 0.0f) {
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model790)))->vf10(1);
    } else {
        ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model790)))->vf10(0);
    }
    TeamSelectFigure_UpdateMotion(((u8 *)((TeamSelectBat *)arg0)->unk8));
}
#pragma cplusplus reset

void fn_1_22CD74(void) {
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void TeamSelectBat_UpdateOpacity(u8 *arg0, s32 arg1) {
    if (((TeamSelectBat *)arg0)->unk8A0 != 0) {
        if (arg1 != 0) {
            ((TeamSelectBat *)arg0)->unk8A4 += 0.33333334f;
            if (((TeamSelectBat *)arg0)->unk8A4 > 1.0f) {
                ((TeamSelectBat *)arg0)->unk8A4 = 1.0f;
            }
        } else {
            ((TeamSelectBat *)arg0)->unk8A4 -= 0.33333334f;
            if (((TeamSelectBat *)arg0)->unk8A4 < 0.0f) {
                ((TeamSelectBat *)arg0)->unk8A4 = 0.0f;
            }
        }
    } else {
        ((TeamSelectBat *)arg0)->unk8A4 -= 0.33333334f;
        if (((TeamSelectBat *)arg0)->unk8A4 < 0.0f) {
            ((TeamSelectBat *)arg0)->unk8A4 = 0.0f;
        }
    }
    if (TeamSelectFigure_HoldsBat(((u8 *)((TeamSelectBat *)arg0)->unk8)) != 0) {
        if (((TeamSelectBat *)arg0)->unk8A0 != 0 && arg1 != 0) {
            BatModel_SetType(&((TeamSelectBat *)arg0)->batModel, ((TeamSelectBat *)arg0)->unk18);
        }
        BatModel_SetOpacity(&((TeamSelectBat *)arg0)->batModel, *(f32 *)(arg0 + OFFSET_OF(TeamSelectBat, unk8A4)));
        if (*(f32 *)(arg0 + OFFSET_OF(TeamSelectBat, unk8A4)) > 0.0f) {
            ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(1);
        } else {
            ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, batModel)))->vf10(0);
        }
    } else {
        Node_SetAlpha(&((TeamSelectBat *)arg0)->model680, *(f32 *)(arg0 + OFFSET_OF(TeamSelectBat, unk8A4)));
        if (*(f32 *)(arg0 + OFFSET_OF(TeamSelectBat, unk8A4)) > 0.0f) {
            ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(1);
        } else {
            ((VObj22FCAC *)(arg0 + OFFSET_OF(TeamSelectBat, model680)))->vf10(0);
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
