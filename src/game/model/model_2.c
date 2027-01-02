/* Look, Model and PieceSet. Code from 0x166D88 to 0x16FAE0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/model/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/model/model_node.h"
#include "engine/model/shadow.h"
#include "engine/model/skin_model.h"
#include "engine/scene/node3d.h"
#include "game/anim/anim.h"
#include "game/mii/mii.h"
#include "game/mii/mii_team.h"
#include "game/mii/mii_teams.h"
#include "game/model/character_view.h"
#include "game/model/piece_textures.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "engine/model/texture_set.h"
#include "game/model/uniform_painter.h"
#include "game/screen.h"
#include "game/model/bat_model_data.h"

/* Field Bat: 0x140 bytes. */
typedef struct FieldBat {
    /* 0000 */ u8 pad0[0x110];
    /* 0110 */ u8 obj110[0x20];
    /* 130 */ void *unk130;
    /* 134 */ s32 shape;
    /* 138 */ s32 type;
    u8 pad13C[0x4];
} FieldBat;
s32 lbl_1_data_25FC8[] = {
    0x4002C720, 0x4002C760, 0x4002C7A0, 0x4002C7E0, 0x4002C820, 0x4002C860, 0x4002C8A0
};
static s32 s16AF54Table1[] = {
    0x4002CAC0, 0x4002CCE0, 0x4002CF00, 0x4002D120, 0x4002D340, 0x4002D560, 0x4002D780
};
static s32 s16AF54Table2[] = {
    0x4002C460, 0x4002C4A0, 0x4002C4E0, 0x4002C520, 0x4002C560, 0x4002C5A0, 0x4002C5E0, 0x4002C620, 0x4002C660, 0x4002C6A0, 0x4002C6E0
};
/* Textures and palettes in pack 0x686: hair and beard (14 colours), glasses (15) and earrings (10). */
static s32 hairTextures[] = {
    0x400483E0, 0x4004C420, 0x40050460, 0x400544A0, 0x400584E0, 0x4005C520, 0x40060560,
    0x400645A0, 0x400685E0, 0x4006C620, 0x40070660, 0x400746A0, 0x400786E0, 0x4007C720
};
static s32 hairPalettes[] = {
    0x40048404, 0x4004C444, 0x40050484, 0x400544C4, 0x40058504, 0x4005C544, 0x40060584,
    0x400645C4, 0x40068604, 0x4006C644, 0x40070684, 0x400746C4, 0x40078704, 0x4007C744
};
static s32 beardTextures[] = {
    0x40080760, 0x400817A0, 0x400827E0, 0x40083820, 0x40084860, 0x400858A0, 0x400868E0,
    0x40087920, 0x40088960, 0x400899A0, 0x4008A9E0, 0x4008BA20, 0x4008CA60, 0x4008DAA0
};
static s32 beardPalettes[] = {
    0x40080784, 0x400817C4, 0x40082804, 0x40083844, 0x40084884, 0x400858C4, 0x40086904,
    0x40087944, 0x40088984, 0x400899C4, 0x4008AA04, 0x4008BA44, 0x4008CA84, 0x4008DAC4
};
s32 glassesPalettes_26110[] = {
    0x4008EB00, 0x4008EB40, 0x4008EB80, 0x4008EBC0, 0x4008EC00, 0x4008EC40, 0x4008EC80,
    0x4008ECC0, 0x4008ED00, 0x4008ED40, 0x4008ED80, 0x4008EDC0, 0x4008EE00, 0x4008EE40,
    0x4008EE80
};
s32 earringPalettes_26150[] = {
    0x4008EEC0, 0x4008EF00, 0x4008EF40, 0x4008EF80, 0x4008EFC0, 0x4008F000, 0x4008F040,
    0x4008F080, 0x4008F0C0, 0x4008F100
};
extern void PieceSlot_SetPalette(void *, void *, s32);
extern void Model_ShowHairAndBeard(u8 *);
extern void Model_ShowGlassesAndEarrings(u8 *);
extern void Model_SetNumberVisible(u8 *, s32);
extern void Model_SetChestLetterVisible(u8 *, s32);
extern void Model_SetCapLetterVisible(u8 *, s32);
extern void Model_ShowFielderHands(u8 *);
extern void Model_ShowCatcherHands(u8 *);
void Anim_SetHeadTiltOn(char *, char);
void Model_ShowEarGuard(u8 *);
void Model_ShowCatcherHeadgear(u8 *);
extern void Model_ShowRightEarGuard(void *, s32);
extern void Model_ShowLeftEarGuard(void *, s32);

extern void __destroy_arr(void *, void *, int, int);
int Piece_Destroy(int arg0, int arg1);

typedef struct Unk8003E330 {
    void* unk0;
    s32 unk4;
    u8 unk8[12];
    s32 unk14;
    u8 unk18[92];
    void* unk74;
} Unk8003E330;

typedef struct Obj16F228 {
    u8 pad0[0x1c1c];
    u16 a[8];
} Obj16F228;

extern u8 lbl_1_data_1D95C[12];
extern void *lbl_1_data_26330[];
extern void *lbl_1_data_265E8[];
extern void *lbl_1_data_26748[];
extern void *DressedModel_Create(void*);
void Look_SetMii();
extern void *PlateModel_Create(void*);
extern void *lbl_1_data_267A0[];
extern void *BatModel_Create(void*);
extern void *lbl_1_data_266E8[24];
extern void *lbl_1_data_26830[];
extern void BatModel_Init(u8 *, s32, s32);

extern void *DressedModel_Destroy(void*, int);
extern u8 lbl_1_data_26178[];
int Model_AreFacesOn(void);
extern void Node3D_SetLocalMatrix(void *, void *);
extern void Node3D_SetChanged(void *, int);
extern void *ModelNode_Init(void *);
extern u32 lbl_1_data_26410[14];
extern void *FileData_LoadPalette(s32, intptr_t);
extern void Model_SetSide(void *, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);
extern int FieldModel_Init(void *);
extern void *SkinModel_Init(void *);
extern void *lbl_1_data_265A8[];
extern void Model_SetDrawStyle(void *, s32);
extern void __construct_array(void *, void *, void *, int, int);
#pragma cplusplus on
extern "C" void Model_SetRoleAndGear(void *, int);
#pragma cplusplus reset
#pragma cplusplus on
struct VObj16FA1C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
#pragma cplusplus reset
#pragma cplusplus on
struct VObj16D498 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual int vf38();
};
#pragma cplusplus reset
#pragma cplusplus on
struct Obj16D83C {
    void *vtable;
    VObj16683C *items[6];
    u8 unk1C;
};
extern "C" void Node3D_SetChanged(void *, int);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" VObj16683C *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" void RenderState_SetBlend(void *, int);
#pragma cplusplus reset
extern void *lbl_1_data_266C8[4];

#pragma cplusplus on
extern "C" inline void refresh169AE4(u8 *self)
{
    VObj16D498 *obj = (VObj16D498 *)self;
    obj->vf10(obj->vf38());
}
#pragma cplusplus reset

static inline f32 *setVec169AE4(f32 *v, f32 x, f32 y, f32 z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    return v;
}

extern const f32 lbl_1_rodata_12E28[];
static inline f32 degToRad169AE4(f32 deg)
{
    return (*(const f32 *)lbl_1_rodata_12E28) * deg;
}

typedef struct Vec16FA40 { f32 x, y, z; u8 pad[32]; } Vec16FA40;
extern int Node3D_GetScale(void *);
extern int Node3D_GetRotation(void *);
extern int Node3D_GetPosition(void *);
extern Vec16FA40 Mtx_MakeTRS(int, int, int);
extern u32 *FileData_GetAddress(int, int);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);
extern void *lbl_1_data_263B8[];

extern void Shadow_SetLightDir(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void **Shadow_Destroy(void *, s32);
extern void Model_AttachPieces(void *);

/* Whether the characters show their own faces, hair and accessories; if not, all have the blank face. */
int Model_AreFacesOn(void) {
    return lbl_1_data_26178[0];
}

typedef struct DressedModel {
    /* 0000 */ u8 pad0[0x1B70];
    /* 1B70 */ s32 unk1B70;
    /* 1B74 */ s32 unk1B74;
    /* 1B78 */ s32 unk1B78;
    /* 1B7C */ s32 unk1B7C;
    /* 1B80 */ s32 unk1B80;
    /* 1B84 */ s32 unk1B84;
    /* 1B88 */ s32 unk1B88;
    /* 1B8C */ s32 unk1B8C;
    /* 1B90 */ s32 unk1B90;
    /* 1B94 */ s32 unk1B94;
    /* 1B98 */ s32 unk1B98;
    /* 1B9C */ s32 unk1B9C;
    /* 1BA0 */ s32 unk1BA0;
    /* 1BA4 */ s32 unk1BA4;
    /* 1BA8 */ s32 unk1BA8;
    /* 1BAC */ s32 unk1BAC;
    /* 1BB0 */ s32 unk1BB0;
    /* 1BB4 */ s32 unk1BB4;
    /* 1BB8 */ s32 unk1BB8;
    /* 1BBC */ s32 unk1BBC;
    /* 1BC0 */ s32 unk1BC0;
    /* 1BC4 */ u8 unk1BC4;
    /* 1BC5 */ u8 unk1BC5;
    /* 1BC6 */ u8 unk1BC6;
    /* 1BC7 */ u8 unk1BC7;
    /* 1BC8 */ u8 unk1BC8;
    /* 1BC9 */ u8 pad1BC9[0x3];
    /* 1BCC */ s32 unk1BCC;
    /* 1BD0 */ s32 unk1BD0;
    /* 1BD4 */ u8 unk1BD4;
    /* 1BD5 */ u8 unk1BD5;
    /* 1BD6 */ u8 pad1BD6[0x2];
    /* 1BD8 */ void *unk1BD8;
    /* 1BDC */ s32 unk1BDC;
    /* 1BE0 */ s32 unk1BE0;
    /* 1BE4 */ s32 unk1BE4;
    /* 1BE8 */ void *unk1BE8;
    /* 1BEC */ s32 unk1BEC;
    /* 1BF0 */ s32 unk1BF0;
    /* 1BF4 */ s32 unk1BF4;
    /* 1BF8 */ s32 unk1BF8;
    /* 1BFC */ s32 unk1BFC;
    /* 1C00 */ s32 unk1C00;
    /* 1C04 */ s32 unk1C04;
    /* 1C08 */ u8 unk1C08;
    /* 1C09 */ u8 unk1C09;
    /* 1C0A */ u8 unk1C0A;
    /* 1C0B */ u8 unk1C0B;
    /* 1C0C */ void *unk1C0C;
    /* 1C10 */ s32 unk1C10;
    /* 1C14 */ s32 unk1C14;
    /* 1C18 */ s32 unk1C18;
} DressedModel;
/* Creates a character that can be dressed: role, gear, hair, beard, glasses, face and uniform, all without
   choosing. */
void *DressedModel_Create(void *arg0) {
    u8 *p = arg0;
    Model_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_26330);
    ((DressedModel *)p)->unk1B70 = 1;
    ((DressedModel *)p)->unk1B74 = 1;
    ((DressedModel *)p)->unk1B78 = 0;
    ((DressedModel *)p)->unk1B7C = 0;
    ((DressedModel *)p)->unk1B80 = 0;
    ((DressedModel *)p)->unk1B84 = 0;
    ((DressedModel *)p)->unk1B88 = 0;
    ((DressedModel *)p)->unk1B8C = 0;
    ((DressedModel *)p)->unk1B90 = 0;
    ((DressedModel *)p)->unk1B94 = 0;
    ((DressedModel *)p)->unk1B98 = 0;
    ((DressedModel *)p)->unk1B9C = 0;
    ((DressedModel *)p)->unk1BA0 = 0;
    ((DressedModel *)p)->unk1BA4 = 0;
    ((DressedModel *)p)->unk1BA8 = -1;
    ((DressedModel *)p)->unk1BAC = -1;
    ((DressedModel *)p)->unk1BB0 = -1;
    ((DressedModel *)p)->unk1BB4 = 0;
    ((DressedModel *)p)->unk1BB8 = -1;
    ((DressedModel *)p)->unk1BBC = -1;
    ((DressedModel *)p)->unk1BC0 = 0;
    ((DressedModel *)p)->unk1BC4 = 1;
    ((DressedModel *)p)->unk1BC5 = 1;
    ((DressedModel *)p)->unk1BC6 = 1;
    ((DressedModel *)p)->unk1BC7 = 0;
    ((DressedModel *)p)->unk1BC8 = 1;
    ((DressedModel *)p)->unk1BCC = 0x10;
    ((DressedModel *)p)->unk1BD0 = -1;
    ((DressedModel *)p)->unk1BD4 = 0;
    ((DressedModel *)p)->unk1BD5 = 0;
    ((DressedModel *)p)->unk1BD8 = lbl_1_data_1D95C;
    ((DressedModel *)p)->unk1BDC = 0;
    ((DressedModel *)p)->unk1BE0 = 0;
    ((DressedModel *)p)->unk1BE4 = 0;
    ((DressedModel *)p)->unk1BE8 = lbl_1_data_1D95C;
    ((DressedModel *)p)->unk1BEC = 0;
    ((DressedModel *)p)->unk1BF0 = 0;
    ((DressedModel *)p)->unk1BF4 = 0;
    ((DressedModel *)p)->unk1BF8 = -1;
    ((DressedModel *)p)->unk1BFC = -1;
    ((DressedModel *)p)->unk1C00 = 0;
    ((DressedModel *)p)->unk1C04 = 0;
    ((DressedModel *)p)->unk1C08 = 0;
    ((DressedModel *)p)->unk1C09 = 0;
    ((DressedModel *)p)->unk1C0A = 0;
    ((DressedModel *)p)->unk1C0B = 0;
    ((DressedModel *)p)->unk1C0C = lbl_1_data_1D95C;
    ((DressedModel *)p)->unk1C10 = 0;
    ((DressedModel *)p)->unk1C14 = 0;
    ((DressedModel *)p)->unk1C18 = 0;
    return p;
}

typedef struct Link166EB0 { void *vt; int pad; struct Link166EB0 *prev; struct Link166EB0 *next; } Link166EB0;
typedef struct Obj166EB0 {
    u8 pad0[0x1BD8];
    Link166EB0 a;
    Link166EB0 b;
    u8 pad1[0x1C0C - 0x1BF8];
    Link166EB0 c;
} Obj166EB0;
extern u8 lbl_1_data_1D95C[12];
/* Destroys a character that can be dressed and takes it out of the lists that load its face and uniform. */
void *DressedModel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Obj166EB0 *o = (Obj166EB0 *)arg0;
        if (&o->c != 0) {
            o->c.vt = lbl_1_data_1D95C;
            if (o->c.prev != 0) {
                o->c.prev->next = o->c.next;
            }
            if (o->c.next != 0) {
                o->c.next->prev = o->c.prev;
            }
            o->c.next = 0;
            o->c.prev = 0;
        }
        if (&o->b != 0) {
            o->b.vt = lbl_1_data_1D95C;
            if (o->b.prev != 0) {
                o->b.prev->next = o->b.next;
            }
            if (o->b.next != 0) {
                o->b.next->prev = o->b.prev;
            }
            o->b.next = 0;
            o->b.prev = 0;
        }
        if (&o->a != 0) {
            o->a.vt = lbl_1_data_1D95C;
            if (o->a.prev != 0) {
                o->a.prev->next = o->a.next;
            }
            if (o->a.next != 0) {
                o->a.next->prev = o->a.prev;
            }
            o->a.next = 0;
            o->a.prev = 0;
        }
        Model_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma dont_inline on
extern void *BatModel_Destroy(void *, s32);
extern void BatModel_SetVisible(BatModel *, s32 arg1);
extern void BatModel_Update(u8 *arg0);
extern void *BodyModel_Destroy(void *arg0, s32 arg1);
extern u8 DressedModel_IsShadowOn(u8 *arg0);
extern void DressedModel_SetVisible(void *self, int arg1);
extern void* FieldCoachModel_Destroy(void* arg0, int arg1);
extern void* FieldModel_Destroy(void* arg0, int arg1);
extern void *FieldUmpireModel_Destroy(void *arg0, int arg1);
extern void* FielderModel_Destroy(void* arg0, int arg1);
extern void *Look_Destroy(void *arg0, s32 arg1);
extern void* MiiFaceModel_Destroy(void* arg0, int arg1);
extern int Model_IsVisible(void *);
extern void Model_Refresh(u8 *p);
extern void Model_SetShadowDirection(void *, void *);
extern void Model_SetShadowVisible(void *self, s32 arg1);
extern void *PieceModel_Destroy(void *arg0, s32 arg1);
extern void *PieceSet_Destroy(void *arg0, int arg1);
extern void* PlateModel_Destroy(void* arg0, int arg1);
extern void* RunnerModel_Destroy(void* arg0, int arg1);
extern void* UniformDoll_Destroy(void* arg0, int arg1);
extern void Node_Update(void *);
extern void Node3D_Update(void *);
extern void Node3D_Draw(void *);
extern s32 ModelNode_FillDefaults(void *);

/* Gets a character ready to be dressed. */
int Model_Init(void *p) {
    u8 *arg0 = p;
    Model_AttachPieces(arg0);
    Anim_SetHeadTilt(arg0 + 0x250, 0.15707964f);
    *(u8 **)(arg0 + 0x1bdc) = arg0;
    *(u8 **)(arg0 + 0x1bec) = arg0;
    *(s32 *)(arg0 + 0x1bf8) = -1;
    *(s32 *)(arg0 + 0x1bfc) = -1;
    *(s32 *)(arg0 + 0x1c00) = 0;
    *(s32 *)(arg0 + 0x1c04) = 0;
    arg0[0x1c08] = 0;
    arg0[0x1c09] = 0;
    arg0[0x1c0a] = 0;
    arg0[0x1c0b] = 0;
    *(u8 **)(arg0 + 0x1c10) = arg0;
    return 1;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Sets how finely a character is drawn, by how near it is. */
void Model_SetDetail(void *p, s32 arg1) {
    u8 *arg0 = p;
    *(s32 *)(arg0 + 0x1b70) = arg1;
    arg0[0x1bc4] = 1;
}
u8 lbl_1_data_26178[1] = { 1 };

/* What the character is on the field (batter, pitcher, fielder, catcher, runner...) picks the default gear. */
void Model_SetRoleAndGear(void *self, int role) {
    u8 *p = (u8 *)self;
    *(u32 *)(p + 0x1B74) = role;
    p[0x1BC4] = 1;
    switch ((u32)role) {
    case 0:
    case 1:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 2:
        *(s32 *)(p + 0x1B7C) = 1;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 3:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 1;
        *(s32 *)(p + 0x1B84) = 1;
        break;
    case 4:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 5:
        *(s32 *)(p + 0x1B7C) = 1;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 6:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 1;
        break;
    case 7:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 8:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 9:
    case 10:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 11:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    case 12:
        *(s32 *)(p + 0x1B7C) = 0;
        *(s32 *)(p + 0x1B80) = 0;
        *(s32 *)(p + 0x1B84) = 0;
        break;
    }
}

/* Chooses the hand a character uses: right-handed or left-handed. */
void Model_SetSide(void *arg0, s32 arg1) {
    *(s32 *)((u8 *)arg0 + 0x1B78) = arg1;
    *(u8 *)((u8 *)arg0 + 0x1BC4) = 1;
}

/* Gets the hand a character uses. */
s32 Model_GetSide(u8 *arg0) {
    return *(s32 *)(arg0 + 0x1B78);
}

/* Chooses how the glove of a pitcher or fielder is: none, normal, open or closed. */
void Model_SetGloveShape(u8 *arg0, s32 arg1) {
    s32 s = *(s32 *)(arg0 + 0x1B74);
    if (s == 0 || s == 2 || s == 5) {
        *(s32 *)(arg0 + 0x1B7C) = arg1;
        *(u8 *)(arg0 + 0x1BC4) = 1;
    }
}

/* Chooses how the catcher's mitt is: none, normal or closed. */
void Model_SetMittShape(void *arg0, int arg1) {
    s32 s = *(s32 *)((u8 *)arg0 + 0x1B74);
    if (s == 0 || s == 3) {
        *(s32 *)((u8 *)arg0 + 0x1B80) = arg1;
        *(u8 *)((u8 *)arg0 + 0x1BC4) = 1;
    }
}

/* Chooses the headgear of a catcher or umpire: one of three kinds of helmet and mask. */
void Model_SetCatcherGear(u8 *arg0, s32 arg1) {
    s32 s = *(s32 *)(arg0 + 0x1B74);
    if (s == 0 || s == 3 || s == 6) {
        *(s32 *)(arg0 + 0x1B84) = arg1;
        *(u8 *)(arg0 + 0x1BC4) = 1;
    }
}

/* Sets which glove a character wears. */
void Model_SetGloveColor(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1B88) = arg1;
    *(u8 *)(arg0 + 0x1BC4) = 1;
}

