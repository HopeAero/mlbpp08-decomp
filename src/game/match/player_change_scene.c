/* PlayerChangeScene, PlayerChangeList and ASSIGN. Code from 0x2ADBE4 to 0x2B00C0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "game/match/bench_players.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/recorded_camera.h"
#include "game/match/recorded_model.h"
#include "engine/file/file_data.h"
#include "engine/system/scene.h"
#include "game/anim/anim.h"
#include "game/arrange/strength_chart.h"
#include "game/menu/ability_plate.h"
#include "game/roster/player_code.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary_facts.h"
#include "game/sound/commentary_task.h"
#include "game/stadium/stadium.h"
#include "engine/gfx/camera.h"
#include "game/arrange/uniform_editor.h"
#include "game/match/announcer.h"
#include "game/match/field/play_scene.h"
#include "game/mii/mii_teams.h"
#include "engine/gfx/render_state.h"
#include "game/match/field_scene.h"
#include "game/match/hud/change_board.h"
#include "game/match/match_load.h"
#include "game/match/scene_man.h"
#include "game/model/field_model.h"
#include "game/model/model.h"
#include "game/model/model_set.h"
#include "game/sound/commentary_queue.h"
#include "game/match/player_change_scene_data.h"
#include "game/match/game_state.h"
#include "game/match/match_records.h"
#include "game/match/match_state.h"
#include "game/match/match_team.h"
#include "game/quick_play/mini_match_state.h"
#include "game/stadium/stadium_data.h"
#include "engine/gfx/types.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *PlayerChangeScene_Destroy(void *, s32);
void PlayerChangeScene_Update(void *);
void fn_1_2AE26C(void *);
void fn_1_2AE274(void *, f32);
void fn_1_2AE27C(void *, u8);
void fn_1_2AEA24(void *, f32);
#ifdef __cplusplus
}
#endif
/* Packs this screen loads (0 ends the list). */
enum { ROW2A_LIST = 1, ROW2A_TAB, ROW2A_LEFT, ROW2A_RIGHT };
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Node3D_SetPosition(void *, void *);
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void CameraDirector_UseCamera(void *, void *);

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 Player_GetThrowingHand(void *);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Math_ClearVec4(void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

void Math_ClearVec4(void *);

extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(int *);

extern void *MatchCrew_GetFirstCoach(void *);
extern void SceneMan_Dress(void *, s32, void *, s32);

extern void Math_CopyVec4_F118();

extern void Model_GetBoneTransform(void *, void *, s32);

extern int fn_1_2AB354(int *);
extern void SceneMan_Update(void *);

extern void *FieldScene_Destroy(void *, s32);

#pragma dont_inline on

#pragma cplusplus on
extern "C" void RecordedCamera_Apply(void *, void *);
extern "C" void Camera_SetFov(void *, f32);
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

extern void Vec_Subtract(void *, void *, void *);

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop
#pragma cplusplus on
extern "C" void *Ballpark_GetStadium(void);
extern "C" void *lbl_1_bss_EB00[];

#pragma cplusplus reset

#pragma cplusplus on
/* Scene shown for a substitution: up to ten player models, two marks on the ground, a window and a camera. */
typedef struct Vec4_2ADBE4 { f32 x, y, z, w; } Vec4_2ADBE4 __attribute__((aligned(16)));
typedef struct Point_2ADBE4 { f32 x, y; } Point_2ADBE4;
/* Model, picture or material: the virtual functions these scenes use. */
class Object_2ADBE4 {
public:
    virtual void release(); virtual void vf0C(); virtual void setVisible(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void setSpeed(f32);
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void setPlayer(s32, void *, void *); virtual void play(s32);
    u8 unk4[0x40];
    f32 unk44;
    f32 unk48;
    u8 unk4C[0x18];
    f32 unk64;
};
typedef struct Changes_2ADBE4 { u8 data[0xA4]; } Changes_2ADBE4;
typedef struct Scene_2ADBE4 {
    u8 unk0[0x38];
    s32 unk38;
    u8 unk3C[8];
    void *unk44;
    void *unk48;
    void *unk4C;
    void *unk50;
    void *cameras;              /* 0x54 */
    u8 unk58[0x18];
    u8 unk70[0x199C];
    s32 kind;                   /* 0x1A0C */
    u8 view[0x80];              /* 0x1A10 */
    void *models[10];           /* 0x1A90 */
    s32 startFrames[10];        /* 0x1AB8 */
    u8 shown[12];               /* 0x1AE0 */
    Object_2ADBE4 *player;      /* 0x1AEC */
    Object_2ADBE4 *batModel;
    void *unk1AF4;
    s32 frame;                  /* 0x1AF8 */
    s32 step;                   /* 0x1AFC */
    Object_2ADBE4 *ball;        /* 0x1B00 */
    Object_2ADBE4 *shadow;      /* 0x1B04 */
    void *unk1B08;
    s32 throws;                 /* 0x1B0C */
    u8 runnersOn;               /* 0x1B10 */
    u8 unk1B11[3];
    u8 unk1B14[0x10];
    s32 unk1B24;
    Changes_2ADBE4 changes;     /* 0x1B28 */
    s32 unk1BCC;
} Scene_2ADBE4;
typedef struct Base_2ADBE4 { u8 slot; u8 unk1[7]; s32 player; u8 unkC[4]; u8 *unk10; u8 unk14[4]; } Base_2ADBE4;
typedef struct Slot_2ADBE4 { u8 flags; u8 player; u8 position; u8 unk3[3]; } Slot_2ADBE4;
typedef struct Player_2ADBE4 { u8 unk0[0xC]; u8 *record; u8 unk10[0x1C]; } Player_2ADBE4;
typedef struct Team_2ADBE4 {
    u8 unk0[5];
    u8 unk5;
    u8 unk6;
    Slot_2ADBE4 slots[40];      /* 0x007 */
    u8 unkF7;
    Player_2ADBE4 players[40];  /* 0x0F8 */
} Team_2ADBE4;
typedef struct Match_2ADBE4 {
    u8 unk0[0x18];
    u8 unk18;
    u8 unk19[0x19ED7];
    Team_2ADBE4 *batting;       /* 0x19EF0 */
    Team_2ADBE4 *fielding;      /* 0x19EF4 */
    u8 unk19EF8[0x10];
    Base_2ADBE4 batter;         /* 0x19F08 */
    u8 unk19F20[0x30];
    Base_2ADBE4 bases[3];       /* 0x19F50 */
} Match_2ADBE4;
#define MATCH_2ADBE4 ((Match_2ADBE4 *)gMatch)

extern "C" {
extern void *ModelNode_Init(void *);
extern void Node_SetColor(void *, void *);
extern int fn_1_2AA894(void *);
extern void fn_1_2AACAC(void *, u8);
extern void fn_1_2AACB4(void *, Vec4_2ADBE4);
extern void fn_1_2AACBC(u8 *, u8);
extern void RecordedCamera_Load(void *, s32, s32);
extern void *Ballpark_GetStadium(void);
extern void SceneMan_StartClip(void *, s32, s32, s32);
extern void *RecordedModel_Create(void *);
extern void RecordedModel_Load(void *, s32, s32, s32, s32, s32);
extern s32 RecordedModel_AttachTo(void *, void *);
extern void *RecordedModel_SetVisible(void *, s32);
extern s32 RecordedModel_Start(void *, s32);
extern void *SceneMan_Create(void *);
extern s32 SceneMan_CreateModel(void *, void *, s32);
extern Vec4_2ADBE4 *FieldScene_GetSpot(s32);
extern u8 lbl_1_bss_EB04;
extern u8 lbl_1_bss_EB05;
extern void SceneMan_FacePlace(void *, void *);
extern void *MatchCrew_GetFirstUmpire(void *);
extern void SceneObject_SetShape(void *, s32, s32);
extern void ModelNode_SetRenderState(void *, void *);
extern void Node3D_SetChanged(void *, s32);
}

#pragma cplusplus reset
static inline void copyVec_2ADBE4(Vec4_2ADBE4 *to, const Vec4_2ADBE4 *from) { *to = *from; }
static inline void copyPoint_2ADBE4(Point_2ADBE4 *to, const Point_2ADBE4 *from) { *to = *from; }
#pragma cplusplus on
#pragma dont_inline off
/* Puts the new pitcher on the mound to warm up, with first baseman, runner, coach and umpire behind. */
extern "C" void PlayerChangeScene_ShowNewPitcher(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Vec4_2ADBE4 spot;
    Vec4_2ADBE4 position;
    Vec4_2ADBE4 tmp1;
    Vec4_2ADBE4 tmp2;
    Vec4_2ADBE4 tmp3;
    Vec4_2ADBE4 tmp4;
    Vec4_2ADBE4 tmp5;
    void *model;
    s32 i;
    s32 player;
    void *coach;
    Object_2ADBE4 *material;
    Object_2ADBE4 *object;
    s32 motion;
    void *pitcher;

    Stadium_Get();
    Stadium_ShowMoundAndLines(((void *(*)(void))(u32)Ballpark_GetStadium)());
    RecordedCamera_Load(self->view, FILE_demo_changepitcher, 0x40012EA4);
    for (i = 0; i < 5; i++) {
        model = Memory_New(0x70);
        if (model != 0) {
            model = SceneMan_Create(model);
        }
        SceneMan_CreateModel(model, self->unk70, 1);
        SceneMan_SetVisible(model, 1);
        fn_1_2AACAC(model, 1);
        ((PlayerChangeScene *)self)->models[i] = model;
    }
    SceneMan_Dress(((PlayerChangeScene *)self)->models[0], 2, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1]), ChangeList_GetEntering((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, 0));
    SceneMan_Dress(((PlayerChangeScene *)self)->models[1], 5, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1]), (s32)FieldScene_FindFielder(self, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1]), 2));
    SceneMan_SetSpot(((PlayerChangeScene *)self)->models[1], FieldScene_GetSpot(2), 1);
    SceneMan_FacePlace(((PlayerChangeScene *)self)->models[1], Math_SetVec4((f32 *)&tmp1, 0.0f, 0.0f, 0.0f));
    if (((MatchState *)MATCH_2ADBE4)->runner[1].player != 0xFF && ((MatchState *)MATCH_2ADBE4)->runner[1].who != 0) {
        SceneMan_Dress(((PlayerChangeScene *)self)->models[2], 4, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), ((s32)((MatchState *)MATCH_2ADBE4)->runner[1].who));
        SceneMan_SetSpot(((PlayerChangeScene *)self)->models[2], FieldScene_GetSpot(16), 1);
        SceneMan_FacePlace(((PlayerChangeScene *)self)->models[2], Math_SetVec4((f32 *)&tmp2, 0.0f, 0.0f, 0.0f));
    } else {
        SceneMan_SetVisible(((PlayerChangeScene *)self)->models[2], 0);
    }
    coach = MatchLoad_GetCrew((void *)MatchLoad_Get());
    SceneMan_Dress(((PlayerChangeScene *)self)->models[3], 8, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), (s32)MatchCrew_GetFirstCoach(coach));
    SceneMan_SetSpot(((PlayerChangeScene *)self)->models[3], FieldScene_GetSpot(9), 1);
    SceneMan_FacePlace(((PlayerChangeScene *)self)->models[3], Math_SetVec4((f32 *)&tmp3, 0.0f, 0.0f, -199.18736f));
    SceneMan_Dress(((PlayerChangeScene *)self)->models[4], 7, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), (s32)MatchCrew_GetFirstUmpire(coach));
    SceneMan_SetSpot(((PlayerChangeScene *)self)->models[4], FieldScene_GetSpot(12), 1);
    SceneMan_FacePlace(((PlayerChangeScene *)self)->models[4], Math_SetVec4((f32 *)&tmp4, 0.0f, 0.0f, 0.0f));

    object = (Object_2ADBE4 *)Memory_New(0x110);
    if (object != 0) {
        object = (Object_2ADBE4 *)ModelNode_Init(object);
    }
    *(Object_2ADBE4 **)&((PlayerChangeScene *)self)->ball = object;
    Screen_AttachNode(((Object_2ADBE4 *)((PlayerChangeScene *)self)->ball), ((PlayerChangeScene *)self)->unk4C);
    SceneObject_SetShape(((Object_2ADBE4 *)((PlayerChangeScene *)self)->ball), FILE_model_game, 0x40000020);
    ((Object_2ADBE4 *)((PlayerChangeScene *)self)->ball)->setVisible(0);
    material = (Object_2ADBE4 *)RenderState_Create();
    RenderState_SetLighting(material, 0);
    RenderState_SetCulling(material, 1);
    ModelNode_SetRenderState(((Object_2ADBE4 *)((PlayerChangeScene *)self)->ball), material);

    object = (Object_2ADBE4 *)Memory_New(0x110);
    if (object != 0) {
        object = (Object_2ADBE4 *)ModelNode_Init(object);
    }
    *(Object_2ADBE4 **)&((PlayerChangeScene *)self)->shadow = object;
    Screen_AttachNode(((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow), ((PlayerChangeScene *)self)->unk44);
    SceneObject_SetShape(((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow), FILE_model_game, 0x40003400);
    ((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow)->unk44 = 0.05f;
    ((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow)->unk64 = 0.0f;
    Node3D_SetChanged(((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow), 1);
    Node_SetColor(((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow), Math_SetFourFloats(&tmp5, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow), 0.2f);
    ModelNode_SetRenderState(((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow), material);
    ((Object_2ADBE4 *)((PlayerChangeScene *)self)->shadow)->setVisible(0);
    if (material != 0) {
        material->release();
    }

    object = (Object_2ADBE4 *)Memory_New(0x80);
    if (object != 0) {
        object = (Object_2ADBE4 *)RecordedModel_Create(object);
    }
    ((PlayerChangeScene *)self)->unk1B08 = object;
    RecordedModel_Load(((PlayerChangeScene *)self)->unk1B08, FILE_model_game, 0x400128A0, FILE_demo_changepitcher, 0x400139B4, 1);
    RecordedModel_AttachTo(((PlayerChangeScene *)self)->unk1B08, ((PlayerChangeScene *)self)->unk48);
    RecordedModel_SetVisible(((PlayerChangeScene *)self)->unk1B08, 0);
    copyVec_2ADBE4(&spot, FieldScene_GetSpot(0));
    Math_SetVec4((f32 *)&position, spot.x, 2.5f, spot.y);
    SceneMan_SetPosition(((PlayerChangeScene *)self)->models[0], &position, 1);
    fn_1_2AACB4(self->view, position);
    RecordedCamera_SetFrame(self->view, 2, 0);
    motion = 0;
    ((PlayerChangeScene *)self)->runnersOn = 0;
    Base_2ADBE4 *runner = (Base_2ADBE4 *)&((MatchState *)MATCH_2ADBE4)->runner[1];
    if (((MatchSlot *)runner)->player != 0xFF && ((MatchSlot *)runner)->who != 0) {
        ((PlayerChangeScene *)self)->runnersOn = 1;
        motion = 0x1B;
    } else if (runner[1].slot != 0xFF && runner[1].player != 0) {
        ((PlayerChangeScene *)self)->runnersOn = 1;
        motion = 0x1B;
    } else if (runner[2].slot != 0xFF && runner[2].player != 0) {
        ((PlayerChangeScene *)self)->runnersOn = 1;
        motion = 0x1B;
    }
    pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
    SceneMan_StartClip(((PlayerChangeScene *)self)->models[0], PitchingForm_GetFile(pitcher), PitchingForm_GetMotion(pitcher, motion), 0);
    if (((PlayerChangeScene *)self)->unk1B08 != 0) {
        position.y += 0.5f;
        RecordedModel_SetVisible(((PlayerChangeScene *)self)->unk1B08, 1);
        ((void (*)(void *, void *))fn_1_2AE26C)(((PlayerChangeScene *)self)->unk1B08, &position);
        fn_1_2AE274(((PlayerChangeScene *)self)->unk1B08, 0.0f);
        RecordedModel_Start(((PlayerChangeScene *)self)->unk1B08, 0);
    }
    player = ChangeList_GetEntering((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, 0);
    if (lbl_1_bss_EB04 != 0 || Player_GetThrowingHand((void *)player) == 1) {
        fn_1_319FE8((u8 *)((void *)fn_1_2AA894(((PlayerChangeScene *)self)->models[0])), 1);
        fn_1_2AE27C(((PlayerChangeScene *)self)->unk1B08, 1);
        fn_1_2AACBC(self->view, lbl_1_bss_EB05);
    } else {
        fn_1_319FE8((u8 *)((void *)fn_1_2AA894(((PlayerChangeScene *)self)->models[0])), 0);
        fn_1_2AE27C(((PlayerChangeScene *)self)->unk1B08, 0);
        fn_1_2AACBC(self->view, 0);
    }
    object = (Object_2ADBE4 *)fn_1_2AA894(((PlayerChangeScene *)self)->models[0]);
    object->setSpeed(2.5f);
    ((Object_2ADBE4 *)((PlayerChangeScene *)self)->ball)->setVisible(1);
    ((PlayerChangeScene *)self)->throws = 0;
    ((PlayerChangeScene *)self)->step = 0;
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern void Node3D_SetUniformScale(void *, f32);
extern void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
extern void Node3D_SetLocalMatrix(void *, void *);
extern unsigned int Node_IsVisible(void *);
}

#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern s32 Random_GetBelow_8005F600(s32);
extern Point_2ADBE4 *Ballpark_GetBattingOnDeckSpot(void *);
extern void *Vec_NormalizeSelf(void *);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern void BatModel_SetType(void *, s32);
extern void BenchPlayers_Build(void *, void *, void *, s32, s32);
}

#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern Point_2ADBE4 *Ballpark_GetBattingDugout(void *);
extern s32 fn_1_2AB80C(void *);
void Camera_SetNearPlane(u8 *, f32);
void PlayerChangeScene_CopyPoint(f32 *__restrict, f32 *__restrict);
}

#define ASSIGN_2ADBE4(to, from) ((void (*)(void *, void *))Math_CopyVec4_F118)(to, from)

#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_2AE26C(void *arg0) { Math_CopyVec4_F118((u8 *)arg0 + 0x60); }

void fn_1_2AE274(void *arg0, f32 arg1) { *(f32 *)((u8 *)arg0 + 0x70) = arg1; }

void fn_1_2AE27C(void *arg0, u8 arg1) { *((u8 *)arg0 + 0x48) = arg1; }

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* The pitcher's warm-up throws: picks the next motion and moves the ball and its shadow with his hand. */
extern "C" void PlayerChangeScene_UpdateWarmUp(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    f32 matrix[3][4];
    Vec4_2ADBE4 ground;
    Vec4_2ADBE4 hand;
    s32 *forms;
    void *pitcher;
    s32 inHand;
    s32 index;
    s32 motion;
    f32 frame;
    f32 release;

    SceneMan_Update(self->models[1]);
    SceneMan_Update(self->models[0]);
    if (fn_1_2AB354((int *)self->models[0]) == 0) {
        if (self->step == 0) {
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            motion = 1;
            if (self->runnersOn) {
                motion = 0x1C;
            }
            SceneMan_StartClip(self->models[0], PitchingForm_GetFile(pitcher), PitchingForm_GetMotion(pitcher, motion), 0);
            self->step = 1;
        } else if (self->step == 2) {
            forms = (s32 *)FileData_GetAddress(FILE_demo_changepitcher, 0x40013A00);
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            index = PitchingForm_GetWarmUpFinishClip((s32)PitchingForm_GetNumber(pitcher));
            if (self->runnersOn) {
                index = PitchingForm_GetWarmUpSetFinishClip((void *)PitchingForm_GetNumber(pitcher));
            }
            SceneMan_StartClip(self->models[0], FILE_demo_changepitcher, forms[index], 0);
            self->step = 3;
        } else if (self->step == 3) {
            forms = (s32 *)FileData_GetAddress(FILE_demo_changepitcher, 0x40013A10);
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            index = PitchingForm_GetWarmUpReturnClip((s32)PitchingForm_GetNumber(pitcher));
            if (self->runnersOn) {
                index = PitchingForm_GetWarmUpSetReturnClip((void *)PitchingForm_GetNumber(pitcher));
            }
            SceneMan_StartClip(self->models[0], FILE_demo_changepitcher, forms[index], 0);
            self->step = 4;
        } else if (self->step == 4) {
            pitcher = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            motion = 0;
            if (self->runnersOn) {
                motion = 0x1B;
            }
            SceneMan_StartClip(self->models[0], PitchingForm_GetFile(pitcher), PitchingForm_GetMotion(pitcher, motion), 0);
            self->step = 0;
            self->throws++;
        }
    }
    inHand = 1;
    if (self->step == 1) {
        void *thrower = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
        release = PitchingForm_GetReleaseFrame((s32)PitchingForm_GetNumber(thrower));
        frame = Anim_GetFrame(fn_1_B9BD0((void *)fn_1_2AA894(self->models[0])), 0, 2);
        if (self->runnersOn) {
            release = PitchingForm_GetSetReleaseFrame((s32)PitchingForm_GetNumber(thrower));
        }
        if (frame >= release) {
            Model_GetBonePosition(&hand, (void *)fn_1_2AA894(self->models[0]), 0x12);
            Node3D_SetPosition(self->ball, (f32 *)&hand);
            Node3D_SetUniformScale(self->ball, 0.87f);
            self->step = 2;
        }
    }
    if (self->step == 2) {
        self->ball->unk48 += 3.0f;
        inHand = 0;
        Node3D_SetChanged(self->ball, 1);
    }
    if (Node_IsVisible(self->ball) != 0 && inHand) {
        Model_GetBoneTransform(matrix, (void *)fn_1_2AA894(self->models[0]), 0x12);
        Mtx_ScaleColumnsXYZ(matrix, 0.87f, 0.87f, 0.87f);
        Node3D_SetLocalMatrix(self->ball, matrix);
        Model_GetBonePosition(&ground, (void *)fn_1_2AA894(self->models[0]), 0x12);
        ground.y = 0.05f;
        Node3D_SetPosition(self->shadow, (f32 *)&ground);
    }
    if (self->step >= 3 && self->unk1B08 != 0) {
        RecordedModel_Advance(self->unk1B08);
    } else if (self->throws == 0) {
        RecordedModel_Start(self->unk1B08, 0);
    }
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* The new batter walks from his place towards the plate. */
extern "C" void PlayerChangeScene_WalkNewBatter(void *arg0, void *batter) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Object_2ADBE4 *player;
    Vec4_2ADBE4 position;
    Vec4_2ADBE4 plate;
    Vec4_2ADBE4 angle;
    Vec4_2ADBE4 start;
    Vec4_2ADBE4 direction;
    Vec4_2ADBE4 sum;
    Vec4_2ADBE4 step;
    Point_2ADBE4 place __attribute__((aligned(16)));
    void *object;

    player = (Object_2ADBE4 *)DressedFieldModel_New(self->unk70, 1);
    player->setVisible(1);
    if (Random_GetBelow_8005F600(2) == 0) {
        RecordedCamera_Load(self->view, FILE_demo_changebatter, 0x400093D8);
        DressedFieldModel_SetClip((u8 *)player, FILE_demo_changebatter, 0x40004444);
        RecordedCamera_SetFrame(self->view, 0, 0);
    } else {
        RecordedCamera_Load(self->view, FILE_demo_changebatter, 0x400093D8);
        DressedFieldModel_SetClip((u8 *)player, FILE_demo_changebatter, 0x40001244);
        RecordedCamera_SetFrame(self->view, 1, 0);
        object = Memory_New(0x80);
        if (object != 0) {
            object = RecordedModel_Create(object);
        }
        ((PlayerChangeScene *)self)->unk1AF4 = object;
        RecordedModel_Load(((PlayerChangeScene *)self)->unk1AF4, FILE_demo_changebatter, 0x4000002C, FILE_demo_changebatter, 0x40007F54, 1);
        RecordedModel_AttachTo(((PlayerChangeScene *)self)->unk1AF4, ((PlayerChangeScene *)self)->unk48);
    }
    copyPoint_2ADBE4(&place, Ballpark_GetBattingOnDeckSpot(Stadium_Get()));
    Math_SetVec4((f32 *)&position, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    Math_SetVec4((f32 *)&plate, 0.0f, 0.0f, 0.0f);
    Math_SetVec4((f32 *)&angle, 0.0f, 0.0f, 0.0f);
    Math_SetVec4((f32 *)&start, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    Vec_Subtract((f32 *)&direction, &plate, &position);
    angle.y = Math_Atan2(direction.x, direction.z);
    Vec_Scale(&step, 20.0f, Vec_NormalizeSelf(&direction));
    Vec_Add(&sum, &position, &step);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&position, &sum);
    Model_SetPosition(player, &position);
    Model_SetRotation(player, &angle);
    fn_1_2AACB4(self->view, position);
    fn_1_2AEA24(self->view, -angle.y);
    if (((PlayerChangeScene *)self)->unk1AF4 != 0) {
        ((void (*)(void *, void *))fn_1_2AE26C)(((PlayerChangeScene *)self)->unk1AF4, &position);
        fn_1_2AE274(((PlayerChangeScene *)self)->unk1AF4, -angle.y);
        if (((MatchState *)MATCH_2ADBE4)->leftBatter != 0) {
            fn_1_2AE27C(((PlayerChangeScene *)self)->unk1AF4, 1);
        }
        RecordedModel_Start(((PlayerChangeScene *)self)->unk1AF4, 0);
    }
    player->setPlayer(1, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), batter);
    if (((MatchState *)MATCH_2ADBE4)->leftBatter != 0) {
        fn_1_319FE8((u8 *)player, 1);
        fn_1_2AACBC(self->view, 1);
        Model_SetSide(player, 1);
    }
    object = Memory_New(0x660);
    if (object != 0) {
        object = BatModel_Create(object);
    }
    *(Object_2ADBE4 **)&((PlayerChangeScene *)self)->batModel = (Object_2ADBE4 *)object;
    BatModel_Attach(((Object_2ADBE4 *)((PlayerChangeScene *)self)->batModel), (s32)ModelSet_GetScene(self->unk70), (s32)ModelSet_GetScene(self->unk70), 1);
    BatModel_SetType(((Object_2ADBE4 *)((PlayerChangeScene *)self)->batModel), Player_GetBatType(batter));
    ((Object_2ADBE4 *)((PlayerChangeScene *)self)->batModel)->setVisible(1);
    player->play(1);
    *(Object_2ADBE4 **)&((PlayerChangeScene *)self)->player = player;
    BenchPlayers_Build(self->unk1B14, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), self->unk70, 1, 7);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_2AEA24(void *arg0, f32 arg1) { *(f32 *)((u8 *)arg0 + 0x74) = arg1; }

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* Shows up to three pinch runners coming out of the dugout side by side. */
extern "C" void PlayerChangeScene_ShowPinchRunners(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Vec4_2ADBE4 turns[3];
    Vec4_2ADBE4 spots[3];
    Vec4_2ADBE4 base;
    Vec4_2ADBE4 angle;
    Vec4_2ADBE4 center;
    Vec4_2ADBE4 a0, a1, a2, b0, b1, b2, t0, t1, t2;
    Vec4_2ADBE4 eye;
    Vec4_2ADBE4 aim;
    Vec4_2ADBE4 far;
    Point_2ADBE4 place;
    f32 side;
    void *model;
    s32 i;
    u8 *camera;

    copyPoint_2ADBE4(&place, Ballpark_GetBattingDugout(Stadium_Get()));
    Math_SetVec4((f32 *)&base, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    PlayerChangeScene_CopyPoint((f32 *)&turns[0], (f32 *)FieldScene_GetSpot(16));
    PlayerChangeScene_CopyPoint((f32 *)&turns[1], (f32 *)FieldScene_GetSpot(17));
    PlayerChangeScene_CopyPoint((f32 *)&turns[2], (f32 *)FieldScene_GetSpot(18));
    Math_ClearVec4(&spots[0]);
    Math_ClearVec4(&spots[1]);
    Math_ClearVec4(&spots[2]);
    const s32 frames[3] = { 40, 50, 60 };
    side = 1.0f;
    if (place.x < 0.0f) {
        side = -1.0f;
        ASSIGN_2ADBE4(&spots[0], Math_SetVec4((f32 *)&a0, base.x - 8.0f * side, 0.0f, 15.0f + base.z));
        ASSIGN_2ADBE4(&spots[1], Math_SetVec4((f32 *)&a1, base.x, 0.0f, base.z));
        ASSIGN_2ADBE4(&spots[2], Math_SetVec4((f32 *)&a2, base.x + 8.0f * side, 0.0f, base.z - 15.0f));
        ((PlayerChangeScene *)self)->startFrames[0] = frames[0];
        ((PlayerChangeScene *)self)->startFrames[1] = frames[1];
        ((PlayerChangeScene *)self)->startFrames[2] = frames[2];
    } else {
        ASSIGN_2ADBE4(&spots[0], Math_SetVec4((f32 *)&b0, base.x + 8.0f * side, 0.0f, base.z - 15.0f));
        ASSIGN_2ADBE4(&spots[1], Math_SetVec4((f32 *)&b1, base.x, 0.0f, base.z));
        ASSIGN_2ADBE4(&spots[2], Math_SetVec4((f32 *)&b2, base.x - 8.0f * side, 0.0f, 15.0f + base.z));
        ((PlayerChangeScene *)self)->startFrames[0] = frames[2];
        ((PlayerChangeScene *)self)->startFrames[1] = frames[1];
        ((PlayerChangeScene *)self)->startFrames[2] = frames[0];
    }
    for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
        model = Memory_New(0x70);
        if (model != 0) {
            model = SceneMan_Create(model);
        }
        ((PlayerChangeScene *)self)->models[i] = model;
        SceneMan_CreateModel(((PlayerChangeScene *)self)->models[i], self->unk70, 1);
        SceneMan_Dress(((PlayerChangeScene *)self)->models[i], 4, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), ChangeList_GetEntering((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, i));
        Math_ClearVec4(&angle);
        if (ChangeList_GetKind((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, i) == 2) {
            ASSIGN_2ADBE4(&angle, Math_SetVec4((f32 *)&t0, turns[0].x, 0.0f, turns[0].y));
        } else if (ChangeList_GetKind((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, i) == 3) {
            ASSIGN_2ADBE4(&angle, Math_SetVec4((f32 *)&t1, turns[1].x, 0.0f, turns[1].y));
        } else if (ChangeList_GetKind((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, i) == 4) {
            ASSIGN_2ADBE4(&angle, Math_SetVec4((f32 *)&t2, turns[2].x, 0.0f, turns[2].y));
        }
        SceneMan_SetPosition(((PlayerChangeScene *)self)->models[i], &spots[i], 1);
        SceneMan_WalkTo(((PlayerChangeScene *)self)->models[i], &angle, 2, 1);
        SceneMan_SkipRandomFrames(((PlayerChangeScene *)self)->models[i]);
        fn_1_2AAA20((int *)((PlayerChangeScene *)self)->models[i]);
        SceneMan_SetVisible(((PlayerChangeScene *)self)->models[i], 0);
    }
    Math_SetVec4((f32 *)&center, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    camera = (u8 *)Scene_GetCamera(((PlayerChangeScene *)self)->scene, 0);
    ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&eye, center.x - 118.0f * side, 24.9f, center.z - 49.0f * side));
    ASSIGN_2ADBE4(camera + 0x60, Math_SetVec4((f32 *)&aim, center.x + 132.0f * side, -10.3f, center.z + 69.0f * side));
    Camera_SetFov(camera, 0.6f);
    Camera_SetNearPlane(camera, 0.5f);
    if (fn_1_2AB80C(Stadium_Get()) == 5 && center.x < 0.0f) {
        ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&far, center.x - 200.0f * side, 24.9f, center.z - 10.0f * side));
    }
    BenchPlayers_Build(self->unk1B14, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0]), self->unk70, 1, 7);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Sets how near a camera starts to see. */
void Camera_SetNearPlane(u8 *arg0, f32 arg1) {
    ((Camera *)arg0)->nearPlane = arg1;
    Camera_SetChanged(arg0, 1);
}

/* Copies a point of the ground. */
void PlayerChangeScene_CopyPoint(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}

#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
/* Moves the place of one of several players: the ones nearer to the line go in front, half a step aside. */
extern "C" void PlayerChangeScene_SpreadFielders(u8 *arg0, f32 *place, f32 *angles, int which) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    Vec4_2ADBE4 offset;
    Vec4_2ADBE4 sum;
    f32 own = angles[which];
    s32 before = 0;
    s32 i;
    f32 side;

    for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
        if (angles[i] < own) {
            before++;
        }
    }
    side = 1.0f;
    if (place[0] < 0.0f) {
        side = -1.0f;
    }
    Math_SetVec4((f32 *)&offset, 8.0f * (f32)-before * side, 0.0f, 15.0f * (f32)before);
    Vec_Add(&sum, place, &offset);
    ASSIGN_2ADBE4(place, &sum);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern Point_2ADBE4 *Ballpark_GetFieldingDugout(void *);
s32 fn_1_2AF534(s32);
}

/* Up to four fielders who come in, placed by the angle from which each one arrives. */
extern "C" void PlayerChangeScene_ShowNewFielders(void *arg0) {
    s32 count;
    s32 i;
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    f32 angles[10];
    Vec4_2ADBE4 base;
    Vec4_2ADBE4 spot;
    Vec4_2ADBE4 look;
    Vec4_2ADBE4 from;
    Vec4_2ADBE4 to;
    Vec4_2ADBE4 center;
    Vec4_2ADBE4 middle;
    Vec4_2ADBE4 eye;
    Vec4_2ADBE4 aim;
    Vec4_2ADBE4 far;
    Point_2ADBE4 place;
    f32 side;
    void *model;
    s32 n;
    s32 kind;
    s32 j;
    s32 half;
    u8 *camera;

    copyPoint_2ADBE4(&place, Ballpark_GetFieldingDugout(Stadium_Get()));
    Math_SetVec4((f32 *)&base, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    side = 1.0f;
    if (place.x < 0.0f) {
        side = -1.0f;
    }
    count = 0;
    for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
        if (((PlayerChangeScene *)self)->shown[i]) {
            model = Memory_New(0x70);
            if (model != 0) {
                model = SceneMan_Create(model);
            }
            SceneMan_CreateModel(model, self->unk70, 1);
            copyVec_2ADBE4(&spot, FieldScene_GetSpot(ChangeList_GetNewPosition((u8 *)((PlayerChangeScene *)self)->changes, (u8)i) - 1));
            Math_SetVec4((f32 *)&look, spot.x, 0.0f, spot.y);
            SceneMan_SetPosition(model, &base, 1);
            SceneMan_WalkTo(model, &look, 2, 1);
            kind = 5;
            if (ChangeList_GetNewPosition((u8 *)((PlayerChangeScene *)self)->changes, (u8)i) == 2) {
                kind = 3;
            }
            SceneMan_SkipRandomFrames(model);
            SceneMan_Dress(model, kind, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1]), ChangeList_GetEntering((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, i));
            fn_1_2AAA20((int *)model);
            SceneMan_SetVisible(model, 0);
            ((PlayerChangeScene *)self)->models[count] = model;
            ((PlayerChangeScene *)self)->startFrames[count] = 60;
            count++;
            if (count >= 4) {
                break;
            }
        }
    }
    for (j = 0, n = 0; j < fn_1_AB514(self->changes.data); j++) {
        if (n < count && ((PlayerChangeScene *)self)->shown[j]) {
            if (((PlayerChangeScene *)self)->models[n] != 0) {
                Math_CopyPoint(&from, (void *)fn_1_2AF534((s32)((PlayerChangeScene *)self)->models[n]));
                angles[j] = Math_GetAbsoluteFloat(180.0f * Math_Atan2(from.x, -from.z) / 3.1415927f);
                n++;
            }
        } else {
            angles[j] = 180.0f;
        }
    }
    half = count / 2;
    ASSIGN_2ADBE4(&base, Math_SetVec4((f32 *)&middle, base.x + 8.0f * (f32)half * side, 0.0f, base.z - 15.0f * (f32)half));
    for (j = 0; j < count; j++) {
        Math_CopyPoint(&to, &base);
        PlayerChangeScene_SpreadFielders((u8 *)self, (f32 *)&to, angles, j);
        SceneMan_SetPosition(((PlayerChangeScene *)self)->models[j], &to, 0);
    }
    Math_SetVec4((f32 *)&center, 10.26739f * place.x, 0.0f, 10.26739f * place.y);
    camera = (u8 *)Scene_GetCamera(((PlayerChangeScene *)self)->scene, 0);
    ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&eye, center.x - 118.0f * side, 24.9f, center.z - 49.0f * side));
    ASSIGN_2ADBE4(camera + 0x60, Math_SetVec4((f32 *)&aim, center.x + 132.0f * side, -10.3f, center.z + 69.0f * side));
    Camera_SetFov(camera, 0.6f);
    Camera_SetNearPlane(camera, 0.5f);
    if (fn_1_2AB80C(Stadium_Get()) == 5 && center.x < 0.0f) {
        ASSIGN_2ADBE4(camera + 0x40, Math_SetVec4((f32 *)&far, center.x - 200.0f * side, 24.9f, center.z - 10.0f * side));
    }
    BenchPlayers_Build(self->unk1B14, ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1]), self->unk70, 1, 7);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_1_2AF534(s32 arg0) {
    return arg0 + 0x30;
}

