/* Functions from 0x800155E8 to 0x80015DBC, found by decomp-toolkit. */
#include "common.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/model/model_render.h"
#include "engine/model/default_render.h"
#include "engine/file/file_data.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"

/* Model Node: 0x110 bytes. */
typedef struct ModelNode {
    /* 000 */ void *vtable;
    u8 pad4[0xEC];
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    /* 100 */ s32 unk100;
    u8 pad104[0xC];
} ModelNode;
#pragma cplusplus on
struct VObj800156C4 {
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
    virtual void vf38();
    virtual void vf3C();
};
class Unk800157E0Ref {
public:
    virtual void vf08();
    int unk4;
    int refs;
};
struct Unk800157E0Owner { char pad[0xF4]; Unk800157E0Ref *slot; };
struct Owner800156E0 { char pad[0xF8]; Unk800157E0Ref *obj; char padFC[4]; s32 mode; };
#pragma cplusplus reset
#include "draw_passes.h"

extern s32 gModelNodeType;
int Node3D_QueryType(int, void *, int *);
void *FileData_LoadModel(s32 arg0, s32 arg1) {
    s32 off;
    u32 i;
    void *p = FileData_GetAddress(arg0, arg1);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 8) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 8));
        M2C_FIELD(p, s32 *, 0xC) = (s32)FileData_LoadMaterials(arg0, M2C_FIELD(p, s32 *, 0xC));
        M2C_FIELD(p, s32 *, 0x10) = (s32)FileData_GetAddress(arg0, M2C_FIELD(p, s32 *, 0x10));
        for (i = 1, off = 4; i < M2C_FIELD(p, u32 *, 0x14); i++, off += 4) {
            *(s32 *)(M2C_FIELD(p, s32 *, 0x10) + off) = (s32)FileData_GetAddress(arg0, *(s32 *)(M2C_FIELD(p, s32 *, 0x10) + off));
        }
    }
    return p;
}

int ModelNode_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gModelNodeType) {
        *arg2 = arg0;
        return 1;
    }
    return Node3D_QueryType(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" void ModelNode_SetModel(VObj800156C4 *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    ((ModelNode *)arg0)->unkF0 = arg1;
    arg0->vf3C();
}
#pragma cplusplus reset
s32 ModelNode_GetModel(void *arg0) {
    return ((ModelNode *)arg0)->unkF0;
}

#pragma cplusplus on
extern "C" void ModelNode_SetShaderMode(Owner800156E0 *arg0, s32 arg1) {
    void **ToonShader_Create();
    Unk800157E0Ref *value;
    arg0->mode = arg1;
    if (arg1 == 2) {
        value = (Unk800157E0Ref *)ToonShader_Create();
        if (value != 0) {
            value->refs += 1;
        }
        if (arg0->obj != 0) {
            arg0->obj->vf08();
            arg0->obj = 0;
        }
        arg0->obj = value;
        if (value != 0) {
            value->vf08();
        }
    } else {
        value = (Unk800157E0Ref *)DefaultRender_Get();
        if (value != 0) {
            value->refs += 1;
        }
        if (arg0->obj != 0) {
            arg0->obj->vf08();
            arg0->obj = 0;
        }
        arg0->obj = value;
        if (value != 0) {
            value->vf08();
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ModelNode_SetRenderState(Unk800157E0Owner *arg0, Unk800157E0Ref *arg1) {
    if (arg1 != 0) {
        arg1->refs += 1;
    }
    if (arg0->slot != 0) {
        arg0->slot->vf08();
        arg0->slot = 0;
    }
    arg0->slot = arg1;
}
#pragma cplusplus reset
s32 ModelNode_GetRenderState(void *arg0) {
    return ((ModelNode *)arg0)->unkF4;
}

#pragma cplusplus on
extern "C" void ModelNode_SetShader(void *arg0, VObj800156C4 *arg1) {
    VObj800156C4 *old;
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg1 + 8) += 1;
    }
    old = *(VObj800156C4 **)((u8 *)arg0 + 0xF8);
    if (old != 0) {
        old->vf08();
        *(VObj800156C4 **)((u8 *)arg0 + 0xF8) = 0;
    }
    *(VObj800156C4 **)((u8 *)arg0 + 0xF8) = arg1;
}
extern "C" void ModelNode_SetTextureSet(void *arg0, VObj800156C4 *arg1) {
    VObj800156C4 *old;
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg1 + 8) += 1;
    }
    old = *(VObj800156C4 **)((u8 *)arg0 + 0xFC);
    if (old != 0) {
        old->vf08();
        *(VObj800156C4 **)((u8 *)arg0 + 0xFC) = 0;
    }
    *(VObj800156C4 **)((u8 *)arg0 + 0xFC) = arg1;
}
#pragma cplusplus reset
s32 ModelNode_GetTextureSet(void *arg0) {
    return ((ModelNode *)arg0)->unkFC;
}

