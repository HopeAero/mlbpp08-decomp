/* Model, BODY and SHOW. Code from 0x162D90 to 0x166758 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/math/mtx.h"
#include "engine/math/vec.h"
#include "engine/model/shadow.h"
#include "engine/sound/sound_director.h"
#include "game/mii/mii_team.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/anim/anim.h"
#include "engine/file/file_data.h"
#include "engine/model/default_render.h"
#include "engine/model/model_node.h"
#include "game/model/model.h"
#include "game/screen.h"

/* Gets how dark the round shadow of a character is. */
f32 Model_GetRoundShadowOpacity(void) {
    extern f32 lbl_1_data_25F70[];
    return lbl_1_data_25F70[0];
}
typedef struct Quat162 { f32 x, y, z, w; } Quat162;
void *ModelNode_Init(void *);
/* A 3x4 transform: a turn and a place. */
typedef struct Placing { f32 m[3][4]; } Placing;
typedef struct Point4 { f32 x, y, z, w; } Point4;
void *Node3D_GetScale(void *);
void Mtx_MakeTRS(Placing *, void *, void *, void *);
void Node3D_SetLocalMatrix(void *, void *);
void Node3D_SetChanged(void *, s32);
Placing *Node3D_GetLocalMatrix(void *);
Placing Mtx_Concat3(const Placing *, const Placing *);

#pragma cplusplus on
/* A transform that is worked out when the game loads: from its numbers, or from two others. */
struct FixedPlacing {
    Placing placing;
    FixedPlacing(f32 xx, f32 xy, f32 xz, f32 x, f32 yx, f32 yy, f32 yz, f32 y, f32 zx, f32 zy, f32 zz, f32 z, f32 wx, f32 wy, f32 wz, f32 w) {
        Mtx_Set(&placing, xx, xy, xz, x, yx, yy, yz, y, zx, zy, zz, z, wx, wy, wz, w);
    }
    FixedPlacing(const FixedPlacing &first, const FixedPlacing &second) {
        ((void (*)(Placing *, const Placing *, const Placing *))Mtx_Concat3)(&placing, &first.placing, &second.placing);
    }
};

extern "C" {
extern FixedPlacing lbl_1_bss_8A88, lbl_1_bss_8C68, lbl_1_bss_8CF8, lbl_1_bss_8D28, lbl_1_bss_8D58;
}
#pragma cplusplus reset
extern void *lbl_1_data_25F78[];

/* Makes a character: its list of pieces, the skeleton, the body, 13 pieces and four shadows. */
void *Model_Create(void *self) {
    u8 *p = (u8 *)self;
    Node_Init(p);
    *(void **)p = ((u8 *)lbl_1_data_25F78);
    *(s32 *)(p + 0x40) = 0;
    Look_Create(p + 0x44);
    Anim_CreateController(p + 0x250);
    *(s32 *)(p + 0x340) = 4;
    p[0x344] = 0;
    p[0x345] = 0;
    *(s32 *)(p + 0x3A8) = 0;
    p[0x3AC] = 0;
    *(f32 *)(p + 0x3B0) = 0.0f;
    ((Quat162 *)(p + 0x3C0))->x = ((Quat162 *)(p + 0x3C0))->y = ((Quat162 *)(p + 0x3C0))->z = 0.0f;
    ((Quat162 *)(p + 0x3C0))->w = 1.0f;
    Model_CreateBody(p + 0x3E0);
    PieceModel_Create(p + 0x550);
    PieceModel_Create(p + 0x670);
    MiiFaceModel_Create(p + 0x790);
    PieceModel_Create(p + 0x890);
    PieceModel_Create(p + 0x9B0);
    PieceModel_Create(p + 0xAD0);
    PieceModel_Create(p + 0xBF0);
    PieceModel_Create(p + 0xD10);
    PieceModel_Create(p + 0xE30);
    PieceModel_Create(p + 0xF50);
    PieceModel_Create(p + 0x1070);
    PieceModel_Create(p + 0x1190);
    PieceModel_Create(p + 0x12B0);
    PieceModel_Create(p + 0x13D0);
    ModelNode_Init(p + 0x14F0);
    Shadow_Init(p + 0x1600);
    Shadow_Init(p + 0x17D0);
    Shadow_Init(p + 0x19A0);
    Mtx_SetIdentity(p + 0x348);
    Mtx_SetIdentity(p + 0x378);
    Vec4_Set((Point4 *)(p + 0x3C0), 0.0f, -1.0f, 0.0f, 1.0f);
    p[0x3D0] = 0;
    return p;
}

