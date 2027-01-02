/* ModelSet, SwingReach and PoseChange. Code from 0x176130 to 0x1795E8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/model/model_set_data.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/math/vec.h"
#include "engine/sound/sound_director.h"
#include "game/model/model.h"
#include "game/model/uniform_painter.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/system/quat.h"
#include "engine/gfx/file_loader.h"

/* A bone of a character as the animation leaves it, 0xE0 bytes. It begins 0x30 bytes before the AnimBone of AnimPose: this is the
   address that the functions of this file give to each other. */
typedef struct SkeletonJoint {
    /* 00 */ u8 pad0[0x90];
    /* 90 */ NodeVec rotation;      /* a quaternion */
    /* A0 */ u8 padA0[0x30];
    /* D0 */ NodeVec position;
} SkeletonJoint;

typedef struct Unk1326CC {
    void *vt; s32 pad4; s32 pad8; s32 unkC; s32 unk10; s32 unk14; f32 frontShare; f32 backShare;
    s32 unk20; s32 unk24; s32 unk28; u8 unk2C; u8 pad2D[3];
    void *unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; s32 unk44; s32 unk48; s32 unk4C;
    s32 unk50; s32 unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64;
} Unk1326CC;


extern void PoseChange_Create(void *);
extern void Vec_AddSelf(void *, void *);
extern void Model_TurnLimbs(void *);
typedef f32 Vec177C88[4] __attribute__((aligned(16)));
extern f32 gColorGreen[];
extern void Vec_Scale(void *, void *, f32);
extern f32 Vec_Dot2(void *, void *);
extern void Vec_Add(void *, void *, void *);
extern void Vec_Subtract(void *, void *, void *);
extern void Vec_NormalizeSelf(void *);
extern void Vec_Cross(void *, void *, void *);
extern f64 acos(f64);

static inline void initVec177C88(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}

static inline void copyVec177C88(f32 *dst, const f32 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
}

static inline f32 *point177C88(f32 *v, f32 x, f32 y, f32 z) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
    return v;
}

static inline void rotateJoint177C88(u8 *joint, f32 *pivot, f32 *position, f32 *shift,
                                    f32 *rot, f32 *inv, f32 *dir) {
    Vec177C88 point, delta, result, tmp, relative, product;

    copyVec177C88(position, (f32 *)&((SkeletonJoint *)joint)->position);
    Quat_Multiply(product, rot, &((SkeletonJoint *)joint)->rotation);
    copyVec177C88((f32 *)&((SkeletonJoint *)joint)->rotation, product);
    Quat_Destroy(product, -1);
    Vec_Subtract(relative, position, pivot);
    copyVec177C88(shift, relative);
    Quat_Set(dir, shift[0], shift[1], shift[2], 1.0f);
    Quat_Multiply(tmp, rot, dir);
    Quat_Multiply(result, tmp, inv);
    copyVec177C88(dir, result);
    Quat_Destroy(result, -1);
    Quat_Destroy(tmp, -1);
    Vec_Subtract(delta, point177C88(point, dir[0], dir[1], dir[2]), shift);
    Vec_AddSelf(&((SkeletonJoint *)joint)->position, delta);
}

static inline void rotateRoot177C88(u8 *joint, f32 *rot) {
    Vec177C88 product;
    Quat_Multiply(product, rot, &((SkeletonJoint *)joint)->rotation);
    copyVec177C88((f32 *)&((SkeletonJoint *)joint)->rotation, product);
    Quat_Destroy(product, -1);
}

extern void SwingReach_BendLegs(void *);
extern void SwingReach_PlaceNextBone(void *, void *, void *, void *);
#pragma cplusplus on
struct BonePlace {
    f32 v[4];
    BonePlace(f32 x, f32 y, f32 z) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
        v[3] = 1.0f;
    }
};
#pragma cplusplus reset
extern struct BonePlace lbl_1_bss_8F00[19];
extern void *lbl_1_data_26D80[];


#pragma dont_inline on

#pragma dont_inline reset


typedef struct Resource176488 {
    void *vt;
    s32 id;
    s32 offset;
    void *data;
    s32 flags;
} Resource176488;

typedef struct ResourceSet176488 {
    u8 pad0[0x504];
    Resource176488 entriesC19[16];
    u8 pad644[0x9A0 - 0x644];
    Resource176488 groups[21][4];
    Resource176488 entries686[28];
} ResourceSet176488;

