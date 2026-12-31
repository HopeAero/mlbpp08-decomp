/* Functions from 0x00166758 to 0x001756E0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
static s32 s16AF54Table0[] = {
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
static s32 glassesPalettes[] = {
    0x4008EB00, 0x4008EB40, 0x4008EB80, 0x4008EBC0, 0x4008EC00, 0x4008EC40, 0x4008EC80,
    0x4008ECC0, 0x4008ED00, 0x4008ED40, 0x4008ED80, 0x4008EDC0, 0x4008EE00, 0x4008EE40,
    0x4008EE80
};
static s32 earringPalettes[] = {
    0x4008EEC0, 0x4008EF00, 0x4008EF40, 0x4008EF80, 0x4008EFC0, 0x4008F000, 0x4008F040,
    0x4008F080, 0x4008F0C0, 0x4008F100
};
extern s32 lbl_1_data_25FC8[][7];
extern void PieceSlot_SetPalette(void *, void *, s32);
extern void Model_ShowSpecialMask(u8 *, s32);
extern void Model_SetSpecialHead(u8 *, s32);
extern void Model_ShowMiiFace(u8 *, s32);
extern void Model_ShowHairAndBeard(u8 *);
extern void Model_ShowGlassesAndEarrings(u8 *);
extern void Model_SetNumberVisible(u8 *, s32);
extern void Model_SetChestLetterVisible(u8 *, s32);
extern void Model_SetCapLetterVisible(u8 *, s32);
extern void Model_ShowBody(u8 *, s32);
extern void Model_ShowRightHand(u8 *, s32);
extern void Model_ShowLeftHand(u8 *, s32);
extern void Model_ShowChestPiece(u8 *, s32);
extern void Model_ShowFielderHands(u8 *);
extern void Model_ShowCatcherHands(u8 *);
void Anim_SetHeadTiltOn(char *, char);
void Model_ShowEarGuard(u8 *);
void Model_ShowCatcherHeadgear(u8 *);
extern void Model_ShowRightEarGuard(void *, s32);
extern void Model_ShowLeftEarGuard(void *, s32);
extern void Model_ShowHeadgear(u8 *, s32);

extern void __destroy_arr(void *, void *, int, int);
int Piece_Destroy(int arg0, int arg1);

typedef struct Obj16693C {
    u8 pad0[0x2f0];
    f32 v2f0[4];
    f32 v300[4];
} Obj16693C;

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
extern u8 lbl_1_data_26330[104];
extern void Model_Create(void *);
extern u8 lbl_1_data_265E8[64];
extern void MiiHeadModel_Create(void*);
extern u8 lbl_1_data_26748[88];
extern void *DressedModel_Create(void*);
void Look_SetMii();
extern u8 lbl_1_data_26920[88];
extern void *PlateModel_Create(void*);
extern u8 lbl_1_data_267A0[88];
extern void *BatModel_Create(void*);
extern u8 lbl_1_data_266E8[96];
extern u8 lbl_1_data_26868[96];
extern void BatModel_RefreshModel(u8 *);
extern void Node_Draw(void *);
extern void Quat_Create(void *);
extern u8 lbl_1_data_26830[56];
extern void Node_Init(void*);
extern void TextureSwap_Create(void*);
extern void BatModel_Init(u8 *, s32, s32);

extern void *DressedModel_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void Node_Destroy(void *, int);
extern u8 lbl_1_data_26178[8];
int Model_AreFacesOn(void);
extern void Shadow_SetGroundHeight(void *, f32);
extern void Shadow_Init(void *);
extern void Node3D_SetLocalMatrix(void *, int);
extern void Node3D_SetChanged(void *, int);
extern void ModelNode_Init(void *);
extern u32 lbl_1_data_26410[14];
extern void *FileData_LoadPalette(s32, u32);
extern void TextureSwap_SetPalettes(void *, s32, s32);
extern void Model_SetSide(void *, s32);
extern void Model_SetDetail(void *, s32);
extern void Model_SetShadowMode(void *, s32);
extern int FieldModel_Init(void *);
extern void SkinModel_Init(void *);
extern void PieceTextures_Create(void *);
extern u8 lbl_1_data_265A8[64];
extern void Model_SetDrawStyle(void *, s32);
extern void *Anim_CreateBone(u8 *);
extern void __construct_array(void *, void *, void *, int, int);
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
struct Obj16D83C {
    void *vtable;
    VObj16683C *items[6];
    u8 unk1C;
};
extern "C" void Node3D_SetChanged(void *, int);
extern "C" void Memory_Delete(void *);
extern "C" void ModelNode_SetModel(void *, s32);
extern "C" VObj16683C *TextureSet_Create(void);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void Screen_AttachNode(void *, s32);
extern "C" int PieceTextures_Init(u8 *, int, int, int);
struct VObj166C44 {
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
    virtual void vf40(int, int);
};
struct Obj166C44 : VObj16683C {
    u8 pad[0x110 - 4];
    VObj166C44 m;
};
extern "C" VObj16683C *RenderState_Create(void);
extern "C" void RenderState_SetLighting(void *, int);
extern "C" void RenderState_SetCulling(void *, int);
extern "C" void ModelNode_SetShaderMode(void *, int);
extern "C" void *FileData_LoadModel(s32, s32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void Shadow_SetProjected(void *, s32);
extern "C" void Shadow_SetFlatten(void *, s32);
extern "C" void RenderState_SetBlend(void *, int);
extern "C" f32 lbl_1_rodata_12E38;
extern "C" f32 lbl_1_rodata_12E18;
extern "C" f32 lbl_1_rodata_12E10;
#pragma cplusplus reset
extern u8 lbl_1_data_266C8[16];
extern f32 lbl_1_rodata_12E48;
extern void Vec4_Set(void *);
typedef struct Track172678 {
    u32 unk0, flags, frames;
    f32 scale;
    u32 rotMask, posMask;
    u32 *rot;
    s16 (*pos)[3];
    u32 *aux;
    u16 *rotIndex, *posIndex;
    u32 *rotBits, *posBits;
} Track172678;

typedef struct Channel172678 {
    u32 *rotBits, *posBits, *rot, *aux;
    s32 rotCount, rotFrame, rotIndex, rotNext;
    s16 (*pos)[3];
    s32 posCount, posFrame, posIndex, posNext;
    u8 pad34[12];
    f32 q[6][4], v[4][4];
} Channel172678;

typedef struct State172678 {
    void *id;
    Track172678 *first;
    u32 frame, words;
    void *id2;
    Track172678 *second;
    u32 frame2, words2;
    u8 flags, pad21[15];
    Channel172678 channel[19];
} State172678;

extern f32 lbl_1_bss_8DC0[][4];
extern void Quat_SetIdentity(void *);
extern void Anim_UnpackTurn(void *, void *, u32 *);
extern s32 Anim_FindNextKey(void *, s32, s32, u32 *);
typedef void (*SetVec172678)(void *, f32, f32, f32, f32);

typedef struct Vec174218 {
    f32 x, y, z, w;
} Vec174218;

#pragma cplusplus on
#pragma cplusplus reset




extern const f32 lbl_1_rodata_12E28;


extern s32 Anim_FindLastKey(void *, s32, s32, u32 *);
extern void Vec_Lerp(void *, void *, void *, f32);


typedef struct Flags170878 { u8 lo : 4; u8 hi : 4; } Flags170878;
typedef struct Flags172678 { u8 first : 1; u8 unk : 1; u8 second : 1; u8 rest : 5; } Flags172678;

extern u8 lbl_1_data_268C8[88];
typedef struct Vec16FA40 { f32 x, y, z; u8 pad[32]; } Vec16FA40;
extern int Node3D_IsChanged(void *);
extern int Node3D_GetScale(void *);
extern int Node3D_GetRotation(void *);
extern int Node3D_GetPosition(void *);
extern Vec16FA40 Mtx_MakeTRS(int, int, int);
extern int MotionClips_GetFile(void);
extern int MotionClips_GetEntry(int);
extern u32 *FileData_GetAddress(int, int);
extern void Anim_Clear(void *);
extern void Anim_StartMotion(u8 *arg0, int arg1, int arg2, int arg3, int arg4);
extern void Anim_SetMotion(void *, int, int, int, int);
extern u8 lbl_1_data_263B8[88];
typedef struct Obj16C89C {
    void *vtbl;
    u8 pad[0x1C18];
    u16 ids[8];
} Obj16C89C;
extern f32 lbl_1_rodata_12E10;
extern f32 lbl_1_rodata_12E14;
#pragma cplusplus on

#pragma cplusplus reset

extern void Shadow_SetLightDir(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Shadow_Destroy(void *, int);
extern void ModelNode_Destroy(void *, int);
extern void Model_AttachPieces(void *);
extern void Anim_SetHeadTilt(u8 *, f32);
extern f32 lbl_1_rodata_12E20;

#pragma cplusplus on

#pragma cplusplus reset

typedef struct Link166EB0 { void *vt; int pad; struct Link166EB0 *prev; struct Link166EB0 *next; } Link166EB0;
typedef struct Obj166EB0 {
    u8 pad0[0x1BD8];
    Link166EB0 a;
    Link166EB0 b;
    u8 pad1[0x1C0C - 0x1BF8];
    Link166EB0 c;
} Obj166EB0;
extern u8 lbl_1_data_1D95C[12];
extern void Model_Destroy(void *, int);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

/* What the character is on the field (batter, pitcher, fielder, catcher, runner...) picks the default gear. */

extern u8 *Look_GetSpecialCharacter(u32 arg0);
extern void Model_SetSpecialCharacter(u8 *arg0, u32 arg1);

void Look_SetNumber();

#pragma dont_inline reset

extern void Model_SetPiecesVisible(void *, int);
extern int Model_IsVisible(void *);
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

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct VObj16F60CChild {
    virtual void vf08();
};
#pragma cplusplus reset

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

/* The beard in use, or the first one that is loaded. */

/* The glasses in use, or the first one that is loaded. */

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

extern u32 lbl_1_data_267F8[14];
extern void *FileData_LoadTexture(s32, u32);
extern void AdditiveShader_SetTexture(void *, void *);
extern void AdditiveShader_SetPalette(void *, void *);

#pragma auto_inline off
#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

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
/* Readies the bat: the right-handed and left-handed models, a shadow for each, and, if asked, the reflection. */

#pragma cplusplus reset
#pragma cplusplus on
class BatHolder {
public:
    virtual void v08();
    virtual void v0C();
    virtual void show(s32);
};
/* Puts the model of the bat for its state: whole, broken in two or cracked, for a right-handed or a left-handed batter. */

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" s32 ModelSet_GetBatLayer(void *);
extern "C" void Model_SetShiny(void *, void *);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

extern void Model_SetMittShape(void *, int);

extern void Model_SetSide();
extern void __destroy_new_array(void *, void *);
extern void Memory_Delete(void *);
extern void *Anim_DestroyPose(u8 *, int);
extern void *Anim_DestroyBone(u8 *, int);
extern void Quat_Destroy(void *, int);
extern void __destroy_arr(void *, void *, int, int);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern u8 lbl_1_data_26978[88];

#pragma push
#pragma inline_depth(0)