/* Destroys a character: its shadows, its fourteen pieces, its Mii face, its skeleton and its look. */
void *Model_Destroy(void *arg0, s32 arg1) {
    void **Shadow_Destroy(void *, s32);
    void PieceModel_Destroy(void *, s32);
    void MiiFaceModel_Destroy(void *, s32);
    void BodyModel_Destroy(void *, s32);
    void Anim_DestroyController(void *, s32);
    void Look_Destroy(void *, s32);
    if (arg0 != 0) {
        Shadow_Destroy((u8 *)arg0 + 0x19A0, -1);
        Shadow_Destroy((u8 *)arg0 + 0x17D0, -1);
        Shadow_Destroy((u8 *)arg0 + 0x1600, -1);
        ModelNode_Destroy((u8 *)arg0 + 0x14F0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x13D0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x12B0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x1190, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x1070, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xF50, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xE30, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xD10, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xBF0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0xAD0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x9B0, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x890, -1);
        MiiFaceModel_Destroy((u8 *)arg0 + 0x790, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x670, -1);
        PieceModel_Destroy((u8 *)arg0 + 0x550, -1);
        BodyModel_Destroy((u8 *)arg0 + 0x3E0, -1);
        Anim_DestroyController((u8 *)arg0 + 0x250, -1);
        Look_Destroy((u8 *)arg0 + 0x44, -1);
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Connects a character with the set of pieces shared by all of them. */
s32 Model_AttachPieces(void *arg0, void *arg1) {
    s32 ModelSet_GetModelLayer(void *);
    void Look_SetPieceSet(void *, void *);
    void Model_BuildPieces(void *);
    void Anim_InitController(void *, s32, s32);
    M2C_FIELD(arg0, void **, 0x40) = arg1;
    Screen_AttachNode(arg0, (void *)ModelSet_GetModelLayer(arg1));
    Look_SetPieceSet((u8 *)arg0 + 0x44, M2C_FIELD(arg0, u8 **, 0x40) + 0x280);
    Model_BuildPieces(arg0);
    Anim_InitController((u8 *)arg0 + 0x250, M2C_FIELD(arg0, s32 *, 0x4EC), M2C_FIELD(arg0, s32 *, 0x340));
    return 1;
}

#pragma cplusplus on
class Obj1630C4Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void SetVisible(s32);
};
extern "C" void ModelNode_SetModel(void *, void *);

/* Shows one of the six bodies of a character: four levels of detail, one for MLB Life and the one for Miis. */
#pragma dont_inline on
extern "C" void Model_ShowBody(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x4C)) {
        Look_SetBody(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj1630C4Item *)(arg0 + 0x3E0))->SetVisible(0);
            ((Obj1630C4Item *)(arg0 + 0x1600))->SetVisible(0);
        } else {
            entry = Look_GetBodyPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x3E0, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj1630C4Item *)(arg0 + 0x3E0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x3E0, *(s32 *)(entry + 0x10));
            ((Obj1630C4Item *)(arg0 + 0x1600))->SetVisible(1);
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}

/* Puts a given cap, helmet or mask on a character. */
#pragma dont_inline reset
extern "C" void Model_ShowHeadgear(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x50)) {
        Look_SetHeadgear(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj1630C4Item *)(arg0 + 0x550))->SetVisible(0);
        } else {
            entry = Look_GetHeadgearPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x550, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj1630C4Item *)(arg0 + 0x550))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x550, *(s32 *)(entry + 0x10));
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}

class Obj163264Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void SetVisible(s32);
};

/* Changes the separate head of the special characters, or hides it. */
extern "C" void Model_SetSpecialHead(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x54)) {
        Look_SetSpecialHead(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163264Item *)(arg0 + 0x670))->SetVisible(0);
        } else {
            entry = Look_GetSpecialHeadPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x670, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163264Item *)(arg0 + 0x670))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x670, *(s32 *)(entry + 0x10));
        }
    }
}

class Obj163314Item {
public:
    virtual void v08();
    virtual void v0C();
    virtual void SetVisible(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40(s32, u32);
};
extern "C" void fn_1_DD210(void *, s32);

/* Shows the face of a Mii on the character, or takes it away. */
extern "C" void Model_ShowMiiFace(u8 *arg0, s32 arg1) {
    fn_1_DD210(arg0 + 0x790, Look_GetMii(arg0 + 0x44));
    if (arg1 != *(s32 *)(arg0 + 0x58)) {
        Look_SetMiiFaceShown(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x670))->SetVisible(0);
        } else {
            ((Obj163314Item *)(arg0 + 0x790))->SetVisible(1);
        }
    }
}

/* Shows the mask that goes over the head of a Success character, or takes it away. */
extern "C" void Model_ShowSpecialMask(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x5C)) {
        Look_SetSpecialMask(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x890))->SetVisible(0);
        } else {
            entry = Look_GetSpecialMaskPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x890, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0x890))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x890, *(s32 *)(entry + 0x10));
        }
    }
}

/* Shows one of the fourteen right hands of a character, bare or with a glove, and its shadow. */
extern "C" void Model_ShowRightHand(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x60)) {
        Look_SetRightHand(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x9B0))->SetVisible(0);
            ((Obj163314Item *)(arg0 + 0x17D0))->SetVisible(0);
        } else {
            entry = Look_GetRightHandPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x9B0, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0x9B0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x9B0, *(s32 *)(entry + 0x10));
            if (arg1 == 0 || arg1 == 6 || arg1 == 7 || arg1 == 11 || arg1 == 13) {
                ((Obj163314Item *)(arg0 + 0x17D0))->v40(FILE_PWM_mdl_main_Common, 0x400052D4);
            } else {
                ((Obj163314Item *)(arg0 + 0x17D0))->v40(FILE_PWM_mdl_main_Common, 0x40006514);
            }
            ((Obj163314Item *)(arg0 + 0x17D0))->SetVisible(1);
        }
    }
}

/* Shows one of the fourteen left hands of a character, bare or with a glove, and its shadow. */
extern "C" void Model_ShowLeftHand(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x64)) {
        Look_SetLeftHand(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xAD0))->SetVisible(0);
            ((Obj163314Item *)(arg0 + 0x19A0))->SetVisible(0);
        } else {
            entry = Look_GetLeftHandPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xAD0, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0xAD0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xAD0, *(s32 *)(entry + 0x10));
            if (arg1 == 0 || arg1 == 6 || arg1 == 7 || arg1 == 11 || arg1 == 13) {
                ((Obj163314Item *)(arg0 + 0x19A0))->v40(FILE_PWM_mdl_main_Common, 0x40005BF4);
            } else {
                ((Obj163314Item *)(arg0 + 0x19A0))->v40(FILE_PWM_mdl_main_Common, 0x40006ED4);
            }
            ((Obj163314Item *)(arg0 + 0x19A0))->SetVisible(1);
        }
    }
}

/* Shows the ear guard on the right side of the helmet, or takes it away. */
extern "C" void Model_ShowRightEarGuard(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x68)) {
        Look_SetRightEarGuard(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xBF0))->SetVisible(0);
        } else {
            entry = (u8 *)Look_GetRightEarGuardPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xBF0, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0xBF0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xBF0, *(s32 *)(entry + 0x10));
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}