/* Sets the first wristband or accessory of a character. */
void Model_SetAccessory1(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1B8C) = arg1;
    *(u8 *)(arg0 + 0x1BC4) = 1;
}

/* Sets the second wristband or accessory of a character. */
void Model_SetAccessory2(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1B90) = arg1;
    *(u8 *)(arg0 + 0x1BC4) = 1;
}

/* Sets the hair colour of a character. */
void Model_SetHairColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1B94) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets the beard colour of a character. */
void Model_SetBeardColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1B98) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets the colour of a character's glasses. */
void Model_SetGlassesColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1B9C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets on which ears a character wears earrings. */
void Model_SetEarringSide(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1BA0) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets the colour of a character's earrings. */
void Model_SetEarringColor(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1BA4) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets the hairstyle of a character. */
void Model_SetHairStyle(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1BA8) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets the beard of a character. */
void Model_SetBeard(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1BAC) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1BC4) = 1;
}

/* Sets the glasses or eye paint of a character. */
void Model_SetGlasses(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1BB0) = arg1;
    *(u8 *)(arg0 + 0x1BC4) = 1;
}

/* Sets the look on a character's face: normal, eyes shut, angry, surprised and so on. */
void Model_SetExpression(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1BB4) = arg1;
    *(u8 *)(arg0 + 0x1BC5) = 1;
}

extern u8 *Look_GetSpecialCharacter(u32 arg0);
extern void Model_SetSpecialCharacter(u8 *arg0, u32 arg1);
/* Gets the expression on the face of a character. */
s32 Model_GetExpression(u8 *arg0) {
    return *(s32 *)(arg0 + 0x1BB4);
}

/* Sets the skin and eye colours of a character. */
void Model_SetSkinColor(u8 *arg0, s32 arg1) {
    if (*(u32 *)(arg0 + 0x1BCC) <= 0xE) {
        if ((u32)arg1 <= 0xB || arg1 == -1) {
            *(s32 *)(arg0 + 0x1BB8) = arg1;
            if (*(s32 *)(Look_GetSpecialCharacter(*(u32 *)(arg0 + 0x1BCC)) + 0x8C) != 0) {
                Model_SetSpecialCharacter(arg0, *(u32 *)(arg0 + 0x1BCC));
            }
        }
    } else {
        *(s32 *)(arg0 + 0x1BB8) = arg1;
    }
    arg0[0x1BC5] = 1;
}

/* Sets the face of a character. */
void Model_SetFace(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1BBC) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x1BD5) != 0) {
        PieceLoader_AddFace(PieceLoader_Get(), arg0);
    } else {
        M2C_FIELD(arg0, u8 *, 0x1BC5) = 1;
    }
}

/* Puts a uniform on a character. */
void Model_SetUniform(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    M2C_FIELD(arg0, s32 *, 0x1BC0) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x1BD5) != 0) {
        PieceLoader_AddUniform(PieceLoader_Get(), arg0);
    } else {
        M2C_FIELD(arg0, u8 *, 0x1BC6) = 1;
    }
}

void Look_SetNumber();
/* Sets the digits of the number on a character's back. */
void Model_SetNumber(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Look_SetNumber((u8 *)arg0 + 0x44, arg1, arg2, arg3);
}

#pragma dont_inline reset

/* Tells a character to ask by itself for the files of its face and uniform. */
void Model_SetLoadsOwnFiles(u8 *arg0, s32 arg1) {
    arg0[0x1BD5] = arg1;
}

/* Whether the face of a character has already been put once. */
s32 Model_IsFaceSet(u8 *arg0) {
    return arg0[0x1C0A];
}

/* Whether the uniform of a character has already been put once. */
s32 Model_IsUniformSet(u8 *arg0) {
    return arg0[0x1C0B];
}

/* Whether the face of a character is in place and none is on its way. */
int Model_IsFaceReady(u8 *arg0) {
    if (arg0[0x1C0A] != 0 && arg0[0x1C08] == 0) return 1;
    return 0;
}

/* Whether the uniform of a character is in place and none is on its way. */
int Model_IsUniformReady(u8 *arg0) {
    if (arg0[0x1C0B] != 0 && arg0[0x1C09] == 0) return 1;
    return 0;
}

void fn_1_167454(u8 *arg0, s32 arg1) {
    arg0[0x1BC7] = arg1;
}

extern void Model_SetPiecesVisible(void *, int);
#pragma cplusplus on
struct VObj16745C {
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
    virtual void vf3C(int);
};
#pragma dont_inline on
/* Shows or hides a character with its shadow. */
extern "C" void DressedModel_SetVisible(void *self, int arg1) {
    VObj16745C *arg0 = (VObj16745C *)self;
    if (arg1 != 0) {
        Model_SetPiecesVisible(arg0, 1);
        arg0->vf3C(((DressedModel *)arg0)->unk1BC8);
    } else {
        Model_SetPiecesVisible(arg0, 0);
        arg0->vf3C(0);
    }
}

/* Chooses whether a character casts its shadow. */
extern "C" void Model_SetShadowVisible(void *self, s32 arg1) {
    VObj16745C *arg0 = (VObj16745C *)self;
    M2C_FIELD(arg0, u8 *, 0x1BC8) = arg1;
    if (Model_IsVisible(arg0) != 0) {
        arg0->vf3C(M2C_FIELD(arg0, u8 *, 0x1BC8));
    } else {
        arg0->vf3C(0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct VObj16F60CChild {
    virtual void vf08();
};
#pragma cplusplus reset

/* Whether the shadow of a character is switched on. */
u8 DressedModel_IsShadowOn(u8 *arg0) {
    return arg0[0x1BC8];
}
extern void Look_SetChestNumberPlace(char *p, int v);
extern void Look_SetChestLetterPlace(char *p, int v);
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
static inline void setSkin(u8 *p, s32 skin) {
    if (*(u32 *)(p + 0x1BCC) <= 0xE) {
        if ((u32)skin <= 0xB || skin == -1) {
            *(s32 *)(p + 0x1BB8) = skin;
            if (*(s32 *)(Look_GetSpecialCharacter(*(u32 *)(p + 0x1BCC)) + 0x8C) != 0) {
                Model_SetSpecialCharacter(p, *(u32 *)(p + 0x1BCC));
            }
        }
    } else {
        *(s32 *)(p + 0x1BB8) = skin;
    }
    p[0x1BC5] = 1;
}
static inline void setFace(u8 *p, s32 face) {
    *(s32 *)(p + 0x1BBC) = face;
    if (p[0x1BD5]) {
        PieceLoader_AddFace(PieceLoader_Get(), p);
    } else {
        p[0x1BC5] = 1;
    }
}
static inline void setUniform(u8 *p, s32 uniform) {
    *(s32 *)(p + 0x1BC0) = uniform;
    if (p[0x1BD5]) {
        PieceLoader_AddUniform(PieceLoader_Get(), p);
    } else {
        p[0x1BC6] = 1;
    }
}
/* Puts a whole look on a character: role, batting side, gloves, hair, beard, glasses, earrings, face, uniform and number. */
void Model_ApplyLook(u8 *p, const s32 *look) {
    Model_SetRoleAndGear(p, look[0]);
    setSide(p, look[1]);
    switch (look[0]) {
    case 3:
    case 6:
        setCatcherGear(p, look[2]);
        break;
    }
    setGear88(p, look[3]);
    setGear8C(p, look[4]);
    setGear90(p, look[5]);
    setHairColor(p, look[6]);
    setBeardColor(p, look[7]);
    setGlassesColor(p, look[8]);
    setEarringSide(p, look[9]);
    setEarringColor(p, look[10]);
    setHairStyle(p, look[11]);
    setBeard(p, look[12]);
    setGlasses(p, look[13]);
    setSkin(p, look[14]);
    setFace(p, look[15]);
    setUniform(p, look[16]);
    Look_SetNumber(p + 0x44, look[17], look[18], look[19]);
    Look_SetMii(p + 0x44, look[20]);
    p[0x1BC4] = 1;
    p[0x1BC5] = 1;
}

int Look_GetMii(char *arg0);
/* Writes down the whole look of a character so that it can be used again. */
void Model_CopyLook(u8 *arg0, s32 *arg1) {
    arg1[0] = *(s32 *)(arg0 + 0x1B74);
    arg1[1] = *(s32 *)(arg0 + 0x1B78);
    arg1[2] = *(s32 *)(arg0 + 0x1B84);
    arg1[3] = *(s32 *)(arg0 + 0x1B88);
    arg1[4] = *(s32 *)(arg0 + 0x1B8C);
    arg1[5] = *(s32 *)(arg0 + 0x1B90);
    arg1[6] = *(s32 *)(arg0 + 0x1B94);
    arg1[7] = *(s32 *)(arg0 + 0x1B98);
    arg1[8] = *(s32 *)(arg0 + 0x1B9C);
    arg1[9] = *(s32 *)(arg0 + 0x1BA0);
    arg1[10] = *(s32 *)(arg0 + 0x1BA4);
    arg1[11] = *(s32 *)(arg0 + 0x1BA8);
    arg1[12] = *(s32 *)(arg0 + 0x1BAC);
    arg1[13] = *(s32 *)(arg0 + 0x1BB0);
    arg1[14] = *(s32 *)(arg0 + 0x1BB8);
    arg1[15] = *(s32 *)(arg0 + 0x1BBC);
    arg1[16] = *(s32 *)(arg0 + 0x1BC0);
    arg1[17] = *(s32 *)(arg0 + 0xEC);
    arg1[18] = *(s32 *)(arg0 + 0xF0);
    arg1[19] = *(s32 *)(arg0 + 0xF4);
    arg1[20] = Look_GetMii((char *)(arg0 + 0x44));
}
/* Turns the character into one of Success mode's special characters: their face may depend on the skin colour. */
void Model_SetSpecialCharacter(u8 *p, u32 who) {
    *(u32 *)(p + 0x1BCC) = who;
    if (who <= 0xE) {
        u8 *info = Look_GetSpecialCharacter(who);
        if (*(s32 *)(info + 0x8C) != 0) {
            setFace(p, *(s32 *)(*(s32 *)(info + 0x8C) + *(s32 *)(p + 0x1BB8) % *(s32 *)(info + 0x90) * 0x10 + 4));
        } else {
            setFace(p, *(s32 *)(info + 0x80));
        }
    } else {
        switch ((s32)who) {
        case 0xF:
            setFace(p, 0xF5);
            break;
        case 0x10:
            setFace(p, 0xF6);
            break;
        }
    }
    p[0x1BC4] = 1;
}

/* Turns the character into one of those of MLB Life, or back into a normal player. */
void Model_SetLifeCharacter(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1BD0) = arg1;
}

/* Gives a character a Mii, or takes it away. */
void Model_SetMii(u8 *arg0, s32 arg1) {
    Look_SetMii(arg0 + 0x44);
    arg0[0x1BC4] = 1;
    arg0[0x1BC5] = 1;
}
extern int Model_IsShiny(u8 *);
extern void Model_UpdateBones(u8 *);
extern void Model_SetSpecialHeadOn(u8 *, s32);
extern void Model_SetMiiFaceOn(u8 *, s32);
extern void Model_DressPlayer(u8 *arg0);
extern void Model_LoadFace(u8 *arg0);
extern void Model_LoadUniform(u8 *);
extern void Model_DressSuccessCharacter(u8 *self);
extern void Model_DressLifeCharacter(u8 *);
extern void Model_DressMii(u8 *arg0);
extern void Model_LoadMiiExpression(u8 *arg0);
extern void fn_1_16EBD8(void *arg0);
/* Applies what changed since the last frame: gear, then head, then uniform. */
void Model_Refresh(u8 *p) {
    if (p[0x1BC4]) {
        if (Look_GetMii((char *)p + 0x44)) {
            Model_SetSpecialHeadOn(p, 0);
            Model_SetMiiFaceOn(p, 1);
            Model_DressMii(p);
        } else if (*(u32 *)(p + 0x1BCC) <= 0xE) {
            Model_SetSpecialHeadOn(p, 1);
            Model_SetMiiFaceOn(p, 0);
            Model_DressSuccessCharacter(p);
        } else if (*(s32 *)(p + 0x1BD0) != -1) {
            Model_SetSpecialHeadOn(p, 0);
            Model_SetMiiFaceOn(p, 0);
            Model_DressLifeCharacter(p);
        } else {
            Model_SetSpecialHeadOn(p, 0);
            Model_SetMiiFaceOn(p, 0);
            Model_DressPlayer(p);
        }
        if (Model_IsShiny(p)) {
            Model_RefreshShine(p);
        }
        fn_1_16EBD8(p + 0x44);
        p[0x1BC4] = 0;
    }
    if (!p[0x1C08] && p[0x1BC5]) {
        if (Look_GetMii((char *)p + 0x44)) {
            Model_LoadMiiExpression(p);
        } else {
            Model_LoadFace(p);
        }
        p[0x1BC5] = 0;
    }
    if (!p[0x1C09] && p[0x1BC6]) {
        Model_LoadUniform(p);
        fn_1_16EBD8(p + 0x44);
        p[0x1BC6] = 0;
    }
    Model_UpdateBones(p);
}

#pragma cplusplus on
/* Dresses an ordinary player with the pieces for his role and distance. */
extern "C" void Model_DressPlayer(u8 *arg0)
{
    u8 *p = arg0;
    if (p[0x1BC7]) {
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Anim_SetHeadTiltOn((char *)p + 0x250, 0);
            break;
        case 1:
        case 2:
        case 3:
            Anim_SetHeadTiltOn((char *)p + 0x250, 1);
            break;
        }
    }
    switch (*(s32 *)(p + 0x1B74)) {
    case 0:
    case 1:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 0);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 5);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 10);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 10);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowEarGuard(p);
        Model_ShowChestPiece(p, -1);
        break;
    case 2:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 1);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 11);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            break;
        }
        Model_ShowFielderHands(p);
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 3:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            break;
        case 2:
            Model_ShowBody(p, 2);
            break;
        case 3:
            Model_ShowBody(p, 3);
            break;
        }
        Model_ShowCatcherHands(p);
        Model_ShowCatcherHeadgear(p);
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowChestPiece(p, 0);
            break;
        case 1:
            Model_ShowChestPiece(p, 1);
            break;
        case 2:
        case 3:
            Model_ShowChestPiece(p, 2);
            break;
        }
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        break;
    case 4:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 0);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 5);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 10);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 10);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowEarGuard(p);
        Model_ShowChestPiece(p, -1);
        break;
    case 5:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 1);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 11);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            break;
        }
        Model_ShowFielderHands(p);
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 6:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowCatcherHeadgear(p);
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 7:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 1);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 6);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 11);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 8:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 1);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 6);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 11);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 9:
    case 10:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 2);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 2);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 2);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 11:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 1);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 6);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 11);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, -1);
        break;
    case 12:
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            Model_ShowHeadgear(p, 1);
            Model_ShowRightHand(p, 0);
            Model_ShowLeftHand(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            Model_ShowHeadgear(p, 6);
            Model_ShowRightHand(p, 6);
            Model_ShowLeftHand(p, 6);
            break;
        case 2:
            Model_ShowBody(p, 2);
            Model_ShowHeadgear(p, 11);
            Model_ShowRightHand(p, 7);
            Model_ShowLeftHand(p, 7);
            break;
        case 3:
            Model_ShowBody(p, 3);
            Model_ShowHeadgear(p, 15);
            Model_ShowRightHand(p, 11);
            Model_ShowLeftHand(p, 11);
            break;
        }
        Model_ShowRightEarGuard(p, -1);
        Model_ShowLeftEarGuard(p, -1);
        Model_ShowChestPiece(p, 7);
        break;
    }
    Model_SetSpecialHead(p, -1);
    Model_ShowSpecialMask(p, -1);
    Model_ShowMiiFace(p, -1);
    Model_ShowHairAndBeard(p);

    if ((*(s32 *)(p + 0x60) >= 1 && 5 >= *(s32 *)(p + 0x60)) ||
        (*(s32 *)(p + 0x64) >= 1 && 5 >= *(s32 *)(p + 0x64))) {
        s32 *row = s16AF54Table1;
        PieceSlot_SetPalette(p + 0x190, (void *)FILE_PWM_mdl_main_Common, row[*(s32 *)(p + 0x1B88)]);
    } else {
        s32 *row = lbl_1_data_25FC8;
        PieceSlot_SetPalette(p + 0x190, (void *)FILE_PWM_mdl_main_Common, row[*(s32 *)(p + 0x1B88)]);
    }
    {
        s32 *row = s16AF54Table2;
        PieceSlot_SetPalette(p + 0x170, (void *)FILE_PWM_mdl_main_Common, row[*(s32 *)(p + 0x1B8C)]);
        PieceSlot_SetPalette(p + 0x180, (void *)FILE_PWM_mdl_main_Common, row[*(s32 *)(p + 0x1B90)]);
    }
    Model_ShowGlassesAndEarrings(p);
    switch (*(s32 *)(p + 0x1B70)) {
    case 0:
    case 1:
        Model_SetNumberVisible(p, 1);
        if (*(s32 *)(p + 0x70) == -1) {
            Model_SetChestLetterVisible(p, 1);
        } else {
            Model_SetChestLetterVisible(p, 0);
        }
        Model_SetCapLetterVisible(p, 1);
        break;
    case 2:
        Model_SetNumberVisible(p, 1);
        Model_SetChestLetterVisible(p, 0);
        Model_SetCapLetterVisible(p, 1);
        break;
    case 3:
        Model_SetNumberVisible(p, 0);
        Model_SetChestLetterVisible(p, 0);
        Model_SetCapLetterVisible(p, 1);
        break;
    }
    ((VObj16D498 *)p)->vf10(((VObj16D498 *)p)->vf38());
}
#pragma cplusplus reset
extern void Model_ShowRightEarGuard(void *, s32);
extern void Model_ShowLeftEarGuard(void *, s32);
/* Shows the ear guard of the helmet on the side that faces the pitcher. */
void Model_ShowEarGuard(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x1B70)) {
    case 0:
        if (*(s32 *)(arg0 + 0x1B78) == 0) {
            Model_ShowRightEarGuard(arg0, -1);
            Model_ShowLeftEarGuard(arg0, 0);
        } else {
            Model_ShowRightEarGuard(arg0, 0);
            Model_ShowLeftEarGuard(arg0, -1);
        }
        break;
    case 1:
        if (*(s32 *)(arg0 + 0x1B78) == 0) {
            Model_ShowRightEarGuard(arg0, -1);
            Model_ShowLeftEarGuard(arg0, 1);
        } else {
            Model_ShowRightEarGuard(arg0, 1);
            Model_ShowLeftEarGuard(arg0, -1);
        }
        break;
    case 2:
    case 3:
        if (*(s32 *)(arg0 + 0x1B78) == 0) {
            Model_ShowRightEarGuard(arg0, -1);
            Model_ShowLeftEarGuard(arg0, 2);
        } else {
            Model_ShowRightEarGuard(arg0, 2);
            Model_ShowLeftEarGuard(arg0, -1);
        }
        break;
    }
}
/* The hands of a pitcher or a fielder: the bare one, and the one with the glove (three kinds), by throwing side. */
void Model_ShowFielderHands(u8 *p) {
    switch (*(s32 *)(p + 0x1B70)) {
    case 0:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 0);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowLeftHand(p, 0);
                break;
            case 1:
                Model_ShowLeftHand(p, 1);
                break;
            case 2:
                Model_ShowLeftHand(p, 2);
                break;
            case 3:
                Model_ShowLeftHand(p, 3);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 0);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowRightHand(p, 0);
                break;
            case 1:
                Model_ShowRightHand(p, 1);
                break;
            case 2:
                Model_ShowRightHand(p, 2);
                break;
            case 3:
                Model_ShowRightHand(p, 3);
                break;
            }
        }
        break;
    case 1:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 6);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowLeftHand(p, 6);
                break;
            case 1:
                Model_ShowLeftHand(p, 1);
                break;
            case 2:
                Model_ShowLeftHand(p, 2);
                break;
            case 3:
                Model_ShowLeftHand(p, 3);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 6);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowRightHand(p, 6);
                break;
            case 1:
                Model_ShowRightHand(p, 1);
                break;
            case 2:
                Model_ShowRightHand(p, 2);
                break;
            case 3:
                Model_ShowRightHand(p, 3);
                break;
            }
        }
        break;
    case 2:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 7);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowLeftHand(p, 7);
                break;
            case 1:
                Model_ShowLeftHand(p, 1);
                break;
            case 2:
                Model_ShowLeftHand(p, 2);
                break;
            case 3:
                Model_ShowLeftHand(p, 3);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 7);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowRightHand(p, 7);
                break;
            case 1:
                Model_ShowRightHand(p, 1);
                break;
            case 2:
                Model_ShowRightHand(p, 2);
                break;
            case 3:
                Model_ShowRightHand(p, 3);
                break;
            }
        }
        break;
    case 3:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 11);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowLeftHand(p, 11);
                break;
            case 1:
                Model_ShowLeftHand(p, 1);
                break;
            case 2:
                Model_ShowLeftHand(p, 2);
                break;
            case 3:
                Model_ShowLeftHand(p, 3);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 11);
            switch (*(s32 *)(p + 0x1B7C)) {
            case 0:
                Model_ShowRightHand(p, 11);
                break;
            case 1:
                Model_ShowRightHand(p, 1);
                break;
            case 2:
                Model_ShowRightHand(p, 2);
                break;
            case 3:
                Model_ShowRightHand(p, 3);
                break;
            }
        }
        break;
    }
}
/* The same for the catcher, with the mitt. */
void Model_ShowCatcherHands(u8 *p) {
    switch (*(s32 *)(p + 0x1B70)) {
    case 0:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 0);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowLeftHand(p, 0);
                break;
            case 1:
                Model_ShowLeftHand(p, 4);
                break;
            case 2:
                Model_ShowLeftHand(p, 5);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 0);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowRightHand(p, 0);
                break;
            case 1:
                Model_ShowRightHand(p, 4);
                break;
            case 2:
                Model_ShowRightHand(p, 5);
                break;
            }
        }
        break;
    case 1:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 6);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowLeftHand(p, 6);
                break;
            case 1:
                Model_ShowLeftHand(p, 4);
                break;
            case 2:
                Model_ShowLeftHand(p, 5);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 6);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowRightHand(p, 6);
                break;
            case 1:
                Model_ShowRightHand(p, 4);
                break;
            case 2:
                Model_ShowRightHand(p, 5);
                break;
            }
        }
        break;
    case 2:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 7);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowLeftHand(p, 7);
                break;
            case 1:
                Model_ShowLeftHand(p, 4);
                break;
            case 2:
                Model_ShowLeftHand(p, 5);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 7);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowRightHand(p, 7);
                break;
            case 1:
                Model_ShowRightHand(p, 4);
                break;
            case 2:
                Model_ShowRightHand(p, 5);
                break;
            }
        }
        break;
    case 3:
        if (*(s32 *)(p + 0x1B78) == 0) {
            Model_ShowRightHand(p, 11);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowLeftHand(p, 11);
                break;
            case 1:
                Model_ShowLeftHand(p, 4);
                break;
            case 2:
                Model_ShowLeftHand(p, 5);
                break;
            }
        } else {
            Model_ShowLeftHand(p, 11);
            switch (*(s32 *)(p + 0x1B80)) {
            case 0:
                Model_ShowRightHand(p, 11);
                break;
            case 1:
                Model_ShowRightHand(p, 4);
                break;
            case 2:
                Model_ShowRightHand(p, 5);
                break;
            }
        }
        break;
    }
}