/* Shows the field from one side when the change is only of positions. */
void PlayerChangeScene_ShowFieldView(PlayerChangeScene *self) {
    extern void *Ballpark_GetStadium(void);
    extern void PlayCamera_GetPlace(void *, void *, s32);
    extern void Camera_SetFov(void *, f32);
    u8 *p = (u8 *)Scene_GetCamera(self->scene, 0);
    PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, p + 0x40, 1);
    PlayCamera_GetPlace((u8 *)&((Stadium *)Ballpark_GetStadium())->unk40, p + 0x60, 9);
    Camera_SetFov(p, 0.5f);
}
#pragma cplusplus on
#pragma dont_inline off
#pragma fp_contract off
extern "C" {
extern s32 ChangeBoard_New(void *, void *, Changes_2ADBE4, s32);
}

/* One frame of the scene, by its kind: 0 batter, 1 and 3 a group of players, 2 pitcher, 4 only the camera. */
#pragma function_align 4
#pragma ppc_iro_level 1
/* Moves the scene of a change one frame and ends it. */
extern "C" void PlayerChangeScene_Update(void *arg0) {
    Scene_2ADBE4 *self = (Scene_2ADBE4 *)arg0;
    f32 matrix[3][4];
    s32 done;
    s32 i;

    if (self->unk38 == 5) {
        done = 0;
        FieldScene_Update((u8 *)self);
        if (self->unk1B24 == 0) {
            self->unk1B24 = ChangeBoard_New(self, self->unk50, self->changes, self->unk1BCC);
        }
        if (self->kind == 2) {
            if (RecordedCamera_Advance(self->view) == 0) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
                return;
            }
            Camera_SaveProjection(Scene_GetCamera(self->cameras, 0));
            PlayerChangeScene_UpdateWarmUp(self);
            RecordedCamera_Apply(self->view, Scene_GetCamera(self->cameras, 0));
        }
        if (self->kind == 0) {
            RecordedCamera_Advance(self->view);
            if (DressedFieldModel_AdvanceMotion((u8 *)self->player, 0, 1.0f) != 0) {
                done = 1;
            }
            self->player->play(0);
            if (done) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
            }
            if (self->batModel != 0 && BatModel_IsVisible(self->batModel) != 0) {
                if (self->unk1AF4 != 0) {
                    RecordedModel_Advance(self->unk1AF4);
                }
                Model_GetBoneTransform(matrix, self->player, 0x12);
                BatModel_SetTransform(self->batModel, matrix);
            }
            RecordedCamera_Apply(self->view, Scene_GetCamera(self->cameras, 0));
        }
        if (self->kind == 1 || self->kind == 3) {
            Camera_SaveProjection(Scene_GetCamera(self->cameras, 0));
            for (i = 0; i < fn_1_AB514(self->changes.data); i++) {
                if (self->models[i] != 0 && self->startFrames[i] < self->frame) {
                    SceneMan_SetVisible(self->models[i], 1);
                    SceneMan_Update(self->models[i]);
                }
            }
            if (self->frame >= 180) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
            }
        } else if (self->kind == 4) {
            *(f32 *)((u8 *)Scene_GetCamera(self->cameras, 0) + 0x60) -= 2.0f;
            if (self->frame > 450) {
                Fade_CoverWith(10, 0, 0, 0);
                self->unk38 = 6;
            }
        }
        CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(self->cameras, 0));
        self->frame++;
    }
}
#pragma function_align reset
#pragma ppc_iro_level reset
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* When the picture is dark, the scene of a change is over. */
extern "C" void PlayerChangeScene_WaitFadeOut(PlayerChangeScene *self) {
    ((VObjG *)self)->vf34();
    if (Fade_IsRunning() == 0) {
        if (self->kind == 0) {
            if (CommentaryTask_Get() != 0) {
                CommentaryTask_UpdateBigMoment(CommentaryTask_Get());
                CommentaryTask_ResetBatter(CommentaryTask_Get());
                CommentaryTask_CallNewBatter(CommentaryTask_Get());
            }
            if (Announcer_Get() != 0) {
                Announcer_CallNewBatter(Announcer_Get());
            }
        }
        ((VObjG *)self)->f38 = 7;
    }
}

