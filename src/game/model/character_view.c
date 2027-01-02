/* CharacterView and Look. Code from 0x14BF54 to 0x14DE9C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/model/texture_set.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/model/model_files.h"
#include "engine/model/model_node.h"
#include "game/anim/character_view_anim.h"
#include "game/model/model.h"
#include "game/profile/profile_match.h"
#include "engine/file/files.h"
#include "engine/gfx/gfx.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "engine/gfx/camera.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "engine/math/mtx.h"
#include "engine/math/vec.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "game/model/character_view.h"
#include "game/mii/mii_teams.h"
#include "game/model/model_set.h"
#include "game/system/quat.h"

extern void Anim_SetMoverMirrored(void *, s32);
#pragma cplusplus on
extern "C" void Camera_SetEye(void *, void *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);

#pragma explicit_zero_data on
#pragma cplusplus reset
Col149DA4 Math_BlendColor(void *self, u8 *c1, s32 start, u8 *c2, s32 cur, s32 end);
#define SET(i, c) ((void (*)(void *, s32, void *))PaletteCopy_SetColor)(obj, i, &(c))
#define GRAD(s, e) for (k = (s) + 1; k < (e); k++) { Rgba8 t = ((Rgba8 (*)(void *, C4, s32, C4, s32, s32))Math_BlendColor)(self, hi.w, s, lo.w, e, k); SET(k, t); }
#define ID(off) (((s32 *)(self + (off)))[idx])
#undef SET
#undef GRAD
#undef ID
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
#define P (self + 0x1F70)
#define ST (*(s32 *)(self + 0x4804))
#define D (*(u8 **)(self + 0x4808))
#pragma cplusplus on
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V14BF54;
typedef struct Frame14CE2C { f32 wide, high; } Frame14CE2C;
static Frame14CE2C sFrames[3] = { { 90.0f, 72.0f }, { 216.0f, 190.0f }, { 42.0f, 42.0f } };
typedef struct { f32 pos[3]; f32 rot[3]; f32 s; } C14BF54;
typedef struct { C14BF54 c[3]; } R14BF54;
#pragma explicit_zero_data reset

#pragma opt_optimizecontrolflow off
struct O14BF54 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(f32); };
extern "C" void Model_SetGloveColor(void *, s32);
extern "C" void Model_SetExpression(void *, s32);
extern "C" void ModelNode_SetModel(void *, void *);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void Model_SetShadowMode(void *, s32);
extern "C" void Model_SetRotation(void *, void *);

#pragma opt_propagation off
#pragma peephole on
#pragma scheduling on
#pragma inline_depth(reset)
static inline V14BF54 *make4_14BF54(V14BF54 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; return v; }

static inline V14BF54 *make3_14BF54(V14BF54 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; return v; }

C14BF54 lbl_1_data_1DC18[] = {
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.0f, 102.0f, 0.0f, 7.0f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.2f, 102.0f, 0.0f, 7.2f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.3f, 107.0f, 0.0f, 7.3f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 106.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 6.6f, 6.1f, 122.0f, 6.6f, 6.1f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.1f, 102.0f, 0.0f, 7.1f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 105.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.6f, 107.0f, 0.0f, 7.6f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 6.7f, 101.0f, 0.0f, 6.7f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 105.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.7f, 148.0f, 0.0f, 10.7f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.7f, 148.0f, 0.0f, 10.7f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 11.2f, 151.0f, 0.0f, 11.2f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.7f, 148.0f, 0.0f, 10.7f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 7.5f, 102.0f, 0.0f, 7.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.3f, 149.0f, 0.0f, 10.3f, 0.0f, 0.38397247f },
    { 0.0f, 8.5f, 102.0f, 0.0f, 8.5f, 0.0f, 0.38397247f },
    { 0.0f, 10.5f, 214.0f, 0.0f, 10.5f, 0.0f, 0.38397247f }
};

f32 poseTable[41] = {
        0.0f, 0.0f, 0.0f, 1.7f, 0.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, -0.6f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 0.0f, -1.0f, -1.5f, -0.2f, 0.0f,
        0.0f, 0.0f, 0.0f, 0.0f, 0.0f
};

/* Puts the character of a menu in one of the 42 poses: uniform, gear, motion, expression, things in the hands and
   camera. */
