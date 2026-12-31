/* Functions from 0x0016FAE0 to 0x00170878 of ovl_main. */
#include "common.h"


extern void *lbl_1_data_26920[];
extern void *PlateModel_Create(void*);
extern void *BatModel_Create(void*);
extern void *lbl_1_data_26868[];
extern void BatModel_RefreshModel(u8 *);
extern void Node_Draw(void *);
extern void BatModel_Init(u8 *, s32, s32);

extern void Memory_Delete(void*);
extern void Shadow_SetGroundHeight(void *, f32);
extern void Node3D_SetChanged(void *, int);
extern void *FileData_LoadPalette(s32, u32);
extern void TextureSwap_SetPalettes(void *, s32, s32);
extern void Model_SetSide(void *, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);
#pragma cplusplus on
extern "C" void Model_SetRoleAndGear(void *, int);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj16683C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj1703A4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct VObj1705D8 {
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
    virtual void vf40();
    virtual void vf44(f32);
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(int);
};
extern "C" void Node3D_SetChanged(void *, int);
extern "C" void Memory_Delete(void *);
extern "C" void ModelNode_SetModel(void *, s32);
extern "C" VObj16683C *TextureSet_Create(void);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" VObj16683C *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" void *FileData_LoadModel(s32, s32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Shadow_SetProjected(void *, s32);
extern "C" void Shadow_SetFlatten(void *, s32);
extern "C" void RenderState_SetBlend(void *, int);
extern "C" const f32 lbl_1_rodata_12E38;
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
extern void Model_GetShadowHeight(void);
extern void Model_IsShadowShown(void);
extern int Model_IsVisible(void *);
extern void Model_Refresh(u8 *p);
extern void Model_SetShadowDirection(void *arg0, s32 arg1);
extern void Model_SetShadowHeight(void *arg0, f32 arg1);
extern void Model_SetShadowVisible(void *self, s32 arg1);
extern void Model_ShowShadow(void);
extern void* PlateCatcherModel_Destroy(void* arg0, int arg1);
extern void PlateCatcherModel_SetVisible(void *arg0, int arg1);
extern void* PlateModel_Destroy(void* arg0, int arg1);
extern void* PlatePitcherModel_Destroy(void* arg0, int arg1);
extern void* PlateUmpireModel_Destroy(void* arg0, int arg1);
extern void Screen_AttachNodeAt(void);
extern void fn_1_114574(void);
extern void fn_1_114578(void);
extern void fn_1_11457C(void);
extern void fn_1_DD6A4(void);
extern void Node_QueryType(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);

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


extern int Model_IsVisible(void *);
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
    s32 role = *(s32 *)(p + 0x1B74);
    if (role == 0 || role == 3 || role == 6) {
        *(s32 *)(p + 0x1B84) = value;
        p[0x1BC4] = 1;
    }
}


/* Applies what changed since the last frame: gear, then head, then uniform. */
void Model_Refresh(u8 *p);


extern void *FileData_LoadModel(s32, s32);


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
extern "C" VObj16683C *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" void *FileData_LoadModel(s32, s32);
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


extern void *BatModel_Destroy(void *, s32);
extern int Model_Init(void *);
extern s32 ModelSet_GetShadowLayer(void *);
extern s32 BatModel_Attach(void *, s32, s32, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);


extern void BatModel_SetSide(void *, s32);
extern void BatModel_SetShadow(void *, s32);


#pragma cplusplus on
extern "C" void DressedModel_SetVisible(void *, int);
extern "C" void Model_SetRoleAndGear(void *, int);

#pragma cplusplus reset

void BatModel_SetType();
void BatModel_SetShadow(void *arg0, s32 arg1);
void Model_SetShadowVisible(void *arg0, s32 arg1);
void BatModel_SetShadowHeight(void *, f32);
void Model_SetShadowHeight(void *arg0, f32 arg1);
void BatModel_SetSide(void *arg0, s32 arg1);
void Model_SetSide(void *arg0, s32 arg1);


