/* Replay, ReplaySteps and AtBatScene. Code from 0x52C8A4 to 0x53315C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/at_bat/pitch_controls.h"
#include "game/match/effect.h"
#include "game/match/field/play_calls.h"
#include "game/match/field/play_scene.h"
#include "game/match/hud/cut_in.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/replay_wipe.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/match_plate_appearance.h"
#include "game/match/match_setup.h"
#include "game/match/side_change_scene.h"
#include "game/match/state/match_state.h"
#include "engine/2d/quad.h"
#include "engine/file/file_data.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "engine/math/mtx.h"
#include "engine/math/vec.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/strength_chart.h"
#include "game/menu/keyboard.h"
#include "game/mii/mii_teams.h"
#include "game/model/model_set.h"
#include "game/replay/replay_mix.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/stadium/ballpark.h"
#include "game/stadium/stadium.h"
#include "game/ui/label_and_slides.h"
#include "engine/gfx/camera.h"
#include "game/anim/anim.h"
#include "game/arrange/uniform_editor.h"
#include "game/match/field/fielder_speed_and_look.h"
#include "game/match/injury_scene.h"
#include "game/match/play_camera.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary_facts.h"
#include "game/sound/commentary_queue.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/credits_screen.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/match/match_load.h"
#include "game/match/player_change_list.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/match/walked_in_run_scene.h"
#include "game/replay/replay_camera.h"
#include "game/match/field/play_scene_data.h"
#include "game/replay/replay_data.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/input_pad.h"
#include "game/match/at_bat/at_bat_scene_data.h"
#include "game/stadium/stadium_data.h"
#include "game/replay/replay_record.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *AtBatScene_GetFielder(void *, s32);
void *AtBatScene_GetUmpire(void *, s32);
void Replay_CloseSign(u8 *);
void Replay_DestroySign(u8 *);
s32 Replay_HasRecording(void *);
s32 Replay_IsBottomHalf(u8 *);
u8 Replay_IsRecordingDone(u8 *);
u8 Replay_IsSignGone(void *);
void Replay_SetReason(void *, s32);
void Replay_StartClosing(u8 *, u8);
#ifdef __cplusplus
}
#endif
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
typedef struct SeqStep41D334 { SeqFn41D334 fn; s32 unkC; } SeqStep41D334;
typedef struct SeqSm41D334 {
    SeqOwner41D334 *owner;
    s32 count[3];
    s32 index;
    s32 cur[3];
    SeqStep41D334 *steps[3];
    s32 mode[3];
} SeqSm41D334;
#pragma cplusplus reset

extern void *lbl_1_data_145860[];
extern s32 gReplay;
void __destroy_new_array(void *, void *);
void Replay_DestroyScene(u8 *);
s32 ReplaySteps_Destroy(s32, s32);
/* One result to enter in the records: two values, each tried in two tables. */
extern void *BenchPlayers_Create(void *);

#pragma cplusplus on
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
typedef void (Tgt52B510::*Ptmf52B510)();
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
#pragma cplusplus reset
#pragma force_active on
#pragma force_active reset
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
extern u8 *gField;
#pragma pack(push, 2)
#pragma pack(pop)
extern void Replay_WriteInningText(void *, s32, u8, u8, u16 *);
extern void Node_SetColor(void *, void *);
extern void Vec_NormalizeSelf(void *);
extern s32 FieldModel_GetMotion(void *, s32, s32);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset
extern void Model_SetRotation(void *, void *);
extern void Model_SetPosition(void *, void *);

typedef struct { u8 pad0[0x48]; u8 *p48; u8 pad1[0x1CC - 0x4C]; s32 idx; u8 sub[1]; } Obj5324;
extern MatchState *gMatch;
extern void Screen_StartFadeOut(s32);
extern void Replay_Record(void *);
extern void Replay_StartPlayback(u8 *, s32, u8);
extern void Replay_SortHighlights(u8 *);
extern void Replay_UpdatePlayback(void *);
extern void *ModelFiles_Get(void *);
extern void *ModelFiles_IsCrewFaceReady(void *, s32);
extern void *ModelFiles_IsPlayerFaceReady(void *, s32, s32);
extern void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);
extern void ModelFiles_LoadCrewFace(void *, s32 *, s32);
extern void ModelFiles_LoadPlayerFace(void *, s32 *, s32, s32);
extern void ReplaySteps_RunPrevious(void *);
extern void ReplaySteps_RunNext(void *);
extern void ReplaySteps_Next(void *);
extern void *ModelFiles_IsPlayerUniformReady(void *, s32, s32);
extern s32 lbl_1_bss_1E138[2];
extern void ModelFiles_LoadCrewUniform(void *, void *, s32);
void ReplaySteps_Previous(void *);
s32 ReplaySteps_Get(void *);

void Rand_ShuffleShorts(void *arg0, s32 arg1, s16 *arg2);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Label_Add(s32, s32, u16);

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *ModelNode_Init(void *);
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset

extern void *gRecordWatch[];
#pragma cplusplus on
struct Single528884 : Base528884 {
    ~Single528884() {}
    static void operator delete(void *p) {
        gRecordWatch[0] = 0;
        Memory_Delete(p);
    }
};
#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

extern void *BenchPlayers_Destroy(void *, s32);
#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on

/* Replay of a play: what was recorded (one key frame every three frames, one tick per frame) and the models that act it out again. */
#pragma cplusplus on
struct Model_52C8A4 {
    virtual void release();
    virtual void v0C();
    virtual void show(s32);
    virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void refresh();                /* 0x40 */
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void attach(void *, s32);      /* 0x58 */
    u8 pad4[0x3C];
    f32 pos[4];     /* 0x40 */
    u8 pad50[0x10];
    f32 colour[4];  /* 0x60 */
};
struct Key_52C8A4 { u8 b[0x188]; };
struct Tick_52C8A4 { u8 b[0x70]; };
struct ActorA_52C8A4 { u8 b[0x54]; };
struct ActorB_52C8A4 { u8 b[0x58]; };
struct ActorC_52C8A4 { u8 b[0x60]; };
struct Name_52C8A4 { s32 w[5]; };
struct Data_52C8A4 {
    Key_52C8A4 keys[300];
    Tick_52C8A4 ticks[900];     /* 0x1CB60 */
    u8 text[0x14];              /* 0x35520 */
    u8 pitcher[0x5C];           /* 0x35534 */
    u8 batter[0x58];            /* 0x35590 */
    ActorA_52C8A4 fielders[8];  /* 0x355E8 */
    ActorB_52C8A4 runners[3];   /* 0x35888 */
    ActorA_52C8A4 fielders2[9]; /* 0x35990 */
    ActorB_52C8A4 runners2[4];  /* 0x35C84 */
    ActorC_52C8A4 throwers[1];  /* 0x35DE4 */
    ActorA_52C8A4 extras[2];    /* 0x35E44 */
    ActorA_52C8A4 umpires[4];   /* 0x35EEC */
    u8 ball[0x14];              /* 0x3603C */
    u16 frames;                 /* 0x36050 */
    u16 hitFrame;
    u16 u6054;
    u16 u6056;
    u16 u6058;
    u16 u605A;
    u8 u605C;
    u8 u605D;
    u8 pad605E[2];
    f32 mound;                  /* 0x36060 */
    u8 u6064;
    u8 u6065;
    u8 pad6066[2];
    s32 rank;
    u16 serial;                 /* 0x3606C */
    u8 occupied[4];
    u8 pad6072[2];
    s32 u6074;
    s32 u6078;
    s32 pad607C;
    f32 hitDir[4];              /* 0x36080 */
    s32 u6090;
    s32 u6094;
    s32 nameA[10];              /* 0x36098 */
    s32 nameB[10];
    s32 numberA[10];            /* 0x360E8 */
    s32 numberB[10];
    s32 namePlay[6];            /* 0x36138 */
    s32 image[4];               /* 0x36150 */
    s32 numberPlay[2];          /* 0x36160 */
    Name_52C8A4 near[7];        /* 0x36168 */
    Name_52C8A4 far[7];         /* 0x361F4 */
};
struct Replay_52C8A4 {
    u8 pad0[0x38];
    Data_52C8A4 *slots[4];
    Data_52C8A4 *data;       /* 0x48 */
    u8 used[4];
    void *light[3];          /* 0x50 */
    void *scene;             /* 0x5C */
    u8 *camera;
    void *scene2d;           /* 0x64 */
    void *camera2d;
    void *group6C;
    void *group70;
    void *group74;
    void *players;           /* 0x78 */
    u8 *bars;
    Model_52C8A4 *caption;   /* 0x80 */
    union {
        Model_52C8A4 *models[35];
        struct {
            Model_52C8A4 *before[15];
            Model_52C8A4 *fielders[9]; /* 0xC0: after the hit */
            Model_52C8A4 *runners[4];
            Model_52C8A4 *throwers[1];
            Model_52C8A4 *extras[2];
            Model_52C8A4 *umpires[4];
        } hit;
    };
    Model_52C8A4 *props[8];  /* 0x110 */
    void *ball[2];           /* 0x130 */
    s32 state;               /* 0x138 */
    s32 kind;
    s32 phase;
    u8 shown;                /* 0x144 */
    u8 order[3];
    u16 frame;               /* 0x148 */
    u16 u14A;
    u16 cut;
    u8 u14E, u14F;
    u8 lead;                 /* 0x150 */
    u8 pad151[3];
    void *u154;
    s32 pad158;
    void *u15C;
    void *sound;             /* 0x160 */
    s32 u164;
    s32 reason;              /* 0x168 */
    s32 u16C;
    u16 loops;
    u8 pad172[0x18C - 0x172];
    s32 u18C, u190, u194, u198, u19C, u1A0;
    u8 resources[0x20];      /* 0x1A4 */
    void *board;             /* 0x1C4 */
    u8 held;
};
struct Score_52CE5C { f32 a; s32 b; };
extern "C" {
s32 Screen_GetPixelWidth(void *);
s32 Screen_GetPixelHeight(void *);
s32 Model_GetPosition(void *);
extern void *gAtBat;
void *PlateGroup_GetBatter(void *);
void *PlateGroup_GetPitcher(void *);
void *PlateGroup_GetCatcher(void *);
void *PlateGroup_GetUmpire(void *);
s32 PlateGroup_GetWindupKind(void *);
f32 Field_GetMoundHeight(void *);
void *MatchCrew_GetHomeUmpire(void *);
void *MatchCrew_GetFirstUmpire(void *);
void *MatchCrew_GetSecondUmpire(void *);
void *MatchCrew_GetThirdUmpire(void *);
u8 *Look_GetSpecialUniform(s32, s32);
void Replay_SelectRecording(u8 *);
s32 AtBatScene_GetLightSet(void *);
s32 fn_1_52D594(void *__restrict, void *__restrict);
}
/* shows a model only while its point on the screen is inside the picture */
extern "C" void Replay_ShowModelIfSeen(Model_52C8A4 *model) {
    f32 width = Screen_GetPixelWidth(Engine_GetGraphics());
    f32 height = Screen_GetPixelHeight(Engine_GetGraphics());
    f32 pos[4] __attribute__((aligned(16)));
    f32 screen[4] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Math_ClearVec4(screen);
    Math_CopyVec4_F118(pos, (void *)Model_GetPosition(model));
    pos[1] = 0.0f;
    Camera_ProjectToScreen(pos, screen);
    if (screen[2] < 0.0f) {
        model->show(0);
    } else if (-75.0f <= screen[0] && screen[0] <= 75.0f + width && -20.0f <= screen[1] && screen[1] <= 150.0f + height) {
        model->show(1);
    } else {
        model->show(0);
    }
}
#pragma cplusplus reset

/* Prepares the replays, with room for four recordings. */
void *Replay_Create(u8 *self) {
    void fn_1_532C90(int* arg0, int arg1);
    void ReplaySteps_Init(s32 *arg0);
    u8 *Replay_InitRecording(u8 *arg0);
    extern void SwingReach_Create(void *);
    extern void *lbl_1_data_145860[];
    s32 off;
    s32 i;
    UpdateTask_Create(self);
    *(void **)self = lbl_1_data_145860;
    *(s32 *)&((Replay *)self)->unk48 = 0;
    *(s32 *)&((Replay *)self)->light[0] = 0;
    *(s32 *)&((Replay *)self)->light[1] = 0;
    *(s32 *)&((Replay *)self)->light[2] = 0;
    *(s32 *)&((Replay *)self)->scene2d = 0;
    *(s32 *)&((Replay *)self)->camera2d = 0;
    *(s32 *)&((Replay *)self)->bars = 0;
    *(s32 *)&((Replay *)self)->caption = 0;
    ((Replay *)self)->state = 0;
    *(s32 *)&((Replay *)self)->replayOverlay = 0;
    *(s32 *)&((Replay *)self)->unk15C = 0;
    *(s32 *)&((Replay *)self)->sound = 0;
    SwingReach_Create(((Replay *)self)->resources);
    *(s32 *)&((Replay *)self)->board = 0;
    ReplaySteps_Init((s32 *)(((Replay *)self)->steps2));
    ((Replay *)self)->unk38 = 0;
    ((Replay *)self)->unk4C = 0;
    ((Replay *)self)->unk3C = 0;
    ((Replay *)self)->unk4D[0] = 0;
    ((Replay *)self)->unk40 = 0;
    ((Replay *)self)->unk4D[1] = 0;
    ((Replay *)self)->unk44 = 0;
    ((Replay *)self)->unk4F = 0;
    ((Replay *)self)->unk164 = 4;

    for (i = 0, off = 0; i < ((Replay *)self)->unk164; off += 4, i++) {
        void *p = Memory_NewInHeap(0x36280, 1);
        if (p != 0) {
            p = (void *)((s32 (*)(void *))Replay_InitRecording)(p);
        }
        *(void **)(self + off + 0x38) = p;
        
    }
    *(s32 *)&((Replay *)self)->props[0] = 0;
    *(s32 *)&((Replay *)self)->props[1] = 0;
    *(s32 *)&((Replay *)self)->props[2] = 0;
    *(s32 *)&((Replay *)self)->props[3] = 0;
    *(s32 *)&((Replay *)self)->props[4] = 0;
    *(s32 *)&((Replay *)self)->props[5] = 0;
    *(s32 *)&((Replay *)self)->props[6] = 0;
    *(s32 *)&((Replay *)self)->props[7] = 0;
    *(s32 *)&((Replay *)self)->scene = 0;
    *(s32 *)&((Replay *)self)->unk60 = 0;
    *(s32 *)&((Replay *)self)->group6C = 0;
    *(s32 *)&((Replay *)self)->group70 = 0;
    *(s32 *)&((Replay *)self)->group74 = 0;
    *(s32 *)&((Replay *)self)->players = 0;
    *(s32 *)&((Replay *)self)->unk84 = 0;
    *(s32 *)&((Replay *)self)->unk88 = 0;
    *(s32 *)&((Replay *)self)->unk8C[0] = 0;
    *(s32 *)&((Replay *)self)->unk8C[1] = 0;
    *(s32 *)&((Replay *)self)->unk8C[2] = 0;
    *(s32 *)&((Replay *)self)->unk8C[3] = 0;
    *(s32 *)&((Replay *)self)->unk8C[4] = 0;
    *(s32 *)&((Replay *)self)->unk8C[5] = 0;
    *(s32 *)&((Replay *)self)->unk8C[6] = 0;
    *(s32 *)&((Replay *)self)->unk8C[7] = 0;
    *(s32 *)&((Replay *)self)->unkAC[0] = 0;
    *(s32 *)&((Replay *)self)->unkAC[1] = 0;
    *(s32 *)&((Replay *)self)->unkAC[2] = 0;
    *(s32 *)&((Replay *)self)->unkB8 = 0;
    *(s32 *)&((Replay *)self)->unkBC = 0;
    *(s32 *)&((Replay *)self)->unkC0[0] = 0;
    *(s32 *)&((Replay *)self)->unkC0[1] = 0;
    *(s32 *)&((Replay *)self)->unkC0[2] = 0;
    *(s32 *)&((Replay *)self)->unkC0[3] = 0;
    *(s32 *)&((Replay *)self)->unkC0[4] = 0;
    *(s32 *)&((Replay *)self)->unkC0[5] = 0;
    *(s32 *)&((Replay *)self)->unkC0[6] = 0;
    *(s32 *)&((Replay *)self)->unkC0[7] = 0;
    *(s32 *)&((Replay *)self)->unkC0[8] = 0;
    *(s32 *)&((Replay *)self)->unkE4[0] = 0;
    *(s32 *)&((Replay *)self)->unkE4[1] = 0;
    *(s32 *)&((Replay *)self)->unkE4[2] = 0;
    *(s32 *)&((Replay *)self)->unkE4[3] = 0;
    *(s32 *)&((Replay *)self)->steps1 = 0;
    *(s32 *)&((Replay *)self)->unkF8[0] = 0;
    *(s32 *)&((Replay *)self)->unkF8[1] = 0;
    *(s32 *)&((Replay *)self)->unk100[0] = 0;
    *(s32 *)&((Replay *)self)->unk100[1] = 0;
    *(s32 *)&((Replay *)self)->unk100[2] = 0;
    *(s32 *)&((Replay *)self)->unk100[3] = 0;
    *(s32 *)&((Replay *)self)->ball[0] = 0;
    *(s32 *)&((Replay *)self)->ball[1] = 0;
    ((Replay *)self)->unk188 = 0;
    ((Replay *)self)->unk18C = 0;
    ((Replay *)self)->unk190 = 0;
    ((Replay *)self)->unk194 = 0;
    ((Replay *)self)->unk198 = 0;
    ((Replay *)self)->unk19C = 0;
    ((Replay *)self)->unk1A0 = 0;
    ((Replay *)self)->held = 0;
    ((Replay *)self)->unk1CC = 0;
    fn_1_532C90((int *)(self + 0x1D0), (int)self);
    return self;
}

