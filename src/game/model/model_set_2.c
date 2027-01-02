/* ModelSet, SwingReach and PoseChange. Code from 0x176130 to 0x1795E8 of ovl_main. */
#include "common.h"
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

    copyVec177C88(position, (f32 *)(joint + 0xD0));
    Quat_Multiply(product, rot, joint + 0x90);
    copyVec177C88((f32 *)(joint + 0x90), product);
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
    Vec_AddSelf(joint + 0xD0, delta);
}

static inline void rotateRoot177C88(u8 *joint, f32 *rot) {
    Vec177C88 product;
    Quat_Multiply(product, rot, joint + 0x90);
    copyVec177C88((f32 *)(joint + 0x90), product);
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
typedef struct ModelSet {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0x40];
    /* 0080 */ u8 obj80[0x40];
    /* 00C0 */ u8 objC0[0x40];
    /* 0100 */ u8 obj100[0x40];
    /* 0140 */ u8 obj140[0x40];
    /* 0180 */ u8 obj180[0x40];
    /* 01C0 */ u8 obj1C0[0x40];
    /* 0200 */ u8 obj200[0x40];
    /* 0240 */ u8 obj240[0x40];
    /* 0280 */ u8 obj280[0x4];
    /* 0284 */ u8 obj284[0x14];
    /* 0298 */ u8 obj298[0x14];
    /* 02AC */ u8 obj2AC[0x14];
    /* 02C0 */ u8 obj2C0[0x14];
    /* 02D4 */ u8 obj2D4[0x14];
    /* 02E8 */ u8 obj2E8[0x14];
    /* 02FC */ u8 obj2FC[0x14];
    /* 0310 */ u8 obj310[0x14];
    /* 0324 */ u8 obj324[0x14];
    /* 0338 */ u8 obj338[0x14];
    /* 034C */ u8 obj34C[0x14];
    /* 0360 */ u8 obj360[0x14];
    /* 0374 */ u8 obj374[0x14];
    /* 0388 */ u8 obj388[0x14];
    /* 039C */ u8 obj39C[0x14];
    /* 03B0 */ u8 obj3B0[0x14];
    /* 03C4 */ u8 obj3C4[0x14];
    /* 03D8 */ u8 obj3D8[0x14];
    /* 03EC */ u8 obj3EC[0x14];
    /* 0400 */ u8 obj400[0x14];
    /* 0414 */ u8 obj414[0x14];
    /* 0428 */ u8 obj428[0x14];
    /* 043C */ u8 obj43C[0x14];
    /* 0450 */ u8 obj450[0x14];
    /* 0464 */ u8 obj464[0x14];
    /* 0478 */ u8 obj478[0x14];
    /* 048C */ u8 obj48C[0x14];
    /* 04A0 */ u8 obj4A0[0x14];
    /* 04B4 */ u8 obj4B4[0x14];
    /* 04C8 */ u8 obj4C8[0x14];
    /* 04DC */ u8 obj4DC[0x14];
    /* 04F0 */ u8 obj4F0[0x154];
    /* 0644 */ u8 obj644[0x14];
    /* 0658 */ u8 obj658[0x14];
    /* 066C */ u8 obj66C[0x14];
    /* 0680 */ u8 obj680[0x14];
    /* 0694 */ u8 obj694[0x14];
    /* 06A8 */ u8 obj6A8[0x14];
    /* 06BC */ u8 obj6BC[0x14];
    /* 06D0 */ u8 obj6D0[0x14];
    /* 06E4 */ u8 obj6E4[0x14];
    /* 06F8 */ u8 obj6F8[0x14];
    /* 070C */ u8 obj70C[0x14];
    /* 0720 */ u8 obj720[0x14];
    /* 0734 */ u8 obj734[0x14];
    /* 0748 */ u8 obj748[0x14];
    /* 075C */ u8 obj75C[0x14];
    /* 0770 */ u8 obj770[0x14];
    /* 0784 */ u8 obj784[0x14];
    /* 0798 */ u8 obj798[0x14];
    /* 07AC */ u8 obj7AC[0x14];
    /* 07C0 */ u8 obj7C0[0x14];
    /* 07D4 */ u8 obj7D4[0x14];
    /* 07E8 */ u8 obj7E8[0x14];
    /* 07FC */ u8 obj7FC[0x14];
    /* 0810 */ u8 obj810[0x14];
    /* 0824 */ u8 obj824[0x14];
    /* 0838 */ u8 obj838[0x14];
    /* 084C */ u8 obj84C[0x14];
    /* 0860 */ u8 obj860[0x14];
    /* 0874 */ u8 obj874[0x14];
    /* 0888 */ u8 obj888[0x14];
    /* 089C */ u8 obj89C[0x14];
    /* 08B0 */ u8 obj8B0[0x14];
    /* 08C4 */ u8 obj8C4[0x14];
    /* 08D8 */ u8 obj8D8[0x14];
    /* 08EC */ u8 obj8EC[0x14];
    /* 0900 */ u8 obj900[0x14];
    /* 0914 */ u8 obj914[0x14];
    /* 0928 */ u8 obj928[0x14];
    /* 093C */ u8 obj93C[0x14];
    /* 0950 */ u8 obj950[0x14];
    /* 0964 */ u8 obj964[0x14];
    /* 0978 */ u8 obj978[0x14];
    /* 098C */ u8 obj98C[0x8D4];
    /* 1260 */ u8 obj1260[0x14];
    /* 1274 */ u8 obj1274[0x14];
    /* 1288 */ u8 obj1288[0x14];
    /* 129C */ u8 obj129C[0x14];
    /* 12B0 */ u8 obj12B0[0x14];
    /* 12C4 */ u8 obj12C4[0x14];
    /* 12D8 */ u8 obj12D8[0x14];
    /* 12EC */ u8 obj12EC[0x14];
    /* 1300 */ u8 obj1300[0x14];
    /* 1314 */ u8 obj1314[0x14];
    /* 1328 */ u8 obj1328[0x14];
    /* 133C */ u8 obj133C[0x14];
    /* 1350 */ u8 obj1350[0x14];
    /* 1364 */ u8 obj1364[0x14];
    /* 1378 */ u8 obj1378[0x14];
    /* 138C */ u8 obj138C[0x5D8];
    /* 1964 */ u8 obj1964[0x20];
    /* 1984 */ void *unk1984;
    /* 1988 */ u8 unk1988;
} ModelSet;
#pragma cplusplus reset
/* Prepares what the characters of a scene share: the set of pieces, the ways of drawing and the painter of
   uniforms. */