/* Puts on a catcher the cap or mask he wears. */
void Model_ShowCatcherHeadgear(u8 *arg0) {
    switch (*(s32 *)(arg0 + 0x1B70)) {
    case 0:
        switch (*(s32 *)(arg0 + 0x1B84)) {
        case 0:
            Model_ShowHeadgear(arg0, 7);
            break;
        case 1:
            Model_ShowHeadgear(arg0, 3);
            break;
        case 2:
            Model_ShowHeadgear(arg0, 4);
            break;
        }
        break;
    case 1:
        switch (*(s32 *)(arg0 + 0x1B84)) {
        case 0:
            Model_ShowHeadgear(arg0, 7);
            break;
        case 1:
            Model_ShowHeadgear(arg0, 8);
            break;
        case 2:
            Model_ShowHeadgear(arg0, 9);
            break;
        }
        break;
    case 2:
    case 3:
        switch (*(s32 *)(arg0 + 0x1B84)) {
        case 0:
            Model_ShowHeadgear(arg0, 0xC);
            break;
        case 1:
            Model_ShowHeadgear(arg0, 0xD);
            break;
        case 2:
            Model_ShowHeadgear(arg0, 0xE);
            break;
        }
        break;
    }
}

extern void PieceSlot_SetPicture(void *, void *, s32);
/* The hair and the beard with their colours. The hair has four shapes: free, under a helmet with the ear guard
   on the right or on the left, and under the catcher's mask. */
void Model_ShowHairAndBeard(u8 *p) {
    if (*(s32 *)(p + 0x1B84) == 2) {
        Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 3);
    } else {
        switch (*(s32 *)(p + 0x1B74)) {
        case 0:
        case 1:
        case 4:
            if (*(s32 *)(p + 0x1B78) == 0) {
                Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 2);
            } else {
                Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 1);
            }
            break;
        case 3:
            switch (*(s32 *)(p + 0x1BA8)) {
            case 7:
            case 8:
                Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 3);
                break;
            default:
                Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 0);
                break;
            }
            break;
        default:
            Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 0);
            break;
        }
    }
    PieceSlot_SetPicture(p + 0x1D0, (void *)FILE_PWM_mdl_main_Parts, hairTextures[*(s32 *)(p + 0x1B94)]);
    PieceSlot_SetPalette(p + 0x1E0, (void *)FILE_PWM_mdl_main_Parts, hairPalettes[*(s32 *)(p + 0x1B94)]);
    Model_ShowBeard(p, *(s32 *)(p + 0x1BAC));
    PieceSlot_SetPicture(p + 0x1F0, (void *)FILE_PWM_mdl_main_Parts, beardTextures[*(s32 *)(p + 0x1B98)]);
    PieceSlot_SetPalette(p + 0x200, (void *)FILE_PWM_mdl_main_Parts, beardPalettes[*(s32 *)(p + 0x1B98)]);
}
/* The glasses (or eye paint) and the earrings: a batter only shows the one the helmet does not cover. */
void Model_ShowGlassesAndEarrings(u8 *p) {
    Model_ShowGlasses(p, *(s32 *)(p + 0x1BB0));
    PieceSlot_SetPalette(p + 0x210, (void *)FILE_PWM_mdl_main_Parts, glassesPalettes_26110[*(s32 *)(p + 0x1B9C)]);
    if (*(s32 *)(p + 0x1B84) == 2) {
        Model_ShowRightEarring(p, -1);
        Model_ShowLeftEarring(p, -1);
    } else {
        switch (*(s32 *)(p + 0x1B74)) {
        case 0:
        case 1:
        case 4:
            switch (*(s32 *)(p + 0x1BA0)) {
            case 0:
                Model_ShowRightEarring(p, -1);
                Model_ShowLeftEarring(p, -1);
                break;
            case 1:
                if (*(s32 *)(p + 0x1B78) == 0) {
                    Model_ShowRightEarring(p, 0);
                } else {
                    Model_ShowRightEarring(p, -1);
                }
                Model_ShowLeftEarring(p, -1);
                break;
            case 2:
                Model_ShowRightEarring(p, -1);
                if (*(s32 *)(p + 0x1B78) == 0) {
                    Model_ShowLeftEarring(p, -1);
                } else {
                    Model_ShowLeftEarring(p, 0);
                }
                break;
            case 3:
                if (*(s32 *)(p + 0x1B78) == 0) {
                    Model_ShowRightEarring(p, 0);
                    Model_ShowLeftEarring(p, -1);
                } else {
                    Model_ShowRightEarring(p, -1);
                    Model_ShowLeftEarring(p, 0);
                }
                break;
            }
            break;
        default:
            switch (*(s32 *)(p + 0x1BA0)) {
            case 0:
                Model_ShowRightEarring(p, -1);
                Model_ShowLeftEarring(p, -1);
                break;
            case 1:
                Model_ShowRightEarring(p, 0);
                Model_ShowLeftEarring(p, -1);
                break;
            case 2:
                Model_ShowRightEarring(p, -1);
                Model_ShowLeftEarring(p, 0);
                break;
            case 3:
                Model_ShowRightEarring(p, 0);
                Model_ShowLeftEarring(p, 0);
                break;
            }
            break;
        }
    }
    PieceSlot_SetPalette(p + 0x220, (void *)FILE_PWM_mdl_main_Parts, earringPalettes_26150[*(s32 *)(p + 0x1BA4)]);
    PieceSlot_SetPalette(p + 0x230, (void *)FILE_PWM_mdl_main_Parts, earringPalettes_26150[*(s32 *)(p + 0x1BA4)]);
}

extern void *Model_GetLifeCharacter(s32);
extern s32 Look_GetLifeEyeColorFile(void);
extern s32 Look_GetLifeEyeColorPicture(s32);
extern void PieceSlot_SetPalette(void *, void *, s32);
/* Loads the picture of a character's face for the present expression, with its skin and eye colours. */
void Model_LoadFace(u8 *arg0) {
    s32 *entry;
    s32 offset;
    u8 *info;
    u8 *items;

    if (*(u32 *)(arg0 + 0x1BCC) > 0xE && *(s32 *)(arg0 + 0x1BD0) != -1) {
        offset = ((s32 *)Model_GetLifeCharacter(*(s32 *)(arg0 + 0x1BD0)))[4];
        if (offset != 0) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)Look_GetLifeEyeColorFile(), offset);
            if (arg0[0x1BD4]) {
                offset = Look_GetLifeEyeColorPicture(*(s32 *)(arg0 + 0x1BB8));
                PieceSlot_SetPalette(arg0 + 0x1C0, (void *)Look_GetLifeEyeColorFile(), offset);
            } else {
                offset = Look_GetEyeColorPicture(*(s32 *)(arg0 + 0x1BB8));
                PieceSlot_SetPalette(arg0 + 0x1C0, (void *)Look_GetEyeColorFile(), offset);
            }
            return;
        }
    }

    if (*(s32 *)(arg0 + 0x1BBC) == -1) {
        PieceSlot_SetPicture(arg0 + 0x1B0, NULL, 0);
        PieceSlot_SetPalette(arg0 + 0x1C0, NULL, 0);
        return;
    }

    entry = Look_GetFaceEntry(*(s32 *)(arg0 + 0x1BBC));
    switch (*(s32 *)(arg0 + 0x1BB4)) {
    case 0:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[1]);
        break;
    case 1:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[2]);
        break;
    case 2:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[3]);
        break;
    case 3:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[4]);
        break;
    case 4:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[5]);
        break;
    case 5:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[6]);
        break;
    case 6:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[7]);
        break;
    case 7:
        if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[4]);
        } else {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)FILE_PWM_mdl_main_Common, 0x40007880);
        }
        break;
    case 8:
        if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[4]);
        } else {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)FILE_PWM_mdl_main_Common, 0x400082C0);
        }
        break;
    case 9:
        if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[5]);
        } else {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)FILE_PWM_mdl_main_Common, 0x40008D00);
        }
        break;
    case 10:
        if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[5]);
        } else {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)FILE_PWM_mdl_main_Common, 0x40009740);
        }
        break;
    case 11:
        if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[1]);
        } else {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)FILE_PWM_mdl_main_Common, 0x4000A180);
        }
        break;
    case 12:
        if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[1]);
        } else {
            PieceSlot_SetPicture(arg0 + 0x1B0, (void *)FILE_PWM_mdl_main_Common, 0x4000ABC0);
        }
        break;
    case 13:
        PieceSlot_SetPicture(arg0 + 0x1B0, (void *)entry[0], entry[8]);
        break;
    }

    if (*(u32 *)(arg0 + 0x1BCC) <= 0xE) {
        info = Look_GetSpecialCharacter(*(u32 *)(arg0 + 0x1BCC));
        items = *(u8 **)(info + 0x8C);
        if (items != NULL) {
            s32 index = *(s32 *)(arg0 + 0x1BB8) % *(s32 *)(info + 0x90);
            PieceSlot_SetPalette(arg0 + 0x1C0, (void *)FILE_PWM_success, *(s32 *)(items + index * 0x10 + 8));
        } else {
            PieceSlot_SetPalette(arg0 + 0x1C0, (void *)FILE_PWM_success, *(s32 *)(info + 0x84));
        }
        return;
    }

    if (*(const s32 *)(arg0 + 0x1BB8) == -1 ||
        (*(u32 *)(arg0 + 0x1BBC) <= 0xBC && *(const s32 *)(arg0 + 0x1BB8) <= 11)) {
        if (arg0[0x1BD4]) {
            offset = Look_GetLifeEyeColorPicture(entry[9]);
            PieceSlot_SetPalette(arg0 + 0x1C0, (void *)Look_GetLifeEyeColorFile(), offset);
        } else {
            offset = Look_GetEyeColorPicture(entry[9]);
            PieceSlot_SetPalette(arg0 + 0x1C0, (void *)Look_GetEyeColorFile(), offset);
        }
    } else {
        if (arg0[0x1BD4]) {
            offset = Look_GetLifeEyeColorPicture(*(s32 *)(arg0 + 0x1BB8));
            PieceSlot_SetPalette(arg0 + 0x1C0, (void *)Look_GetLifeEyeColorFile(), offset);
        } else {
            offset = Look_GetEyeColorPicture(*(s32 *)(arg0 + 0x1BB8));
            PieceSlot_SetPalette(arg0 + 0x1C0, (void *)Look_GetEyeColorFile(), offset);
        }
    }

    if (*(u32 *)(arg0 + 0x1BBC) - 0xE1 <= 0x13) {
        PieceSlot_SetPicture(arg0 + 0x1B0, NULL, 0);
        PieceSlot_SetPalette(arg0 + 0x1C0, NULL, 0);
    }
}
extern void *Uniform_GetChestNumberPlace(s32);
extern void *Uniform_GetChestLetterPlace(s32);
/* The uniform: shirt, trousers, cap, numbers and their colours, from the team's descriptor. */
void Model_LoadUniform(u8 *p) {
    if (*(s32 **)(p + 0x1BC0) != 0) {
        int style;
        PieceSlot_SetPicture(p + 0x8C, (void *)FILE_PWM_mdl_main_Common, (*(s32 **)(p + 0x1BC0))[1]);
        PieceSlot_SetPalette(p + 0x9C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[2]);
        PieceSlot_SetPicture(p + 0x11C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[3]);
        PieceSlot_SetPalette(p + 0x14C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[4]);
        PieceSlot_SetPicture(p + 0x10C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[7]);
        PieceSlot_SetPalette(p + 0x13C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[8]);
        PieceSlot_SetPicture(p + 0x11C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[3]);
        PieceSlot_SetPalette(p + 0x14C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[4]);
        PieceSlot_SetPicture(p + 0x12C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[5]);
        PieceSlot_SetPalette(p + 0x15C, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[6]);
        PieceSlot_SetPicture(p + 0xAC, (void *)FILE_PWM_mdl_main_Common, (*(s32 **)(p + 0x1BC0))[9]);
        PieceSlot_SetPalette(p + 0xCC, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[10]);
        PieceSlot_SetPicture(p + 0xBC, (void *)FILE_PWM_mdl_main_Common, (*(s32 **)(p + 0x1BC0))[11]);
        PieceSlot_SetPalette(p + 0xDC, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[12]);
        PieceSlot_SetPalette(p + 0x1A0, (void *)(*(s32 **)(p + 0x1BC0))[0], (*(s32 **)(p + 0x1BC0))[14]);
        style = (s32)Uniform_GetChestLetterPlace((*(s32 **)(p + 0x1BC0))[15]);
        Look_SetChestLetterPlace((char *)p + 0x44, style);
        style = (s32)Uniform_GetChestNumberPlace((*(s32 **)(p + 0x1BC0))[15]);
        Look_SetChestNumberPlace((char *)(p + 0x44), style);
    }
}