s32 resourceGroups176488[21][4] = {
    { 0x4000AD0C, 0x4000AD0C, 0x4000AD0C, 0x4000AD0C },
    { 0x4000D1EC, 0x4000D1EC, 0x4000D1EC, 0x4000D1EC },
    { 0x4000E50C, 0x4000E50C, 0x4000E50C, 0x4000E50C },
    { 0x4000F58C, 0x4000F58C, 0x4000F58C, 0x4000F58C },
    { 0x4001082C, 0x4001082C, 0x4001082C, 0x4001082C },
    { 0x40011BAC, 0x40011BAC, 0x40011BAC, 0x40011BAC },
    { 0x4001264C, 0x40014DB0, 0x40016FB0, 0x40019194 },
    { 0x4001B32C, 0x4001D210, 0x4001EE30, 0x40020A34 },
    { 0x4002210C, 0x4002210C, 0x4002210C, 0x40023C94 },
    { 0x4002546C, 0x4002546C, 0x4002546C, 0x4002546C },
    { 0x40026E8C, 0x40026E8C, 0x40026E8C, 0x40026E8C },
    { 0x40028F0C, 0x4002AB70, 0x4002C530, 0x4002DF34 },
    { 0x4002F20C, 0x4002F20C, 0x4002F20C, 0x4002F20C },
    { 0x4003130C, 0x4003130C, 0x4003130C, 0x4003130C },
    { 0x4003304C, 0x4003304C, 0x4003304C, 0x4003304C },
    { 0x4003464C, 0x4003464C, 0x4003464C, 0x4003464C },
    { 0x40035B8C, 0x40035B8C, 0x40035B8C, 0x40035B8C },
    { 0x4003716C, 0x4003716C, 0x4003716C, 0x4003716C },
    { 0x4003886C, 0x4003886C, 0x4003886C, 0x4003886C },
    { 0x4003918C, 0x4003918C, 0x4003918C, 0x4003918C },
    { 0x40039B4C, 0x40039B4C, 0x40039B4C, 0x40039B4C },
};
static s32 resources686_176488[28] = {
    0x4003A4AC, 0x4003AE2C, 0x4003B1CC, 0x4003B64C,
    0x4003BA0C, 0x4003BDAC, 0x4003C22C, 0x4003C78C,
    0x4003CCCC, 0x4003D2AC, 0x4003D78C, 0x4003DC4C,
    0x4003E08C, 0x4003E5EC, 0x4003ED2C, 0x4003F42C,
    0x4003FB4C, 0x400406EC, 0x40040CEC, 0x4004130C,
    0x40041B8C, 0x4004220C, 0x400429EC, 0x400430AC,
    0x400439CC, 0x4004456C, 0x4004530C, 0x40045E2C,
};
static s32 resourcesC19_176488[16] = {
    0x40000034, 0x40005538, 0x4000AC18, 0x40010054,
    0x40014CB4, 0x400198F4, 0x4001E094, 0x400230B4,
    0x40028814, 0x4002C834, 0x400313D4, 0x40036714,
    0x4003C114, 0x40041554, 0x40046F94, 0x4004C314,
};
extern void *lbl_1_data_26D38[];
#pragma cplusplus on
class Obj1761D0 {
public:
    virtual ~Obj1761D0();
};
#pragma cplusplus reset
/* Prepares what the characters of a scene share: the set of pieces, the ways of drawing and the painter of
   uniforms. */
void *ModelSet_Create(u8 *arg0)
{
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_26D38);
    Node_Init(&((ModelSet *)arg0)->node40);
    Node_Init(&((ModelSet *)arg0)->node80);
    Node_Init(&((ModelSet *)arg0)->nodeC0);
    Node_Init(&((ModelSet *)arg0)->node100);
    Node_Init(&((ModelSet *)arg0)->node140);
    Node_Init(&((ModelSet *)arg0)->node180);
    Node_Init(&((ModelSet *)arg0)->node1C0);
    Node_Init(&((ModelSet *)arg0)->node200);
    Node_Init(&((ModelSet *)arg0)->node240);
    PieceSet_Create(&((ModelSet *)arg0)->pieceSet);
    ModelStates_Create(&((ModelSet *)arg0)->modelStates);
    *(s32 *)((u8 *)&((ModelSet *)arg0)->unk1984) = 0;
    ((ModelSet *)arg0)->unk1988 = 0;
    return arg0;
}

#pragma cplusplus on
/* Puts away what the characters of a scene share. */
extern "C" void *ModelSet_Destroy(u8 *arg0, s32 arg1)
{
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_26D38);
        if (((ModelSet *)arg0)->unk1988 == 0) {
            Obj1761D0 *obj = ((Obj1761D0 *)((ModelSet *)arg0)->unk1984);
            if (obj != 0) {
                delete obj;
                *(s32 *)((u8 *)&((ModelSet *)arg0)->unk1984) = 0;
            }
        }
        ModelStates_Destroy(&((ModelSet *)arg0)->modelStates, -1);
        PieceSet_Destroy(&((ModelSet *)arg0)->pieceSet, -1);
        Node_Destroy(&((ModelSet *)arg0)->node240, -1);
        Node_Destroy(&((ModelSet *)arg0)->node200, -1);
        Node_Destroy(&((ModelSet *)arg0)->node1C0, -1);
        Node_Destroy(&((ModelSet *)arg0)->node180, -1);
        Node_Destroy(&((ModelSet *)arg0)->node140, -1);
        Node_Destroy(&((ModelSet *)arg0)->node100, -1);
        Node_Destroy(&((ModelSet *)arg0)->nodeC0, -1);
        Node_Destroy(&((ModelSet *)arg0)->node80, -1);
        Node_Destroy(&((ModelSet *)arg0)->node40, -1);
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void ModelSet_LoadPieces(struct ResourceSet176488 *);
extern "C" void ModelSet_SetPieceVariants(u8 *);
/* Loads everything the characters of a scene share: painter, layers of drawing and every piece whose file is in
   memory. */
extern "C" s32 ModelSet_Init(u8 *arg0, void *arg1, void *arg2) {
    Node_SetDrawPass(arg0, 5);
    arg0[0x24] |= 0x20;
    if (arg2 == NULL) {
        void *p = Memory_New(0x200);
        if (p != NULL) {
            p = UniformCanvas_Create(p);
        }
        ((ModelSet *)arg0)->unk1984 = p;
        if (UniformCanvas_Init(p) == 0) {
            Obj1761D0 *o = ((Obj1761D0 *)((ModelSet *)arg0)->unk1984);
            if (o != 0) {
                delete o;
                ((ModelSet *)arg0)->unk1984 = NULL;
            }
            return 0;
        }
    } else {
        ((ModelSet *)arg0)->unk1984 = arg2;
        ((ModelSet *)arg0)->unk1988 = 1;
    }
    Screen_AttachNode(arg0, arg1);
    Screen_AttachNode(&((ModelSet *)arg0)->node40, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node200, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node180, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node240, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node80, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node100, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->nodeC0, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node140, arg0);
    Screen_AttachNode(&((ModelSet *)arg0)->node1C0, arg0);
    ModelStates_Init(&((ModelSet *)arg0)->modelStates);
    ModelSet_LoadPieces((struct ResourceSet176488 *)arg0);
    ModelSet_SetPieceVariants((u8 *)arg0);
    return 1;
}