void *ModelSet_Create(u8 *arg0)
{
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_26D38);
    Node_Init(((ModelSet *)arg0)->obj40);
    Node_Init(((ModelSet *)arg0)->obj80);
    Node_Init(((ModelSet *)arg0)->objC0);
    Node_Init(((ModelSet *)arg0)->obj100);
    Node_Init(((ModelSet *)arg0)->obj140);
    Node_Init(((ModelSet *)arg0)->obj180);
    Node_Init(((ModelSet *)arg0)->obj1C0);
    Node_Init(((ModelSet *)arg0)->obj200);
    Node_Init(((ModelSet *)arg0)->obj240);
    PieceSet_Create(((ModelSet *)arg0)->obj280);
    ModelStates_Create(((ModelSet *)arg0)->obj1964);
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
        ModelStates_Destroy(((ModelSet *)arg0)->obj1964, -1);
        PieceSet_Destroy(((ModelSet *)arg0)->obj280, -1);
        Node_Destroy(((ModelSet *)arg0)->obj240, -1);
        Node_Destroy(((ModelSet *)arg0)->obj200, -1);
        Node_Destroy(((ModelSet *)arg0)->obj1C0, -1);
        Node_Destroy(((ModelSet *)arg0)->obj180, -1);
        Node_Destroy(((ModelSet *)arg0)->obj140, -1);
        Node_Destroy(((ModelSet *)arg0)->obj100, -1);
        Node_Destroy(((ModelSet *)arg0)->objC0, -1);
        Node_Destroy(((ModelSet *)arg0)->obj80, -1);
        Node_Destroy(((ModelSet *)arg0)->obj40, -1);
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
        arg0[0x1988] = 1;
    }
    Screen_AttachNode(arg0, arg1);
    Screen_AttachNode(((ModelSet *)arg0)->obj40, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj200, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj180, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj240, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj80, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj100, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->objC0, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj140, arg0);
    Screen_AttachNode(((ModelSet *)arg0)->obj1C0, arg0);
    ModelStates_Init(((ModelSet *)arg0)->obj1964);
    ModelSet_LoadPieces((struct ResourceSet176488 *)arg0);
    ModelSet_SetPieceVariants((u8 *)arg0);
    return 1;
}