/* Empties a new recording. */
u8 *Replay_InitRecording(u8 *arg0) {
    Math_ClearVec4((u8 *)((ReplayRecording *)arg0)->hitDir);
    Memory_Clear(arg0, 0x36280);
    return arg0;
}

#pragma cplusplus on
/* Destroys the replays and their recordings. */
extern "C" u8 *Replay_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel526A1C *p;
        s32 i;
        *(void **)arg0 = lbl_1_data_145860;
        p = (VObjDel526A1C *)((Replay *)arg0)->caption;
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel526A1C **)&((Replay *)arg0)->caption = 0;
        }
        if (((Replay *)arg0)->bars != 0) {
            __destroy_new_array(((void *)((Replay *)arg0)->bars), (void *)Quad_Destroy);
            *(void **)&((Replay *)arg0)->bars = 0;
        }
        Replay_DestroyScene(arg0);
        p = (VObjDel526A1C *)((Replay *)arg0)->camera2d;
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel526A1C **)&((Replay *)arg0)->camera2d = 0;
        }
        p = (VObjDel526A1C *)((Replay *)arg0)->scene2d;
        if (p != 0) {
            if (p != 0) {
                p->v08(1);
            }
            *(VObjDel526A1C **)&((Replay *)arg0)->scene2d = 0;
        }
        for (i = 0; i < ((Replay *)arg0)->unk164; i++) {
            if (*(void **)(arg0 + i * 4 + 0x38) != 0) {
                Memory_Delete(*(void **)(arg0 + i * 4 + 0x38));
                *(void **)(arg0 + i * 4 + 0x38) = 0;
            }
        }
        gReplay = 0;
        ReplaySteps_Destroy((s32)(((Replay *)arg0)->steps2), -1);
        SwingReach_Destroy(((Replay *)arg0)->resources, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* Forgets the splash effects when somebody else has deleted them. */
void Replay_HandleMessage(u8 *arg0, void *arg1) {
    if (fn_1_B84E0(arg1) == 4) {
        u32 cur = (u32)Task_GetCaller();
        u32 t = (u32)((Replay *)arg0)->unk15C;
        if (t != 0 && cur == t) {
            *(u32 *)&((Replay *)arg0)->unk15C = 0;
        }
    }
    UpdateTask_OnMessage(arg0, arg1);
}
#pragma cplusplus on
struct Order_52CE5C { u8 player; u8 b[5]; };
struct Player_52CE5C { void *info; u8 b[0x28]; };
struct Team_52CE5C {
    u8 pad0[8];
    Order_52CE5C order[42];
    Player_52CE5C players[1]; /* 0x104 */
};
struct Match_52CE5C {
    u8 pad0[0x18];
    u8 inning;
    u8 pad19[0x29 - 0x19];
    u8 extra;
    u8 pad2A[0x9E - 0x2A];
    u16 u9E;
    u8 padA0[0x19EF0 - 0xA0];
    u8 *batting;
    u8 *pitching;
    Team_52CE5C *teamA;
    Team_52CE5C *teamB;
    u8 pad19F00[0x19F10 - 0x19F00];
    void *u19F10;
    u8 pad19F14[0x19FA0 - 0x19F14];
    void *u19FA0;
};

struct Global_52CE5C {
    u8 pad0[0x375D8];
    u8 mode;
    u8 pad375D9[0x37770 - 0x375D9];
    u8 bases[4];
};
#define MATCH_52CE5C (*(Match_52CE5C **)&gMatch)
#define GLOBAL_52CE5C (*(Global_52CE5C **)&gAtBat)
/* starts recording: clears the data and notes who is on the field, the score and the names to show */
extern "C" void Replay_StartRecording(Replay_52C8A4 *self) {
    s32 i;
    u16 serial;
    ((FieldPlay *)gField)->fairMark = 0;
    self->state = 1;
    self->kind = 0;
    self->phase = 0;
    self->frame = 0;
    self->lead = 0;
    self->cut = 0;
    self->reason = 0;
    Replay_SelectRecording((u8 *)self);
    serial = self->data->serial;
    Memory_Clear(self->data, 0x36280);
    self->data->serial = serial;
    Replay_StoreMatchState(self->data->text);
    Replay_StorePitcherLook(self->data->pitcher, PlateGroup_GetPitcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    Replay_StoreBatterLook(self->data->batter, PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    for (i = 0; i < 8; i++) {
        if (i == 0) {
            Replay_StoreCatcherLook(self->data->fielders + i, PlateGroup_GetCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        } else {
            Replay_StoreFielderLook(self->data->fielders + i, (void *)((s32)AtBatScene_GetFielder(AtBatScene_Get(), (u8)i)));
        }
    }
    for (i = 0; i < 3; i++) {
        Replay_StoreRunnerLook(self->data->runners + i, AtBatScene_GetRunnerModel(AtBatScene_Get(), (u8)i), i);
    }
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            Replay_StorePlateUmpireLook(self->data->umpires + i, PlateGroup_GetUmpire(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        } else {
            Replay_StoreBaseUmpireLook(self->data->umpires + i, AtBatScene_GetUmpire(AtBatScene_Get(), (u8)i));
        }
    }
    self->data->u6058 = Player_GetPitchingForm(((void *)((MatchState *)MATCH_52CE5C)->fielder[0].who));
    self->data->u6058 = ((MatchState *)MATCH_52CE5C)->unk9E;
    self->data->u605A = Player_GetBattingForm(((void *)((MatchState *)MATCH_52CE5C)->batter.who));
    self->data->u605C = ((AtBatState *)GLOBAL_52CE5C)->view;
    self->data->mound = Field_GetMoundHeight(AtBatScene_Get());
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            self->data->occupied[i] = 1;
        } else {
            self->data->occupied[i] = ((u8 *)((s32)GLOBAL_52CE5C + (0x37770 + i)))[-1] != 0; /* bases[i - 1] */
        }
    }
    self->data->u6074 = AtBatScene_GetLightSet(AtBatScene_Get());
    self->data->u6078 = ((MatchState *)MATCH_52CE5C)->leftBatter;
    self->data->u6090 = ((MatchTeam *)((MatchState *)MATCH_52CE5C)->teams[0])->current;
    self->data->u6094 = PlateGroup_GetWindupKind(AtBatScene_GetPlateGroup(AtBatScene_Get()));
    {
        void *plays = MatchLoad_GetCrew((void *)MatchLoad_Get());
        Team_52CE5C *team;
        void *info;
        team = (Team_52CE5C *)((MatchState *)MATCH_52CE5C)->away;
        for (i = 0; i < ((MatchState *)MATCH_52CE5C)->hasDesignatedHitter + 9; i++) {
            info = ((MatchTeam *)team)->players[((MatchTeam *)team)->rows[i].player].player;
            self->data->nameA[i] = Look_GetFaceModel(info);
            self->data->numberA[i] = (s32)Look_GetTeamUniform((u32)info, (u8 *)team);
        }
        team = (Team_52CE5C *)((MatchState *)MATCH_52CE5C)->home;
        for (i = 0; i < ((MatchState *)MATCH_52CE5C)->hasDesignatedHitter + 9; i++) {
            info = ((MatchTeam *)team)->players[((MatchTeam *)team)->rows[i].player].player;
            self->data->nameB[i] = Look_GetFaceModel(info);
            self->data->numberB[i] = (s32)Look_GetTeamUniform((u32)info, (u8 *)team);
        }
        self->data->namePlay[0] = Look_GetFaceModel(MatchCrew_GetHomeUmpire(plays));
        self->data->namePlay[1] = Look_GetFaceModel(MatchCrew_GetFirstUmpire(plays));
        self->data->namePlay[2] = Look_GetFaceModel(MatchCrew_GetSecondUmpire(plays));
        self->data->namePlay[3] = Look_GetFaceModel(MatchCrew_GetThirdUmpire(plays));
        self->data->namePlay[4] = Look_GetFaceModel((void *)MatchCrew_GetTeamFirstCoach((u8 *)plays, self->data->text[5]));
        self->data->namePlay[5] = Look_GetFaceModel((void *)MatchCrew_GetTeamThirdCoach((u8 *)plays, self->data->text[5]));
        self->data->image[0] = (s32)Look_GetSpecialUniform(0, 0);
        self->data->image[1] = (s32)Look_GetSpecialUniform(0, 0);
        self->data->image[2] = (s32)Look_GetSpecialUniform(0, 0);
        self->data->image[3] = (s32)Look_GetSpecialUniform(0, 0);
        self->data->numberPlay[0] = (s32)Look_GetTeamUniform((u32)((void *)MatchCrew_GetTeamFirstCoach((u8 *)plays, self->data->text[5])), (u8 *)((MatchState *)MATCH_52CE5C)->teams[0]);
        self->data->numberPlay[1] = (s32)Look_GetTeamUniform((u32)((void *)MatchCrew_GetTeamThirdCoach((u8 *)plays, self->data->text[5])), (u8 *)((MatchState *)MATCH_52CE5C)->teams[0]);
    }
    {
        f32 across = 1.0f; /* dead value: the original keeps this 1.0 among its constants */
        Score_52CE5C side = *(Score_52CE5C *)Stadium_GetDugoutSpot(((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()), 0);
        across = side.a;
        if (across > 0.0f) {
            for (s32 i = 0; i < 7; i++) {
                fn_1_52D594(self->data->near + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), 1, i));
                fn_1_52D594(self->data->far + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), 0, i));
            }
        } else {
            for (s32 i = 0; i < 7; i++) {
                fn_1_52D594(self->data->near + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), 0, i));
                fn_1_52D594(self->data->far + i, MatchCrew_GetBenchPlayer(MatchLoad_GetCrew((void *)MatchLoad_Get()), 1, i));
            }
        }
    }
}
#pragma cplusplus reset

/* Gives one of the eight fielders of the view of the at-bat. */
void *AtBatScene_GetFielder(void *arg0, s32 arg1) {
    return (char *)((AtBatScene *)arg0)->fielderModels[arg1];
}

/* Gives one of the four umpires of the view of the at-bat. */
void *AtBatScene_GetUmpire(void *arg0, s32 arg1) {
    return (char *)((AtBatScene *)arg0)->umpireModels[arg1];
}

/* Tells which set of lights the view of the at-bat uses. */
s32 AtBatScene_GetLightSet(void *arg0) {
    return ((AtBatScene *)arg0)->unk23EE0;
}

M2C_UNK fn_1_52D594(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[0] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[1] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[2] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[3] = ((s32 *)arg1)[3];
    ((s32 *)arg0)[4] = ((s32 *)arg1)[4];
    return (s32)arg0;
}

extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Replay_NoteHomeRun(void *);
extern s32 Replay_KeepHighlight(u8 *);
/* Stops recording, notes how long the play was and where the ball fell, and may keep it as a highlight. */
void Replay_StopRecording(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    if (((Replay *)arg0)->state == 1) {
        ((Replay *)arg0)->state = 0;
        ((ReplayRecording *)((Replay *)arg0)->unk48)->frames = ((Replay *)arg0)->frame;
        ((ReplayRecording *)((Replay *)arg0)->unk48)->hitSide = ((MatchState *)gMatch)->hitSide;
        Math_CopyVec4_F118((u8 *)((ReplayRecording *)((Replay *)arg0)->unk48)->hitDir,
                  Math_SetVec4(v, 10.26739f * ((MatchState *)gMatch)->fallX,
                             0.0f,
                             10.26739f * ((MatchState *)gMatch)->fallZ));
        if (((FieldPlay *)gField)->overFence != 0) {
            Replay_NoteHomeRun(arg0);
        }
        if (((Replay *)arg0)->unk164 > 1) {
            Replay_KeepHighlight(arg0);
        }
        ((Replay *)arg0)->unk1C9 = 1;
    }
}

/* Notes why the play is worth a replay; a home run stopped at 1 is not replaced. */
void Replay_SetReason(void *arg0, s32 arg1) {
    if (((Replay *)arg0)->reason != 1) {
        ((Replay *)arg0)->reason = arg1;
    }
}
#pragma cplusplus on
#pragma legacy_struct_alignment on
struct Runner_52D6C0 {
    u8 base;            /* twice the base, plus one on the way */
    u8 pad1[3];
    s16 out;            /* 0x4 */
    u8 pad6[0xAC - 6];
};
struct Play_52D6C0 {
    u8 pad0[8];
    u8 u08;
    u8 pad9[7];
    u8 u10;
    u8 pad11[8];
    u8 u19;
    u8 pad1A[0x58 - 0x1A];
    s16 result;         /* 0x58 */
    u8 pad5A[0x225E - 0x5A];
    Runner_52D6C0 runners[4]; /* 0x225E */
};
extern "C" {
extern u8 *gGameState;
s32 Random_GetBelowSafe(s32);
void *GameRoot_GetFrontLayer(void *);
f64 Math_GetAbsoluteDouble(s32);
}
static inline s32 level_52D6C0(void) {
    return (((GameState *)gGameState)->rules >> 8) & 3;
}
#define PLAY_52D6C0 (*(Play_52D6C0 **)&gField)
#define MATCH_52D6C0 ((u8 *)gMatch)
/* decides whether the play deserves a replay; `reason` says why */
extern "C" s32 Replay_DecideToShow(Replay_52C8A4 *self) {
    s32 level;
    ((MatchState *)MATCH_52D6C0)->unk3B3 = 0;
    if (Injury_FindInTeams() == 1 || Injury_FindOnField() == 1) {
        return 0;
    }
    level = level_52D6C0();
    if (level == 0 || ((FieldPlay *)PLAY_52D6C0)->foul != 0 || ((Replay *)self)->reason == 0xF) {
        return 0;
    }
    {
        u8 rate[4] = { 0, 30, 55, 100 };
        Match_52CE5C *match = MATCH_52CE5C;
        u8 percent = rate[level];
        s32 batting = ((MatchTeam *)((MatchState *)match)->teams[0])->runs;
        s32 pitching = ((MatchTeam *)((MatchState *)match)->teams[1])->runs;
        if (((Replay *)self)->reason == 0) {
            if (((Replay *)self)->cut != 0) {
                ((Replay *)self)->reason = 0xE;
            } else if (((Replay *)self)->unk48 != 0 && ((ReplayRecording *)((Replay *)self)->unk48)->homeRunKind != 0) {
                ((Replay *)self)->reason = 0xD;
            } else {
                switch ((s16)((FieldPlay *)PLAY_52D6C0)->resultCode) {
                case 0x79 ... 0x82:
                    ((Replay *)self)->reason = 2;
                    if (batting > pitching) {
                        percent *= 0.3f;
                    }
                    break;
                case 0x12 ... 0x1A:
                    ((Replay *)self)->reason = 9;
                    break;
                case 9 ... 0x11:
                    ((Replay *)self)->reason = 0xA;
                    break;
                case 0x49 ... 0x51:
                    ((Replay *)self)->reason = 0xB;
                    break;
                default:
                    if (((Replay *)self)->lead != 0) {
                        if (batting < pitching && batting + ((Replay *)self)->lead > pitching) {
                            ((Replay *)self)->reason = 0xC;
                        } else if (batting <= pitching && batting + ((Replay *)self)->lead >= pitching) {
                            ((Replay *)self)->reason = 0xC;
                            percent *= 0.5f;
                        }
                    }
                    break;
                }
            }
        } else if (((Replay *)self)->reason == 8) {
            if (((MatchState *)MATCH_52D6C0)->hitY - ((MatchState *)MATCH_52D6C0)->wall > 0.0f) {
                percent = 100;
            }
        } else if (((Replay *)self)->reason == 1) {
            u32 distance = Math_GetAbsoluteDouble(batting - pitching);
            if (((FieldPlay *)PLAY_52D6C0)->runs != 0) {
                if (distance > 4) {
                    percent *= 0.4f;
                }
            } else if (((FieldPlay *)PLAY_52D6C0)->unk10 != 0) {
                if (distance > 2) {
                    percent *= 0.4f;
                }
            } else {
                s32 found = 0;
                s32 base;
                for (base = 1; base < 4; base++) {
                    if (((FieldPlay *)PLAY_52D6C0)->runner[base].flags < 0 && (s8)((FieldPlay *)PLAY_52D6C0)->runner[base].from >> 1 != base) {
                        found = 1;
                        break;
                    }
                }
                if (found == 0) {
                    ((Replay *)self)->reason = 0;
                }
            }
        }
        if (((Replay *)self)->reason != 0) {
            if (Random_GetBelowSafe(100) < percent) {
                ((MatchState *)MATCH_52D6C0)->unk3B3 = 1;
                if (((Replay *)self)->sound == 0) {
                    ((Replay *)self)->sound = ReplayWipe_New(self, GameRoot_GetFrontLayer(fn_1_2AB800()));
                }
                ReplayWipe_Start(((Replay *)self)->sound);
                Sound_PlayEffect(Engine_GetSound(), 0x2050);
            } else {
                ((Replay *)self)->reason = 0;
            }
        }
    }
    return ((MatchState *)MATCH_52D6C0)->unk3B3 != 0;
}
#pragma legacy_struct_alignment reset
#pragma cplusplus reset

/* Gives a whole number without its sign, for the difference of runs. */
f64 Math_GetAbsoluteDouble(s32 arg0) {
    return Math_AbsDouble(arg0);
}

/* Notes the moment at which the ball splashes in the water. */
void Replay_NoteSplash(u8 *arg0) {
    if (((Replay *)arg0)->state == 1) {
        ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36056 = ((Replay *)arg0)->frame;
    }
}