/* Shows the ear guard on the left side of the helmet, or takes it away. */
extern "C" void Model_ShowLeftEarGuard(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x6C)) {
        Look_SetLeftEarGuard(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xD10))->SetVisible(0);
        } else {
            entry = (u8 *)Look_GetLeftEarGuardPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xD10, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0xD10))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xD10, *(s32 *)(entry + 0x10));
            fn_1_16EBD8(arg0 + 0x44);
        }
    }
}

/* Shows the piece worn on the chest, such as the catcher's protector, or takes it away. */
extern "C" void Model_ShowChestPiece(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x70)) {
        Look_SetChestPiece(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xE30))->SetVisible(0);
        } else {
            entry = (u8 *)Look_GetChestPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xE30, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0xE30))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xE30, *(s32 *)(entry + 0x10));
        }
    }
}

/* Puts a hairstyle on a character in the shape that fits the cap or helmet. */
extern "C" void Model_ShowHair(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x74) || arg2 != *(s32 *)(arg0 + 0x78)) {
        Look_SetHairStyle(arg0 + 0x44, arg1);
        Look_SetHairShape(arg0 + 0x44, arg2);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0xF50))->SetVisible(0);
        } else {
            entry = (u8 *)Look_GetHairPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0xF50, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0xF50))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0xF50, *(s32 *)(entry + 0x10));
        }
    }
}

/* Puts a beard on a character. */
extern "C" void Model_ShowBeard(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x7C)) {
        Look_SetBeard(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x1070))->SetVisible(0);
        } else {
            entry = Look_GetBeardPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x1070, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0x1070))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x1070, *(s32 *)(entry + 0x10));
        }
    }
}

/* Puts glasses or eye paint on a character. */
extern "C" void Model_ShowGlasses(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x80)) {
        Look_SetGlasses(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x1190))->SetVisible(0);
        } else {
            entry = Look_GetGlassesPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x1190, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0x1190))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x1190, *(s32 *)(entry + 0x10));
        }
    }
}

/* Puts the right earring on a character. */
extern "C" void Model_ShowRightEarring(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x84)) {
        Look_SetRightEarring(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x12B0))->SetVisible(0);
        } else {
            entry = Look_GetRightEarringPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x12B0, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0x12B0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x12B0, *(s32 *)(entry + 0x10));
        }
    }
}

/* Shows the earring of the left ear, or takes it away. */
extern "C" void Model_ShowLeftEarring(u8 *arg0, s32 arg1) {
    u8 *entry;
    if (arg1 != *(s32 *)(arg0 + 0x88)) {
        Look_SetLeftEarring(arg0 + 0x44, arg1);
        if (arg1 == -1) {
            ((Obj163314Item *)(arg0 + 0x13D0))->SetVisible(0);
        } else {
            entry = Look_GetLeftEarringPiece(arg0 + 0x44);
            ModelNode_SetModel(arg0 + 0x13D0, (void *)(*(s32 *)(entry + 0xC)));
            ((Obj163314Item *)(arg0 + 0x13D0))->SetVisible(1);
            ModelStates_Apply(*(u8 **)(arg0 + 0x40) + 0x1964, arg0 + 0x13D0, *(s32 *)(entry + 0x10));
        }
    }
}
#pragma cplusplus reset
void Node3D_SetPosition(void *, void *);

/* Puts a character in a place of the field or the scene. */
void Model_SetPosition(u8 *arg0, void *place) {
    Node3D_SetPosition(arg0 + 0x3E0, place);
}

void *Node3D_GetPosition(void *);

/* Gets the place where a character is. */
void Model_GetPosition(u8 *arg0) {
    Node3D_GetPosition(arg0 + 0x3E0);
}
void Node3D_SetRotation(void *, void *);
typedef struct Angles163 {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
} Angles163;

/* Turns the character: each angle is brought into the range from minus half a turn to half a turn. */
void Model_SetRotation(u8 *p, const f32 *to) {
    Angles163 turn;
    turn.x = to[0];
    turn.y = to[1];
    turn.z = to[2];
    turn.w = to[3];
    if (turn.x < -3.1415927f) {
        turn.x += 6.2831855f;
    }
    if (turn.y < -3.1415927f) {
        turn.y += 6.2831855f;
    }
    if (turn.z < -3.1415927f) {
        turn.z += 6.2831855f;
    }
    if (turn.x > 3.1415927f) {
        turn.x -= 6.2831855f;
    }
    if (turn.y > 3.1415927f) {
        turn.y -= 6.2831855f;
    }
    if (turn.z > 3.1415927f) {
        turn.z -= 6.2831855f;
    }
    Node3D_SetRotation(p + 0x3E0, &turn);
}

void *Node3D_GetRotation(void *);

/* Gets the turn of a character. */
void Model_GetRotation(u8 *arg0) {
    Node3D_GetRotation(arg0 + 0x3E0);
}

void Node3D_SetScale(void *);

/* Changes the size of a character. */
void Model_SetScale(u8 *arg0, void *arg1) {
    Node3D_SetScale(arg0 + 0x3E0);
}

/* The transform of one bone in the world. */
#pragma use_lmw_stmw on
void Model_GetBoneTransform(Placing *out, u8 *p, s32 bone) {
    if (Node3D_IsChanged(p + 0x3E0)) {
        void *turn;
        void *size;
        void *place;
        size = Node3D_GetScale(p + 0x3E0);
        turn = Node3D_GetRotation(p + 0x3E0);
        place = Node3D_GetPosition(p + 0x3E0);
        Mtx_MakeTRS(out, place, turn, size);
        Node3D_SetLocalMatrix(p + 0x3E0, out);
        Node3D_SetChanged(p + 0x3E0, 0);
    }
    *out = *Node3D_GetLocalMatrix(p + 0x3E0);
    Mtx_ConcatSelf2(out, Anim_GetBoneMatrix(p + 0x250, bone));
}