void BatModel_SetShadowDirection(void *arg0);
void Model_SetShadowDirection(void *arg0, s32 arg1);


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
extern void *FileData_LoadTexture(s32, u32);
extern void AdditiveShader_SetTexture(void *, void *);
extern void AdditiveShader_SetPalette(void *, void *);
void BatModel_SetType(arg0, arg1)
u8 *arg0;
int arg1;
{
    void *p, *q;
    u32 a, b;
    *(int *)(arg0 + 0x28C) = arg1;
    *(void **)(arg0 + 0x280) = FileData_LoadPalette(0x6A1, lbl_1_data_267F8[arg1]);
    TextureSwap_SetPalettes(arg0 + 0x260, (s32)(arg0 + 0x280), 1);
    if (*(void **)(arg0 + 0x644) != 0) {
        if ((u32)(arg1 - 7) <= 3) {
            a = 0x400586E0;
            b = 0x40058704;
        } else {
            a = 0x400576A0;
            b = 0x400576C4;
        }
        p = FileData_LoadTexture(0x6A1, a);
        q = FileData_LoadPalette(0x6A1, b);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x644), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x644), q);
        AdditiveShader_SetTexture(*(void **)(arg0 + 0x648), p);
        AdditiveShader_SetPalette(*(void **)(arg0 + 0x648), q);
    }
}

/* Gets which of the 13 bats it is. */
s32 BatModel_GetType(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28C);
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
        if (arg0[0x291] == 0) {
            p = RenderState_Create();
            RenderState_SetLighting(p, 1);
            RenderState_SetCulling(p, 1);
            RenderState_SetBlend(p, 1);
            ModelNode_SetRenderState(arg0 + 0x40, p);
            if (p != 0) {
                p->vf08();
            }
            arg0[0x291] = 1;
        }
    } else if (arg0[0x291] != 0) {
        p = RenderState_Create();
        RenderState_SetLighting(p, 1);
        RenderState_SetCulling(p, 1);
        ModelNode_SetRenderState(arg0 + 0x40, p);
        if (p != 0) {
            p->vf08();
        }
        arg0[0x291] = 0;
    }
    Node_SetAlpha(arg0 + 0x40, alpha);
}
#pragma cplusplus reset