extern void Model_ShowFielderHands(u8 *);
extern void Model_ShowCatcherHands(u8 *);
void Anim_SetHeadTiltOn(char *, char);
extern void Model_SetSpecialCapOffset(void *, f32 *, f32 *, f32 *);
extern void Model_SetSpecialMaskOffset(void *, f32 *, f32 *, f32 *);
/* Puts the cap, helmet, hands and pieces on a special character of Success, by his role. */
void Model_DressSuccessCharacter(u8 *self)
{
    u8 *info = Look_GetSpecialCharacter(*(u32 *)(self + 0x1BCC));
    if (self[0x1BC7]) {
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Anim_SetHeadTiltOn((char *)self + 0x250, 0);
            break;
        case 1:
        case 2:
        case 3:
            Anim_SetHeadTiltOn((char *)self + 0x250, 1);
            break;
        }
    }
    switch (*(s32 *)(self + 0x1B74)) {
    case 0:
    case 1:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x70));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 2:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            break;
        case 2:
            Model_ShowBody(self, 2);
            break;
        case 3:
            Model_ShowBody(self, 3);
            break;
        }
        Model_ShowFielderHands(self);
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 3:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            break;
        case 2:
            Model_ShowBody(self, 2);
            break;
        case 3:
            Model_ShowBody(self, 3);
            break;
        }
        Model_ShowCatcherHands(self);
        {
            u8 *other = Look_GetSpecialCharacter(*(u32 *)(self + 0x1BCC));
            switch (*(s32 *)(self + 0x1B84)) {
            case 0:
                Model_ShowSpecialMask(self, -1);
                break;
            case 1:
            case 2:
                Model_ShowSpecialMask(self, *(s32 *)(other + 0x7C));
                break;
            }
        }
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowChestPiece(self, 0);
            break;
        case 1:
            Model_ShowChestPiece(self, 1);
            break;
        case 2:
        case 3:
            Model_ShowChestPiece(self, 2);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x78));
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        break;
    case 4:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x70));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 5:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            break;
        case 2:
            Model_ShowBody(self, 2);
            break;
        case 3:
            Model_ShowBody(self, 3);
            break;
        }
        Model_ShowFielderHands(self);
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 6:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        {
            u8 *other = Look_GetSpecialCharacter(*(u32 *)(self + 0x1BCC));
            switch (*(s32 *)(self + 0x1B84)) {
            case 0:
                Model_ShowSpecialMask(self, -1);
                break;
            case 1:
            case 2:
                Model_ShowSpecialMask(self, *(s32 *)(other + 0x7C));
                break;
            }
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x78));
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 7:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 8:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 9:
    case 10:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 11:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, -1);
        break;
    case 12:
        switch (*(s32 *)(self + 0x1B70)) {
        case 0:
            Model_ShowBody(self, 0);
            Model_ShowRightHand(self, 0);
            Model_ShowLeftHand(self, 0);
            break;
        case 1:
            Model_ShowBody(self, 1);
            Model_ShowRightHand(self, 6);
            Model_ShowLeftHand(self, 6);
            break;
        case 2:
            Model_ShowBody(self, 2);
            Model_ShowRightHand(self, 7);
            Model_ShowLeftHand(self, 7);
            break;
        case 3:
            Model_ShowBody(self, 3);
            Model_ShowRightHand(self, 11);
            Model_ShowLeftHand(self, 11);
            break;
        }
        Model_ShowHeadgear(self, *(s32 *)(info + 0x74));
        Model_ShowSpecialMask(self, -1);
        Model_ShowRightEarGuard(self, -1);
        Model_ShowLeftEarGuard(self, -1);
        Model_ShowChestPiece(self, 7);
        break;
    }
    {
        u8 *items = *(u8 **)(info + 0x8C);
        u8 flag;
        if (items) {
            s32 index = *(s32 *)(self + 0x1BB8) % *(s32 *)(info + 0x90);
            Model_SetSpecialHead(self, *(s32 *)(items + index * 16));
        } else {
            Model_SetSpecialHead(self, *(s32 *)(info + 0x6C));
        }
        Model_ShowMiiFace(self, -1);
        {
        u8 *entries = *(u8 **)(info + 0x8C);
        if (entries) {
            s32 index = *(s32 *)(self + 0x1BB8) % *(s32 *)(info + 0x90);
            flag = (entries + index * 16)[12];
        } else {
            flag = info[0x88];
        }
        }
        if (flag) {
            switch (*(s32 *)(self + 0x60)) {
            case 0:
            case 6:
            case 7:
            case 11:
            case 13:
                Model_ShowRightHand(self, 13);
                break;
            }
            switch (*(s32 *)(self + 0x64)) {
            case 0:
            case 6:
            case 7:
            case 11:
            case 13:
                Model_ShowLeftHand(self, 13);
                break;
            }
        }
    }
    Model_ShowHair(self, -1, 0);
    Model_ShowBeard(self, -1);
    {
        s32 a = *(s32 *)(self + 0x60);
        if (a == 1 || a == 2 || a == 3 || a == 4 || a == 5 ||
            *(s32 *)(self + 0x64) == 1 || *(s32 *)(self + 0x64) == 2 || *(s32 *)(self + 0x64) == 3 || *(s32 *)(self + 0x64) == 4 || *(s32 *)(self + 0x64) == 5) {
            PieceSlot_SetPalette(self + 0x190, (void *)FILE_PWM_mdl_main_Common, s16AF54Table1[*(s32 *)(self + 0x1B88)]);
        } else {
            PieceSlot_SetPalette(self + 0x190, (void *)FILE_PWM_mdl_main_Common, lbl_1_data_25FC8[*(s32 *)(self + 0x1B88)]);
        }
        PieceSlot_SetPalette(self + 0x170, (void *)FILE_PWM_mdl_main_Common, s16AF54Table2[*(s32 *)(self + 0x1B8C)]);
        PieceSlot_SetPalette(self + 0x180, (void *)FILE_PWM_mdl_main_Common, s16AF54Table2[*(s32 *)(self + 0x1B90)]);
    }
    Model_ShowGlasses(self, -1);
    Model_ShowRightEarring(self, -1);
    Model_ShowLeftEarring(self, -1);
    switch (*(s32 *)(self + 0x1B70)) {
    case 0:
    case 1:
        Model_SetNumberVisible(self, 1);
        if (*(s32 *)(self + 0x70) == -1)
            Model_SetChestLetterVisible(self, 1);
        else
            Model_SetChestLetterVisible(self, 0);
        Model_SetCapLetterVisible(self, 1);
        break;
    case 2:
        Model_SetNumberVisible(self, 1);
        Model_SetChestLetterVisible(self, 0);
        Model_SetCapLetterVisible(self, 1);
        break;
    case 3:
        Model_SetNumberVisible(self, 0);
        Model_SetChestLetterVisible(self, 0);
        Model_SetCapLetterVisible(self, 1);
        break;
    }
    if (*(s32 *)(self + 0x50) == 18) {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetSpecialCapOffset(self,
            setVec169AE4(pos, *(f32 *)(info + 0x24),
                     *(f32 *)(info + 0x28),
                     *(f32 *)(info + 0x2C)),
            setVec169AE4(rot, degToRad169AE4(*(f32 *)(info + 0x30)),
                     degToRad169AE4(*(f32 *)(info + 0x34)),
                     degToRad169AE4(*(f32 *)(info + 0x38))),
            setVec169AE4(scale, *(f32 *)(info + 0x3C),
                     *(f32 *)(info + 0x40),
                     *(f32 *)(info + 0x44)));
    } else {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetSpecialCapOffset(self,
            setVec169AE4(pos, *(f32 *)(info + 0x0),
                     *(f32 *)(info + 0x4),
                     *(f32 *)(info + 0x8)),
            setVec169AE4(rot, degToRad169AE4(*(f32 *)(info + 0xC)),
                     degToRad169AE4(*(f32 *)(info + 0x10)),
                     degToRad169AE4(*(f32 *)(info + 0x14))),
            setVec169AE4(scale, *(f32 *)(info + 0x18),
                     *(f32 *)(info + 0x1C),
                     *(f32 *)(info + 0x20)));
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 rot[4] __attribute__((aligned(16)));
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetSpecialMaskOffset(self,
            setVec169AE4(pos, *(f32 *)(info + 0x48),
                     *(f32 *)(info + 0x4C),
                     *(f32 *)(info + 0x50)),
            setVec169AE4(rot, degToRad169AE4(*(f32 *)(info + 0x54)),
                     degToRad169AE4(*(f32 *)(info + 0x58)),
                     degToRad169AE4(*(f32 *)(info + 0x5C))),
            setVec169AE4(scale, *(f32 *)(info + 0x60),
                     *(f32 *)(info + 0x64),
                     *(f32 *)(info + 0x68)));
    }
    refresh169AE4(self);
}
/* Dresses one of MLB Life's characters: which gear they may wear comes from their descriptor. */
void Model_DressLifeCharacter(u8 *p) {
    s32 *who = (s32 *)Model_GetLifeCharacter(*(s32 *)(p + 0x1BD0));
    if (p[0x1BC7]) {
        Anim_SetHeadTiltOn((char *)p + 0x250, 0);
    }
    if (who[1] == -1) {
        switch (*(s32 *)(p + 0x1B70)) {
        case 0:
            Model_ShowBody(p, 0);
            break;
        case 1:
            Model_ShowBody(p, 1);
            break;
        case 2:
            Model_ShowBody(p, 2);
            break;
        case 3:
            Model_ShowBody(p, 3);
            break;
        }
    } else {
        Model_ShowBody(p, 4);
    }
    switch (*(s32 *)(p + 0x1B70)) {
    case 0:
        Model_ShowRightHand(p, 0);
        Model_ShowLeftHand(p, 0);
        break;
    case 1:
        Model_ShowRightHand(p, 6);
        Model_ShowLeftHand(p, 6);
        break;
    case 2:
        Model_ShowRightHand(p, 7);
        Model_ShowLeftHand(p, 7);
        break;
    case 3:
        Model_ShowRightHand(p, 11);
        Model_ShowLeftHand(p, 11);
        break;
    }
    Model_ShowHeadgear(p, who[0]);
    Model_ShowRightEarGuard(p, -1);
    Model_ShowLeftEarGuard(p, -1);
    Model_ShowChestPiece(p, who[1]);
    if (who[3] != 0) {
        PieceSlot_SetPalette(p + 0xFC, (void *)FILE_PWM_mylife, who[3]);
    }
    Model_SetSpecialHead(p, -1);
    Model_ShowSpecialMask(p, -1);
    Model_ShowMiiFace(p, -1);
    if (((u8 *)who)[0x14]) {
        Model_ShowHair(p, *(s32 *)(p + 0x1BA8), 0);
        PieceSlot_SetPicture(p + 0x1D0, (void *)FILE_PWM_mdl_main_Parts, hairTextures[*(s32 *)(p + 0x1B94)]);
        PieceSlot_SetPalette(p + 0x1E0, (void *)FILE_PWM_mdl_main_Parts, hairPalettes[*(s32 *)(p + 0x1B94)]);
    } else {
        Model_ShowHair(p, -1, 0);
    }
    if (((u8 *)who)[0x15]) {
        Model_ShowBeard(p, *(s32 *)(p + 0x1BAC));
        PieceSlot_SetPicture(p + 0x1F0, (void *)FILE_PWM_mdl_main_Parts, beardTextures[*(s32 *)(p + 0x1B98)]);
        PieceSlot_SetPalette(p + 0x200, (void *)FILE_PWM_mdl_main_Parts, beardPalettes[*(s32 *)(p + 0x1B98)]);
    } else {
        Model_ShowBeard(p, -1);
    }
    PieceSlot_SetPalette(p + 0x170, (void *)FILE_PWM_mdl_main_Common, s16AF54Table2[who[2]]);
    PieceSlot_SetPalette(p + 0x180, (void *)FILE_PWM_mdl_main_Common, s16AF54Table2[who[2]]);
    if (((u8 *)who)[0x16]) {
        Model_ShowGlasses(p, *(s32 *)(p + 0x1BB0));
    } else {
        Model_ShowGlasses(p, -1);
    }
    PieceSlot_SetPalette(p + 0x210, (void *)FILE_PWM_mdl_main_Parts, glassesPalettes_26110[*(s32 *)(p + 0x1B9C)]);
    if (((u8 *)who)[0x17]) {
        switch (*(s32 *)(p + 0x1BA0)) {
        case 0:
            Model_ShowRightEarring(p, -1);
            Model_ShowLeftEarring(p, -1);
            break;
        case 1:
            Model_ShowRightEarring(p, 0);
            Model_ShowLeftEarring(p, -1);
            break;
        case 2:
            Model_ShowRightEarring(p, -1);
            Model_ShowLeftEarring(p, 0);
            break;
        case 3:
            Model_ShowRightEarring(p, 0);
            Model_ShowLeftEarring(p, 0);
            break;
        }
    } else {
        Model_ShowRightEarring(p, -1);
        Model_ShowLeftEarring(p, -1);
    }
    PieceSlot_SetPalette(p + 0x220, (void *)FILE_PWM_mdl_main_Parts, earringPalettes_26150[*(s32 *)(p + 0x1BA4)]);
    PieceSlot_SetPalette(p + 0x230, (void *)FILE_PWM_mdl_main_Parts, earringPalettes_26150[*(s32 *)(p + 0x1BA4)]);
    Model_SetNumberVisible(p, 1);
    Model_SetChestLetterVisible(p, 1);
    Model_SetCapLetterVisible(p, 1);
}

#pragma cplusplus on
/* Dresses a character that has the face of a Mii. */
extern "C" void Model_DressMii(register u8 *arg0)
{
    VObj16D498 *self = (VObj16D498 *)arg0;
    if (((register u8 *)self)[0x1BC7]) {
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Anim_SetHeadTiltOn((char *)((register u8 *)self) + 0x250, 0);
            break;
        case 1:
        case 2:
        case 3:
            Anim_SetHeadTiltOn((char *)((register u8 *)self) + 0x250, 1);
            break;
        }
    }
    switch (*(s32 *)(((register u8 *)self) + 0x1B74)) {
    case 0:
    case 1:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 2:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        }
        Model_ShowFielderHands(((register u8 *)self));
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 3:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        }
        Model_ShowCatcherHands(((register u8 *)self));
        switch (*(s32 *)(((register u8 *)self) + 0x1B84)) {
        case 0:
            Model_ShowHeadgear(((register u8 *)self), -1);
            break;
        case 1:
        case 2:
            Model_ShowHeadgear(((register u8 *)self), 25);
            break;
        }
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowChestPiece(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowChestPiece(((register u8 *)self), 1);
            break;
        case 2:
        case 3:
            Model_ShowChestPiece(((register u8 *)self), 2);
            break;
        }
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        break;
    case 4:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 5:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            break;
        }
        Model_ShowFielderHands(((register u8 *)self));
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 6:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        switch (*(s32 *)(((register u8 *)self) + 0x1B84)) {
        case 0:
            Model_ShowHeadgear(((register u8 *)self), -1);
            break;
        case 1:
        case 2:
            Model_ShowHeadgear(((register u8 *)self), 25);
            break;
        }
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 7:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 8:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 9:
    case 10:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 11:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), -1);
        break;
    case 12:
        switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
        case 0:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 0);
            Model_ShowLeftHand(((register u8 *)self), 0);
            break;
        case 1:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 6);
            Model_ShowLeftHand(((register u8 *)self), 6);
            break;
        case 2:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 7);
            Model_ShowLeftHand(((register u8 *)self), 7);
            break;
        case 3:
            Model_ShowBody(((register u8 *)self), 5);
            Model_ShowRightHand(((register u8 *)self), 11);
            Model_ShowLeftHand(((register u8 *)self), 11);
            break;
        }
        Model_ShowHeadgear(((register u8 *)self), -1);
        Model_ShowRightEarGuard(((register u8 *)self), -1);
        Model_ShowLeftEarGuard(((register u8 *)self), -1);
        Model_ShowChestPiece(((register u8 *)self), 7);
        break;
    }
    Model_SetSpecialHead(((register u8 *)self), -1);
    Model_ShowSpecialMask(((register u8 *)self), -1);
    Model_ShowMiiFace(((register u8 *)self), 0);
    Model_ShowHair(((register u8 *)self), -1, 0);
    Model_ShowBeard(((register u8 *)self), -1);

    if ((1 <= *(s32 *)(((register u8 *)self) + 0x60) && 5 >= *(s32 *)(((register u8 *)self) + 0x60)) ||
        (1 <= *(s32 *)(((register u8 *)self) + 0x64) && 5 >= *(s32 *)(((register u8 *)self) + 0x64))) {
        PieceSlot_SetPalette(((register u8 *)self) + 0x190, (void *)FILE_PWM_mdl_main_Common,
            s16AF54Table1[*(s32 *)(((register u8 *)self) + 0x1B88)]);
    } else {
        PieceSlot_SetPalette(((register u8 *)self) + 0x190, (void *)FILE_PWM_mdl_main_Common,
            lbl_1_data_25FC8[*(s32 *)(((register u8 *)self) + 0x1B88)]);
    }
    PieceSlot_SetPalette(((register u8 *)self) + 0x170, (void *)FILE_PWM_mdl_main_Common,
        s16AF54Table2[*(s32 *)(((register u8 *)self) + 0x1B8C)]);
    PieceSlot_SetPalette(((register u8 *)self) + 0x180, (void *)FILE_PWM_mdl_main_Common,
        s16AF54Table2[*(s32 *)(((register u8 *)self) + 0x1B90)]);
    Model_ShowGlasses(((register u8 *)self), -1);
    Model_ShowRightEarring(((register u8 *)self), -1);
    Model_ShowLeftEarring(((register u8 *)self), -1);
    switch (*(s32 *)(((register u8 *)self) + 0x1B70)) {
    case 0:
    case 1:
        Model_SetNumberVisible(((register u8 *)self), 1);
        if (*(s32 *)(((register u8 *)self) + 0x70) == -1) {
            Model_SetChestLetterVisible(((register u8 *)self), 1);
        } else {
            Model_SetChestLetterVisible(((register u8 *)self), 0);
        }
        Model_SetCapLetterVisible(((register u8 *)self), 1);
        break;
    case 2:
        Model_SetNumberVisible(((register u8 *)self), 1);
        Model_SetChestLetterVisible(((register u8 *)self), 0);
        Model_SetCapLetterVisible(((register u8 *)self), 1);
        break;
    case 3:
        Model_SetNumberVisible(((register u8 *)self), 0);
        Model_SetChestLetterVisible(((register u8 *)self), 0);
        Model_SetCapLetterVisible(((register u8 *)self), 1);
        break;
    }
    self->vf10(self->vf38());
}
#pragma cplusplus reset

extern void fn_1_DB790(void *, s32);
extern s32 MiiSlot_GetColors(void *);
/* Gives a Mii the expression closest to the one asked for and gets its colours. */
void Model_LoadMiiExpression(u8 *arg0) {
    int o = Look_GetMii((char *)(arg0 + 0x44));
    switch (*(u32 *)(arg0 + 0x1BB4)) {
    case 0: fn_1_DB790((void *)o, 0); break;
    case 1: fn_1_DB790((void *)o, 0); break;
    case 2: fn_1_DB790((void *)o, 0); break;
    case 3: fn_1_DB790((void *)o, 2); break;
    case 4: fn_1_DB790((void *)o, 3); break;
    case 5: fn_1_DB790((void *)o, 0); break;
    case 6: fn_1_DB790((void *)o, 0); break;
    case 7: fn_1_DB790((void *)o, 4); break;
    case 8: fn_1_DB790((void *)o, 2); break;
    case 9: fn_1_DB790((void *)o, 6); break;
    case 10: fn_1_DB790((void *)o, 5); break;
    case 11: fn_1_DB790((void *)o, 1); break;
    case 12: fn_1_DB790((void *)o, 1); break;
    case 13: fn_1_DB790((void *)o, 0); break;
    }
    PieceSlot_SetPalette(arg0 + 0x1C0, 0, MiiSlot_GetColors((void *)o));
}
void Piece_Create(void **);
extern void *lbl_1_data_26398[];
/* For every model of the set, the numbers of its textures and of how it is drawn. */
typedef struct PieceStyles {
    u8 pieces[0x1120];
    s32 body[6];
    s32 bodyB[6];
    s32 head[26];
    s32 headB[26];
    s32 headC[26];
    s32 bodyC[6];
    s32 bodyD[6];
    s32 rightHand[14];
    s32 leftHand[14];
    s32 headD[26];
    s32 specialMask[1];
    s32 chest[14];
    s32 headE[26];
    s32 specialHead[16];
    s32 rightHandB[14];
    s32 leftHandB[14];
    s32 hair[21][4];
    s32 beard[28];
    s32 glasses[14];
} PieceStyles;
/* Makes the shared set of pieces, with nothing loaded: every kind of piece also has numbers for the textures and
   the way each of its models is drawn. */