/* Rebuilds the transform of the body from its turn, place and size, when one of them changed. */
#define BODY_PLACING(m) \
    if (Node3D_IsChanged(p + 0x3E0)) { \
        void *turn; \
        void *size; \
        void *place; \
        size = Node3D_GetScale(p + 0x3E0); \
        turn = Node3D_GetRotation(p + 0x3E0); \
        place = Node3D_GetPosition(p + 0x3E0); \
        Mtx_MakeTRS(&m, place, turn, size); \
        Node3D_SetLocalMatrix(p + 0x3E0, &m); \
        Node3D_SetChanged(p + 0x3E0, 0); \
    } \
    m = *Node3D_GetLocalMatrix(p + 0x3E0);

/* Where a bone of the character is in the world. */
#pragma use_lmw_stmw reset
void Model_GetBonePosition(Point4 *at, u8 *p, s32 bone) {
    Placing place4;
    Placing body;
    at->x = at->y = at->z = 0.0f;
    at->w = 1.0f;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, bone));
    place4 = body;
    Vec4_Set(at, place4.m[0][3], place4.m[1][3], place4.m[2][3], 1.0f);
}

/* The transform of the head, for what hangs from it. */
Placing Model_GetHeadTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 17));
    out = Mtx_Concat3(&body, &lbl_1_bss_8C68.placing);
    return out;
}

/* The transform of the right hand, for what hangs from it. */
Placing Model_GetRightHandTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 11));
    out = Mtx_Concat3(&body, &lbl_1_bss_8CF8.placing);
    return out;
}

/* The transform of the left hand, for what hangs from it. */
Placing Model_GetLeftHandTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 16));
    out = Mtx_Concat3(&body, &lbl_1_bss_8D28.placing);
    return out;
}

/* The transform of the sixth bone, for what hangs from it. */
Placing Model_GetChestTransform(u8 *p) {
    Placing out;
    Placing body;
    BODY_PLACING(body)
    Mtx_ConcatSelf2(&body, Anim_GetBoneMatrix(p + 0x250, 6));
    out = Mtx_Concat3(&body, &lbl_1_bss_8D58.placing);
    return out;
}

extern void ModelNode_SetShaderMode(void *, s32);

/* Chooses the way the body and every piece of a character are drawn: the normal one or a special one of a menu. */
void Model_SetDrawStyle(u8 *arg0, s32 arg1) {
    ModelNode_SetShaderMode(arg0 + 0x3E0, arg1);
    ModelNode_SetShaderMode(arg0 + 0x550, arg1);
    ModelNode_SetShaderMode(arg0 + 0x670, arg1);
    ModelNode_SetShaderMode(arg0 + 0x890, arg1);
    ModelNode_SetShaderMode(arg0 + 0x9B0, arg1);
    ModelNode_SetShaderMode(arg0 + 0xAD0, arg1);
    ModelNode_SetShaderMode(arg0 + 0xBF0, arg1);
    ModelNode_SetShaderMode(arg0 + 0xD10, arg1);
    ModelNode_SetShaderMode(arg0 + 0xE30, arg1);
    ModelNode_SetShaderMode(arg0 + 0xF50, arg1);
    ModelNode_SetShaderMode(arg0 + 0x1070, arg1);
    ModelNode_SetShaderMode(arg0 + 0x1190, arg1);
    ModelNode_SetShaderMode(arg0 + 0x12B0, arg1);
    ModelNode_SetShaderMode(arg0 + 0x13D0, arg1);
}

#pragma cplusplus on
class PieceShown {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
};

/* A piece shows only when the character shows and has one chosen. */
#define SHOW_PIECE(chosen, at) \
    if (*(s32 *)(p + (chosen)) == -1) { \
        ((PieceShown *)(p + (at)))->show(0); \
    } else { \
        ((PieceShown *)(p + (at)))->show(on); \
    }

/* Shows or hides the whole character. */
extern "C" void Model_SetPiecesVisible(u8 *p, s32 on) {
    Node_SetVisible(p, on);
    Anim_SetPoseOn(p + 0x250, on);
    SHOW_PIECE(0x4C, 0x3E0)
    SHOW_PIECE(0x50, 0x550)
    SHOW_PIECE(0x54, 0x670)
    SHOW_PIECE(0x58, 0x790)
    SHOW_PIECE(0x5C, 0x890)
    SHOW_PIECE(0x60, 0x9B0)
    SHOW_PIECE(0x64, 0xAD0)
    SHOW_PIECE(0x68, 0xBF0)
    SHOW_PIECE(0x6C, 0xD10)
    SHOW_PIECE(0x70, 0xE30)
    SHOW_PIECE(0x74, 0xF50)
    SHOW_PIECE(0x7C, 0x1070)
    SHOW_PIECE(0x80, 0x1190)
    SHOW_PIECE(0x84, 0x12B0)
    SHOW_PIECE(0x88, 0x13D0)
}
#pragma cplusplus reset

/* Whether a character is being shown. */
s32 Model_IsVisible(void *arg0) { return (*(unsigned char *)((char *)arg0 + 0x24) >> 6) & 1; }

#pragma cplusplus on
class ShadowItem {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void setModel(s32, s32);
};
#define SHADOW(at) ((ShadowItem *)(p + (at)))

extern "C" {
void *ModelSet_GetShadowLayer(void *);
extern f32 lbl_1_data_25F70[];
}
/* The open hands cast one shadow and the ones that hold something, another. */
#define OPEN_HAND(hand) (hand == 0 || hand == 6 || hand == 7 || hand == 11 || hand == 13)