#pragma cplusplus reset
/* Gets the scene the characters hang from. */
s32 ModelSet_GetScene(void *arg0) {
    return (s32)((ModelSet *)arg0)->node.parent;
}

/* Gets the layer of the scene where the characters hang, with the bats of the menus. */
s32 ModelSet_GetModelLayer(s32 arg0) {
    return arg0 + 0x40;
}

/* Gets the layer of the scene where bodies, heads and hands are drawn. */
void *ModelSet_GetBodyLayer(void *arg0) {
    return (&((ModelSet *)arg0)->node100);
}

/* Gets the layer of the scene where hair, beards and glasses are drawn. */
void *ModelSet_GetHairLayer(void *arg0) {
    return (&((ModelSet *)arg0)->node140);
}

/* Gets the layer of the scene where the bat of the appearance screen hangs. */
void *ModelSet_GetPreviewBatLayer(void *arg0) {
    return (&((ModelSet *)arg0)->node180);
}

/* Gets the layer of the scene where the bat of the at-bat is drawn. */
void *ModelSet_GetBatLayer(void *arg0) {
    return (&((ModelSet *)arg0)->node1C0);
}

/* Gets the layer of the scene where the shadows are drawn. */
void *ModelSet_GetShadowLayer(void *arg0) {
    return (&((ModelSet *)arg0)->node200);
}