/* Tells whether the play being shown was in the bottom half of an inning. */
s32 Replay_IsBottomHalf(u8 *arg0) {
    if (((Replay *)arg0)->state == 2) {
        u8 *p = ((Replay *)arg0)->unk48;
        if (p != 0) {
            return ((ReplayRecording *)p)->text[5] != 0;
        }
    }
    return 0;
}

/* Starts showing a replay: the chosen one, the one after a play or the best plays of the match. */
void Replay_Play(u8 *arg0, s32 arg1) {
    void Replay_BuildOverlay(struct Replay_52C8A4 *);
    if (arg1 == 2) {
        Replay_SortHighlights(arg0);
    }
    Replay_StartPlayback(arg0, arg1, 0);
    Replay_BuildOverlay((struct Replay_52C8A4 *)arg0);
    ((Replay *)arg0)->unk188 = 0;
}

/* Starts to cover the picture to end a replay. */
void Replay_StartClosing(u8 *arg0, u8 arg1) {
    if (((Replay *)arg0)->unk14E == 0) {
        ((Replay *)arg0)->unk14E = 1;
        ((Replay *)arg0)->unk14F = arg1;
        CutIn_SetKind(MatchState_GetCutIns(), 0);
        Stadium_SetHomeRunShow(Ballpark_GetStadium(), 0);
        if (gMatch->unk3B3 != 0 && ((Replay *)arg0)->sound != 0) {
            ReplayWipe_Start(((Replay *)arg0)->sound);
            Sound_PlayEffect(Engine_GetSound(), 0x2050);
        } else {
            Screen_StartFadeOut(0xC);
        }
        ((Replay *)arg0)->unk1C9 = 0;
    }
}

/* Tells whether there is a recorded play to show. */
s32 Replay_HasRecording(void *arg0) {
    return *(u16 *)((u8 *)((Replay *)arg0)->unk38 + 0x36050) != 0;
}

/* One frame of the replays: records or shows. */
void Replay_Update(void *arg0) {
    switch (((Replay *)arg0)->state) {
    default:
        return;
    case 1:
        Replay_Record(arg0);
        return;
    case 2:
        Replay_UpdatePlayback(arg0);
        return;
    }
}