/* The shadow of the character: none, a round one, or the projected one of the body and both hands. */
extern "C" void Model_SetShadowMode(u8 *p, s32 mode) {
    Screen_DetachNode(p + 0x14F0);
    Screen_DetachNode(p + 0x1600);
    Screen_DetachNode(p + 0x17D0);
    Screen_DetachNode(p + 0x19A0);
    *(s32 *)(p + 0x3A8) = mode;
    switch (mode) {
    case 0:
        break;
    case 1: {
        u8 *owner = *(u8 **)(p + 0x40);
        Screen_AttachNode(p + 0x14F0, ModelSet_GetShadowLayer(owner));
        ModelNode_SetModel(p + 0x14F0, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x40000038));
        ModelStates_Apply(owner + 0x1964, p + 0x14F0, 5);
        Node_SetAlpha(p + 0x14F0, lbl_1_data_25F70[0]);
        SHADOW(0x14F0)->show(p[0x3AC]);
        break;
    }
    case 2:
    case 3: {
        s32 right = *(s32 *)(p + 0x60);
        s32 left = *(s32 *)(p + 0x64);
        s32 sharp = mode == 3;
        Screen_AttachNode(p + 0x1600, ModelSet_GetShadowLayer(*(u8 **)(p + 0x40)));
        SHADOW(0x1600)->setModel(FILE_PWM_mdl_main_Common, 0x400004E8);
        Shadow_SetModel(p + 0x1600, p + 0x3E0);
        Shadow_SetProjected(p + 0x1600, sharp);
        Node3D_SetChanged(p + 0x1600, 0);
        SHADOW(0x1600)->show(p[0x3AC]);
        Screen_AttachNode(p + 0x17D0, ModelSet_GetShadowLayer(*(u8 **)(p + 0x40)));
        if (OPEN_HAND(right)) {
            SHADOW(0x17D0)->setModel(FILE_PWM_mdl_main_Common, 0x400052D4);
        } else {
            SHADOW(0x17D0)->setModel(FILE_PWM_mdl_main_Common, 0x40006514);
        }
        Shadow_SetProjected(p + 0x17D0, sharp);
        Node3D_SetChanged(p + 0x17D0, 0);
        SHADOW(0x17D0)->show(p[0x3AC]);
        Screen_AttachNode(p + 0x19A0, ModelSet_GetShadowLayer(*(u8 **)(p + 0x40)));
        if (OPEN_HAND(left)) {
            SHADOW(0x19A0)->setModel(FILE_PWM_mdl_main_Common, 0x40005BF4);
        } else {
            SHADOW(0x19A0)->setModel(FILE_PWM_mdl_main_Common, 0x40006ED4);
        }
        Shadow_SetProjected(p + 0x19A0, sharp);
        Node3D_SetChanged(p + 0x19A0, 0);
        SHADOW(0x19A0)->show(p[0x3AC]);
        break;
    }
    }
}

/* Shows or hides the shadow in use; the others stay hidden. */
extern "C" void Model_ShowShadow(u8 *p, u8 on) {
    p[0x3AC] = on;
    switch (*(s32 *)(p + 0x3A8)) {
    case 0:
        SHADOW(0x14F0)->show(0);
        SHADOW(0x1600)->show(0);
        SHADOW(0x17D0)->show(0);
        SHADOW(0x19A0)->show(0);
        break;
    case 1:
        SHADOW(0x14F0)->show(on);
        SHADOW(0x1600)->show(0);
        SHADOW(0x17D0)->show(0);
        SHADOW(0x19A0)->show(0);
        break;
    case 2:
    case 3:
        SHADOW(0x14F0)->show(0);
        SHADOW(0x1600)->show(on);
        SHADOW(0x17D0)->show(on);
        SHADOW(0x19A0)->show(on);
        break;
    }
}
#pragma cplusplus reset

/* Whether the shadow of a character is on. */
u8 Model_IsShadowShown(u8 *arg0) {
    return arg0[0x3AC];
}

/* Tells at which height the ground is, to put the shadow there. */
void Model_SetShadowHeight(f32 *arg0, f32 arg1) {
    *(f32 *)((u8 *)arg0 + 0x3B0) = arg1;
}

/* Gets the height at which the shadow of a character is put. */
f32 Model_GetShadowHeight(f32 *arg0) {
    return *(f32 *)((u8 *)arg0 + 0x3B0);
}

/* Tells which way the light comes from, to throw the shadow of a character. */
void Model_SetShadowDirection(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0xF0] = arg1[0];
    arg0[0xF1] = arg1[1];
    arg0[0xF2] = arg1[2];
    arg0[0xF3] = arg1[3];
}

s32 Model_RefreshShine(void *);
void Look_SetNumberVisible(void *);

/* Turns on or off the shine of the helmet and ear guards of a character. */
void Model_SetShiny(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x344) != 0 || arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x344) = arg1;
        Model_RefreshShine(arg0);
    }
}

/* Whether the helmet of a character shines. */
s32 Model_IsShiny(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x344);
}

/* Shows or hides the number on the shirt of a character. */
void Model_SetNumberVisible(void *arg0, s32 arg1) {
    Look_SetNumberVisible((u8 *)arg0 + 0x44);
}

void Look_SetChestLetterVisible(void *);

/* Shows or hides the letter or badge on the chest of a character. */
void Model_SetChestLetterVisible(void *arg0, s32 arg1) {
    Look_SetChestLetterVisible((u8 *)arg0 + 0x44);
}

void Look_SetCapLetterVisible(void *);

/* Shows or hides the letter on the cap or helmet of a character. */
void Model_SetCapLetterVisible(void *arg0, s32 arg1) {
    Look_SetCapLetterVisible((u8 *)arg0 + 0x44);
}
#pragma cplusplus on
extern "C" void *ModelSet_GetBodyLayer(void *);
extern "C" void *ModelSet_GetHairLayer(void *);
extern "C" void *ModelSet_GetMiiFaceLayer(void *);
extern "C" void PieceSlot_SetPicture(void *, s32, u32);
extern "C" void PieceSlot_SetPalette(void *, s32, u32);
extern "C" void ModelNode_SetShaderMode(void *, s32);
extern "C" s32 Model_RefreshShine(void *);