void *PieceSet_Create(u8 *set) {
    PieceStyles *styles = (PieceStyles *)set;
    s32 i;
    s32 j;
    *(void **)set = ((u8 *)lbl_1_data_26398);
    __construct_array(set + 0x4, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 6);
    __construct_array(set + 0x7C, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 26);
    __construct_array(set + 0x284, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 16);
    __construct_array(set + 0x3C4, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 1);
    __construct_array(set + 0x3D8, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 14);
    __construct_array(set + 0x4F0, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 14);
    __construct_array(set + 0x608, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 3);
    __construct_array(set + 0x644, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 3);
    __construct_array(set + 0x680, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 8);
    __construct_array(set + 0x720, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 84);
    __construct_array(set + 0xDB0, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 28);
    __construct_array(set + 0xFE0, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 14);
    __construct_array(set + 0x10F8, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 1);
    __construct_array(set + 0x110C, (void *)Piece_Create, (void *)Piece_Destroy, 0x14, 1);
    for (i = 0; i < 6; i++) {
        styles->body[i] = -1;
    }
    for (i = 0; i < 6; i++) {
        styles->bodyB[i] = -1;
    }
    for (i = 0; i < 26; i++) {
        styles->head[i] = -1;
        styles->headB[i] = -1;
        styles->headC[i] = -1;
    }
    for (i = 0; i < 6; i++) {
        styles->bodyC[i] = -1;
        styles->bodyD[i] = -1;
    }
    for (i = 0; i < 14; i++) {
        styles->rightHand[i] = -1;
        styles->leftHand[i] = -1;
    }
    for (i = 0; i < 26; i++) {
        styles->headD[i] = -1;
    }
    for (i = 0; i < 1; i++) {
        styles->specialMask[i] = -1;
    }
    for (i = 0; i < 14; i++) {
        styles->chest[i] = -1;
    }
    for (i = 0; i < 26; i++) {
        styles->headE[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        styles->specialHead[i] = -1;
    }
    for (i = 0; i < 14; i++) {
        styles->rightHandB[i] = -1;
        styles->leftHandB[i] = -1;
    }
    for (i = 0; i < 21; i++) {
        for (j = 0; j < 4; j++) {
            styles->hair[i][j] = -1;
        }
    }
    for (i = 0; i < 28; i++) {
        styles->beard[i] = -1;
    }
    for (i = 0; i < 14; i++) {
        styles->glasses[i] = -1;
    }
    return set;
}

/* Puts away the shared set of pieces. */
void *PieceSet_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr((u8 *)arg0 + 0x110C, (void *)Piece_Destroy, 0x14, 1);
        __destroy_arr((u8 *)arg0 + 0x10F8, (void *)Piece_Destroy, 0x14, 1);
        __destroy_arr((u8 *)arg0 + 0xFE0, (void *)Piece_Destroy, 0x14, 0xE);
        __destroy_arr((u8 *)arg0 + 0xDB0, (void *)Piece_Destroy, 0x14, 0x1C);
        __destroy_arr((u8 *)arg0 + 0x720, (void *)Piece_Destroy, 0x14, 0x54);
        __destroy_arr((u8 *)arg0 + 0x680, (void *)Piece_Destroy, 0x14, 8);
        __destroy_arr((u8 *)arg0 + 0x644, (void *)Piece_Destroy, 0x14, 3);
        __destroy_arr((u8 *)arg0 + 0x608, (void *)Piece_Destroy, 0x14, 3);
        __destroy_arr((u8 *)arg0 + 0x4F0, (void *)Piece_Destroy, 0x14, 0xE);
        __destroy_arr((u8 *)arg0 + 0x3D8, (void *)Piece_Destroy, 0x14, 0xE);
        __destroy_arr((u8 *)arg0 + 0x3C4, (void *)Piece_Destroy, 0x14, 1);
        __destroy_arr((u8 *)arg0 + 0x284, (void *)Piece_Destroy, 0x14, 0x10);
        __destroy_arr((u8 *)arg0 + 0x7C, (void *)Piece_Destroy, 0x14, 0x1A);
        __destroy_arr((u8 *)arg0 + 4, (void *)Piece_Destroy, 0x14, 6);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Tells in which of the pictures of a body the painted shirt goes. */
void PieceSet_SetBodyShirtPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1120) = arg1;
}

/* Tells in which of the pictures of the body of MLB Life its own clothes go. */
void PieceSet_SetBodyLifePlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1138) = arg1;
}

/* Tells in which of the pictures of a cap or helmet the painted uniform goes. */
void PieceSet_SetHeadShirtPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1150) = arg1;
}

/* Tells in which of the pictures of a cap its front with the letter goes. */
void PieceSet_SetCapFrontPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x11B8) = arg1;
}

/* Tells in which of the pictures of a helmet its front with the letter goes. */
void PieceSet_SetHelmetFrontPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1220) = arg1;
}

/* Tells in which of the pictures of a body the colour of the first wristband goes. */
void PieceSet_SetWristband1Place(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1288) = arg1;
}

/* Tells in which of the pictures of a body the colour of the second wristband goes. */
void PieceSet_SetWristband2Place(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x12A0) = arg1;
}

/* Tells in which of the pictures of a right hand the colour of the glove goes. */
void PieceSet_SetRightGlovePlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x12B8) = arg1;
}

/* Tells in which of the pictures of a left hand the colour of the glove goes. */
void PieceSet_SetLeftGlovePlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x12F0) = arg1;
}

/* Tells in which of the pictures of a catcher's helmet the team's gear colour goes. */
void PieceSet_SetHeadGearPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1328) = arg1;
}

/* Tells in which of the pictures of the Success mask the gear colour goes. */
void PieceSet_SetMaskGearPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1390) = arg1;
}

/* Tells in which of the pictures of the chest protector the team's gear colour goes. */
void PieceSet_SetChestGearPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1394) = arg1;
}

/* Tells in which of the pictures of a head the face goes. */
void PieceSet_SetHeadFacePlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x13CC) = arg1;
}

/* Tells in which of the pictures of a Success head the face goes. */
void PieceSet_SetSpecialFacePlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1434) = arg1;
}

/* Tells in which of the pictures of a right hand the skin goes. */
void PieceSet_SetRightSkinPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1474) = arg1;
}

/* Tells in which of the pictures of a left hand the skin goes. */
void PieceSet_SetLeftSkinPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x14AC) = arg1;
}

/* Tells in which of the pictures of a hairstyle its colour goes, for each of its four shapes. */
void PieceSet_SetHairPlace(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)[4])((u8 *)arg0 + 0x14E4))[arg2][arg3] = arg1;
}

/* Tells in which of the pictures of a beard its colour goes. */
void PieceSet_SetBeardPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x1634) = arg1;
}

/* Tells in which of the pictures of a pair of glasses their colour goes. */
void PieceSet_SetGlassesPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x16A4) = arg1;
}

/* Tells in which of the pictures of the right earring its colour goes. */
void PieceSet_SetRightEarringPlace(void *arg0, s32 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg2 * 4 + 0x16DC) = arg1;
}

extern void *lbl_1_data_263A8[];
extern void Anim_SetWaistUnmirrored(void *, s32);
/* Tells in which of the pictures of the left earring its colour goes. */
void PieceSet_SetLeftEarringPlace(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(arg0 + arg2 * 4 + 0x16E0) = arg1;
}

/* Prepares an empty place for a piece of the characters. */
void Piece_Create(void **arg0) {
    arg0[0] = ((s32 *)lbl_1_data_263A8);
    ((s32 *)arg0)[1] = 0;
    ((s32 *)arg0)[2] = 0;
    ((s32 *)arg0)[3] = 0;
    ((s32 *)arg0)[4] = -1;
}

/* Puts away the place of a piece of the characters. */
int Piece_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

/* Fills one entry of the shared set of pieces with its model. */
void PieceSet_SetPiece(void *arg0, s32 file, s32 offset, s32 arg3) {
    ((s32 *)arg0)[1] = file;
    ((s32 *)arg0)[2] = offset;
    if (file != 0) {
        ((void **)arg0)[3] = FileData_LoadModel(file, offset);
    } else {
        ((s32 *)arg0)[3] = offset;
    }
    ((s32 *)arg0)[4] = arg3;
}

#pragma use_lmw_stmw on
/* Makes a character of the field start a motion at once. */
void FieldModel_StartMotion(void *arg0, int arg1, int arg2, int arg3) {
    int a;
    int b;
    a = MotionClips_GetFile();
    b = (s32)MotionClips_GetEntry(arg1);
    if ((FileData_GetAddress(a, b)[1] & 0xF) == 1) {
        arg3 = 0;
    } else {
        u16 *p = (u16 *)((u8 *)arg0 + 0x1c1c);
        p[0] = -1;
        p[1] = -1;
        p[2] = -1;
        p[3] = -1;
        p[4] = -1;
        p[5] = -1;
        p[6] = -1;
        p[7] = -1;
        Anim_Clear((u8 *)arg0 + 0x250);
    }
    Anim_StartMotion((u8 *)arg0 + 0x250, a, b, arg2, arg3);
    if (arg3 == 2) {
        u16 *q = (u16 *)((u8 *)arg0 + arg2 * 4);
        q[0xE0E] = arg1;
    } else {
        *(u16 *)((u8 *)arg0 + arg2 * 4 + 0x1c1c + arg3 * 2) = arg1;
    }
}
/* Puts a motion on the legs or on the trunk of a character of the field, leaving the rest as it is. */
void FieldModel_AddMotion(void *arg0, int arg1, int arg2, int arg3) {
    int a;
    int b;
    a = MotionClips_GetFile();
    b = (s32)MotionClips_GetEntry(arg1);
    if ((FileData_GetAddress(a, b)[1] & 0xF) == 0) {
        arg3 = 2;
    }
    Anim_SetMotion((u8 *)arg0 + 0x250, a, b, arg2, arg3);
    if (arg3 == 2) {
        u16 *p = (u16 *)((u8 *)arg0 + arg2 * 4);
        p[0xE0E] = arg1;
        p[0xE0F] = -1;
    } else {
        *(u16 *)((u8 *)arg0 + arg2 * 4 + 0x1c1c + arg3 * 2) = arg1;
    }
}
#pragma use_lmw_stmw reset
/* Gets which motion a character of the field is making. */
u16 FieldModel_GetMotion(void *arg0, int arg1, int arg2) {
    if (arg2 == 2) {
        return ((u16 *)((u8 *)arg0 + arg1 * 4))[0xE0E];
    }
    return *(u16 *)((u8 *)arg0 + arg1 * 4 + 0x1c1c + arg2 * 2);
}

/* Leaves a character of the field without any motion. */
void FieldModel_ClearMotions(void *arg0) {
    u16 *p = (u16 *)arg0;
    p[0xE0E] = -1;
    p[0xE0F] = -1;
    p[0xE10] = -1;
    p[0xE11] = -1;
    p[0xE12] = -1;
    p[0xE13] = -1;
    p[0xE14] = -1;
    p[0xE15] = -1;
    Anim_Clear((u8 *)arg0 + 0x250);
}
#pragma dont_inline on
typedef struct Clips16F13C { u8 pad0[0x340]; s32 unk340; u8 pad344[0x1C1C - 0x344]; u16 clip[4][2]; } Clips16F13C;
/* A character with a list of animations to load, all empty: four channels, legs and upper body apart. */
void *FieldModel_Create(void *arg0) {
    Clips16F13C *q = (Clips16F13C *)arg0;
    s32 i;
    s32 j;
    DressedModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_263B8);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            q->clip[i][j] = 0xFFFF;
        }
    }
    q->unk340 = 2;
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

/* Destroys a character of the plays in the field. */
void* FieldModel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DressedModel_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Readies a character of the plays in the field. */
int FieldModel_Init(void *arg0) {
    Model_Init(arg0);
    Anim_SetWaistUnmirrored((u8 *)arg0 + 0x250, 1);
    return 1;
}

/* Creates the bat of the plays in the field. */
void *FieldBat_Create(FieldBat *self) {
    ModelNode_Init(self);
    TextureSwap_Create(((FieldBat *)self)->obj110);
    self->shape = 0;
    self->type = 0;
    return self;
}

/* Destroys the bat of the plays in the field. */
void *FieldBat_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TextureSwap_Destroy(((FieldBat *)arg0)->obj110, -1);
        ModelNode_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Loads the whole bat of the plays in the field. */
extern "C" int FieldBat_Init(VObj16683C *arg0, s32 arg1) {
    VObj16683C *p;
    ((void (*)(void *))Screen_AttachNode)(arg0);
    ModelNode_SetModel(arg0, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4002E7EC));
    p = RenderState_Create();
    RenderState_SetLighting(p, 1);
    RenderState_SetCulling(p, 1);
    ModelNode_SetRenderState(arg0, p);
    if (p != 0) {
        p->vf08();
    }
    ModelNode_SetShaderMode(arg0, 1);
    arg0->vf10(1);
    Node3D_SetChanged(arg0, 0);
    p = (VObj16683C *)TextureSet_Create();
    ModelNode_SetTextureSet(arg0, p);
    TextureSet_AddHook(p, ((FieldBat *)arg0)->obj110);
    if (p != 0) {
        p->vf08();
    }
    return 1;
}
#pragma cplusplus reset

void fn_1_16CB4C(void *arg0) {
}

/* Moves the bat of the plays in the field to a place. */
void FieldBat_SetPosition(void *arg0) {
    Node3D_SetPosition(arg0);
}

/* Turns the bat of the plays in the field. */
void FieldBat_SetRotation(void *arg0) {
    Node3D_SetRotation(arg0);
}

#pragma cplusplus on
struct VObj16CB58 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
/* Shows or hides the bat of the plays in the field. */
extern "C" void FieldBat_SetVisible(VObj16CB58 *arg0, s32 arg1) {
    arg0->vf10();
}
#pragma cplusplus reset

/* Whether the bat of the plays in the field is shown. */
unsigned int FieldBat_IsVisible(void *arg0) { return (*(unsigned char *)((char *)arg0 + 0x24) >> 6) & 1; }

/* Chooses the shape of the bat of the plays in the field: whole, one of the two broken halves or cracked. */
void FieldBat_SetShape(FieldBat *self, s32 arg1) {
    self->shape = arg1;
    switch (arg1) {
    case 0:
        ModelNode_SetModel((u8 *)self, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4002E7EC));
        break;
    case 1:
        ModelNode_SetModel((u8 *)self, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x40040074));
        break;
    case 2:
        ModelNode_SetModel((u8 *)self, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x400422D4));
        break;
    case 3:
        ModelNode_SetModel((u8 *)self, (void *)FileData_LoadModel(FILE_PWM_mdl_main_Common, 0x4003AE70));
        break;
    }
}

/* Gets the shape of the bat of the plays in the field. */
s32 FieldBat_GetShape(FieldBat *self) {
    return self->shape;
}

/* Gives the bat of the plays in the field the colours of one of the 13 bats. */
void FieldBat_SetType(FieldBat *self, void *arg1_) {
    int arg1 = (int)arg1_;
    self->type = arg1;
    self->unk130 = FileData_LoadPalette(FILE_PWM_mdl_main_Common, lbl_1_data_26410[arg1]);
    TextureSwap_SetPalettes(((FieldBat *)self)->obj110, (s32)((u8 *)&((FieldBat *)self)->unk130), 1);
}

/* Gets which of the 13 bats the one of the plays in the field is. */
int FieldBat_GetType(FieldBat *self) {
    return self->type;
}

/* Puts the bat of the plays in the field in a hand, with its place and turn. */
void FieldBat_SetTransform(void *arg0, void *arg1_) {
    int arg1 = (int)arg1_;
    Node3D_SetLocalMatrix(arg0, (void *)arg1);
}

extern void *lbl_1_data_26448[];
/* Creates the figure of a coach on the field. */
void* FieldCoachModel_Create(void* arg0) {
    void* result = arg0;
    FieldModel_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_26448);
    return result;
}

#pragma push
#pragma inline_depth(0)
/* Destroys the figure of a coach on the field. */
void* FieldCoachModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        FieldModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma pop

#pragma dont_inline on
#pragma cplusplus on
/* Readies the figure of a coach on the field, with cap and bare hands. */
extern "C" int FieldCoachModel_Init(VObj1705D8 *arg0, void *arg1) {
    FieldModel_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 8);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset
#pragma dont_inline reset

extern void *lbl_1_data_264A0[];
/* Creates the figure of a fielder. */
void* FielderModel_Create(void* arg0) {
    void* result = arg0;
    FieldModel_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_264A0);
    return result;
}

#pragma dont_inline on
/* Destroys the figure of a fielder. */
void* FielderModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        FieldModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Readies the figure of a fielder, with cap and glove. */
extern "C" int FielderModel_Init(VObj1705D8 *arg0, void *arg1) {
    FieldModel_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 5);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset

#pragma dont_inline reset
extern void *lbl_1_data_264F8[];
/* Creates the figure of a runner. */
Unk8003E330* RunnerModel_Create(register Unk8003E330* arg0) {
    FieldModel_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_264F8);
    return arg0;
}

#pragma push
#pragma inline_depth(0)
/* Destroys the figure of a runner. */
void* RunnerModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        FieldModel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Readies the figure of a runner, with helmet and bare hands. */
extern "C" int RunnerModel_Init(VObj1705D8 *arg0, void *arg1) {
    FieldModel_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 4);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset

/* Chooses the side a runner bats from, which decides his ear guard. */
void RunnerModel_SetSide(void *arg0, s32 arg1) {
    Model_SetSide(arg0, arg1);
}

#pragma pop
extern void *lbl_1_data_26550[];
/* Creates the figure of an umpire of the bases. */
void* FieldUmpireModel_Create(void* arg0) {
    void* result = arg0;
    FieldModel_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_26550);
    return result;
}

#pragma push
#pragma inline_depth(0)
/* Destroys the figure of an umpire of the bases. */
void *FieldUmpireModel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        FieldModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Readies the figure of an umpire of the bases, with cap and bare hands. */
extern "C" int FieldUmpireModel_Init(VObj1705D8 *arg0, void *arg1) {
    FieldModel_Init(arg0);
    Model_SetDetail(arg0, 1);
    Model_SetRoleAndGear(arg0, 7);
    Model_SetShadowMode(arg0, 1);
    arg0->vf50(1);
    return 1;
}
#pragma cplusplus reset

/* Makes the body part of a character. */
void *Model_CreateBody(void *arg0) {
    SkinModel_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_265A8);
    PieceTextures_Create((u8 *)arg0 + 0x148);
    *(s16 *)((u8 *)arg0 + 0x108) = 0x32;
    return arg0;
}

/* Destroys the body of a character. */
void *BodyModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PieceTextures_Destroy((u8 *)arg0 + 0x148, -1);
        SkinModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
/* Loads the body of a character and ties it to the painter of uniforms. */
extern "C" int BodyModel_Init(u8 *arg0, void *arg1_, s32 arg2, int arg3, void *arg4_) {
    s32 arg1 = (s32)arg1_;
    int arg4 = (int)arg4_;
    VObj16683C *p;
    Screen_AttachNode(arg0, (void *)arg1);
    ModelNode_SetModel(arg0, (void *)arg2);
    p = (VObj16683C *)TextureSet_Create();
    ModelNode_SetTextureSet(arg0, p);
    TextureSet_AddHook(p, arg0 + 0x148);
    PieceTextures_Init(arg0 + 0x148, 0, arg3, arg4);
    if (p != 0) {
        p->vf08();
    }
    return 1;
}
#pragma cplusplus reset

#pragma pop
/* Creates the piece that shows the face of a Mii on a character. */
Unk8003E330* MiiFaceModel_Create(Unk8003E330* arg0) {
    Unk8003E330* result = arg0;
    MiiHeadModel_Create(result);
    result->unk0 = &((u8 *)lbl_1_data_265E8)[0];
    return result;
}