/* The bone each one hangs from, and the pairs that change sides when a pose is mirrored. */
static const s32 s_boneParent[19] = { -1, 0, 1, 0, 3, 0, 5, 6, 7, 7, 9, 9, 6, 12, 12, 14, 14, 6, 0 };
static const s32 s_legPairs[2][2] = { { 1, 3 }, { 2, 4 } };
static const s32 s_armPairs[5][2] = { { 7, 12 }, { 8, 13 }, { 9, 14 }, { 10, 15 }, { 11, 16 } };
/* An animation control with nothing playing. */
void *Anim_CreateController(u8 *arg0) {
    *(int *)arg0 = 0;
    *(int *)(arg0 + 0xA4) = 0;
    *(int *)(arg0 + 0xA8) = 0;
    ((Flags170878 *)(arg0 + 0xAC))->lo = 0;
    *(f32 *)(arg0 + 0xB0) = 0.0f;
    *(f32 *)(arg0 + 0xB4) = 0.0f;
    *(f32 *)(arg0 + 0xB8) = 0.0f;
    *(f32 *)(arg0 + 0xBC) = 0.0f;
    *(f32 *)(arg0 + 0xC0) = 0.0f;
    arg0[0xC4] = 0;
    *(f32 *)(arg0 + 0xC8) = 0.0f;
    *(f32 *)(arg0 + 0xD8) = 0.0f;
    *(f32 *)(arg0 + 0xD4) = 0.0f;
    *(f32 *)(arg0 + 0xD0) = 0.0f;
    *(f32 *)(arg0 + 0xDC) = 1.0f;
    arg0[0xE0] = 1;
    *(int *)(arg0 + 0xE4) = 0;
    ((SetVec172678)Vec4_Set)(arg0 + 0xD0, 0.0f, 0.0f, 0.0f, 1.0f);
    return arg0;
}
/* Puts away the part of a character that plays its motions. */
void *Anim_DestroyController(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *a = *(void **)((u8 *)arg0 + 0xA4);
        if (a != 0) {
            __destroy_new_array(a, Anim_DestroyPose);
            *(void **)((u8 *)arg0 + 0xA4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Puts away one pose of a skeleton. */
void *Anim_DestroyPose(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(arg0 + 0x30, Anim_DestroyBone, 0xe0, 0x13);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Puts away one bone of a pose. */
void *Anim_DestroyBone(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        Quat_Destroy(arg0 + 0x90, -1);
        Quat_Destroy(arg0 + 0x80, -1);
        Quat_Destroy(arg0 + 0x70, -1);
        Quat_Destroy(arg0 + 0x60, -1);
        Quat_Destroy(arg0 + 0x50, -1);
        Quat_Destroy(arg0 + 0x40, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* One animation being played: its pack, its id and clip, the frame it is on, and whether it is on. */
typedef struct Playing {
    s32 pack;
    s32 clipId;
    s32 clip;
    f32 at;
    u8 on : 1;
    u8 rest : 7;
    u8 pad11[3];
} Playing;
typedef struct BonePose {
    s32 unk0;
    s32 unk4;
    s32 unk8[6];
    s32 unk20[5];
    u8 pad34[0xC];
    u8 keys[6][0x10];
    f32 turn[4][4];
} BonePose;
typedef struct Pose {
    s32 unk0[8];
    u8 used : 4;
    u8 rest : 4;
    u8 pad21[0xF];
    BonePose bones[19];
} Pose;
typedef struct Skeleton {
    s32 owner;
    Playing playing[2][4];
    Pose *poses;
    s32 count;
} Skeleton;
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void *Memory_NewArray(u32);
extern void *Anim_CreatePose(void *);
#define NO_TURN(at) ((void (*)(void *, f32, f32, f32, f32))Vec4_Set)(at, 0.0f, 0.0f, 0.0f, 1.0f)
#define CLEAR_PLAYING(a) \
    (a).pack = 0; \
    (a).clipId = 0; \
    (a).clip = 0; \
    (a).at = 0.0f; \
    (a).on = 0;
/* Gets the memory for the poses of a character's 19 bones, one pose for each animation that can be mixed. */
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
static inline Pose *newPoses(u32 count) {
    return (Pose *)__construct_new_array(Memory_NewArray(count * sizeof(Pose) + 0x10), (void *)Anim_CreatePose, (void *)Anim_DestroyPose, sizeof(Pose), count);
}
/* Gives a character its poses: one for each motion that can be mixed at the same time. */
s32 Anim_InitController(Skeleton *sk, s32 owner, s32 count) {
    BonePose *bone;
    s32 n;
    s32 j;
    s32 i;
    s32 k;
    sk->owner = owner;
    sk->count = count;
    sk->poses = newPoses(sk->count);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            CLEAR_PLAYING(sk->playing[i][j])
        }
    }
    for (n = 0; n < sk->count; n++) {
        Pose *pose = &sk->poses[n];
        for (j = 0; j < 8; j++) {
            pose->unk0[j] = 0;
        }
        pose->used = 0;
        bone = pose->bones;
        for (j = 0; j < 19; j++, bone++) {
            for (k = 0; k < 6; k++) {
                bone->unk8[k] = 0;
            }
            Quat_SetIdentity(bone->keys[0]);
            Quat_SetIdentity(bone->keys[1]);
            Quat_SetIdentity(bone->keys[2]);
            Quat_SetIdentity(bone->keys[3]);
            bone->unk0 = 0;
            Quat_SetIdentity(bone->keys[4]);
            Quat_SetIdentity(bone->keys[5]);
            for (k = 0; k < 5; k++) {
                bone->unk20[k] = 0;
            }
            NO_TURN(bone->turn[0]);
            NO_TURN(bone->turn[1]);
            bone->unk4 = 0;
            NO_TURN(bone->turn[2]);
            NO_TURN(bone->turn[3]);
        }
    }
    return 1;
}
#pragma pop


/* Creates one pose: the 19 bones of a skeleton. */
void *Anim_CreatePose(void *arg0) {
    __construct_array((u8 *)arg0 + 0x30, Anim_CreateBone, Anim_DestroyBone, 0xe0, 0x13);
    return arg0;
}

/* Creates one bone of a pose, unturned and in no place. */
void *Anim_CreateBone(u8 *arg0) {
    Quat_Create(arg0 + 0x40);
    Quat_Create(arg0 + 0x50);
    Quat_Create(arg0 + 0x60);
    Quat_Create(arg0 + 0x70);
    Quat_Create(arg0 + 0x80);
    Quat_Create(arg0 + 0x90);
    *(f32 *)(arg0 + 0xA8) = 0.0f;
    *(f32 *)(arg0 + 0xA4) = 0.0f;
    *(f32 *)(arg0 + 0xA0) = 0.0f;
    *(f32 *)(arg0 + 0xAC) = 1.0f;
    *(f32 *)(arg0 + 0xB8) = 0.0f;
    *(f32 *)(arg0 + 0xB4) = 0.0f;
    *(f32 *)(arg0 + 0xB0) = 0.0f;
    *(f32 *)(arg0 + 0xBC) = 1.0f;
    *(f32 *)(arg0 + 0xC8) = 0.0f;
    *(f32 *)(arg0 + 0xC4) = 0.0f;
    *(f32 *)(arg0 + 0xC0) = 0.0f;
    *(f32 *)(arg0 + 0xCC) = 1.0f;
    *(f32 *)(arg0 + 0xD8) = 0.0f;
    *(f32 *)(arg0 + 0xD4) = 0.0f;
    *(f32 *)(arg0 + 0xD0) = 0.0f;
    *(f32 *)(arg0 + 0xDC) = 1.0f;
    return arg0;
}
/* An animation as it is in the file: its lists are offsets until it is used for the first time. */
typedef struct Clip171634 {
    s32 unk0;
    u32 flags;
    u32 frames;
    f32 scale;
    u32 rotMask, posMask;
    s32 rot, pos, aux, rotIndex, posIndex, rotBits, posBits;
    u8 data[1];
} Clip171634;
typedef struct Playing171634 { s32 pack; s32 clipId; Clip171634 *clip; f32 at; u8 on : 1; u8 rest : 7; } Playing171634;
typedef struct Pose171634 { s32 words[8]; u8 first : 1; u8 legsDone : 1; u8 second : 1; u8 upperDone : 1; u8 rest : 4; u8 pad21[0xF]; u8 bones[19][0xE0]; } Pose171634;
typedef struct Mix171634 {
    s32 owner;
    Playing171634 playing[4][2];
    Pose171634 *poses;
    s32 count;
    u8 on : 1;
    u8 b : 1;
    u8 fading : 1;
    u8 rest : 5;
    f32 share;
    f32 fadeFrames;
    f32 fadeAt;
    f32 upper;
    f32 across;
    u8 tilt;
    f32 tiltAmount;
    f32 padCC;
    f32 turn[4];
    u8 always;
    void *hook;
} Mix171634;
extern void Anim_StartChannels(void *, void *, State172678 *, Track172678 *, Track172678 *);
/* Puts an animation on a channel: part 0 the upper body, 1 the legs, 2 both. The first time it turns the offsets of the file into addresses. */
void Anim_SetMotion(void *arg0, int file, int index, int n, int part) {
    Clip171634 *clip = (Clip171634 *)FileData_GetAddress(file, index);
    Playing171634 *p;
    if ((clip->flags & 0xF0000000) == 0) {
        u8 *data = clip->data;
        clip->rot += (s32)data;
        clip->pos += (s32)data;
        clip->rotIndex += (s32)data;
        clip->posIndex += (s32)data;
        clip->rotBits += (s32)data;
        clip->posBits += (s32)data;
        if ((clip->flags & 0xF0) == 0x10) {
            clip->aux += (s32)data;
        } else {
            clip->aux = 0;
        }
        clip->flags = (clip->flags & 0x0FFFFFFF) | 0x10000000;
    }
    if (part == 2 && (clip->flags & 0xF) == 1) {
        return;
    }
    p = ((Mix171634 *)arg0)->playing[n];
    switch (part) {
    case 2:
        p[1].pack = file;
        p[1].clipId = index;
        p[1].clip = clip;
        p[1].at = 0.0f;
        p[1].on = 0;
        p[0].pack = file;
        p[0].clipId = index;
        p[0].clip = clip;
        p[0].at = 0.0f;
        p[0].on = 0;
        Anim_StartChannels(arg0, (void *)file, (State172678 *)&((Mix171634 *)arg0)->poses[n], (Track172678 *)((Mix171634 *)arg0)->playing[n][1].clip, (Track172678 *)p[0].clip);
        if (n == 0) {
            ((Mix171634 *)arg0)->poses[n].legsDone = 0;
            ((Mix171634 *)arg0)->poses[n].upperDone = 0;
        }
        break;
    case 1:
        p[1].pack = file;
        p[1].clipId = index;
        p[1].clip = clip;
        p[1].at = 0.0f;
        p[1].on = 0;
        Anim_StartChannels(arg0, (void *)file, (State172678 *)&((Mix171634 *)arg0)->poses[n], (Track172678 *)p[1].clip, 0);
        if (n == 0) {
            ((Mix171634 *)arg0)->poses[n].legsDone = 0;
        }
        break;
    case 0:
        p[0].pack = file;
        p[0].clipId = index;
        p[0].clip = clip;
        p[0].at = 0.0f;
        p[0].on = 0;
        Anim_StartChannels(arg0, (void *)file, (State172678 *)&((Mix171634 *)arg0)->poses[n], 0, (Track172678 *)p[0].clip);
        if (n == 0) {
            ((Mix171634 *)arg0)->poses[n].upperDone = 0;
        }
        break;
    }
    ((Mix171634 *)arg0)->fading = 0;
}

/* Starts a motion at once, without a soft change from the one before. */
void Anim_StartMotion(u8 *arg0, int arg1, int arg2, int arg3, int arg4) {
    struct E { int a; int b; int c; f32 d; u8 f0 : 1; u8 rest : 7; };
    struct E *e = (struct E *)(arg0 + 0x2c);
    e[0].a = 0; e[0].b = 0; e[0].c = 0; e[0].d = 0.0f; e[0].f0 = 0;
    e[1].a = 0; e[1].b = 0; e[1].c = 0; e[1].d = 0.0f; e[1].f0 = 0;
    e[2].a = 0; e[2].b = 0; e[2].c = 0; e[2].d = 0.0f; e[2].f0 = 0;
    e[3].a = 0; e[3].b = 0; e[3].c = 0; e[3].d = 0.0f; e[3].f0 = 0;
    e[4].a = 0; e[4].b = 0; e[4].c = 0; e[4].d = 0.0f; e[4].f0 = 0;
    e[5].a = 0; e[5].b = 0; e[5].c = 0; e[5].d = 0.0f; e[5].f0 = 0;
    Anim_SetMotion(arg0, arg1, arg2, arg3, arg4);
}

/* Starts two motions at once to show something in between, such as a swing at middle height and a low one. */
void Anim_StartTwoMotions(u8 *arg0, int a1, int a2, int a3, int a4, int a5, int a6) {
    struct E { int a; int b; int c; f32 d; u8 f0 : 1; u8 rest : 7; };
    struct E *e = (struct E *)(arg0 + 0x54);
    int z = 0;
    f32 zero = 0.0f;
    e[0].a = z; e[0].b = z; e[0].c = z; e[0].d = zero; e[0].f0 = z;
    e[1].a = z; e[1].b = z; e[1].c = z; e[1].d = zero; e[1].f0 = z;
    e[2].a = z; e[2].b = z; e[2].c = z; e[2].d = zero; e[2].f0 = z;
    e[3].a = z; e[3].b = z; e[3].c = z; e[3].d = zero; e[3].f0 = z;
    Anim_SetMotion(arg0, a1, a2, z, a3);
    Anim_SetMotion(arg0, a4, a5, 1, a6);
}

extern void Anim_KeepFadingMotion(void *, int);
/* Starts a motion with a soft change from the one that was playing. */
void Anim_FadeToMotion(u8 *arg0, int arg1, int arg2, f32 arg3, int arg4) {
    struct E { int a; int b; int c; f32 d; u8 f0 : 1; u8 rest : 7; };
    struct Flags { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; };
    struct E *e = (struct E *)(arg0 + 0x2c);
    e[2].a = 0; e[2].b = 0; e[2].c = 0; e[2].d = 0.0f; e[2].f0 = 0;
    e[3].a = 0; e[3].b = 0; e[3].c = 0; e[3].d = 0.0f; e[3].f0 = 0;
    e[4].a = 0; e[4].b = 0; e[4].c = 0; e[4].d = 0.0f; e[4].f0 = 0;
    e[5].a = 0; e[5].b = 0; e[5].c = 0; e[5].d = 0.0f; e[5].f0 = 0;
    Anim_KeepFadingMotion(arg0, arg4);
    Anim_SetMotion(arg0, arg1, arg2, 0, arg4);
    ((struct Flags *)(arg0 + 0xAC))->c = 1;
    *(f32 *)(arg0 + 0xB4) = arg3;
    *(f32 *)(arg0 + 0xB8) = 0.0f;
}
/* Starts one animation on the legs and another on the upper body; the current one fades into them over the given frames. */
void Anim_FadeToLegsAndTrunk(u8 *arg0, int arg1, int arg2, f32 arg3, int arg4, int arg5) {
    struct E { int a; int b; int c; f32 d; u8 f0 : 1; u8 rest : 7; };
    struct Flags { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; };
    struct E *e = (struct E *)(arg0 + 0x54);
    e[0].a = 0; e[0].b = 0; e[0].c = 0; e[0].d = 0.0f; e[0].f0 = 0;
    e[1].a = 0; e[1].b = 0; e[1].c = 0; e[1].d = 0.0f; e[1].f0 = 0;
    e[2].a = 0; e[2].b = 0; e[2].c = 0; e[2].d = 0.0f; e[2].f0 = 0;
    e[3].a = 0; e[3].b = 0; e[3].c = 0; e[3].d = 0.0f; e[3].f0 = 0;
    Anim_KeepFadingMotion(arg0, 2);
    Anim_SetMotion(arg0, arg1, arg2, 0, 1);
    Anim_SetMotion(arg0, arg4, arg5, 0, 0);
    ((struct Flags *)(arg0 + 0xAC))->c = 1;
    *(f32 *)(arg0 + 0xB4) = arg3;
    *(f32 *)(arg0 + 0xB8) = 0.0f;
}
#pragma use_lmw_stmw on
/* Starts four motions at once, the corners of a reach, so that the glove can go to any point between them. */
void Anim_StartFourMotions(void *arg0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12) {
    Anim_SetMotion(arg0, a1, a2, 0, a3);
    Anim_SetMotion(arg0, a4, a5, 1, a6);
    Anim_SetMotion(arg0, a7, a8, 2, a9);
    Anim_SetMotion(arg0, a10, a11, 3, a12);
}
#pragma use_lmw_stmw reset
typedef struct Slot171508 { s32 a, b; s32 c; f32 d; s32 e; } Slot171508;
/* Gives the motion that one channel of a character is playing, or nothing. */
int Anim_GetClip(char *arg0, int arg1, int arg2) {
    if (arg2 == 2) {
        return ((Slot171508 (*)[2])(arg0 + 4))[arg1][0].c;
    }
    return ((Slot171508 (*)[2])(arg0 + 4))[arg1][arg2].c;
}
typedef struct Slot171538 { s32 a, b, c; f32 d; u8 f0 : 1; u8 rest : 7; } Slot171538;
typedef struct Ctl171538 { s32 owner; Slot171538 p[4][2]; Slot171538 *poses; s32 n; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } Ctl171538;
/* Leaves a character with no motion at all. */
void Anim_Clear(void *arg0) {
    Ctl171538 *m = arg0;
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
    for (j = 0; j < 2; j++) {
 Slot171538 *s = &m->p[i][j];
s->a = 0;
 s->b = 0;
 s->c = 0;
 s->d = 0.0f;
 s->f0 = 0;
    }
    }
    m->c = 0;
}
extern void Anim_CalcMatrices(Mix171634 *, Playing171634 **, Playing171634 **, Pose171634 **);
/* Advances the fade between two animations and works out the pose of the frame. */
void Anim_UpdateBlend(Mix171634 *m, s32 force) {
    Playing171634 *slots[2][4];
    Pose171634 *poses[4];
    s32 i;
    s32 j;
    Pose171634 *pose = m->poses;
    for (i = 0; i < 4; i++) {
        for (j = 1; j >= 0; j--) { slots[j][i] = &m->playing[i][j]; }
        poses[i] = pose++;
    }
    if (m->fading) {
        if (m->fadeAt >= m->fadeFrames || m->fadeFrames < 1.0f) {
            slots[1][1]->clip = 0;
            slots[1][1]->at = 0.0f;
            slots[1][1]->on = 0;
            slots[0][1]->clip = 0;
            slots[0][1]->at = 0.0f;
            slots[0][1]->on = 0;
            m->fading = 0;
        } else {
            m->share = 1.0f - m->fadeAt / m->fadeFrames;
            m->fadeAt += 1.0f;
        }
    }
    if (force || m->always) {
        s32 on = m->on;
        for (i = 0; i < 4; i++) {
            slots[1][i]->on = on;
            slots[0][i]->on = on;
        }
        Anim_CalcMatrices(m, slots[1], slots[0], poses);
    }
}

#pragma optimize_for_size off
#pragma optimize_for_size reset
extern void Quat_Create(void *);
extern void __construct_array(void *, void *, void *, int, int);
#pragma scheduling off
#pragma scheduling reset
typedef struct Mtx1717F8 { u32 m[12]; } Mtx1717F8;
/* Copies the 19 bone matrices of one skeleton to another. */
void Anim_CopyBones(Mtx1717F8 **to, Mtx1717F8 **from) {
    s32 i;
    Mtx1717F8 *s = *from;
    Mtx1717F8 *d = *to;
    for (i = 0; i < 19; i++) {
        *d++ = *s++;
    }
}
typedef union PlayingFlags171AB8 { u8 all; } PlayingFlags171AB8;
extern void Anim_ReadPose(void *, void *, void *, void *);
extern void Anim_MirrorPose(void *, void *, void *, void *);
extern void Anim_MixPoses(void *, void *, void *, void *, void *, void *, void *, f32);
typedef struct Pair171AB8 { u32 a, b; } Pair171AB8;
typedef struct Bone171AB8 { u32 words[13]; u32 pad34[3]; f32 q[6][4]; struct { u32 a, b, c, d; } v[4]; } Bone171AB8;
#define COPY_PLAYING(to, from) \
    (to)->pack = (from)->pack; \
    (to)->clipId = (from)->clipId; \
    (to)->clip = (from)->clip; \
    (to)->at = (from)->at; \
    *((u8 *)(to) + 0x10) = *((const u8 *)(from) + 0x10); \
    (from)->clip = 0; \
    (from)->at = 0.0f; \
    (from)->on = 0;
#define PASS_LEGS \
    if (legs->clip) { \
        if (!pose->legsDone) { \
            if (!oldLegs->clip) { \
                Anim_ReadPose(arg0, legs, 0, pose); \
                Anim_MirrorPose(arg0, legs, 0, pose); \
            } else { \
                Anim_ReadPose(arg0, legs, 0, pose); \
                Anim_ReadPose(arg0, oldLegs, 0, oldPose); \
                Anim_MirrorPose(arg0, legs, 0, pose); \
                Anim_MirrorPose(arg0, oldLegs, 0, oldPose); \
                Anim_MixPoses(arg0, legs, 0, pose, oldLegs, 0, oldPose, ((Mix171634 *)arg0)->share); \
            } \
        } \
        COPY_PLAYING(oldLegs, legs) \
    }
#define PASS_UPPER \
    if (upper->clip) { \
        if (!pose->upperDone) { \
            if (!oldUpper->clip) { \
                Anim_ReadPose(arg0, 0, upper, pose); \
                Anim_MirrorPose(arg0, 0, upper, pose); \
            } else { \
                Anim_ReadPose(arg0, 0, upper, pose); \
                Anim_ReadPose(arg0, 0, oldUpper, oldPose); \
                Anim_MirrorPose(arg0, 0, upper, pose); \
                Anim_MirrorPose(arg0, 0, oldUpper, oldPose); \
                Anim_MixPoses(arg0, 0, upper, pose, 0, oldUpper, oldPose, ((Mix171634 *)arg0)->share); \
            } \
        } \
        COPY_PLAYING(oldUpper, upper) \
    }
/* Leaves the current animation as the one that fades out: finishes its pose and moves it to the second channel. */
void Anim_KeepFadingMotion(void *arg0, int part) {
    Pose171634 *pose = ((Mix171634 *)arg0)->poses;
    Playing171634 *legs = &((Mix171634 *)arg0)->playing[0][1];
    Playing171634 *upper = &((Mix171634 *)arg0)->playing[0][0];
    Playing171634 *oldLegs = &((Mix171634 *)arg0)->playing[1][1];
    Playing171634 *oldUpper = &((Mix171634 *)arg0)->playing[1][0];
    Pose171634 *oldPose = pose + 1;
    switch (part) {
    case 2:
        PASS_LEGS
        PASS_UPPER
        break;
    case 1:
        PASS_LEGS
        break;
    case 0:
        PASS_UPPER
        break;
    }
    oldPose->words[0] = pose->words[0];
    oldPose->words[1] = pose->words[1];
    oldPose->words[2] = pose->words[2];
    oldPose->words[3] = pose->words[3];
    oldPose->words[4] = pose->words[4];
    oldPose->words[5] = pose->words[5];
    oldPose->words[6] = pose->words[6];
    oldPose->words[7] = pose->words[7];
    *((u8 *)oldPose + 0x20) = *((u8 *)pose + 0x20);
    {
        Bone171AB8 *from;
        Bone171AB8 *to;
        Bone171AB8 *end;
        to = (Bone171AB8 *)oldPose->bones;
        from = (Bone171AB8 *)pose->bones;
        end = (Bone171AB8 *)(oldPose + 1);
        do {
            to->words[0] = from->words[0];
            to->words[1] = from->words[1];
            to->words[2] = from->words[2];
            to->words[3] = from->words[3];
            to->words[4] = from->words[4];
            to->words[5] = from->words[5];
            to->words[6] = from->words[6];
            to->words[7] = from->words[7];
            to->words[8] = from->words[8];
            to->words[9] = from->words[9];
            to->words[10] = from->words[10];
            to->words[11] = from->words[11];
            to->words[12] = from->words[12];
#define COPY_TURN(k) \
            to->q[k][0] = from->q[k][0]; \
            to->q[k][1] = from->q[k][1]; \
            to->q[k][2] = from->q[k][2]; \
            to->q[k][3] = from->q[k][3];
            COPY_TURN(0)
            COPY_TURN(1)
            COPY_TURN(2)
            COPY_TURN(3)
            COPY_TURN(4)
            COPY_TURN(5)
            to->v[0] = from->v[0];
            to->v[1] = from->v[1];
            to->v[2] = from->v[2];
            to->v[3] = from->v[3];
            to++;
            from++;
        } while (to < end);
    }
}
/* Puts an animation at a given frame, kept inside its length. Part 2 means legs and upper body together. */
void Anim_SetFrame(Mix171634 *m, s32 n, s32 part, f32 at) {
    if (m->playing[n][1].clip == m->playing[n][0].clip) {
        part = 2;
    }
    if (part == 2) {
        Clip171634 *clip = m->playing[n][0].clip;
        if (at >= clip->frames) {
            at = clip->frames - 1.0f;
        }
        if (at < 0.0f) {
            at = 0.0f;
        }
        m->playing[n][0].at = at;
        if (m->playing[n][1].clip == m->playing[n][0].clip) {
            m->playing[n][1].at = at;
        }
    } else {
        Clip171634 *clip = m->playing[n][part].clip;
        if (at >= clip->frames) {
            at = clip->frames - 1.0f;
        }
        if (at < 0.0f) {
            at = 0.0f;
        }
        m->playing[n][part].at = at;
    }
}
/* Tells which frame an animation is on. */
f32 Anim_GetFrame(void *arg0, int arg1, int arg2) {
    struct E { int pad0[4]; float f10; };
    struct E (*p)[2] = arg0;
    if (arg2 == 2) {
        return p[arg1][0].f10;
    }
    return p[arg1][arg2].f10;
}
/* Advances an animation by some frames, forwards or backwards; tells whether it reached its end or went round. */
s32 Anim_Advance(Mix171634 *m, s32 loop, s32 n, s32 part, f32 step) {
    Playing171634 *p;
    Pose171634 *pose;
    f32 frames;
    s32 ended;
    if (m->playing[n][1].clip == m->playing[n][0].clip) {
        part = 2;
    }
    ended = 0;
    if (part == 2) {
        p = &m->playing[n][0];
    } else {
        p = &m->playing[n][part];
    }
    if (p->clip == 0) {
        return 0;
    }
    frames = p->clip->frames;
    p->at += step;
    if (loop == 1) {
        if (step > 0.0f) {
            if (p->at >= (frames - 1.0f)) {
                p->at -= (frames - 1.0f);
                if (p->at < 0.0f || p->at >= (frames - 1.0f)) {
                    p->at = 0.0f;
                }
                ended = 1;
            }
        } else if (p->at < 0.0f) {
            p->at += (frames - 1.0f);
            if (p->at < 0.0f || p->at >= (frames - 1.0f)) {
                p->at = 0.0f;
            }
            ended = 1;
        }
    } else {
        if (step > 0.0f) {
            if (p->at >= frames - 1.0f) {
                p->at = frames - 1.0f;
                ended = 1;
            }
        } else if (p->at < 0.0f) {
            p->at = 0.0f;
            ended = 1;
        }
    }
    if (part == 2 && m->playing[n][1].clip == m->playing[n][0].clip) {
        m->playing[n][1].at = p->at;
    }
    pose = &m->poses[n];
    switch (part) {
    case 2:
        {
            s32 on = loop != 0;
            pose->second = on;
            if (m->playing[n][1].clip == m->playing[n][0].clip) {
                pose->first = on;
            }
        }
        break;
    case 1:
        pose->first = loop != 0;
        break;
    case 0:
        pose->second = loop != 0;
        break;
    }
    return ended;
}

/* Tells how many frames a motion has. */
s32 Anim_GetLength(void *arg0, int arg1, int arg2) {
    struct E { int pad0[3]; int *f0c; float f10; };
    struct E (*p)[2] = arg0;
    if (arg2 == 2) {
        if (p[arg1][0].f0c != 0) {
            return p[arg1][0].f0c[2];
        }
    } else {
        if (p[arg1][arg2].f0c != 0) {
            return p[arg1][arg2].f0c[2];
        }
    }
    return 0;
}
/* Tells whether a motion is on its last frame. */
int Anim_IsAtEnd(void *arg0, int arg1, int arg2) {
    struct B { int pad0[2]; u32 size; };
    struct E { int a, b; struct B *buf; float pos; int f; };
    struct M { int o; struct E s[4][2]; } *m = arg0;
    if (arg2 == 2) {
        if (m->s[arg1][0].buf != 0 && (int)m->s[arg1][0].pos >= m->s[arg1][0].buf->size - 1) {
            return 1;
        }
    } else {
        if (m->s[arg1][arg2].buf != 0 && (int)m->s[arg1][arg2].pos >= m->s[arg1][arg2].buf->size - 1) {
            return 1;
        }
    }
    return 0;
}

/* Chooses whether a character's motions are turned around, for left-handers. */
void Anim_SetMirrored(void *arg0, int arg1) {
    struct { u8 pad[0xAC]; u8 a : 1; u8 b : 7; } *p = arg0;
    p->a = arg1;
}

/* Tells whether a character's motions are turned around. */
int Anim_IsMirrored(void *arg0) {
    struct { u8 pad[0xAC]; u8 a : 1; u8 b : 7; } *p = arg0;
    return p->a;
}

/* Lets a turned around motion keep the place and the turn of the waist, so he still faces and travels the same
   way. */
void Anim_SetWaistUnmirrored(u8 *arg0, int arg1) {
    struct { u8 pad[0xAC]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = (void *)arg0;
    p->b = arg1;
}

/* Sets how much of the second motion shows when two are mixed. */
void Anim_SetShare(u8 *arg0, f32 arg1) {
    *(f32 *)(arg0 + 0xB0) = arg1;
}

/* Tells how much of the second motion shows when two are mixed. */
f32 Anim_GetShare(u8 *arg0) {
    return *(f32 *)(arg0 + 0xB0);
}

/* Gives the final place and turn of one bone of a character. */
u8 *Anim_GetBoneMatrix(u8 **arg0, int arg1) {
    return *arg0 + arg1 * 0x30;
}

/* With four motions at once, sets how far to go from the first to the second of each pair. */
void Anim_SetFourWayShare(char *self, float v) {
    *(float *)(self + 0xBC) = v;
}

/* With four motions at once, sets how far to go from the first pair to the second. */
void Anim_SetFourWayCross(char *arg0, float arg1) {
    *(float *)(arg0 + 0xC0) = arg1;
}

/* With four motions at once, tells how far it is from the first to the second of each pair. */
float Anim_GetFourWayShare(char *self) {
    return *(float *)(self + 0xBC);
}

/* With four motions at once, tells how far it is from the first pair to the second. */
float Anim_GetFourWayCross(char *self) {
    return *(float *)(self + 0xC0);
}

/* Chooses whether the head is tilted on top of what the motion does. */
void Anim_SetHeadTiltOn(char *self, char v) {
    *(char *)(self + 0xC4) = v;
}

/* Sets how much the head is tilted on top of what the motion does. */
void Anim_SetHeadTilt(u8* arg0, f32 arg1) {
    *(f32*)(arg0 + 0xC8) = arg1;
}

/* Turns the head on top of what the motion does, to look at something. */
void Anim_SetHeadTurn(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0xD0 / 4] = arg1[0];
    arg0[0xD4 / 4] = arg1[1];
    arg0[0xD8 / 4] = arg1[2];
    arg0[0xDC / 4] = arg1[3];
}

/* Tells how much the head is turned on top of what the motion does. */
f32* Anim_GetHeadTurn(u8* arg0) {
    return (f32*)(arg0 + 0xD0);
}

/* Stops working out the pose of a character while he is hidden, to save time. */
void Anim_SetPoseOn(u8* arg0, u8 arg1) {
    arg0[0xE0] = arg1;
}

#pragma pop

/* Gives a character something that retouches its pose after the motion, such as the reach of a swing. */
void Anim_SetPoseChange(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

/* Gives what retouches a character's pose after the motion. */
s32 Anim_GetPoseChange(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xE4);
}

extern f32 lbl_1_bss_8DC0[][4];
extern void Quat_SetIdentity(void *);
extern void Anim_UnpackTurn(void *, void *, u32 *);
extern s32 Anim_FindNextKey(void *, s32, s32, u32 *);
/* Takes the first keys of a motion for every bone, so that it can be read from its beginning. */
void Anim_StartChannels(void *ctx, void *id, State172678 *state, Track172678 *a, Track172678 *b)
{
    u32 *rot, *pos;
    s32 i, j;
    u32 mask, key;
    Channel172678 *c;

    if (a) {
        if (a != state->first || id != state->id2) {
            state->id = id;
            state->first = a;
            state->frame = 0;
            state->words = ((a->frames - 1) >> 5) + 1;
            ((Flags172678 *)&state->flags)->first = 0;
            rot = a->rotBits;
            pos = a->posBits;
            for (mask = 1, i = 0; i <= 4; i++, mask <<= 1) {
            c = &state->channel[i];
                if (a->rotMask & mask) {
                    c->rot = 0;
                    c->aux = 0;
                    c->rotCount = 0;
                    c->rotFrame = 0;
                    c->rotIndex = 0;
                    c->rotNext = 0;
                    if (a->rotIndex[i] == a->rotIndex[i + 1]) {
                        Quat_SetIdentity(c->q[0]);
                    } else {
                        key = a->rot[a->rotIndex[i]];
                        Anim_UnpackTurn(ctx, c->q[0], &key);
                    }
                    Quat_SetIdentity(c->q[1]);
                    Quat_SetIdentity(c->q[2]);
                    Quat_SetIdentity(c->q[3]);
                    c->rotBits = rot;
                    Quat_SetIdentity(c->q[4]);
                    Quat_SetIdentity(c->q[5]);
                } else {
                    c->rot = &a->rot[a->rotIndex[i]];
                    c->rotCount = a->rotIndex[i + 1] - a->rotIndex[i];
                    c->rotFrame = 0;
                    c->rotIndex = 0;
                    if (a->aux) {
                        c->aux = &a->aux[a->rotIndex[i]];
                    } else {
                        c->aux = 0;
                    }
                    key = c->rot[0];
                    Anim_UnpackTurn(ctx, c->q[0], &key);
                    if (c->aux) {
                        key = c->aux[0];
                        Anim_UnpackTurn(ctx, c->q[2], &key);
                    } else {
                        Quat_SetIdentity(c->q[2]);
                    }
                    c->rotNext = Anim_FindNextKey(ctx, 1, a->frames, rot);
                    key = c->rot[1];
                    Anim_UnpackTurn(ctx, c->q[1], &key);
                    if (c->aux) {
                        key = c->aux[1];
                        Anim_UnpackTurn(ctx, c->q[3], &key);
                    } else {
                        Quat_SetIdentity(c->q[3]);
                    }
                    c->rotBits = rot;
                    Quat_SetIdentity(c->q[4]);
                    Quat_SetIdentity(c->q[5]);
                    rot += state->words;
                }
                if (a->posMask & mask) {
                    c->pos = 0;
                    c->posCount = 0;
                    c->posFrame = 0;
                    c->posIndex = 0;
                    c->posNext = 0;
                    if (a->posIndex[i] == a->posIndex[i + 1]) {
                        c->v[0][0] = lbl_1_bss_8DC0[i][0];
                        c->v[0][1] = lbl_1_bss_8DC0[i][1];
                        c->v[0][2] = lbl_1_bss_8DC0[i][2];
                        c->v[0][3] = lbl_1_bss_8DC0[i][3];
                    } else {
                        s16 *p = a->pos[a->posIndex[i]];
                        ((SetVec172678)Vec4_Set)(c->v[0], a->scale * p[0], a->scale * p[1], a->scale * p[2], 1.0f);
                    }
                    ((SetVec172678)Vec4_Set)(c->v[1], 0.0f, 0.0f, 0.0f, 1.0f);
                    c->posBits = pos;
                    ((SetVec172678)Vec4_Set)(c->v[2], 0.0f, 0.0f, 0.0f, 1.0f);
                    ((SetVec172678)Vec4_Set)(c->v[3], 0.0f, 0.0f, 0.0f, 1.0f);
                } else {
                    c->pos = &a->pos[a->posIndex[i]];
                    c->posCount = a->posIndex[i + 1] - a->posIndex[i];
                    c->posFrame = 0;
                    c->posIndex = 0;
                    ((SetVec172678)Vec4_Set)(c->v[0], c->pos[0][0] * a->scale, c->pos[0][1] * a->scale, c->pos[0][2] * a->scale, 1.0f);
                    c->posNext = Anim_FindNextKey(ctx, 1, a->frames, pos);
                    ((SetVec172678)Vec4_Set)(c->v[1], c->pos[1][0] * a->scale, c->pos[1][1] * a->scale, c->pos[1][2] * a->scale, 1.0f);
                    c->posBits = pos;
                    ((SetVec172678)Vec4_Set)(c->v[2], 0.0f, 0.0f, 0.0f, 1.0f);
                    ((SetVec172678)Vec4_Set)(c->v[3], 0.0f, 0.0f, 0.0f, 1.0f);
                    pos += state->words;
                }
            }
        }
    } else if ((b->flags & 15) == 0) {
        u32 words = ((b->frames - 1) >> 5) + 1;
        rot = b->rotBits;
        pos = b->posBits;
        for (i = 0, mask = 1; i < 5; i++, mask <<= 1) {
            if (!(b->rotMask & mask)) rot += words;
            if (!(b->posMask & mask)) pos += words;
        }
    } else {
        rot = b->rotBits;
        pos = b->posBits;
    }
    if (b && (b != state->second || id != state->id2)) {
        state->id2 = id;
        state->second = b;
        state->frame2 = 0;
        state->words2 = ((b->frames - 1) >> 5) + 1;
        ((Flags172678 *)&state->flags)->second = 0;
        for (mask = 32, i = 5; i <= 18; i++, mask <<= 1) {
            c = &state->channel[i];
            j = i;
            if ((b->flags & 15) == 1) j -= 5;
            if (b->rotMask & mask) {
                c->rot = 0;
                c->aux = 0;
                c->rotCount = 0;
                c->rotFrame = 0;
                c->rotIndex = 0;
                c->rotNext = 0;
                if (b->rotIndex[j] == b->rotIndex[j + 1]) {
                    Quat_SetIdentity(c->q[0]);
                } else {
                    key = b->rot[b->rotIndex[j]];
                    Anim_UnpackTurn(ctx, c->q[0], &key);
                }
                Quat_SetIdentity(c->q[1]);
                Quat_SetIdentity(c->q[2]);
                Quat_SetIdentity(c->q[3]);
                c->rotBits = rot;
                Quat_SetIdentity(c->q[4]);
                Quat_SetIdentity(c->q[5]);
            } else {
                c->rot = &b->rot[b->rotIndex[j]];
                c->rotCount = b->rotIndex[j + 1] - b->rotIndex[j];
                c->rotFrame = 0;
                c->rotIndex = 0;
                if (b->aux) {
                    c->aux = &b->aux[b->rotIndex[j]];
                } else {
                    c->aux = 0;
                }
                key = c->rot[0];
                Anim_UnpackTurn(ctx, c->q[0], &key);
                if (c->aux) {
                    key = c->aux[0];
                    Anim_UnpackTurn(ctx, c->q[2], &key);
                } else {
                    Quat_SetIdentity(c->q[2]);
                }
                c->rotNext = Anim_FindNextKey(ctx, 1, b->frames, rot);
                key = c->rot[1];
                Anim_UnpackTurn(ctx, c->q[1], &key);
                if (c->aux) {
                    key = c->aux[1];
                    Anim_UnpackTurn(ctx, c->q[3], &key);
                } else {
                    Quat_SetIdentity(c->q[3]);
                }
                c->rotBits = rot;
                Quat_SetIdentity(c->q[4]);
                Quat_SetIdentity(c->q[5]);
                rot += state->words2;
            }
            if (b->posMask & mask) {
                c->pos = 0;
                c->posCount = 0;
                c->posFrame = 0;
                c->posIndex = 0;
                if (b->posIndex[j] == b->posIndex[j + 1]) {
                    c->v[0][0] = lbl_1_bss_8DC0[i][0];
                    c->v[0][1] = lbl_1_bss_8DC0[i][1];
                    c->v[0][2] = lbl_1_bss_8DC0[i][2];
                    c->v[0][3] = lbl_1_bss_8DC0[i][3];
                } else {
                    s16 *p = b->pos[b->posIndex[j]];
                    ((SetVec172678)Vec4_Set)(c->v[0], b->scale * p[0], b->scale * p[1], b->scale * p[2], 1.0f);
                }
                ((SetVec172678)Vec4_Set)(c->v[1], 0.0f, 0.0f, 0.0f, 1.0f);
                c->posBits = pos;
                ((SetVec172678)Vec4_Set)(c->v[2], 0.0f, 0.0f, 0.0f, 1.0f);
                ((SetVec172678)Vec4_Set)(c->v[3], 0.0f, 0.0f, 0.0f, 1.0f);
            } else {
                c->pos = &b->pos[b->posIndex[j]];
                c->posCount = b->posIndex[j + 1] - b->posIndex[j];
                c->posFrame = 0;
                c->posIndex = 0;
                ((SetVec172678)Vec4_Set)(c->v[0], c->pos[0][0] * b->scale, c->pos[0][1] * b->scale, c->pos[0][2] * b->scale, 1.0f);
                c->posNext = Anim_FindNextKey(ctx, 1, b->frames, pos);
                ((SetVec172678)Vec4_Set)(c->v[1], c->pos[1][0] * b->scale, c->pos[1][1] * b->scale, c->pos[1][2] * b->scale, 1.0f);
                c->posBits = pos;
                ((SetVec172678)Vec4_Set)(c->v[2], 0.0f, 0.0f, 0.0f, 1.0f);
                ((SetVec172678)Vec4_Set)(c->v[3], 0.0f, 0.0f, 0.0f, 1.0f);
                pos += state->words2;
            }
        }
    }
}
typedef struct Quat17310C { f32 x, y, z, w; } Quat17310C __attribute__((aligned(16)));
extern void Anim_ReadPose(void *, void *, void *, void *);
extern void Anim_MirrorPose(void *, void *, void *, void *);
extern void Anim_JoinBones(void *, void *);
extern void Anim_MixPoses(void *, void *, void *, void *, void *, void *, void *, f32);
extern void Quat_FromAxisAngle(void *, void *, f32);
extern void Quat_MultiplyBy(void *, void *);
extern void Quat_FromAngles(void *, void *);
extern void Quat_ToMatrix(void *, void *);
typedef struct Bone17 { u8 p[0xE0]; } Bone17;
int Mtx_SetIdentity();
int Mtx_SetTranslation();
#pragma cplusplus on
struct Hook17310C { virtual void unk0(); virtual void turn(void *); };
/* Reads the bones of every active animation, mixes them and leaves the 19 bone matrices ready to draw. */
extern "C" void Anim_CalcMatrices(Mix171634 *m, Playing171634 **legs, Playing171634 **upper, Pose171634 **poses) {
    u8 *mtx;
    u8 *pose;
    u8 *bone;
    u8 *pose2;
    s32 i;
    if (legs[1]->clip == 0 && upper[1]->clip == 0) {
        Anim_ReadPose(m, legs[0], upper[0], poses[0]);
        Anim_MirrorPose(m, legs[0], upper[0], poses[0]);
        Anim_JoinBones(m, poses[0]);
    } else if (legs[2]->clip == 0 && upper[2]->clip == 0) {
        Anim_ReadPose(m, legs[0], upper[0], poses[0]);
        Anim_MirrorPose(m, legs[0], upper[0], poses[0]);
        if (!m->fading) {
            Anim_ReadPose(m, legs[1], upper[1], poses[1]);
            Anim_MirrorPose(m, legs[1], upper[1], poses[1]);
        }
        Anim_MixPoses(m, legs[0], upper[0], poses[0], legs[1], upper[1], poses[1], m->share);
        Anim_JoinBones(m, poses[0]);
    } else {
        Anim_ReadPose(m, legs[0], upper[0], poses[0]);
        Anim_MirrorPose(m, legs[0], upper[0], poses[0]);
        Anim_ReadPose(m, legs[1], upper[1], poses[1]);
        Anim_MirrorPose(m, legs[1], upper[1], poses[1]);
        Anim_ReadPose(m, legs[2], upper[2], poses[2]);
        Anim_MirrorPose(m, legs[2], upper[2], poses[2]);
        Anim_ReadPose(m, legs[3], upper[3], poses[3]);
        Anim_MirrorPose(m, legs[3], upper[3], poses[3]);
        Anim_MixPoses(m, legs[0], upper[0], poses[0], legs[1], upper[1], poses[1], m->upper);
        Anim_MixPoses(m, legs[2], upper[2], poses[2], legs[3], upper[3], poses[3], m->upper);
        Anim_MixPoses(m, legs[0], upper[0], poses[0], legs[2], upper[2], poses[2], m->across);
        Anim_JoinBones(m, poses[0]);
    }
    pose = (u8 *)poses[0];
    if (m->tilt) {
        Vec174218 axis __attribute__((aligned(16)));
        Vec174218 q __attribute__((aligned(16)));
        Quat_Create(&q);
        { f32 *v = (f32 *)&axis; v[0] = 0.0f; v[1] = 0.0f; v[2] = 1.0f; v[3] = 1.0f; }
        Quat_FromAxisAngle(&q, &axis, m->tiltAmount);
        Quat_MultiplyBy(pose + 0xFA0, &q);
        Quat_Destroy(&q, -1);
    }
    pose2 = (u8 *)poses[0];
    if (0.0f != m->turn[0] || 0.0f != m->turn[1] || 0.0f != m->turn[2]) {
        Vec174218 q __attribute__((aligned(16)));
        Quat_Create(&q);
        Quat_FromAngles(&q, m->turn);
        Quat_MultiplyBy(pose2 + 0xFA0, &q);
        Quat_Destroy(&q, -1);
    }
    if (m->hook) {
        ((Hook17310C *)m->hook)->turn((u8 *)poses[0] + 0x30);
    }
    i = 0;
    bone = (u8 *)&((Bone17 *)((u8 *)poses[0] + 0x30))[i];
    mtx = (u8 *)m->owner;
    for (; i < 19; i++, bone += 0xE0, mtx += 0x30) {
        Mtx_SetIdentity(mtx);
        Quat_ToMatrix(bone + 0x90, mtx);
        Mtx_SetTranslation(mtx, bone + 0xD0);
    }
}
#pragma cplusplus reset
extern void Anim_ReadTurn(void *, Vec174218 *, Channel172678 *, f32, s32, s32, s32);
extern void Anim_ReadPlace(void *, Vec174218 *, Channel172678 *, f32, s32, f32, s32, s32);
/* Reads the turn and the place of every bone at the current frame: bones 0-4 from one animation, 5-18 from the other. */
void Anim_ReadPose(void *ctx, void *arg1, void *arg2, void *arg3) {
    Playing171634 *legs = arg1;
    Playing171634 *upper = arg2;
    Pose171634 *pose = arg3;
    Channel172678 *c;
    s32 forward;
    s32 i;
    if (legs && legs->clip) {
        s32 frame;
        s32 last;
        s32 frames;
        if (legs->at >= legs->clip->frames) {
            legs->at = legs->clip->frames - 1.0f;
        }
        if (legs->at < 0.0f) {
            legs->at = 0.0f;
        }
        frame = (s32)legs->at;
        frames = legs->clip->frames;
        last = pose->words[2];
        if (frame < last) {
            frame += frames;
        }
        forward = (frame - last) * 2 <= frames;
        for (i = 0, c = &((State172678 *)pose)->channel[0]; i <= 4; c++, i++) {
            Anim_ReadTurn(ctx, (Vec174218 *)c->q[4], c, legs->at, legs->clip->frames, pose->first, forward);
            Anim_ReadPlace(ctx, (Vec174218 *)c->v[2], c, legs->at, legs->clip->frames, legs->clip->scale, pose->first, forward);
        }
        pose->words[2] = (s32)legs->at;
        pose->legsDone = 1;
    }
    if (upper && upper->clip) {
        s32 frame;
        s32 last;
        s32 frames;
        if (upper->at >= upper->clip->frames) {
            upper->at = upper->clip->frames - 1.0f;
        }
        if (upper->at < 0.0f) {
            upper->at = 0.0f;
        }
        frame = (s32)upper->at;
        frames = upper->clip->frames;
        last = pose->words[6];
        if (frame < last) {
            frame += frames;
        }
        forward = (frame - last) * 2 <= frames;
        for (i = 5, c = &((State172678 *)pose)->channel[5]; i <= 18; c++, i++) {
            Anim_ReadTurn(ctx, (Vec174218 *)c->q[4], c, upper->at, upper->clip->frames, pose->second, forward);
            Anim_ReadPlace(ctx, (Vec174218 *)c->v[2], c, upper->at, upper->clip->frames, upper->clip->scale, pose->second, forward);
        }
        pose->words[6] = (s32)upper->at;
        pose->upperDone = 1;
    }
}
extern void Vec_AddSelf();
typedef struct Bone173770 { u8 pad0[0x80]; Vec174218 turn; Vec174218 turnAll; u8 padA0[0x20]; Vec174218 at; Vec174218 atAll; } Bone173770;
typedef struct Pose173770 { u8 pad0[0x30]; Bone173770 bones[19]; } Pose173770;
extern void Quat_Scale(void *, f32);
extern void Quat_Set(void *, f32, f32, f32, f32);
extern void Quat_Normalize(void *);
extern void Quat_Invert(void *);
/* Works out the final turn and place of every bone from its own and its parent's. */
void Anim_JoinBones(void *ctx, void *pose) {
    Bone173770 *bone;
    s32 i;
    Bone173770 *up;
    Vec174218 v __attribute__((aligned(16)));
    Vec174218 back __attribute__((aligned(16)));
    Vec174218 at __attribute__((aligned(16)));
    Quat_Create(&v);
    Quat_Create(&back);
    Quat_Create(&at);
    i = 0;
    bone = &((Pose173770 *)pose)->bones[i];
    bone->turnAll.x = bone->turn.x;
    bone->turnAll.y = bone->turn.y;
    bone->turnAll.z = bone->turn.z;
    bone->turnAll.w = bone->turn.w;
    bone->atAll.x = bone->at.x;
    bone->atAll.y = bone->at.y;
    bone->atAll.z = bone->at.z;
    bone->atAll.w = bone->at.w;
    for (i = 1, bone++; i < 19; bone++, i++) {
        up = &((Pose173770 *)pose)->bones[s_boneParent[i]];
        bone->turnAll.x = up->turnAll.x;
        bone->turnAll.y = up->turnAll.y;
        bone->turnAll.z = up->turnAll.z;
        bone->turnAll.w = up->turnAll.w;
        Quat_MultiplyBy(&bone->turnAll, &bone->turn);
        if (bone->turnAll.w < 0.0f) {
            Quat_Scale(&bone->turnAll, -1.0f);
        }
        Quat_Normalize(&bone->turnAll);
        Quat_Set(&at, bone->at.x, bone->at.y, bone->at.z, 1.0f);
        back.x = up->turnAll.x;
        back.y = up->turnAll.y;
        back.z = up->turnAll.z;
        back.w = up->turnAll.w;
        v.x = back.x;
        v.y = back.y;
        v.z = back.z;
        v.w = back.w;
        Quat_Invert(&back);
        Quat_MultiplyBy(&v, &at);
        Quat_MultiplyBy(&v, &back);
        ((SetVec172678)Vec4_Set)(&bone->atAll, v.x, v.y, v.z, 1.0f);
        Vec_AddSelf(&bone->atAll, &up->atAll);
    }
    Quat_Destroy(&at, -1);
    Quat_Destroy(&back, -1);
    Quat_Destroy(&v, -1);
}

void Anim_MixTurns(void *, void *, f32, void *, void *, int, int, int);
void Anim_MixTurnsSmoothly(void *, void *, f32, void *, void *, void *, void *, int, int, int);
/* Reads the turn of one bone at a moment between two keys. */
void Anim_ReadTurn(void *ctx, Vec174218 *out, Channel172678 *c, f32 time, s32 count, s32 loop, s32 forward)
{
    s32 inside, next, frame;
    f32 w, z, y, x;
    u32 key, offset;
    u32 first, last;
    if (!c->rot) {
        out->x = c->q[0][0];
        out->y = c->q[0][1];
        out->z = c->q[0][2];
        out->w = c->q[0][3];
        return;
    }
    frame = (s32)time;
    if (forward) {
        {
            s32 current = frame;
            s32 start, end;
            end = c->rotNext;
            start = c->rotIndex;
            if (end < start) {
                end += count;
                if (current < start) current += count;
            }
            if (current < end && current >= start) inside = 1;
            else inside = 0;
        }
        if (!inside) {
            s32 skipped = 0;
            for (;;) {
                s32 index;
                s32 size = c->rotCount;
                c->rotFrame++;
                if (c->rotFrame >= size) c->rotFrame -= size;
                else if (c->rotFrame < 0) c->rotFrame += size;
                index = c->rotNext + 1;
                if (index >= count) index -= count;
                else if (index < 0) index += count;
                next = Anim_FindNextKey(ctx, index, count, c->rotBits);
                c->rotIndex = c->rotNext;
                c->rotNext = next;
                {
                    s32 current = frame;
                    s32 end = c->rotNext;
                    s32 start = c->rotIndex;
                    if (end < start) {
                        end += count;
                        if (current < start) current += count;
                    }
                    if (current < end && current >= start) inside = 1;
                    else inside = 0;
                }
                if (inside) break;
                skipped++;
            }
            if (skipped == 0) {
                s32 index;
                x = c->q[1][0];
                y = c->q[1][1];
                z = c->q[1][2];
                w = c->q[1][3];
                c->q[0][0] = x;
                c->q[0][1] = y;
                c->q[0][2] = z;
                c->q[0][3] = w;
                index = c->rotFrame + 1;
                if (index >= c->rotCount) index -= c->rotCount;
                else if (index < 0) index += c->rotCount;
                offset = index * sizeof(u32);
                key = *(u32 *)((u8 *)c->rot + offset);
                Anim_UnpackTurn(ctx, c->q[1], &key);
                if (c->aux) {
                    x = c->q[3][0];
                    y = c->q[3][1];
                    z = c->q[3][2];
                    w = c->q[3][3];
                    c->q[2][0] = x;
                    c->q[2][1] = y;
                    c->q[2][2] = z;
                    c->q[2][3] = w;
                    key = *(u32 *)((u8 *)c->aux + offset);
                    Anim_UnpackTurn(ctx, c->q[3], &key);
                }
            } else {
                s32 index;
                key = c->rot[c->rotFrame];
                Anim_UnpackTurn(ctx, c->q[0], &key);
                index = c->rotFrame + 1;
                if (index >= c->rotCount) index -= c->rotCount;
                else if (index < 0) index += c->rotCount;
                offset = index * sizeof(u32);
                key = *(u32 *)((u8 *)c->rot + offset);
                Anim_UnpackTurn(ctx, c->q[1], &key);
                if (c->aux) {
                    key = c->aux[c->rotFrame];
                    Anim_UnpackTurn(ctx, c->q[2], &key);
                    key = *(u32 *)((u8 *)c->aux + offset);
                    Anim_UnpackTurn(ctx, c->q[3], &key);
                }
            }
        }
        if (!loop) {
            first = c->rotIndex;
            if ((u32)c->rotNext <= first) goto forwardEnd;
        }
        {
            if (c->aux) {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurnsSmoothly(&result, ctx, time, c->q[0], c->q[1], c->q[2], c->q[3], c->rotIndex, c->rotNext, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            } else {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurns(&result, ctx, time, c->q[0], c->q[1], c->rotIndex, c->rotNext, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            }
        }
        return;
forwardEnd:
        if (first == count - 1) {
            out->x = c->q[0][0];
            out->y = c->q[0][1];
            out->z = c->q[0][2];
            out->w = c->q[0][3];
        } else {
            if (c->aux) {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurnsSmoothly(&result, ctx, time, c->q[0], c->q[1], c->q[2], c->q[3], first, count, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            } else {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurns(&result, ctx, time, c->q[0], c->q[1], first, count, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            }
        }
    } else {
        {
            s32 current = frame;
            s32 start, end;
            end = c->rotNext;
            start = c->rotIndex;
            if (end < start) {
                end += count;
                if (current < start) current += count;
            }
            if (current < end && current >= start) inside = 1;
            else inside = 0;
        }
        if (!inside) {
            s32 skipped = 0;
            for (;;) {
                s32 index;
                s32 size = c->rotCount;
                c->rotFrame--;
                if (c->rotFrame >= size) c->rotFrame -= size;
                else if (c->rotFrame < 0) c->rotFrame += size;
                index = c->rotIndex - 1;
                if (index >= count) index -= count;
                else if (index < 0) index += count;
                next = Anim_FindLastKey(ctx, index, count, c->rotBits);
                c->rotNext = c->rotIndex;
                c->rotIndex = next;
                {
                    s32 current = frame;
                    s32 end = c->rotNext;
                    s32 start = c->rotIndex;
                    if (end < start) {
                        end += count;
                        if (current < start) current += count;
                    }
                    if (current < end && current >= start) inside = 1;
                    else inside = 0;
                }
                if (inside) break;
                skipped++;
            }
            if (skipped == 0) {
                x = c->q[0][0];
                y = c->q[0][1];
                z = c->q[0][2];
                w = c->q[0][3];
                c->q[1][0] = x;
                c->q[1][1] = y;
                c->q[1][2] = z;
                c->q[1][3] = w;
                key = c->rot[c->rotFrame];
                Anim_UnpackTurn(ctx, c->q[0], &key);
                if (c->aux) {
                    x = c->q[2][0];
                    y = c->q[2][1];
                    z = c->q[2][2];
                    w = c->q[2][3];
                    c->q[3][0] = x;
                    c->q[3][1] = y;
                    c->q[3][2] = z;
                    c->q[3][3] = w;
                    key = c->aux[c->rotFrame];
                    Anim_UnpackTurn(ctx, c->q[2], &key);
                }
            } else {
                s32 index = c->rotFrame + 1;
                if (index >= c->rotCount) index -= c->rotCount;
                else if (index < 0) index += c->rotCount;
                offset = index * sizeof(u32);
                key = *(u32 *)((u8 *)c->rot + offset);
                Anim_UnpackTurn(ctx, c->q[1], &key);
                key = c->rot[c->rotFrame];
                Anim_UnpackTurn(ctx, c->q[0], &key);
                if (c->aux) {
                    key = *(u32 *)((u8 *)c->aux + offset);
                    Anim_UnpackTurn(ctx, c->q[3], &key);
                    key = c->aux[c->rotFrame];
                    Anim_UnpackTurn(ctx, c->q[2], &key);
                }
            }
        }
        if (!loop) {
            last = c->rotNext;
            first = c->rotIndex;
            if (first >= last) goto backwardEnd;
        }
        {
            if (c->aux) {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurnsSmoothly(&result, ctx, time, c->q[0], c->q[1], c->q[2], c->q[3], c->rotIndex, c->rotNext, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            } else {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurns(&result, ctx, time, c->q[0], c->q[1], c->rotIndex, c->rotNext, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            }
        }
        return;
backwardEnd:
        {
            if (c->aux) {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurnsSmoothly(&result, ctx, time, c->q[0], c->q[1], c->q[2], c->q[3], first, last, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            } else {
                Vec174218 result __attribute__((aligned(16)));
                Anim_MixTurns(&result, ctx, time, c->q[0], c->q[1], first, last, count);
                out->x = result.x;
                out->y = result.y;
                out->z = result.z;
                out->w = result.w;
                Quat_Destroy(&result, -1);
            }
        }
    }
}

/* Reads the place of one bone at a moment between two keys. */
void Anim_ReadPlace(void *ctx, Vec174218 *out, Channel172678 *c, f32 time, s32 count, f32 scale, s32 loop, s32 forward)
{
    s32 inside, next, index;
    Vec174218 sample0, sample1, sample2, sample3;
    s16 *p;
    s32 frame;
    if (!c->pos) {
        out->x = c->v[0][0];
        out->y = c->v[0][1];
        out->z = c->v[0][2];
        out->w = c->v[0][3];
        return;
    }
    frame = (s32)time;
    if (forward) {
        {
            s32 current, start, end;
            current = frame;
            end = c->posNext;
            start = c->posIndex;
            if (end < start) {
                end += count;
                if (current < start) current += count;
            }
            if (current < end && current >= start) inside = 1;
            else inside = 0;
        }
        if (!inside) {
            s32 skipped = 0;
            for (;;) {
                s32 size = c->posCount;
                c->posFrame++;
                if (c->posFrame >= size) c->posFrame -= size;
                else if (c->posFrame < 0) c->posFrame += size;
                index = c->posNext + 1;
                if (index >= count) index -= count;
                else if (index < 0) index += count;
                next = Anim_FindNextKey(ctx, index, count, c->posBits);
                c->posIndex = c->posNext;
                c->posNext = next;
                {
                    s32 current, start, end;
                    current = frame;
                    end = c->posNext;
                    start = c->posIndex;
                    if (end < start) {
                        end += count;
                        if (current < start) current += count;
                    }
                    if (current < end && current >= start) inside = 1;
                    else inside = 0;
                }
                if (inside) break;
                skipped++;
            }
            if (skipped == 0) {
                f32 w, z, y, x;
                x = c->v[1][0];
                y = c->v[1][1];
                z = c->v[1][2];
                w = c->v[1][3];
                c->v[0][0] = x;
                c->v[0][1] = y;
                c->v[0][2] = z;
                c->v[0][3] = w;
                {
                    s16 *point;
                    s32 index = c->posFrame + 1;
                    if (index >= c->posCount) index -= c->posCount;
                    else if (index < 0) index += c->posCount;
                    point = c->pos[index];
                    ((SetVec172678)Vec4_Set)(c->v[1], point[0] * scale, point[1] * scale, point[2] * scale, 1.0f);
                }
            } else {
                p = c->pos[c->posFrame];
                ((SetVec172678)Vec4_Set)(c->v[0], p[0] * scale, p[1] * scale, p[2] * scale, 1.0f);
                {
                    s16 *point;
                    s32 index = c->posFrame + 1;
                    if (index >= c->posCount) index -= c->posCount;
                    else if (index < 0) index += c->posCount;
                    point = c->pos[index];
                    ((SetVec172678)Vec4_Set)(c->v[1], point[0] * scale, point[1] * scale, point[2] * scale, 1.0f);
                }
            }
        }
        {
            s32 to, from;
            if (!loop) {
                from = c->posIndex;
                if ((u32)c->posNext <= (u32)from) goto forwardEnd;
            }
            {
                s32 start, end;
                Vec174218 result __attribute__((aligned(16)));
                end = c->posNext;
                start = c->posIndex;
                if (end < start) {
                    end += count;
                    if (time < start) time += count;
                }
                Vec_Lerp(&result, c->v[0], c->v[1], (time - start) / (end - start));
                result.w = 1.0f;
                sample0.x = result.x;
                sample0.y = result.y;
                sample0.z = result.z;
                sample0.w = result.w;
                out->x = sample0.x;
                out->y = sample0.y;
                out->z = sample0.z;
                out->w = sample0.w;
                return;
            }
forwardEnd:
            if ((u32)from == count - 1) {
                out->x = c->v[0][0];
                out->y = c->v[0][1];
                out->z = c->v[0][2];
                out->w = c->v[0][3];
            } else {
                Vec174218 result __attribute__((aligned(16)));
                to = count;
                if (to < from) {
                    to += count;
                    if (time < from) time += count;
                }
                Vec_Lerp(&result, c->v[0], c->v[1], (time - from) / (to - from));
                result.w = 1.0f;
                sample1.x = result.x;
                sample1.y = result.y;
                sample1.z = result.z;
                sample1.w = result.w;
                out->x = sample1.x;
                out->y = sample1.y;
                out->z = sample1.z;
                out->w = sample1.w;
            }
        }
    } else {
        {
            s32 current, start, end;
            current = frame;
            end = c->posNext;
            start = c->posIndex;
            if (end < start) {
                end += count;
                if (current < start) current += count;
            }
            if (current < end && current >= start) inside = 1;
            else inside = 0;
        }
        if (!inside) {
            s32 skipped = 0;
            for (;;) {
                s32 size = c->posCount;
                c->posFrame--;
                if (c->posFrame >= size) c->posFrame -= size;
                else if (c->posFrame < 0) c->posFrame += size;
                index = c->posIndex - 1;
                if (index >= count) index -= count;
                else if (index < 0) index += count;
                next = Anim_FindLastKey(ctx, index, count, c->posBits);
                c->posNext = c->posIndex;
                c->posIndex = next;
                {
                    s32 current, start, end;
                    current = frame;
                    end = c->posNext;
                    start = c->posIndex;
                    if (end < start) {
                        end += count;
                        if (current < start) current += count;
                    }
                    if (current < end && current >= start) inside = 1;
                    else inside = 0;
                }
                if (inside) break;
                skipped++;
            }
            if (skipped == 0) {
                f32 w, z, y, x;
                x = c->v[0][0];
                y = c->v[0][1];
                z = c->v[0][2];
                w = c->v[0][3];
                c->v[1][0] = x;
                c->v[1][1] = y;
                c->v[1][2] = z;
                c->v[1][3] = w;
                {
                    s16 *point = c->pos[c->posFrame];
                    ((SetVec172678)Vec4_Set)(c->v[0], point[0] * scale, point[1] * scale, point[2] * scale, 1.0f);
                }
            } else {
                {
                    s16 *point;
                    s32 index = c->posFrame + 1;
                    if (index >= c->posCount) index -= c->posCount;
                    else if (index < 0) index += c->posCount;
                    point = c->pos[index];
                    ((SetVec172678)Vec4_Set)(c->v[1], point[0] * scale, point[1] * scale, point[2] * scale, 1.0f);
                }
                {
                    s16 *point = c->pos[c->posFrame];
                    ((SetVec172678)Vec4_Set)(c->v[0], point[0] * scale, point[1] * scale, point[2] * scale, 1.0f);
                }
            }
        }
        {
            s32 to, from;
            if (!loop) {
                to = c->posNext;
                from = c->posIndex;
                if ((u32)from >= (u32)to) goto reverseEnd;
            }
            {
                s32 start, end;
                Vec174218 result __attribute__((aligned(16)));
                end = c->posNext;
                start = c->posIndex;
                if (end < start) {
                    end += count;
                    if (time < start) time += count;
                }
                Vec_Lerp(&result, c->v[0], c->v[1], (time - start) / (end - start));
                result.w = 1.0f;
                sample2.x = result.x;
                sample2.y = result.y;
                sample2.z = result.z;
                sample2.w = result.w;
                out->x = sample2.x;
                out->y = sample2.y;
                out->z = sample2.z;
                out->w = sample2.w;
                return;
            }
reverseEnd:
            {
                Vec174218 result __attribute__((aligned(16)));
                if (to < from) {
                    to += count;
                    if (time < from) time += count;
                }
                Vec_Lerp(&result, c->v[0], c->v[1], (time - from) / (to - from));
                result.w = 1.0f;
                sample3.x = result.x;
                sample3.y = result.y;
                sample3.z = result.z;
                sample3.w = result.w;
                out->x = sample3.x;
                out->y = sample3.y;
                out->z = sample3.z;
                out->w = sample3.w;
            }
        }
    }
}
extern void Quat_Slerp(void *, void *, void *, f32);
typedef struct Bone174BBC { u8 pad0[0x80]; Vec174218 turn; Vec174218 local; u8 padA0[0x20]; Vec174218 at; Vec174218 local2; } Bone174BBC;
extern void Vec_ScaleSelf(void *, f32);
extern void Vec_Scale(void *, void *, f32);
extern void Vec_AddSelf(void *, void *);
/* Mixes a second animation into the first one, bones 0-4 (hips and legs) and 5-18 (trunk, arms and head) separately. */
void Anim_MixPoses(void *ctx, void *legs, void *upper, void *pose, void *legs2, void *upper2, void *pose2, f32 share) {
    s32 i;
    f32 rest;
    Vec174218 q __attribute__((aligned(16)));
    Quat_Create(&q);
    rest = 1.0f - share;
    if (legs2 && ((Playing171634 *)legs2)->clip) {
        Bone174BBC *b;
        Bone174BBC *a;
        a = (Bone174BBC *)((u8 *)pose + 0x30) + 0;
        b = (Bone174BBC *)((u8 *)pose2 + 0x30) + 0;
        for (i = 0; i <= 4; i++, b++, a++) {
            Vec174218 v __attribute__((aligned(16)));
            Quat_Slerp(&q, &a->turn, &b->turn, share);
            a->turn.x = q.x;
            a->turn.y = q.y;
            a->turn.z = q.z;
            a->turn.w = q.w;
            Vec_ScaleSelf(&a->at, rest);
            Vec_Scale(&v, &b->at, share);
            Vec_AddSelf(&a->at, &v);
        }
    }
    if (upper2 && ((Playing171634 *)upper2)->clip) {
        Bone174BBC *b;
        Bone174BBC *a;
        a = (Bone174BBC *)((u8 *)pose + 0x30) + 5;
        b = (Bone174BBC *)((u8 *)pose2 + 0x30) + 5;
        for (i = 5; i <= 18; i++, b++, a++) {
            Vec174218 v __attribute__((aligned(16)));
            Quat_Slerp(&q, &a->turn, &b->turn, share);
            a->turn.x = q.x;
            a->turn.y = q.y;
            a->turn.z = q.z;
            a->turn.w = q.w;
            Vec_ScaleSelf(&a->at, rest);
            Vec_Scale(&v, &b->at, share);
            Vec_AddSelf(&a->at, &v);
        }
    }
    Quat_Destroy(&q, -1);
}
extern void Quat_Multiply(void *, void *, void *);
#define FLIP(b) \
    (b)->turn.x *= -1.0f; \
    (b)->turn.y *= -1.0f; \
    (b)->at.z *= -1.0f;
/* Two bones of opposite sides trade their turn and place. */
static inline void swapBones(Bone173770 *a, Bone173770 *b) {
    Vec174218 at __attribute__((aligned(16)));
    Vec174218 turn __attribute__((aligned(16)));
    Quat_Create(&turn);
    at.x = a->at.x;
    at.y = a->at.y;
    at.z = a->at.z;
    at.w = a->at.w;
    turn.x = a->turn.x;
    turn.y = a->turn.y;
    turn.z = a->turn.z;
    turn.w = a->turn.w;
    a->turn.x = b->turn.x;
    a->turn.y = b->turn.y;
    a->turn.z = b->turn.z;
    a->turn.w = b->turn.w;
    a->at.x = b->at.x;
    a->at.y = b->at.y;
    a->at.z = b->at.z;
    a->at.w = b->at.w;
    b->turn.x = turn.x;
    b->turn.y = turn.y;
    b->turn.z = turn.z;
    b->turn.w = turn.w;
    b->at.x = at.x;
    b->at.y = at.y;
    b->at.z = at.z;
    b->at.w = at.w;
    Quat_Destroy(&turn, -1);
}
/* Mirrors the pose for a left-handed player: swaps the bones of both sides and turns each one the other way. */
void Anim_MirrorPose(void *arg0, void *arg1, void *arg2, void *pose) {
    s32 i;
    s32 k;
    Bone173770 *bone;
    if (arg1 && ((Playing171634 *)arg1)->on && ((Playing171634 *)arg1)->clip) {
        Vec174218 half __attribute__((aligned(16)));
        Vec174218 back __attribute__((aligned(16)));
        Vec174218 q __attribute__((aligned(16)));
        Vec174218 t1 __attribute__((aligned(16)));
        Vec174218 t2 __attribute__((aligned(16)));
        for (i = 0; i < 2; i++) {
            Bone173770 *a = &((Pose173770 *)pose)->bones[s_legPairs[i][0]];
            Bone173770 *b = &((Pose173770 *)pose)->bones[s_legPairs[i][1]];
    Vec174218 at __attribute__((aligned(16)));
    Vec174218 turn __attribute__((aligned(16)));
    Quat_Create(&turn);
    at.x = a->at.x;
    at.y = a->at.y;
    at.z = a->at.z;
    at.w = a->at.w;
    turn.x = a->turn.x;
    turn.y = a->turn.y;
    turn.z = a->turn.z;
    turn.w = a->turn.w;
    a->turn.x = b->turn.x;
    a->turn.y = b->turn.y;
    a->turn.z = b->turn.z;
    a->turn.w = b->turn.w;
    a->at.x = b->at.x;
    a->at.y = b->at.y;
    a->at.z = b->at.z;
    a->at.w = b->at.w;
    b->turn.x = turn.x;
    b->turn.y = turn.y;
    b->turn.z = turn.z;
    b->turn.w = turn.w;
    b->at.x = at.x;
    b->at.y = at.y;
    b->at.z = at.z;
    b->at.w = at.w;
    Quat_Destroy(&turn, -1);
        }
        if (!((Mix171634 *)arg0)->b) {
            Bone173770 *root = (Bone173770 *)((u8 *)pose + 0x30);
            Quat_Create(&half);
            Quat_Create(&back);
            Quat_Create(&q);
            Quat_Set(&half, 0.5f, 0.5f, 0.5f, 0.5f);
            back.x = half.x;
            back.y = half.y;
            back.z = half.z;
            back.w = half.w;
            Quat_Invert(&back);
            {
                Quat_Multiply(&t1, &back, &root->turn);
                q.x = t1.x;
                q.y = t1.y;
                q.z = t1.z;
                q.w = t1.w;
                Quat_Destroy(&t1, -1);
            }
            q.x *= -1.0f;
            q.y *= -1.0f;
            {
                Quat_Multiply(&t2, &half, &q);
                root->turn.x = t2.x;
                root->turn.y = t2.y;
                root->turn.z = t2.z;
                root->turn.w = t2.w;
                Quat_Destroy(&t2, -1);
            }
            root->at.x *= -1.0f;
            Quat_Destroy(&q, -1);
            Quat_Destroy(&back, -1);
            Quat_Destroy(&half, -1);
        }
        k = 1;
        bone = &((Pose173770 *)pose)->bones[k];
        for (; k <= 4; bone++, k++) {
            FLIP(bone)
        }
    }
    if (arg2 && ((Playing171634 *)arg2)->on && ((Playing171634 *)arg2)->clip) {
        for (i = 0; i < 5; i++) {
            Bone173770 *a = &((Pose173770 *)pose)->bones[s_armPairs[i][0]];
            Bone173770 *b = &((Pose173770 *)pose)->bones[s_armPairs[i][1]];
    Vec174218 at __attribute__((aligned(16)));
    Vec174218 turn __attribute__((aligned(16)));
    Quat_Create(&turn);
    at.x = a->at.x;
    at.y = a->at.y;
    at.z = a->at.z;
    at.w = a->at.w;
    turn.x = a->turn.x;
    turn.y = a->turn.y;
    turn.z = a->turn.z;
    turn.w = a->turn.w;
    a->turn.x = b->turn.x;
    a->turn.y = b->turn.y;
    a->turn.z = b->turn.z;
    a->turn.w = b->turn.w;
    a->at.x = b->at.x;
    a->at.y = b->at.y;
    a->at.z = b->at.z;
    a->at.w = b->at.w;
    b->turn.x = turn.x;
    b->turn.y = turn.y;
    b->turn.z = turn.z;
    b->turn.w = turn.w;
    b->at.x = at.x;
    b->at.y = at.y;
    b->at.z = at.z;
    b->at.w = at.w;
    Quat_Destroy(&turn, -1);
        }
        k = 5;
        bone = &((Pose173770 *)pose)->bones[k];
        for (; k <= 18; bone++, k++) {
            FLIP(bone)
        }
    }
}
extern void Vec_NormalizeSelf(void *);
extern f64 cos(f64);
extern f64 sqrt(f64);
typedef struct Packed175234 { u32 z : 10; u32 x : 10; u32 angle : 10; u32 backZ : 1; u32 backX : 1; } Packed175234;
static inline f32 square175234(f32 v) { return v * v; }
/* Unpacks the turn of a bone, kept in 32 bits: two parts of the axis, its signs and the angle. */
void Anim_UnpackTurn(void *ctx, void *arg1, u32 *__restrict key) {
    if (((Packed175234 *)key)->angle == 0) {
        Quat_SetIdentity(arg1);
    } else {
        Vec174218 axis __attribute__((aligned(16)));
        u32 x;
        u32 z;
        f32 size;
        f32 w;
        axis.z = 0.0f;
        axis.y = 0.0f;
        axis.x = 0.0f;
        axis.w = 1.0f;
        w = (f32)cos(0.5f * (3.1415927f * (f32)((Packed175234 *)key)->angle / 1020.0f));
        {
            u32 v = *key;
            x = (v >> 12) & 0x3FF;
            z = v >> 22;
        }
        ((Vec174218 *)arg1)->w = w;
        axis.x = (f32)x / 1023.0f;
        axis.z = (f32)z / 1023.0f;
        axis.y = 1.0f - (axis.x + axis.z);
        if (x + z > 0x3FF) {
            axis.x = 1.0f - axis.x;
            axis.z = 1.0f - axis.z;
        }
        if (((Packed175234 *)key)->backX) {
            axis.x = -axis.x;
        }
        if (((Packed175234 *)key)->backZ) {
            axis.z = -axis.z;
        }
        {
            f32 sq = ((Vec174218 *)arg1)->w * ((Vec174218 *)arg1)->w;
            size = (f32)sqrt(1.0f - sq);
        }
        Vec_NormalizeSelf(&axis);
        Vec_ScaleSelf(&axis, size);
        ((Vec174218 *)arg1)->x = axis.x;
        ((Vec174218 *)arg1)->y = axis.y;
        ((Vec174218 *)arg1)->z = axis.z;
        Quat_Normalize(arg1);
    }
}

extern void Quat_Slerp(void *, void *, void *, f32);
/* Works out a turn between two keys. */
void Anim_MixTurns(void *out, void *arg1, f32 t, void *a, void *b, int start, int end, int len) {
    Quat_Create(out);
    if (end < start) {
        end += len;
        if (t < (f32)start) {
            t += (f32)len;
        }
    }
    Quat_Slerp(out, a, b, (t - (f32)start) / (f32)(end - start));
}

/* Works out a turn between two keys with a curve, softer than the straight way. */
void Anim_MixTurnsSmoothly(void *out, void *arg1, f32 t, void *a, void *b, void *c, void *d, int start, int end, int len) {
    Quat_Create(out);
    if (end < start) {
        end += len;
        if (t < (f32)start) {
            t += (f32)len;
        }
    }
    Quat_Squad(out, a, c, d, b, (t - (f32)start) / (f32)(end - start));
}

#pragma optimize_for_size on
/* Finds the next frame of a motion that has a key for a bone. */
s32 Anim_FindNextKey(void *arg0, s32 start, s32 end, u32 *bits) {
    u32 m;
    s32 b;
    u32 w;
    s32 i;
    w = bits[start >> 5];
    b = start & 31;
    i = start;
    m = 1 << b;
    do {
        if (w & m) {
            return i;
        }
        i++;
        if (i >= end) {
            w = bits[0];
            i = 0;
            b = 0;
            m = 1;
        } else if (b == 31) {
            b = 0;
            m = 1;
            w = bits[i >> 5];
        } else {
            m <<= 1;
            b++;
        }
    } while (i != start);
    return -1;
}

/* Finds the frame before that has a key for a bone. */
s32 Anim_FindLastKey(void *arg0, s32 start, s32 end, u32 *bits) {
    s32 i = start;
    s32 b = start & 31;
    u32 m = 1 << b;
    u32 w = bits[start >> 5];
    do {
        if (w & m) {
            return i;
        }
        i--;
        if (i < 0) {
            i = end - 1;
            b = i & 31;
            w = bits[i >> 5];
            m = 1 << b;
        } else if (b == 0) {
            w = bits[i >> 5];
            b = 31;
            m = 0x80000000;
        } else {
            m >>= 1;
            b--;
        }
    } while (i != start);
    return -1;
}
#pragma optimize_for_size reset

const f32 lbl_1_rodata_12F04[13] = {
    -3.248f, -1.9f, 2.102f, 1.9f, 2.992f, 1.708f, 2.3f, 0.7f, 1.311f, 1.212f, 1.531f, 4.4f, 0.0f
};