/* Prepares the body and the fourteen loose pieces of a character, all hidden but the body, cap and bare hands. */
extern "C" void Model_BuildPieces(u8 *self)
{
    u8 *entry;
    u8 *owner;

    entry = Look_GetBodyPiece(self + 0x44);
    owner = *(u8 **)(self + 0x40);
    BodyModel_Init(self + 0x3E0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), *(s32 *)(owner + 0x1984), self + 0x44);
    ((Obj1630C4Item *)(self + 0x3E0))->SetVisible(0);
    entry = Look_GetHeadgearPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x550, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 1, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x550))->SetVisible(0);
    }
    entry = Look_GetSpecialHeadPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x670, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 2, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x670))->SetVisible(0);
    }
    MiiFaceModel_Init(self + 0x790, ModelSet_GetMiiFaceLayer(*(u8 **)(self + 0x40)), Look_GetMii(self + 0x44));
    ((Obj1630C4Item *)(self + 0x790))->SetVisible(0);
    entry = Look_GetSpecialMaskPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x890, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 4, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x890))->SetVisible(0);
    }
    entry = Look_GetRightHandPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x9B0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 5, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x9B0))->SetVisible(0);
    }
    entry = Look_GetLeftHandPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xAD0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 6, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xAD0))->SetVisible(0);
    }
    entry = (u8 *)Look_GetRightEarGuardPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xBF0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 7, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xBF0))->SetVisible(0);
    }
    entry = (u8 *)Look_GetLeftEarGuardPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xD10, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 8, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xD10))->SetVisible(0);
    }
    entry = (u8 *)Look_GetChestPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xE30, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 9, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xE30))->SetVisible(0);
    }
    entry = Look_GetBeardPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x1070, ModelSet_GetHairLayer(owner), *(s32 *)(entry + 0xC), 11, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x1070))->SetVisible(0);
    }
    entry = (u8 *)Look_GetHairPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0xF50, ModelSet_GetHairLayer(owner), *(s32 *)(entry + 0xC), 10, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0xF50))->SetVisible(0);
    }
    entry = Look_GetGlassesPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x1190, ModelSet_GetHairLayer(owner), *(s32 *)(entry + 0xC), 12, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x1190))->SetVisible(0);
    }
    entry = Look_GetRightEarringPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x12B0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 13, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x12B0))->SetVisible(0);
    }
    entry = Look_GetLeftEarringPiece(self + 0x44);
    if (entry) {
        owner = *(u8 **)(self + 0x40);
        PieceModel_Init(self + 0x13D0, ModelSet_GetBodyLayer(owner), *(s32 *)(entry + 0xC), 14, *(s32 *)(owner + 0x1984), self + 0x44);
        ((Obj1630C4Item *)(self + 0x13D0))->SetVisible(0);
    }
    PieceSlot_SetPicture(self + 0x8C, FILE_PWM_mdl_main_Common, 0x4000D800);
    PieceSlot_SetPalette(self + 0x9C, FILE_PWM_mdl_main_Common, 0x4000D824);
    Model_ShowBody(self, 1);
    if (*(s32 *)(self + 0x50) != 6) {
        Look_SetHeadgear(self + 0x44, 6);
        entry = Look_GetHeadgearPiece(self + 0x44);
        ModelNode_SetModel(self + 0x550, (void *)(*(s32 *)(entry + 0xC)));
        ((Obj1630C4Item *)(self + 0x550))->SetVisible(1);
        ModelStates_Apply(*(u8 **)(self + 0x40) + 0x1964, self + 0x550, *(s32 *)(entry + 0x10));
        fn_1_16EBD8(self + 0x44);
    }
    if (*(s32 *)(self + 0x54) != -1) {
        Look_SetSpecialHead(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x670))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x5C) != -1) {
        Look_SetSpecialMask(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x890))->SetVisible(0);
    }
    Model_ShowRightHand(self, 6);
    Model_ShowLeftHand(self, 6);
    if (*(s32 *)(self + 0x68) != -1) {
        Look_SetRightEarGuard(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0xBF0))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x6C) != -1) {
        Look_SetLeftEarGuard(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0xD10))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x70) != -1) {
        Look_SetChestPiece(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0xE30))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x74) != -1 || *(s32 *)(self + 0x78) != 0) {
        Look_SetHairStyle(self + 0x44, -1);
        Look_SetHairShape(self + 0x44, 0);
        ((Obj1630C4Item *)(self + 0xF50))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x7C) != -1) {
        Look_SetBeard(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x1070))->SetVisible(0);
    }
    if (*(s32 *)(self + 0x80) != -1) {
        Look_SetGlasses(self + 0x44, -1);
        ((Obj1630C4Item *)(self + 0x1190))->SetVisible(0);
    }
    ModelNode_SetShaderMode(self + 0x3E0, 1);
    ModelNode_SetShaderMode(self + 0x550, 1);
    ModelNode_SetShaderMode(self + 0x670, 1);
    ModelNode_SetShaderMode(self + 0x890, 1);
    ModelNode_SetShaderMode(self + 0x9B0, 1);
    ModelNode_SetShaderMode(self + 0xAD0, 1);
    ModelNode_SetShaderMode(self + 0xBF0, 1);
    ModelNode_SetShaderMode(self + 0xD10, 1);
    ModelNode_SetShaderMode(self + 0xE30, 1);
    ModelNode_SetShaderMode(self + 0xF50, 1);
    ModelNode_SetShaderMode(self + 0x1070, 1);
    ModelNode_SetShaderMode(self + 0x1190, 1);
    ModelNode_SetShaderMode(self + 0x12B0, 1);
    ModelNode_SetShaderMode(self + 0x13D0, 1);
    Model_RefreshShine(self);
    fn_1_16EBD8(self + 0x44);
}

class Obj165880 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual int v38();
    u8 pad[0x20];
    u8 f24_7 : 1;
    u8 f24_6 : 1;
    u8 f24_5 : 1;
    u8 f24_rest : 5;
};
extern "C" void Model_PlacePieces(void *);