void Replay_StartHitPart(void *);
void Replay_RecordPitch(void *);
void Replay_RecordHit(void *);
s32 PlayScene_HasUpdated(void *);
void Replay_CountFrame(u8 *);
#pragma inline_depth(0)
/* Records one frame, up to 15 seconds, and passes from the at-bat to the play. */
void Replay_Record(void *p) {
    u8 *arg0 = (u8 *)p;
    if (((Replay *)arg0)->frame >= 0x384) {
        return;
    }
    if (((Replay *)arg0)->phase == 0 && AtBatScene_Get() == 0) {
        if (Play_GetScene() != 0) {
            if (PlayScene_HasUpdated(Play_GetScene()) == 0) {
                return;
            }
            Replay_StartHitPart(arg0);
        } else {
            return;
        }
    }
    if (((Replay *)arg0)->phase == 1 && Play_GetScene() == 0) {
        Replay_StopRecording(arg0);
        return;
    }
    if (((ReplayRecording *)((Replay *)arg0)->unk48)->endFrame != 0) {
        if (CutIn_IsAsked(MatchState_GetCutIns()) == 0) {
            Replay_StopRecording(arg0);
            return;
        }
    }
    switch (((Replay *)arg0)->phase) {
    case 0:
        Replay_RecordPitch(arg0);
        break;
    case 1:
        Replay_RecordHit(arg0);
        break;
    }
    Replay_CountFrame(arg0);
}
#pragma inline_depth(1000)
/* Tells whether the scene of the play has already run a frame. */
s32 PlayScene_HasUpdated(void *arg0) {
    return ((PlayScene *)arg0)->playing;
}
#pragma c99 on
typedef struct { u8 b[0x12]; } N52DDDC;
typedef struct { u8 pad0[0x48]; u8 *data; u8 pad1[0x148 - 0x4c]; u16 n; u8 pad2[2]; u16 m; } S52DDDC;
/* Records a frame of the at-bat: camera, pitcher, batter, fielders, umpires and ball. */
void Replay_RecordPitch(void *self_) {
    s32 AtBatScene_GetBallShadow(void *arg0);
    s32 AtBatScene_GetBallModel(void *arg0);
    u8 *r;
    S52DDDC *self = (S52DDDC *)self_;
    u8 *q;
    s32 i;
    if (((Replay *)self)->frame % 3 == 0) {
        r = (u8 *)((ReplayRecording *)((Replay *)self)->unk48)->keys[((Replay *)self)->frame / 3];
        Replay_StoreCamera(r, fn_1_786CC(AtBatScene_Get()));
        Replay_StorePitcherMotion(r + 0xe, PlateGroup_GetPitcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        Replay_StoreBatterPlace(r + 0x14, PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        for (i = 0; i < 8; i++) Replay_StoreMan(&((N52DDDC *)(r + 0x20))[i], ((void *(*)(void *, s32))AtBatScene_GetFielder)(AtBatScene_Get(), (u8)i));
        for (i = 0; i < 3; i++) Replay_StoreMan(&((N52DDDC *)(r + 0xb0))[i], AtBatScene_GetRunnerModel(AtBatScene_Get(), (u8)i));
        Replay_StorePlateUmpireMotion(r + 0xe6, PlateGroup_GetUmpire(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        Replay_StoreCatcherPlace(r + 0xec, PlateGroup_GetCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
        for (i = 0; i < 4; i++) Replay_StoreMan(&((N52DDDC *)(r + 0xf2))[i], ((void *(*)(void *, s32))AtBatScene_GetUmpire)(AtBatScene_Get(), (u8)i));
        Replay_StoreObject(r + 0x13a, AtBatScene_GetBallModel(AtBatScene_Get()));
        Replay_StoreShown(r + 0x148, AtBatScene_GetBallShadow(AtBatScene_Get()));
        Replay_StoreObject(r + 0x14a, AtBatScene_GetObject(AtBatScene_Get(), 0xc));
    }
    q = (u8 *)((ReplayRecording *)((Replay *)self)->unk48)->ticks[((Replay *)self)->frame];
    Replay_StoreBatterMotion(q, PlateGroup_GetBatter(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    Replay_StoreCatcherMotion(q + 0x20, PlateGroup_GetCatcher(AtBatScene_GetPlateGroup(AtBatScene_Get())));
    Replay_StorePitchMark(q + 0x30, AtBatScene_GetObject(AtBatScene_Get(), 4));
    if (((ReplayRecording *)((Replay *)self)->unk48)->unk3605D == 0) {
        u8 v = ((AtBatState *)gAtBat)->brokenBat;
        if (v != 0) {
            Replay_StoreBrokenBat(q + 0x6c, v);
            ((ReplayRecording *)((Replay *)self)->unk48)->unk3605D = ((AtBatState *)gAtBat)->brokenBat;
        }
    }
    if (((Replay *)self)->cut == 0 && ((AtBatState *)gAtBat)->view == 8) {
        ((Replay *)self)->cut = ((Replay *)self)->frame + 2;
    }
}
#pragma c99 reset

/* Gives the ball of the view of the at-bat. */
s32 AtBatScene_GetBallModel(void *arg0) {
    return (s32)((AtBatScene *)arg0)->props[0];
}

/* Gives the shadow of the ball of the view of the at-bat. */
s32 AtBatScene_GetBallShadow(void *arg0) {
    return (s32)((AtBatScene *)arg0)->props[1];
}
#pragma use_lmw_stmw on
typedef struct { u8 b[0x12]; } N52E07C;
typedef struct { u8 b[0xa]; } M52E07C;
typedef struct {
    u8 a[0xe];
    N52E07C b[9];
    N52E07C c[4];
    u8 d[0xa];
    M52E07C e[2];
    N52E07C f[4];
    u8 g[0xe];
    u8 h[0xe];
    u8 i[0xe];
} R52E07C;
typedef struct {
    u8 a[9][8];
    u8 b[4][4];
    u8 c[4][4];
    u8 d;
    u8 pad[7];
} Q52E07C;
typedef struct { u8 pad[0x1cb60]; Q52E07C q[1]; } B52E07C;
typedef struct { u8 pad0[0x48]; u8 *data; u8 pad1[0x148 - 0x4c]; u16 n; } S52E07C;
/* Records a frame of the play after the hit: camera, men, umpires, ball and marks. */
void Replay_RecordHit(void * self__) {
    S52E07C * self_ = (S52E07C *)self__;
    s32 i;
    R52E07C *r;
    S52E07C *self = (S52E07C *)self_;
    Q52E07C *q;
    if (((Replay *)self)->frame % 3 == 0) {
        r = (R52E07C *)((ReplayRecording *)((Replay *)self)->unk48)->keys[((Replay *)self)->frame / 3];
        Replay_StoreCamera(r, ((s32)((PlayScene *)Play_GetScene())->camera));
        for (i = 0; i < 9; i++) Replay_StoreHitMan(&r->b[i], ((s32)((PlayScene *)Play_GetScene())->fielders[i]));
        for (i = 0; i < 4; i++) Replay_StoreHitMan(&r->c[i], ((s32)((PlayScene *)Play_GetScene())->runners[i]));
        for (i = 0; i < 1; i++) Replay_StoreStandingMan(&((M52E07C *)r->d)[i], ((s32)((PlayScene *)Play_GetScene())->runners[i - 1]));
        for (i = 0; i < 2; i++) Replay_StoreStandingMan(&r->e[i], ((s32)((PlayScene *)Play_GetScene())->coaches[i]));
        for (i = 0; i < 4; i++) Replay_StoreHitMan(&r->f[i], ((s32)((PlayScene *)Play_GetScene())->umpires[i]));
        Replay_StoreObject(r->g, ((s32)((PlayScene *)Play_GetScene())->props[1]));
        Replay_StoreObject(r->h, ((s32)((PlayScene *)Play_GetScene())->props[4]));
        Replay_StoreObject(r->i, ((s32)((PlayScene *)Play_GetScene())->props[8]));
    }
    q = (Q52E07C *)((ReplayRecording *)((Replay *)self)->unk48)->ticks[((Replay *)self)->frame];
    for (i = 0; i < 9; i++) Replay_StoreFielderMotion(q->a[i], ((s32)((PlayScene *)Play_GetScene())->fielders[i]));
    for (i = 0; i < 4; i++) Replay_StoreRunnerMotion(q->b[i], ((s32)((PlayScene *)Play_GetScene())->runners[i]));
    for (i = 0; i < 4; i++) Replay_StoreUmpireMotion(q->c[i], ((s32)((PlayScene *)Play_GetScene())->umpires[i]));
    q->d = ((FieldPlay *)gField)->holder;
    Replay_NoteHomeRun(self);
}
#pragma use_lmw_stmw reset

/* Notes the moment at which the play became a home run and of what kind. */
void Replay_NoteHomeRun(void *arg0) {
    u8 *p = ((Replay *)arg0)->unk48;
    if (((ReplayRecording *)p)->endFrame == 0 && ((FieldPlay *)gField)->unk1BF != 0) {
        ((ReplayRecording *)p)->endFrame = ((Replay *)arg0)->frame;
        ((ReplayRecording *)((Replay *)arg0)->unk48)->homeRunKind = Play_GetHomeRunKind();
        ((ReplayRecording *)((Replay *)arg0)->unk48)->hitSide = ((MatchState *)gMatch)->hitSide;
    }
}
typedef struct { u8 pad0[0xC4]; s32 c4[2]; s32 cc; s32 d0[8]; s32 f0[9]; s32 x114; } C52E358;
typedef struct { u8 b[0x54]; } A52E358;
typedef struct { u8 b[0x58]; } B52E358;
typedef struct { u8 pad0[0x35990]; A52E358 a[9]; B52E358 c[4]; u8 pad35DE4[0x35E44 - 0x35C84 - 4 * 0x58]; A52E358 d[2]; } G52E358;
/* The ball was hit: notes who is on the field for the second part of the recording. */
void Replay_StartHitPart(void * self_) {
    u8 * self = (u8 *)self_;
    extern void Replay_StoreHitRunnerLook(void *, s32);
    extern void Replay_StoreOnDeckLook(void *, s32);
    extern void Replay_StoreCoachLook(void *, s32);
    extern void Replay_StoreLooseBat(void *, s32);
    s32 i;
    ((Replay *)self)->phase = 1;
    ((ReplayRecording *)((Replay *)self)->unk48)->hitFrame = ((Replay *)self)->frame;
    for (i = 0; i < 9; i++) {
        Replay_StoreFielderLook((A52E358 *)((ReplayRecording *)((Replay *)self)->unk48)->hitFielders[i], (void *)(((C52E358 *)((s32 (*)())Play_GetScene)())->f0[i]));
    }
    for (i = 0; i < 4; i++) {
        Replay_StoreHitRunnerLook((B52E358 *)((ReplayRecording *)((Replay *)self)->unk48)->hitRunners[i], ((C52E358 *)((s32 (*)())Play_GetScene)())->d0[i]);
    }
    Replay_StoreOnDeckLook(((ReplayRecording *)((Replay *)self)->unk48)->onDeck, *(s32 *)(((s32 (*)())Play_GetScene)() + 0xCC));
    for (i = 0; i < 2; i++) {
        Replay_StoreCoachLook((A52E358 *)((ReplayRecording *)((Replay *)self)->unk48)->extras[i], ((C52E358 *)((s32 (*)())Play_GetScene)())->c4[i]);
    }
    Replay_StoreLooseBat(((ReplayRecording *)((Replay *)self)->unk48)->ball, *(s32 *)(((s32 (*)())Play_GetScene)() + 0x114));
}

#pragma cplusplus on
#pragma cplusplus off
typedef struct { u16 v[200]; } Text_52E4A0;
typedef struct { Text_52E4A0 text; } __attribute__((aligned(8))) Caption_52E4A0;
__declspec(section ".rodata") static Text_52E4A0 emptyText_52E4A0 = { { 0xFF } };
#pragma cplusplus reset
#pragma function_align 4
#pragma legacy_struct_alignment on
/* writes the caption of the play into the text box */
#pragma opt_dead_assignments off
/* Writes which inning the play shown was in. */
extern "C" void Replay_WriteCaption(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    Caption_52E4A0 caption;
    caption.text = emptyText_52E4A0;
    u16 length = 0;
    Replay_WriteInningText(&caption, 200, ((ReplayRecording *)((Replay *)self)->unk48)->text[4], ((ReplayRecording *)((Replay *)self)->unk48)->text[5], &length);
    /* closes the text */
    {
        const u16 &end = 0xFFFF;
        u16 *const &text = caption.text.v;
        const u16 &next = length + 1;
        text[length] = end;
        length = next;
    }
    ((Model_52C8A4 *)((Replay *)self)->caption)->refresh();
}
#pragma opt_dead_assignments reset
#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma cplusplus reset
#pragma dont_inline on
/* Puts a recording at its start; after a play begins right at the hit. */
void Replay_StartPlayback(u8 *self, s32 a, u8 b) {
    void ReplaySteps_Set(s32 *arg0, s32 arg1, s32 arg2);
    void Replay_SelectRecording(u8 *arg0);
    extern void Replay_RestoreBallpark(void *);
    ((MatchState *)gMatch)->isReplay = 1;
    ((Replay *)self)->state = 2;
    ((Replay *)self)->kind = a;
    ((Replay *)self)->phase = 0;
    ((Replay *)self)->shown = b;
    ((Replay *)self)->frame = 0;
    ((Replay *)self)->unk14E = 0;
    if (Stadium_Get() != 0) {
        u8 v;
        Ballpark_SetAtBatView(Stadium_Get(), 8);
        v = ((ReplayRecording *)((Replay *)self)->unk48)->hitSide;
        if (v != 0 && v != 5) {
            Stadium_ShowOutside(((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()));
        }
    }
    Replay_SelectRecording(self);
    Replay_RestoreBallpark(((ReplayRecording *)((Replay *)self)->unk48)->text);
    if (((Replay *)self)->kind == 1) {
        if (((Replay *)self)->reason < 8) {
            ((Replay *)self)->frame = ((ReplayRecording *)((Replay *)self)->unk48)->hitFrame;
        }
        ((Replay *)self)->loops = 0;
        ((Replay *)self)->unk172 = -1;
        ((Replay *)self)->unk173 = -1;
        ((Replay *)self)->unk174 = -1;
        ((Replay *)self)->unk175 = -1;
    }
    if (((Replay *)self)->kind == 2 && ((Replay *)self)->caption != 0) {
        Replay_WriteCaption(self);
    }
    ReplaySteps_Set((s32 *)(((Replay *)self)->steps2), 0, 0);
}
#pragma dont_inline reset
typedef struct Replay_52C8A4 Replay_52C8A4;
void Replay_ChangeToHitPart(Replay_52C8A4 *self);
void Replay_UpdateSteps(u8 *);
void *PadManager_GetRemote(void *, s32);
#pragma cplusplus  on
class Pad52E674_c { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual s32 vf18(s32); };
#pragma dont_inline off
#pragma inline_depth(8)
static inline s32 Btn52E674(void *p, s32 n) { return ((Pad52E674_c *)p)->vf18(n); }
#pragma cplusplus reset
void Replay_HideUnseenModels(u8 *);
static u32 lbl_1_data_145590 = 2;
extern u32 lbl_1_bss_1E828[];
extern void *lbl_1_bss_1E9B0;
/* Shows one frame of a replay; a button ends it and the one after a play goes slowly. */
void Replay_UpdatePlayback(void * self_) {
    void Replay_UpdateMotions(u8 *arg0);
    void Replay_EndPlayback(u8 *arg0);
    void Replay_UpdateHitModels(void *arg0);
    void Replay_UpdatePitchModels(void *arg0);
    u8 Replay_IsSignFading(void *arg0);
    u8 * self = (u8 *)self_;
    Replay_UpdateSteps(self);
    if (((Replay *)self)->unk188 != 0) return;
    if (((Replay *)self)->unk14E != 0) {
        if (gMatch->unk3B3 != 0) {
            if (!((s32 (*)(u8 *))Replay_IsSignFading)(self)) {
                Replay_EndPlayback(self);
                return;
            }
        } else if ((u8)Screen_IsFadeOver()) {
            Replay_EndPlayback(self);
            return;
        }
    }
    if (((Replay *)self)->frame >= ((ReplayRecording *)((Replay *)self)->unk48)->frames) return;
    if (((Replay *)self)->frame >= ((ReplayRecording *)((Replay *)self)->unk48)->frames - 15) ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 1);
    if (((Replay *)self)->kind == 1) {
        if (!ReplayWipe_IsCovering(((Replay *)self)->sound)) return;
    }
    if ((u8)Screen_IsFadeOver() && ((s32 (*)(u8 *))Replay_IsSignGone)(self)) {
        switch (((Replay *)self)->kind) {
        case 1:
        case 2: {
            if ((((InputPad *)Input_GetPad(0))->pressed & 0x3C1) || (((InputPad *)Input_GetPad(1))->pressed & 0x3C1)) {
                ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
            }
            if (((GameState *)gGameState)->controllers[0] == 0 || ((GameState *)gGameState)->controllers[1] == 0) {
                void *a = PadManager_GetRemote(Engine_GetPad(), 0);
                void *b = PadManager_GetRemote(Engine_GetPad(), 0);
                if (Btn52E674(a, 8) || Btn52E674(b, 8) || Btn52E674(a, 6) || Btn52E674(b, 6)) {
                    ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
                }
            }
            break;
        }
        default: {
            s32 n = 0;
            switch (((MatchState *)gMatch)->pauseChoice) {
            case 3:
                n = 0;
                break;
            case 4:
                n = 1;
                break;
            }
            if (((InputPad *)Input_GetPad(n))->pressed & 0x3C1) {
                ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
            }
            if (((GameState *)gGameState)->controllers[0] == 0 || ((GameState *)gGameState)->controllers[1] == 0) {
                void *a = PadManager_GetRemote(Engine_GetPad(), 0);
                void *b = PadManager_GetRemote(Engine_GetPad(), 0);
                if (Btn52E674(a, 8) || Btn52E674(b, 8) || Btn52E674(a, 6) || Btn52E674(b, 6)) {
                    ((void (*)(u8 *, u8))(Replay_StartClosing))(self, 0);
                }
            }
            break;
        }
        }
    }
    if (((Replay *)self)->kind == 1) {
        if (((Replay *)self)->sound == 0 || ReplayWipe_IsCovering(((Replay *)self)->sound)) {
        (((Replay *)self)->loops)++;
        if (((Replay *)self)->reason < 8) {
            if ((u16)((Replay *)self)->loops < lbl_1_data_145590) return;
            ((Replay *)self)->loops = 0;
        }
        } else {
            return;
        }
    }
    if (((Replay *)self)->phase == 0) {
        u16 end = ((ReplayRecording *)((Replay *)self)->unk48)->hitFrame;
        if (end != 0 && ((Replay *)self)->frame >= end) {
            Replay_ChangeToHitPart((struct Replay_52C8A4 *)self);
        }
    }
    Replay_ReadKey(((Replay *)self)->unk48, ((u8 *)lbl_1_bss_1E828), ((Replay *)self)->frame, ((Replay *)self)->phase);
    lbl_1_bss_1E9B0 = (u8 *)((ReplayRecording *)((Replay *)self)->unk48)->ticks[((Replay *)self)->frame];
    switch (((Replay *)self)->phase) {
    case 0:
        Replay_UpdatePitchModels(self);
        break;
    case 1:
        Replay_UpdateHitModels(self);
        break;
    }
    ReplayCamera_Update(self, ((u8 *)lbl_1_bss_1E828), lbl_1_bss_1E9B0);
    Replay_HideUnseenModels(self);
    Replay_UpdateMotions(self);
    Replay_CountFrame(self);
}
#pragma inline_depth(smart)

#pragma opt_lifetimes off
#pragma dont_inline on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V52EACC;
#define F4_52EACC ((f32 (*)(f32, f32, f32, f32))Math_GetDistance)
#define AT_52EACC ((f32 (*)(f32, f32))Math_Atan2)
/* Makes the plate umpire and the catcher of a replay look at the ball. */
void Replay_TurnMenBehindPlate(u8 *self) {
    s32 Model_GetPosition();
    V52EACC a;
    V52EACC b;
    V52EACC c;
    V52EACC r0;
    V52EACC r1;
    V52EACC r2;
    V52EACC r3;
    void *obj;
    ((void (*)(void *, void *))Math_CopyPoint)(&a, (u8 *)((Replay *)self)->props[0] + 0x40);
    {
        f32 d;
        obj = ((Replay *)self)->unkB8;
        ((void (*)(void *, void *))Math_CopyPoint)(&b, ((void *(*)(void *))Model_GetPosition)(obj));
        d = F4_52EACC(b.v[0], b.v[2], a.v[0], a.v[2]);
        Model_SetRotation(obj, Math_SetVec4(r0.v, 0.0f, AT_52EACC(a.v[0] - b.v[0], a.v[2] - b.v[2]), 0.0f));
        {
            ((void (*)(void *, void *))Anim_SetHeadTurn)(((void *(*)(void *))fn_1_B9BD0)(obj), Math_SetVec4(r1.v, 0.0f, 0.0f, AT_52EACC(a.v[1], d)));
        }
    }
    {
        f32 d;
        obj = ((Replay *)self)->unkBC;
        ((void (*)(void *, void *))Math_CopyPoint)(&c, ((void *(*)(void *))Model_GetPosition)(obj));
        d = F4_52EACC(c.v[0], c.v[2], a.v[0], a.v[2]);
        Model_SetRotation(obj, Math_SetVec4(r2.v, 0.0f, AT_52EACC(a.v[0] - c.v[0], a.v[2] - c.v[2]), 0.0f));
        {
            ((void (*)(void *, void *))Anim_SetHeadTurn)(((void *(*)(void *))fn_1_B9BD0)(obj), Math_SetVec4(r3.v, 0.0f, 0.0f, AT_52EACC(a.v[1], d)));
        }
    }
}
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma cplusplus on
struct Pose_52EC84 { u8 b[0x12]; };
struct Prop_52EC84 { u8 b[0xE]; };
/* key frame before the hit */
struct KeyA_52EC84 {
    u8 score[0xE];
    u8 pitcher[6];
    u8 batter[0xC];
    Pose_52EC84 fielders[8];  /* 0x20 */
    Pose_52EC84 runners[3];   /* 0xB0 */
    u8 catcher[6];            /* 0xE6 */
    u8 umpire[6];             /* 0xEC */
    Pose_52EC84 umpires[4];   /* 0xF2 */
    Prop_52EC84 ball;         /* 0x13A */
    u8 shadow[2];
    Prop_52EC84 marks;        /* 0x14A */
};
struct Extra_52EC84 { u8 b[0xA]; };
/* key frame after the hit */
struct KeyB_52EC84 {
    u8 score[0xE];
    Pose_52EC84 fielders[9];  /* 0x0E */
    Pose_52EC84 runners[4];   /* 0xB0 */
    Extra_52EC84 thrower;     /* 0xF8 */
    Extra_52EC84 extras[2];   /* 0x102 */
    Pose_52EC84 umpires[4];   /* 0x116 */
    Prop_52EC84 ball;         /* 0x15E */
    Prop_52EC84 shadow;       /* 0x16C */
    Prop_52EC84 bat;          /* 0x17A */
};
struct Move8_52EC84 { u8 b[8]; };
struct Move4_52EC84 { u8 b[4]; };
struct TickA_52EC84 {
    u8 batter[0x20];
    u8 umpire[0x10];
    u8 bat[0x3C];
    u8 swing[4];              /* 0x6C */
};
struct TickB_52EC84 {
    Move8_52EC84 fielders[9];
    Move4_52EC84 runners[4];  /* 0x48 */
    Move4_52EC84 umpires[4];  /* 0x58 */
};
extern "C" {
extern u32 lbl_1_bss_1E828[];
extern void *lbl_1_bss_1E9B0;
void Model_SetShadowMode(void *, s32);
void Node3D_SetPosition(void *, void *);
void BenchPlayers_SeatFromReplay(void *, s32, void *);
void BenchPlayers_UpdateClipping(void *);
void Replay_TurnMenBehindPlate(u8 *);
}
#define KEYA_52EC84 ((KeyA_52EC84 *)((u8 *)lbl_1_bss_1E828))
#define TICKA_52EC84 (*(TickA_52EC84 **)&lbl_1_bss_1E9B0)
#define SCENE_52EC84 (((void *(*)(void *))(u32)Ballpark_GetStadium)(Stadium_Get()))
/* puts every model where the key frame before the hit says */
extern "C" void Replay_UpdatePitchModels(void *arg0) {
    s32 i;
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    if ((((Replay *)self)->kind == 0 || ((Replay *)self)->kind == 1) && ((Replay *)self)->cut != 0) {
        if (((Replay *)self)->cut == ((Replay *)self)->frame) {
            ((Model_52C8A4 *)((Replay *)self)->unkB8)->show(1);
            ((Model_52C8A4 *)((Replay *)self)->unkBC)->show(1);
            Model_SetShadowMode(((Model_52C8A4 *)((Replay *)self)->unk88), 2);
            if (Stadium_Get() != 0 && SCENE_52EC84 != 0) {
                fn_1_2AD784((u8 *)SCENE_52EC84, 0);
            }
            Replay_TurnMenBehindPlate((u8 *)self);
        } else if (((Replay *)self)->cut < ((Replay *)self)->frame) {
            Replay_TurnMenBehindPlate((u8 *)self);
        }
    }
    if (((Replay *)self)->kind == 0 && ((AtBatState *)GLOBAL_52CE5C)->view == 2) {
        fn_1_2AD784((u8 *)SCENE_52EC84, 0);
    }
    if (((Replay *)self)->kind == 1 || ((Replay *)self)->kind == 2) {
        Ballpark_EndHighView(Stadium_Get());
        Stadium_ShowOutside(SCENE_52EC84);
        fn_1_2AD784((u8 *)SCENE_52EC84, 0);
    }
    Replay_RestorePitcherMotion(KEYA_52EC84->pitcher, ((Model_52C8A4 *)((Replay *)self)->unk84), (void *)((Replay *)self)->unk198);
    Replay_RestoreBatterPlace(KEYA_52EC84->batter, ((Model_52C8A4 *)((Replay *)self)->unk88));
    Replay_RestoreBatterMotion(TICKA_52EC84, ((Model_52C8A4 *)((Replay *)self)->unk88), (void *)((Replay *)self)->unk18C, (void *)((Replay *)self)->unk190, (void *)((Replay *)self)->unk194);
    fn_1_537B38(TICKA_52EC84->swing, ((Model_52C8A4 *)((Replay *)self)->unk88));
    for (i = 0; i < 8; i++) {
        Replay_RestoreFielder(KEYA_52EC84->fielders + i, self->models[i + 2]);
    }
    for (i = 0; i < 3; i++) {
        Replay_RestoreRunner(KEYA_52EC84->runners + i, self->models[i + 10]);
    }
    Replay_RestorePlateUmpireMotion(KEYA_52EC84->catcher, ((Model_52C8A4 *)((Replay *)self)->unkB8), (void *)((Replay *)self)->unk1A0);
    Replay_RestoreCatcherPlace(KEYA_52EC84->umpire, ((Model_52C8A4 *)((Replay *)self)->unkBC));
    Replay_RestoreCatcherMotion(TICKA_52EC84->umpire, ((Model_52C8A4 *)((Replay *)self)->unkBC), (void *)((Replay *)self)->unk19C);
    for (i = 0; i < 4; i++) {
        Replay_RestoreBaseUmpire(KEYA_52EC84->umpires + i, self->models[i + 31]);
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        Replay_RestoreObject(&KEYA_52EC84->ball, ((Model_52C8A4 *)((Replay *)self)->props[0]));
        Replay_RestoreShown(KEYA_52EC84->shadow, ((Model_52C8A4 *)((Replay *)self)->props[1]));
        Node3D_SetPosition(((Model_52C8A4 *)((Replay *)self)->props[1]), Math_SetVec4(pos, ((Model_52C8A4 *)((Replay *)self)->props[0])->pos[0], 0.05f, ((Model_52C8A4 *)((Replay *)self)->props[0])->pos[2]));
        Replay_RestoreObject(&KEYA_52EC84->marks, ((Model_52C8A4 *)((Replay *)self)->props[3]));
        Replay_RestoreObject(&KEYA_52EC84->marks, ((Model_52C8A4 *)((Replay *)self)->props[4]));
        ((Model_52C8A4 *)((Replay *)self)->props[4])->pos[1] = 0.05f;
    }
    if (*(f32 *)((u8 *)((Replay *)self)->unk60 + 0x40) < *(f32 *)((u8 *)((Replay *)self)->unk60 + 0x60)) {
        BenchPlayers_SeatFromReplay(((Replay *)self)->board, 1, ((Data_52C8A4 *)((Replay *)self)->unk48)->near);
    } else {
        BenchPlayers_SeatFromReplay(((Replay *)self)->board, 0, ((Data_52C8A4 *)((Replay *)self)->unk48)->far);
    }
    BenchPlayers_UpdateClipping(((Replay *)self)->board);
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
u16 fn_1_52F4D0(u16 *);
s32 Node_IsVisible(void *);
void FieldBat_SetVisible(void *, s32);
}
#define KEYB_52EFFC ((KeyB_52EC84 *)((u8 *)lbl_1_bss_1E828))
#define TICKB_52EFFC (*(TickB_52EC84 **)&lbl_1_bss_1E9B0)
/* puts every model where the key frame after the hit says */
extern "C" void Replay_UpdateHitModels(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    s32 i;
    s32 key = ((Replay *)self)->frame / 3;
    s32 next = key;
    s32 before = ((Replay *)self)->frame - 1;
    s32 after = ((Replay *)self)->frame + 2;
    if (key - 3 < 0) {
        key = 0;
    }
    if (next + 3 < ((ReplayRecording *)((Replay *)self)->unk48)->frames) {
        next++;
    }
    if (before < 0) {
        before = 0;
    }
    if (after > ((ReplayRecording *)((Replay *)self)->unk48)->frames) {
        after = ((ReplayRecording *)((Replay *)self)->unk48)->frames;
    }
    for (i = 0; i < 9; i++) {
        u16 last = fn_1_52F4D0((u16 *)((Move8_52EC84 *)&((ReplayRecording *)((Replay *)self)->unk48)->ticks[before][i * 8]));
        u16 now;
        u16 then;
        Replay_RestoreHitFielder(KEYB_52EFFC->fielders + i, self->models[i + 15]);
        Replay_RestoreFielderMotion(TICKB_52EFFC->fielders + i, self->models[i + 15]);
        Anim_UpdateBlend(fn_1_B9BD0(self->models[i + 15]), 0);
        now = fn_1_52F4D0((u16 *)(TICKB_52EFFC->fielders + i));
        then = fn_1_52F4D0((u16 *)((Move8_52EC84 *)&((ReplayRecording *)((Replay *)self)->unk48)->ticks[after][i * 8]));
        if (now == then) {
            if (now == 0x11 || now == 0x12 || now == 0x13) {
                f32 pos[4] __attribute__((aligned(16)));
                Math_ClearVec4(pos);
                Replay_GetManPlace((Pose_52EC84 *)&((ReplayRecording *)((Replay *)self)->unk48)->keys[next][i * 18 + 14], pos);
                Model_SetPosition(self->models[i + 15], pos);
            }
        } else if (then == 0x11 || then == 0x12 || then == 0x13) {
            f32 pos[4] __attribute__((aligned(16)));
            Math_ClearVec4(pos);
            Replay_GetManPlace((Pose_52EC84 *)&((ReplayRecording *)((Replay *)self)->unk48)->keys[key][i * 18 + 14], pos);
            Model_SetPosition(self->models[i + 15], pos);
        } else if (last == 0x11 || last == 0x12 || last == 0x13) {
            f32 pos[4] __attribute__((aligned(16)));
            Math_ClearVec4(pos);
            Replay_GetManPlace((Pose_52EC84 *)&((ReplayRecording *)((Replay *)self)->unk48)->keys[key][i * 18 + 14], pos);
            Model_SetPosition(self->models[i + 15], pos);
        }
    }
    for (i = 0; i < 4; i++) {
        Replay_RestoreHitRunner(KEYB_52EFFC->runners + i, self->models[i + 24]);
        Replay_RestoreRunnerMotion(TICKB_52EFFC->runners + i, self->models[i + 24]);
    }
    Replay_RestoreOnDeckBatter(&KEYB_52EFFC->thrower, ((Model_52C8A4 *)((Replay *)self)->steps1), ((Replay *)self)->ball[1]);
    for (i = 0; i < 2; i++) {
        Replay_RestoreCoach(KEYB_52EFFC->extras + i, self->models[i + 29]);
    }
    for (i = 0; i < 4; i++) {
        Replay_RestoreHitUmpire(KEYB_52EFFC->umpires + i, self->models[i + 31]);
        Replay_RestoreUmpireMotion(TICKB_52EFFC->umpires + i, self->models[i + 31]);
    }
    Replay_RestoreObject(&KEYB_52EFFC->ball, ((Model_52C8A4 *)((Replay *)self)->props[5]));
    Replay_RestoreObject(&KEYB_52EFFC->shadow, ((Model_52C8A4 *)((Replay *)self)->props[6]));
    {
        f32 pos[4] __attribute__((aligned(16)));
        Node3D_SetPosition(((Model_52C8A4 *)((Replay *)self)->props[7]), Math_SetVec4(pos, ((Model_52C8A4 *)((Replay *)self)->props[5])->pos[0], 1.026739f, ((Model_52C8A4 *)((Replay *)self)->props[5])->pos[2]));
    }
    ((Model_52C8A4 *)((Replay *)self)->props[7])->show(Node_IsVisible(((Model_52C8A4 *)((Replay *)self)->props[5])));
    FieldBat_SetVisible(((Replay *)self)->ball[1], 1);
    FieldBat_SetVisible(((Replay *)self)->ball[0], 1);
    if (((ReplayRecording *)((Replay *)self)->unk48)->unk36056 != 0 && ((Replay *)self)->frame == ((ReplayRecording *)((Replay *)self)->unk48)->unk36056) {
        u8 weather = ((MatchState *)gMatch)->menuTeam;
        ((MatchState *)gMatch)->menuTeam = 0;
        Effect_StartSplash(((Replay *)self)->unk15C, ((Model_52C8A4 *)((Replay *)self)->props[5])->pos[0], ((Model_52C8A4 *)((Replay *)self)->props[5])->pos[1], ((Model_52C8A4 *)((Replay *)self)->props[5])->pos[2]);
        ((MatchState *)gMatch)->menuTeam = weather;
    }
    if (*(f32 *)((u8 *)((Replay *)self)->unk60 + 0x40) < *(f32 *)((u8 *)((Replay *)self)->unk60 + 0x60)) {
        BenchPlayers_SeatFromReplay(((Replay *)self)->board, 1, ((Data_52C8A4 *)((Replay *)self)->unk48)->near);
    } else {
        BenchPlayers_SeatFromReplay(((Replay *)self)->board, 0, ((Data_52C8A4 *)((Replay *)self)->unk48)->far);
    }
    BenchPlayers_UpdateClipping(((Replay *)self)->board);
}
#pragma cplusplus reset

extern void Replay_DestroyScene(u8 *);
extern u8 Replay_GetNextHighlight(u8 *);
extern void Replay_StartPlayback(u8 *, s32, u8);
extern void Replay_DestroyOverlay(u8 *);
extern void Replay_SortHighlights(u8 *);
u16 fn_1_52F4D4(u16 *arg0);
u16 fn_1_52F4D0(u16 *arg0) { return fn_1_52F4D4(arg0); }
u16 fn_1_52F4D4(u16 *arg0) {
    s32 i;
    for (i = 0; i < 0; i++) {
    }
    return *arg0;
}
#pragma cplusplus on
extern "C" {
void Replay_DestroyPitchModels(Dtor53F298 **);
void Replay_BuildHitModels(void *);
void Replay_SetHitLights(void *);
}
#define VIEW_52F4DC (((u8 *(*)(void *))Ballpark_GetStadium)(Stadium_Get()))
/* the model `slot` steps on, in one of the groups */
#define SLOT_52F4DC(group) (((Replay_52C8A4 *)slot)->hit.group)
/* the ball has been hit: changes to the second set of models and to its camera */
extern "C" void Replay_ChangeToHitPart(Replay_52C8A4 *self) {
    Model_52C8A4 **slot;
    s32 kind;
    Replay_DestroyPitchModels((Dtor53F298 **)self);
    Replay_BuildHitModels(self);
    kind = ((Replay *)self)->kind;
    ((Replay *)self)->phase = 1;
    if (kind == 0) {
        u8 *match = (u8 *)gMatch;
        if ((((MatchState *)match)->cpuBatting != 0 || ((MatchState *)match)->cpuRuns == 1) && (((MatchState *)match)->cpuFielding != 0 || ((MatchState *)match)->cpuFields == 1)) {
            PlayCamera_Start(VIEW_52F4DC + 0x40, 9);
        } else {
            Ballpark_EndHighView(Stadium_Get());
            PlayCamera_Start(VIEW_52F4DC + 0x40, 8);
        }
        Ballpark_SetFieldView(Stadium_Get(), 1);
        Ballpark_SetCrowdLevel(Stadium_Get(), 1);
    } else if (kind == 1) {
        PlayCamera_Start(VIEW_52F4DC + 0x40, 9);
        Ballpark_EndHighView(Stadium_Get());
        Ballpark_SetFieldView(Stadium_Get(), 0);
        Ballpark_SetCrowdLevel(Stadium_Get(), 0);
    } else {
        Ballpark_SetFieldView(Stadium_Get(), 0);
    }
    if (Stadium_Get() != 0 && VIEW_52F4DC != 0) {
        fn_1_2AD784((u8 *)VIEW_52F4DC, 0);
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 9; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(fielders), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 4; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(runners), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(((Model_52C8A4 *)((Replay *)self)->steps1), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 2; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(extras), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    slot = (Model_52C8A4 **)self;
    for (s32 i = 0; i < 4; i++, slot++) {
        f32 scale[4] __attribute__((aligned(16)));
        Model_SetScale(*SLOT_52F4DC(umpires), Math_SetVec4(scale, 1.261753f, 1.261753f, 1.261753f));
    }
    Replay_SetHitLights(self);
}
#pragma cplusplus reset

/* Ends a replay and goes on to the next of the best plays, or closes. */
void Replay_EndPlayback(u8 *arg0) {
    ((MatchState *)gMatch)->isReplay = 0;
    ((Replay *)arg0)->state = 0;
    Replay_DestroyScene(arg0);
    if (((Replay *)arg0)->kind == 2 && ((Replay *)arg0)->unk14F != 0) {
        if (((Replay *)arg0)->shown < 3) {
            u8 r = Replay_GetNextHighlight(arg0);
            Replay_StartPlayback(arg0, ((Replay *)arg0)->kind, r);
        } else {
            Replay_DestroyOverlay(arg0);
        }
    } else {
        Replay_DestroyOverlay(arg0);
    }
}
#pragma cplusplus on
extern "C" {
static f32 lbl_1_data_145594 = 40.0f;
static f32 lbl_1_data_145598 = -4.0f;
void *GameRoot_GetScreenLayer(void);
void *ReplayOverlay_New(void *, void *, s32);
void *__construct_new_array(void *, void *, void *, u32, u32);
void Quad_SetRect(void *, void *);
void Quad_SetCornerColor(void *, s32, void *);
}
#pragma dont_inline on
/* makes the flat layer over the picture: for a chosen play, the two black bars and the caption */
extern "C" void Replay_BuildOverlay(Replay_52C8A4 *self) {
    f32 area[4] __attribute__((aligned(16)));
    f32 colour[4] __attribute__((aligned(16)));
    void *p;
    s32 corner;
    p = Memory_New(0x100);
    if (p != 0) p = Scene_Init(p);
    ((Replay *)self)->scene2d = p;
    Screen_AttachNode(((Replay *)self)->scene2d, GameRoot_GetScreenLayer());
    p = Memory_New(0x2C0);
    if (p != 0) p = Camera_Create(p);
    ((Replay *)self)->camera2d = p;
    Screen_AttachNode(p, ((Replay *)self)->scene2d);
    Camera_SetClearsDepth(((Replay *)self)->camera2d, 0);
    s32 kind = ((Replay *)self)->kind;
    ((Replay *)self)->replayOverlay = 0;
    if ((u32)kind <= 1) {
        ((Replay *)self)->replayOverlay = ReplayOverlay_New(self, ((Replay *)self)->scene2d, 2);
    } else if (((Replay *)self)->kind == 2) {
        s32 width = Layout_GetWidth();
        s32 height = Layout_GetHeight();
        u8 *bars = (u8 *)__construct_new_array(Memory_NewArray(0x210), (void *)Quad_Create, (void *)Quad_Destroy, 0x100, 2);
        f32 top = height - lbl_1_data_145594;
        f32 right = width;
        f32 bottom = height;
        ((Replay *)self)->bars = bars;
        Math_SetRect(area, 0.0f, top, right, bottom);
        Screen_AttachNode((u8 *)((Replay *)self)->bars + 0x100, ((Replay *)self)->scene2d);
        Quad_SetRect((u8 *)((Replay *)self)->bars + 0x100, area);
        area[1] = 0.0f;
        area[3] = lbl_1_data_145594;
        Screen_AttachNode(((u8 *)((Replay *)self)->bars), ((Replay *)self)->scene2d);
        Quad_SetRect(((u8 *)((Replay *)self)->bars), area);
        Math_SetFourFloats(colour, 0.0f, 0.0f, 0.0f, 1.0f);
        s32 offset;
        s32 i;
        for (i = 0, offset = 0; i < 2; i++, offset += 0x100) {
            for (s32 corner = 0; corner < 4; corner++) {
                Quad_SetCornerColor((u8 *)((Replay *)self)->bars + offset, corner, colour);
            }
        }
        if ((Model_52C8A4 *)((Replay *)self)->caption == 0) {
            *(Model_52C8A4 **)&((Replay *)self)->caption = (Model_52C8A4 *)((void *(*)(void *, s32, u16))Label_Add)(((Replay *)self)->scene2d, 100, 60);
            Text_SetLineSpacing(((Model_52C8A4 *)((Replay *)self)->caption), -10);
            Pane_SetPosXY(((Model_52C8A4 *)((Replay *)self)->caption), 15.0f, lbl_1_data_145598 + ((f32)height - lbl_1_data_145594));
            ((Model_52C8A4 *)((Replay *)self)->caption)->show(1);
        }
        Replay_WriteCaption(self);
        ((Replay *)self)->replayOverlay = ReplayOverlay_New(self, ((Replay *)self)->scene2d, 0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void __destroy_new_array(void *, void *);
/* Removes the bars, the text and the sign of a replay. */
extern "C" void Replay_DestroyOverlay(u8 *arg0) {
    VObjDel526A1C *p;
    if (((Replay *)arg0)->bars != 0) {
        __destroy_new_array(((Replay *)arg0)->bars, (void *)Quad_Destroy);
        ((Replay *)arg0)->bars = 0;
    }
    p = (VObjDel526A1C *)((Replay *)arg0)->caption;
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)&((Replay *)arg0)->caption = 0;
    }
    if (((Replay *)arg0)->replayOverlay != 0) {
        Task_Kill(((Replay *)arg0)->replayOverlay);
        ((Replay *)arg0)->replayOverlay = 0;
    }
    p = (VObjDel526A1C *)((Replay *)arg0)->camera2d;
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)&((Replay *)arg0)->camera2d = 0;
    }
    p = (VObjDel526A1C *)((Replay *)arg0)->scene2d;
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)&((Replay *)arg0)->scene2d = 0;
    }
}

extern "C" {
void *MatchLoad_GetLayer(void *, s32);
s32 ModelSet_Init(void *, void *, void *);
void BenchPlayers_Build(void *, s32, void *, s32, s32);
void BenchPlayers_SetVisible(void *, s32);
}
/* Creates the empty scene of a replay: camera, groups and the men on the benches. */
extern "C" void Replay_BuildScene(void *arg0) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 target[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    void *p;

    p = Memory_New(0x100);
    if (p != 0) {
        p = Scene_Init(p);
    }
    ((Replay *)arg0)->scene = p;
    p = MatchLoad_GetLayer((void *)MatchLoad_Get(), 2);
    Screen_AttachNode(((Replay *)arg0)->scene, p);

    p = Memory_New(0x2C0);
    if (p != 0) {
        p = Camera_Create(p);
    }
    ((Replay *)arg0)->unk60 = p;
    Screen_AttachNode(p, ((Replay *)arg0)->scene);
    Camera_SetLookAt(((Replay *)arg0)->unk60,
                Math_SetVec4(eye, 0.0f, 2210.0f, 1820.0f),
                Math_SetVec4(target, 0.0f, -2210.0f, -2500.0f),
                Math_SetVec4(up, 0.0f, 1.0f, 0.0f));
    Camera_SetWideAspect(((Replay *)arg0)->unk60);
    Camera_SetClearsDepth(((Replay *)arg0)->unk60, 0);

    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    ((Replay *)arg0)->group6C = p;
    Screen_AttachNode(p, ((Replay *)arg0)->scene);

    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    ((Replay *)arg0)->group74 = p;
    Screen_AttachNode(p, ((Replay *)arg0)->scene);

    p = Memory_New(0x40);
    if (p != 0) {
        p = Node_Init(p);
    }
    ((Replay *)arg0)->group70 = p;
    Screen_AttachNode(p, ((Replay *)arg0)->scene);

    p = Memory_New(0x1990);
    if (p != 0) {
        p = ModelSet_Create(p);
    }
    ((Replay *)arg0)->players = p;
    ModelSet_Init(p, ((Replay *)arg0)->group70, 0);

    p = Memory_New(0x10);
    if (p != 0) {
        p = BenchPlayers_Create(p);
    }
    ((Replay *)arg0)->board = p;
    BenchPlayers_Build(p, ((s32)gMatch->away), ((Replay *)arg0)->players, 3, 7);
    BenchPlayers_SetVisible(((Replay *)arg0)->board, 0);
}

#pragma cplusplus reset

#pragma cplusplus on
/* Removes the men and the ball of the part before the hit. */
extern "C" void Replay_DestroyPitchModels(Dtor53F298 **arg0) {
    Dtor53F298 **p = arg0;
    s32 i;
    s32 j;
    for (i = 0; i < 15; i++) {
        if (p[0x21] != 0) {
            if (p[0x21] != 0) {
                p[0x21]->vf08(1);
            }
            p[0x21] = 0;
        }
        p++;
    }
    p = arg0;
    for (j = 0; j <= 4; j++) {
        if (p[0x44] != 0) {
            if (p[0x44] != 0) {
                p[0x44]->vf08(1);
            }
            p[0x44] = 0;
        }
        p++;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *PlatePitcherModel_Create(void *);
s32 PlatePitcherModel_Init(void *, void *);
void Model_SetAccessory1(void *, s32);
void Model_SetAccessory2(void *, s32);
void *PlateBatterModel_Create(void *);
void *FielderModel_Create(void *);
s32 FielderModel_Init(void *, void *);
void *RunnerModel_Create(void *);
s32 RunnerModel_Init(void *, void *);
void **PlateUmpireModel_Create(void *);
s32 PlateUmpireModel_Init(void *, void *);
void *PlateCatcherModel_Create(void *);
s32 PlateCatcherModel_Init(void *, void *);
void *FieldUmpireModel_Create(void *);
s32 FieldUmpireModel_Init(void *, void *);
void *ModelNode_Init(void *);
void SceneObject_SetShape(void *, s32, s32);
void Node3D_SetScale(void *, void *);
void ModelNode_SetRenderState(void *, void *);
s32 Replay_AreMenBehindPlateShown(void *);
int fn_1_530598(int *);
}
/* builds the pitcher, the batter, the fielders, the runners, the umpires and the props of the first part */
extern "C" void Replay_BuildPitchModels(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    Model_52C8A4 *model;
    Model_52C8A4 *man;
    model = (Model_52C8A4 *)Memory_New(0x1C30);
    if (model != 0) model = (Model_52C8A4 *)PlatePitcherModel_Create(model);
    *(Model_52C8A4 **)&((Replay *)self)->unk84 = model;
    PlatePitcherModel_Init(model, ((Replay *)self)->players);
    model->show(1);
    Replay_RestorePitcherLook(((Data_52C8A4 *)((Replay *)self)->unk48)->pitcher, model);
    Model_SetAccessory1(model, 0);
    Model_SetAccessory2(model, 0);
    model = (Model_52C8A4 *)Memory_New(0x22A0);
    if (model != 0) model = (Model_52C8A4 *)PlateBatterModel_Create(model);
    *(Model_52C8A4 **)&((Replay *)self)->unk88 = model;
    model->attach(((Replay *)self)->players, 1);
    {
        f32 angle[4] __attribute__((aligned(16)));
        Model_SetRotation(model, Math_SetVec4(angle, 0.0f, 3.1415927f, 0.0f));
    }
    model->show(1);
    Replay_RestoreBatterLook(((Data_52C8A4 *)((Replay *)self)->unk48)->batter, model);
    Anim_SetPoseChange(fn_1_B9BD0(model), self->resources);
    if (((Replay *)self)->kind == 2) {
        Model_SetShadowMode(((Model_52C8A4 *)((Replay *)self)->unk88), 2);
    } else if (Stadium_Get() != 0 && SCENE_52EC84 != 0) {
        fn_1_2AD784((u8 *)SCENE_52EC84, 1);
    }
    for (s32 i = 0; i < 8; i++) {
        man = (Model_52C8A4 *)Memory_New(0x1C30);
        if (man != 0) man = (Model_52C8A4 *)FielderModel_Create(man);
        self->models[i + 2] = man;
        FielderModel_Init(man, ((Replay *)self)->players);
        man->show(0);
        Replay_RestoreFielderLook((ActorA_52C8A4 *)((ReplayRecording *)((Replay *)self)->unk48)->fielders[i], man);
    }
    for (s32 i = 0; i < 3; i++) {
        Model_52C8A4 *runner = (Model_52C8A4 *)Memory_New(0x1C30);
        if (runner != 0) runner = (Model_52C8A4 *)RunnerModel_Create(runner);
        self->models[i + 10] = runner;
        RunnerModel_Init(runner, ((Replay *)self)->players);
        runner->show(0);
        Replay_RestoreRunnerLook((ActorB_52C8A4 *)((ReplayRecording *)((Replay *)self)->unk48)->runners[i], runner);
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 angle[4] __attribute__((aligned(16)));
        man = (Model_52C8A4 *)Memory_New(0x1C30);
        if (man != 0) man = (Model_52C8A4 *)PlateUmpireModel_Create(man);
        *(Model_52C8A4 **)&((Replay *)self)->unkB8 = man;
        PlateUmpireModel_Init(man, ((Replay *)self)->players);
        Model_SetPosition(man, Math_SetVec4(pos, 0.0f, 0.0f, 30.534781f));
        Model_SetRotation(man, Math_SetVec4(angle, 0.0f, 3.1415927f, 0.0f));
        man->show(Replay_AreMenBehindPlateShown(self));
        MatchLoad_GetCrew((void *)MatchLoad_Get());
        Replay_RestorePlateUmpireLook(((Data_52C8A4 *)((Replay *)self)->unk48)->umpires, man);
    }
    {
        f32 pos[4] __attribute__((aligned(16)));
        f32 angle[4] __attribute__((aligned(16)));
        man = (Model_52C8A4 *)Memory_New(0x1C30);
        if (man != 0) man = (Model_52C8A4 *)PlateCatcherModel_Create(man);
        *(Model_52C8A4 **)&((Replay *)self)->unkBC = man;
        PlateCatcherModel_Init(man, ((Replay *)self)->players);
        Model_SetPosition(man, Math_SetVec4(pos, 0.0f, 0.0f, 20.534781f));
        Model_SetRotation(man, Math_SetVec4(angle, 0.0f, 3.1415927f, 0.0f));
        man->show(Replay_AreMenBehindPlateShown(self));
        Replay_RestoreCatcherLook(((Data_52C8A4 *)((Replay *)self)->unk48)->fielders, man);
    }
    for (s32 i = 0; i < 4; i++) {
        Model_52C8A4 *umpire = (Model_52C8A4 *)Memory_New(0x1C30);
        if (umpire != 0) umpire = (Model_52C8A4 *)FieldUmpireModel_Create(umpire);
        self->models[i + 31] = umpire;
        FieldUmpireModel_Init(umpire, ((Replay *)self)->players);
        umpire->show(0);
        Replay_RestoreBaseUmpireLook((ActorA_52C8A4 *)((ReplayRecording *)((Replay *)self)->unk48)->umpires[i], umpire);
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        void *p;
        Model_52C8A4 *look = (Model_52C8A4 *)RenderState_Create();
        RenderState_SetLighting(look, 0);
        RenderState_SetCulling(look, 1);
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[0] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group70);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[0]), FILE_model_game, 0x40000020);
        Node3D_SetScale(((Model_52C8A4 *)((Replay *)self)->props[0]), Math_SetVec4(scale, 0.56529f, 0.56529f, 0.56529f));
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[0]), look);
        ((Model_52C8A4 *)((Replay *)self)->props[0])->show(0);
        if (look != 0) look->release();
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        void *p;
        Model_52C8A4 *look = (Model_52C8A4 *)RenderState_GetUnlit();
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[1] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group74);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[1]), FILE_model_game, 0x40003400);
        Node3D_SetScale(((Model_52C8A4 *)((Replay *)self)->props[1]), Math_SetVec4(scale, 0.56529f, 0.0f, 0.56529f));
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[1]), look);
        ((Model_52C8A4 *)((Replay *)self)->props[1])->show(0);
        if (look != 0) look->release();
    }
    {
        f32 scale[4] __attribute__((aligned(16)));
        void *p;
        f32 mound;
        Model_52C8A4 *look = (Model_52C8A4 *)RenderState_GetUnlit();
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[2] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group70);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[2]), FILE_model_game, 0x400128A0);
        ((Model_52C8A4 *)((Replay *)self)->props[2])->pos[0] = fn_1_530598((int *)((Data_52C8A4 *)((Replay *)self)->unk48)->pitcher) != 0 ? 8.78f : -8.78f;
        mound = ((AtBatState *)GLOBAL_52CE5C)->view == 2 ? 0.25f - ((ReplayRecording *)((Replay *)self)->unk48)->mound : 0.0f;
        ((Model_52C8A4 *)((Replay *)self)->props[2])->pos[1] = 2.88f - mound;
        ((Model_52C8A4 *)((Replay *)self)->props[2])->pos[2] = -187.17f;
        Node3D_SetScale(((Model_52C8A4 *)((Replay *)self)->props[2]), Math_SetVec4(scale, 0.8f, 0.8f, 0.8f));
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[2]), look);
        if (look != 0) look->release();
    }
    {
        void *p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[3] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group70);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[3]), FILE_PWM_mdl_main_Common, 0x400422D4);
        ((Model_52C8A4 *)((Replay *)self)->props[3])->show(0);
    }
    {
        void *p = Memory_New(0x110);
        Model_52C8A4 *look;
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[4] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group74);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[4]), FILE_PWM_mdl_main_Common, 0x40053E3C);
        ((Model_52C8A4 *)((Replay *)self)->props[4])->show(0);
        look = (Model_52C8A4 *)RenderState_GetUnlit();
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[4]), look);
        if (look != 0) look->release();
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void *FieldBat_Create(void *);
s32 FieldBat_Init(void *, s32);
void Anim_SetWaistUnmirrored(void *, s32);
void Model_SetRoleAndGear(void *, s32);
void *FieldCoachModel_Create(void *);
s32 FieldCoachModel_Init(void *, void *);
s32 fn_1_530B00(u8 *, s32);
}
static inline Model_52C8A4 *newRunner_5305A0(void) {
    void *p = Memory_New(0x1C30);
    if (p != 0) p = RunnerModel_Create(p);
    return (Model_52C8A4 *)p;
}
static inline Model_52C8A4 *newExtra_5305A0(void) {
    void *p = Memory_New(0x1C30);
    if (p != 0) p = FieldCoachModel_Create(p);
    return (Model_52C8A4 *)p;
}