/* Gets the layer of the scene where the faces of Miis are drawn. */
void *ModelSet_GetMiiFaceLayer(void *arg0) {
    return (&((ModelSet *)arg0)->node240);
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Loads the bodies and all the pieces of gear the players can wear. */
extern "C" void ModelSet_LoadPieces(ResourceSet176488 *set) {
    u8 *arg0 = (u8 *)set;

    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.body, FILE_PWM_mdl_main_Up, 0x40059804, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.body[1], FILE_PWM_mdl_main_Middle, 0x40000064, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.body[2], FILE_PWM_mdl_main_Long, 0x40000064, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.body[3], FILE_PWM_mdl_main_Long, 0x40008F24, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mylife)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.body[4], FILE_PWM_mylife, 0x40000064, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.body[5], FILE_PWM_mdl_main_Up, 0x4000005C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.head, FILE_PWM_mdl_main_Up, 0x400698DC, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[1], FILE_PWM_mdl_main_Up, 0x40072938, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Extra)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[2], FILE_PWM_mdl_main_Extra, 0x4001B7F4, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[3], FILE_PWM_mdl_main_Extra, 0x40000034, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[4], FILE_PWM_mdl_main_Extra, 0x40011474, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[5], FILE_PWM_mdl_main_Middle, 0x4000DBB4, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[6], FILE_PWM_mdl_main_Middle, 0x40013DD0, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[7], FILE_PWM_mdl_main_Middle, 0x40019594, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[8], FILE_PWM_mdl_main_Middle, 0x4001D954, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[9], FILE_PWM_mdl_main_Middle, 0x40024914, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[10], FILE_PWM_mdl_main_Long, 0x4000B23C, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[11], FILE_PWM_mdl_main_Long, 0x4000E878, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[12], FILE_PWM_mdl_main_Long, 0x40011454, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[13], FILE_PWM_mdl_main_Long, 0x40012F94, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[14], FILE_PWM_mdl_main_Long, 0x400175B4, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[15], FILE_PWM_mdl_main_Long, 0x4001B6F4, 0);
    }
    Resource176488 *item;
    s32 *value;
    Resource176488 *entry;
    s32 *offset;
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[16], FILE_PWM_success, 0x40051778, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[17], FILE_PWM_success, 0x40059F14, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[18], FILE_PWM_success, 0x4005D5D8, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mylife)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[19], FILE_PWM_mylife, 0x4000D518, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[20], FILE_PWM_mylife, 0x40015538, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[21], FILE_PWM_mylife, 0x4001E298, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[22], FILE_PWM_mylife, 0x40027158, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[23], FILE_PWM_mylife, 0x40033C34, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[24], FILE_PWM_mylife, 0x4003BBB0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.head[25], FILE_PWM_mdl_main_Up, 0x40016150, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        entry = set->entriesC19;
        offset = resourcesC19_176488;
        for (s32 k = 0; k < 16; k++, entry++, offset++) {
            PieceSet_SetPiece(entry, FILE_PWM_success, *offset, 0);
        }
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.specialMask, FILE_PWM_success, 0x4005F714, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.rightHand, FILE_PWM_mdl_main_Up, 0x40079BCC, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[1], FILE_PWM_mdl_main_Up, 0x40019B90, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[2], FILE_PWM_mdl_main_Up, 0x40028A14, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[3], FILE_PWM_mdl_main_Up, 0x400226F4, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[4], FILE_PWM_mdl_main_Up, 0x40041454, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[5], FILE_PWM_mdl_main_Up, 0x400491DC, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[6], FILE_PWM_mdl_main_Middle, 0x4002AA8C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[7], FILE_PWM_mdl_main_Long, 0x4001C94C, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[8], FILE_PWM_mdl_main_Long, 0x4001E470, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[9], FILE_PWM_mdl_main_Long, 0x4001F9B4, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[10], FILE_PWM_mdl_main_Long, 0x4001EF94, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[11], FILE_PWM_mdl_main_Long, 0x4001DB30, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[12], FILE_PWM_mdl_main_Long, 0x40022130, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightHand[13], FILE_PWM_success, 0x40063394, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.leftHand, FILE_PWM_mdl_main_Up, 0x4007D14C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[1], FILE_PWM_mdl_main_Up, 0x4002EBD0, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[2], FILE_PWM_mdl_main_Up, 0x4003B114, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[3], FILE_PWM_mdl_main_Up, 0x40034C54, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[4], FILE_PWM_mdl_main_Up, 0x4004E754, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[5], FILE_PWM_mdl_main_Up, 0x4005427C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[6], FILE_PWM_mdl_main_Middle, 0x4002C28C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[7], FILE_PWM_mdl_main_Long, 0x4001D24C, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[8], FILE_PWM_mdl_main_Long, 0x40020370, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[9], FILE_PWM_mdl_main_Long, 0x40021774, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[10], FILE_PWM_mdl_main_Long, 0x40020D34, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[11], FILE_PWM_mdl_main_Long, 0x4001E010, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[12], FILE_PWM_mdl_main_Long, 0x40022690, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftHand[13], FILE_PWM_success, 0x40067354, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.rightEarGuard, FILE_PWM_mdl_main_Up, 0x400806D0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightEarGuard[1], FILE_PWM_mdl_main_Middle, 0x4002F010, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.rightEarGuard[2], FILE_PWM_mdl_main_Long, 0x40023850, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.leftEarGuard, FILE_PWM_mdl_main_Up, 0x40082150, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftEarGuard[1], FILE_PWM_mdl_main_Middle, 0x40030490, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.leftEarGuard[2], FILE_PWM_mdl_main_Long, 0x40023E50, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Extra)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.chest, FILE_PWM_mdl_main_Extra, 0x40020ED0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[1], FILE_PWM_mdl_main_Middle, 0x4002DB70, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[2], FILE_PWM_mdl_main_Long, 0x40022BD0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mylife)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[3], FILE_PWM_mylife, 0x400405B8, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[4], FILE_PWM_mylife, 0x40042CF8, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[5], FILE_PWM_mylife, 0x400453B8, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[6], FILE_PWM_mylife, 0x400477F4, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.chest[7], FILE_PWM_mdl_main_Parts, 0x4004658C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        entry = set->groups[0];
        offset = resourceGroups176488[0];
        for (s32 j = 0; j < 21; j++, entry += 4, offset += 4) {
            item = entry;
            value = offset;
            for (s32 i = 0; i < 4; i++, item++, value++) {
                PieceSet_SetPiece(item, FILE_PWM_mdl_main_Parts, *value, 2);
            }
        }
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        entry = set->entries686;
        offset = resources686_176488;
        for (s32 i = 0; i < 28; i++, entry++, offset++) {
            PieceSet_SetPiece(entry, FILE_PWM_mdl_main_Parts, *offset, 2);
        }
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.glasses, FILE_PWM_mdl_main_Parts, 0x40001270, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[1], FILE_PWM_mdl_main_Parts, 0x400017D0, 0);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[2], FILE_PWM_mdl_main_Parts, 0x40001CB0, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[3], FILE_PWM_mdl_main_Parts, 0x40002890, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[4], FILE_PWM_mdl_main_Parts, 0x40003370, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[5], FILE_PWM_mdl_main_Parts, 0x40003C10, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[6], FILE_PWM_mdl_main_Parts, 0x40004610, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[7], FILE_PWM_mdl_main_Parts, 0x400058B0, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[8], FILE_PWM_mdl_main_Parts, 0x40006B50, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[9], FILE_PWM_mdl_main_Parts, 0x400078F0, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[10], FILE_PWM_mdl_main_Parts, 0x40008510, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[11], FILE_PWM_mdl_main_Parts, 0x40009070, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[12], FILE_PWM_mdl_main_Parts, 0x40009990, 2);
        PieceSet_SetPiece(&((ModelSet *)arg0)->pieceSet.glasses[13], FILE_PWM_mdl_main_Parts, 0x4000A3D0, 2);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.rightEarring, FILE_PWM_mdl_main_Parts, 0x40000030, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->pieceSet.leftEarring, FILE_PWM_mdl_main_Parts, 0x40000990, 0);
    }
}