/* Each frame changes the model of the bat if its state, hand or type has changed. */
void BatModel_Update(u8 *arg0) {
    if (arg0[0x290] != 0) {
        BatModel_RefreshModel(arg0);
        arg0[0x290] = 0;
    }
    Node_Draw(arg0);
}
extern void *AdditiveShader_Create(void);
extern void AdditiveShader_SetModel(void *, void *);
#pragma cplusplus on
class BatPart {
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
class Dropped16FC48 {
public:
    virtual void drop();
};

#define BAT(at) ((BatPart *)(self + (at)))
extern "C" {
void ModelNode_SetShader(void *, void *);
void *ModelNode_GetModel(void *);
}
extern const f32 lbl_1_rodata_12E38;

/* Readies the bat: the right-handed and left-handed models, a shadow for each, and, if asked, the reflection. */
extern "C" void BatModel_Init(u8 *self, s32 light, s32 shines) {
    Screen_AttachNode(self + 0x40, (s32)self);
    ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x40036C4C));
    Screen_AttachNode(self + 0x150, (s32)self);
    ModelNode_SetModel(self + 0x150, (s32)FileData_LoadModel(0x6A1, 0x4004D0F4));
    void *fade = RenderState_Create();
    RenderState_SetLighting(fade, 1);
    RenderState_SetCulling(fade, 1);
    ModelNode_SetRenderState(self + 0x40, fade);
    ModelNode_SetRenderState(self + 0x150, fade);
    if (fade) {
        ((Dropped16FC48 *)fade)->drop();
    }
    ModelNode_SetShaderMode(self + 0x40, 1);
    BAT(0x40)->show(1);
    Node3D_SetChanged(self + 0x40, 0);
    ModelNode_SetShaderMode(self + 0x150, 1);
    BAT(0x150)->show(1);
    Node3D_SetChanged(self + 0x150, 0);
    void *colour = TextureSet_Create();
    ModelNode_SetTextureSet(self + 0x40, colour);
    ModelNode_SetTextureSet(self + 0x150, colour);
    TextureSet_AddHook(colour, self + 0x260);
    if (colour) {
        ((Dropped16FC48 *)colour)->drop();
    }
    Screen_AttachNode(self + 0x2A0, light);
    BAT(0x2A0)->setModel(0x6A1, 0x40052DD0);
    Node_SetAlpha(self + 0x2A0, 0.5f);
    Shadow_SetProjected(self + 0x2A0, 1);
    Shadow_SetGroundHeight(self + 0x2A0, 0.0f);
    Shadow_SetFlatten(self + 0x2A0, 1);
    Node3D_SetChanged(self + 0x2A0, 0);
    Screen_AttachNode(self + 0x470, light);
    BAT(0x470)->setModel(0x6A1, 0x40053E3C);
    Node_SetAlpha(self + 0x470, 0.5f);
    Shadow_SetProjected(self + 0x470, 0);
    Shadow_SetGroundHeight(self + 0x470, 0.0f);
    Shadow_SetFlatten(self + 0x470, 1);
    Node3D_SetChanged(self + 0x470, 0);
    self[0x641] = shines;
    if ((u8)shines) {
        *(void **)(self + 0x644) = AdditiveShader_Create();
        *(void **)(self + 0x648) = AdditiveShader_Create();
        void *texture = FileData_LoadTexture(0x6A1, 0x400576A0);
        void *palette = FileData_LoadPalette(0x6A1, 0x400576C4);
        AdditiveShader_SetTexture(*(void **)(self + 0x644), texture);
        AdditiveShader_SetPalette(*(void **)(self + 0x644), palette);
        AdditiveShader_SetTexture(*(void **)(self + 0x648), texture);
        AdditiveShader_SetPalette(*(void **)(self + 0x648), palette);
        ModelNode_SetShader(self + 0x40, *(void **)(self + 0x644));
        ModelNode_SetShader(self + 0x150, *(void **)(self + 0x648));
        AdditiveShader_SetModel(*(void **)(self + 0x644), ModelNode_GetModel(self + 0x40));
        *(void **)(self + 0x64C) = ModelNode_GetModel(self + 0x40);
        AdditiveShader_SetModel(*(void **)(self + 0x648), ModelNode_GetModel(self + 0x150));
        *(void **)(self + 0x650) = ModelNode_GetModel(self + 0x150);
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
    switch (*(s32 *)(self + 0x284)) {
    case 0:
        if (*(s32 *)(self + 0x288) == 0) {
            ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x40036C4C));
        } else {
            ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x4002E7EC));
        }
        BAT(0x2A0)->setModel(0x6A1, 0x40052DD0);
        break;
    case 1:
        if (*(s32 *)(self + 0x288) == 0) {
            ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x4004AE94));
            ModelNode_SetModel(self + 0x150, (s32)FileData_LoadModel(0x6A1, 0x4004D0F4));
        } else {
            ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x40040074));
            ModelNode_SetModel(self + 0x150, (s32)FileData_LoadModel(0x6A1, 0x400422D4));
        }
        BAT(0x2A0)->setModel(0x6A1, 0x40054C58);
        break;
    case 2:
        if (*(s32 *)(self + 0x288) == 0) {
            ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x40045C90));
        } else {
            ModelNode_SetModel(self + 0x40, (s32)FileData_LoadModel(0x6A1, 0x4003AE70));
        }
        BAT(0x2A0)->setModel(0x6A1, 0x40052DD0);
        break;
    }
    if (*(void **)(self + 0x644) && *(void **)(self + 0x64C) != ModelNode_GetModel(self + 0x40)) {
        AdditiveShader_SetModel(*(void **)(self + 0x644), ModelNode_GetModel(self + 0x40));
        *(void **)(self + 0x64C) = ModelNode_GetModel(self + 0x40);
    }
    if (*(void **)(self + 0x648) && *(void **)(self + 0x650) != ModelNode_GetModel(self + 0x150)) {
        AdditiveShader_SetModel(*(void **)(self + 0x648), ModelNode_GetModel(self + 0x150));
        *(void **)(self + 0x650) = ModelNode_GetModel(self + 0x150);
    }
    ((BatHolder *)self)->show((self[0x64] >> 6) & 1);
}
#pragma cplusplus reset

/* Makes the character of the batter at the plate, with his bat. */
void *PlateBatterModel_Create(void *arg0) {
    PlateModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_26868);
    BatModel_Create((u8 *)arg0 + 0x1C30);
    *((u8 *)arg0 + 0x2290) = 0;
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Destroys the batter of the at-bat, with his bat. */
void *PlateBatterModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        BatModel_Destroy((u8 *)arg0 + 0x1C30, -1);
        PlateModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 ModelSet_GetBatLayer(void *);
