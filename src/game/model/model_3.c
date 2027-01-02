/* PlateBatterModel, PlateCatcherModel and BatModel. Code from 0x16FAE0 to 0x170878 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/model/model_data.h"
#include "game/model/plate_batter_model_data.h"
#include "game/model/plate_catcher_model_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/model/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "engine/model/shadow.h"
#include "engine/model/texture_set.h"
#include "game/mii/mii_team.h"
#include "game/model/piece_textures.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "engine/gfx/render_state.h"
#include "engine/model/model_node.h"
#include "game/mii/mii_teams.h"
#include "game/model/model_set.h"
#include "game/screen.h"
#include "game/model/bat_model_data.h"

extern void *lbl_1_data_26920[];
extern void *PlateModel_Create(void*);
extern void *BatModel_Create(void*);
extern void *lbl_1_data_26868[];
extern void BatModel_RefreshModel(u8 *);
extern void BatModel_Init(u8 *, s32, s32);

extern void Node3D_SetChanged(void *, int);
extern void Model_SetSide(void *, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);
#pragma cplusplus on
extern "C" void Model_SetRoleAndGear(void *, int);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj1703A4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
extern "C" void Node3D_SetChanged(void *, int);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void ModelNode_SetShaderMode(void *, int);
#pragma cplusplus reset
extern const f32 lbl_1_rodata_12E48[];

extern void *lbl_1_data_268C8[];

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
extern void *BatModel_Destroy(void *, s32);
extern void BatModel_Update(u8 *arg0);
extern u8 DressedModel_IsShadowOn(u8 *arg0);
extern void DressedModel_SetVisible(void *self, int arg1);
extern int Model_IsVisible(void *);
extern void Model_Refresh(u8 *p);
extern void Model_SetShadowDirection(void *, void *);
extern void Model_SetShadowVisible(void *self, s32 arg1);
extern void* PlateCatcherModel_Destroy(void* arg0, int arg1);
extern void PlateCatcherModel_SetVisible(void *arg0, int arg1);
extern void* PlateModel_Destroy(void* arg0, int arg1);
extern void* PlatePitcherModel_Destroy(void* arg0, int arg1);
extern void* PlateUmpireModel_Destroy(void* arg0, int arg1);
extern void Node_Update(void *);

/* Gets a character ready to be dressed. */
int Model_Init(void *p);
#pragma dont_inline reset

#pragma dont_inline on
/* Sets how finely a character is drawn, by how near it is. */
void Model_SetDetail(void *p, s32 arg1);

/* What the character is on the field (batter, pitcher, fielder, catcher, runner...) picks the default gear. */
void Model_SetRoleAndGear(void *self, int role);

/* Chooses the hand a character uses: right-handed or left-handed. */
void Model_SetSide(void *arg0, s32 arg1);

/* Chooses how the catcher's mitt is: none, normal or closed. */
void Model_SetMittShape(void *arg0, int arg1);

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
/* Shows or hides a character with its shadow. */
extern "C" void DressedModel_SetVisible(void *self, int arg1);

/* Chooses whether a character casts its shadow. */
extern "C" void Model_SetShadowVisible(void *self, s32 arg1);
#pragma dont_inline reset
#pragma cplusplus reset

/* Whether the shadow of a character is switched on. */
u8 DressedModel_IsShadowOn(u8 *arg0);
/* The same setters as above, expanded in place. */
#define GEAR_SETTER(name, at) \
    static inline void name(u8 *p, s32 value) { \
        *(s32 *)(p + at) = value; \
        p[0x1BC4] = 1; \
    }
GEAR_SETTER(setSide, 0x1B78)
GEAR_SETTER(setGear88, 0x1B88)
GEAR_SETTER(setGear8C, 0x1B8C)
GEAR_SETTER(setGear90, 0x1B90)
GEAR_SETTER(setHairColor, 0x1B94)
GEAR_SETTER(setBeardColor, 0x1B98)
GEAR_SETTER(setGlassesColor, 0x1B9C)
GEAR_SETTER(setEarringSide, 0x1BA0)
GEAR_SETTER(setEarringColor, 0x1BA4)
GEAR_SETTER(setHairStyle, 0x1BA8)
GEAR_SETTER(setBeard, 0x1BAC)
GEAR_SETTER(setGlasses, 0x1BB0)
static inline void setCatcherGear(u8 *p, s32 value) {
    s32 role = ((Model *)p)->unk1B74;
    if (role == 0 || role == 3 || role == 6) {
        ((Model *)p)->unk1B84 = value;
        ((Model *)p)->unk1BC4 = 1;
    }
}