/* Tells how each loaded piece of gear has to be drawn. */
extern "C" void ModelSet_SetPieceVariants(u8 *arg0) {
    PieceSet_SetBodyShirtPlace(&((ModelSet *)arg0)->pieceSet, 0, 0);
    PieceSet_SetBodyShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 1);
    PieceSet_SetBodyShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 2);
    PieceSet_SetBodyShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 3);
    PieceSet_SetBodyShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 3, 4);
    PieceSet_SetBodyShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 5);

    PieceSet_SetBodyLifePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 4);

    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 0);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 1);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 2);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 3);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 4);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 5);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 6);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 7);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 8);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 9);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 10);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 11);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 12);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 13);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 14);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 15);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 16);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 17);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 18);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 22);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 23);
    PieceSet_SetHeadShirtPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 24);

    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 1);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 3, 4);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 6);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 3, 9);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 11);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 3, 14);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 15);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 16);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 17);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 22);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 23);
    PieceSet_SetCapFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 24);

    PieceSet_SetHelmetFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 0);
    PieceSet_SetHelmetFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 5);
    PieceSet_SetHelmetFrontPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 10);

    PieceSet_SetWristband1Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 0);
    PieceSet_SetWristband1Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 1);
    PieceSet_SetWristband1Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 2);
    PieceSet_SetWristband1Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 3);
    PieceSet_SetWristband1Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 4);
    PieceSet_SetWristband1Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 5);

    PieceSet_SetWristband2Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 0);
    PieceSet_SetWristband2Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 1);
    PieceSet_SetWristband2Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 2);
    PieceSet_SetWristband2Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 3);
    PieceSet_SetWristband2Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 4);
    PieceSet_SetWristband2Place(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 5);

    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 1);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 2);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 3);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 4);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 5);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 8);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 9);
    PieceSet_SetRightGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 10);

    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 1);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 2);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 3);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 4);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 5);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 8);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 9);
    PieceSet_SetLeftGlovePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 10);

    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 3);
    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 4);
    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 8);
    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 9);
    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 13);
    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 14);
    PieceSet_SetHeadGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 25);

    PieceSet_SetMaskGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);

    PieceSet_SetChestGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);
    PieceSet_SetChestGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 1);
    PieceSet_SetChestGearPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 2);

    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 1);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 2);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 3);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 4);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 5);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 6);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 7);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 8);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 9);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 10);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 11);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 12);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 13);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 14);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 15);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 19);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 20);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 21);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 22);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 2, 23);
    PieceSet_SetHeadFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 24);

    for (s32 i = 0; i < 16; i++) {
        PieceSet_SetSpecialFacePlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, i);
    }

    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 1);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 2);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 3);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 6);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 7);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 11);
    PieceSet_SetRightSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 13);

    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 1);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 2);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 1, 3);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 6);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 7);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 11);
    PieceSet_SetLeftSkinPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 13);

    for (s32 i = 0; i < 21; i++) {
        for (s32 j = 0; j < 4; j++) {
            PieceSet_SetHairPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, i, j);
        }
    }

    for (s32 i = 0; i < 28; i++) {
        PieceSet_SetBeardPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, i);
    }

    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 2);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 3);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 4);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 5);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 6);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 7);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 8);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 9);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 10);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 11);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 12);
    PieceSet_SetGlassesPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 13);

    PieceSet_SetRightEarringPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);
    PieceSet_SetLeftEarringPlace(arg0 + OFFSET_OF(ModelSet, pieceSet), 0, 0);
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
class Unk17799C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    u8 pad4[0x20];
    u8 b80 : 1;
    u8 b40 : 1;
    u8 b20 : 1;
    bool isB40() const { return b40; }
};

/* Draws the characters of a scene with the painter of uniforms ready before and after. */
extern "C" void ModelSet_Draw(Unk17799C *arg0) {
    if (arg0->isB40()) {
        arg0->b80 = 0;
        DrawList_AddNode(arg0);
        arg0->vf24();
        if (arg0->b20) {
            DrawList_AddNode(arg0);
        }
    }
}
#pragma cplusplus reset

extern void *lbl_1_data_26D70[];
/* Before the characters are drawn, makes the painter of uniforms start afresh. */
void ModelSet_BeginDraw(char *arg0) {
    void *p = ((ModelSet *)arg0)->unk1984;
    if (p != NULL && ((ModelSet *)arg0)->unk1988 == 0) {
        UniformCanvas_Begin(p);
    }
}

/* After the characters are drawn, lets the painter of uniforms know. */
void ModelSet_EndDraw(char *arg0) {
    void *p = ((ModelSet *)arg0)->unk1984;
    if (p != NULL && ((ModelSet *)arg0)->unk1988 == 0) {
        fn_1_156C94(p);
    }
}

typedef struct PoseChange {
    /* 00 */ void *vtbl;
    /* 04 */ u8 on;
    /* 08 */ void *skeleton;
} PoseChange;

/* Prepares a change made to the pose of a character after its motion, turned off. */
void PoseChange_Create(void *self) {
    void **arg0 = self;
    arg0[0] = lbl_1_data_26D70;
    *(u8 *)(arg0 + 1) = 0;
    arg0[2] = 0;
}

#pragma dont_inline on
/* Puts away a change made to the pose of a character. */
void *PoseChange_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

/* Tells a change of pose which skeleton it works on. */
void PoseChange_SetSkeleton(void *arg0, s32 arg1) {
    *(s32 *)&((PoseChange *)arg0)->skeleton = arg1;
}

void PoseChange_SetOn(void *, s32);
/* Turns a change of pose on or off. */
void PoseChange_SetOn(void *arg0, s32 arg1) {
    ((PoseChange *)arg0)->on = arg1;
}

/* 0x20 bytes */
typedef struct SwingReach {
    /* 00 */ PoseChange change;
    /* 0C */ u8 unkC;
    /* 10 */ f32 side;
    /* 14 */ f32 height;
    /* 18 */ f32 frontShare;
    /* 1C */ f32 unk1C;
} SwingReach;

#pragma dont_inline on
/* Prepares what moves the batter's body so that his swing reaches the pitch. */
void *SwingReach_Create(void *arg0) {
    PoseChange_Create(arg0);
    ((SwingReach *)arg0)->change.vtbl = ((u8 *)lbl_1_data_26D80);
    ((SwingReach *)arg0)->unkC = 0;
    ((SwingReach *)arg0)->side = 0.0f;
    ((SwingReach *)arg0)->height = 0.0f;
    ((SwingReach *)arg0)->frontShare = 0.0f;
    ((SwingReach *)arg0)->unk1C = 0.0f;
    return arg0;
}
#pragma dont_inline reset