#pragma cplusplus reset
/* Gets the scene the characters hang from. */
s32 ModelSet_GetScene(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Gets the layer of the scene where the characters hang, with the bats of the menus. */
s32 ModelSet_GetModelLayer(s32 arg0) {
    return arg0 + 0x40;
}

/* Gets the layer of the scene where bodies, heads and hands are drawn. */
void *ModelSet_GetBodyLayer(void *arg0) {
    return ((ModelSet *)arg0)->obj100;
}

/* Gets the layer of the scene where hair, beards and glasses are drawn. */
void *ModelSet_GetHairLayer(void *arg0) {
    return ((ModelSet *)arg0)->obj140;
}

/* Gets the layer of the scene where the bat of the appearance screen hangs. */
void *ModelSet_GetPreviewBatLayer(void *arg0) {
    return ((ModelSet *)arg0)->obj180;
}

/* Gets the layer of the scene where the bat of the at-bat is drawn. */
void *ModelSet_GetBatLayer(void *arg0) {
    return ((ModelSet *)arg0)->obj1C0;
}

/* Gets the layer of the scene where the shadows are drawn. */
void *ModelSet_GetShadowLayer(void *arg0) {
    return ((ModelSet *)arg0)->obj200;
}

/* Gets the layer of the scene where the faces of Miis are drawn. */
void *ModelSet_GetMiiFaceLayer(void *arg0) {
    return ((ModelSet *)arg0)->obj240;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Loads the bodies and all the pieces of gear the players can wear. */
extern "C" void ModelSet_LoadPieces(ResourceSet176488 *set) {
    u8 *arg0 = (u8 *)set;

    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj284, FILE_PWM_mdl_main_Up, 0x40059804, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj298, FILE_PWM_mdl_main_Middle, 0x40000064, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj2AC, FILE_PWM_mdl_main_Long, 0x40000064, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj2C0, FILE_PWM_mdl_main_Long, 0x40008F24, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mylife)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj2D4, FILE_PWM_mylife, 0x40000064, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj2E8, FILE_PWM_mdl_main_Up, 0x4000005C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj2FC, FILE_PWM_mdl_main_Up, 0x400698DC, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj310, FILE_PWM_mdl_main_Up, 0x40072938, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Extra)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj324, FILE_PWM_mdl_main_Extra, 0x4001B7F4, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj338, FILE_PWM_mdl_main_Extra, 0x40000034, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj34C, FILE_PWM_mdl_main_Extra, 0x40011474, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj360, FILE_PWM_mdl_main_Middle, 0x4000DBB4, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj374, FILE_PWM_mdl_main_Middle, 0x40013DD0, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj388, FILE_PWM_mdl_main_Middle, 0x40019594, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj39C, FILE_PWM_mdl_main_Middle, 0x4001D954, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj3B0, FILE_PWM_mdl_main_Middle, 0x40024914, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj3C4, FILE_PWM_mdl_main_Long, 0x4000B23C, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj3D8, FILE_PWM_mdl_main_Long, 0x4000E878, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj3EC, FILE_PWM_mdl_main_Long, 0x40011454, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj400, FILE_PWM_mdl_main_Long, 0x40012F94, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj414, FILE_PWM_mdl_main_Long, 0x400175B4, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj428, FILE_PWM_mdl_main_Long, 0x4001B6F4, 0);
    }
    Resource176488 *item;
    s32 *value;
    Resource176488 *entry;
    s32 *offset;
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj43C, FILE_PWM_success, 0x40051778, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj450, FILE_PWM_success, 0x40059F14, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj464, FILE_PWM_success, 0x4005D5D8, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mylife)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj478, FILE_PWM_mylife, 0x4000D518, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj48C, FILE_PWM_mylife, 0x40015538, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj4A0, FILE_PWM_mylife, 0x4001E298, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj4B4, FILE_PWM_mylife, 0x40027158, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj4C8, FILE_PWM_mylife, 0x40033C34, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj4DC, FILE_PWM_mylife, 0x4003BBB0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj4F0, FILE_PWM_mdl_main_Up, 0x40016150, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        entry = set->entriesC19;
        offset = resourcesC19_176488;
        for (s32 k = 0; k < 16; k++, entry++, offset++) {
            PieceSet_SetPiece(entry, FILE_PWM_success, *offset, 0);
        }
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj644, FILE_PWM_success, 0x4005F714, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj658, FILE_PWM_mdl_main_Up, 0x40079BCC, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj66C, FILE_PWM_mdl_main_Up, 0x40019B90, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj680, FILE_PWM_mdl_main_Up, 0x40028A14, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj694, FILE_PWM_mdl_main_Up, 0x400226F4, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj6A8, FILE_PWM_mdl_main_Up, 0x40041454, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj6BC, FILE_PWM_mdl_main_Up, 0x400491DC, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj6D0, FILE_PWM_mdl_main_Middle, 0x4002AA8C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj6E4, FILE_PWM_mdl_main_Long, 0x4001C94C, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj6F8, FILE_PWM_mdl_main_Long, 0x4001E470, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj70C, FILE_PWM_mdl_main_Long, 0x4001F9B4, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj720, FILE_PWM_mdl_main_Long, 0x4001EF94, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj734, FILE_PWM_mdl_main_Long, 0x4001DB30, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj748, FILE_PWM_mdl_main_Long, 0x40022130, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj75C, FILE_PWM_success, 0x40063394, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj770, FILE_PWM_mdl_main_Up, 0x4007D14C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj784, FILE_PWM_mdl_main_Up, 0x4002EBD0, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj798, FILE_PWM_mdl_main_Up, 0x4003B114, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj7AC, FILE_PWM_mdl_main_Up, 0x40034C54, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj7C0, FILE_PWM_mdl_main_Up, 0x4004E754, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj7D4, FILE_PWM_mdl_main_Up, 0x4005427C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj7E8, FILE_PWM_mdl_main_Middle, 0x4002C28C, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj7FC, FILE_PWM_mdl_main_Long, 0x4001D24C, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj810, FILE_PWM_mdl_main_Long, 0x40020370, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj824, FILE_PWM_mdl_main_Long, 0x40021774, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj838, FILE_PWM_mdl_main_Long, 0x40020D34, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj84C, FILE_PWM_mdl_main_Long, 0x4001E010, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj860, FILE_PWM_mdl_main_Long, 0x40022690, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_success)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj874, FILE_PWM_success, 0x40067354, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj888, FILE_PWM_mdl_main_Up, 0x400806D0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj89C, FILE_PWM_mdl_main_Middle, 0x4002F010, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj8B0, FILE_PWM_mdl_main_Long, 0x40023850, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Up)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj8C4, FILE_PWM_mdl_main_Up, 0x40082150, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj8D8, FILE_PWM_mdl_main_Middle, 0x40030490, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj8EC, FILE_PWM_mdl_main_Long, 0x40023E50, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Extra)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj900, FILE_PWM_mdl_main_Extra, 0x40020ED0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Middle)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj914, FILE_PWM_mdl_main_Middle, 0x4002DB70, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Long)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj928, FILE_PWM_mdl_main_Long, 0x40022BD0, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mylife)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj93C, FILE_PWM_mylife, 0x400405B8, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj950, FILE_PWM_mylife, 0x40042CF8, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj964, FILE_PWM_mylife, 0x400453B8, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj978, FILE_PWM_mylife, 0x400477F4, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj98C, FILE_PWM_mdl_main_Parts, 0x4004658C, 0);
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
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1260, FILE_PWM_mdl_main_Parts, 0x40001270, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1274, FILE_PWM_mdl_main_Parts, 0x400017D0, 0);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1288, FILE_PWM_mdl_main_Parts, 0x40001CB0, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj129C, FILE_PWM_mdl_main_Parts, 0x40002890, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj12B0, FILE_PWM_mdl_main_Parts, 0x40003370, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj12C4, FILE_PWM_mdl_main_Parts, 0x40003C10, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj12D8, FILE_PWM_mdl_main_Parts, 0x40004610, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj12EC, FILE_PWM_mdl_main_Parts, 0x400058B0, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1300, FILE_PWM_mdl_main_Parts, 0x40006B50, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1314, FILE_PWM_mdl_main_Parts, 0x400078F0, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1328, FILE_PWM_mdl_main_Parts, 0x40008510, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj133C, FILE_PWM_mdl_main_Parts, 0x40009070, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1350, FILE_PWM_mdl_main_Parts, 0x40009990, 2);
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1364, FILE_PWM_mdl_main_Parts, 0x4000A3D0, 2);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj1378, FILE_PWM_mdl_main_Parts, 0x40000030, 0);
    }
    if (FileLoader_IsLoaded(Engine_GetFiles(), FILE_PWM_mdl_main_Parts)) {
        PieceSet_SetPiece(((ModelSet *)arg0)->obj138C, FILE_PWM_mdl_main_Parts, 0x40000990, 0);
    }
}