/* Applies what changed since the last frame: gear, then head, then uniform. */
void Model_Refresh(u8 *p);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *BatModel_Destroy(void *, s32);
extern int Model_Init(void *);
extern s32 BatModel_Attach(void *, s32, s32, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);

extern void BatModel_SetSide(void *, s32);
extern void BatModel_SetShadow(void *, s32);

#pragma cplusplus on
extern "C" void DressedModel_SetVisible(void *, int);
extern "C" void Model_SetRoleAndGear(void *, int);

#pragma cplusplus reset

__declspec(weak) void BatModel_SetType();
void BatModel_SetShadow(void *arg0, s32 arg1);
void Model_SetShadowVisible(void *arg0, s32 arg1);
void BatModel_SetShadowHeight(void *, f32);
void BatModel_SetSide(void *arg0, s32 arg1);
void Model_SetSide(void *arg0, s32 arg1);

void BatModel_SetShadowDirection(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma dont_inline on
/* Creates a character of the at-bat, with room for eight motions. */
void *PlateModel_Create(void *arg0);
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

/* Destroys a character of the at-bat. */
void* PlateModel_Destroy(void* arg0, int arg1);

/* Makes the model of a bat. */
void *BatModel_Create(void *arg0);

#pragma cplusplus on
/* Destroys a bat with its shadows and its shine. */
extern "C" void *BatModel_Destroy(void *self, s32 arg1);
#pragma cplusplus reset

#pragma dont_inline on
/* Hangs a bat from the scene and loads its models. */
s32 BatModel_Attach(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma dont_inline reset

#pragma dont_inline on
/* Chooses the hand the bat is made for: right-handed or left-handed. */
void BatModel_SetSide(void *arg0, s32 arg1);
#pragma dont_inline reset

extern u32 lbl_1_data_267F8[14];
extern void AdditiveShader_SetTexture(void *, void *);
extern void AdditiveShader_SetPalette(void *, void *);
void BatModel_SetType(arg0, arg1)
u8 *arg0;
int arg1;
{
    void *p, *q;
    u32 a, b;
    *(int *)(arg0 + 0x28C) = arg1;
    *(void **)(arg0 + 0x280) = FileData_LoadPalette(FILE_PWM_mdl_main_Common, lbl_1_data_267F8[arg1]);
    TextureSwap_SetPalettes(arg0 + 0x260, (s32)(arg0 + 0x280), 1);
    if (*(void **)(arg0 + 0x644) != 0) {
        if ((u32)(arg1 - 7) <= 3) {
            a = 0x400586E0;
            b = 0x40058704;
        } else {
            a = 0x400576A0;
            b = 0x400576C4;
        }
        p = FileData_LoadTexture(FILE_PWM_mdl_main_Common, a);
        q = FileData_LoadPalette(FILE_PWM_mdl_main_Common, b);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x644), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x644), q);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x648), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x648), q);
    }
}

/* Gets which of the 13 bats it is. */
__declspec(weak) s32 BatModel_GetType(void *arg0) {
    return ((BatModel *)arg0)->type;
}

#pragma auto_inline off
#pragma dont_inline on
/* Puts the bat and its shadow in a place, such as the hands. */
void BatModel_SetTransform(void *arg0, void *arg1);
#pragma dont_inline reset
#pragma auto_inline reset

/* Tells at which height the shadow of the bat is put. */
void BatModel_SetShadowHeight(void *arg0, f32 height);

/* Tells which way the light comes from for the shadow of the bat. */
void BatModel_SetShadowDirection(void *arg0);