extern "C" void Model_SetShiny(void *, void *);
/* Readies the batter of the at-bat: full detail, bat in his hands and sharp shadow. */
extern "C" int PlateBatterModel_Init(u8 *arg0, void *arg1, s32 arg2) {
    s32 a;
    Model_Init(arg0);
    a = ModelSet_GetShadowLayer(arg1);
    BatModel_Attach(arg0 + 0x1C30, ModelSet_GetBatLayer(arg1), a, arg2);
    Model_SetDetail(arg0, 0);
    Model_SetRoleAndGear(arg0, 1);
    if (*(s32 *)(arg0 + 0x1B78) == 0) {
        BatModel_SetSide(arg0 + 0x1C30, 0);
    } else {
        BatModel_SetSide(arg0 + 0x1C30, 1);
    }
    Model_SetShadowMode(arg0, 3);
    ((VObj1705D8 *)arg0)->vf50(1);
    Model_SetShiny(arg0, (void *)arg2);
    return 1;
}
#pragma cplusplus reset

/* Puts the bat in the hands of the batter of the at-bat. */
void PlateBatterModel_PlaceBat(void *arg0) {
    extern void Model_GetBoneTransform(void *, void *, int);
    extern void BatModel_SetTransform(void *, void *);
    u8 buf[0x30];
    Model_GetBoneTransform(buf, arg0, 0x12);
    BatModel_SetTransform((u8 *)arg0 + 0x1C30, buf);
}

/* Gets the bat of the batter of the at-bat. */
void *PlateBatterModel_GetBat(void *arg0) {
    return (u8 *)arg0 + 0x1C30;
}

#pragma cplusplus on
/* Readies the catcher of the at-bat: middle detail, his gear and round shadow. */
extern "C" int PlateCatcherModel_Init(VObj1705D8 *arg0) {
    Model_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 3);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
/* Readies the pitcher of the at-bat: middle detail, glove and shadow at the height of the mound. */
extern "C" int PlatePitcherModel_Init(VObj1705D8 *arg0) {
    Model_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 2);
    Model_SetShadowMode(arg0, 2);
    arg0->vf50(1);
    arg0->vf44((*(f32 *)lbl_1_rodata_12E48));
    return 1;
}
/* Readies the umpire behind the plate: middle detail, mask and round shadow. */
extern "C" int PlateUmpireModel_Init(VObj1705D8 *arg0) {
    Model_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 6);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the batter of the at-bat with his bat. */
extern "C" void PlateBatterModel_SetVisible(VObj1703A4 *arg0, int arg1) {
    ((VObj1703A4 *)((u8 *)arg0 + 0x1C30))->vf10();
    DressedModel_SetVisible(arg0, arg1);
}
#pragma cplusplus reset

/* Chooses the side the batter of the at-bat hits from, also for his bat. */
void PlateBatterModel_SetSide(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        BatModel_SetSide((u8 *)arg0 + 0x1C30, 0);
    } else {
        BatModel_SetSide((u8 *)arg0 + 0x1C30, 1);
    }
    Model_SetSide(arg0, arg1);
}

/* Gives the batter of the at-bat one of the 13 bats. */
void PlateBatterModel_SetBatType(void *arg0) {
    BatModel_SetType((u8 *)arg0 + 0x1C30);
}

#pragma dont_inline on
/* Shows or hides the shadow of the batter and of his bat. */
void PlateBatterModel_SetShadowVisible(void *arg0, s32 arg1) {
    BatModel_SetShadow((u8 *)arg0 + 0x1C30, arg1);
    Model_SetShadowVisible(arg0, arg1);
}
/* Tells at which height the shadows of the batter and his bat are. */
void PlateBatterModel_SetShadowHeight(void *arg0, f32 arg1) {
    BatModel_SetShadowHeight((u8 *)arg0 + 0x1C30, arg1);
    Model_SetShadowHeight(arg0, arg1);
}

/* Tells which way the light comes from for the batter and his bat. */
void PlateBatterModel_SetShadowDirection(void *arg0, s32 arg1) {
    BatModel_SetShadowDirection((u8 *)arg0 + 0x1C30);
    Model_SetShadowDirection(arg0, arg1);
}

/* Creates the catcher of the at-bat. */
void *PlateCatcherModel_Create(u8 *arg0) {
    PlateModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_268C8);
    *(s32 *)(arg0 + 0x340) = 4;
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
extern void Memory_Delete(void *);
/* Chooses the hand the catcher throws with. */
void PlateCatcherModel_SetSide(void) {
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

const f32 lbl_1_rodata_12E48[2] = { 2.5f, 0.0f };
extern u32 lbl_1_data_267F8[14];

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