extern "C" void CharacterView_SetPose(void *arg0, void *kind, void *looks) {
    u8 *self = (u8 *)arg0;
    u8 *data = (u8 *)looks;
    ST = (s32)kind;
    D = (u8 *)CharacterView_GetPoseRow(kind);
    switch (*(s32 *)(D + 0x5C)) {
    case 0:
        Look_DressForClub(P, data, 0);
        break;
    case 1:
        Look_DressForClub(P, data, 1);
        break;
    }
    switch (*(u32 *)D) {
    case 0:
        CharacterViewModel_SetRole(P, 0xB);
        if (ST == 0x23 || ST == 0x24) {
            Model_SetLifeCharacter(P, 0);
        } else {
            Model_SetLifeCharacter(P, -1);
        }
        break;
    case 1:
        CharacterViewModel_SetRole(P, 1);
        Model_SetLifeCharacter(P, -1);
        CharacterViewModel_SetBatType(P, ((u32 (*)(void *))Look_GetBatModel)(data));
        break;
    case 2:
        CharacterViewModel_SetRole(P, 2);
        Model_SetLifeCharacter(P, -1);
        Model_SetGloveColor(P, (u32)(((u32 (*)(void *))Look_GetGloveModel)(data)));
        Model_SetAccessory1(P, 0);
        Model_SetAccessory2(P, 0);
        break;
    case 3:
        CharacterViewModel_SetRole(P, 5);
        Model_SetLifeCharacter(P, -1);
        Model_SetGloveColor(P, (u32)(((u32 (*)(void *))Look_GetGloveModel)(data)));
        break;
    case 4:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 4);
        break;
    case 5:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 3);
        break;
    case 6:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 1);
        break;
    case 7:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 2);
        break;
    case 8:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 5);
        break;
    case 9:
        CharacterViewModel_SetRole(P, 0xB);
        Model_SetLifeCharacter(P, 6);
        break;
    }
    CharacterViewAnim_SetPose(self + 0x4790, (void *)ST);
    switch (ST) {
    case 0x12:
        CharacterViewAnim_SetBattingForm(self + 0x4790, *(u16 *)(data + 0x5C), *(s32 *)(self + 0x3C));
        if (data[0x70] == 0) {
            CharacterViewModel_SetSide(P, 0);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        } else {
            CharacterViewModel_SetSide(P, 1);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
        }
        break;
    case 0x13:
        CharacterViewAnim_SetPitchingForm(self + 0x4790, *(u16 *)(data + 0x5E), *(s32 *)(self + 0x3C));
        if (data[0x6F] == 0) {
            CharacterViewModel_SetSide(P, 0);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        } else {
            CharacterViewModel_SetSide(P, 1);
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
        }
        break;
    default:
        if (D[0x24] != 0) {
        if (data[0x6F] == 0) {
                CharacterViewModel_SetSide(P, 0);
                Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
            } else {
                CharacterViewModel_SetSide(P, 1);
                Anim_SetMoverMirrored((s32 *)(self + 0x4790), 1);
            }
    
        } else {
            Anim_SetMoverMirrored((s32 *)(self + 0x4790), 0);
        }
        break;
    }
    {
        s32 v = *(s32 *)(D + 0x30);
        if (v != -1) {
            Model_SetExpression(P, v);
        } else {
            v = *(s32 *)(D + 0x34);
            if (v != -1) {
                Model_SetExpression(P, v);
            }
        }
    }
    CharacterViewAnim_StartPose(self + 0x4790);
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x38) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4240, (void *)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x38);
            ModelNode_SetModel(self + 0x4240, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
            Node3D_SetChanged(self + 0x4240, 1);
        } else {
            Screen_DetachNode(self + 0x4240);
        }
    if (Anim_IsMoverMirrored(self + 0x4790) == 0) {
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x3C) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4350, (void *)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x3C);
            ModelNode_SetModel(self + 0x4350, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
            Node3D_SetChanged(self + 0x4350, 0);
        } else {
            Screen_DetachNode(self + 0x4350);
        }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x40) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4460, (void *)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x40);
            ModelNode_SetModel(self + 0x4460, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
            Node3D_SetChanged(self + 0x4460, 0);
        } else {
            Screen_DetachNode(self + 0x4460);
        }
    } else {
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x48) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4350, (void *)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x48);
            ModelNode_SetModel(self + 0x4350, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
            Node3D_SetChanged(self + 0x4350, 0);
        } else {
            Screen_DetachNode(self + 0x4350);
        }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x4C) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4460, (void *)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x4C);
            ModelNode_SetModel(self + 0x4460, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
            Node3D_SetChanged(self + 0x4460, 0);
        } else {
            Screen_DetachNode(self + 0x4460);
        }
    }
    if (*(void **)(D + 0x44) != 0) {
        void *x;
        Screen_AttachNode(self + 0x4570, (void *)(self + 0x4200));
        if (Anim_IsMoverMirrored(self + 0x4790) == 0 || (x = *(void **)(D + 0x50)) == 0) {
            x = *(void **)(D + 0x44);
            ModelNode_SetModel(self + 0x4570, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
        } else {
            ModelNode_SetModel(self + 0x4570, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
        }
        Node3D_SetChanged(self + 0x4570, 0);
    } else {
        Screen_DetachNode(self + 0x4570);
    }
        if (*(void **)(*(u8 **)(self + 0x4808) + 0x54) != 0) {
            void *x;
            Screen_AttachNode(self + 0x4680, (void *)(self + 0x4200));
            x = *(void **)(*(u8 **)(self + 0x4808) + 0x54);
            ModelNode_SetModel(self + 0x4680, FileData_LoadModel((s32)CharacterView_GetObjectsFile(), (s32)x));
            Node3D_SetChanged(self + 0x4680, 0);
        } else {
            Screen_DetachNode(self + 0x4680);
        }
    if (D[0x59] != 0) {
        Model_SetShadowMode(P, 1);
    } else {
        Model_SetShadowMode(P, 0);
    }
    ((O14BF54 *)P)->v15(poseTable[ST]);
    switch (ST) {
    case 0x12:
        if (Anim_IsMoverMirrored(self + 0x4790) == 0) {
            V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.47123894f, 0.0f, 1.0f));
        } else {
            V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, -0.47123894f, 0.0f, 1.0f));
        }
        break;
    case 0x13: {
        V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.47123894f, 0.0f, 1.0f));
        break;
    }
    default: {
        V14BF54 q;
            Model_SetRotation(P, make4_14BF54(&q, 0.0f, 0.0f, 0.0f, 1.0f));
        break;
    }
    }
    {
        C14BF54 *c = &((R14BF54 *)lbl_1_data_1DC18)[ST].c[*(s32 *)(self + 0x480C)];
        V14BF54 p;
        V14BF54 r;
        p.w = 1.0f;
        Camera_SetEye(self + 0x140, (f32 *)make3_14BF54(&p, c->pos[0], c->pos[1], c->pos[2]));
        Camera_SetTarget(self + 0x140, (f32 *)make4_14BF54(&r, c->rot[0], c->rot[1], c->rot[2], 1.0f));
        Camera_SetFov(self + 0x140, c->s);
    }
    {
        s32 *mode = (s32 *)(self + 0x4864);
        s32 i = 0;
        mode[i++] = 1;
        mode[i++] = 0;
        mode[i++] = 0;
    }
    switch (ST) {
    case 0x13:
        *(s32 *)(self + 0x4868) = 1;
        *(s32 *)(self + 0x486C) = 0;
        break;
    default:
        *(s32 *)(self + 0x4868) = 0;
        *(s32 *)(self + 0x486C) = 0;
        break;
    }
}
#undef P
#undef ST
#undef D
#pragma cplusplus reset
#pragma scheduling reset
#pragma peephole reset
#pragma opt_optimizecontrolflow reset
#pragma opt_propagation reset
#pragma inline_depth(smart)