/* Works out the bones of a character and hangs its loose pieces from them. */
extern "C" void Model_UpdateBones(Obj165880 *arg0) {
    if (arg0->v38() != 0) {
        arg0->f24_7 = 0;
        arg0->v18();
        Model_PlacePieces(arg0);
        DrawList_AddNode(arg0);
        arg0->v24();
        arg0->v2C();
        if (arg0->f24_5) {
            DrawList_AddNode(arg0);
        }
    }
}
#pragma cplusplus reset
typedef struct GroundPoint {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
} GroundPoint;
void Shadow_SetLightDir(void *, void *);

static inline Placing joined(const Placing *a, void *b) {
    Placing both;
    both = Mtx_Concat3(a, (Placing *)b);
    return both;
}

static inline GroundPoint *point4(GroundPoint *o, f32 x, f32 y, f32 z, f32 w) { o->x = x; o->y = y; o->z = z; o->w = w; return o; }

#define FIXX(at) ((Placing *)(fixes + (at)))
/* The bones of the character are 3x4 transforms, one after the other. */
#define BONE(n) (*(u8 **)(p + 0x250) + (n) * 0x30)

/* Every frame: finds where the head, the hands and the hips are from the bones, and hangs the pieces there. */
void Model_PlacePieces(void *self) {
    u8 *fixes = (u8 *)&lbl_1_bss_8A88;
    u8 *p = (u8 *)self;
    Placing body;
    Placing head;
    Placing right;
    Placing left;
    Placing hips;
    if (Node3D_IsChanged(p + 0x3E0)) {
        void *turn;
        void *size;
        void *place;
        size = Node3D_GetScale(p + 0x3E0);
        turn = Node3D_GetRotation(p + 0x3E0);
        place = Node3D_GetPosition(p + 0x3E0);
        Mtx_MakeTRS(&body, place, turn, size);
    } else {
        body = *Node3D_GetLocalMatrix(p + 0x3E0);
    }
    Node3D_SetLocalMatrix(p + 0x3E0, &body);
    Node3D_SetChanged(p + 0x3E0, 0);
    head = body;
    Mtx_ConcatSelf2(&head, BONE(17));
    Mtx_ConcatSelf2(&head, FIXX(0x1E0));
    right = body;
    Mtx_ConcatSelf2(&right, BONE(11));
    Mtx_ConcatSelf2(&right, FIXX(0x210));
    left = body;
    Mtx_ConcatSelf2(&left, BONE(16));
    Mtx_ConcatSelf2(&left, FIXX(0x240));
    hips = body;
    Mtx_ConcatSelf2(&hips, BONE(6));
    Mtx_ConcatSelf2(&hips, FIXX(0x2D0));
    if (p[0x345]) {
        /* A Success character: the head is a piece of its own, with the cap and the mask on it. */
        Placing on;
        Node3D_SetLocalMatrix(p + 0x670, &head);
        on = joined(&head, p + 0x348);
        Node3D_SetLocalMatrix(p + 0x550, &on);
        on = joined(&head, p + 0x378);
        Node3D_SetLocalMatrix(p + 0x890, &on);
    } else if (p[0x3D0]) {
        /* A Mii: its own face goes in front of the head. */
        Placing on;
        Node3D_SetLocalMatrix(p + 0x550, &head);
        on = joined(&head, FIXX(0x300));
        Node3D_SetLocalMatrix(p + 0x790, &on);
    } else {
        Node3D_SetLocalMatrix(p + 0x550, &head);
    }
    Node3D_SetLocalMatrix(p + 0x9B0, &right);
    Node3D_SetLocalMatrix(p + 0xAD0, &left);
    Node3D_SetLocalMatrix(p + 0xBF0, &head);
    Node3D_SetLocalMatrix(p + 0xD10, &head);
    Node3D_SetLocalMatrix(p + 0xE30, &hips);
    Node3D_SetLocalMatrix(p + 0xF50, &head);
    Node3D_SetLocalMatrix(p + 0x1070, &head);
    Node3D_SetLocalMatrix(p + 0x1190, &head);
    Node3D_SetLocalMatrix(p + 0x12B0, &head);
    Node3D_SetLocalMatrix(p + 0x13D0, &head);
    switch (*(s32 *)(p + 0x3A8)) {
    case 0:
        break;
    case 1: {
        Placing under;
        GroundPoint at;
        under = body;
        Mtx_ConcatSelf2(&under, BONE(6));
        Node3D_SetPosition(p + 0x14F0, point4(&at, under.m[0][3], *(f32 *)(p + 0x3B0), under.m[2][3], 1.0f));
        break;
    }
    case 2:
    case 3:
        Shadow_SetFlatten(p + 0x1600, 1);
        Node3D_SetChanged(p + 0x1600, 0);
        Node3D_SetLocalMatrix(p + 0x1600, &body);
        Shadow_SetLightDir(p + 0x1600, p + 0x3C0);
        Shadow_SetGroundHeight(p + 0x1600, *(f32 *)(p + 0x3B0));
        Shadow_SetFlatten(p + 0x17D0, 1);
        Node3D_SetChanged(p + 0x17D0, 0);
        Node3D_SetLocalMatrix(p + 0x17D0, &right);
        Shadow_SetLightDir(p + 0x17D0, p + 0x3C0);
        Shadow_SetGroundHeight(p + 0x17D0, *(f32 *)(p + 0x3B0));
        Shadow_SetFlatten(p + 0x19A0, 1);
        Node3D_SetChanged(p + 0x19A0, 0);
        Node3D_SetLocalMatrix(p + 0x19A0, &left);
        Shadow_SetLightDir(p + 0x19A0, p + 0x3C0);
        Shadow_SetGroundHeight(p + 0x19A0, *(f32 *)(p + 0x3B0));
        break;
    }
}

void Mtx_Translate(void *, void *);

/* Tells that a character wears a whole head of Success, with cap and mask apart. */
void Model_SetSpecialHeadOn(u8 *arg0, s32 arg1) {
    arg0[0x345] = arg1;
}