#pragma cplusplus on
/* Chooses whether a bat casts its shadow. */
extern "C" void BatModel_SetShadow(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the bat more or less see-through. */
extern "C" void BatModel_SetOpacity(u8 *arg0, f32 alpha) {
    VObj16683C *p;
    if (alpha < 1.0f) {
        if (((BatModel *)arg0)->unk291 == 0) {
            p = (VObj16683C *)RenderState_Create();
            RenderState_SetLighting(p, 1);
            RenderState_SetCulling(p, 1);
            RenderState_SetBlend(p, 1);
            ModelNode_SetRenderState(&((BatModel *)arg0)->model40, p);
            if (p != 0) {
                p->vf08();
            }
            ((BatModel *)arg0)->unk291 = 1;
        }
    } else if (((BatModel *)arg0)->unk291 != 0) {
        p = (VObj16683C *)RenderState_Create();
        RenderState_SetLighting(p, 1);
        RenderState_SetCulling(p, 1);
        ModelNode_SetRenderState(&((BatModel *)arg0)->model40, p);
        if (p != 0) {
            p->vf08();
        }
        ((BatModel *)arg0)->unk291 = 0;
    }
    Node_SetAlpha(&((BatModel *)arg0)->model40, alpha);
}
#pragma cplusplus reset

/* Each frame changes the model of the bat if its state, hand or type has changed. */
void BatModel_Update(u8 *arg0) {
    if (((BatModel *)arg0)->unk290 != 0) {
        BatModel_RefreshModel(arg0);
        ((BatModel *)arg0)->unk290 = 0;
    }
    Node_Draw(arg0);
}
#pragma cplusplus on
class Dropped16FC48 {
public:
    virtual void drop();
};

#define BAT(at) ((BatPart *)(self + (at)))
extern "C" {
void ModelNode_SetShader(void *, void *);
}

/* Readies the bat: the right-handed and left-handed models, a shadow for each, and, if asked, the reflection. */
extern "C" void BatModel_Init(u8 *self, s32 light, s32 shines) {
    Screen_AttachNode(&((BatModel *)self)->model40, (void *)self);
    ModelNode_SetModel(self + OFFSET_OF(BatModel, model40), (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x40036C4C));
    Screen_AttachNode(&((BatModel *)self)->model150, (void *)self);
    ModelNode_SetModel(self + OFFSET_OF(BatModel, model150), (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4004D0F4));
    void *fade = (VObj16683C *)RenderState_Create();
    RenderState_SetLighting(fade, 1);
    RenderState_SetCulling(fade, 1);
    ModelNode_SetRenderState(self + OFFSET_OF(BatModel, model40), fade);
    ModelNode_SetRenderState(self + OFFSET_OF(BatModel, model150), fade);
    if (fade) {
        ((Dropped16FC48 *)fade)->drop();
    }
    ModelNode_SetShaderMode(self + OFFSET_OF(BatModel, model40), 1);
    BAT(0x40)->show(1);
    Node3D_SetChanged(self + OFFSET_OF(BatModel, model40), 0);
    ModelNode_SetShaderMode(self + OFFSET_OF(BatModel, model150), 1);
    BAT(0x150)->show(1);
    Node3D_SetChanged(self + OFFSET_OF(BatModel, model150), 0);
    void *colour = TextureSet_Create();
    ModelNode_SetTextureSet(self + OFFSET_OF(BatModel, model40), colour);
    ModelNode_SetTextureSet(self + OFFSET_OF(BatModel, model150), colour);
    TextureSet_AddHook(colour, &((BatModel *)self)->textureSwap);
    if (colour) {
        ((Dropped16FC48 *)colour)->drop();
    }
    Screen_AttachNode(((BatModel *)self)->shadow2A0, (void *)light);
    BAT(0x2A0)->setModel(FILE_PWM_mdl_main_Common, 0x40052DD0);
    Node_SetAlpha(self + OFFSET_OF(BatModel, shadow2A0), 0.5f);
    Shadow_SetProjected(self + OFFSET_OF(BatModel, shadow2A0), 1);
    Shadow_SetGroundHeight(self + OFFSET_OF(BatModel, shadow2A0), 0.0f);
    Shadow_SetFlatten(self + OFFSET_OF(BatModel, shadow2A0), 1);
    Node3D_SetChanged(self + OFFSET_OF(BatModel, shadow2A0), 0);
    Screen_AttachNode(((BatModel *)self)->shadow470, (void *)light);
    BAT(0x470)->setModel(FILE_PWM_mdl_main_Common, 0x40053E3C);
    Node_SetAlpha(self + OFFSET_OF(BatModel, shadow470), 0.5f);
    Shadow_SetProjected(self + OFFSET_OF(BatModel, shadow470), 0);
    Shadow_SetGroundHeight(self + OFFSET_OF(BatModel, shadow470), 0.0f);
    Shadow_SetFlatten(self + OFFSET_OF(BatModel, shadow470), 1);
    Node3D_SetChanged(self + OFFSET_OF(BatModel, shadow470), 0);
    ((BatModel *)self)->unk641 = shines;
    if ((u8)shines) {
        ((BatModel *)self)->additiveShader644 = AdditiveShader_Create();
        ((BatModel *)self)->additiveShader648 = AdditiveShader_Create();
        void *texture = FileData_LoadTexture(FILE_PWM_mdl_main_Common, 0x400576A0);
        void *palette = FileData_LoadPalette(FILE_PWM_mdl_main_Common, 0x400576C4);
        AdditiveShader_SetTexture(((BatModel *)self)->additiveShader644, texture);
        AdditiveShader_SetPalette(((BatModel *)self)->additiveShader644, palette);
        AdditiveShader_SetTexture(((BatModel *)self)->additiveShader648, texture);
        AdditiveShader_SetPalette(((BatModel *)self)->additiveShader648, palette);
        ModelNode_SetShader(self + OFFSET_OF(BatModel, model40), ((BatModel *)self)->additiveShader644);
        ModelNode_SetShader(self + OFFSET_OF(BatModel, model150), ((BatModel *)self)->additiveShader648);
        AdditiveShader_SetModel(((BatModel *)self)->additiveShader644, (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model40)));
        ((BatModel *)self)->unk64C = (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model40));
        AdditiveShader_SetModel(((BatModel *)self)->additiveShader648, (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model150)));
        ((BatModel *)self)->unk650 = (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model150));
    }
}
#pragma cplusplus reset
#pragma cplusplus on
class BatHolder {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
};
/* Puts the model of the bat for its state: whole, broken in two or cracked, for a right-handed or a left-handed batter. */
extern "C" void BatModel_RefreshModel(u8 *self) {
    switch (((BatModel *)self)->state) {
    case 0:
        if (((BatModel *)self)->unk288 == 0) {
            ModelNode_SetModel(&((BatModel *)self)->model40, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x40036C4C));
        } else {
            ModelNode_SetModel(&((BatModel *)self)->model40, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4002E7EC));
        }
        BAT(0x2A0)->setModel(FILE_PWM_mdl_main_Common, 0x40052DD0);
        break;
    case 1:
        if (((BatModel *)self)->unk288 == 0) {
            ModelNode_SetModel(&((BatModel *)self)->model40, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4004AE94));
            ModelNode_SetModel(&((BatModel *)self)->model150, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4004D0F4));
        } else {
            ModelNode_SetModel(&((BatModel *)self)->model40, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x40040074));
            ModelNode_SetModel(&((BatModel *)self)->model150, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x400422D4));
        }
        BAT(0x2A0)->setModel(FILE_PWM_mdl_main_Common, 0x40054C58);
        break;
    case 2:
        if (((BatModel *)self)->unk288 == 0) {
            ModelNode_SetModel(&((BatModel *)self)->model40, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x40045C90));
        } else {
            ModelNode_SetModel(&((BatModel *)self)->model40, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4003AE70));
        }
        BAT(0x2A0)->setModel(FILE_PWM_mdl_main_Common, 0x40052DD0);
        break;
    }
    if (((BatModel *)self)->additiveShader644 && ((BatModel *)self)->unk64C != (void *)ModelNode_GetModel(&((BatModel *)self)->model40)) {
        AdditiveShader_SetModel(((BatModel *)self)->additiveShader644, (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model40)));
        ((BatModel *)self)->unk64C = (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model40));
    }
    if (((BatModel *)self)->additiveShader648 && ((BatModel *)self)->unk650 != (void *)ModelNode_GetModel(&((BatModel *)self)->model150)) {
        AdditiveShader_SetModel(((BatModel *)self)->additiveShader648, (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model150)));
        ((BatModel *)self)->unk650 = (void *)ModelNode_GetModel(self + OFFSET_OF(BatModel, model150));
    }
    ((BatHolder *)self)->show((*(u8 *)((u8 *)((BatModel *)self) + 0x64) >> 6) & 1);
}
#pragma cplusplus reset