extern void *Node3D_Init(void *);
extern void *lbl_80146798[];
extern s32 gModelNodeCount;
#pragma cplusplus on
extern "C" void *ModelNode_Init(VObj800156C4 *arg0) {
    Node3D_Init(arg0);
    ((ModelNode *)arg0)->vtable = ((u8 *)lbl_80146798);
    gModelNodeCount++;
    ((ModelNode *)arg0)->unkF0 = 0;
    ((ModelNode *)arg0)->unk100 = 0;
    ((ModelNode *)arg0)->unkF4 = 0;
    ((ModelNode *)arg0)->unkFC = 0;
    ((ModelNode *)arg0)->unkF8 = 0;
    arg0->vf3C();
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Node3D_Destroy(void *, s32);
extern "C" void *ModelNode_Destroy(void *arg0, s32 arg1) {
    VObj800156C4 *p;
    if (arg0 != 0) {
        p = M2C_FIELD(arg0, VObj800156C4 **, 0xFC);
        ((ModelNode *)arg0)->vtable = ((u8 *)lbl_80146798);
        if (p != 0) {
            p->vf08();
            M2C_FIELD(arg0, VObj800156C4 **, 0xFC) = 0;
        }
        p = M2C_FIELD(arg0, VObj800156C4 **, 0xF8);
        if (p != 0) {
            p->vf08();
            M2C_FIELD(arg0, VObj800156C4 **, 0xF8) = 0;
        }
        p = M2C_FIELD(arg0, VObj800156C4 **, 0xF4);
        if (p != 0) {
            p->vf08();
            M2C_FIELD(arg0, VObj800156C4 **, 0xF4) = 0;
        }
        --gModelNodeCount;
        Node3D_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 ModelNode_FillDefaults(Unk800157E0Owner *arg0) {
    void **RenderState_GetLit();
    void **DefaultTextures_Get();
    Unk800157E0Ref *value;

    if (arg0->slot == 0) {
        value = (Unk800157E0Ref *)RenderState_GetLit();
        if (value != 0) {
            value->refs += 1;
        }
        if (arg0->slot != 0) {
            arg0->slot->vf08();
            arg0->slot = 0;
        }
        arg0->slot = value;
        if (value != 0) {
            value->vf08();
        }
    }
    if (((Owner800156E0 *)arg0)->obj == 0) {
        value = (Unk800157E0Ref *)DefaultRender_Get();
        if (value != 0) {
            value->refs += 1;
        }
        if (((Owner800156E0 *)arg0)->obj != 0) {
            ((Owner800156E0 *)arg0)->obj->vf08();
            ((Owner800156E0 *)arg0)->obj = 0;
        }
        ((Owner800156E0 *)arg0)->obj = value;
        if (value != 0) {
            value->vf08();
        }
    }
    if (*(Unk800157E0Ref **)((u8 *)arg0 + 0xFC) == 0) {
        value = (Unk800157E0Ref *)DefaultTextures_Get();
        if (value != 0) {
            value->refs += 1;
        }
        if (*(Unk800157E0Ref **)((u8 *)arg0 + 0xFC) != 0) {
            (*(Unk800157E0Ref **)((u8 *)arg0 + 0xFC))->vf08();
            *(Unk800157E0Ref **)((u8 *)arg0 + 0xFC) = 0;
        }
        *(Unk800157E0Ref **)((u8 *)arg0 + 0xFC) = value;
        if (value != 0) {
            value->vf08();
        }
    }
    return 1;
}
extern "C" void Node3D_TurnToCamera(void *);
extern "C" s32 Node_GetColor(void *);
extern "C" s32 Node3D_GetWorldMatrix(void *);
extern "C" s32 gGraphics;
extern "C" void ModelNode_Draw(void *arg0) {
    s32 arg = 0;
    void *info = M2C_FIELD(arg0, void **, 0xF0);
    u32 i;
    u32 count;

    if (info != 0) {
        arg = M2C_FIELD(info, s32 *, 0xC);
    }
    Node3D_TurnToCamera(arg0);
    Gfx_SetTevColor((void *)gGraphics, (f32 *)Node_GetColor(arg0));
    RenderState_Use((void * *)((ModelNode *)arg0)->unkF4);
    M2C_FIELD(arg0, Unk80015C10Target **, 0xFC)->vf14(arg);
    M2C_FIELD(arg0, Unk80015C10Target **, 0xFC)->vf34(Node3D_GetWorldMatrix(arg0));
    if (((ModelNode *)arg0)->unk100 == 1) {
        ModelRender_SetSurfaceLighting(1);
    }
    count = M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf14();
    for (i = 0; i < count; i++) {
        M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf18(i);
        M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf20(arg);
        M2C_FIELD(arg0, Unk80015C10Passes **, 0xF8)->vf1C();
    }
    ModelRender_SetSurfaceLighting(0);
    M2C_FIELD(arg0, Unk80015C10Target **, 0xFC)->vf18();
}
#pragma cplusplus reset

void ModelNode_LoadMatrix(void *arg0) {
    s32 Model_GetMatrixCount(s32);
    void Node3D_LoadMatrix(void *);
    M2C_UNK Gfx_SetMatrixArray(s32, s32, s32);
    extern s32 gGraphics;
    s32 var_r5;
    void *temp_r3;
    s32 value;

    Node3D_LoadMatrix(arg0);
    temp_r3 = M2C_FIELD(arg0, void **, 0xF0);
    var_r5 = 0;
    if ((s32)temp_r3 != 0) {
        value = M2C_FIELD(temp_r3, s32 *, 0xC);
        if (value != 0) {
            var_r5 = Model_GetMatrixCount(value);
        }
    }
    Gfx_SetMatrixArray(gGraphics, 0, var_r5);
}


extern void Node3D_Update(void *);
extern void Node3D_Draw(void *);
extern void Node3D_CalcMatrix(void *);
extern void Node3D_ClearChanged(void *);
void *lbl_80146798[16] = {
    0, 0, (void *)ModelNode_Destroy, (void *)ModelNode_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)ModelNode_Draw, (void *)Node_EndDraw, (void *)ModelNode_LoadMatrix, (void *)ModelNode_FillDefaults
};

u32 gTextureTableType[2];
u32 gTextureSetType[2];
s32 gModelNodeCount;
s32 gModelNodeType;