void *PoseChange_Destroy(void *, s32);
/* Puts away what moves the batter's body in the swing. */
void* SwingReach_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PoseChange_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma dont_inline on
/* Moves arms, trunk and legs of the batter so that his swing reaches the pitch. */
void SwingReach_Apply(void *arg0, s32 arg1) {
    s32 i;
    u8 *p;
    f32 one;
    f32 zero;
    f32 v[4] __attribute__((aligned(16)));
    PoseChange_SetSkeleton(arg0, arg1);
    if (((SwingReach *)arg0)->change.on != 0) {
        Model_TurnLimbs(arg0);
        p = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[5];
        zero = 0.0f;
        one = 1.0f;
        for (i = 5; i < 0x13; i++) {
            v[0] = -((SwingReach *)arg0)->side;
            v[1] = zero;
            v[2] = zero;
            v[3] = one;
            { f32 *q = v; Vec_AddSelf(&p[0xD0], q); }
            p += 0xE0;
        }
        SwingReach_BendLegs(arg0);
    }
}
#pragma dont_inline reset

/* Tells how far to one side the swing has to reach and how much each leg goes along. */
void SwingReach_SetAim(void *arg0, void *arg1_, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    u8 arg1 = (u8)arg1_;
    ((SwingReach *)arg0)->unkC = arg1;
    ((SwingReach *)arg0)->side = farg0;
    ((SwingReach *)arg0)->height = farg1;
    ((SwingReach *)arg0)->frontShare = farg2;
    ((SwingReach *)arg0)->unk1C = farg3;
}

/* Gets how far to one side the swing has to reach. */
f32 SwingReach_GetSide(void *arg0) {
    return ((SwingReach *)arg0)->side;
}

/* Gets how high or low the swing has to go. */
f32 SwingReach_GetHeight(void *arg0) {
    return ((SwingReach *)arg0)->height;
}

/* Gets how much the front leg goes along with the swing. */
f32 SwingReach_GetFrontShare(void *arg0) {
    return ((SwingReach *)arg0)->frontShare;
}

/* Gets how much the back leg goes along with the swing. */
f32 SwingReach_GetBackShare(Unk1326CC *arg0) {
    return arg0->backShare;
}