/* Makes the character of the batter at the plate, with his bat. */
void *PlateBatterModel_Create(void *arg0) {
    PlateModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_26868);
    BatModel_Create(&((PlateBatterModel *)arg0)->batModel);
    *((&((PlateBatterModel *)arg0)->unk2290)) = 0;
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Destroys the batter of the at-bat, with his bat. */
void *PlateBatterModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        BatModel_Destroy(&((PlateBatterModel *)arg0)->batModel, -1);
        PlateModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
/* Readies the batter of the at-bat: full detail, bat in his hands and sharp shadow. */
extern "C" int PlateBatterModel_Init(u8 *arg0, void *arg1, s32 arg2) {
    s32 a;
    Model_Init(arg0);
    a = (s32)ModelSet_GetShadowLayer(arg1);
    BatModel_Attach(&((PlateBatterModel *)arg0)->batModel, (s32)ModelSet_GetBatLayer(arg1), a, arg2);
    Model_SetDetail(arg0, 0);
    Model_SetRoleAndGear(arg0, 1);
    if (((PlateBatterModel *)arg0)->model.model.model.side == 0) {
        BatModel_SetSide(arg0 + OFFSET_OF(PlateBatterModel, batModel), 0);
    } else {
        BatModel_SetSide(arg0 + OFFSET_OF(PlateBatterModel, batModel), 1);
    }
    Model_SetShadowMode(arg0, 3);
    ((VObj1705D8 *)arg0)->vf50(1);
    Model_SetShiny(arg0, (s32)arg2);
    return 1;
}
#pragma cplusplus reset