/* Character View: 0x48A0 bytes. */
typedef struct CharacterView {
    u8 pad0[0x35];
    /* 0035 */ u8 unk35;
    /* 0036 */ u8 pad36[0x2];
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ u8 obj140[0x2C0];
    /* 0400 */ u8 obj400[0x40];
    /* 0440 */ u8 obj440[0x40];
    /* 0480 */ u8 obj480[0x20];
    /* 04A0 */ u8 obj4A0[0x40];
    /* 04E0 */ u8 obj4E0[0x20];
    /* 0500 */ u8 obj500[0xE0];
    /* 05E0 */ u8 obj5E0[0x1990];
    /* 1F70 */ u8 obj1F70[0x2290];
    /* 4200 */ u8 obj4200[0x40];
    /* 4240 */ u8 obj4240[0x110];
    /* 4350 */ u8 obj4350[0x110];
    /* 4460 */ u8 obj4460[0x110];
    /* 4570 */ u8 obj4570[0x110];
    /* 4680 */ u8 obj4680[0x110];
    /* 4790 */ u8 obj4790[0x74];
    /* 4804 */ s32 unk4804;
    /* 4808 */ u8 *unk4808;
    /* 480C */ s32 unk480C;
    /* 4810 */ f32 unk4810;
    /* 4814 */ f32 unk4814;
    /* 4818 */ u8 pad4818[0x8];
    /* 4820 */ f32 unk4820;
    /* 4824 */ f32 unk4824;
    /* 4828 */ f32 unk4828;
    /* 482C */ f32 unk482C;
    /* 4830 */ f32 unk4830;
    /* 4834 */ f32 unk4834;
    /* 4838 */ f32 unk4838;
    /* 483C */ f32 unk483C;
    /* 4840 */ f32 unk4840;
    /* 4844 */ f32 unk4844;
    /* 4848 */ f32 unk4848;
    /* 484C */ f32 unk484C;
    /* 4850 */ u8 obj4850[0x10];
    /* 4860 */ void *unk4860;
    /* 4864 */ s32 unk4864;
    /* 4868 */ s32 unk4868;
    /* 486C */ s32 unk486C;
    /* 4870 */ s32 unk4870;
    /* 4874 */ u8 obj4874[0xC];
    /* 4880 */ u8 obj4880[0xC];
    /* 488C */ u8 obj488C[0x4];
    /* 4890 */ u8 pad4890[0x10];
} CharacterView;
#pragma cplusplus on
extern "C" void Vec_AddSelf(void *, void *);
#pragma cplusplus reset
static inline void S104C88_clear(S104C88 *q) {
    s32 i;
    for (i = 0; i < 235; i++) {
        q->arr[i] = 0;
    }
}
typedef struct S115034 {
    u8 pad0[4];
    void *unk4;
    u8 pad8[0xC];
    struct { u8 pad0[4]; s32 unk4; } *unk14;
    u8 pad18[0x20];
    u8 unk38;
    u8 pad39[3];
    s32 unk3C;
    s32 count[3];
    s32 index;
    s32 pad50[3];
    u8 *tbl[3];
} S115034;
#pragma cplusplus on
typedef void (Obj115034::*Fn115034)();
#pragma cplusplus reset
#pragma cplusplus on
static inline void call115034(S115034 *p, Obj115034 *o) {
    (o->*(*(Fn115034 *)(p->tbl[p->index] + p->count[p->index] * 16)))();
}
#pragma cplusplus reset
static inline void advance115034(S115034 *p) {
    int i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
extern void DirectionalLight_Destroy(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void AmbientLight_Destroy(void *, int);
extern void Camera_Destroy(void *, int);
extern void __construct_array(void *, void *, void *, s32, s32);

typedef struct { u8 pad0[0x30]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk11AA64;
extern void __ptmf_scall(s32, void *);
#pragma cplusplus on
typedef void (SeqOwnerSt::*SeqOwnerStFn)();
typedef struct SeqStepSt { SeqOwnerStFn fn; s32 unkC; } SeqStepSt;
static inline void SeqStepSt_call(void *owner, SeqStepSt *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
static inline void SeqStepSt_init(SeqStepSt *step, const SeqOwnerStFn &fn) { step->fn = fn; }
#pragma cplusplus reset
static inline void Unk11AA64_run(Unk11AA64 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x3C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk1147E0;
static inline void Unk1147E0_run(Unk1147E0 *arg0, void *arg1, s32 arg2) {
    void *fn;
    s32 v;
    arg0->index++;
    v = arg0->tbl[arg0->index];
    arg0->cnt[arg0->index] = v;
    fn = (u8 *)arg1 + v * 16;
    arg0->ptr[arg0->index] = arg1;
    arg0->mode[arg0->index] = arg2;
    __ptmf_scall(arg0->owner, fn);
    arg0->cnt[arg0->index] = -1;
    arg0->ptr[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}
typedef struct { u8 pad0[0x4860]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk14CA30;
typedef struct { u8 pad0[0x4C]; s32 owner; s32 tbl[3]; s32 index; s32 cnt[3]; void *ptr[3]; s32 mode[3]; } Unk153C98;
/* Pooled .data of the TU at fn_1_14E228 (retail lbl_1_data_23D38, unit auto_04_00000000_data), in
   retail order so the pool offsets match: head (5-entry PMF table + 0xFC), then each state's step table
   and its steps, with the unidentified data between them as fillers. Placeholder values; it belongs at
   the start of that TU's own file once menu/team_setup_scene.c is split there. */
typedef struct { V3_11AA64 v; s32 pad; } Step23D38;
static inline int Unk153C98_changed(const Unk153C98 *a) {
    s32 i;
    if (a->index == -1) return 0;
    for (i = 0; i <= a->index; i++) {
        if (a->cnt[i] != a->tbl[i]) return 1;
    }
    return 0;
}
static inline s32 Unk153C98_level(const Unk153C98 *a, s32 i) { return a->tbl[i]; }
static inline int Unk153C98_isBack(const Unk153C98 *a) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != 0x21) return 0;
    return 1;
}
static inline int Unk153C98_isBackFrom(const Unk153C98 *a, s32 step) {
    if (Unk153C98_changed(a) || Unk153C98_level(a, a->index + 1) != step) return 0;
    return 1;
}
typedef struct S115E10Sub { u8 pad0[0x18]; s32 unk18; } S115E10Sub;
typedef struct S115E10 { u8 pad0[4]; void *unk4; u8 pad8[0xC]; S115E10Sub *unk14; u8 pad18[0x20]; u8 unk38; u8 pad39[3]; void *owner; s32 count[3]; s32 index; s32 pad50[3]; u8 *ptr[3]; } S115E10;
static inline void S115E10_inc(S115E10 *p) {
    s32 i;
    p->count[p->index]++;
    for (i = p->index + 1; i < 3; i++) {
        p->count[i] = 0;
    }
}
static inline u8 *S115E10_cur(S115E10 *p) { return p->ptr[p->index]; }
static inline s32 S115E10_cnt(S115E10 *p) { return p->count[p->index]; }
#pragma cplusplus on
static inline void S115E10_call(S115E10 *p) {
    S115E10Ent *e = (S115E10Ent *)p->ptr[p->index];
    s32 c = p->count[p->index];
    (((S115E10Obj *)p->owner)->*(e[c].fn))();
}
#pragma cplusplus reset

#pragma cplusplus on
typedef void (SeqOwner::*SeqOwnerFn)();
typedef struct SeqStep { SeqOwnerFn fn; s32 unkC; } SeqStep;
class SeqSm {
public:
    SeqOwner *owner;
    s32 count[3];
    s32 index;
    u8 pad14[0x20 - 0x14];
    SeqStep *steps[3];
    s32 current() const { return count[index]; }
    SeqStep *table() { return steps[index]; }
    void call() { (owner->*(table()[current()].fn))(); }
};
static inline void SeqStep_call(void *owner, SeqStep *step) { (((SeqOwner *)owner)->*(step->fn))(); }
static inline s32 SeqVec_at(SeqVec v, s32 i) { return v.begin[i]; }
typedef struct SeqHostVec {
    u8 pad0[0x38];
    s32 unk38;
    SeqVec unk3C;
    u8 pad44[0x4C - 0x44];
    SeqSm sm;
} SeqHostVec;
static inline SeqVec SeqHostVec_list(SeqHostVec *h) { return h->unk3C; }
#pragma cplusplus on
struct SeqVecRef {
    s32 *begin; s32 *end;
    SeqVecRef(const SeqVec &v) : begin(v.begin), end(v.end) {}
    s32 operator[](s32 i) const { return begin[i]; }
};
#pragma cplusplus reset
typedef struct SeqHost14D4A0 {
    u8 pad0[0x4790];
    u8 motion[0x4860 - 0x4790];
    SeqSm sm;
} SeqHost14D4A0;
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling off

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

extern "C" void Vec_Subtract(void *, void *, void *);
/* An offset along x: (x, 0, 0, 1), with the constants from the file's table. */
static inline f32 *Vec4f_SetX101808(f32 *v, f32 x, const f32 *k) {
    v[0] = x;
    v[1] = k[0];
    v[2] = k[0];
    v[3] = k[1];
    return v;
}

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset
#pragma scheduling on
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma inline_depth(reset)
#pragma cplusplus reset

static inline f32 *Vec4f_Set10612C(f32 *v, const f32 &x, const f32 &y, const f32 &z, const f32 &w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}

extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, void *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on
#pragma peephole on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset
#pragma peephole reset

#pragma scheduling on
#pragma peephole on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
static inline u8 *Unk107CD4_Skip4(u8 *x) { return x + 4; }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma scheduling reset
#pragma optimize_for_size reset

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

/* State of the bit packer: one value and its bit width per entry, 0xFF ends the widths. */
#pragma cplusplus on

#pragma cplusplus off
#pragma opt_propagation off

#pragma cplusplus off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma dont_inline on

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline reset

#pragma scheduling off

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling on

#pragma dont_inline off

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma fp_contract off

#pragma fp_contract reset
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract off

#pragma fp_contract reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma fp_contract reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

/* Nothing calls this: it stands for a function the linker dropped, whose constants are still among the first ones of the file. */
static void lean14C794(f32 *v) {
    v[0] = 0.0f;
    v[1] = 0.47123894f;
    v[2] = 1.0f;
    v[3] = -0.47123894f;
}

extern void *lbl_1_data_1EB88[];
extern void *ModelNode_Init(void *);

/* Prepares the scene that shows a single character: camera, lights, pieces, model and its objects. */
void *CharacterView_Construct(void *arg0) {
    u8 *p = (u8 *)arg0;
    s32 i;

    UpdateTask_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_1EB88);
    p[OFFSET_OF(CharacterView, unk35)] = 0;
    ((CharacterView *)p)->unk38 = 0;
    ((CharacterView *)p)->unk3C = 0;
    Scene_Init(((CharacterView *)p)->obj40);
    Camera_Create(((CharacterView *)p)->obj140);
    AmbientLight_Init(((CharacterView *)p)->obj400);
    __construct_array(((CharacterView *)p)->obj440, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 2);
    Pane_Create(((CharacterView *)p)->obj500);
    ModelSet_Create(((CharacterView *)p)->obj5E0);
    CharacterViewModel_Create(((CharacterView *)p)->obj1F70);
    Node_Init(((CharacterView *)p)->obj4200);
    ModelNode_Init(((CharacterView *)p)->obj4240);
    ModelNode_Init(((CharacterView *)p)->obj4350);
    ModelNode_Init(((CharacterView *)p)->obj4460);
    ModelNode_Init(((CharacterView *)p)->obj4570);
    ModelNode_Init(((CharacterView *)p)->obj4680);
    CharacterViewAnim_Create(((CharacterView *)p)->obj4790);
    ((CharacterView *)p)->unk4804 = -1;
    *(s32 *)((u8 *)&((CharacterView *)p)->unk4808) = 0;
    ((CharacterView *)p)->unk480C = 0;
    ((CharacterView *)p)->unk4810 = 0.0f;
    ((CharacterView *)p)->unk4814 = 0.0f;
    ((CharacterView *)p)->unk4820 = ((CharacterView *)p)->unk4824 = ((CharacterView *)p)->unk4828 = 0.0f;
    ((CharacterView *)p)->unk482C = 1.0f;
    Quat_Create((u8 *)&((CharacterView *)p)->unk4830);
    ((CharacterView *)p)->unk4840 = ((CharacterView *)p)->unk4844 = ((CharacterView *)p)->unk4848 = 0.0f;
    ((CharacterView *)p)->unk484C = 1.0f;
    Quat_Create(((CharacterView *)p)->obj4850);
    ((CharacterView *)p)->unk4870 = -1;
    for (i = 0; i < 3; i++) {
        ((s32 *)(((CharacterView *)p)->obj4874))[i] = -1;
        ((s32 *)(((CharacterView *)p)->obj4880))[i] = 0;
        ((s32 *)(((CharacterView *)p)->obj488C))[i] = -1;
    }
    ((CharacterView *)p)->unk4860 = p;
    ((CharacterView *)p)->unk4864 = 0;
    ((CharacterView *)p)->unk4868 = 0;
    ((CharacterView *)p)->unk486C = 0;
    return p;
}

/* Destroys the scene that shows a single character. */
void *CharacterView_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Quat_Destroy(((CharacterView *)arg0)->obj4850, -1);
        Quat_Destroy((u8 *)&((CharacterView *)arg0)->unk4830, -1);
        CharacterViewAnim_Destroy(((CharacterView *)arg0)->obj4790, -1);
        ModelNode_Destroy(((CharacterView *)arg0)->obj4680, -1);
        ModelNode_Destroy(((CharacterView *)arg0)->obj4570, -1);
        ModelNode_Destroy(((CharacterView *)arg0)->obj4460, -1);
        ModelNode_Destroy(((CharacterView *)arg0)->obj4350, -1);
        ModelNode_Destroy(((CharacterView *)arg0)->obj4240, -1);
        Node_Destroy(((CharacterView *)arg0)->obj4200, -1);
        CharacterViewModel_Destroy(((CharacterView *)arg0)->obj1F70, -1);
        ModelSet_Destroy(((CharacterView *)arg0)->obj5E0, -1);
        Pane_Destroy(((CharacterView *)arg0)->obj500, -1);
        __destroy_arr(((CharacterView *)arg0)->obj440, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy(((CharacterView *)arg0)->obj400, -1);
        Camera_Destroy(((CharacterView *)arg0)->obj140, -1);
        Scene_Destroy(((CharacterView *)arg0)->obj40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern V3_11AA64 lbl_1_data_1EAAC;
extern V3_11AA64 lbl_1_data_1EAB8;
extern Pair_11AA64 lbl_1_data_1EAD0;
#pragma cplusplus on
/* Hides the character and runs the current step of its scene. */
extern "C" void CharacterView_RunStep(u8 *arg0) {
    Pair32_1147E0 tmp;
    Pair32_1147E0 *p = &tmp;
    Unk14CA30 *o = (Unk14CA30 *)arg0;
    SeqStepSt *fn;
    s32 v;
    tmp.pad = lbl_1_data_1EAD0.pad;
    tmp.pad2 = lbl_1_data_1EAD0.pad2[0];
    tmp.v = lbl_1_data_1EAAC;
    tmp.w = lbl_1_data_1EAB8;
    ((VObj108C00 *)(((CharacterView *)arg0)->obj500))->vf10(0);
    o->index++;
    v = o->tbl[o->index];
    o->cnt[o->index] = v;
    fn = (SeqStepSt *)p + v;
    o->ptr[o->index] = p;
    o->mode[o->index] = 2;
    SeqStepSt_call((void *)o->owner, fn);
    o->cnt[o->index] = -1;
    o->ptr[o->index] = 0;
    o->mode[o->index] = -1;
    o->index--;
}
#pragma cplusplus reset

extern void Model_GetRightHandTransform(void *, void *);
extern void Model_GetLeftHandTransform(void *, void *);
extern void Model_GetBoneTransform(void *, void *, int);
extern void Model_GetChestTransform(void *, void *);
extern void Node3D_SetLocalMatrix(void *, void *);
void fn_1_14CB5C(void) {
}
#pragma cplusplus on
struct Actor14CB60 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44(f32); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(void *);
};
extern "C" void Node_SetColor(void *, void *);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" s32 ModelSet_Init(void *, void *, void *);
extern "C" void Model_SetLoadsOwnFiles(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
static inline f32 *setVec14CB60(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}
/* Builds the scene where a character is shown alone: camera, two lights, the model and its five drawing layers. */
extern "C" void CharacterView_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    f32 e[4] __attribute__((aligned(16)));
    f32 g[4] __attribute__((aligned(16)));
    f32 *set;
    Actor14CB60 *state;
    Screen_AttachNode(((CharacterView *)p)->obj40, (void *)(((CharacterView *)p)->unk38));
    Screen_AttachNode(((CharacterView *)p)->obj140, (void *)((((CharacterView *)p)->obj40)));
    Camera_SetMode(((CharacterView *)p)->obj140, 1);
    Camera_SetEye(((CharacterView *)p)->obj140, setVec14CB60(a, 0.0f, 10.0f, 100.0f, 1.0f));
    Camera_SetTarget(((CharacterView *)p)->obj140, setVec14CB60(b, 0.0f, 10.0f, 0.0f, 1.0f));
    Camera_SetUp(((CharacterView *)p)->obj140, setVec14CB60(c, 0.0f, 1.0f, 0.0f, 1.0f));
    Camera_SetFov(((CharacterView *)p)->obj140, 0.38397247f);
    Screen_AttachNode(((CharacterView *)p)->obj400, (void *)((((CharacterView *)p)->obj40)));
    set = (f32 *)((u8 *)FileData_GetAddress(FILE_PWM_light_desc, 0x40000020) + 0xC70);
    Node_SetColor(((CharacterView *)p)->obj400, setVec14CB60(d, set[0], set[1], set[2], 1.0f));
    Screen_AttachNode(((CharacterView *)p)->obj440, (void *)((((CharacterView *)p)->obj40)));
    Node_SetColor(((CharacterView *)p)->obj440, setVec14CB60(e, set[3], set[4], set[5], 1.0f));
    Vec4_Set(((CharacterView *)p)->obj480, set[6], set[7], set[8], 1.0f);
    Vec_NormalizeSelf(((CharacterView *)p)->obj480);
    Node_SetColor(((CharacterView *)p)->obj4A0, setVec14CB60(g, set[9], set[10], set[11], 1.0f));
    Vec4_Set(((CharacterView *)p)->obj4E0, set[12], set[13], set[14], 1.0f);
    Vec_NormalizeSelf(((CharacterView *)p)->obj4E0);
    Screen_AttachNode(((CharacterView *)p)->obj500, (void *)((((CharacterView *)p)->obj40)));
    ((Actor14CB60 *)(((CharacterView *)p)->obj500))->vf10(0);
    ModelSet_Init(((CharacterView *)p)->obj5E0, ((CharacterView *)p)->obj500, 0);
    Screen_AttachNode(((CharacterView *)p)->obj4200, (void *)((((CharacterView *)p)->obj500)));
    ((Actor14CB60 *)(((CharacterView *)p)->obj1F70))->vf58(((CharacterView *)p)->obj5E0);
    Model_SetLoadsOwnFiles(((CharacterView *)p)->obj1F70, 1);
    state = (Actor14CB60 *)RenderState_Create();
    RenderState_SetLighting(state, 1);
    RenderState_SetCulling(state, 1);
    ModelNode_SetRenderState(((CharacterView *)p)->obj4240, state);
    ModelNode_SetRenderState(((CharacterView *)p)->obj4350, state);
    ModelNode_SetRenderState(((CharacterView *)p)->obj4460, state);
    ModelNode_SetRenderState(((CharacterView *)p)->obj4570, state);
    ModelNode_SetRenderState(((CharacterView *)p)->obj4680, state);
    if (state) {
        state->vf08();
    }
    CharacterViewAnim_SetModel(((CharacterView *)p)->obj4790, ((CharacterView *)p)->obj1F70);
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
#define STEP(fn) { 0, -1, (s32)fn }
struct Host14D630;
struct SeqHost14D4A0;
extern "C" {
void CharacterView_PlaceObjects(u8 *);
void CharacterView_StepMain(u8 *);
void CharacterView_WaitMotion(SeqHost14D4A0 *);
void CharacterView_StartThrow(Host14D630 *);
void CharacterView_ThrowBat(u8 *);
void CharacterView_UpdateFlyingBat(u8 *);
void CharacterView_WaitThrowMotion(u8 *);
void fn_1_14DE24(void);
}
#pragma explicit_zero_data on
extern "C" void fn_1_14D06C(void);
extern "C" void CharacterView_Update(u8 *);
V3_11AA64 lbl_1_data_1EAAC = STEP(fn_1_14D06C);
V3_11AA64 lbl_1_data_1EAB8 = STEP(CharacterView_Update);
char lbl_1_data_1EAC4[4] = "";
char lbl_1_data_1EAC8[8] = "";
Pair_11AA64 lbl_1_data_1EAD0 = {
    { 0, 0, 0 }, (s32)lbl_1_data_1EAC4, { 0, 0, 0 },
    { (s32)lbl_1_data_1EAC8, 0, -1, (s32)fn_1_14D06C, 0, -1, (s32)CharacterView_Update }
};
char lbl_1_data_1EB08[4] = "";
char lbl_1_data_1EB0C[4] = "";
V3_11AA64 lbl_1_data_1EB10 = STEP(CharacterView_PlaceObjects), lbl_1_data_1EB1C = STEP(CharacterView_StepMain);
char lbl_1_data_1EB28[4] = "";
char lbl_1_data_1EB2C[4] = "";
char lbl_1_data_1EB30[4] = "";
char lbl_1_data_1EB34[4] = "";
char lbl_1_data_1EB38[4] = "";
char lbl_1_data_1EB3C[4] = "";
static V3_11AA64 s_14D270_step0 = STEP(CharacterView_WaitMotion), s_14D270_step1 = STEP(CharacterView_StartThrow), s_14D270_step2 = STEP(CharacterView_ThrowBat);
static V3_11AA64 s_14D270_step3 = STEP(CharacterView_UpdateFlyingBat), s_14D270_step4 = STEP(CharacterView_WaitThrowMotion), s_14D270_step5 = STEP(fn_1_14DE24);
#pragma explicit_zero_data reset
extern "C" void Pane_SetRect(void *, void *);
/* Fits the scene to its frame on screen: clips to it and moves the camera so the character stays in its middle. */
extern "C" void CharacterView_FitFrame(void *arg0) {
    u8 *p = (u8 *)arg0;
    f32 rect[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 high;
    f32 wide;
    Frame14CE2C *frame = &sFrames[((CharacterView *)p)->unk480C];
    rect[0] = 0.0f;
    rect[1] = 0.0f;
    rect[2] = 0.0f;
    rect[3] = 0.0f;
    rect[0] = ((CharacterView *)p)->unk4810;
    rect[2] = rect[0] + frame->wide;
    rect[1] = ((CharacterView *)p)->unk4814;
    rect[3] = rect[1] + frame->high;
    Pane_SetClipping(((CharacterView *)p)->obj500, 1);
    Pane_SetRect(((CharacterView *)p)->obj500, rect);
    wide = 1.0f + (rect[2] - rect[0]);
    high = 1.0f + (rect[3] - rect[1]);
    at[2] = 0.0f;
    at[1] = 0.0f;
    at[0] = 0.0f;
    at[3] = 1.0f;
    high = rect[1] + high / 2.0f - Layout_GetHeight() / 2;
    Vec4_Set(at, rect[0] + wide / 2.0f - Layout_GetWidth() / 2, high, 0.0f, 1.0f);
    {
        s32 n = gGraphics->width;
        at[0] *= (f32)Layout_GetWidth() / (f32)n;
    }
    {
        s32 n = gGraphics->height;
        at[1] *= (f32)Layout_GetHeight() / (f32)n;
    }
    Camera_SetOffsetPoint(((CharacterView *)p)->obj140, at);
}
#pragma fp_contract reset
#pragma cplusplus reset

void fn_1_14D06C(void) {
}
#pragma cplusplus on
struct SeqStep14D070 { SeqOwnerStFn fn; const char *name; };
static inline void run14D070(void *owner, SeqStep14D070 *step) { (((SeqOwnerSt *)owner)->*(step->fn))(); }
typedef struct Names14D070 { V3_11AA64 v; s32 pad; V3_11AA64 w; s32 pad2; } Names14D070;
__declspec(section ".rodata") static Names14D070 s_names14D070 = { { 0, 0, 0 }, (s32)lbl_1_data_1EB08, { 0, 0, 0 }, (s32)lbl_1_data_1EB0C };
/* Each frame of the scene: once everything is loaded the character is shown, then it runs its current step. */
extern "C" void CharacterView_Update(u8 *arg0) {
    struct Steps14D070 : public SeqOwnerSt { void draw(); void place(); };
    Unk14CA30 *o = (Unk14CA30 *)arg0;
    Names14D070 steps;
    SeqStep14D070 *step;
    s32 v;
    steps = s_names14D070;
    steps.v = lbl_1_data_1EB10;
    steps.w = lbl_1_data_1EB1C;
    CharacterViewAnim_Update(((CharacterView *)arg0)->obj4790);
    if (((CharacterView *)arg0)->unk35 && CharacterViewAnim_IsMoving(arg0 + OFFSET_OF(CharacterView, obj4790)) && Model_IsFaceReady(((CharacterView *)arg0)->obj1F70) && Model_IsUniformReady(arg0 + OFFSET_OF(CharacterView, obj1F70))) {
        ((Actor14CB60 *)(((CharacterView *)arg0)->obj500))->vf10(1);
    }
    o->index++;
    v = o->tbl[o->index];
    o->cnt[o->index] = v;
    step = &((SeqStep14D070 *)&steps)[v];
    o->ptr[o->index] = &steps;
    o->mode[o->index] = 2;
    run14D070((void *)o->owner, step);
    o->cnt[o->index] = -1;
    o->ptr[o->index] = 0;
    o->mode[o->index] = -1;
    o->index--;
}
#pragma cplusplus reset

/* Puts the objects of the pose in the hands, in the bat's place and on the chest of the character. */
void CharacterView_PlaceObjects(u8 *arg0) {
    u8 a[0x30];
    u8 b[0x30];
    u8 c[0x30];
    u8 d[0x30];
    Model_GetRightHandTransform(a, ((CharacterView *)arg0)->obj1F70);
    Node3D_SetLocalMatrix(((CharacterView *)arg0)->obj4350, a);
    Model_GetLeftHandTransform(b, arg0 + OFFSET_OF(CharacterView, obj1F70));
    Node3D_SetLocalMatrix(((CharacterView *)arg0)->obj4460, b);
    Model_GetBoneTransform(c, arg0 + OFFSET_OF(CharacterView, obj1F70), 0x12);
    Node3D_SetLocalMatrix(((CharacterView *)arg0)->obj4570, c);
    Model_GetChestTransform(d, arg0 + OFFSET_OF(CharacterView, obj1F70));
    Node3D_SetLocalMatrix(((CharacterView *)arg0)->obj4680, d);
}
#pragma cplusplus on
extern "C" f32 Vec_GetLength(void *);
/* Runs the current step of the scene and turns the character the way its hips look. */
typedef struct Names14D270 {
    Step23D38 s[6];
} Names14D270;
__declspec(section ".rodata") static Names14D270 s_names14D270 = { { { { 0, 0, 0 }, (s32)lbl_1_data_1EB28 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB2C }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB30 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB34 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB38 }, { { 0, 0, 0 }, (s32)lbl_1_data_1EB3C } } };
static inline void go14D270(Unk14CA30 *o, SeqStep14D070 *table, s32 count) {
    s32 v;
    o->index++;
    v = o->tbl[o->index];
    o->cnt[o->index] = v;
    o->ptr[o->index] = table;
    o->mode[o->index] = count;
    run14D070((void *)o->owner, &table[v]);
    o->cnt[o->index] = -1;
    o->ptr[o->index] = 0;
    o->mode[o->index] = -1;
    o->index--;
}
/* Runs the pose of the character and puts its shadow at the height that fits how the body leans. */
extern "C" void CharacterView_StepMain(u8 *arg0) {
    f32 turn[4] __attribute__((aligned(16)));
    Unk14CA30 *o = (Unk14CA30 *)arg0;
    Names14D270 steps;
    SeqStep14D070 *step;
    s32 v;
    steps = s_names14D270;
    steps.s[0].v = s_14D270_step0;
    steps.s[1].v = s_14D270_step1;
    steps.s[2].v = s_14D270_step2;
    steps.s[3].v = s_14D270_step3;
    steps.s[4].v = s_14D270_step4;
    steps.s[5].v = s_14D270_step5;
    go14D270(o, (SeqStep14D070 *)&steps, 6);
    {
        f32 side[4] __attribute__((aligned(16)));
        turn[2] = 0.0f;
        turn[1] = 0.0f;
        turn[0] = 0.0f;
        turn[3] = 1.0f;
        Model_GetBonePosition(side, ((CharacterView *)arg0)->obj1F70, 6);
        turn[0] = side[0];
        turn[2] = side[2];
        turn[3] = side[3];
        turn[1] = 0.0f;
        ((Actor14CB60 *)(((CharacterView *)arg0)->obj1F70))->vf44(0.1f * -Vec_GetLength(turn));
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct Obj14D630 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
struct Host14D630 {
    u8 pad0[0x1F70];
    u8 model[0x4570 - 0x1F70];
    Obj14D630 obj;
    u8 pad4574[0x4860 - 0x4574];
    SeqSm sm;
};
#pragma cplusplus reset

#pragma cplusplus on
/* Waits until the motion of the pose is loaded. */
extern "C" void CharacterView_WaitMotion(SeqHost14D4A0 *arg0) {
    s32 i;
    if (CharacterViewAnim_IsMoving(arg0->motion) != 0) {
        arg0->sm.count[arg0->sm.index]++;
        for (i = arg0->sm.index + 1; i < 3; i++) {
            arg0->sm.count[i] = 0;
        }
        arg0->sm.call();
    }
}

#pragma cplusplus on
/* Shows the loose object of a pose, a bat or a ball, at the place of the bat. */
extern "C" void CharacterView_StartThrow(Host14D630 *arg0) {
    u8 c[0x30];
    s32 i;
    arg0->obj.vf10(1);
    Model_GetBoneTransform(c, arg0->model, 0x12);
    Node3D_SetLocalMatrix(&arg0->obj, c);
    arg0->sm.count[arg0->sm.index]++;
    for (i = arg0->sm.index + 1; i < 3; i++) {
        arg0->sm.count[i] = 0;
    }
}
#pragma cplusplus on
#pragma function_align 4
extern "C" f32 *Model_GetRotation(void *);
extern "C" void Mtx_MultVec4(f32 *, void *, void *);
extern "C" void *Node3D_GetLocalMatrix(void *);
extern "C" void *Mtx_MakeRotationY(void *, f32);
struct Mtx14D7B0 { u32 m[12]; };
/* The bat leaves the hand: takes where it was going from the camera and gives it a flight and a spin. */
extern "C" void CharacterView_ThrowBat(u8 *p) {
    Mtx14D7B0 m __attribute__((aligned(16)));
    Mtx14D7B0 hand __attribute__((aligned(16)));
    Model_GetBoneTransform(&hand, ((CharacterView *)p)->obj1F70, 0x12);
    Node3D_SetLocalMatrix(((CharacterView *)p)->obj4570, &hand);
    if (CharacterViewAnim_IsReleaseFrame(((CharacterView *)p)->obj4790)) {
        f32 q[4] __attribute__((aligned(16)));
        f32 axis[4] __attribute__((aligned(16)));
        f32 to[4] __attribute__((aligned(16)));
        f32 turn[4] __attribute__((aligned(16)));
        f32 *t;
        s32 i;
        Quat_Create(q);
        axis[2] = 0.0f;
        axis[1] = 0.0f;
        axis[0] = 0.0f;
        axis[3] = 1.0f;
        to[0] = 0.0f;
        to[1] = 10.0f;
        to[2] = 100.0f;
        to[3] = 1.0f;
        t = Model_GetRotation(((CharacterView *)p)->obj1F70);
        turn[0] = t[0];
        turn[1] = t[1];
        turn[2] = t[2];
        turn[3] = t[3];
        Mtx_SetIdentity(&m);
        {
            f32 r[4] __attribute__((aligned(16)));
            Mtx_MultVec4(r, Mtx_RotateXYZVec(&m, turn), to);
            to[0] = r[0];
            to[1] = r[1];
            to[2] = r[2];
            to[3] = r[3];
        }
        m = *(Mtx14D7B0 *)Node3D_GetLocalMatrix(((CharacterView *)p)->obj4570);
        {
            f32 r[4] __attribute__((aligned(16)));
            Mtx_GetTranslation(r, &m);
            ((CharacterView *)p)->unk4820 = r[0];
            ((CharacterView *)p)->unk4824 = r[1];
            ((CharacterView *)p)->unk4828 = r[2];
            ((CharacterView *)p)->unk482C = r[3];
        }
        {
            f32 r[4] __attribute__((aligned(16)));
            Vec_Subtract(r, to, (f32 *)((u8 *)&((CharacterView *)p)->unk4820));
            ((CharacterView *)p)->unk4840 = r[0];
            ((CharacterView *)p)->unk4844 = r[1];
            ((CharacterView *)p)->unk4848 = r[2];
            ((CharacterView *)p)->unk484C = r[3];
        }
        Vec_SetLength((f32 *)((u8 *)&((CharacterView *)p)->unk4840), 6.4814816f);
        Quat_FromMatrix((u8 *)&((CharacterView *)p)->unk4830, &m);
        Quat_Normalize((u8 *)&((CharacterView *)p)->unk4830);
        {
            f32 r[4] __attribute__((aligned(16)));
            Mtx_MultVec4(r, Mtx_MakeRotationY(&m, -1.5707964f), (f32 *)((u8 *)&((CharacterView *)p)->unk4840));
            axis[0] = r[0];
            axis[1] = r[1];
            axis[2] = r[2];
            axis[3] = r[3];
        }
        Quat_FromAxisAngle(((CharacterView *)p)->obj4850, axis, 0.62831855f);
        Quat_Normalize(((CharacterView *)p)->obj4850);
        *(s32 *)(p + ((CharacterView *)p)->unk4870 * 4 + 0x4864) += 1;
        for (i = ((CharacterView *)p)->unk4870 + 1; i < 3; i++) {
            *(s32 *)(p + i * 4 + OFFSET_OF(CharacterView, unk4864)) = 0;
        }
        Quat_Destroy(q, -1);
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
typedef f32 Vec14DACC[4] __attribute__((aligned(16)));
struct VecS14DACC { f32 x, y, z, w; } __attribute__((aligned(16)));
/* One frame of the thrown bat: it spins, falls and moves on until it is far enough. */
extern "C" void CharacterView_UpdateFlyingBat(u8 *p) {
    Mtx14D7B0 m;
    s32 i;
    Mtx_SetIdentity(&m);
    {
        VecS14DACC q;
        Quat_Multiply(&q, ((CharacterView *)p)->obj4850, p + OFFSET_OF(CharacterView, unk4830));
        ((CharacterView *)p)->unk4830 = q.x;
        ((CharacterView *)p)->unk4834 = q.y;
        ((CharacterView *)p)->unk4838 = q.z;
        ((CharacterView *)p)->unk483C = q.w;
        Quat_Destroy(&q, -1);
    }
    Quat_Normalize(p + OFFSET_OF(CharacterView, unk4830));
    Quat_ToMatrix(p + OFFSET_OF(CharacterView, unk4830), &m);
    ((CharacterView *)p)->unk4844 -= 0.01f;
    Vec_AddSelf((u8 *)&((CharacterView *)p)->unk4820, (u8 *)&((CharacterView *)p)->unk4840);
    Mtx_SetTranslation(&m, p + OFFSET_OF(CharacterView, unk4820));
    Node3D_SetLocalMatrix(((CharacterView *)p)->obj4570, &m);
    if (((CharacterView *)p)->unk4828 > 100.0f) {
        *(s32 *)(p + ((CharacterView *)p)->unk4870 * 4 + 0x4864) += 1;
        for (i = ((CharacterView *)p)->unk4870 + 1; i < 3; i++) {
            *(s32 *)(p + i * 4 + OFFSET_OF(CharacterView, unk4864)) = 0;
        }
    }
}
#pragma cplusplus reset

extern "C" void Vec_AddSelf(void *, void *);
#pragma cplusplus reset
/* Waits for the moment of the motion in which the object is let go. */
extern "C" void CharacterView_WaitThrowMotion(u8 *arg0) {
    s32 i;
    if (CharacterViewAnim_IsThrowStarting(((CharacterView *)arg0)->obj4790)) {
        *(s32 *)(arg0 + ((CharacterView *)arg0)->unk4870 * 4 + 0x4864) = 1;
        for (i = ((CharacterView *)arg0)->unk4870 + 1; i < 3; i += 1) {
            *(s32 *)(arg0 + i * 4 + OFFSET_OF(CharacterView, unk4864)) = 0;
        }
    }
}

#pragma cplusplus reset

void fn_1_14DE24(void) {
}

/* Finds a face in the table of faces. */
void* Look_GetFaceEntry(s32 arg0) {
    extern u8 gFaces[20752];
    return gFaces + arg0 * 0x54;
}

/* Tells which file has the skin and eye colours of the faces. */
s32 Look_GetEyeColorFile(void) {
    return FILE_PWM_mdl_main_Common;
}

/* Tells which colours go with a player's skin and eyes. */
s32 Look_GetEyeColorPicture(s32 arg0) {
    extern s32 lbl_1_data_23CB8[];
    extern s32 lbl_1_data_23CF8[];
    if (Model_AreFacesOn() != 0) {
        return lbl_1_data_23CB8[arg0];
    }
    return lbl_1_data_23CF8[arg0];
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" {
}
/* Runs the current step of the five the viewer's scene goes through; the table is filled the first time. */

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma function_align 4

#pragma function_align reset
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

void *lbl_1_data_1EB88[8] = {
    0, 0, (void *)CharacterView_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)CharacterView_RunStep,
    (void *)fn_1_14CB5C, 0
};
u8 gFaces[20752] = {
    0, 0, 7, 40, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 15, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 41, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 160, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 11, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0,
    15, 0, 0, 0, 9, 0, 0, 0, 6, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 121, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 45, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 184, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 52, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 75, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 0, 0, 0, 25, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 109, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 51, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 66, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 77, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 102, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 133, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 98, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 106, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 65, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 3, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 63, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 21, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 72, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 116, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 22,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 80, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 82, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0,
    15, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 55,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 96, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7,
    84, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 134, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 57, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 136, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 118, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 21, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 54, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 79, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 162, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 36, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 183, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0,
    0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 107, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 13, 0, 0, 0, 3, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 111, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 42, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 114, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 13, 0, 0, 0, 1, 0, 0, 0, 8, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 156, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 7, 0, 0, 0, 11, 0, 0, 0, 5,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 152, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 12, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 128, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 158, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 21, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 167, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0,
    0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 129, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 119, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0,
    16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7,
    123, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 10, 0, 0, 0, 6, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 176, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 7, 44, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 138, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0,
    7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 95, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 12, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 169, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 7, 69, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 62, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0,
    11, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 163, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 178, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 17, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 88, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 70, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 149, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 185, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 164, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 182, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 179, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 9, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 105, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 124, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 126, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 125, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0,
    10, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 31,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 177, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 168, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 97, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0,
    9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 135, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 43, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 10, 0,
    0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 144, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 147, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 137, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 32, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0,
    0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 117, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 38, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 17, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 56, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 0, 0, 0, 24, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 53, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 189, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 14, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 26, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 92, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 16, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 120, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 165, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0,
    20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7,
    100, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 159, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 21, 0, 0, 0, 8,
    0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 7, 139, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 110, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 142, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 112, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 16, 0,
    0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 143, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 99, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0,
    15, 0, 0, 0, 8, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 47, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 34, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0,
    0, 0, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 90, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 58, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0,
    0, 0, 9, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 85, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 7, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 175, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 17, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 68, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 49, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 50, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 3, 0, 0, 0, 1, 0, 0, 0, 3,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 39, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 33, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0,
    8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 161, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 25, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 91, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 18, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 166, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 130, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 94, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 146,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 18, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 108, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 89, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 18, 0, 0, 0, 9, 0, 0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 172, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 12, 0, 0, 0,
    8, 0, 0, 0, 7, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 180, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 21, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 78, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 7, 170, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 145, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 17,
    0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 7, 157, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 30, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 16, 0, 0, 0, 8, 0, 0, 0, 14, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 122, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 151, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 28, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 64, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 10, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 150, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 46, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 14, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 73, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 13, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 35, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 2, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 60, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 25, 0, 0, 0, 8,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 27, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 5, 0, 0, 0, 21, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 26, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 127, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 17, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 74, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 8, 0, 0,
    0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 48, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 6, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 187, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 86, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 132, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 13, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 6, 0, 0, 0, 12, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 29, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 3, 0, 0, 0, 6, 0, 0,
    0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 71, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 37, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 14, 0,
    0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 103, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 141, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 174,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 154, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 20, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    7, 153, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 155, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 7, 140, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 19, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 115, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0,
    0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 7, 171, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 59, 64, 0, 0, 32, 64, 0, 10, 96, 64,
    0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0,
    15, 0, 0, 0, 3, 0, 0, 0, 14, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 7, 148, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 91, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 15, 0, 0, 0, 2, 0, 0, 0, 21, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 7, 87, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 104, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 7, 83, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 101, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 15, 0, 0, 0, 3, 0, 0, 0, 22, 0, 0, 0, 3, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 93, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32,
    64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 131, 64, 0, 0, 32, 64,
    0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0,
    0, 0, 0, 0, 0, 12, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 113, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 14, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 186, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 15, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 81, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 16, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 15, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 18, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 9, 17, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 76, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 78, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 9, 0, 0, 0, 8, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 79, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 1, 0, 0, 0, 15, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 77, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 3, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 13, 80,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 116, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 13, 0, 0, 0, 8, 0,
    0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    10, 118, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 17, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 117, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 4, 0, 0, 0, 21, 0,
    0, 0, 9, 0, 0, 0, 22, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 10, 119, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96,
    64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 10, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 120, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 13, 82, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 2, 0, 0, 0, 2, 0, 0, 0, 5, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 115, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 10, 114, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 5, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 7, 67, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0,
    0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 10, 113, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 3, 0, 0, 0, 20, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 10, 137, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    4, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 5, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 112, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 110, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 111, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0,
    9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 113, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 114, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0,
    0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 127, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 1, 0, 0, 0, 16, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 9, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 35, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 37,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 39, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12,
    41, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 43, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    12, 45, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 47, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 12, 49, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 51, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 12, 53, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 55, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 12, 57, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 59, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 12, 61, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 63, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 12, 65, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 67, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 69, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 36, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 38, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 40, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 42, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 44, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 46, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 48, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 50, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 52,
    64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64,
    0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 54, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0,
    30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12,
    56, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 58, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    12, 60, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 62, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160,
    64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 12, 64, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0,
    61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 66, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 12, 68, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 70, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 12, 72, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 137, 64, 0, 0, 32, 64, 0, 10, 96,
    64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 16, 138, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0,
    51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 139, 64, 0, 0, 32, 64, 0, 10,
    96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 16, 140, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64,
    0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 141, 64, 0, 0, 32, 64, 0,
    10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 16, 142, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41,
    32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 75, 64, 0, 0, 32,
    64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 76, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0,
    41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0,
    1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 77, 64, 0, 0,
    32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 78, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64,
    0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 79, 64, 0,
    0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71,
    224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 80, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224,
    64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 115, 64,
    0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0,
    71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 116, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30,
    224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15,
    117, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160,
    64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 118, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64,
    0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0,
    15, 119, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61,
    160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 15, 120, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20,
    160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 15, 121, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64,
    0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 12, 89, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0,
    20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51, 96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 11, 206, 64, 0, 0, 32, 64, 0, 10, 96, 64, 0, 20, 160, 64, 0, 30, 224, 64, 0, 41, 32, 64, 0, 51,
    96, 64, 0, 61, 160, 64, 0, 71, 224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0,
    0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0
};
s32 lbl_1_data_23CB8[16] = {
    0x4000c900, 0x4000cb20, 0x4000cd40, 0x4000cf60, 0x4000d180, 0x4000d3a0, 0x4000b800, 0x4000ba20, 0x4000bc40,
    0x4000be60, 0x4000c080, 0x4000c2a0, 0x4000d5c0, 0x4000d7e0, 0x4000c4c0, 0x4000c6e0
};
s32 lbl_1_data_23CF8[16] = {
    0x4000c900, 0x4000cb20, 0x4000cd40, 0x4000cf60, 0x4000d180, 0x4000d3a0, 0x4000c900, 0x4000cb20, 0x4000cd40,
    0x4000cf60, 0x4000d180, 0x4000d3a0, 0x4000d5c0, 0x4000d7e0, 0x4000d5c0, 0x4000d7e0
};