#pragma cplusplus reset

int fn_1_530598(int* arg0) { return arg0[1]; }

#pragma cplusplus on
/* builds the men and the props of the second part, after the hit */
extern "C" void Replay_BuildHitModels(void *arg0) {
    Replay_52C8A4 *self = (Replay_52C8A4 *)arg0;
    Model_52C8A4 *man;
    void *p;
    p = Memory_New(0x140);
    if (p != 0) p = FieldBat_Create(p);
    ((Replay *)self)->ball[1] = p;
    FieldBat_Init(p, (s32)((Replay *)self)->group70);
    FieldBat_SetVisible(((Replay *)self)->ball[1], 0);
    for (s32 i = 0; i < 9; i++) {
        p = Memory_New(0x1C30);
        if (p != 0) p = FielderModel_Create(p);
        self->hit.fielders[i] = (Model_52C8A4 *)p;
        Anim_SetWaistUnmirrored(fn_1_B9BD0(p), 1);
        Model_52C8A4 *man = self->hit.fielders[i];
        if (((ReplayRecording *)((Replay *)self)->unk48)->hitFrame != 0) {
            FielderModel_Init(man, ((Replay *)self)->players);
            if (i == 1) {
                Model_SetRoleAndGear(man, 3);
            }
            man->show(0);
            Replay_RestoreFielderLook((ActorA_52C8A4 *)((ReplayRecording *)((Replay *)self)->unk48)->hitFielders[i], man);
        }
    }
    Model_SetAccessory1(((Model_52C8A4 *)((Replay *)self)->unkC0[0]), 0);
    Model_SetAccessory2(((Model_52C8A4 *)((Replay *)self)->unkC0[0]), 0);
    for (s32 i = 0; i < 4; i++) {
        p = Memory_New(0x1C30);
        if (p != 0) p = RunnerModel_Create(p);
        self->hit.runners[i] = (Model_52C8A4 *)p;
        Anim_SetWaistUnmirrored(fn_1_B9BD0(p), 1);
        man = self->hit.runners[i];
        if (((ReplayRecording *)((Replay *)self)->unk48)->hitFrame != 0) {
            RunnerModel_Init(man, ((Replay *)self)->players);
            man->show(0);
            Replay_RestoreRunnerLook((ActorB_52C8A4 *)((ReplayRecording *)((Replay *)self)->unk48)->hitRunners[i], man);
        }
    }
    p = Memory_New(0x140);
    if (p != 0) p = FieldBat_Create(p);
    ((Replay *)self)->ball[0] = p;
    FieldBat_Init(p, (s32)((Replay *)self)->group70);
    FieldBat_SetVisible(((Replay *)self)->ball[0], 0);
    Replay_RestoreLooseBat(((Data_52C8A4 *)((Replay *)self)->unk48)->ball, ((Replay *)self)->ball[0]);
    ((Replay *)self)->held = 0;
    for (s32 i = 0; i < 1; i++) {
        man = newRunner_5305A0();
        *(Model_52C8A4 **)&((Replay *)self)->unkF8[i - 1] = man;
        if (((ReplayRecording *)((Replay *)self)->unk48)->hitFrame != 0) {
            RunnerModel_Init(man, ((Replay *)self)->players);
            man->show(0);
            Replay_RestoreOnDeckLook((ActorC_52C8A4 *)&((ReplayRecording *)((Replay *)self)->unk48)->onDeck[i * 96], man, ((Replay *)self)->ball[1]);
        }
    }
    for (s32 i = 0; i < 2; i++) {
        man = newExtra_5305A0();
        self->hit.extras[i] = man;
        if (((ReplayRecording *)((Replay *)self)->unk48)->hitFrame != 0) {
            FieldCoachModel_Init(man, ((Replay *)self)->players);
            man->show(0);
            Replay_RestoreCoachLook((ActorA_52C8A4 *)((ReplayRecording *)((Replay *)self)->unk48)->extras[i], man, i);
        }
    }
    Model_52C8A4 *look;
    {
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[5] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group70);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[5]), FILE_model_game, 0x400045E0);
        Vec4_Set(((Model_52C8A4 *)((Replay *)self)->props[5])->colour, 1.0188066f, 1.0188066f, 1.0188066f, 1.0f);
        Node_SetDrawPass(((Model_52C8A4 *)((Replay *)self)->props[5]), 5);
        ((Model_52C8A4 *)((Replay *)self)->props[5])->show(0);
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[6] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, ((Replay *)self)->group70);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[6]), FILE_model_game, 0x400045E0);
        Vec4_Set(((Model_52C8A4 *)((Replay *)self)->props[6])->colour, 1.0579915f, 1.0579915f, 1.0579915f, 1.0f);
        Node_SetDrawPass(((Model_52C8A4 *)((Replay *)self)->props[6]), 5);
        ((Model_52C8A4 *)((Replay *)self)->props[6])->show(0);
        look = (Model_52C8A4 *)RenderState_Create();
        RenderState_SetLighting(look, 0);
        RenderState_SetCulling(look, 1);
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[5]), look);
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[6]), look);
        if (look != 0) look->release();
    }
    {
        void *group = (void *)fn_1_530B00((u8 *)((void *(*)(void *))Ballpark_GetStadium)(Stadium_Get()), 1);
        p = Memory_New(0x110);
        if (p != 0) p = ModelNode_Init(p);
        *(Model_52C8A4 **)&((Replay *)self)->props[7] = (Model_52C8A4 *)p;
        Screen_AttachNode(p, group);
        SceneObject_SetShape(((Model_52C8A4 *)((Replay *)self)->props[7]), FILE_model_game, 0x40003400);
        Vec4_Set(((Model_52C8A4 *)((Replay *)self)->props[7])->colour, 1.7241344f, 0.0f, 1.7241344f, 1.0f);
        Node_SetAlpha(((Model_52C8A4 *)((Replay *)self)->props[7]), Model_GetRoundShadowOpacity());
        Node_SetDrawPass(((Model_52C8A4 *)((Replay *)self)->props[7]), 5);
        ((Model_52C8A4 *)((Replay *)self)->props[7])->show(0);
        look = (Model_52C8A4 *)RenderState_Create();
        RenderState_SetLighting(look, 0);
        RenderState_SetBlend(look, 1);
        RenderState_SetBlendMode(look, 0);
        RenderState_SetDepthCompare(look, 3);
        ModelNode_SetRenderState(((Model_52C8A4 *)((Replay *)self)->props[7]), look);
        if (look != 0) look->release();
    }
    ((Replay *)self)->unk15C = Effect_NewSet(self);
    if (Stadium_Get() != 0) {
        Effect_SetParent(((Replay *)self)->unk15C, Ballpark_GetNode(Stadium_Get()));
    }
}
#pragma cplusplus reset