/* Tells how each loaded piece of gear has to be drawn. */
extern "C" void ModelSet_SetPieceVariants(u8 *arg0) {
    PieceSet_SetBodyShirtPlace(((ModelSet *)arg0)->obj280, 0, 0);
    PieceSet_SetBodyShirtPlace(arg0 + 0x280, 0, 1);
    PieceSet_SetBodyShirtPlace(arg0 + 0x280, 0, 2);
    PieceSet_SetBodyShirtPlace(arg0 + 0x280, 0, 3);
    PieceSet_SetBodyShirtPlace(arg0 + 0x280, 3, 4);
    PieceSet_SetBodyShirtPlace(arg0 + 0x280, 0, 5);

    PieceSet_SetBodyLifePlace(arg0 + 0x280, 0, 4);

    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 0);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 1);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 2);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 3);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 4);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 5);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 6);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 7);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 8);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 9);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 10);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 11);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 12);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 13);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 14);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 15);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 16);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 17);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 18);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 22);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 0, 23);
    PieceSet_SetHeadShirtPlace(arg0 + 0x280, 1, 24);

    PieceSet_SetCapFrontPlace(arg0 + 0x280, 2, 1);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 3, 4);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 1, 6);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 3, 9);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 2, 11);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 3, 14);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 2, 15);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 1, 16);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 1, 17);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 1, 22);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 1, 23);
    PieceSet_SetCapFrontPlace(arg0 + 0x280, 2, 24);

    PieceSet_SetHelmetFrontPlace(arg0 + 0x280, 2, 0);
    PieceSet_SetHelmetFrontPlace(arg0 + 0x280, 2, 5);
    PieceSet_SetHelmetFrontPlace(arg0 + 0x280, 2, 10);

    PieceSet_SetWristband1Place(arg0 + 0x280, 1, 0);
    PieceSet_SetWristband1Place(arg0 + 0x280, 1, 1);
    PieceSet_SetWristband1Place(arg0 + 0x280, 2, 2);
    PieceSet_SetWristband1Place(arg0 + 0x280, 2, 3);
    PieceSet_SetWristband1Place(arg0 + 0x280, 1, 4);
    PieceSet_SetWristband1Place(arg0 + 0x280, 2, 5);

    PieceSet_SetWristband2Place(arg0 + 0x280, 2, 0);
    PieceSet_SetWristband2Place(arg0 + 0x280, 2, 1);
    PieceSet_SetWristband2Place(arg0 + 0x280, 1, 2);
    PieceSet_SetWristband2Place(arg0 + 0x280, 1, 3);
    PieceSet_SetWristband2Place(arg0 + 0x280, 2, 4);
    PieceSet_SetWristband2Place(arg0 + 0x280, 1, 5);

    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 1);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 2);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 3);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 4);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 5);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 8);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 9);
    PieceSet_SetRightGlovePlace(arg0 + 0x280, 0, 10);

    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 1);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 2);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 3);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 4);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 5);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 8);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 9);
    PieceSet_SetLeftGlovePlace(arg0 + 0x280, 0, 10);

    PieceSet_SetHeadGearPlace(arg0 + 0x280, 2, 3);
    PieceSet_SetHeadGearPlace(arg0 + 0x280, 2, 4);
    PieceSet_SetHeadGearPlace(arg0 + 0x280, 2, 8);
    PieceSet_SetHeadGearPlace(arg0 + 0x280, 2, 9);
    PieceSet_SetHeadGearPlace(arg0 + 0x280, 2, 13);
    PieceSet_SetHeadGearPlace(arg0 + 0x280, 2, 14);
    PieceSet_SetHeadGearPlace(arg0 + 0x280, 0, 25);

    PieceSet_SetMaskGearPlace(arg0 + 0x280, 0, 0);

    PieceSet_SetChestGearPlace(arg0 + 0x280, 0, 0);
    PieceSet_SetChestGearPlace(arg0 + 0x280, 0, 1);
    PieceSet_SetChestGearPlace(arg0 + 0x280, 0, 2);

    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 0);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 1);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 2);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 3);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 4);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 1, 5);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 2, 6);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 1, 7);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 1, 8);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 1, 9);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 10);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 11);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 12);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 13);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 14);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 15);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 1, 19);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 20);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 21);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 2, 22);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 2, 23);
    PieceSet_SetHeadFacePlace(arg0 + 0x280, 0, 24);

    for (s32 i = 0; i < 16; i++) {
        PieceSet_SetSpecialFacePlace(arg0 + 0x280, 0, i);
    }

    PieceSet_SetRightSkinPlace(arg0 + 0x280, 0, 0);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 1, 1);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 1, 2);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 1, 3);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 0, 6);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 0, 7);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 0, 11);
    PieceSet_SetRightSkinPlace(arg0 + 0x280, 0, 13);

    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 0, 0);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 1, 1);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 1, 2);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 1, 3);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 0, 6);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 0, 7);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 0, 11);
    PieceSet_SetLeftSkinPlace(arg0 + 0x280, 0, 13);

    for (s32 i = 0; i < 21; i++) {
        for (s32 j = 0; j < 4; j++) {
            PieceSet_SetHairPlace(arg0 + 0x280, 0, i, j);
        }
    }

    for (s32 i = 0; i < 28; i++) {
        PieceSet_SetBeardPlace(arg0 + 0x280, 0, i);
    }

    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 2);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 3);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 4);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 5);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 6);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 7);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 8);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 9);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 10);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 11);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 12);
    PieceSet_SetGlassesPlace(arg0 + 0x280, 0, 13);

    PieceSet_SetRightEarringPlace(arg0 + 0x280, 0, 0);
    PieceSet_SetLeftEarringPlace(arg0 + 0x280, 0, 0);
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
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
}