/* Destroys the piece that shows the face of a Mii. */
void* MiiFaceModel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { MiiHeadModel_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

extern void MiiHeadModel_Attach(void *);
extern void *lbl_1_data_26628[24];
extern void *BatModel_Destroy(void *, s32);
extern int Model_Init(void *);
extern void *ModelSet_GetShadowLayer(void *);
extern s32 ModelSet_GetModelLayer(void *);
extern s32 BatModel_Attach(void *, s32, s32, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);
/* Readies the piece that shows the face of a Mii. */
int MiiFaceModel_Init(void *arg0, void *arg1, s32 arg2) {
    MiiHeadModel_Attach(arg0);
    Node3D_SetChanged(arg0, 0);
    return 1;
}

typedef struct CharacterViewModel {
    /* 0000 */ u8 pad0[0x1B74];
    /* 1B74 */ s32 unk1B74;
    /* 1B78 */ s32 unk1B78;
    /* 1B7C */ u8 pad1B7C[0xA4];
    /* 1C20 */ u8 obj1C20[0x660];
    /* 2280 */ u8 unk2280;
} CharacterViewModel;
/* Makes the character, with bat, of the small scene that shows one player. */
void *CharacterViewModel_Create(u8 *arg0) {
    DressedModel_Create(arg0);
    *(void **)arg0 = lbl_1_data_26628;
    BatModel_Create(((CharacterViewModel *)arg0)->obj1C20);
    arg0[0x2280] = 1;
    arg0[0x1BD4] = 1;
    return arg0;
}

/* Destroys the character of a menu scene, with its bat. */
void *CharacterViewModel_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        BatModel_Destroy(((CharacterViewModel *)arg0)->obj1C20, -1);
        DressedModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void BatModel_SetSide(void *, s32);
extern void BatModel_SetShadow(void *, s32);
/* Gets the character of the small scene ready, with his bat and without shadow. */
int CharacterViewModel_Init(u8 *arg0, void *arg1) {
    s32 a;
    Model_Init(arg0);
    a = (s32)ModelSet_GetShadowLayer(arg1);
    BatModel_Attach(((CharacterViewModel *)arg0)->obj1C20, ModelSet_GetModelLayer(arg1), a, 1);
    Model_SetDetail(arg0, 0);
    if (((CharacterViewModel *)arg0)->unk1B78 == 0) {
        BatModel_SetSide(arg0 + 0x1C20, 0);
    } else {
        BatModel_SetSide(arg0 + 0x1C20, 1);
    }
    BatModel_SetShadow(arg0 + 0x1C20, 0);
    Model_SetShadowMode(arg0, 0);
    return 1;
}

/* Puts the bat of the character of a menu scene in its hands. */
void CharacterViewModel_PlaceBat(void *arg0) {
    extern void Model_GetBoneTransform(void *, void *, int);
    extern void BatModel_SetTransform(void *, void *);
    u8 buf[0x30];
    Model_GetBoneTransform(buf, arg0, 0x12);
    BatModel_SetTransform(((CharacterViewModel *)arg0)->obj1C20, buf);
}

#pragma cplusplus on
extern "C" void DressedModel_SetVisible(void *, int);
extern "C" void Model_SetRoleAndGear(void *, int);
/* Shows or hides the character of a menu scene; the bat is only shown with a batter. */
extern "C" void CharacterViewModel_SetVisible(VObj16D498 *arg0, int arg1) {
    if (arg1 != 0 && ((CharacterViewModel *)arg0)->unk1B74 == 1) {
        ((VObj16D498 *)(((CharacterViewModel *)arg0)->obj1C20))->vf10(((CharacterViewModel *)arg0)->unk2280);
    } else {
        ((VObj16D498 *)(((CharacterViewModel *)arg0)->obj1C20))->vf10(0);
    }
    DressedModel_SetVisible(arg0, arg1);
}

/* Chooses what the character of a menu scene is: batter, pitcher, fielder...; shows or hides the bat. */
extern "C" void CharacterViewModel_SetRole(VObj16D498 *arg0, int arg1) {
    if (arg1 == 1) {
        ((VObj16D498 *)(((CharacterViewModel *)arg0)->obj1C20))->vf10(arg0->vf38());
    } else {
        ((VObj16D498 *)(((CharacterViewModel *)arg0)->obj1C20))->vf10(0);
    }
    Model_SetRoleAndGear(arg0, arg1);
}
#pragma cplusplus reset

void BatModel_SetType();
void BatModel_SetShadow(void *arg0, s32 arg1);
void Model_SetShadowVisible(void *arg0, s32 arg1);
void BatModel_SetShadowHeight(void *, f32);
void BatModel_SetSide(void *arg0, s32 arg1);
void Model_SetSide(void *arg0, s32 arg1);
/* Chooses the hand of the character of a menu scene, also for its bat. */
void CharacterViewModel_SetSide(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        BatModel_SetSide(((CharacterViewModel *)arg0)->obj1C20, 0);
    } else {
        BatModel_SetSide(((CharacterViewModel *)arg0)->obj1C20, 1);
    }
    Model_SetSide(arg0, arg1);
}

/* Gives the character of a menu scene one of the 13 bats. */
void CharacterViewModel_SetBatType(void *arg0, u32 arg1) {
    BatModel_SetType(((CharacterViewModel *)arg0)->obj1C20);
}

/* Shows or hides the shadow of the character of the small scene and of his bat. */
void CharacterViewModel_SetShadowVisible(void *arg0, s32 arg1) {
    BatModel_SetShadow(((CharacterViewModel *)arg0)->obj1C20, arg1);
    Model_SetShadowVisible(arg0, arg1);
}

/* Tells at which height the shadows of the character of a menu scene and of its bat are. */
void CharacterViewModel_SetShadowHeight(void *arg0, f32 arg1) {
    BatModel_SetShadowHeight(((CharacterViewModel *)arg0)->obj1C20, arg1);
    Model_SetShadowHeight(arg0, arg1);
}

void BatModel_SetShadowDirection(void *arg0);
/* Tells which way the light comes from for the character of a menu scene and its bat. */
void CharacterViewModel_SetShadowDirection(void *arg0, s32 arg1) {
    BatModel_SetShadowDirection(((CharacterViewModel *)arg0)->obj1C20);
    Model_SetShadowDirection(arg0, (void *)arg1);
}

typedef struct PieceModel {
    /* 0000 */ u32 unk0;
    /* 0004 */ u8 pad4[0x100];
    /* 0104 */ u8 obj104[0x4];
} PieceModel;
/* Creates one of the loose pieces of a character: head, hand, hair, glasses. */
void *PieceModel_Create(void *arg0) {
    extern void *lbl_1_data_26688[];
    ModelNode_Init(arg0);
    ((PieceModel *)arg0)->unk0 = (u32)((u8 *)lbl_1_data_26688);
    PieceTextures_Create(((PieceModel *)arg0)->obj104);
    return arg0;
}

/* Destroys one of the loose pieces of a character. */
void *PieceModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PieceTextures_Destroy(((PieceModel *)arg0)->obj104, -1);
        ModelNode_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Loads a loose piece of a character and tells which kind it is. */
extern "C" int PieceModel_Init(u8 *arg0, void *arg1_, s32 arg2, int arg3, int arg4, void *arg5_) {
    s32 arg1 = (s32)arg1_;
    int arg5 = (int)arg5_;
    VObj16683C *p;
    Screen_AttachNode(arg0, (void *)arg1);
    ModelNode_SetModel(arg0, (void *)arg2);
    Node3D_SetChanged(arg0, 0);
    p = (VObj16683C *)TextureSet_Create();
    ModelNode_SetTextureSet(arg0, p);
    TextureSet_AddHook(p, ((PieceModel *)arg0)->obj104);
    PieceTextures_Init(arg0 + 0x104, arg3, arg4, arg5);
    if (p != 0) {
        p->vf08();
    }
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Prepares the six drawing states the pieces of a character use. */
void ModelStates_Create(struct Obj16D83C *arg0) {
    arg0->vtable = lbl_1_data_266C8;
    arg0->unk1C = 0;
    arg0->items[0] = 0;
    arg0->items[1] = 0;
    arg0->items[2] = 0;
    arg0->items[3] = 0;
    arg0->items[4] = 0;
    arg0->items[5] = 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Puts away the six ways of drawing the pieces of a character. */
extern "C" Obj16D83C *ModelStates_Destroy(Obj16D83C *arg0, int arg1) {
    int i;
    if (arg0 != 0) {
        arg0->vtable = lbl_1_data_266C8;
        for (i = 0; i < 6; i++) {
            if (arg0->items[i] != 0) {
                arg0->items[i]->vf08();
                arg0->items[i] = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
extern void RenderState_SetDepthTest(void *, int);
extern void RenderState_SetDepthWrite(void *, int);
extern void RenderState_SetAlphaTest(void *, int);
extern void RenderState_SetAlphaCompare(void *, int);
extern void RenderState_SetAlphaReference(void *, f32);
extern void fn_8001A004(void *, int);
extern const s32 lbl_1_rodata_12E30[];
/* Creates the six drawing states a character uses: which of depth, blending and lighting each one turns on. */
int ModelStates_Init(void **arg0) {
    void *p;
    p = RenderState_Create();
    arg0[1] = p;
    RenderState_SetCulling(p, 1);
    RenderState_SetLighting(p, 1);
    RenderState_SetAlphaTest(p, 1);
    RenderState_SetAlphaCompare(p, 4);
    RenderState_SetAlphaReference(p, (*(f32 *)lbl_1_rodata_12E30));
    fn_8001A004(p, 0);
    p = RenderState_Create();
    arg0[2] = p;
    RenderState_SetCulling(p, 1);
    RenderState_SetLighting(p, 1);
    fn_8001A004(p, 0);
    p = RenderState_Create();
    arg0[3] = p;
    RenderState_SetCulling(p, 1);
    RenderState_SetLighting(p, 1);
    fn_8001A004(p, 0);
    RenderState_SetBlend(p, 1);
    p = RenderState_Create();
    arg0[4] = p;
    RenderState_SetLighting(p, 1);
    fn_8001A004(p, 0);
    RenderState_SetBlend(p, 1);
    p = RenderState_Create();
    arg0[5] = p;
    RenderState_SetCulling(p, 0);
    RenderState_SetLighting(p, 1);
    RenderState_SetAlphaTest(p, 1);
    RenderState_SetAlphaCompare(p, 4);
    RenderState_SetAlphaReference(p, (*(f32 *)lbl_1_rodata_12E30));
    fn_8001A004(p, 0);
    p = RenderState_Create();
    arg0[6] = p;
    RenderState_SetCulling(p, 1);
    RenderState_SetLighting(p, 0);
    fn_8001A004(p, 0);
    RenderState_SetBlend(p, 1);
    RenderState_SetDepthTest(p, 0);
    RenderState_SetDepthWrite(p, 0);
    return 1;
}

/* Gives a piece the way of drawing it asks for. */
void ModelStates_Apply(struct Obj16D83C *arg0, void *arg1, int arg2) {
    ModelNode_SetRenderState(arg1, arg0->items[arg2]);
}
typedef struct Look {
    /* 0000 */ u8 pad0[0x4];
    /* 0004 */ char *unk4;
    /* 0008 */ s32 unk8;
    /* 000C */ int unkC;
    /* 0010 */ s32 unk10;
    /* 0014 */ u8 pad14[0x4];
    /* 0018 */ s32 unk18;
    /* 001C */ s32 unk1C;
    /* 0020 */ s32 unk20;
    /* 0024 */ s32 unk24;
    /* 0028 */ s32 unk28;
    /* 002C */ s32 unk2C;
    /* 0030 */ s32 unk30;
    /* 0034 */ s32 unk34;
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ s32 unk40;
    /* 0044 */ s32 unk44;
    /* 0048 */ u8 obj48[0x10];
    /* 0058 */ u8 obj58[0x10];
    /* 0068 */ u8 obj68[0x10];
    /* 0078 */ u8 obj78[0x10];
    /* 0088 */ u8 obj88[0x10];
    /* 0098 */ u8 obj98[0x10];
    /* 00A8 */ int unkA8;
    /* 00AC */ int unkAC;
    /* 00B0 */ int unkB0;
    /* 00B4 */ int unkB4;
    /* 00B8 */ u8 objB8[0x10];
    /* 00C8 */ u8 objC8[0x10];
    /* 00D8 */ u8 objD8[0x10];
    /* 00E8 */ u8 objE8[0x10];
    /* 00F8 */ u8 objF8[0x10];
    /* 0108 */ u8 obj108[0x10];
    /* 0118 */ u8 obj118[0x10];
    /* 0128 */ int unk128;
    /* 012C */ u8 obj12C[0x10];
    /* 013C */ u8 obj13C[0x10];
    /* 014C */ u8 obj14C[0x10];
    /* 015C */ u8 obj15C[0x10];
    /* 016C */ u8 obj16C[0x10];
    /* 017C */ u8 obj17C[0x10];
    /* 018C */ u8 obj18C[0x10];
    /* 019C */ u8 obj19C[0x10];
    /* 01AC */ u8 obj1AC[0x10];
    /* 01BC */ u8 obj1BC[0x10];
    /* 01CC */ u8 obj1CC[0x10];
    /* 01DC */ u8 obj1DC[0x10];
    /* 01EC */ u8 obj1EC[0x10];
    /* 01FC */ char unk1FC;
    /* 01FD */ char unk1FD;
    /* 01FE */ char unk1FE;
    /* 01FF */ u8 pad1FF[0x5];
    /* 0204 */ s32 unk204;
} Look;
extern void PaletteSlot_Create();
extern void PictureSlot_Create();
extern void *lbl_1_data_266D8[];
/* A character's look with nothing chosen yet: no pieces, no pictures and no number. */
void *Look_Create(void *arg0) {
    s32 *p = (s32 *)arg0;
    p[1] = 0;
    p[0] = (s32)((u8 *)lbl_1_data_266D8);
    p[2] = -1;
    p[3] = -1;
    p[4] = -1;
    p[6] = -1;
    p[7] = -1;
    p[8] = -1;
    p[9] = -1;
    p[10] = -1;
    p[11] = -1;
    p[12] = -1;
    p[13] = 0;
    p[14] = -1;
    p[15] = -1;
    p[16] = -1;
    p[17] = -1;
    PictureSlot_Create(((Look *)arg0)->obj48);
    PaletteSlot_Create(((Look *)arg0)->obj58);
    PictureSlot_Create(((Look *)arg0)->obj68);
    PictureSlot_Create(((Look *)arg0)->obj78);
    PaletteSlot_Create(((Look *)arg0)->obj88);
    PaletteSlot_Create(((Look *)arg0)->obj98);
    p[0xA8 / 4] = -1;
    p[0xAC / 4] = -1;
    p[0xB0 / 4] = -1;
    p[0xB4 / 4] = -1;
    PaletteSlot_Create(((Look *)arg0)->objB8);
    PictureSlot_Create(((Look *)arg0)->objC8);
    PictureSlot_Create(((Look *)arg0)->objD8);
    PictureSlot_Create(((Look *)arg0)->objE8);
    PaletteSlot_Create(((Look *)arg0)->objF8);
    PaletteSlot_Create(((Look *)arg0)->obj108);
    PaletteSlot_Create(((Look *)arg0)->obj118);
    p[0x128 / 4] = -1;
    PaletteSlot_Create(((Look *)arg0)->obj12C);
    PaletteSlot_Create(((Look *)arg0)->obj13C);
    PaletteSlot_Create(((Look *)arg0)->obj14C);
    PaletteSlot_Create(((Look *)arg0)->obj15C);
    PictureSlot_Create(((Look *)arg0)->obj16C);
    PaletteSlot_Create(((Look *)arg0)->obj17C);
    PictureSlot_Create(((Look *)arg0)->obj18C);
    PaletteSlot_Create(((Look *)arg0)->obj19C);
    PictureSlot_Create(((Look *)arg0)->obj1AC);
    PaletteSlot_Create(((Look *)arg0)->obj1BC);
    PaletteSlot_Create(((Look *)arg0)->obj1CC);
    PaletteSlot_Create(((Look *)arg0)->obj1DC);
    PaletteSlot_Create(((Look *)arg0)->obj1EC);
    ((u8 *)arg0)[0x1FC] = 1;
    ((u8 *)arg0)[0x1FD] = 1;
    ((u8 *)arg0)[0x1FE] = 1;
    p[0x200 / 4] = -1;
    p[5] = -1;
    p[0x204 / 4] = 0;
    return arg0;
}

/* Puts away the look of a character. */
void *Look_Destroy(void *arg0, s32 arg1) {
    void PaletteSlot_Destroy(void *, s32);
    void PictureSlot_Destroy(void *, s32);
    if (arg0 != 0) {
        PaletteSlot_Destroy(((Look *)arg0)->obj1EC, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj1DC, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj1CC, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj1BC, -1);
        PictureSlot_Destroy(((Look *)arg0)->obj1AC, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj19C, -1);
        PictureSlot_Destroy(((Look *)arg0)->obj18C, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj17C, -1);
        PictureSlot_Destroy(((Look *)arg0)->obj16C, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj15C, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj14C, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj13C, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj12C, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj118, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj108, -1);
        PaletteSlot_Destroy(((Look *)arg0)->objF8, -1);
        PictureSlot_Destroy(((Look *)arg0)->objE8, -1);
        PictureSlot_Destroy(((Look *)arg0)->objD8, -1);
        PictureSlot_Destroy(((Look *)arg0)->objC8, -1);
        PaletteSlot_Destroy(((Look *)arg0)->objB8, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj98, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj88, -1);
        PictureSlot_Destroy(((Look *)arg0)->obj78, -1);
        PictureSlot_Destroy(((Look *)arg0)->obj68, -1);
        PaletteSlot_Destroy(((Look *)arg0)->obj58, -1);
        PictureSlot_Destroy(((Look *)arg0)->obj48, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Tells the look of a character which shared set of pieces it takes them from. */
int Look_SetPieceSet(u8 *arg0, s32 arg1) {
    *(s32 *)((u8 *)&((Look *)arg0)->unk4) = arg1;
    return 1;
}

/* Keeps which body a character has. */
void Look_SetBody(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk8 = arg1;
}

/* Gets the body in use, or the first one that is loaded. */
u8 *Look_GetBodyPiece(u8 *arg0) {
    s32 idx = ((Look *)arg0)->unk8;
    u8 *base;
    u8 *p;
    if (idx != -1) {
        return ((u8 *)((Look *)arg0)->unk4) + idx * 0x14 + 4;
    }
    base = ((u8 *)((Look *)arg0)->unk4);
    p = base + 4;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x18;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x2C;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x40;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x54;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x68;
    if (*(s32 *)(p + 8) != 0) return p;
    return NULL;
}

/* Keeps which head a character has: cap, helmet or mask. */
void Look_SetHeadgear(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}
/* One piece of a character: the pack it comes from, its 3D model once loaded, and how it is drawn. */
typedef struct Piece {
    s32 unk0;
    s32 pack;
    s32 model;
    s32 style;
    s32 unk10;
} Piece;
/* Every piece a character can wear; the game keeps one of these for all of them. */
typedef struct PieceSet {
    s32 unk0;
    Piece body[6];
    Piece head[26];
    Piece specialHead[16];
    Piece specialMask[1];
    Piece rightHand[14];
    Piece leftHand[14];
    Piece rightEarGuard[3];
    Piece leftEarGuard[3];
    Piece chest[8];
    Piece hair[21][4];
    Piece beard[28];
    Piece glasses[14];
    Piece rightEarring[1];
    Piece leftEarring[1];
    /* 1120 */ u8 pad1120[0x3C4];
    /* 14E4 */ u8 obj14E4[0x4];
} PieceSet;
/* The head in use, or the first one that is loaded. */
Piece *Look_GetHeadgearPiece(void *self) {
    s32 i;
    if (((s32)((Look *)self)->unkC) != -1) {
        return &(((PieceSet *)((Look *)self)->unk4))->head[((s32)((Look *)self)->unkC)];
    }
    for (i = 0; i < 26; i++) {
        Piece *p = &(((PieceSet *)((Look *)self)->unk4))->head[i];
        if (p->model != 0) {
            return p;
        }
    }
    return 0;
}

/* Keeps which head of a Success character is worn. */
void Look_SetSpecialHead(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk10 = arg1;
}
/* The head of a Success character in use, or the first one that is loaded. */
Piece *Look_GetSpecialHeadPiece(void *self) {
    s32 i;
    if (((Look *)self)->unk10 != -1) {
        return &(((PieceSet *)((Look *)self)->unk4))->specialHead[((Look *)self)->unk10];
    }
    for (i = 0; i < 16; i++) {
        Piece *p = &(((PieceSet *)((Look *)self)->unk4))->specialHead[i];
        if (p->model != 0) {
            return p;
        }
    }
    return 0;
}

/* Keeps whether the face of the Mii is worn. */
void Look_SetMiiFaceShown(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

/* Keeps whether the Success mask is worn. */
void Look_SetSpecialMask(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk18 = arg1;
}

/* Gets the Success mask, if it is loaded. */
u8 *Look_GetSpecialMaskPiece(u8 *arg0) {
    s32 idx = ((Look *)arg0)->unk18;
    u8 *p;
    if (idx != -1) {
        return ((u8 *)((Look *)arg0)->unk4) + idx * 0x14 + 0x3C4;
    }
    p = ((u8 *)((Look *)arg0)->unk4) + 0x3C4;
    if (*(s32 *)(p + 8) != 0) {
        return p;
    }
    return NULL;
}

/* Keeps which right hand a character has. */
void Look_SetRightHand(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk1C = arg1;
}
/* The right hand in use, or the first one that is loaded. */
Piece *Look_GetRightHandPiece(void *self) {
    s32 i;
    if (((Look *)self)->unk1C != -1) {
        return &(((PieceSet *)((Look *)self)->unk4))->rightHand[((Look *)self)->unk1C];
    }
    for (i = 0; i < 14; i++) {
        Piece *p = &(((PieceSet *)((Look *)self)->unk4))->rightHand[i];
        if (p->model != 0) {
            return p;
        }
    }
    return 0;
}

/* Keeps which left hand a character has. */
void Look_SetLeftHand(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk20 = arg1;
}
/* The left hand in use, or the first one that is loaded. */
Piece *Look_GetLeftHandPiece(void *self) {
    s32 i;
    if (((Look *)self)->unk20 != -1) {
        return &(((PieceSet *)((Look *)self)->unk4))->leftHand[((Look *)self)->unk20];
    }
    for (i = 0; i < 14; i++) {
        Piece *p = &(((PieceSet *)((Look *)self)->unk4))->leftHand[i];
        if (p->model != 0) {
            return p;
        }
    }
    return 0;
}

/* Keeps which right ear guard is worn. */
void Look_SetRightEarGuard(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk24 = arg1;
}

/* Gets the right ear guard in use, or the first one that is loaded. */
void *Look_GetRightEarGuardPiece(void *arg0) {
    u8 *base;
    u8 *p;
    if (((Look *)arg0)->unk24 != -1) {
        return (u8 *)((void *)((Look *)arg0)->unk4) + ((Look *)arg0)->unk24 * 0x14 + 0x608;
    }
    base = ((u8 *)((Look *)arg0)->unk4);
    p = base + 0x608;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x61C;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x630;
    if (*(s32 *)(p + 8) != 0) return p;
    return NULL;
}

/* Keeps which left ear guard is worn. */
void Look_SetLeftEarGuard(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk28 = arg1;
}

/* Gets the left ear guard in use, or the first one that is loaded. */
void *Look_GetLeftEarGuardPiece(void *arg0) {
    u8 *base;
    u8 *p;
    if (((Look *)arg0)->unk28 != -1) {
        return (u8 *)((void *)((Look *)arg0)->unk4) + ((Look *)arg0)->unk28 * 0x14 + 0x644;
    }
    base = ((u8 *)((Look *)arg0)->unk4);
    p = base + 0x644;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x658;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x66C;
    if (*(s32 *)(p + 8) != 0) return p;
    return NULL;
}

/* Keeps which piece is worn on the chest. */
void Look_SetChestPiece(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk2C = arg1;
}

/* Gets the piece of the chest in use, or the first one that is loaded. */
void *Look_GetChestPiece(void *arg0) {
    u8 *base;
    u8 *p;
    if (((Look *)arg0)->unk2C != -1) {
        return (u8 *)((void *)((Look *)arg0)->unk4) + ((Look *)arg0)->unk2C * 0x14 + 0x680;
    }
    base = ((u8 *)((Look *)arg0)->unk4);
    p = base + 0x680;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x694;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x6A8;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x6BC;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x6D0;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x6E4;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x6F8;
    if (*(s32 *)(p + 8) != 0) return p;
    p = base + 0x70C;
    if (*(s32 *)(p + 8) != 0) return p;
    return NULL;
}

/* Keeps which hairstyle a character has. */
void Look_SetHairStyle(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk30 = arg1;
}

/* Keeps which of the four shapes the hair has: free, under a helmet by one side or the other, or under a mask. */
void Look_SetHairShape(u8 *arg0, s32 arg1) {
    ((Look *)arg0)->unk34 = arg1;
}

#pragma opt_propagation off
typedef struct Hair16E490 {
    s32 a, b, model, d, e;
} Hair16E490;
typedef struct Models16E490 {
    u8 pad[0x720];
    Hair16E490 hair[21][4];
} Models16E490;
typedef struct Look16E490 {
    s32 a;
    Models16E490 *models;
    u8 pad[0x28];
    s32 style;
    s32 part;
} Look16E490;
/* Gets the hairstyle in use with its shape, or the first one that is loaded. */
void *Look_GetHairPiece(void *arg0) {
    Look16E490 *look = arg0;
    s32 at;
    s32 i;
    if (look->style != -1) {
        s32 part = look->part;
        return &look->models->hair[look->style][part];
    }
    i = 0;
    at = 0;
    for (; i < 21; i++) {
        Hair16E490 *hair = &((Models16E490 *)((u8 *)look->models + at))->hair[0][look->part];
        if (hair->model != 0) {
            return hair;
        }
        at += 0x50;
    }
    return 0;
}
#pragma opt_propagation reset

/* Keeps which beard a character has. */
void Look_SetBeard(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk38 = arg1;
}
/* The beard in use, or the first one that is loaded. */
Piece *Look_GetBeardPiece(void *self) {
    s32 i;
    if (((Look *)self)->unk38 != -1) {
        return &(((PieceSet *)((Look *)self)->unk4))->beard[((Look *)self)->unk38];
    }
    for (i = 0; i < 28; i++) {
        Piece *p = &(((PieceSet *)((Look *)self)->unk4))->beard[i];
        if (p->model != 0) {
            return p;
        }
    }
    return 0;
}

/* Keeps which glasses a character has. */
void Look_SetGlasses(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk3C = arg1;
}
/* The glasses in use, or the first one that is loaded. */
Piece *Look_GetGlassesPiece(void *self) {
    s32 i;
    if (((Look *)self)->unk3C != -1) {
        return &(((PieceSet *)((Look *)self)->unk4))->glasses[((Look *)self)->unk3C];
    }
    for (i = 0; i < 14; i++) {
        Piece *p = &(((PieceSet *)((Look *)self)->unk4))->glasses[i];
        if (p->model != 0) {
            return p;
        }
    }
    return 0;
}

/* Keeps whether the earring of the right ear is worn. */
void Look_SetRightEarring(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk40 = arg1;
}

/* Gets the earring of the right ear, if it is loaded. */
u8 *Look_GetRightEarringPiece(u8 *arg0) {
    s32 idx = ((Look *)arg0)->unk40;
    u8 *p;
    if (idx != -1) {
        return ((u8 *)((Look *)arg0)->unk4) + idx * 0x14 + 0x10F8;
    }
    p = ((u8 *)((Look *)arg0)->unk4) + 0x10F8;
    if (*(s32 *)(p + 8) != 0) {
        return p;
    }
    return NULL;
}

/* Keeps whether the earring of the left ear is worn. */
void Look_SetLeftEarring(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk44 = arg1;
}

/* Gets the earring of the left ear, if it is loaded. */
u8 *Look_GetLeftEarringPiece(u8 *arg0) {
    s32 idx = ((Look *)arg0)->unk44;
    u8 *p;
    if (idx != -1) {
        return ((u8 *)((Look *)arg0)->unk4) + idx * 0x14 + 0x110C;
    }
    p = ((u8 *)((Look *)arg0)->unk4) + 0x110C;
    if (*(s32 *)(p + 8) != 0) {
        return p;
    }
    return NULL;
}

/* Keeps the three digits of the number on the shirt. */
void Look_SetNumber(char *p, int a, int b, int c) {
    ((Look *)p)->unkA8 = a;
    ((Look *)p)->unkAC = b;
    ((Look *)p)->unkB0 = c;
}

/* Keeps where the small number of the chest goes, if there is one. */
void Look_SetChestNumberPlace(char *p, int v) { ((Look *)p)->unkB4 = v; }

/* Keeps where the letter or badge of the chest goes. */
void Look_SetChestLetterPlace(char *p, int v) { ((Look *)p)->unk128 = v; }

/* Tells in which of the pictures of the body the painted shirt goes. */
int Look_GetBodyShirtPlace(char *p) {
    int idx = ((int)((Look *)p)->unk8);
    if (idx == -1) return -1;
    return *(int *)(((Look *)p)->unk4 + idx * 4 + 0x1120);
}

/* Tells in which of the pictures of the MLB Life body its own clothes go. */
s32 Look_GetBodyLifePlace(u8 *arg0) {
    s32 idx = ((Look *)arg0)->unk8;
    if (idx == -1) {
        return -1;
    }
    return *(s32 *)(((u8 *)((Look *)arg0)->unk4) + idx * 4 + 0x1138);
}

/* Tells in which of the pictures of the cap or helmet the painted uniform goes. */
int Look_GetHeadShirtPlace(char *self) {
    int idx = ((Look *)self)->unkC;
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1150);
}

/* Tells in which of the pictures of a cap its front with the letter goes. */
int Look_GetCapFrontPlace(char *self) {
    int idx = ((Look *)self)->unkC;
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x11B8);
}

/* Tells in which of the pictures of a helmet its front with the letter goes. */
int Look_GetHelmetFrontPlace(char *self) {
    int idx = ((Look *)self)->unkC;
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1220);
}

/* Tells in which of the pictures of the body the first wristband goes. */
int Look_GetWristband1Place(char *self) {
    int idx = ((int)((Look *)self)->unk8);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1288);
}

/* Tells in which of the pictures of the body the second wristband goes. */
int Look_GetWristband2Place(char *self) {
    int idx = ((int)((Look *)self)->unk8);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x12A0);
}

/* Tells in which of the pictures of the right hand the colour of the glove goes. */
int Look_GetRightGlovePlace(char *self) {
    int idx = ((int)((Look *)self)->unk1C);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x12B8);
}

/* Tells in which of the pictures of the left hand the colour of the glove goes. */
int Look_GetLeftGlovePlace(char *self) {
    int idx = ((int)((Look *)self)->unk20);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x12F0);
}

/* Tells in which of the pictures of a catcher's helmet the team's gear colour goes. */
int Look_GetHeadGearPlace(char *self) {
    int idx = ((Look *)self)->unkC;
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1328);
}

/* Tells in which of the pictures of the Success mask the gear colour goes. */
int Look_GetMaskGearPlace(char *self) {
    int idx = ((int)((Look *)self)->unk18);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1390);
}

/* Tells in which of the pictures of the chest protector the team's gear colour goes. */
int Look_GetChestGearPlace(char *self) {
    int idx = ((int)((Look *)self)->unk2C);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1394);
}