/* Puts the bat in the hands of the batter of the at-bat. */
void PlateBatterModel_PlaceBat(void *arg0) {
    extern void Model_GetBoneTransform(void *, void *, int);
    extern void BatModel_SetTransform(void *, void *);
    u8 buf[0x30];
    Model_GetBoneTransform(buf, arg0, 0x12);
    BatModel_SetTransform(&((PlateBatterModel *)arg0)->batModel, buf);
}

/* Gets the bat of the batter of the at-bat. */
void *PlateBatterModel_GetBat(void *arg0) {
    return (&((PlateBatterModel *)arg0)->batModel);
}

#pragma cplusplus on
/* Shows or hides the batter of the at-bat with his bat. */
extern "C" void PlateBatterModel_SetVisible(VObj1703A4 *arg0, int arg1) {
    ((VObj1703A4 *)(&((PlateBatterModel *)arg0)->batModel))->vf10();
    DressedModel_SetVisible(arg0, arg1);
}
#pragma cplusplus reset

/* Chooses the side the batter of the at-bat hits from, also for his bat. */
void PlateBatterModel_SetSide(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        BatModel_SetSide(&((PlateBatterModel *)arg0)->batModel, 0);
    } else {
        BatModel_SetSide(&((PlateBatterModel *)arg0)->batModel, 1);
    }
    Model_SetSide(arg0, arg1);
}

/* Gives the batter of the at-bat one of the 13 bats. */
void PlateBatterModel_SetBatType(void *arg0, s32 arg1) {
    BatModel_SetType(&((PlateBatterModel *)arg0)->batModel);
}

#pragma dont_inline on
/* Shows or hides the shadow of the batter and of his bat. */
void PlateBatterModel_SetShadowVisible(void *arg0, s32 arg1) {
    BatModel_SetShadow(&((PlateBatterModel *)arg0)->batModel, arg1);
    Model_SetShadowVisible(arg0, arg1);
}
/* Tells at which height the shadows of the batter and his bat are. */
void PlateBatterModel_SetShadowHeight(void *arg0, f32 arg1) {
    BatModel_SetShadowHeight(&((PlateBatterModel *)arg0)->batModel, arg1);
    Model_SetShadowHeight(arg0, arg1);
}