/* Finds who plays a position in a line-up. */
extern "C" u8 *PlayerChangeScene_FindByPosition(void *arg0, u8 (*arg1)[6], u32 arg2) {
    u8 *ret = 0;
    u8 i;
    for (i = 0; i < 40; i++) {
        if (arg2 == ((LineupRow *)arg1)[i].position) {
            ret = (u8 *)&((LineupRow *)arg1)[i];
            break;
        }
    }
    return ret;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
extern "C" {
void PlayerChangeList_SetOut(void *, u8, s32, u8, u8);
void PlayerChangeList_SetIn(void *, u8, s32, u8, u8);
void PlayerChangeList_SetKind(void *, u8, s32);
void fn_1_2AFD24(u8 *, u8);
}

/* Lists the fielders who changed: for each position, who plays there now and who did before. */
extern "C" void PlayerChangeScene_ListFielderChanges(Scene_2ADBE4 *self) {
    s32 count = 0;
    Slot_2ADBE4 *before = (Slot_2ADBE4 *)((u8 *)&((GameState *)gGameState)->savedRows[0]);
    Slot_2ADBE4 *now = ((Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1])->slots;
    s32 anyNew = 0;
    s32 position;

    for (position = 1; position < 10; position++) {
        Slot_2ADBE4 *in = (Slot_2ADBE4 *)PlayerChangeScene_FindByPosition(self, (u8 (*)[6])now, (u8)position);
        Slot_2ADBE4 *out = (Slot_2ADBE4 *)PlayerChangeScene_FindByPosition(self, (u8 (*)[6])before, (u8)position);
        if (out->player != in->player) {
            u8 *inRecord = (u8 *)((MatchTeam *)((MatchState *)MATCH_2ADBE4)->teams[1])->players[in->player].player;
            u8 *outRecord = (u8 *)((MatchTeam *)((MatchState *)MATCH_2ADBE4)->teams[1])->players[out->player].player;
            s32 replaced = 0;
            s32 oldPosition;
            u8 i;
            if (out->flags & 2) {
                replaced = 1;
            }
            oldPosition = 0;
            for (i = 0; i < 40; i++) {
                if (inRecord == (u8 *)((MatchTeam *)((MatchState *)MATCH_2ADBE4)->teams[1])->players[before[i].player].player) {
                    oldPosition = before[i].position;
                    break;
                }
            }
            if (oldPosition == 0) {
                anyNew = 1;
                self->shown[count] = 1;
            } else {
                self->shown[count] = 0;
            }
            PlayerChangeList_SetOut(&self->changes, count, (s32)outRecord, position, replaced);
            PlayerChangeList_SetIn(&self->changes, count, (s32)inRecord, position, 0);
            PlayerChangeList_SetKind(&self->changes, count, 0);
            count++;
        }
    }
    if (((PlayerChangeScene *)self)->kind == 3 && !anyNew) {
        ((PlayerChangeScene *)self)->kind = 4;
    }
    fn_1_2AFD24(self->changes.data, count);
    ((PlayerChangeScene *)self)->unk1BCC = (s32)(Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[1];
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

/* Notes who leaves in a change, with his position. */
void PlayerChangeList_SetOut(void *arg0, u8 arg1, s32 arg2, u8 arg3, u8 arg4) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x4) = arg2;
    *((u8 *)arg0 + arg1 + 0x2C) = arg3;
    *((u8 *)arg0 + arg1 + 0x36) = arg4;
}

/* Notes who enters in a change, with his position. */
void PlayerChangeList_SetIn(void *arg0, u8 arg1, s32 arg2, u8 arg3, u8 arg4) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x40) = arg2;
    *((u8 *)arg0 + arg1 + 0x68) = arg3;
    *((u8 *)arg0 + arg1 + 0x72) = arg4;
}