/* Tells which picture of the cap or helmet model is the face. */
int Look_GetFacePlace(char *self) {
    int idx = ((Look *)self)->unkC;
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x13CC);
}

/* Tells in which of the pictures of a Success head the face goes. */
int Look_GetSpecialFacePlace(char *self) {
    int idx = ((int)((Look *)self)->unk10);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1434);
}

/* Tells in which of the pictures of the right hand the skin goes. */
int Look_GetRightSkinPlace(char *self) {
    int idx = ((int)((Look *)self)->unk1C);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1474);
}

/* Tells in which of the pictures of the left hand the skin goes. */
int Look_GetLeftSkinPlace(char *self) {
    int idx = ((int)((Look *)self)->unk20);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x14AC);
}

#pragma opt_propagation off
/* Tells in which of the pictures of the hair its colour goes. */
int Look_GetHairPlace(char *self) {
    int style = ((int)((Look *)self)->unk30);
    int part;
    if (style == -1) {
        return -1;
    }
    part = ((int)((Look *)self)->unk34);
    return ((int (*)[4])(((Look *)self)->unk4 + 0x14E4))[style][part];
}
#pragma opt_propagation reset

/* Tells in which of the pictures of the beard its colour goes. */
int Look_GetBeardPlace(char *self) {
    int idx = ((int)((Look *)self)->unk38);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x1634);
}

/* Tells in which of the pictures of the glasses their colour goes. */
int Look_GetGlassesPlace(char *self) {
    int idx = ((int)((Look *)self)->unk3C);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x16A4);
}

/* Tells in which of the pictures of the right earring its colour goes. */
int Look_GetRightEarringPlace(char *self) {
    int idx = ((int)((Look *)self)->unk40);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x16DC);
}

/* Tells in which of the pictures of the left earring its colour goes. */
int Look_GetLeftEarringPlace(char *self) {
    int idx = ((int)((Look *)self)->unk44);
    if (idx == -1) {
        return -1;
    }
    return *(int *)(((Look *)self)->unk4 + idx * 4 + 0x16E0);
}

/* Keeps whether the number of the shirt is painted. */
void Look_SetNumberVisible(char *obj, char val) { ((Look *)obj)->unk1FC = val; }

/* Whether the number of the shirt is painted. */
s32 Look_IsNumberVisible(char *obj) { return *(unsigned char *)((u8 *)&((Look *)obj)->unk1FC); }

/* Keeps whether the letter of the chest is painted. */
void Look_SetChestLetterVisible(char *obj, char val) { ((Look *)obj)->unk1FD = val; }

/* Whether the letter of the chest is painted. */
s32 Look_IsChestLetterVisible(char *obj) { return *(unsigned char *)((u8 *)&((Look *)obj)->unk1FD); }

/* Keeps whether the letter of the cap is painted. */
void Look_SetCapLetterVisible(char *self, char val) {
    ((Look *)self)->unk1FE = val;
}

/* Whether the letter of the cap is painted. */
s32 Look_IsCapLetterVisible(u8 *arg0) {
    return arg0[0x1FE];
}

void fn_1_16EBD8(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0x200) = -1;
}

/* Keeps the Mii a character is, if any. */
void Look_SetMii(void *arg0, s32 arg1) {
    ((Look *)arg0)->unk204 = arg1;
}

/* Gets the Mii a character is, or none. */
int Look_GetMii(char *arg0) {
    return ((int)((Look *)arg0)->unk204);
}

typedef struct MenuBatterModel {
    /* 0000 */ u8 pad0[0x1B74];
    /* 1B74 */ s32 unk1B74;
    /* 1B78 */ s32 unk1B78;
    /* 1B7C */ u8 pad1B7C[0xA4];
    /* 1C20 */ u8 obj1C20[0x660];
    /* 2280 */ u8 unk2280;
} MenuBatterModel;
/* Makes a character with a bat for the menus. */
void *MenuBatterModel_Create(void *arg0) {
    DressedModel_Create(arg0);
    *(void **)arg0 = lbl_1_data_266E8;
    BatModel_Create(((MenuBatterModel *)arg0)->obj1C20);
    *((u8 *)&((MenuBatterModel *)arg0)->unk2280) = 1;
    return arg0;
}

/* Destroys the character of a menu, with its bat. */
void *MenuBatterModel_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        BatModel_Destroy(((MenuBatterModel *)arg0)->obj1C20, -1);
        DressedModel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Readies the character of a menu with its bat, middle detail and sharp shadow. */
int MenuBatterModel_Init(u8 *arg0, void *arg1) {
    s32 a;
    Model_Init(arg0);
    a = (s32)ModelSet_GetShadowLayer(arg1);
    BatModel_Attach(((MenuBatterModel *)arg0)->obj1C20, ModelSet_GetModelLayer(arg1), a, 1);
    Model_SetDetail(arg0, 1);
    if (((MenuBatterModel *)arg0)->unk1B78 == 0) {
        BatModel_SetSide(arg0 + 0x1C20, 0);
    } else {
        BatModel_SetSide(arg0 + 0x1C20, 1);
    }
    Model_SetShadowMode(arg0, 3);
    return 1;
}

/* Keeps the bat in the hand of a character of the menus. */
void MenuBatterModel_PlaceBat(void *arg0) {
    extern void Model_GetBoneTransform(void *, void *, int);
    extern void BatModel_SetTransform(void *, void *);
    u8 buf[0x30];
    Model_GetBoneTransform(buf, arg0, 0x12);
    BatModel_SetTransform(((MenuBatterModel *)arg0)->obj1C20, buf);
}

#pragma cplusplus on
/* Shows or hides the character of a menu; the bat is only shown with a batter. */
extern "C" void MenuBatterModel_SetVisible(VObj16D498 *arg0, int arg1) {
    if (arg1 != 0 && ((MenuBatterModel *)arg0)->unk1B74 == 1) {
        ((VObj16D498 *)(((MenuBatterModel *)arg0)->obj1C20))->vf10(((MenuBatterModel *)arg0)->unk2280);
    } else {
        ((VObj16D498 *)(((MenuBatterModel *)arg0)->obj1C20))->vf10(0);
    }
    DressedModel_SetVisible(arg0, arg1);
}

#pragma cplusplus on
/* Tells a character what he does on the field, to give him the right gear. */
extern "C" void Model_SetFieldRole(VObj16D498 *arg0, int arg1) {
    if (arg1 == 1) {
        ((VObj16D498 *)((u8 *)arg0 + 0x1C20))->vf10(arg0->vf38());
    } else {
        ((VObj16D498 *)((u8 *)arg0 + 0x1C20))->vf10(0);
    }
    Model_SetRoleAndGear(arg0, arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset

/* Chooses the hand of the character of a menu, also for its bat. */
void MenuBatterModel_SetSide(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        BatModel_SetSide(((MenuBatterModel *)arg0)->obj1C20, 0);
    } else {
        BatModel_SetSide(((MenuBatterModel *)arg0)->obj1C20, 1);
    }
    Model_SetSide(arg0, arg1);
}

/* Gives the character of a menu one of the 13 bats. */
void MenuBatterModel_SetBatType(void *arg0, s32 arg1) {
    BatModel_SetType(((MenuBatterModel *)arg0)->obj1C20);
}

#pragma cplusplus on
/* Turns the bat of the character of a menu on or off. */
extern "C" void MenuBatterModel_SetBatShown(VObj16D498 *arg0, int arg1) {
    ((MenuBatterModel *)arg0)->unk2280 = arg1;
    if (arg1 != 0 && ((MenuBatterModel *)arg0)->unk1B74 == 1) {
        ((VObj16D498 *)(((MenuBatterModel *)arg0)->obj1C20))->vf10((u8)arg1);
    } else {
        ((VObj16D498 *)(((MenuBatterModel *)arg0)->obj1C20))->vf10(0);
    }
}
#pragma cplusplus reset

/* Shows or hides the shadow of a character of the menus and of his bat. */
void MenuBatterModel_SetShadowVisible(void *arg0, s32 arg1) {
    BatModel_SetShadow(((MenuBatterModel *)arg0)->obj1C20, arg1);
    Model_SetShadowVisible(arg0, arg1);
}

/* Tells at which height the shadows of the character of a menu and of its bat are. */
void MenuBatterModel_SetShadowHeight(void *arg0, f32 arg1) {
    BatModel_SetShadowHeight(((MenuBatterModel *)arg0)->obj1C20, arg1);
    Model_SetShadowHeight(arg0, arg1);
}

/* Tells which way the light comes from for the character of a menu and its bat. */
void MenuBatterModel_SetShadowDirection(void *arg0, s32 arg1) {
    BatModel_SetShadowDirection(((MenuBatterModel *)arg0)->obj1C20);
    Model_SetShadowDirection(arg0, (void *)arg1);
}

/* Creates the figure that shows the uniform being edited. */
void* UniformDoll_Create(void* arg0) {
    void** object = arg0;
    DressedModel_Create(object);
    *object = ((u8 *)lbl_1_data_26748);
    return object;
}

/* Destroys the figure that shows the uniform being edited. */
void* UniformDoll_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DressedModel_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Readies the figure that shows the uniform being edited: batter in full detail, with the number 1. */
int UniformDoll_Init(void *arg0) {
    Model_Init(arg0);
    Model_SetDrawStyle(arg0, 2);
    Model_SetDetail(arg0, 0);
    Model_SetRoleAndGear(arg0, 1);
    Model_SetAccessory1(arg0, 0);
    Model_SetAccessory2(arg0, 0);
    Model_SetNumber(arg0, 1, -1, -1);
    return 1;
}
#pragma dont_inline on
/* Creates a character of the at-bat, with room for eight motions. */
void *PlateModel_Create(void *arg0) {
    Clips16F13C *q = (Clips16F13C *)arg0;
    s32 i;
    s32 j;
    DressedModel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_267A0);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            q->clip[i][j] = 0xFFFF;
        }
    }
    q->unk340 = 2;
    return arg0;
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

