/* Pitch and Bat. Code from 0x263084 to 0x264CA8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/at_bat/strike_zone.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/match_heroes_and_sides.h"
#include "engine/gfx/render_state.h"
#include "engine/math/mtx.h"
#include "game/arrange/strength_chart.h"
#include "game/model/plate_group.h"
#include "game/roster/player_code.h"
#include "game/stadium/ballpark.h"
#include "game/success/success_ability_learn.h"
#include "game/system/mode_checks_and_memory.h"
#include "engine/system/sound.h"
#include "game/ui/batter_grade_row.h"
#include "engine/model/model_node.h"
#include "game/ui/blinker.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/at_bat/at_bat_scene_data.h"

#pragma cplusplus on
inline void operator delete(void *p) { Memory_Delete(p); }
#pragma cplusplus reset
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void Bat_HideCursor(u8 *);
void Bat_RefreshCursor(void *);
void Bat_SetContactCursor(void *);
void **Math_CreateQuat(void **);
void Pitch_HideMarks(u8 *);
#ifdef __cplusplus
}
#endif
extern void Node_SetColor(void *, void *);

extern u8 Player_GetOwnPitchType(void *);
typedef struct { u32 w[12]; } Blk30_264C;
extern u8 *gAtBat;
extern void Node3D_SetChanged(void *, s32);
extern u8 *gGameState;
extern MatchState *gMatch;
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);

#pragma cplusplus on

typedef void (P25E::*P25EFn)(int);

#pragma dont_inline on

#pragma dont_inline reset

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
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at ((u8 *)gMatch)+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch->leftPitcher != 0;
    if (((AtBatState *)gAtBat)->view == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

extern void SceneObject_SetShape(void *, s32, s32);
extern void Bat_ShowCursor(void *);
void Bat_SetPowerCursor(void *arg0);
void Bat_SetCursorSize(u8 *arg0, f32 arg1);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
/* a 3D model as this file sees it */
struct Model_263084 {
    virtual void v08(); virtual void v0C(); virtual void show(s32);
    u8 pad04[0x3C];
    f32 pos[3];     /* 0x40 */
    u8 pad4C[4];
    f32 rot[3];     /* 0x50 */
    u8 pad5C[0x40];
};
struct Release_263084 { virtual void release(); };
struct Vec_263084 { f32 v[4]; } __attribute__((aligned(16)));
/* a vector or colour made in place and passed on */
struct Temp_263084 { f32 v[4]; Temp_263084() {} } __attribute__((aligned(16)));
/* a quaternion object: table of methods and the four numbers */
struct Quat_263084 { void *vt; u8 pad04[0xC]; f32 q[4]; } __attribute__((aligned(16)));
/* the ball with its shadow, marks and effects */
struct Ball_263084 {
    u8 pad00[0x80];
    Quat_263084 turn;       /* 0x80 */
    Quat_263084 turnBefore; /* 0xA0 */
    u8 padC0[8];
    Model_263084 *shadow;   /* 0xC8 */
    Model_263084 *shadow2;  /* 0xCC */
    Model_263084 *ball;     /* 0xD0 */
    Model_263084 *flash;    /* 0xD4 */
    Model_263084 *ring;     /* 0xD8 */
    Model_263084 *ring2;    /* 0xDC */
    Model_263084 *wave;     /* 0xE0 */
    Model_263084 *smoke;    /* 0xE4 */
    u8 padE8[0x23E60 - 0xE8];
    u8 node[0x88];          /* 0x23E60 */
    void *trail;            /* 0x23EE8 */
};
/* the state of the pitch in the game's big block */
struct Game_263084 {
    u8 pad0[0x375D8];
    u8 mode;                /* 0x375D8 */
    u8 pad375D9[0x37668 - 0x375D9];
    f32 cursor[2];          /* 0x37668 */
    u8 pad37670[0x37682 - 0x37670];
    s16 angle;              /* 0x37682 */
    u8 pad37684[0x376D0 - 0x37684];
    f32 mark[4];            /* 0x376D0 */
    u8 pad376E0[0x376FC - 0x376E0];
    f32 u376FC;
    f32 timing;
    f32 u37704;
    f32 u37708;
    f32 u3770C;
    u8 pitchSlot;
    u8 pitch;               /* 0x37711 */
    u8 pad37712[0x37728 - 0x37712];
    s32 frame;              /* 0x37728 */
    s32 frameOut;           /* 0x3772C */
    u8 pad37730[5];
    u8 ringOn;              /* 0x37735 */
    u8 ring2On;
    u8 waveOn;
    u8 fading;              /* 0x37738 */
    u8 pad37739[0x37750 - 0x37739];
    f32 place[2];           /* 0x37750 */
};
struct Option_263084 { u8 pad0[0x15]; s8 marks; s8 bigBall; };
struct Options_263084 { u8 pad0[0x890]; Option_263084 *option; };
struct Match_263084 {
    u8 pad0[0x18];
    u8 mirrored;            /* 0x18 */
    u8 leftHanded;          /* 0x19 */
    u8 pad1A[0x19EF4 - 0x1A];
    Options_263084 *options; /* 0x19EF4 */
    u8 pad19EF8[0x19FA0 - 0x19EF8];
    void *pitcher;          /* 0x19FA0 */
};
#define GAME_263084 ((Game_263084 *)gAtBat)
#define MATCH_263084 ((Match_263084 *)((u8 *)gMatch))
/* for each pitch: how the ball is turned at the start (axis and angle) and how it spins every frame (axis and angle) */
struct Spin_263084 { f32 axis[3]; f32 angle; f32 spinAxis[3]; f32 spin; };
extern "C" const Spin_263084 gPitchSpins[28];
extern "C" const Spin_263084 gPitchSpins[28] = {
    { { 0.0f, 0.0f, 0.0f }, 0.0f, { 0.0f, 0.0f, 0.0f }, 0.0f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.3926991f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.37699112f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.3455752f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.36128318f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.37699112f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.3298672f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.31415927f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.2984513f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { 0.5f, 0.5f, 0.0f }, 0.28274336f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, 0.31415927f },
    { { 1.0f, -1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, 0.37699112f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.31415927f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.2670354f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.2670354f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.28274336f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, 1.0f, 0.0f }, 0.3298672f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.03141593f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.3455752f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { -1.0f, 0.0f, 0.0f }, 0.31415927f },
    { { 1.0f, 1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, -0.3298672f },
    { { 1.0f, 1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, -0.3455752f },
    { { 1.0f, 1.0f, 0.0f }, 1.5707964f, { -0.5f, 0.5f, 0.0f }, -0.3298672f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, -1.0f, 0.0f }, 0.3298672f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, -1.0f, 0.0f }, 0.3455752f },
    { { 1.0f, 0.0f, 0.0f }, 1.5707964f, { 0.0f, -1.0f, 0.0f }, 0.36128318f },
    { { 0.0f, 1.0f, 0.0f }, 1.5707964f, { -1.0f, 0.0f, 0.0f }, 0.40840703f },
    { { 0.0f, 0.0f, 1.0f }, 0.0f, { 0.0f, 0.0f, 1.0f }, 0.47123894f },
};
extern "C" Vec_263084 Vec_Scale(const void *, f32);
extern "C" void fn_1_235AB0(void *, Vec_263084);
extern "C" void Pitch_RedrawStrikeZoneFrame(u8 *);
extern "C" void *ModelNode_Init(void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
#pragma push
#pragma dont_inline off
static inline Model_263084 *newModel_263084(void) {
    void *model = Memory_New(0x110);
    if (model) {
        model = ModelNode_Init(model);
    }
    return (Model_263084 *)model;
}
/* creates the models: shadows, ball, marks and effects */
extern "C" void Pitch_CreateModels(Ball_263084 *self) {
    void *look = RenderState_Create();
    void *parent;
    void *trail;
    void *ballLook;
    RenderState_SetDepthCompare(look, 3);
    RenderState_SetDepthTest(look, 1);
    RenderState_SetDepthWrite(look, 0);
    RenderState_SetLighting(look, 0);
    RenderState_SetBlend(look, 1);
    if (((AtBatState *)GAME_263084)->view == 1) {
        parent = self->node;
    } else {
        parent = Ballpark_GetNode(Stadium_Get());
    }
    trail = Memory_New(0x280);
    if (trail) {
        trail = fn_1_2359B4(trail, parent, self->node, look);
    }
    ((AtBatScene *)self)->strikeZone = trail;
    fn_1_235D00(trail);
    fn_1_235AB0(self->trail, Vec_Scale(Math_SetVec4(Temp_263084().v, 0.0f, 10.26739f, -10.909102f), 0.5139f));
    Pitch_RedrawStrikeZoneFrame((u8 *)self);
    *(Model_263084 **)&((AtBatScene *)self)->props[3] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[3]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[3]), FILE_model_game, 0x40012500);
    AtBatScene_PlaceModel(self, ((Model_263084 *)((AtBatScene *)self)->props[3]), 0.0f, 10.26739f, -10.909102f);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[3]), look);
    *(Model_263084 **)&((AtBatScene *)self)->props[5] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[5]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[5]), FILE_model_game, 0x40008560);
    AtBatScene_ScaleModel(self, ((Model_263084 *)((AtBatScene *)self)->props[5]), 0.5139f);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[5]), look);
    ((Model_263084 *)((AtBatScene *)self)->props[5])->show(0);
    *(Model_263084 **)&((AtBatScene *)self)->props[6] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[6]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[6]), FILE_model_game, 0x40008840);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[6]), look);
    ((Model_263084 *)((AtBatScene *)self)->props[6])->show(0);
    *(Model_263084 **)&((AtBatScene *)self)->props[7] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[7]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[7]), FILE_model_game, 0x40007DC8);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[7]), look);
    ((Model_263084 *)((AtBatScene *)self)->props[7])->show(0);
    *(Model_263084 **)&((AtBatScene *)self)->props[2] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[2]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[2]), FILE_model_game, 0x4000EAC0);
    Node_SetColor(((Model_263084 *)((AtBatScene *)self)->props[2]), Math_SetFourFloats(Temp_263084().v, 1.0f, 1.0f, 1.0f, 1.0f));
    AtBatScene_PlaceModel(self, ((Model_263084 *)((AtBatScene *)self)->props[2]), 0.0f, 10.26739f, -10.909102f);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[2]), look);
    *(Model_263084 **)&((AtBatScene *)self)->props[9] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[9]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[9]), FILE_model_game, 0x4000B400);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[9]), look);
    ((Model_263084 *)((AtBatScene *)self)->props[9])->show(0);
    *(Model_263084 **)&((AtBatScene *)self)->props[8] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[8]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[8]), FILE_model_game, 0x4000BA70);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[8]), look);
    ((Model_263084 *)((AtBatScene *)self)->props[8])->show(0);
    if (look) {
        ((Release_263084 *)look)->release();
    }
    ballLook = RenderState_Create();
    RenderState_SetLighting(ballLook, 0);
    RenderState_SetCulling(ballLook, 1);
    RenderState_SetBlend(ballLook, 1);
    *(Model_263084 **)&((AtBatScene *)self)->props[4] = newModel_263084();
    Screen_AttachNode(((Model_263084 *)((AtBatScene *)self)->props[4]), self->node);
    SceneObject_SetShape(((Model_263084 *)((AtBatScene *)self)->props[4]), FILE_model_game, 0x400095C0);
    AtBatScene_PlaceModel(self, ((Model_263084 *)((AtBatScene *)self)->props[4]), 0.0f, 10.26739f, -10.909102f);
    ModelNode_SetRenderState(((Model_263084 *)((AtBatScene *)self)->props[4]), ballLook);
    ((Model_263084 *)((AtBatScene *)self)->props[4])->show(0);
    if (ballLook) {
        ((Release_263084 *)ballLook)->release();
    }
    if (!(SuccessMatch_IsPractice() || Match_IsPracticeMode()) || ((GameState *)gGameState)->practiceKind != 1) {
        fn_1_235AF8(self->trail, 1);
    } else {
        fn_1_235AF8(self->trail, 0);
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

/* Shows the cursor of the batter. */
extern "C" void Bat_ShowCursor(void *arg0) {
    if (((AtBatState *)gAtBat)->view != 2 && ((GameState *)gGameState)->controllers[0] != 0) {
        ((VObj27E198 *)((AtBatScene *)arg0)->props[2])->vf10(1);
        ((VObj27E198 *)((AtBatScene *)arg0)->props[3])->vf10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
class V263638 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
/* Hides the cursor of the batter. */
extern "C" void Bat_HideCursor(u8 *self) {
    ((V263638 *)((AtBatScene *)self)->props[2])->vf10(0);
    ((V263638 *)((AtBatScene *)self)->props[3])->vf10(0);
}
#pragma cplusplus reset

/* Draws the cursor of the batter again for a normal or a power swing. */
void Bat_RefreshCursor(void *arg0) {
    if (((AtBatState *)gAtBat)->powerSwing != 0) {
        Bat_SetPowerCursor(arg0);
    } else {
        Bat_SetContactCursor(arg0);
    }
    Bat_ShowCursor(arg0);
    AtBatScene_HideBuntMark(arg0);
}

/* Gives the batter the cursor of a normal swing. */
void Bat_SetContactCursor(void *arg0) {
    SceneObject_SetShape(((AtBatScene *)arg0)->props[2], FILE_model_game, 0x4000EAC0);
    Bat_SetCursorSize((u8 *)arg0, ((AtBatState *)gAtBat)->reachShown / 2.5f);
}

/* Gives the batter the cursor of a power swing. */
void Bat_SetPowerCursor(void *arg0) {
    SceneObject_SetShape(((AtBatScene *)arg0)->props[2], FILE_model_game, 0x40010A20);
    Bat_SetCursorSize((u8 *)arg0, ((AtBatState *)gAtBat)->reachPower / 2.5f);
}

/* Changes the size of the batter's cursor. */
void Bat_SetCursorSize(u8 *arg0, f32 arg1) {
    AtBatScene_ScaleModel(arg0, ((AtBatScene *)arg0)->props[2], arg1);
    *(f32 *)((u8 *)((AtBatScene *)arg0)->props[2] + 0x68) = 0.5f;
    Node3D_SetChanged(((AtBatScene *)arg0)->props[2], 1);
}
typedef struct Model_2637F8 { u8 pad0[0x40]; f32 pos[3]; u8 pad4C[4]; f32 rot[3]; } Model_2637F8;
typedef struct Ball_2637F8 { u8 pad0[0xC8]; Model_2637F8 *shadow; Model_2637F8 *shadow2; } Ball_2637F8;
/* Moves and tilts the batter's cursor to where the bat is aimed. */
void Bat_PlaceCursor(u8 *arg0) {
    Ball_2637F8 *self = (Ball_2637F8 *)arg0;
    f32 angle;
    ((Model_2637F8 *)((AtBatScene *)self)->props[2])->pos[0] = 0.5139f * ((AtBatState *)gAtBat)->cursorX;
    ((Model_2637F8 *)((AtBatScene *)self)->props[2])->pos[1] = 0.5139f * ((AtBatState *)gAtBat)->cursorY;
    if (gMatch->leftBatter != 0) {
        angle = 180.0f - ((AtBatState *)gAtBat)->batAngle;
        if (angle > 180.0f) {
            angle -= 360.0f;
        }
    } else {
        angle = ((AtBatState *)gAtBat)->batAngle;
    }
    ((Model_2637F8 *)((AtBatScene *)self)->props[2])->rot[2] = 3.1415927f * angle / 180.0f;
    ((Model_2637F8 *)((AtBatScene *)self)->props[3])->pos[0] = ((Model_2637F8 *)((AtBatScene *)self)->props[2])->pos[0];
    ((Model_2637F8 *)((AtBatScene *)self)->props[3])->pos[1] = ((Model_2637F8 *)((AtBatScene *)self)->props[2])->pos[1];
    ((Model_2637F8 *)((AtBatScene *)self)->props[3])->rot[2] = ((Model_2637F8 *)((AtBatScene *)self)->props[2])->rot[2];
    Node3D_SetChanged(((Model_2637F8 *)((AtBatScene *)self)->props[2]), 1);
    Node3D_SetChanged(((Model_2637F8 *)((AtBatScene *)self)->props[3]), 1);
}

/* Colours the batter's cursor by how well the ball was hit. */
void Bat_SetCursorColor(u8 *arg0, u8 arg1) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 d[4] __attribute__((aligned(16)));
    void *p;
    arg0[0x3E] = arg1;
    p = ((AtBatScene *)arg0)->props[2];
    if (arg1 == 1) goto one;
    if (arg1 == 2) goto two;
    if (arg1 == 3) goto three;
    Node_SetColor(p, Math_SetFourFloats(a, 1.0f, 1.0f, 1.0f, 1.0f));
    return;
one:
    Node_SetColor(p, Math_SetFourFloats(b, 1.0f, 0.0f, 0.0f, 1.0f));
    return;
two:
    Node_SetColor(p, Math_SetFourFloats(c, 1.0f, 0.47f, 0.04f, 1.0f));
    return;
three:
    Node_SetColor(p, Math_SetFourFloats(d, 1.0f, 0.8f, 0.1f, 1.0f));
}

#pragma cplusplus on
struct Ball_263084;
extern "C" void Pitch_MoveArrivalMark(Ball_263084 *);
/* Makes the mark of where the pitch will arrive appear a few frames after the release, and moves it. */
extern "C" void Pitch_UpdateArrivalMark(u8 *self) {
    V263638 *obj = (V263638 *)((AtBatScene *)self)->props[4];
    s32 n = ((AtBatState *)gAtBat)->frameTotal - ((AtBatState *)gAtBat)->frame;
    n -= 5;
    if (Player_HasSameDeliveryTrait((void *)gMatch->fielder[0].who) != 0) {
        n -= 5;
    }
    if (n < 0) {
        obj->vf10(0);
    } else if (n < 5) {
        Node_SetAlpha(obj, Math_GetAbsoluteFloat((f32)n / 5.0f));
        obj->vf10(1);
    } else {
        Node_SetAlpha(obj, 1.0f);
    }
    Pitch_MoveArrivalMark((Ball_263084 *)self);
}
#pragma cplusplus reset

#pragma cplusplus on
class V263B48 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
};
extern "C" {
#pragma cplusplus on
/* Hides the arrival mark and the aim rings of the pitch. */
extern "C" void Pitch_HideMarks(u8 *self) {
    ((V263B48 *)((AtBatScene *)self)->props[4])->vf10(0);
    ((V263B48 *)((AtBatScene *)self)->props[5])->vf10(0);
    ((V263B48 *)((AtBatScene *)self)->props[6])->vf10(0);
    ((V263B48 *)((AtBatScene *)self)->props[7])->vf10(0);
    ((V263B48 *)((AtBatScene *)self)->props[8])->vf10(0);
}
#pragma cplusplus reset
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Math_CopyQuat(f32 *__restrict arg0, f32 *__restrict arg1);
/* turns the ball the way this pitch starts and chooses its model */
extern "C" void Pitch_InitArrivalMark(Ball_263084 *self) {
    f32 axis[4] __attribute__((aligned(16)));
    Model_263084 *ball = (Model_263084 *)((AtBatScene *)self)->props[4];
    u32 pitch = ((AtBatState *)GAME_263084)->pitchKind;
    const Spin_263084 *start;
    f32 x;
    f32 y;
    f32 z;
    f32 angle;
    if (pitch == 0x1C) {
        pitch = Player_GetOwnPitchType(((void *)((MatchState *)MATCH_263084)->fielder[0].who));
    }
    start = &gPitchSpins[pitch];
    x = start->axis[0];
    y = start->axis[1];
    z = start->axis[2];
    angle = start->angle;
    if (((MatchState *)MATCH_263084)->leftPitcher) {
        x *= -1.0f;
        angle *= -1.0f;
    }
    QuatObj_SetAxisAngle((Quat_263084 *)((AtBatScene *)self)->quatObj, Math_SetVec4(axis, x, y, z), angle);
    Math_CopyQuat((f32 *)((AtBatScene *)self)->objA0, (f32 *)((AtBatScene *)self)->quatObj);
    if (((MatchOptions *)((MatchTeam *)((MatchState *)MATCH_263084)->teams[1])->options)->unk16) {
        if ((u32)(((AtBatState *)GAME_263084)->view - 1) <= 1) {
            SceneObject_SetShape(ball, FILE_model_game, 0x40007320);
            RenderState_SetCulling((void *)ModelNode_GetRenderState(ball), 0);
            AtBatScene_ScaleModel(self, ball, 1.15f);
        } else {
            SceneObject_SetShape(ball, FILE_model_game, 0x40007A20);
            RenderState_SetCulling((void *)ModelNode_GetRenderState(ball), 0);
            AtBatScene_ScaleModel(self, ball, 0.85f);
        }
    } else {
        SceneObject_SetShape(ball, FILE_model_game, 0x400095C0);
        RenderState_SetCulling((void *)ModelNode_GetRenderState(ball), 1);
        AtBatScene_ScaleModel(self, ball, 0.37129274f);
    }
}
#pragma cplusplus reset

/* Copies a rotation. */
void Math_CopyQuat(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[4] = arg1[4];
    arg0[5] = arg1[5];
    arg0[6] = arg1[6];
    arg0[7] = arg1[7];
}

/* Destroys a rotation object. */
void *Math_DestroyQuat(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void QuatObj_GetMatrix(void *, const void *);
extern "C" void Mtx_Translate(void *, void *);
extern "C" void Mtx_ScaleColumns(void *, f32 *);
extern "C" void Node3D_SetLocalMatrix(void *, void *);
extern "C" void *Math_DestroyQuat(void *arg0, s32 arg1);
/* a turn made here: the first kind only gets its table of methods, the second is the result of a product and is destroyed */
struct Turn_263E24 { void *vt; u8 pad04[0xC]; f32 q[4]; Turn_263E24() { Math_CreateQuat((void **)this); } } __attribute__((aligned(16)));
struct Product_263E24 { void *vt; u8 pad04[0xC]; f32 q[4]; Product_263E24() {} ~Product_263E24() { Math_DestroyQuat(this, -1); } } __attribute__((aligned(16)));
struct Matrix_263E24 { f32 m[3][4]; Matrix_263E24() {} } __attribute__((aligned(16)));
extern "C" Product_263E24 QuatObj_Multiply(const void *, const void *);
#pragma push
#pragma dont_inline off
/* moves the ball and gives it one frame of its pitch's spin */
#pragma cplusplus on
extern "C" void *Math_DestroyQuat(void *arg0, s32 arg1);
/* a turn made here: the first kind only gets its table of methods, the second is the result of a product and is destroyed */
extern "C" Product_263E24 QuatObj_Multiply(const void *, const void *);
#pragma push
#pragma dont_inline off
#pragma opt_dead_assignments off
/* Puts the arrival mark where the pitch will reach the plate and spins it like the ball. */
extern "C" void Pitch_MoveArrivalMark(Ball_263084 *self) {
    Model_263084 *ball = (Model_263084 *)((AtBatScene *)self)->props[4];
    AtBatScene_PlaceModel(self, ball, ((AtBatState *)GAME_263084)->ballX, ((AtBatState *)GAME_263084)->ballY, -10.755092f);
    Option_263084 *option = (Option_263084 *)((MatchTeam *)((MatchState *)MATCH_263084)->teams[1])->options;
    if (((MatchOptions *)option)->unk16) {
        if ((u32)(((AtBatState *)GAME_263084)->view - 1) <= 1) {
            if ((u32)Engine_GetFrameCount() & 2) {
                SceneObject_SetShape(ball, FILE_model_game, 0x40007320);
            } else {
                SceneObject_SetShape(ball, FILE_model_game, 0x40006FC0);
            }
        } else {
            if ((u32)Engine_GetFrameCount() & 2) {
                SceneObject_SetShape(ball, FILE_model_game, 0x40007A20);
            } else {
                SceneObject_SetShape(ball, FILE_model_game, 0x40007680);
            }
        }
    } else {
        u32 pitch = ((AtBatState *)GAME_263084)->pitchKind;
        const Spin_263084 *start;
        f32 x;
        f32 y;
        f32 z;
        f32 angle;
        if (pitch == 0x1C) {
            pitch = Player_GetOwnPitchType(((void *)((MatchState *)MATCH_263084)->fielder[0].who));
        }
        start = &gPitchSpins[pitch];
        x = start->spinAxis[0];
        y = start->spinAxis[1];
        z = start->spinAxis[2];
        angle = start->spin;
        if (((MatchState *)MATCH_263084)->leftPitcher) {
            x *= -1.0f;
            angle *= -1.0f;
        }
        Turn_263E24 turn;
        Matrix_263E24 matrix;
        QuatObj_SetAxisAngle(&turn, Math_SetVec4(Temp_263084().v, x, y, z), angle);
        Math_CopyQuat((f32 *)((AtBatScene *)self)->quatObj, (f32 *)&QuatObj_Multiply(&turn, &self->turn));
        QuatObj_GetMatrix(&matrix, &self->turn);
        Mtx_Translate(&matrix, ball->pos);
        Mtx_ScaleColumns(&matrix, (f32 *)((u8 *)ball + 0x60));
        Node3D_SetLocalMatrix(ball, &matrix);
        Node3D_SetChanged(ball, 0);
    }
}
#pragma opt_dead_assignments reset
#pragma pop
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

/* Creates a rotation object. */
void **Math_CreateQuat(void **arg0) {
    extern void *lbl_1_data_654A0[];
    *arg0 = ((unsigned char *)lbl_1_data_654A0);
    return arg0;
}
#pragma cplusplus on
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Node3D_SetRotationZ(void *, f32);
#pragma push
#pragma use_lmw_stmw off
#pragma fp_contract off
#pragma function_align 4
#pragma dont_inline off
/* draws the marks of the pitch: flash and ring, second ring, wave and smoke, each with its size and transparency */
extern "C" void Pitch_UpdateAimRings(Ball_263084 *self) {
    Temp_263084 place;
    Model_263084 *flash = (Model_263084 *)((AtBatScene *)self)->props[5];
    Model_263084 *ring = (Model_263084 *)((AtBatScene *)self)->props[6];
    Model_263084 *ring2 = (Model_263084 *)((AtBatScene *)self)->props[7];
    Model_263084 *wave = (Model_263084 *)((AtBatScene *)self)->props[8];
    Model_263084 *smoke = (Model_263084 *)((AtBatScene *)self)->props[9];
    s32 visible = 0;
    f32 alphaRing2;
    f32 alphaWave;
    f32 alphaSmoke;
    f32 size;
    f32 size2;
    f32 growWave;
    f32 growSmoke;
    f32 alpha;
    f32 scale;
    f32 turn;
    if (((AtBatState *)GAME_263084)->view != 2 && ((MatchOptions *)((MatchTeam *)((MatchState *)MATCH_263084)->teams[1])->options)->unk15 != 2) {
        visible = 1;
    }
    if (((GameState *)gGameState)->controllers[0] == 0) {
        visible = 0;
    }
    Math_SetVec4(place.v, 0.0f, 10.26739f, -10.755092f);
    if (((MatchOptions *)((MatchTeam *)((MatchState *)MATCH_263084)->teams[1])->options)->unk15 != 1) {
        Math_CopyVec4_F118(place.v, GAME_263084->mark);
    }
    growWave = 1.0f;
    growSmoke = 1.0f;
    alpha = 1.0f;
    size = 0.875f - 0.25f * ((AtBatState *)GAME_263084)->timing;
    size2 = (3.0f + ((AtBatState *)GAME_263084)->unk376FC) * ((AtBatState *)GAME_263084)->unk3770C;
    size2 += size;
    if (((AtBatState *)GAME_263084)->fading) {
        if (((AtBatState *)GAME_263084)->releaseFrameOut < 6) {
            alpha = (6 - ((AtBatState *)GAME_263084)->releaseFrameOut) / 6.0f;
        } else {
            alpha = 0.0f;
        }
    }
    alphaRing2 = alpha;
    alphaWave = alpha;
    alphaSmoke = alpha;
    if (((AtBatState *)GAME_263084)->waveOn) {
        alphaRing2 = 1.0f;
        alphaRing2 -= 0.25f * ((AtBatState *)GAME_263084)->releaseFrame;
        alphaRing2 = Math_ClampFloat(0.0f, alphaRing2, 1.0f);
        alphaWave = 1.8f;
        alphaWave -= 0.2f * ((AtBatState *)GAME_263084)->releaseFrame;
        alphaWave = Math_ClampFloat(0.0f, alphaWave, 1.0f);
        alphaSmoke = 1.0f;
        alphaSmoke -= 0.16666667f * ((AtBatState *)GAME_263084)->releaseFrame;
        alphaSmoke = Math_ClampFloat(0.0f, alphaSmoke, 1.0f);
        growWave = 1.0f;
        growSmoke = 1.0f;
        growWave += 0.04 * ((AtBatState *)GAME_263084)->releaseFrame;
        growSmoke += 0.3333333333333333 * ((AtBatState *)GAME_263084)->releaseFrame;
    }
    if ((u32)(((AtBatState *)GAME_263084)->view - 1) <= 1) {
        scale = 1.15f;
    } else {
        scale = 0.85f;
    }
    if (((AtBatState *)GAME_263084)->ringOn) {
        turn = 6.2831855f * ((AtBatState *)GAME_263084)->timing;
        while (turn > 3.1415927f) {
            turn -= 6.2831855f;
        }
        AtBatScene_PlaceModelAt(self, flash, place.v);
        Node_SetAlpha(flash, alpha);
        flash->show(visible);
        AtBatScene_PlaceModelAt(self, ring, place.v);
        Node3D_SetUniformScale(ring, size * (0.5139f * scale));
        Node3D_SetRotationZ(ring, turn);
        Node_SetAlpha(ring, alpha);
        ring->show(visible);
    } else {
        Node_SetAlpha(flash, 1.0f);
        flash->show(0);
        Node_SetAlpha(ring, 1.0f);
        ring->show(0);
    }
    if (((AtBatState *)GAME_263084)->ring2On) {
        AtBatScene_PlaceModelAt(self, ring2, place.v);
        Node3D_SetUniformScale(ring2, size2 * (0.5139f * scale));
        Node_SetAlpha(ring2, alphaRing2);
        ring2->show(visible);
    } else {
        Node_SetAlpha(ring2, 1.0f);
        ring2->show(0);
    }
    if (((AtBatState *)GAME_263084)->waveOn) {
        AtBatScene_PlaceModelAt(self, wave, place.v);
        Node3D_SetUniformScale(wave, 0.5139f * scale * (growWave * size2));
        Node_SetAlpha(wave, alphaWave);
        wave->show(visible);
        if (-4.0f < ((AtBatState *)GAME_263084)->unk37704 && ((AtBatState *)GAME_263084)->unk37704 <= -0.0f) {
            if (((AtBatState *)GAME_263084)->unk37704 > -1.0f) {
                Node_SetColor(smoke, Math_SetFourFloats(Temp_263084().v, 1.0f, 1.0f, 0.0f, 0.85f * alphaSmoke));
                Node3D_SetUniformScale(smoke, 0.5139f * scale * (size + growSmoke));
            } else {
                Node_SetColor(smoke, Math_SetFourFloats(Temp_263084().v, 1.0f, 1.0f, 0.25f, 0.7f * alphaSmoke));
                Node3D_SetUniformScale(smoke, 0.5139f * scale * (size + 0.75f * growSmoke));
            }
            AtBatScene_PlaceModelAt(self, smoke, place.v);
            smoke->show(visible);
        }
    } else {
        Node_SetAlpha(wave, 1.0f);
        wave->show(0);
        Node_SetAlpha(smoke, 1.0f);
        smoke->show(0);
    }
}
#pragma pop
#pragma cplusplus reset
void *Pitch_GetStrikeZoneFrame(void *);
void *Node3D_GetLocalMatrix();
#pragma cplusplus  on
class V264764 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
class W264764 { public: virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual s32 v38(); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline void V10_264764(V264764 *self, s32 n) { self->v10(n); }
static inline s32 V38_264764(W264764 *self) { return self->v38(); }
#pragma cplusplus reset
#define S gAtBat
#define G ((u8 *)gMatch)
#define P (*(void **)(self + 0x23EE8))
#define STOP(n) ((void (*)(void *, s32))fn_1_235C4C)(P, n)
#pragma opt_common_subs off
#pragma opt_optimizecontrolflow off
/* Shows, hides and places the box of the strike zone, turned towards the camera. */
void Pitch_UpdateStrikeZone(u8 *self) {
    void Math_CopyMatrix(Blk30_264C *arg0, const Blk30_264C *arg1);
    void *obj = Pitch_GetStrikeZoneFrame(((AtBatScene *)self)->strikeZone);
    if (((AtBatState *)S)->view == 2) {
        V10_264764(obj, 0);
        STOP(0);
    } else if ((s8)((MatchOptions *)((MatchTeam *)((MatchState *)G)->teams[1])->options)->unk10 != 0) {
        V10_264764(obj, 0);
        if (((AtBatScene *)self)->strikeZone != 0) {
            STOP(0);
        }
    } else {
        switch ((s32)((AtBatState *)S)->phase) {
        case 0:
            V10_264764(obj, 1);
            break;
        case 1:
            V10_264764(obj, 0);
            if (((AtBatScene *)self)->strikeZone != 0) {
                STOP(0);
            }
            break;
        case 4:
            if (((AtBatState *)S)->swingMarks != 2) {
                V10_264764(obj, 1);
            }
            break;
        }
        if (((AtBatState *)S)->warmUp != 0) {
            V10_264764(obj, 1);
        } else if (SuccessMatch_IsPractice() || Match_IsPracticeMode() != 0) {
            if (((GameState *)gGameState)->practiceKind == 1) {
                V10_264764(obj, 1);
            }
        }
        if (((AtBatScene *)self)->unk78 != 0) {
            V10_264764(obj, 0);
            if (((AtBatScene *)self)->strikeZone != 0) {
                STOP(0);
            }
        } else if (Match_IsPracticeMode() != 0 && ((GameState *)gGameState)->practiceKind == 0) {
            if (((AtBatScene *)self)->strikeZone != 0) {
                STOP(1);
            }
        } else if (((AtBatState *)S)->state >= 5 && ((AtBatState *)S)->state <= 7) {
            if (((AtBatScene *)self)->strikeZone != 0) {
                STOP(1);
            }
        }
    }
    if (((AtBatState *)S)->warmUp == 0 && !SuccessMatch_IsPractice() && Match_IsPracticeMode() == 0 && ((GameState *)gGameState)->practiceKind != 1 && V38_264764(((void *(*)(u8 *))PlateGroup_GetBatter)(((AtBatScene *)self)->plateGroup)) == 0) {
        V10_264764(obj, 0);
    }
    {
        Blk30_264C blk;
        Math_CopyMatrix(&blk, (const Blk30_264C *)((void *(*)(void *))Node3D_GetLocalMatrix)(obj));
        if ((((AtBatState *)S)->view != 1 && ((MatchState *)G)->leftBatter == 0) || (((AtBatState *)S)->view == 1 && ((MatchState *)G)->leftBatter != 0)) {
            f32 *v = (f32 *)((AtBatScene *)self)->camera;
            ((void (*)(void *, f32, f32, f32))Mtx_MakeFromDir)(&blk, -(v[0x60 / 4] - v[0x40 / 4]), -(v[0x64 / 4] - v[0x44 / 4]), -(v[0x68 / 4] - v[0x48 / 4]));
        } else {
            f32 *v = (f32 *)((AtBatScene *)self)->camera;
            ((void (*)(void *, f32, f32, f32))Mtx_MakeFromDir)(&blk, v[0x60 / 4] - v[0x40 / 4], v[0x64 / 4] - v[0x44 / 4], v[0x68 / 4] - v[0x48 / 4]);
        }
        ((void (*)(void *, void *))Mtx_GetRotation)(&blk, (u8 *)obj + 0x50);
        Mtx_Translate(&blk, (f32 *)((u8 *)obj + 0x40));
        Mtx_ScaleColumns(&blk, (f32 *)((u8 *)obj + 0x60));
        Node3D_SetChanged(obj, 0);
        Node3D_SetLocalMatrix(obj, &blk);
        if (((AtBatScene *)self)->strikeZone != 0) {
            ((void (*)(void *, Blk30_264C))fn_1_235B18)(((AtBatScene *)self)->strikeZone, blk);
        }
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#undef S
#undef G
#undef P
#undef STOP
#pragma opt_common_subs reset
#pragma opt_optimizecontrolflow reset

/* Gives the border of the strike zone box. */
void *Pitch_GetStrikeZoneFrame(void *arg0) {
    return (u8 *)arg0 + 0x150;
}

/* Copies the matrix that places an object in the world. */
void Math_CopyMatrix(Blk30_264C *arg0, const Blk30_264C *arg1) {
    *arg0 = *arg1;
}

/* Draws the border of the strike zone again for the current camera. */
void Pitch_RedrawStrikeZoneFrame(u8 *arg0) {
    void *p = ((AtBatScene *)arg0)->strikeZone;
    if (p == NULL) {
        return;
    }
    fn_1_235EE4(p);
}

void *lbl_1_data_654A0[4] = { 0, 0, (void *)Math_DestroyQuat, 0 };