/* Tells which way the light comes from for the batter and his bat. */
void PlateBatterModel_SetShadowDirection(void *arg0, s32 arg1) {
    BatModel_SetShadowDirection(&((PlateBatterModel *)arg0)->batModel);
    Model_SetShadowDirection(arg0, (void *)arg1);
}

/* Creates the catcher of the at-bat. */
void *PlateCatcherModel_Create(u8 *arg0) {
    PlateModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_268C8);
    ((PlateCatcherModel *)arg0)->model.model.model.unk340 = 4;
    return arg0;
}

#pragma dont_inline on
/* Destroys the catcher of the at-bat. */
void* PlateCatcherModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PlateModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline reset
#pragma dont_inline reset
/* Readies the catcher of the at-bat: middle detail, his gear and round shadow. */
extern "C" int PlateCatcherModel_Init(VObj1705D8 *arg0, void *arg1) {
    Model_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 3);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma dont_inline on

extern void Model_SetMittShape(void *, int);
/* Shows the catcher with his mitt open. */
void PlateCatcherModel_OpenMitt(void *arg0) {
    Model_SetMittShape(arg0, 1);
}

/* Shows the catcher with his mitt closed on the ball. */
void PlateCatcherModel_CloseMitt(void *arg0) {
    Model_SetMittShape(arg0, 2);
}

/* Shows or hides the catcher of the at-bat. */
void PlateCatcherModel_SetVisible(void *arg0, int arg1) {
    DressedModel_SetVisible(arg0, arg1);
}

extern void Model_SetSide();
/* Chooses the hand the catcher throws with. */
void PlateCatcherModel_SetSide(void *arg0, s32 arg1) {
    Model_SetSide();
}

#pragma dont_inline reset

/* Creates the pitcher of the at-bat. */
void* PlatePitcherModel_Create(void* arg0) {
    PlateModel_Create(arg0);
    *(void**)arg0 = ((u8 *)lbl_1_data_26920);
    return arg0;
}

#pragma dont_inline on
/* Destroys the pitcher of the at-bat. */
void* PlatePitcherModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PlateModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline reset
#pragma dont_inline reset
/* Readies the pitcher of the at-bat: middle detail, glove and shadow at the height of the mound. */
extern "C" int PlatePitcherModel_Init(VObj1705D8 *arg0, void *arg1) {
    Model_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 2);
    Model_SetShadowMode(arg0, 2);
    arg0->vf50(1);
    arg0->vf44((*(f32 *)lbl_1_rodata_12E48));
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_26978[];
/* Creates the umpire behind the plate. */
void** PlateUmpireModel_Create(void** arg0) {
    PlateModel_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_26978);
    return arg0;
}

#pragma push
#pragma inline_depth(0)
/* Destroys the umpire behind the plate. */
void* PlateUmpireModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        PlateModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline reset
#pragma inline_depth reset
/* Readies the umpire behind the plate: middle detail, mask and round shadow. */
extern "C" int PlateUmpireModel_Init(VObj1705D8 *arg0, void *arg1) {
    Model_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 6);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline on
#pragma inline_depth inline_depth(0)

const f32 lbl_1_rodata_12E48[2] = { 2.5f, 0.0f };

void *lbl_1_data_26868[24] = {
    0, 0, (void *)PlateBatterModel_Destroy, (void *)Node_QueryType, (void *)PlateBatterModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown,
    (void *)PlateBatterModel_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)PlateBatterModel_SetShadowDirection, (void *)PlateBatterModel_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)PlateBatterModel_Init, 0
};
void *lbl_1_data_268C8[22] = {
    0, 0, (void *)PlateCatcherModel_Destroy, (void *)Node_QueryType, (void *)PlateCatcherModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_26920[22] = {
    0, 0, (void *)PlatePitcherModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_26978[22] = {
    0, 0, (void *)PlateUmpireModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn
};