void PoseChange_SetOn(void *, s32);
/* Turns a change of pose on or off. */
void PoseChange_SetOn(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x4) = arg1;
}

typedef struct SwingReach {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 unk4;
    /* 0005 */ u8 pad5[0x3];
    /* 0008 */ u8 *unk8;
    /* 000C */ u8 unkC;
    /* 000D */ u8 padD[0x3];
    /* 0010 */ f32 unk10;
    /* 0014 */ f32 unk14;
    /* 0018 */ f32 unk18;
    /* 001C */ f32 unk1C;
} SwingReach;
#pragma dont_inline on
/* Prepares what moves the batter's body so that his swing reaches the pitch. */
void *SwingReach_Create(void *arg0) {
    PoseChange_Create(arg0);
    ((SwingReach *)arg0)->unk0 = ((u8 *)lbl_1_data_26D80);
    ((SwingReach *)arg0)->unkC = 0;
    ((SwingReach *)arg0)->unk10 = 0.0f;
    ((SwingReach *)arg0)->unk14 = 0.0f;
    ((SwingReach *)arg0)->unk18 = 0.0f;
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
    if (((SwingReach *)arg0)->unk4 != 0) {
        Model_TurnLimbs(arg0);
        p = ((SwingReach *)arg0)->unk8 + 0x460;
        zero = 0.0f;
        one = 1.0f;
        for (i = 5; i < 0x13; i++) {
            v[0] = -((SwingReach *)arg0)->unk10;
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
    ((SwingReach *)arg0)->unk10 = farg0;
    ((SwingReach *)arg0)->unk14 = farg1;
    ((SwingReach *)arg0)->unk18 = farg2;
    ((SwingReach *)arg0)->unk1C = farg3;
}

/* Gets how far to one side the swing has to reach. */
f32 SwingReach_GetSide(void *arg0) {
    return ((SwingReach *)arg0)->unk10;
}

/* Gets how high or low the swing has to go. */
f32 SwingReach_GetHeight(void *arg0) {
    return ((SwingReach *)arg0)->unk14;
}

/* Gets how much the front leg goes along with the swing. */
f32 SwingReach_GetFrontShare(void *arg0) {
    return ((SwingReach *)arg0)->unk18;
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
    base = M2C_FIELD(arg0, u8 **, 8);
    Quat_Set(dir, 1.0f, 0.0f, 0.0f, 1.0f);
    copyVec177C88(inv, (f32 *)(base + 0x1050));
    copyVec177C88(rot, inv);
    Quat_Invert(inv);
    Quat_Multiply(first, rot, dir);
    Quat_Multiply(second, first, inv);
    copyVec177C88(oldDir, second);
    Quat_Destroy(second, -1);
    Quat_Destroy(first, -1);
    Vec4_Set(direction, oldDir[0], oldDir[1], oldDir[2], 1.0f);
    Vec_Cross(axis, direction, gColorGreen);
    copyVec177C88(origin, (f32 *)(base + 0x1090));
    if (M2C_FIELD(arg0, f32 *, 0x14) > 0.001f) {
        Quat_FromAxisAngle(rot, axis, 0.40840703f * M2C_FIELD(arg0, f32 *, 0x14));
        Quat_Multiply(product, rot, base + 0x1050);
        copyVec177C88((f32 *)(base + 0x1050), product);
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
        Vec_AddSelf(base + 0x1090, offset);
    } else if (M2C_FIELD(arg0, f32 *, 0x14) < -0.001f) {
        Quat_FromAxisAngle(rot, axis, 0.28274336f * M2C_FIELD(arg0, f32 *, 0x14));
        Quat_Multiply(productB, rot, base + 0x1050);
        copyVec177C88((f32 *)(base + 0x1050), productB);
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
        Vec_AddSelf(base + 0x1090, offsetB);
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
    if (M2C_FIELD(arg0, u8 *, 0xC)) {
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

    joints = M2C_FIELD(arg0, u8 **, 8);
    copyVec177C88(jointA, (f32 *)(joints + 0x6F0));
    copyVec177C88(jointB, (f32 *)(joints + 0xB50));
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
        rotateRoot177C88(M2C_FIELD(arg0, u8 **, 8) + 0x620, rot);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0x700, jointA, positionA, shift, rot, inv, dir);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0x7E0, jointA, positionA, shift, rot, inv, dir);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0x8C0, jointA, positionA, shift, rot, inv, dir);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0x9A0, jointA, positionA, shift, rot, inv, dir);
    }

    dot = Vec_Dot2(beforeB, afterB);
    if (dot > -0.9999f && dot < 0.9999f) {
        angle = acos(dot);
        Vec_Cross(axis, beforeB, afterB);
        Quat_FromAxisAngle(rot, axis, angle);
        copyVec177C88(inv, rot);
        Quat_Invert(inv);
        rotateRoot177C88(M2C_FIELD(arg0, u8 **, 8) + 0xA80, rot);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0xB60, jointB, positionB, shift, rot, inv, dir);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0xC40, jointB, positionB, shift, rot, inv, dir);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0xD20, jointB, positionB, shift, rot, inv, dir);
        rotateJoint177C88(M2C_FIELD(arg0, u8 **, 8) + 0xE00, jointB, positionB, shift, rot, inv, dir);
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
    weightA = 1.0f - ((SwingReach *)arg0)->unk18;
    weightB = 1.0f - ((SwingReach *)arg0)->unk1C;
    if (((SwingReach *)arg0)->unkC) {
        Quat_FromAxisAngle(rot, point177C88(axisA, 0.0f, 1.0f, 0.0f), 0.08f * ((SwingReach *)arg0)->unk10 * weightA);
        parent = ((SwingReach *)arg0)->unk8 + 0xE0;
        Vec_AddSelf(parent + 0xD0, point177C88(shiftA, -((SwingReach *)arg0)->unk10 * ((SwingReach *)arg0)->unk18, 0.0f, 0.0f));
        Vec_AddSelf(parent + 0xD0, point177C88(deltaA, 1.2f * -((SwingReach *)arg0)->unk10 * weightA, 0.0f, 0.0f));
        Quat_MultiplyBy(parent + 0x90, rot);
        parent = ((SwingReach *)arg0)->unk8 + 0xE0;
        child = ((SwingReach *)arg0)->unk8 + 0x1C0;
        Quat_MultiplyBy(child + 0x90, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[2].v);

        Quat_FromAxisAngle(rot, point177C88(axisB, 0.0f, 1.0f, 0.0f), 0.03f * -((SwingReach *)arg0)->unk10 * weightB);
        parent = ((SwingReach *)arg0)->unk8 + 0x2A0;
        Vec_AddSelf(parent + 0xD0, point177C88(shiftB, -((SwingReach *)arg0)->unk10 * ((SwingReach *)arg0)->unk1C, 0.0f, 0.0f));
        Vec_AddSelf(parent + 0xD0, point177C88(deltaB, 0.3f * -((SwingReach *)arg0)->unk10 * weightB, 0.0f, 0.0f));
        Quat_MultiplyBy(parent + 0x90, rot);
        parent = ((SwingReach *)arg0)->unk8 + 0x2A0;
        child = ((SwingReach *)arg0)->unk8 + 0x380;
        Quat_MultiplyBy(child + 0x90, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[4].v);
    } else {
        Quat_FromAxisAngle(rot, point177C88(axisC, 0.0f, 1.0f, 0.0f), 0.08f * ((SwingReach *)arg0)->unk10 * weightA);
        parent = ((SwingReach *)arg0)->unk8 + 0x2A0;
        Vec_AddSelf(parent + 0xD0, point177C88(shiftC, -((SwingReach *)arg0)->unk10 * ((SwingReach *)arg0)->unk18, 0.0f, 0.0f));
        Vec_AddSelf(parent + 0xD0, point177C88(deltaC, 1.2f * -((SwingReach *)arg0)->unk10 * weightA, 0.0f, 0.0f));
        Quat_MultiplyBy(parent + 0x90, rot);
        parent = ((SwingReach *)arg0)->unk8 + 0x2A0;
        child = ((SwingReach *)arg0)->unk8 + 0x380;
        Quat_MultiplyBy(child + 0x90, rot);
        SwingReach_PlaceNextBone(arg0, parent, child, lbl_1_bss_8F00[4].v);

        Quat_FromAxisAngle(rot, point177C88(axisD, 0.0f, 1.0f, 0.0f), 0.03f * -((SwingReach *)arg0)->unk10 * weightB);
        parent = ((SwingReach *)arg0)->unk8 + 0xE0;
        Vec_AddSelf(parent + 0xD0, point177C88(shiftD, -((SwingReach *)arg0)->unk10 * ((SwingReach *)arg0)->unk1C, 0.0f, 0.0f));
        Vec_AddSelf(parent + 0xD0, point177C88(deltaD, 0.3f * -((SwingReach *)arg0)->unk10 * weightB, 0.0f, 0.0f));
        Quat_MultiplyBy(parent + 0x90, rot);
        parent = ((SwingReach *)arg0)->unk8 + 0xE0;
        child = ((SwingReach *)arg0)->unk8 + 0x1C0;
        Quat_MultiplyBy(child + 0x90, rot);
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
    copyVec177C88(b, (f32 *)(joint + 0x90));
    copyVec177C88(a, b);
    Quat_Invert(b);
    Quat_MultiplyBy(a, c);
    Quat_MultiplyBy(a, b);
    Vec4_Set(node + 0xD0, a[0], a[1], a[2], 1.0f);
    Vec_AddSelf(node + 0xD0, joint + 0xD0);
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