s32 fn_1_530B00(u8 *arg0, s32 arg1) {
    return ((s32 *)((u8 *)&((Stadium *)arg0)->view))[arg1];
}

/* Moves the bodies of a replay one frame and puts the ball in the hand of who holds it. */
void Replay_UpdateMotions(u8 *arg0) {
    extern void PlateBatterModel_PlaceBat(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    extern void FieldBat_SetTransform(void *, void *);
    extern void FieldBat_SetVisible(void *, s32);
    typedef struct {
        u8 pad0[0x84];
        void *models[35];
        u8 pad110[0x130 - 0x110];
        void *ball;
        u8 pad134[0x140 - 0x134];
        s32 mode;
        u8 pad144[0x1C8 - 0x144];
        u8 held;
    } Work;
    Work *work = (Work *)arg0;
    f32 a[12];
    f32 b[12];
    s32 i;
    u32 motion;

    switch (work->mode) {
    case 0:
        for (i = 0; i <= 14; i++) {
            Anim_UpdateBlend(fn_1_B9BD0(work->models[i]), 0);
            if (i == 1) {
                PlateBatterModel_PlaceBat(work->models[i]);
            }
        }
        for (i = 31; i <= 34; i++) {
            Anim_UpdateBlend(fn_1_B9BD0(work->models[i]), 0);
        }
        break;
    case 1:
        for (i = 15; i <= 34; i++) {
            Anim_UpdateBlend(fn_1_B9BD0(work->models[i]), 0);
        }
        motion = FieldModel_GetMotion(work->models[24], 0, 2);
        if (motion == 0x149 || motion == 1) {
            fn_1_2BDF98(a);
            Model_GetBoneTransform(b, work->models[24], 0x12);
            Math_CopyMatrix_33BAD8(a, b);
            FieldBat_SetTransform(work->ball, a);
            work->held = 1;
        } else if (work->held == 1) {
            FieldBat_SetVisible(work->ball, 0);
        }
        break;
    }
}
void *FieldBat_Destroy(void *, s32);
#pragma cplusplus  on
class D530C60 { public: virtual ~D530C60(); };
struct S530C60 {
    u8 pad0[0x50];
    D530C60 *light[3];
    D530C60 *scene;
    D530C60 *camera;
    D530C60 *scene2d;
    D530C60 *camera2d;
    D530C60 *group6C, *group70, *group74, *players;
    u8 pad7C[8];
    D530C60 *a84, *a88;
    D530C60 *m8C[8];
    D530C60 *mAC[3];
    D530C60 *aB8, *aBC;
    D530C60 *mC0[9];
    D530C60 *mE4[4];
    D530C60 *mF4[1];
    D530C60 *mF8[2];
    D530C60 *m100[4];
    D530C60 *m110[8];
    void *ball[2];
    u8 pad138[0x15C - 0x138];
    void *u15C;
    u8 pad160[0x1C4 - 0x160];
    void *board;
};
#define DEL(p) if (p) { delete p; p = 0; }
/* Destroys the scene of a replay with everything in it. */
void Replay_DestroyScene(u8 * self_) {
    S530C60 * self = (S530C60 *)self_;
    s32 i;
    if (((Replay *)self)->board) { BenchPlayers_Destroy(((Replay *)self)->board, 1); ((Replay *)self)->board = 0; }
    if (((Replay *)self)->unk15C) { Task_Kill(((Replay *)self)->unk15C); ((Replay *)self)->unk15C = 0; }
    if ((D530C60 *)((Replay *)self)->scene && Stadium_Get()) { Ballpark_SetVideoBoardParent(Stadium_Get(), 0); }
    DEL(((D530C60 *)((Replay *)self)->unk84));
    DEL(((D530C60 *)((Replay *)self)->unk88));
    for (i = 0; i < 8; i++) { DEL(((D530C60 *)((Replay *)self)->unk8C[i])); }
    for (i = 0; i < 3; i++) { DEL(((D530C60 *)((Replay *)self)->unkAC[i])); }
    DEL(((D530C60 *)((Replay *)self)->unkB8));
    DEL(((D530C60 *)((Replay *)self)->unkBC));
    if (((Replay *)self)->ball[0]) { FieldBat_Destroy(((Replay *)self)->ball[0], 1); ((Replay *)self)->ball[0] = 0; }
    if (((Replay *)self)->ball[1]) { FieldBat_Destroy(((Replay *)self)->ball[1], 1); ((Replay *)self)->ball[1] = 0; }
    for (i = 0; i < 9; i++) { DEL(((D530C60 *)((Replay *)self)->unkC0[i])); }
    for (i = 0; i < 4; i++) { DEL(((D530C60 *)((Replay *)self)->unkE4[i])); }
    for (i = 0; i < 1; i++) { DEL(((D530C60 *)((Replay *)self)->unkF8[i - 1])); }
    for (i = 0; i < 2; i++) { DEL(((D530C60 *)((Replay *)self)->unkF8[i])); }
    for (i = 0; i < 4; i++) { DEL(((D530C60 *)((Replay *)self)->unk100[i])); }
    for (i = 0; i < 8; i++) { DEL(((D530C60 *)((Replay *)self)->props[i])); }
    DEL(((D530C60 *)((Replay *)self)->players));
    DEL(((D530C60 *)((Replay *)self)->light[0]));
    DEL(((D530C60 *)((Replay *)self)->light[1]));
    DEL(((D530C60 *)((Replay *)self)->light[2]));
    DEL(((D530C60 *)((Replay *)self)->group6C));
    DEL(((D530C60 *)((Replay *)self)->group70));
    DEL(((D530C60 *)((Replay *)self)->group74));
    DEL(((D530C60 *)((Replay *)self)->unk60));
    DEL(((D530C60 *)((Replay *)self)->scene));
}
#pragma cplusplus reset
typedef struct { u8 pad0[0x3606E]; u8 f[4]; } S531178;
#pragma cplusplus on
class V531178 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Hides the men of a replay that are out of the picture. */
extern "C" void Replay_HideUnseenModels(u8 *self) {
    s32 flag = 1;
    s32 i;
    if (((Replay *)self)->kind == 0) {
        flag = 0;
    }
    if (((Replay *)self)->unk14A != 0) {
        u16 n = ((ReplayRecording *)((Replay *)self)->unk48)->endFrame;
        if (n != 0 && ((Replay *)self)->frame >= n) {
            flag = 1;
        }
    }
    if (flag == 0) {
        return;
    }
    Camera_SaveProjection(((Replay *)self)->unk60);
    if (((Replay *)self)->phase == 0) {
        for (i = 0; i < 8; i++) {
            if (i == 0) {
                ((V531178 *)((Replay *)self)->unk8C[i])->v10(0);
            } else {
                Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unk8C[i]));
            }
        }
        for (i = 0; i < 3; i++) {
            u8 *mark = &((ReplayRecording *)((Replay *)self)->unk48)->occupied[i];
            if (mark[1] != 0) {
                Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unkAC[i]));
            }
        }
        Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unkB8));
        Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unkBC));
        for (i = 0; i < 4; i++) {
            if (i == 0) {
                ((V531178 *)((Replay *)self)->unk100[i])->v10(0);
            } else {
                Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unk100[i]));
            }
        }
    } else {
        for (i = 0; i < 9; i++) {
            Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unkC0[i]));
        }
        for (i = 0; i < 4; i++) {
            if ((((Replay *)self)->unk48)[i + 0x3606E] != 0) {
                Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unkE4[i]));
            }
        }
        Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->steps1));
        for (i = 0; i < 6; i++) {
            Replay_ShowModelIfSeen(((Model_52C8A4 *)((Replay *)self)->unkF8[i]));
        }
    }
}
#pragma cplusplus reset