/* Turns two chains of five bones of a character towards a direction. */
void Model_TurnLimbs(void *arg0) {
    u8 *base, *joints;
    f32 dot, angle;
    Vec177C88 rot, inv, dir, axis, oldDir, direction, origin;
    Vec177C88 oldA, oldB, newA, newB, shift;
    Vec177C88 jointA, jointB, beforeA, beforeB, afterA, afterB;
    Vec177C88 positionA, positionB;
    Vec177C88 first, second;
    Vec177C88 product, tmp, result, offset, delta, point;
    Vec177C88 productB, tmpB, resultB, offsetB, deltaB, pointB;
    Vec177C88 sum0, scaled0, sum1, scaled1;
    Vec177C88 sum2, scaled2, sum3, scaled3;
    Vec177C88 sum0B, scaled0B, sum1B, scaled1B;
    Vec177C88 sum2B, scaled2B, sum3B, scaled3B;

    Quat_Create(rot);
    Quat_Create(inv);
    Quat_Create(dir);
    initVec177C88(axis);
    Quat_Create(oldDir);
    initVec177C88(direction);
    initVec177C88(origin);
    base = ((SwingReach *)arg0)->change.skeleton;
    Quat_Set(dir, 1.0f, 0.0f, 0.0f, 1.0f);
    copyVec177C88(inv, (f32 *)&((SkeletonJoint *)base)[18].rotation);
    copyVec177C88(rot, inv);
    Quat_Invert(inv);
    Quat_Multiply(first, rot, dir);
    Quat_Multiply(second, first, inv);
    copyVec177C88(oldDir, second);
    Quat_Destroy(second, -1);
    Quat_Destroy(first, -1);
    Vec4_Set(direction, oldDir[0], oldDir[1], oldDir[2], 1.0f);
    Vec_Cross(axis, direction, gColorGreen);
    copyVec177C88(origin, (f32 *)&((SkeletonJoint *)base)[18].position);
    if (((SwingReach *)arg0)->height > 0.001f) {
        Quat_FromAxisAngle(rot, axis, 0.40840703f * ((SwingReach *)arg0)->height);
        Quat_Multiply(product, rot, &((SkeletonJoint *)base)[18].rotation);
        copyVec177C88((f32 *)&((SkeletonJoint *)base)[18].rotation, product);
        Quat_Destroy(product, -1);
        copyVec177C88(inv, rot);
        Quat_Invert(inv);
        Quat_Multiply(tmp, rot, oldDir);
        Quat_Multiply(result, tmp, inv);
        copyVec177C88(dir, result);
        Quat_Destroy(result, -1);
        Quat_Destroy(tmp, -1);
        Vec_Subtract(delta, point177C88(point, dir[0], dir[1], dir[2]), direction);
        Vec_Scale(offset, delta, 1.39f);
        Vec_AddSelf(&((SkeletonJoint *)base)[18].position, offset);
    } else if (((SwingReach *)arg0)->height < -0.001f) {
        Quat_FromAxisAngle(rot, axis, 0.28274336f * ((SwingReach *)arg0)->height);
        Quat_Multiply(productB, rot, &((SkeletonJoint *)base)[18].rotation);
        copyVec177C88((f32 *)&((SkeletonJoint *)base)[18].rotation, productB);
        Quat_Destroy(productB, -1);
        copyVec177C88(inv, rot);
        Quat_Invert(inv);
        Quat_Multiply(tmpB, rot, oldDir);
        Quat_Multiply(resultB, tmpB, inv);
        copyVec177C88(dir, resultB);
        Quat_Destroy(resultB, -1);
        Quat_Destroy(tmpB, -1);
        Vec_Subtract(deltaB, point177C88(pointB, dir[0], dir[1], dir[2]), direction);
        Vec_Scale(offsetB, deltaB, 0.4f);
        Vec_AddSelf(&((SkeletonJoint *)base)[18].position, offsetB);
    } else {
        Quat_Destroy(oldDir, -1);
        Quat_Destroy(dir, -1);
        Quat_Destroy(inv, -1);
        Quat_Destroy(rot, -1);
        return;
    }

    initVec177C88(oldA);
    initVec177C88(oldB);
    initVec177C88(newA);
    initVec177C88(newB);
    initVec177C88(shift);
    if (((SwingReach *)arg0)->unkC) {
        Vec_Scale(scaled0, direction, 0.5f);
        Vec_Add(sum0, origin, scaled0);
        copyVec177C88(oldA, sum0);
        Vec_Scale(scaled1, direction, 2.0f);
        Vec_Add(sum1, origin, scaled1);
        copyVec177C88(oldB, sum1);
        Vec4_Set(direction, dir[0], dir[1], dir[2], 1.0f);
        Vec_Scale(scaled2, direction, 0.5f);
        Vec_Add(sum2, origin, scaled2);
        copyVec177C88(newA, sum2);
        Vec_Scale(scaled3, direction, 2.0f);
        Vec_Add(sum3, origin, scaled3);
        copyVec177C88(newB, sum3);
    } else {
        Vec_Scale(scaled0B, direction, 2.0f);
        Vec_Add(sum0B, origin, scaled0B);
        copyVec177C88(oldA, sum0B);
        Vec_Scale(scaled1B, direction, 0.5f);
        Vec_Add(sum1B, origin, scaled1B);
        copyVec177C88(oldB, sum1B);
        Vec4_Set(direction, dir[0], dir[1], dir[2], 1.0f);
        Vec_Scale(scaled2B, direction, 2.0f);
        Vec_Add(sum2B, origin, scaled2B);
        copyVec177C88(newA, sum2B);
        Vec_Scale(scaled3B, direction, 0.5f);
        Vec_Add(sum3B, origin, scaled3B);
        copyVec177C88(newB, sum3B);
    }

    joints = ((SwingReach *)arg0)->change.skeleton;
    copyVec177C88(jointA, (f32 *)&((SkeletonJoint *)joints)[7].position);
    copyVec177C88(jointB, (f32 *)&((SkeletonJoint *)joints)[12].position);
    Vec_Subtract(beforeA, oldA, jointA);
    Vec_NormalizeSelf(beforeA);
    Vec_Subtract(beforeB, oldB, jointB);
    Vec_NormalizeSelf(beforeB);
    Vec_Subtract(afterA, newA, jointA);
    Vec_NormalizeSelf(afterA);
    Vec_Subtract(afterB, newB, jointB);
    Vec_NormalizeSelf(afterB);

    dot = Vec_Dot2(beforeA, afterA);
    if (dot > -0.9999f && dot < 0.9999f) {
        angle = acos(dot);
        Vec_Cross(axis, beforeA, afterA);
        Quat_FromAxisAngle(rot, axis, angle);
        copyVec177C88(inv, rot);
        Quat_Invert(inv);
        rotateRoot177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[7], rot);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[8], jointA, positionA, shift, rot, inv, dir);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[9], jointA, positionA, shift, rot, inv, dir);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[10], jointA, positionA, shift, rot, inv, dir);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[11], jointA, positionA, shift, rot, inv, dir);
    }

    dot = Vec_Dot2(beforeB, afterB);
    if (dot > -0.9999f && dot < 0.9999f) {
        angle = acos(dot);
        Vec_Cross(axis, beforeB, afterB);
        Quat_FromAxisAngle(rot, axis, angle);
        copyVec177C88(inv, rot);
        Quat_Invert(inv);
        rotateRoot177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[12], rot);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[13], jointB, positionB, shift, rot, inv, dir);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[14], jointB, positionB, shift, rot, inv, dir);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[15], jointB, positionB, shift, rot, inv, dir);
        rotateJoint177C88((u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[16], jointB, positionB, shift, rot, inv, dir);
    }
    Quat_Destroy(oldDir, -1);
    Quat_Destroy(dir, -1);
    Quat_Destroy(inv, -1);
    Quat_Destroy(rot, -1);
}