/* Destroys a character of the at-bat. */
void* PlateModel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DressedModel_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Gets the number of a motion kept by the replay of the at-bat. */
s32 PlateMotion_GetNumber(u16 arg0) {
    return arg0 & 0xFFF;
}

/* Whether a kept motion belongs to the own form of the player or to the motions everybody shares. */
s32 PlateMotion_IsOwnForm(u16 arg0) {
    return (u16)arg0 >> 15;
}

/* Whether a kept motion is one of a mix of four. */
s32 PlateMotion_IsFourWay(s32 arg0) {
    return (arg0 >> 14) & 1;
}

/* Whether a kept motion was put with legs and trunk apart. */
s32 PlateMotion_IsLegsApart(u16 arg0) {
    return (arg0 >> 13) & 1;
}

/* Whether a kept motion comes from the extra file of the batter. */
s32 PlateMotion_IsFromExtraFile(u16 arg0) {
    return (arg0 >> 12) & 1;
}
/* Keeps which motion a character of the at-bat has started, for the replay. */
void PlateModel_NoteMotion(Obj16F228 *arg0, int flip, s32 id, s32 n, s32 part) {
    Clips16F13C *q = (Clips16F13C *)arg0;
    s32 i;
    s32 j;
    if (flip != 0) {
        id |= 0x8000;
    }
    if (part == 2) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                q->clip[i][j] = 0xFFFF;
            }
        }
        q->clip[n][0] = id;
    } else {
        for (i = 1; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                q->clip[i][j] = 0xFFFF;
            }
        }
        q->clip[n][part] = id;
    }
}

/* Keeps the two motions a character of the at-bat is mixing, for the replay. */
void PlateModel_NoteTwoMotions(Obj16F228 *arg0, int arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->a[0] = 0xFFFF;
    arg0->a[1] = 0xFFFF;
    arg0->a[2] = 0xFFFF;
    arg0->a[3] = 0xFFFF;
    arg0->a[4] = 0xFFFF;
    arg0->a[5] = 0xFFFF;
    arg0->a[6] = 0xFFFF;
    arg0->a[7] = 0xFFFF;
    if (arg1 != 0) {
        arg2 |= 0x8000;
        arg4 |= 0x8000;
    }
    if (arg3 == 2) {
        arg0->a[0] = arg2;
    } else {
        arg0->a[arg3] = arg2;
    }
    if (arg5 == 2) {
        arg0->a[2] = arg4;
    } else {
        arg0->a[2 + arg5] = arg4;
    }
}
/* Keeps the motion put on the legs or on the trunk of a character of the at-bat, for the replay. */
void PlateModel_NotePartMotion(Obj16F228 *arg0, int flip, u16 id, s32 part) {
    Clips16F13C *q = (Clips16F13C *)arg0;
    s32 i;
    s32 j;
    id |= 0x2000;
    if (flip != 0) {
        id |= 0x8000;
    }
    if (part == 2) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                q->clip[i][j] = 0xFFFF;
            }
        }
        q->clip[0][0] = id;
    } else {
        for (i = 1; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                q->clip[i][j] = 0xFFFF;
            }
        }
        q->clip[0][part] = id;
    }
}

/* Keeps the motions of legs and trunk of a character of the at-bat, put at the same time, for the replay. */
void PlateModel_NoteLegsAndTrunk(Obj16F228 *arg0, int arg1, s32 arg2, s32 arg3) {
    arg0->a[0] = 0xFFFF;
    arg0->a[1] = 0xFFFF;
    arg0->a[2] = 0xFFFF;
    arg0->a[3] = 0xFFFF;
    arg0->a[4] = 0xFFFF;
    arg0->a[5] = 0xFFFF;
    arg0->a[6] = 0xFFFF;
    arg0->a[7] = 0xFFFF;
    arg2 |= 0x2000;
    arg3 |= 0x2000;
    if (arg1 != 0) {
        arg2 |= 0x8000;
        arg3 |= 0x8000;
    }
    arg0->a[1] = arg2;
    arg0->a[0] = arg3;
}
/* Keeps the four motions a character of the at-bat is mixing, for the replay. */
void PlateModel_NoteFourMotions(u8 *arg0, s32 flip, u16 a0, s32 t0, u16 a1, s32 t1, u16 a2, s32 t2, u16 a3, s32 t3) {
    Clips16F13C *q = (Clips16F13C *)arg0;
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            q->clip[i][j] = 0xFFFF;
        }
    }
    a0 |= 0x4000;
    a1 |= 0x4000;
    a2 |= 0x4000;
    a3 |= 0x4000;
    if (flip != 0) {
        a0 |= 0x8000;
        a1 |= 0x8000;
        a2 |= 0x8000;
        a3 |= 0x8000;
    }
    if (t0 == 2) {
        q->clip[0][0] = a0;
    } else {
        q->clip[0][t0] = a0;
    }
    if (t1 == 2) {
        q->clip[1][0] = a1;
    } else {
        q->clip[1][t1] = a1;
    }
    if (t2 == 2) {
        q->clip[2][0] = a2;
    } else {
        q->clip[2][t2] = a2;
    }
    if (t3 == 2) {
        q->clip[3][0] = a3;
    } else {
        q->clip[3][t3] = a3;
    }
}
/* Keeps a motion of the batter's extra file, for the replay. */
void PlateModel_NoteExtraMotion(Obj16F228 *arg0, u16 id, s32 n, s32 part) {
    Clips16F13C *q = (Clips16F13C *)arg0;
    s32 i;
    s32 j;
    id |= 0x1000;
    if (part == 2) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                q->clip[i][j] = 0xFFFF;
            }
        }
        q->clip[n][0] = id;
    } else {
        for (i = 1; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                q->clip[i][j] = 0xFFFF;
            }
        }
        q->clip[n][part] = id;
    }
}

/* Gets which motion a character of the at-bat is making. */
u16 PlateModel_GetMotion(void *arg0, int arg1, int arg2) {
    if (arg2 == 2) {
        return ((u16 *)((u8 *)arg0 + arg1 * 4))[0xE0E];
    }
    return *(u16 *)((u8 *)arg0 + arg1 * 4 + 0x1c1c + arg2 * 2);
}

/* Makes the model of a bat. */
void *BatModel_Create(void *arg0) {
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_26830);
    ModelNode_Init((u8 *)arg0 + 0x40);
    ModelNode_Init((u8 *)arg0 + 0x150);
    TextureSwap_Create((u8 *)arg0 + 0x260);
    *(s32 *)((u8 *)arg0 + 0x284) = 0;
    *(s32 *)((u8 *)arg0 + 0x288) = 0;
    *(s32 *)((u8 *)arg0 + 0x28C) = 0;
    *(u8 *)((u8 *)arg0 + 0x290) = 0;
    *(u8 *)((u8 *)arg0 + 0x291) = 0;
    Shadow_Init((u8 *)arg0 + 0x2A0);
    Shadow_Init((u8 *)arg0 + 0x470);
    *(u8 *)((u8 *)arg0 + 0x640) = 1;
    *(u8 *)((u8 *)arg0 + 0x641) = 0;
    *(s32 *)((u8 *)arg0 + 0x644) = 0;
    *(s32 *)((u8 *)arg0 + 0x648) = 0;
    *(s32 *)((u8 *)arg0 + 0x64C) = 0;
    *(s32 *)((u8 *)arg0 + 0x650) = 0;
    return arg0;
}

#pragma cplusplus on
/* Destroys a bat with its shadows and its shine. */
extern "C" void *BatModel_Destroy(void *self, s32 arg1) {
    if (self != 0) {
        VObj16F60CChild *obj = *(VObj16F60CChild **)((u8 *)self + 0x644);
        *(u8 **)self = ((u8 *)lbl_1_data_26830);
        if (obj != 0) {
            obj->vf08();
            *(VObj16F60CChild **)((u8 *)self + 0x644) = 0;
        }
        obj = *(VObj16F60CChild **)((u8 *)self + 0x648);
        if (obj != 0) {
            obj->vf08();
            *(VObj16F60CChild **)((u8 *)self + 0x648) = 0;
        }
        Shadow_Destroy((u8 *)self + 0x470, -1);
        Shadow_Destroy((u8 *)self + 0x2A0, -1);
        TextureSwap_Destroy((u8 *)self + 0x260, -1);
        ModelNode_Destroy((u8 *)self + 0x150, -1);
        ModelNode_Destroy((u8 *)self + 0x40, -1);
        Node_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Hangs a bat from the scene and loads its models. */
s32 BatModel_Attach(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Screen_AttachNode(arg0, (void *)arg1);
    BatModel_Init(arg0, arg2, arg3);
    return 1;
}
#pragma dont_inline reset

/* Leaves the bat whole again. */
void BatModel_MakeWhole(BatModel *self) {
    self->unk284 = 0;
    self->unk290 = 1;
}

#pragma cplusplus on
/* Shows or hides a bat, with its second half if it is broken. */
extern "C" void BatModel_SetVisible(BatModel *self, s32 arg1) {
    ((VObj16683C *)((u8 *)self + 0x40))->vf10(arg1);
    if (self->unk640 != 0) {
        ((VObj16683C *)((u8 *)self + 0x2A0))->vf10(arg1);
    } else {
        ((VObj16683C *)((u8 *)self + 0x2A0))->vf10(0);
    }
    switch (self->unk284) {
    case 0:
    case 2:
        ((VObj16683C *)((u8 *)self + 0x150))->vf10(0);
        ((VObj16683C *)((u8 *)self + 0x470))->vf10(0);
        break;
    case 1:
        ((VObj16683C *)((u8 *)self + 0x150))->vf10(arg1);
        if (self->unk640 != 0) {
            ((VObj16683C *)((u8 *)self + 0x470))->vf10(arg1);
        } else {
            ((VObj16683C *)((u8 *)self + 0x470))->vf10(0);
        }
        break;
    }
}
#pragma cplusplus reset

/* Whether a bat is shown. */
s32 BatModel_IsVisible(BatModel *self) {
    return (self->unk64 >> 6) & 1;
}

#pragma dont_inline on
/* Chooses the hand the bat is made for: right-handed or left-handed. */
void BatModel_SetSide(void *arg0, s32 arg1) {
    BatModel *self = (BatModel *)arg0;
    self->unk288 = arg1;
    self->unk290 = 1;
}
#pragma dont_inline reset

/* Sets whether a bat is whole, broken in two or cracked. */
void BatModel_SetState(BatModel *self, s32 arg1) {
    self->unk284 = arg1;
    self->unk290 = 1;
}

/* Gets whether the bat is whole, broken or cracked. */
s32 BatModel_GetState(BatModel *self) {
    return self->unk284;
}

extern u32 lbl_1_data_267F8[14];
extern void *FileData_LoadTexture(s32, intptr_t);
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
s32 BatModel_GetType(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28C);
}

#pragma auto_inline off
#pragma dont_inline on
/* Puts the bat and its shadow in a place, such as the hands. */
void BatModel_SetTransform(void *arg0, void *arg1) {
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x40, (void *)((int)arg1));
    Node3D_SetLocalMatrix((u8 *)arg0 + 0x2A0, (void *)((int)arg1));
}
#pragma dont_inline reset
#pragma auto_inline reset

/* Tells at which height the shadow of the bat is put. */
void BatModel_SetShadowHeight(void *arg0, f32 height) {
    Shadow_SetGroundHeight((u8 *)arg0 + 0x2A0, height);
}

/* Tells which way the light comes from for the shadow of the bat. */
void BatModel_SetShadowDirection(void *arg0) {
    Shadow_SetLightDir((u8 *)arg0 + 0x2A0);
}

#pragma cplusplus on
/* Chooses whether a bat casts its shadow. */
extern "C" void BatModel_SetShadow(void *arg0, s32 arg1) {
    ((BatModel *)arg0)->unk640 = arg1;
    ((VObj16FA1C *)arg0)->vf10((((BatModel *)arg0)->unk64 >> 6) & 1);
}
#pragma cplusplus reset

/* Gets the piece of a broken bat that flies away. */
void *BatModel_GetBrokenPiece(void *arg0) {
    return (u8 *)arg0 + 0x150;
}

/* Keeps the shadow of the flying piece of a broken bat under it. */
void BatModel_UpdateBrokenShadow(u8 *arg0) {
    Vec16FA40 v;
    if (Node3D_IsChanged(arg0 + 0x150)) {
        int b;
        int a;
        int c;
        a = Node3D_GetScale(arg0 + 0x150);
        b = Node3D_GetRotation(arg0 + 0x150);
        c = Node3D_GetPosition(arg0 + 0x150);
        v = Mtx_MakeTRS(c, b, a);
        Node3D_SetLocalMatrix(arg0 + 0x150, (void *)((int)&v));
        Node3D_SetChanged(arg0 + 0x150, 0);
        Node3D_SetLocalMatrix(arg0 + 0x470, (void *)((int)&v));
    }
}

/* Each frame changes the model of the bat if its state, hand or type has changed. */
void BatModel_Update(u8 *arg0);
#pragma cplusplus on

#define BAT(at) ((BatPart *)(self + (at)))
const f32 lbl_1_rodata_12E28[2] = { 0.017453292f, 0.0f };
const s32 lbl_1_rodata_12E30[2] = { 0, 0 };

/* Readies the bat: the right-handed and left-handed models, a shadow for each, and, if asked, the reflection. */
extern "C" void BatModel_Init(u8 *self, s32 light, s32 shines);
#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

extern void Model_SetMittShape(void *, int);

extern void Model_SetSide();
extern void __destroy_arr(void *, void *, int, int);

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

void *lbl_1_data_26330[26] = {
    0, 0, (void *)DressedModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn, 0, 0, 0, 0
};
void *lbl_1_data_26398[4] = { 0, 0, (void *)PieceSet_Destroy, 0 };
void *lbl_1_data_263A8[4] = { 0, 0, (void *)Piece_Destroy, 0 };
void *lbl_1_data_263B8[22] = {
    0, 0, (void *)FieldModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn
};
u32 lbl_1_data_26410[14] = {
    0x40055d00, 0x40055f20, 0x40056360, 0x40056140, 0x40056580, 0x400567a0, 0x400569c0, 0x40056e00, 0x40057020,
    0x40057240, 0x40057460, 0x40057680, 0x40056be0, 0
};
void *lbl_1_data_26448[22] = {
    0, 0, (void *)FieldCoachModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_264A0[22] = {
    0, 0, (void *)FielderModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_264F8[22] = {
    0, 0, (void *)RunnerModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_26550[22] = {
    0, 0, (void *)FieldUmpireModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight,
    (void *)Model_GetShadowHeight, (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible,
    (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_265A8[16] = {
    0, 0, (void *)BodyModel_Destroy, (void *)SkinModel_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw,
    (void *)Node3D_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix,
    (void *)Node3D_ClearChanged, (void *)ModelNode_Draw, (void *)fn_1_DD6A4, (void *)SkinModel_LoadMatrix, (void *)SkinModel_FillDefaults
};
void *lbl_1_data_265E8[16] = {
    0, 0, (void *)MiiFaceModel_Destroy, (void *)Node3D_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw,
    (void *)Node3D_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix,
    (void *)Node3D_ClearChanged, (void *)fn_1_DD218, (void *)fn_1_DD6A4, (void *)Node3D_LoadMatrix, 0
};

void *lbl_1_data_26628[24] = {
    0, 0, (void *)CharacterViewModel_Destroy, (void *)Node_QueryType, (void *)CharacterViewModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown,
    (void *)CharacterViewModel_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)CharacterViewModel_SetShadowDirection, (void *)CharacterViewModel_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)CharacterViewModel_Init, 0
};
void *lbl_1_data_26688[16] = {
    0, 0, (void *)PieceModel_Destroy, (void *)ModelNode_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw,
    (void *)Node3D_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix,
    (void *)Node3D_ClearChanged, (void *)ModelNode_Draw, (void *)fn_1_DD6A4, (void *)ModelNode_LoadMatrix, (void *)ModelNode_FillDefaults
};

void *lbl_1_data_266C8[4] = { 0, 0, (void *)ModelStates_Destroy, 0 };
void *lbl_1_data_266D8[4] = { 0, 0, (void *)Look_Destroy, 0 };

void *lbl_1_data_266E8[24] = {
    0, 0, (void *)MenuBatterModel_Destroy, (void *)Node_QueryType, (void *)MenuBatterModel_SetVisible,
    (void *)Model_Refresh, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)fn_1_11457C, (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4,
    (void *)Model_IsVisible, (void *)Model_ShowShadow, (void *)Model_IsShadowShown,
    (void *)MenuBatterModel_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)MenuBatterModel_SetShadowDirection, (void *)MenuBatterModel_SetShadowVisible,
    (void *)DressedModel_IsShadowOn, (void *)MenuBatterModel_Init, 0
};
void *lbl_1_data_26748[22] = {
    0, 0, (void *)UniformDoll_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn
};
void *lbl_1_data_267A0[22] = {
    0, 0, (void *)PlateModel_Destroy, (void *)Node_QueryType, (void *)DressedModel_SetVisible, (void *)Model_Refresh,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4, (void *)Model_IsVisible, (void *)Model_ShowShadow,
    (void *)Model_IsShadowShown, (void *)Model_SetShadowHeight, (void *)Model_GetShadowHeight,
    (void *)Model_SetShadowDirection, (void *)Model_SetShadowVisible, (void *)DressedModel_IsShadowOn
};
u32 lbl_1_data_267F8[14] = {
    0x40055d00, 0x40055f20, 0x40056360, 0x40056140, 0x40056580, 0x400567a0, 0x400569c0, 0x40056e00, 0x40057020,
    0x40057240, 0x40057460, 0x40057680, 0x40056be0, 0
};
void *lbl_1_data_26830[14] = {
    0, 0, (void *)BatModel_Destroy, (void *)Node_QueryType, (void *)BatModel_SetVisible, (void *)BatModel_Update,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)fn_1_114574, (void *)fn_1_DD6A4
};