/* Sets how the cap sits on the head of a Success character. */
void Model_SetSpecialCapOffset(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    Mtx_SetIdentity(arg0 + 0x348);
    Mtx_ScaleRows(arg0 + 0x348, arg3);
    Mtx_RotateXYZVec(arg0 + 0x348, arg2);
    Mtx_Translate(arg0 + 0x348, arg1);
}

/* Sets how the mask sits on the head of a Success character. */
void Model_SetSpecialMaskOffset(u8 *arg0, void *arg1, void *arg2, void *arg3) {
    Mtx_SetIdentity(arg0 + 0x378);
    Mtx_ScaleRows(arg0 + 0x378, arg3);
    Mtx_RotateXYZVec(arg0 + 0x378, arg2);
    Mtx_Translate(arg0 + 0x378, arg1);
}

#pragma cplusplus on
class DrawStyle {
public:
    virtual void drop();
};

extern "C" {
void AdditiveShader_SetTexture(void *, void *);
void AdditiveShader_SetPalette(void *, void *);
void ModelNode_SetShader(void *, void *);
}

/* The style that draws a piece twice, the second time with a reflection. */
static inline DrawStyle *shinyStyle(void) {
    DrawStyle *style = (DrawStyle *)AdditiveShader_Create();
    if (!style) {
        return 0;
    }
    void *texture = FileData_LoadTexture(FILE_PWM_mdl_main_Common, 0x4002D7A0);
    void *palette = FileData_LoadPalette(FILE_PWM_mdl_main_Common, 0x4002D7C4);
    AdditiveShader_SetTexture(style, texture);
    AdditiveShader_SetPalette(style, palette);
    return style;
}

static inline void makeShiny(u8 *item) {
    DrawStyle *style = shinyStyle();
    AdditiveShader_SetModel(style, (void *)ModelNode_GetModel(item));
    ModelNode_SetShader(item, style);
    if (style) {
        style->drop();
    }
}
#define MAKE_PLAIN(item) \
    DrawStyle *plain = (DrawStyle *)DefaultRender_Get(); \
    ModelNode_SetShader(item, plain); \
    if (plain) { \
        plain->drop(); \
    }

/* Helmets shine; caps and hair do not. */
/* Makes helmet and ear guards shine and leaves caps plain. */
#pragma use_lmw_stmw on
extern "C" s32 Model_RefreshShine(void *self) {
    u8 *p = (u8 *)self;
    s32 head = *(s32 *)(p + 0x50);
    if ((head >= 3 && 4 >= head) || head == 0 || head == 16) {
        makeShiny(p + 0x550);
    } else {
        MAKE_PLAIN(p + 0x550)
    }
    if (*(s32 *)(p + 0x68) == 0) {
        makeShiny(p + 0xBF0);
    } else {
        MAKE_PLAIN(p + 0xBF0)
    }
    if (*(s32 *)(p + 0x6C) == 0) {
        makeShiny(p + 0xD10);
    } else {
        MAKE_PLAIN(p + 0xD10)
    }
    return 1;
}
#pragma cplusplus reset

/* Tells that a character wears the face of a Mii. */
#pragma use_lmw_stmw reset
void Model_SetMiiFaceOn(u8 *arg0, s32 arg1) {
    arg0[0x3D0] = arg1;
}
extern void Node_Update(void *);

f32 lbl_1_data_25F70[2] = { 0.5f, 0.0f };

void *lbl_1_data_25F78[20] = {
    0, 0, (void *)Model_Destroy, (void *)Node_QueryType, (void *)Model_SetPiecesVisible, (void *)Model_UpdateBones,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection
};

#pragma cplusplus on
/* How each loose piece (cap, hair, hands...) sits on its bone, one transform per case; worked out when the game loads. */
extern "C" {
FixedPlacing lbl_1_bss_8A88(
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 1.0f, 0.0f, -9.1f,
    -1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8AB8(
    -1.0f, 0.0f, 0.0f, -4.7414f,
    0.0f, 1.0f, 0.0f, -7.0002f,
    0.0f, 0.0f, -1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8AE8(
    1.0f, 0.0f, 0.0f, -4.742f,
    0.0f, 1.0f, 0.0f, -7.0002f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8B18(
    0.0f, 1.0f, 0.0f, -4.7002f,
    0.0f, 0.0f, 1.0f, 0.0f,
    1.0f, 0.0f, 0.0f, -0.0001f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8B48(
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 9.09998f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8B78(
    1.0f, 0.0f, 0.0f, -4.74153f,
    0.0f, 1.0f, 0.0f, 7.0f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8BA8(
    1.0f, 0.0f, 0.0f, 4.742f,
    0.0f, 1.0f, 0.0f, 7.00017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8BD8(
    1.0f, 0.0f, 0.0f, -6.34947f,
    0.0f, 1.0f, 0.0f, 7.00017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8C08(
    1.0f, 0.0f, 0.0f, 6.34994f,
    0.0f, 1.0f, 0.0f, 7.00017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8C38(
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 4.70017f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
FixedPlacing lbl_1_bss_8C68(lbl_1_bss_8A88, lbl_1_bss_8B48);
FixedPlacing lbl_1_bss_8C98(lbl_1_bss_8AB8, lbl_1_bss_8B78);
FixedPlacing lbl_1_bss_8CC8(lbl_1_bss_8AE8, lbl_1_bss_8BA8);
FixedPlacing lbl_1_bss_8CF8(lbl_1_bss_8AB8, lbl_1_bss_8BD8);
FixedPlacing lbl_1_bss_8D28(lbl_1_bss_8AE8, lbl_1_bss_8C08);
FixedPlacing lbl_1_bss_8D58(lbl_1_bss_8B18, lbl_1_bss_8C38);
FixedPlacing lbl_1_bss_8D88(
    0.12f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.12f, 0.0f, -1.75f,
    0.0f, 0.0f, 0.12f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f);
}
#pragma cplusplus reset