/* Moves and turns both legs of the batter so that they follow his body. */
void SwingReach_BendLegs(void *arg0) {
    u8 *child, *parent;
    f32 weightA, weightB;
    Vec177C88 rot;
    Vec177C88 axisA, shiftA, deltaA, axisB, shiftB, deltaB;
    Vec177C88 axisC, shiftC, deltaC, axisD, shiftD, deltaD;

    Quat_Create(rot);
    weightA = 1.0f - ((SwingReach *)arg0)->frontShare;
    weightB = 1.0f - ((SwingReach *)arg0)->unk1C;
    if (((SwingReach *)arg0)->unkC) {
        Quat_FromAxisAngle(rot, point177C88(axisA, 0.0f, 1.0f, 0.0f), 0.08f * ((SwingReach *)arg0)->side * weightA);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[1];
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(shiftA, -((SwingReach *)arg0)->side * ((SwingReach *)arg0)->frontShare, 0.0f, 0.0f));
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(deltaA, 1.2f * -((SwingReach *)arg0)->side * weightA, 0.0f, 0.0f));
        Quat_MultiplyBy(&((SkeletonJoint *)parent)->rotation, rot);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[1];
        child = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[2];
        Quat_MultiplyBy(&((SkeletonJoint *)child)->rotation, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[2].v);

        Quat_FromAxisAngle(rot, point177C88(axisB, 0.0f, 1.0f, 0.0f), 0.03f * -((SwingReach *)arg0)->side * weightB);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[3];
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(shiftB, -((SwingReach *)arg0)->side * ((SwingReach *)arg0)->unk1C, 0.0f, 0.0f));
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(deltaB, 0.3f * -((SwingReach *)arg0)->side * weightB, 0.0f, 0.0f));
        Quat_MultiplyBy(&((SkeletonJoint *)parent)->rotation, rot);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[3];
        child = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[4];
        Quat_MultiplyBy(&((SkeletonJoint *)child)->rotation, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[4].v);
    } else {
        Quat_FromAxisAngle(rot, point177C88(axisC, 0.0f, 1.0f, 0.0f), 0.08f * ((SwingReach *)arg0)->side * weightA);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[3];
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(shiftC, -((SwingReach *)arg0)->side * ((SwingReach *)arg0)->frontShare, 0.0f, 0.0f));
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(deltaC, 1.2f * -((SwingReach *)arg0)->side * weightA, 0.0f, 0.0f));
        Quat_MultiplyBy(&((SkeletonJoint *)parent)->rotation, rot);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[3];
        child = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[4];
        Quat_MultiplyBy(&((SkeletonJoint *)child)->rotation, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[4].v);

        Quat_FromAxisAngle(rot, point177C88(axisD, 0.0f, 1.0f, 0.0f), 0.03f * -((SwingReach *)arg0)->side * weightB);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[1];
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(shiftD, -((SwingReach *)arg0)->side * ((SwingReach *)arg0)->unk1C, 0.0f, 0.0f));
        Vec_AddSelf(&((SkeletonJoint *)parent)->position, point177C88(deltaD, 0.3f * -((SwingReach *)arg0)->side * weightB, 0.0f, 0.0f));
        Quat_MultiplyBy(&((SkeletonJoint *)parent)->rotation, rot);
        parent = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[1];
        child = (u8 *)&((SkeletonJoint *)(((SwingReach *)arg0)->change.skeleton))[2];
        Quat_MultiplyBy(&((SkeletonJoint *)child)->rotation, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[2].v);
    }
    Quat_Destroy(rot, -1);
}

/* Puts a bone where it has to be after the one it hangs from has turned. */
void SwingReach_PlaceNextBone(void *arg0, void *arg1, void *arg2, void *arg3) {
    u8 *joint = (u8 *)arg1;
    u8 *node = (u8 *)arg2;
    f32 *pivot = (f32 *)arg3;
    Vec177C88 a, b, c;
    Quat_Create(a);
    Quat_Create(b);
    Quat_Create(c);
    Quat_Set(c, pivot[0], pivot[1], pivot[2], 1.0f);
    copyVec177C88(b, (f32 *)&((SkeletonJoint *)joint)->rotation);
    copyVec177C88(a, b);
    Quat_Invert(b);
    Quat_MultiplyBy(a, c);
    Quat_MultiplyBy(a, b);
    Vec4_Set(node + 0xD0, a[0], a[1], a[2], 1.0f);
    Vec_AddSelf(node + 0xD0, &((SkeletonJoint *)joint)->position);
    Quat_Destroy(c, -1);
    Quat_Destroy(b, -1);
    Quat_Destroy(a, -1);
}


extern void Node_Update(void *);
void *lbl_1_data_26D38[14] = {
    0, 0, (void *)ModelSet_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)ModelSet_Draw,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)ModelSet_BeginDraw, (void *)ModelSet_EndDraw
};
void * lbl_1_data_26D70[4] = { 0, 0, (void *)PoseChange_Destroy, (void *)PoseChange_SetSkeleton };
void *lbl_1_data_26D80[4] = { 0, 0, (void *)SwingReach_Destroy, (void *)SwingReach_Apply };

/* The resting place of the 19 bones, from the one that each one hangs from. */
#pragma cplusplus on
BonePlace lbl_1_bss_8F00[19] = {
    BonePlace(0.0f, 0.0f, 0.0f), BonePlace(-3.248f, 0.0f, -1.9f), BonePlace(2.102f, 0.0f, 0.0f),
    BonePlace(-3.248f, 0.0f, 1.9f), BonePlace(2.102f, 0.0f, 0.0f), BonePlace(2.992f, 0.0f, 0.0f),
    BonePlace(1.708f, 0.0f, 0.0f), BonePlace(2.3f, 0.0f, -1.9f), BonePlace(0.7f, 0.0f, 0.0f),
    BonePlace(1.311f, 0.0f, 0.0f), BonePlace(1.212f, 0.0f, 0.0f), BonePlace(1.531f, 0.0f, 0.0f),
    BonePlace(2.3f, 0.0f, 1.9f), BonePlace(0.7f, 0.0f, 0.0f), BonePlace(1.311f, 0.0f, 0.0f),
    BonePlace(1.212f, 0.0f, 0.0f), BonePlace(1.531f, 0.0f, 0.0f), BonePlace(4.4f, 0.0f, 0.0f),
    BonePlace(0.0f, 0.0f, 0.0f),
};
#pragma cplusplus reset