/* Notes what kind of change it is: fielder, batter or runner of a base. */
void PlayerChangeList_SetKind(void *arg0, u8 arg1, s32 arg2) {
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x7C) = arg2;
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_2AFD24(u8 *arg0, u8 arg1) { *arg0 = arg1; }

#pragma cplusplus on
#pragma dont_inline off
/* Lists the pinch hitter and the pinch runners (request: which of them, and their places in the order). */
extern "C" void PlayerChangeScene_ListPinchChanges(Scene_2ADBE4 *self, u8 *request) {
    Team_2ADBE4 *team = (Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0];
    s32 count = 0;
    Slot_2ADBE4 *before = (Slot_2ADBE4 *)((u8 *)&((GameState *)gGameState)->savedRows[0]);
    Slot_2ADBE4 *now = team->slots;

    if (request[0xB1] & 1) {
        s32 slot = ((MatchTeam *)team)->current;
        s32 replaced = 0;
        Slot_2ADBE4 *out = (Slot_2ADBE4 *)&((LineupRow *)before)[slot];
        Slot_2ADBE4 *in = (Slot_2ADBE4 *)&((LineupRow *)now)[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[out->player].player, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[in->player].player,
                    ((MatchState *)MATCH_2ADBE4)->batter.batting->firstPosition ? ((MatchState *)MATCH_2ADBE4)->batter.batting->firstPosition : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 1);
        count++;
    }
    if (request[0xB1] & 2) {
        s32 slot = request[0xB4];
        s32 replaced = 0;
        Slot_2ADBE4 *out = (Slot_2ADBE4 *)&((LineupRow *)before)[slot];
        Slot_2ADBE4 *in = (Slot_2ADBE4 *)&((LineupRow *)now)[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[out->player].player, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[in->player].player,
                    ((MatchState *)MATCH_2ADBE4)->runner[1].batting->firstPosition ? ((MatchState *)MATCH_2ADBE4)->runner[1].batting->firstPosition : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 2);
        count++;
    }
    if (request[0xB1] & 4) {
        s32 slot = request[0xB6];
        s32 replaced = 0;
        Slot_2ADBE4 *out = (Slot_2ADBE4 *)&((LineupRow *)before)[slot];
        Slot_2ADBE4 *in = (Slot_2ADBE4 *)&((LineupRow *)now)[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[out->player].player, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[in->player].player,
                    ((MatchState *)MATCH_2ADBE4)->runner[2].batting->firstPosition ? ((MatchState *)MATCH_2ADBE4)->runner[2].batting->firstPosition : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 3);
        count++;
    }
    if (request[0xB1] & 8) {
        s32 slot = request[0xB8];
        s32 replaced = 0;
        Slot_2ADBE4 *out = (Slot_2ADBE4 *)&((LineupRow *)before)[slot];
        Slot_2ADBE4 *in = (Slot_2ADBE4 *)&((LineupRow *)now)[slot];
        if (out->flags & 2) {
            replaced = 1;
        }
        PlayerChangeList_SetOut((Changes_2ADBE4 *)((PlayerChangeScene *)self)->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[out->player].player, out->position, replaced);
        PlayerChangeList_SetIn(&self->changes, count, (s32)(u8 *)((MatchTeam *)team)->players[in->player].player,
                    ((MatchState *)MATCH_2ADBE4)->runner[3].batting->firstPosition ? ((MatchState *)MATCH_2ADBE4)->runner[3].batting->firstPosition : in->position, 0);
        PlayerChangeList_SetKind(&self->changes, count, 4);
        count++;
    }
    fn_1_2AFD24(self->changes.data, count);
    ((PlayerChangeScene *)self)->unk1BCC = (s32)(Team_2ADBE4 *)((MatchState *)MATCH_2ADBE4)->teams[0];
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Removes the scene of a change. */
void *PlayerChangeScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        BenchPlayers_Destroy(((PlayerChangeScene *)arg0)->benchPlayers, -1);
        RecordedCamera_Destroy(((PlayerChangeScene *)arg0)->view, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

const f32 lbl_1_rodata_23CCC[3] = { 0.6f, 0.6f, 0.87f };
u8 lbl_1_bss_EB05;
u8 lbl_1_bss_EB04;
void * lbl_1_bss_EB00[1];