/* Lights the part of a replay before the hit as the match was. */
void Replay_SetPitchLights(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *e;
    void *p;
    e = (f32 *)((u8 *)FileData_GetAddress(FILE_PWM_light_desc, 0x40000020) + ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36074 * 0x3c);
    if (((Replay *)arg0)->light[0] == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        ((Replay *)arg0)->light[0] = p;
        Screen_AttachNode(p, ((Replay *)arg0)->scene);
    }
    Node_SetColor(((Replay *)arg0)->light[0], Math_SetFourFloats(a, e[1], e[2], e[3], 1.0f));
    if (((Replay *)arg0)->light[1] == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        ((Replay *)arg0)->light[1] = p;
        Screen_AttachNode(p, ((Replay *)arg0)->scene);
    }
    Node_SetColor(((Replay *)arg0)->light[1], Math_SetFourFloats(b, e[4], e[5], e[6], 1.0f));
    Vec4_Set((u8 *)((Replay *)arg0)->light[1] + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf((u8 *)((Replay *)arg0)->light[1] + 0x40);
    if (((Replay *)arg0)->light[2] == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        ((Replay *)arg0)->light[2] = p;
        Screen_AttachNode(p, ((Replay *)arg0)->scene);
    }
    Node_SetColor(((Replay *)arg0)->light[2], Math_SetFourFloats(c, e[10], e[11], e[12], 1.0f));
    Vec4_Set((u8 *)((Replay *)arg0)->light[2] + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf((u8 *)((Replay *)arg0)->light[2] + 0x40);
}

/* Lights the part of a replay after the hit. */
void Replay_SetHitLights(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 *e;
    void *p;
    e = (f32 *)((u8 *)FileData_GetAddress(FILE_PWM_light_desc, 0x40000020) + ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36074 * 0x3c);
    if (((Replay *)arg0)->light[0] == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        ((Replay *)arg0)->light[0] = p;
        Screen_AttachNode(p, ((Replay *)arg0)->scene);
    }
    Node_SetColor(((Replay *)arg0)->light[0], Math_SetFourFloats(a, e[1], e[2], e[3], 1.0f));
    if (((Replay *)arg0)->light[1] == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        ((Replay *)arg0)->light[1] = p;
        Screen_AttachNode(p, ((Replay *)arg0)->scene);
    }
    Node_SetColor(((Replay *)arg0)->light[1], Math_SetFourFloats(b, e[4], e[5], e[6], 1.0f));
    Vec4_Set((u8 *)((Replay *)arg0)->light[1] + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf((u8 *)((Replay *)arg0)->light[1] + 0x40);
    if (((Replay *)arg0)->light[2] == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        ((Replay *)arg0)->light[2] = p;
        Screen_AttachNode(p, ((Replay *)arg0)->scene);
    }
    Node_SetColor(((Replay *)arg0)->light[2], Math_SetFourFloats(c, e[10], e[11], e[12], 1.0f));
    Vec4_Set((u8 *)((Replay *)arg0)->light[2] + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf((u8 *)((Replay *)arg0)->light[2] + 0x40);
}

extern s32 Replay_GetHighlight(u8 *, s32);
extern void Math_SwapBytes(u8 *, u8 *);
extern void Math_SwapShorts(u16 *, u16 *);
#pragma use_lmw_stmw on
typedef struct { u8 pad0[0x145]; u8 order[3]; } SlotOrder;
/* Puts the best plays of the match in the order in which they happened. */
void Replay_SortHighlights(u8 *arg0) {
    SlotOrder *slots = (SlotOrder *)arg0;
    u16 values[3];
    s32 i;
    s32 j;
    for (i = 0; i < 3; i++) {
        if (Replay_GetHighlight(arg0, (u8)i) != 0) {
            slots->order[i] = i;
            values[i] = ((ReplayRecording *)Replay_GetHighlight(arg0, (u8)i))->serial;
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 3; j++) {
            if (Replay_GetHighlight(arg0, (u8)i) != 0 && Replay_GetHighlight(arg0, (u8)j) != 0 && values[i] > values[j]) {
                Math_SwapShorts(&values[i], &values[j]);
                Math_SwapBytes(&slots->order[i], &slots->order[j]);
            }
        }
    }
}
#pragma use_lmw_stmw reset

/* Gives one of the three plays kept as the best of the match. */
s32 Replay_GetHighlight(u8 *arg0, s32 arg1) {
    u32 i = arg1 + 1;
    return ((s32 *)((u8 *)&((Replay *)arg0)->unk38))[i];
}

/* Changes two small numbers with each other. */
void Math_SwapBytes(u8 *arg0, u8 *arg1) {
    u8 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

/* Changes two numbers with each other. */
void Math_SwapShorts(u16 *arg0, u16 *arg1) {
    u16 t = *arg0;
    *arg0 = *arg1;
    *arg1 = t;
}

extern void *memcpy(void *, const void *, unsigned long);
extern void Replay_RateHighlight(u8 *, u8);
extern s8 Replay_FindHighlightPlace(u8 *);
#pragma dont_inline on
/* Keeps the play just recorded among the three best of the match, if it is good enough. */
s32 Replay_KeepHighlight(u8 *arg0) {
    u8 *p;
    u8 v;
    s8 idx;

    ((Replay *)arg0)->unk4F = 1;
    p = ((Replay *)arg0)->unk48;
    if (((ReplayRecording *)p)->endFrame != 0) {
        v = ((FieldPlay *)gField)->unk1BF;
    } else {
        v = ((Replay *)arg0)->lead;
    }
    Replay_RateHighlight(p, v);
    if (Match_IsOver()) {
        return 0;
    }
    idx = Replay_FindHighlightPlace(arg0);
    if (idx == -1) {
        return 0;
    }
    memcpy((void *)Replay_GetHighlight(arg0, (u8)idx), ((Replay *)arg0)->unk48, 0x36280);
    (arg0 + idx)[0x4C] = 1;
    (((ReplayRecording *)((Replay *)arg0)->unk48)->serial)++;
    return 1;
}
/* Finds an empty place, or the least important of the plays kept, for the new one; none if it is worth less. */
s8 Replay_FindHighlightPlace(u8 *self) {
    s8 best = 0;
    s8 i;
    s32 v[3];
    u16 w[3];
    for (i = 0; i < 3; i++) {
        if (Replay_GetHighlight(self, (u8)i) != 0) {
            v[i] = ((ReplayRecording *)Replay_GetHighlight(self, (u8)i))->rank;
            w[i] = ((ReplayRecording *)Replay_GetHighlight(self, (u8)i))->serial;
            if (v[i] == 0) {
                return i;
            }
        }
    }
    for (i = 1; i < 3; i++) {
        if (Replay_GetHighlight(self, (u8)i) != 0) {
            if (v[0] < v[i]) {
                v[0] = v[i];
                best = i;
                w[0] = w[i];
            } else if (v[0] == v[i] && w[0] > w[i]) {
                v[0] = v[i];
                best = i;
                w[0] = w[i];
            }
        }
    }
    if (((ReplayRecording *)((Replay *)self)->unk48)->rank > ((ReplayRecording *)Replay_GetHighlight(self, (u8)best))->rank) {
        return -1;
    }
    return best;
}

/* Tells which of the best plays comes next. */
u8 Replay_GetNextHighlight(u8 *arg0) {
    u8 cur = ((Replay *)arg0)->shown;
    u8 n = cur;
    s32 i;
    for (i = 0; i < 4; i++) {
        n = (n + 1) % 4;
        if (arg0[n + 0x4C] != 0) return n;
    }
    return cur;
}

/* Chooses the recording to work with: the present play or one of the best. */
void Replay_SelectRecording(u8 *arg0) {
    s32 i;
    if (((Replay *)arg0)->shown != 3 && arg0[((Replay *)arg0)->shown + 0x4D] == 0) {
        for (i = 0; i < 4; i++) {
            ((Replay *)arg0)->shown = (((Replay *)arg0)->shown + 1) % 4;
            if (arg0[((Replay *)arg0)->shown + 0x4C] != 0) break;
        }
    }
    if (((Replay *)arg0)->kind == 0 || ((Replay *)arg0)->kind == 1 || ((Replay *)arg0)->shown == 3) {
        *(s32 *)&((Replay *)arg0)->unk48 = ((Replay *)arg0)->unk38;
    } else {
        *(s32 *)&((Replay *)arg0)->unk48 = Replay_GetHighlight(arg0, ((Replay *)arg0)->order[((Replay *)arg0)->shown]);
    }
}

/* Counts one more frame of the recording or the replay. */
void Replay_CountFrame(u8 *arg0) {
    ((Replay *)arg0)->frame += 1;
}

/* Tells whether the catcher and the plate umpire can be seen in the replay. */
s32 Replay_AreMenBehindPlateShown(void *arg0) {
    u8 temp_r4 = ((ReplayRecording *)((Replay *)arg0)->unk48)->unk3605C;
    if (temp_r4 == 2 || ((Replay *)arg0)->kind == 2 || temp_r4 == 1) {
        return 1;
    }
    return 0;
}

/* Notes that the replay is still loading, so it does not move. */
void Replay_StartLoading(u8 *p) { ((Replay *)p)->unk188 = 1; }

/* Notes that the replay has finished loading. */
void Replay_EndLoading(u8 *p) { ((Replay *)p)->unk188 = 0; }

/* Tells the batting form of the batter in the recording. */
u8 Replay_GetBattingForm(u8 *arg0) {
    return ((ReplayRecording *)((Replay *)arg0)->unk48)->unk3605A;
}

#pragma dont_inline on
/* Tells the pitching form of the pitcher in the recording. */
u8 Replay_GetPitchingForm(u8 *arg0) {
    return ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36058;
}
#pragma dont_inline reset

void fn_1_531CEC(u8 *arg0, u32 arg1) {
    ((Replay *)arg0)->unk18C = arg1;
}

void fn_1_531CF4(void *arg0, s32 arg1) {
    ((Replay *)arg0)->unk190 = arg1;
}

void fn_1_531CFC(void *arg0, s32 arg1) {
    ((Replay *)arg0)->unk194 = arg1;
}

void fn_1_531D04(u8 *p, s32 v) { ((Replay *)p)->unk198 = v; }

void fn_1_531D0C(void *arg0, s32 arg1) {
    ((Replay *)arg0)->unk19C = arg1;
}

void fn_1_531D14(void *arg0, s32 arg1) {
    ((Replay *)arg0)->unk1A0 = arg1;
}

void ReplaySign_Close(void *arg0);

/* Takes away the sign that announces a replay. */
void Replay_CloseSign(u8 *arg0) {
    if (gMatch->unk3B3 != 0 && ((Replay *)arg0)->sound != 0) {
        Fade_UncoverFrom(0, 0, 0, 0);
        ReplaySign_Close(((Replay *)arg0)->sound);
    }
}

/* Tells the sign of the replay to go away. */
void ReplaySign_Close(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x113D) = 1;
}

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off
/* Tells whether the sign that announces a replay has gone. */
u8 Replay_IsSignGone(void *arg0) {
    void *p = ((Replay *)arg0)->sound;
    switch ((s32)p) {
    case 0:
        return 1;
    default:
        return M2C_FIELD(p, u8 *, 0x113E);
    }
}
#pragma pop

u8 Replay_IsSignFading(void *arg0);

#pragma push
#pragma peephole off
#pragma opt_optimizecontrolflow off
/* Tells whether the sign of the replay is still covering or uncovering the picture. */
u8 Replay_IsSignFading(void *arg0) {
    void *p = ((Replay *)arg0)->sound;
    switch ((s32)p) {
    case 0:
        return 0;
    default:
        return M2C_FIELD(p, u8 *, 0x113C);
    }
}
#pragma pop
/* Removes the sign that announces a replay. */
void Replay_DestroySign(u8 *arg0) {
    void *p = ((Replay *)arg0)->sound;
    if (p != 0) {
        if (p != 0) {
            Task_Kill(p);
            ((Replay *)arg0)->sound = 0;
        }
    }
}

/* Tells whether a recording has been closed and not shown yet. */
u8 Replay_IsRecordingDone(u8 *arg0) {
    return ((Replay *)arg0)->unk1C9;
}
typedef struct { s32 a, b; void *f; } P531E1C;
typedef struct { P531E1C v; u32 *p; } E531E1C;
void Replay_BeginLoading(u8 *arg0);
void Replay_RequestBattingForm(u8 *arg0);
void Replay_WaitBattingForm(u8 *arg0);
void Replay_RequestPitchingForm(u8 *arg0);
void Replay_WaitPitchingForm(u8 *arg0);
void Replay_StartLookFiles(Obj5324 *arg0);
void Replay_RequestAwayFaces(Obj5324 *arg0);
void Replay_WaitAwayFaces(Obj5324 *arg0);
void Replay_RequestHomeFaces(Obj5324 *arg0);
void Replay_WaitHomeFaces(Obj5324 *arg0);
void Replay_RequestCrewFaces(Obj5324 *arg0);
void Replay_WaitCrewFaces(Obj5324 *arg0);
void Replay_RequestAwayUniforms(Obj5324 *arg0);
void Replay_WaitAwayUniforms(Obj5324 *arg0);
void Replay_RequestHomeUniforms(Obj5324 *arg0);
void Replay_WaitHomeUniforms(Obj5324 *arg0);
void Replay_RequestCrewUniforms(Obj5324 *arg0);
void Replay_WaitCrewUniforms(Obj5324 *arg0);
void Replay_StartShowing(u8 *arg0);
void Replay_WaitFadeIn(Obj5324 *arg0);
void fn_1_5329E4(void);
void fn_1_5329E8(void);

extern s8 lbl_1_bss_1E9B8;
#pragma explicit_zero_data on
u32 lbl_1_data_14559C = 0;
u32 lbl_1_data_1455A0 = 0;
u32 lbl_1_data_1455A4 = 0;
u32 lbl_1_data_1455A8 = 0;
u32 lbl_1_data_1455AC = 0;
u32 lbl_1_data_1455B0 = 0;
u32 lbl_1_data_1455B4 = 0;
u32 lbl_1_data_1455B8 = 0;
u32 lbl_1_data_1455BC = 0;
u32 lbl_1_data_1455C0 = 0;
u32 lbl_1_data_1455C4 = 0;
u32 lbl_1_data_1455C8 = 0;
u32 lbl_1_data_1455CC = 0;
u32 lbl_1_data_1455D0 = 0;
u32 lbl_1_data_1455D4 = 0;
u32 lbl_1_data_1455D8 = 0;
u32 lbl_1_data_1455DC = 0;
u32 lbl_1_data_1455E0 = 0;
u32 lbl_1_data_1455E4 = 0;
u32 lbl_1_data_1455E8 = 0;
u32 lbl_1_data_1455EC = 0;
u32 lbl_1_data_1455F0 = 0;
#pragma explicit_zero_data reset
E531E1C states531E1C[22] = {
    { { 0, 0, 0 }, &lbl_1_data_14559C },
    { { 0, 0, 0 }, &lbl_1_data_1455A0 },
    { { 0, 0, 0 }, &lbl_1_data_1455A4 },
    { { 0, 0, 0 }, &lbl_1_data_1455A8 },
    { { 0, 0, 0 }, &lbl_1_data_1455AC },
    { { 0, 0, 0 }, &lbl_1_data_1455B0 },
    { { 0, 0, 0 }, &lbl_1_data_1455B4 },
    { { 0, 0, 0 }, &lbl_1_data_1455B8 },
    { { 0, 0, 0 }, &lbl_1_data_1455BC },
    { { 0, 0, 0 }, &lbl_1_data_1455C0 },
    { { 0, 0, 0 }, &lbl_1_data_1455C4 },
    { { 0, 0, 0 }, &lbl_1_data_1455C8 },
    { { 0, 0, 0 }, &lbl_1_data_1455CC },
    { { 0, 0, 0 }, &lbl_1_data_1455D0 },
    { { 0, 0, 0 }, &lbl_1_data_1455D4 },
    { { 0, 0, 0 }, &lbl_1_data_1455D8 },
    { { 0, 0, 0 }, &lbl_1_data_1455DC },
    { { 0, 0, 0 }, &lbl_1_data_1455E0 },
    { { 0, 0, 0 }, &lbl_1_data_1455E4 },
    { { 0, 0, 0 }, &lbl_1_data_1455E8 },
    { { 0, 0, 0 }, &lbl_1_data_1455EC },
    { { 0, 0, 0 }, &lbl_1_data_1455F0 },
};
P531E1C lbl_1_data_145758 = { 0, -1, (void *)Replay_BeginLoading };
P531E1C lbl_1_data_145764 = { 0, -1, (void *)Replay_RequestBattingForm };
P531E1C lbl_1_data_145770 = { 0, -1, (void *)Replay_WaitBattingForm };
P531E1C lbl_1_data_14577C = { 0, -1, (void *)Replay_RequestPitchingForm };
P531E1C lbl_1_data_145788 = { 0, -1, (void *)Replay_WaitPitchingForm };
P531E1C lbl_1_data_145794 = { 0, -1, (void *)Replay_StartLookFiles };
P531E1C lbl_1_data_1457A0 = { 0, -1, (void *)Replay_RequestAwayFaces };
P531E1C lbl_1_data_1457AC = { 0, -1, (void *)Replay_WaitAwayFaces };
P531E1C lbl_1_data_1457B8 = { 0, -1, (void *)Replay_RequestHomeFaces };
P531E1C lbl_1_data_1457C4 = { 0, -1, (void *)Replay_WaitHomeFaces };
P531E1C lbl_1_data_1457D0 = { 0, -1, (void *)Replay_RequestCrewFaces };
P531E1C lbl_1_data_1457DC = { 0, -1, (void *)Replay_WaitCrewFaces };
P531E1C lbl_1_data_1457E8 = { 0, -1, (void *)Replay_RequestAwayUniforms };
P531E1C lbl_1_data_1457F4 = { 0, -1, (void *)Replay_WaitAwayUniforms };
P531E1C lbl_1_data_145800 = { 0, -1, (void *)Replay_RequestHomeUniforms };
P531E1C lbl_1_data_14580C = { 0, -1, (void *)Replay_WaitHomeUniforms };
P531E1C lbl_1_data_145818 = { 0, -1, (void *)Replay_RequestCrewUniforms };
P531E1C lbl_1_data_145824 = { 0, -1, (void *)Replay_WaitCrewUniforms };
P531E1C lbl_1_data_145830 = { 0, -1, (void *)Replay_StartShowing };
P531E1C lbl_1_data_14583C = { 0, -1, (void *)Replay_WaitFadeIn };
P531E1C lbl_1_data_145848 = { 0, -1, (void *)fn_1_5329E4 };
P531E1C lbl_1_data_145854 = { 0, -1, (void *)fn_1_5329E8 };
void ReplaySteps_Run(void *, void *, s32);
/* Runs the steps that load what a replay needs. */
void Replay_UpdateSteps(u8 *arg0) {
    if (lbl_1_bss_1E9B8 == 0) {
        states531E1C[0].v = lbl_1_data_145758;
        states531E1C[1].v = lbl_1_data_145764;
        states531E1C[2].v = lbl_1_data_145770;
        states531E1C[3].v = lbl_1_data_14577C;
        states531E1C[4].v = lbl_1_data_145788;
        states531E1C[5].v = lbl_1_data_145794;
        states531E1C[6].v = lbl_1_data_1457A0;
        states531E1C[7].v = lbl_1_data_1457AC;
        states531E1C[8].v = lbl_1_data_1457B8;
        states531E1C[9].v = lbl_1_data_1457C4;
        states531E1C[10].v = lbl_1_data_1457D0;
        states531E1C[11].v = lbl_1_data_1457DC;
        states531E1C[12].v = lbl_1_data_1457E8;
        states531E1C[13].v = lbl_1_data_1457F4;
        states531E1C[14].v = lbl_1_data_145800;
        states531E1C[15].v = lbl_1_data_14580C;
        states531E1C[16].v = lbl_1_data_145818;
        states531E1C[17].v = lbl_1_data_145824;
        states531E1C[18].v = lbl_1_data_145830;
        states531E1C[19].v = lbl_1_data_14583C;
        states531E1C[20].v = lbl_1_data_145848;
        states531E1C[21].v = lbl_1_data_145854;
        lbl_1_bss_1E9B8 = 1;
    }
    ReplaySteps_Run(((Replay *)arg0)->steps2, states531E1C, 22);
}

#pragma dont_inline on
/* First step of a replay: starts loading. */
void Replay_BeginLoading(u8 *arg0) {
    Replay_StartLoading(arg0);
    ReplaySteps_RunNext(((Replay *)arg0)->steps2);
}

/* Asks for the motions of the batter's form. */
void Replay_RequestBattingForm(u8 *arg0) {
    extern void ReplaySteps_RunNext(void *);
    u8 var = Replay_GetBattingForm(arg0);
    MotionFiles_LoadBattingForm(MotionFiles_Get(), var, ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36090);
    ReplaySteps_RunNext(((Replay *)arg0)->steps2);
}

#pragma dont_inline reset

/* Waits for the motions of the batter's form. */
void Replay_WaitBattingForm(u8 *arg0)
{
    extern int MotionFiles_IsBattingFormReady();
    extern void ReplaySteps_RunNext(void *);
    if (MotionFiles_IsBattingFormReady(MotionFiles_Get(), ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36090) != 0) {
        ReplaySteps_RunNext(((Replay *)arg0)->steps2);
    }
}

/* Asks for the motions of the pitcher's form. */
void Replay_RequestPitchingForm(u8 *arg0)
{
    extern u8 Replay_GetPitchingForm();
    extern void ReplaySteps_RunNext(void *);
    u8 r = Replay_GetPitchingForm(arg0);
    s32 var = -1;
    switch (((ReplayRecording *)((Replay *)arg0)->unk48)->unk36094) {
    case 0:
        var = r;
        break;
    case 1:
        var = PitchingForm_GetSecondForm(r);
        break;
    case 2:
        var = PitchingForm_GetThirdForm(r);
        break;
    case 3:
        var = PitchingForm_GetFourthForm(r);
        break;
    }
    MotionFiles_LoadPitchingForm(MotionFiles_Get(), var, ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36094);
    ReplaySteps_RunNext(((Replay *)arg0)->steps2);
}

/* Waits for the motions of the pitcher's form. */
void Replay_WaitPitchingForm(u8 *arg0)
{
    extern int MotionFiles_IsPitchingFormReady();
    extern void ReplaySteps_RunNext(void *);
    if (MotionFiles_IsPitchingFormReady(MotionFiles_Get(), ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36094) != 0) {
        ReplaySteps_RunNext(((Replay *)arg0)->steps2);
    }
}

/* Starts asking for the heads and uniforms of the replay, one by one. */
void Replay_StartLookFiles(Obj5324 *arg0) {
    arg0->idx = 0;
    ReplaySteps_RunNext(arg0->sub);
}

/* Asks for the face of each player of the visiting team of the recording. */
void Replay_RequestAwayFaces(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->hasDesignatedHitter + 9) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36098 + i * 4), 0, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each face of the visiting team. */
void Replay_WaitAwayFaces(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(arg0), 0, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the face of each player of the home team of the recording. */
void Replay_RequestHomeFaces(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->hasDesignatedHitter + 9) {
        ModelFiles_LoadPlayerFace(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x360C0 + i * 4), 1, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each face of the home team. */
void Replay_WaitHomeFaces(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerFaceReady(ModelFiles_Get(arg0), 1, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the faces of the umpires and the base coaches. */
void Replay_RequestCrewFaces(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < 6) {
        ModelFiles_LoadCrewFace(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36138 + i * 4), i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each face of the umpires and the base coaches. */
void Replay_WaitCrewFaces(Obj5324 *arg0) {
    if (ModelFiles_IsCrewFaceReady(ModelFiles_Get(arg0), arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the uniform of each player of the visiting team of the recording. */
void Replay_RequestAwayUniforms(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->hasDesignatedHitter + 9) {
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x360E8 + i * 4), 0, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each uniform of the visiting team. */
void Replay_WaitAwayUniforms(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(arg0), 0, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the uniform of each player of the home team of the recording. */
void Replay_RequestHomeUniforms(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < gMatch->hasDesignatedHitter + 9) {
        ModelFiles_LoadPlayerUniform(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36110 + i * 4), 1, i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

/* Waits for each uniform of the home team. */
void Replay_WaitHomeUniforms(Obj5324 *arg0) {
    if (ModelFiles_IsPlayerUniformReady(ModelFiles_Get(arg0), 1, arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

/* Asks for the uniforms of the umpires and the base coaches. */
void Replay_RequestCrewUniforms(Obj5324 *arg0) {
    s32 i = arg0->idx;
    if (i < 6) {
        ModelFiles_LoadCrewUniform(ModelFiles_Get(arg0), *(void **)(arg0->p48 + 0x36150 + i * 4), i);
    } else {
        arg0->idx = 0;
        ReplaySteps_Next(arg0->sub);
    }
    ReplaySteps_RunNext(arg0->sub);
}

extern s32 ModelFiles_IsCrewUniformReady(void *, s32);
/* Waits for each uniform of the umpires and the base coaches. */
void Replay_WaitCrewUniforms(Obj5324 *arg0) {
    if (ModelFiles_IsCrewUniformReady(ModelFiles_Get(arg0), arg0->idx) != 0) {
        arg0->idx++;
        ReplaySteps_RunPrevious(arg0->sub);
    }
}

#pragma dont_inline on
/* With all loaded, builds the scene and uncovers the replay. */
void Replay_StartShowing(u8 *arg0) {
    extern void Replay_BuildScene(void *);
    extern void Replay_BuildPitchModels(void *);

    Replay_BuildScene(arg0);
    ReplayCamera_Start(arg0);
    Replay_SetPitchLights(arg0);
    Replay_BuildPitchModels(arg0);
    fn_1_531CEC(arg0, (s32)MotionFiles_GetBattingForm(MotionFiles_Get(), ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36090));
    fn_1_531CF4(arg0, (s32)MotionFiles_GetBatterShared(MotionFiles_Get()));
    fn_1_531CFC(arg0, (s32)MotionFiles_GetBatterExtra(MotionFiles_Get()));
    fn_1_531D04(arg0, (s32)MotionFiles_GetPitchingForm(MotionFiles_Get(), ((ReplayRecording *)((Replay *)arg0)->unk48)->unk36094));
    fn_1_531D0C(arg0, (s32)MotionFiles_GetCatcherMotions(MotionFiles_Get()));
    fn_1_531D14(arg0, (s32)MotionFiles_GetUmpireMotions(MotionFiles_Get()));
    Replay_EndLoading(arg0);
    if (gMatch->unk3B3 != 0 && ((Replay *)arg0)->sound != 0) {
        ReplaySign_Close(((Replay *)arg0)->sound);
    } else {
        Fade_UncoverFrom(0xC, 0, 0, 0);
    }
    lbl_1_bss_1E138[0] = 0;
    ReplaySteps_Next(((Replay *)arg0)->steps2);
}
#pragma dont_inline reset

/* Waits until the picture is uncovered. */
void Replay_WaitFadeIn(Obj5324 *arg0) {
    if (Fade_IsRunning() == 0) {
        lbl_1_bss_1E138[0] = 0;
        ReplaySteps_Next(arg0->sub);
    }
}

void fn_1_5329E4(void)
{
}

void fn_1_5329E8(void) {
}

typedef struct ReplayShots {
    /* 0000 */ u8 pad0[0x104];
    /* 0104 */ u8 obj104[0x104];
    /* 0208 */ u8 obj208[0x4];
} ReplayShots;
/* Empties the list of camera shots a replay can use. */
void ReplayShots_Clear(char *arg0) {
    short *a = (short *)(((ReplayShots *)arg0)->obj208);
    int i;
    for (i = 0; i < 50; i++) a[i] = -1;
}

/* Adds a camera shot to the list. */
void ReplayShots_Add(u8 *arg0, s32 arg1) {
    s32 i;
    if (arg1 == -1) return;
    for (i = 0; i < 50; i++) {
        if (*(s16 *)(arg0 + i * 2 + 0x208) == -1) {
            *(s16 *)(arg0 + i * 2 + 0x208) = arg1;
            return;
        }
    }
}

#pragma push
#pragma optimize_for_size on
/* Mixes the list of camera shots. */
void ReplayShots_Shuffle(s16 *arg0) {
    s16 *p = arg0;
    s32 n;
    for (n = 0; p[0x104] != -1; n++) {
        p++;
    }
    Rand_ShuffleShorts(arg0, (s16)n, arg0 + 0x104);
}
#pragma pop
/* Gives one camera shot of the list. */
s32 ReplayShots_Get(s16 *arg0, s32 arg1) {
    s32 v = arg0[arg1 + 0x104];
    return v == -1 ? -1 : v;
}

/* Mixes a list of numbers. */
void Rand_ShuffleShorts(void *arg0, s32 arg1, s16 *arg2) {
    s32 i;
    for (i = arg1 - 1; i > 0; i--) {
        s32 j = (s32)((f32)(i + 1) * Random_GetFloatRange_8005F874(0.0f, 1.0f));
        s16 tmp = arg2[i];
        arg2[i] = arg2[j];
        arg2[j] = tmp;
    }
}
#pragma scheduling reset
/* Prepares the handler of the steps of a replay. */
void ReplaySteps_Init(s32 *arg0) {
    s32 i;
    arg0[0] = 0;
    arg0[4] = -1;
    for (i = 1; i < 4; i++) {
        arg0[i] = 0;
        arg0[i + 4] = -1;
        arg0[i + 7] = 0;
        arg0[i + 10] = -1;
    }
}

/* Destroys the handler of the steps of a replay. */
s32 ReplaySteps_Destroy(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

void fn_1_532C90(int* arg0, int arg1) { *arg0 = arg1; }

extern void ReplaySteps_Next(void *);
/* Goes on to the next step. */
void ReplaySteps_Next(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]++;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

void ReplaySteps_Set(s32 *, s32, s32);
/* Goes to a given step. */
void ReplaySteps_Set(s32 *arg0, s32 arg1, s32 arg2) {
    s32 i;
    arg0[arg1 + 1] = arg2;
    for (i = arg1 + 1; i < 3; i++) {
        arg0[i + 1] = 0;
    }
}

#pragma cplusplus on
/* Runs the present step of a list. */
extern "C" void ReplaySteps_Run(void *p, void *arg1, s32 arg2) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    SeqStep41D334 *steps = (SeqStep41D334 *)arg1;
    s32 v;
    arg0->index++;
    v = arg0->count[arg0->index];
    arg0->cur[arg0->index] = v;
    arg0->steps[arg0->index] = steps;
    arg0->mode[arg0->index] = arg2;
    (arg0->owner->*(steps[v].fn))();
    arg0->cur[arg0->index] = -1;
    arg0->steps[arg0->index] = 0;
    arg0->mode[arg0->index] = -1;
    arg0->index--;
}

#pragma cplusplus on
/* Goes back one step and runs it at once. */
extern "C" void ReplaySteps_RunPrevious(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 n;
    ReplaySteps_Previous(arg0);
    n = ReplaySteps_Get(arg0);
    (arg0->owner->*(arg0->steps[arg0->index][n].fn))();
}
#pragma cplusplus reset
extern "C" s32 ReplaySteps_Get(void *);
/* Goes on one step and runs it at once. */
extern "C" void ReplaySteps_RunNext(void *p) {
    SeqSm41D334 *arg0 = (SeqSm41D334 *)p;
    s32 n;
    ReplaySteps_Next(arg0);
    n = ReplaySteps_Get(arg0);
    (arg0->owner->*(arg0->steps[arg0->index][n].fn))();
}
#pragma cplusplus reset

#pragma cplusplus reset
/* Goes back to the step before. */
void ReplaySteps_Previous(void *arg0) {
    s32 *p = arg0;
    s32 i;
    p[p[4] + 1]--;
    for (i = p[4] + 1; i < 3; i++) {
        p[i + 1] = 0;
    }
}

/* Tells the present step. */
s32 ReplaySteps_Get(void *arg0) {
    return ((s32 *)((u8 *)arg0 + 4))[M2C_FIELD(arg0, s32 *, 0x10)];
}

const u8 lbl_1_rodata_36A5C[20] = { 0, 0, 0, 200, 66, 150, 0, 0, 67, 22, 0, 0, 65, 160, 0, 0, 0, 0, 0, 0 };
void * lbl_1_data_145860[8] = {
    0, 0, (void *)Replay_Destroy, (void *)UpdateTask_TryCast, (void *)Replay_HandleMessage, (void *)Replay_Update,
    (void *)UpdateTask_End_4B1C, 0
};
u8 lbl_1_bss_1E9B9[7];
s8 lbl_1_bss_1E9B8;
s32 gReplay;
void * lbl_1_bss_1E9B0;
u32 lbl_1_bss_1E828[98];
