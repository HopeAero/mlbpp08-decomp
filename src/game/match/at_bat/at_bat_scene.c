/* AtBatScene, Camera and Hud. Code from 0x749BDC to 0x752C34 of ovl_main. */
#include "common.h"
#include "game/match/at_bat/at_bat_scene_data.h"
#include "engine/file/files.h"
#include "game/match/match_team.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "FCE6CWidget.h"
#include "game/match/at_bat/strike_zone.h"
#include "game/match/celebration_cast.h"
#include "game/match/effect.h"
#include "game/match/field/play_scene.h"
#include "game/match/game_root.h"
#include "game/match/hud/batter_panel.h"
#include "game/match/hud/milestone_panel.h"
#include "game/match/hud/pause_menu.h"
#include "game/match/hud/pause_stats.h"
#include "game/match/hud/pitch_hint.h"
#include "game/match/hud/pitcher_panel.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/remote_panel.h"
#include "game/match/hud/replay_overlay.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/recorded_camera.h"
#include "engine/file/file_data.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "engine/math/vec.h"
#include "engine/model/model_node.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "game/arrange/strength_chart.h"
#include "game/life/life_player.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii_teams.h"
#include "game/model/uniform_painter.h"
#include "game/roster/batting_record_panel.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/sound/commentary_facts.h"
#include "game/success/success_ability_learn.h"
#include "engine/2d/palette_anim.h"
#include "engine/gfx/camera.h"
#include "engine/system/sound.h"
#include "game/anim/anim.h"
#include "game/arrange/uniform_editor.h"
#include "game/life/life_trait_panel.h"
#include "game/match/player_change_scene.h"
#include "game/model/model_set.h"
#include "game/roster/player_sheet.h"
#include "game/sound/commentary.h"
#include "game/system/step_stack.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "game/anim/batter_anim.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/match/at_bat/pitch_flight.h"
#include "game/match/hud/bullpen_panel.h"
#include "game/match/hud/scoreboard.h"
#include "game/match/hud/shift_panel.h"
#include "game/match/player_change_list.h"
#include "game/profile/profile_match.h"
#include "game/ui/batter_grade_row.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/celebration_data.h"
#include "engine/gfx/types.h"
void *AtBatScene_ShowMatchupRecord(s32 *arg0);
extern u8 Player_GetOwnPitchType(void *);
int Runner_IsInReadyPose(u32 arg0);
void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);
void AtBatScene_RunStep(void *arg0);
extern void *AtBatScene_Get(void);
extern void AtBatScene_HideBatter(void *);
extern void Batter_ResetModel(void);
extern void AtBatScene_ShowBatter(void *);
extern void AtBatScene_RefreshBatterPanel(void *);
extern void AtBatScene_RefreshPitcherPanel(void *);
extern void Pitcher_ResetOnMound(void);
extern s32 Match_IsPracticeMode(void);
extern void Pitch_ShowMistakeMark(void);
extern void AtBatScene_HidePitchList(void *);
extern void AtBatScene_HidePitchName(void *);
extern void AtBatScene_ClearPitchHint(void *);
extern s32 SuccessMatch_IsChallenge(void);
extern void Model_SetExpression(void *, int);
extern u8 Player_GetRunSpeed(void *);

extern void PitchCount_Show(void *, int);
#pragma cplusplus on
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 ModelSet_Init(void *, void *, void *);
static inline int Ready7537B4(u8 *p) {
    s32 a = RecordedCamera_Advance(((Celebration *)p)->obj1A30);
    s32 b = CelebrationCast_Update(((Celebration *)p)->obj1AB0);
    return a && b;
}
extern void *lbl_1_data_1684D8[];
extern void *lbl_1_data_1684E4[];
void AtBatScene_SetStep(void *self, V3_7715 *src);
extern void *Stadium_Get(void);
extern void *Ballpark_GetStadium(void);
extern void Ballpark_SetAtBatView(void *, s32);
extern void CameraDirector_UseCamera(void *, void *);
extern s32 fn_1_9D474(void);

#pragma cplusplus on
static inline int Call77499C(V77499C *self) { return self->v1C(); }
static inline void CallWidget_v44(Unk25DB90Sub *self, void *arg) { self->vf44(arg); }
static inline void Call17B4B0_v08(V17B4B0 *self) { self->v08(); }
static inline void Call17B4B0_v10(void *p, int a) { ((V17B4B0 *)p)->v10(a); }
extern "C" void ModelNode_SetModel(void *, void *);
static inline void Load7535E4(void *obj, s32 a, s32 b) { ModelNode_SetModel(obj, FileData_LoadModel(a, b)); }
static inline s32 CallPad74B81C_v18(void *p, s32 button) { return ((VPad74B81C *)p)->v18(button); }
static inline void Call17B4B4_v50(V17B4B4 *self, int a) { self->v50(a); }
#pragma cplusplus reset
extern s32 MatchLoad_Get();
extern s32 AtBatScene_SetLights(void *);
extern void AtBatScene_ScaleModel(void *, void *, f32);
extern void AtBatScene_PlaceModel(void *, void *, f32, f32, f32);
extern void Node3D_SetChanged(void *, s32);
extern void Node_SetColor(void *, void *);
extern f32 Field_GetMoundHeight(void);
extern void *MatchLoad_GetCrew(void *);
extern void *Ballpark_GetNode(void *);
extern s32 PlateGroup_Init(void *, void *);
extern void PlateGroup_PlacePitcher(void);
extern void *PlateGroup_GetPitcher(void *);
extern void *ModelNode_Init(void *);
extern void SceneObject_SetShape(void *, int, u32);
extern void ModelNode_SetRenderState(void *, void *);
extern void PlateGroup_PlaceBatter();
extern void *PlateGroup_GetBatter();
extern s32 FieldUmpireModel_Init(void *, void *);
extern void Model_SetDetail(void *, int);
extern void Model_SetPosition(void *, void *);
extern void FieldModel_StartMotion(void *, int, int, int);
extern void AtBatScene_UpdateUmpire(void *, u8);
extern void Model_SetRoleAndGear(void *, int);
extern void *MatchCrew_GetHomeUmpire(void *);
extern void *MatchCrew_GetFirstUmpire(void *);
extern void *MatchCrew_GetSecondUmpire(void *);
extern void *MatchCrew_GetThirdUmpire(void *);
extern void Look_DressForMatch(void *, void *, int);
extern s32 FielderModel_Init(void *, void *);
extern void AtBatScene_UpdateFielder(void *, u8);
extern s32 RunnerModel_Init(void *, void *);
extern void AtBatScene_DressRunner(void *, int);
extern void *lbl_1_data_1684CC[];
extern s32 Ballpark_GetLightSet(void *);
extern void *PitchName_New(void *, int);
extern void PitchName_SetPos(void *, f32, f32);
extern void *PitchSpeed_New(void *);
extern void *AtBatScene_HidePitchSpeed(void *);
extern void *WindPanel_New(void *, void *);
extern void WindPanel_SetWind(void *, u8, u8);
extern s32 Pane_SetPosXY(void *);
extern void *BattingPracticePanel_New(void *, void *, void *);
extern void *PitchList_New(void *, void *);
extern void *FieldingPracticePanel_New(void *, void *, void *);
extern void *PlayerPlate_New(void *, int);
extern void *PitchCount_New(void *, void *);
extern u32 Input_GetControllerType(s32);
extern void *CheerTask_New(void *, void *, void *);
extern s32 Match_IsLifeMode(void);
extern s32 Season_IsRegularSeason(void *);
extern s32 Season_IsAllStarDay(void *);
extern s32 Match_IsExhibitionMode(void);
extern void *CallText_Create(void *, void *);
extern void AtBatScene_HideByMode(void *);
extern void *SkillStrip_Refresh(void *, s32);
extern MatchState *gMatch;
typedef struct RunnerSlot { u8 id; u8 pad1[7]; void *player; u8 padC[0xC]; } RunnerSlot;
static inline RunnerSlot *getRunnerSlot(s32 i) {
    return (RunnerSlot *)&gMatch->runner[i + 1];
}
extern u8 *gGameState;
extern u8 **lbl_1_bss_12068;
extern void BatterPanel_SetData(void *, s32, s32, u16, u16, u16, s32, s32, s32, s32, s32, s32);
extern void *gAtBat[];
struct CamPreset { f32 x0, y0, z0, x1, y1, z1, fov; };
const struct CamPreset cameraPresets[] = {
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { -8.648742f, 5.6489525f, -91.76626f, 0.83760333f, 0.18505189f, 2.1037478f, 2.864789f },
    { -6.57421f, 2.48359f, -62.13848f, 1.16875f, 0.68177f, 2.04531f, 5.0f },
    { 0.0f, 0.5385f, 3.96576f, 0.0f, 1.809f, -18.01042f, 22.0f },
    { 0.0f, 1.74621f, 7.76419f, 0.0f, -0.29475f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
    { 0.0f, 1.90204f, 7.76419f, 0.0f, -0.13892f, -20.3478f, 22.0f },
};
extern void *gAtBatScene[];

static inline void Copy_774C8C(V3_774C8C *dst, V3_774C8C *src) { *dst = *src; }

#pragma cplusplus on
static inline void CallVfFC_7585D0(ObjV7585D0 *self) { self->vfFC(); }
#pragma cplusplus reset
extern s32 Rand_Range(s32);
extern s32 Match_IsSuccessMode(void);
extern void *UpdateTask_Create(void *);
extern void *UpdateTask_Destroy(void *, s32);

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

#pragma inline_depth(reset)

extern s32 Match_IsSeasonMode(void);

#pragma dont_inline on

#pragma dont_inline reset

extern void AtBatScene_UpdateBatterPanel(void *);

static inline u8 Get3756D(void) { return ((AtBatState *)gAtBat[0])->timer; }

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

s32 Match_IsHomeRunMode(void);

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

extern void Hud_ShowCall(s32 arg0);

extern void AtBatScene_HideBatter(void *);
extern void Batter_ResetModel(void);
extern void AtBatScene_ShowBatter(void *);

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern M2C_UNK AtBatScene_GetPlateGroup();
extern void *PlateGroup_GetPitcherAnim(void *);
extern M2C_UNK PitcherAnim_GetMotion();

extern u8 Fielder_IsMotionDoneBeforePitch(s32);

extern void Fielder_PlayMotionBeforePitch(s32, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void AtBatScene_RefreshFormation(u8 *);

extern void AtBatScene_StartWarmUpHelp();

#pragma dont_inline on

#pragma dont_inline reset

void Pitch_ShowMistakeMark(void);
void Pitcher_ShowInjuryMark(void);
void AtBatScene_HidePitchName(void*);
void AtBatScene_HidePitchList(void*);
void AtBatScene_ClearPitchHint(void*);
void Pitcher_ResetOnMound(void);
void AtBatScene_DressFielders(void*);
void AtBatScene_RefreshPitcherPanel(void*);
void AtBatScene_RefreshScoreboard(void*);
void Hud_RefreshHomeRunPanel(void);
void* AtBatScene_Get(void);
void AtBatScene_RefreshBatterPanel(void*);

#pragma inline_depth(0)

#pragma inline_depth(smart)

extern FieldPlay *gField;
extern void *Math_SetVec4(f32 *, f32, f32, f32);
extern void Model_SetRotation(void *, void *);

extern u16 Runner_GetMotionBeforePitch(int);
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

extern s32 Practice_IsFielding(void);

void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1);

extern void Runner_PlayMotionBeforePitch(s32, s32);
extern void AtBatScene_RefreshSecondRunner(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset

void AtBat_ResetCamera();

#pragma dont_inline on

/* Gives the scene of the at-bat, with its players, camera and panels. */
void* AtBatScene_Get(void) { return gAtBatScene[0]; }
#pragma dont_inline reset

extern void *MatchModels_Create(void *);
extern s32 AtBatScene_Init(void *);
/* Makes the scene of the at-bat and hangs it from the screen. */
void *AtBatScene_Create(void *arg0, s32 arg1) {
    void *p = Memory_New(0x23F00);
    if (p != NULL) {
        p = MatchModels_Create(p);
    }
    if (p != NULL) {
        if (AtBatScene_Init(p) == 0) {
            if (p != NULL) {
                Task_Kill((void *)p);
            }
            return NULL;
        }
        Task_Start(p, arg0, arg1);
    }
    return p;
}

/* cameras by gGameState[0x155]: eye, target, field of view */
f32 lbl_1_data_168460_t[3][7] = {
    { -2.5f, 19.0f, 79.71797f, 8.222434f, -1.426346f, -208.9188f, 0.383972f },
    { -2.086926f, 15.509544f, 59.561096f, 8.995246f, -1.718617f, -229.04639f, 0.466971f },
    { -1.832666f, 14.791229f, 52.939697f, 9.242143f, 4.603603f, -235.4761f, 0.54997f },
};
f32 lbl_1_data_1684B4 = 0.38397244f;
f32 lbl_1_data_1684B8 = 11000.0f;
f32 lbl_1_data_1684BC = 4.0f;
void AtBatScene_Build(u8 *);
static V3_7715 lbl_1_data_1684C0 = { 0, -1, (s32)AtBatScene_Build };
extern void *lbl_1_data_1684F0[];
extern void *PlateGroup_Create(void *);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *RunnerModel_Create(void *);
extern void *RunnerModel_Destroy(void *, s32);
extern void *FielderModel_Create(void *);
extern void *FielderModel_Destroy(void *, s32);
extern void *FieldUmpireModel_Create(void *);
extern void *FieldUmpireModel_Destroy(void *, s32);
void fn_1_749F8C(void *, f32, f32, f32, f32);

typedef struct MatchModels {
    /* 0000 */ void *unk0;
    /* 0004 */ u8 pad4[0x40];
    /* 0044 */ void *unk44;
    /* 0048 */ void *unk48;
    /* 004C */ void *unk4C;
    /* 0050 */ void *unk50;
    /* 0054 */ void *unk54;
    /* 0058 */ u8 pad58[0x8];
    /* 0060 */ u16 unk60;
    /* 0062 */ u16 unk62;
    /* 0064 */ u16 unk64;
    /* 0066 */ u8 pad66[0x6];
    /* 006C */ f32 unk6C;
    /* 0070 */ u8 pad70[0x8];
    /* 0078 */ void *unk78;
    /* 007C */ u8 pad7C[0x4];
    /* 0080 */ u8 obj80[0x20];
    /* 00A0 */ u8 objA0[0x20];
    /* 00C0 */ void *unkC0;
    /* 00C4 */ void *unkC4;
    /* 00C8 */ void *unkC8;
    /* 00CC */ void *unkCC;
    /* 00D0 */ void *unkD0;
    /* 00D4 */ void *unkD4;
    /* 00D8 */ void *unkD8;
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
    /* 00F8 */ void *unkF8;
    /* 00FC */ void *unkFC;
    /* 0100 */ void *unk100;
    /* 0104 */ void *unk104;
    /* 0108 */ void *unk108;
    /* 010C */ void *unk10C;
    /* 0110 */ void *unk110;
    /* 0114 */ void *unk114;
    /* 0118 */ void *unk118;
    /* 011C */ void *unk11C;
    /* 0120 */ void *unk120;
    /* 0124 */ void *unk124;
    /* 0128 */ void *unk128;
    /* 012C */ void *unk12C;
    /* 0130 */ void *unk130;
    /* 0134 */ void *unk134;
    /* 0138 */ void *unk138;
    /* 013C */ void *unk13C;
    /* 0140 */ void *unk140;
    /* 0144 */ void *unk144;
    /* 0148 */ void *unk148;
    /* 014C */ void *unk14C;
    /* 0150 */ void *unk150;
    /* 0154 */ void *unk154;
    /* 0158 */ void *unk158;
    /* 015C */ void *unk15C;
    /* 0160 */ void *unk160;
    /* 0164 */ void *unk164;
    /* 0168 */ void *unk168;
    /* 016C */ void *unk16C;
    /* 0170 */ u8 pad170[0x10];
    /* 0180 */ u8 obj180[0x1990];
    /* 1B10 */ u8 obj1B10[0x7920];
    /* 9430 */ u8 obj9430[0x200];
    /* 9630 */ u8 obj9630[0x50];
    /* 9680 */ u8 obj9680[0x50];
    /* 96D0 */ u8 obj96D0[0x5490];
    /* EB60 */ u8 objEB60[0xE180];
    /* 1CCE0 */ u8 obj1CCE0[0x70C0];
    /* 23DA0 */ u8 obj23DA0[0x40];
    /* 23DE0 */ u8 obj23DE0[0x40];
    /* 23E20 */ u8 obj23E20[0x40];
    /* 23E60 */ u8 obj23E60[0x40];
    /* 23EA0 */ u8 obj23EA0[0x40];
    /* 23EE0 */ s32 unk23EE0;
    /* 23EE4 */ s32 unk23EE4;
    /* 23EE8 */ void *unk23EE8;
    /* 23EEC */ void *unk23EEC;
} MatchModels;
/* Makes all the characters seen in a match: plate group, fielders, runners and coaches. */
void *MatchModels_Create(void *arg0) {
    u8 *self = arg0;
    void *p;

    UpdateTask_Create(self);
    *(void **)&((AtBatScene *)self)->unk0[0] = lbl_1_data_1684F0;
    Math_CreateQuat((void * *)(((MatchModels *)self)->obj80));
    Math_CreateQuat((void * *)(((MatchModels *)self)->objA0));
    ModelSet_Create(((MatchModels *)self)->obj180);
    PlateGroup_Create(((MatchModels *)self)->obj1B10);
    UniformCanvas_Create(((MatchModels *)self)->obj9430);
    UniformPaintNode_Create(((MatchModels *)self)->obj9630);
    UniformPaintNode_Create(((MatchModels *)self)->obj9680);
    __construct_array(((MatchModels *)self)->obj96D0, (void *)RunnerModel_Create, (void *)RunnerModel_Destroy, 0x1C30, 3);
    __construct_array(((MatchModels *)self)->objEB60, (void *)FielderModel_Create, (void *)FielderModel_Destroy, 0x1C30, 8);
    __construct_array(((MatchModels *)self)->obj1CCE0, (void *)FieldUmpireModel_Create, (void *)FieldUmpireModel_Destroy, 0x1C30, 4);
    Node_Init(((MatchModels *)self)->obj23DA0);
    Node_Init(((MatchModels *)self)->obj23DE0);
    Node_Init(((MatchModels *)self)->obj23E20);
    Node_Init(((MatchModels *)self)->obj23E60);
    Node_Init(((MatchModels *)self)->obj23EA0);
    M2C_FIELD(self, V3_7715 *, 0x23EF0) = lbl_1_data_1684C0;
    gAtBatScene[0] = self;
    ((AtBatScene *)self)->unk6C = 22.0f;
    ((AtBatScene *)self)->unk66 = 0;
    ((AtBatScene *)self)->unk60 = 0;
    ((AtBatScene *)self)->unk62 = 0;
    ((AtBatScene *)self)->unk64 = 0;
    self[0x3C] = 0;
    self[0x3D] = 0;
    ((AtBatScene *)self)->props[0] = NULL;
    ((AtBatScene *)self)->props[1] = NULL;
    ((AtBatScene *)self)->props[2] = NULL;
    ((AtBatScene *)self)->props[3] = NULL;
    ((AtBatScene *)self)->props[4] = NULL;
    ((AtBatScene *)self)->props[5] = NULL;
    ((AtBatScene *)self)->props[6] = NULL;
    ((AtBatScene *)self)->props[7] = NULL;
    ((AtBatScene *)self)->props[8] = NULL;
    ((AtBatScene *)self)->props[9] = NULL;
    ((AtBatScene *)self)->props[10] = NULL;
    ((AtBatScene *)self)->props[11] = NULL;
    ((AtBatScene *)self)->props[12] = NULL;
    ((AtBatScene *)self)->props[13] = NULL;
    ((AtBatScene *)self)->unkF8[0] = NULL;
    ((AtBatScene *)self)->unkF8[1] = NULL;
    ((AtBatScene *)self)->unkF8[2] = NULL;
    ((AtBatScene *)self)->unkF8[3] = NULL;
    ((AtBatScene *)self)->callText = NULL;
    ((AtBatScene *)self)->scoreboard = NULL;
    ((AtBatScene *)self)->effects = NULL;
    ((AtBatScene *)self)->playerPlate = NULL;
    ((AtBatScene *)self)->pitcherPanel = NULL;
    ((AtBatScene *)self)->shiftPanel = NULL;
    ((AtBatScene *)self)->batterPanel = NULL;
    ((AtBatScene *)self)->battingPracticePanel = NULL;
    ((AtBatScene *)self)->fieldingPracticePanel = NULL;
    ((AtBatScene *)self)->pitchingPracticePanel = NULL;
    ((AtBatScene *)self)->pitchSpeed = NULL;
    ((AtBatScene *)self)->pitchCount = NULL;
    ((AtBatScene *)self)->pitchName = NULL;
    ((AtBatScene *)self)->pitchList = NULL;
    ((AtBatScene *)self)->skillStrip = NULL;
    ((AtBatScene *)self)->runnerBoxes = NULL;
    ((AtBatScene *)self)->homeRunPanel = NULL;
    ((AtBatScene *)self)->milestonePanel = NULL;
    ((AtBatScene *)self)->cheerTask = NULL;
    ((AtBatScene *)self)->pitchHint = NULL;
    ((AtBatScene *)self)->bullpenPanel = NULL;
    *(void **)&((AtBatScene *)self)->pitchHistory = NULL;
    ((AtBatScene *)self)->windPanel = NULL;
    ((AtBatScene *)self)->benchPlayers = NULL;
    *(void **)&((AtBatScene *)self)->remotePanel = NULL;
    ((AtBatScene *)self)->pauseStats = NULL;
    *(void **)&((AtBatScene *)self)->unk78 = NULL;
    ((AtBatScene *)self)->strikeZone = NULL;

    p = Memory_New(0x100);
    if (p != NULL) {
        p = Scene_Init(p);
    }
    ((AtBatScene *)self)->panelLayer = p;
    Screen_AttachNode(((AtBatScene *)self)->panelLayer, GameRoot_GetScreenLayer());
    p = Memory_New(0x2C0);
    if (p != NULL) {
        p = Camera_Create(p);
    }
    ((AtBatScene *)self)->unk48 = p;
    Screen_AttachNode(p, ((AtBatScene *)self)->panelLayer);
    Camera_SetClearsDepth(((AtBatScene *)self)->unk48, 0);
    Camera_SetNearPlane(((AtBatScene *)self)->unk48, lbl_1_data_1684BC);
    Camera_SetFarPlane(((AtBatScene *)self)->unk48, lbl_1_data_1684B8);
    ((AtBatScene *)self)->unk4C = NULL;
    ((AtBatScene *)self)->unk50 = NULL;
    ((AtBatScene *)self)->unk54 = NULL;
    ((AtBatScene *)self)->unk16C = NULL;
    ((AtBatScene *)self)->unk23EE0 = 0;
    ((AtBatScene *)self)->unk23EE4 = -1;
    fn_1_749F8C(self + 0x80, 0.0f, 0.0f, 0.0f, 0.0f);
    fn_1_749F8C(self + 0xA0, 0.0f, 0.0f, 0.0f, 0.0f);
    return self;
}

#pragma dont_inline on
void fn_1_749F8C(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0x1C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x10) = farg1;
    M2C_FIELD(arg0, f32 *, 0x14) = farg2;
    M2C_FIELD(arg0, f32 *, 0x18) = farg3;
}

extern void UpdateTask_OnMessage(void *);
#pragma dont_inline reset
void fn_1_749FA0(void *arg0) {
    UpdateTask_OnMessage(arg0);
}

/* Frame function of the scene of the at-bat. */
void AtBatScene_Run(void *arg0) {
    AtBatScene_RunStep(arg0);
}

#pragma cplusplus on
struct PtmfHolder714A14;
typedef void (PtmfHolder714A14::*PtmfFn714A14)(void);
struct PtmfHolder714A14 {
    u8 pad[0x23EF0];
    PtmfFn714A14 fn;
};
/* Runs the present step of the scene of the at-bat: waiting or moving. */
extern "C" void AtBatScene_RunStep(void *arg0) {
    PtmfHolder714A14 *p = (PtmfHolder714A14 *)arg0;
    (p->*(p->fn))();
}
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
class Obj_749FD4 {
public:
    virtual ~Obj_749FD4();
};
struct Self_749FD4 {
    u8 pad[0xC0];
    Obj_749FD4 *mC0[14];
    Obj_749FD4 *mF8[4];
};
extern "C" void *BenchPlayers_Destroy(void *, s32);
/* Frees everything the scene of the at-bat has made: ball, marks, panels, lights and camera. */
extern "C" void AtBatScene_Release(u8 *self) {
    s32 i;
    if (((AtBatScene *)self)->benchPlayers != 0) {
        BenchPlayers_Destroy(((AtBatScene *)self)->benchPlayers, 1);
        *(void **)(self + 0x23EEC) = 0;
    }
    if (((AtBatScene *)self)->strikeZone != 0) {
        fn_1_235A30(((AtBatScene *)self)->strikeZone, 1);
        *(void **)(self + 0x23EE8) = 0;
    }
    for (i = 0; i < 14; i++) {
        if (((AtBatScene *)self)->props[i] != 0) {
            delete (Obj_749FD4 *)((AtBatScene *)self)->props[i];
            ((Self_749FD4 *)self)->mC0[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (((AtBatScene *)self)->unkF8[i] != 0) {
            delete (Obj_749FD4 *)((AtBatScene *)self)->unkF8[i];
            ((Self_749FD4 *)self)->mF8[i] = 0;
        }
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->playerPlate) != 0) {
        if (((Obj_749FD4 *)((AtBatScene *)self)->playerPlate) != 0) {
            delete ((Obj_749FD4 *)((AtBatScene *)self)->playerPlate);
            *(Obj_749FD4 **)&((AtBatScene *)self)->playerPlate = 0;
        }
    }
    if (((AtBatScene *)self)->homeRunPanel != 0) {
        if (((AtBatScene *)self)->homeRunPanel != 0) {
            delete (Obj_749FD4 *)((AtBatScene *)self)->homeRunPanel;
            ((AtBatScene *)self)->homeRunPanel = 0;
        }
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->shiftPanel) != 0) {
        if (((Obj_749FD4 *)((AtBatScene *)self)->shiftPanel) != 0) {
            delete ((Obj_749FD4 *)((AtBatScene *)self)->shiftPanel);
            *(Obj_749FD4 **)&((AtBatScene *)self)->shiftPanel = 0;
        }
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->pitchSpeed) != 0) {
        if (((Obj_749FD4 *)((AtBatScene *)self)->pitchSpeed) != 0) {
            delete ((Obj_749FD4 *)((AtBatScene *)self)->pitchSpeed);
            *(Obj_749FD4 **)&((AtBatScene *)self)->pitchSpeed = 0;
        }
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->pitchName) != 0) {
        if (((Obj_749FD4 *)((AtBatScene *)self)->pitchName) != 0) {
            delete ((Obj_749FD4 *)((AtBatScene *)self)->pitchName);
            *(Obj_749FD4 **)&((AtBatScene *)self)->pitchName = 0;
        }
    }
    if (((AtBatScene *)self)->skillStrip != 0) {
        if (((AtBatScene *)self)->skillStrip != 0) {
            delete (Obj_749FD4 *)((AtBatScene *)self)->skillStrip;
            ((AtBatScene *)self)->skillStrip = 0;
        }
    }
    if (((AtBatScene *)self)->scoreboard != 0) {
        if (((AtBatScene *)self)->scoreboard != 0) {
            delete (Obj_749FD4 *)((AtBatScene *)self)->scoreboard;
            ((AtBatScene *)self)->scoreboard = 0;
        }
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->windPanel) != 0) {
        if (((Obj_749FD4 *)((AtBatScene *)self)->windPanel) != 0) {
            delete ((Obj_749FD4 *)((AtBatScene *)self)->windPanel);
            *(Obj_749FD4 **)&((AtBatScene *)self)->windPanel = 0;
        }
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->callText) != 0) {
        if (((Obj_749FD4 *)((AtBatScene *)self)->callText) != 0) {
            delete ((Obj_749FD4 *)((AtBatScene *)self)->callText);
            *(Obj_749FD4 **)&((AtBatScene *)self)->callText = 0;
        }
    }
    if (((AtBatScene *)self)->unk4C != 0) {
        delete (Obj_749FD4 *)((AtBatScene *)self)->unk4C;
        ((AtBatScene *)self)->unk4C = 0;
    }
    if (((AtBatScene *)self)->unk50 != 0) {
        delete (Obj_749FD4 *)((AtBatScene *)self)->unk50;
        ((AtBatScene *)self)->unk50 = 0;
    }
    if (((AtBatScene *)self)->unk54 != 0) {
        delete (Obj_749FD4 *)((AtBatScene *)self)->unk54;
        ((AtBatScene *)self)->unk54 = 0;
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->camera) != 0) {
        delete ((Obj_749FD4 *)((AtBatScene *)self)->camera);
        *(Obj_749FD4 **)&((AtBatScene *)self)->camera = 0;
    }
    if (((AtBatScene *)self)->unk48 != 0) {
        delete (Obj_749FD4 *)((AtBatScene *)self)->unk48;
        ((AtBatScene *)self)->unk48 = 0;
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->unk16C) != 0) {
        delete ((Obj_749FD4 *)((AtBatScene *)self)->unk16C);
        *(Obj_749FD4 **)&((AtBatScene *)self)->unk16C = 0;
    }
    if (((Obj_749FD4 *)((AtBatScene *)self)->panelLayer) != 0) {
        delete ((Obj_749FD4 *)((AtBatScene *)self)->panelLayer);
        *(Obj_749FD4 **)&((AtBatScene *)self)->panelLayer = 0;
    }
}
#pragma pop

/* Destroys the scene of the at-bat with its players. */
extern "C" void *AtBatScene_Destroy(void *arg0, s32 arg1) {
    extern void __destroy_arr(void *, void *, s32, s32);
    extern void *FieldUmpireModel_Destroy(void *, s32);
    extern void *FielderModel_Destroy(void *, s32);
    extern void *RunnerModel_Destroy(void *, s32);
    extern void UniformPaintNode_Destroy(void *, s32);
    extern void UniformCanvas_Destroy(void *, s32);
    extern void PlateGroup_Destroy(void *, s32);
    extern void Math_DestroyQuat(void *, s32);
    if (arg0 != 0) {
        gAtBatScene[0] = 0;
        Node_Destroy(((AtBatScene *)arg0)->obj23EA0, -1);
        Node_Destroy(((AtBatScene *)arg0)->obj23E60, -1);
        Node_Destroy(((AtBatScene *)arg0)->obj23E20, -1);
        Node_Destroy(((AtBatScene *)arg0)->obj23DE0, -1);
        Node_Destroy(((AtBatScene *)arg0)->obj23DA0, -1);
        __destroy_arr(((AtBatScene *)arg0)->umpireModels[0], (void *)FieldUmpireModel_Destroy, 0x1C30, 4);
        __destroy_arr(((AtBatScene *)arg0)->fielderModels[0], (void *)FielderModel_Destroy, 0x1C30, 8);
        __destroy_arr(((AtBatScene *)arg0)->runnerModels[0], (void *)RunnerModel_Destroy, 0x1C30, 3);
        UniformPaintNode_Destroy(((AtBatScene *)arg0)->uniformPaintNode2, -1);
        UniformPaintNode_Destroy(((AtBatScene *)arg0)->uniformPaintNode, -1);
        UniformCanvas_Destroy(((AtBatScene *)arg0)->uniformCanvas, -1);
        PlateGroup_Destroy(((AtBatScene *)arg0)->plateGroup, -1);
        ModelSet_Destroy(((AtBatScene *)arg0)->modelSet, -1);
        Math_DestroyQuat(((AtBatScene *)arg0)->objA0, -1);
        Math_DestroyQuat(((AtBatScene *)arg0)->quatObj, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
/* Builds the scene of the at-bat: players, ball and its trail, rosin bag, bunt mark and the panels of each mode. */
void AtBatScene_Build(u8 *arg0) {
    void *data = MatchLoad_GetCrew((void *)MatchLoad_Get());
    int i;
    void *handle;
    void *p;
    u8 *table;
    f32 x, y;
    f32 color[4] __attribute__((aligned(16)));
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));
    f32 c[3] __attribute__((aligned(16)));

    V3_7715 callback;

    ((AtBatScene *)arg0)->unk5E = 0;
    ((AtBatState *)gAtBat[0])->ballInField = 0;
    AtBatScene_SetLights(arg0);
    ((AtBatScene *)arg0)->effects = Effect_NewSet(arg0);
    if (Stadium_Get()) {
        Effect_SetParent(((AtBatScene *)arg0)->effects, Ballpark_GetNode(Stadium_Get()));
    }
    PlateGroup_Init(((AtBatScene *)arg0)->plateGroup, ((AtBatScene *)arg0)->modelSet);
    ((void (*)(void *))PlateGroup_PlacePitcher)(((AtBatScene *)arg0)->plateGroup);
    Call17B4B0_v10(PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 1);

    handle = RenderState_Create();
    RenderState_SetLighting(handle, 0);
    RenderState_SetCulling(handle, 1);
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    ((AtBatScene *)arg0)->props[0] = p;
    Screen_AttachNode(((AtBatScene *)arg0)->props[0], ((AtBatScene *)arg0)->obj23DE0);
    SceneObject_SetShape(((AtBatScene *)arg0)->props[0], FILE_model_game, 0x40000020);
    AtBatScene_ScaleModel(arg0, ((AtBatScene *)arg0)->props[0], 0.56529f);
    ModelNode_SetRenderState(((AtBatScene *)arg0)->props[0], handle);
    Call17B4B0_v10(((AtBatScene *)arg0)->props[0], 0);
    if (handle) {
        Call17B4B0_v08(handle);
    }

    handle = RenderState_GetBlended();
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    ((AtBatScene *)arg0)->props[1] = p;
    Screen_AttachNode(((AtBatScene *)arg0)->props[1], ((AtBatScene *)arg0)->obj23E20);
    SceneObject_SetShape(((AtBatScene *)arg0)->props[1], FILE_model_game, 0x40003400);
    AtBatScene_ScaleModel(arg0, ((AtBatScene *)arg0)->props[1], 0.56529f);
    M2C_FIELD(((AtBatScene *)arg0)->props[1], f32 *, 0x44) = 0.05f;
    M2C_FIELD(((AtBatScene *)arg0)->props[1], f32 *, 0x64) = 0.0f;
    Node3D_SetChanged(((AtBatScene *)arg0)->props[1], 1);
    Node_SetColor(((AtBatScene *)arg0)->props[1], Math_SetFourFloats(color, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(((AtBatScene *)arg0)->props[1], Model_GetRoundShadowOpacity());
    ModelNode_SetRenderState(((AtBatScene *)arg0)->props[1], handle);
    Call17B4B0_v10(((AtBatScene *)arg0)->props[1], 0);
    if (handle) {
        Call17B4B0_v08(handle);
    }

    ((AtBatScene *)arg0)->unk5C = 0;
    PlateGroup_PlaceBatter(((AtBatScene *)arg0)->plateGroup);
    Call17B4B0_v10(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 0);
    for (i = 0; i < 4; i++) {
        FieldUmpireModel_Init(((AtBatScene *)arg0)->umpireModels[i], ((AtBatScene *)arg0)->modelSet);
        if (i == 0 || i == 1 || i == 3) {
            Model_SetDetail(((AtBatScene *)arg0)->umpireModels[i], 1);
        } else {
            Model_SetDetail(((AtBatScene *)arg0)->umpireModels[i], 3);
        }
        Model_SetPosition(((AtBatScene *)arg0)->umpireModels[i], Math_SetVec4(a, 0.0f, 0.0f, -189.33069f));
        FieldModel_StartMotion(((AtBatScene *)arg0)->umpireModels[i], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(((AtBatScene *)arg0)->umpireModels[i]), 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->umpireModels[i], 0);
        AtBatScene_UpdateUmpire(arg0, (u8)i);
    }
    Model_SetRoleAndGear(((AtBatScene *)arg0)->umpireModels[0], 6);
    Look_DressForMatch(((AtBatScene *)arg0)->umpireModels[0], MatchCrew_GetHomeUmpire(data), 0);
    Look_DressForMatch(((AtBatScene *)arg0)->umpireModels[1], MatchCrew_GetFirstUmpire(data), 0);
    Look_DressForMatch(((AtBatScene *)arg0)->umpireModels[2], MatchCrew_GetSecondUmpire(data), 0);
    Look_DressForMatch(((AtBatScene *)arg0)->umpireModels[3], MatchCrew_GetThirdUmpire(data), 0);
    for (i = 0; i < 8; i++) {
        FielderModel_Init(((AtBatScene *)arg0)->fielderModels[i], ((AtBatScene *)arg0)->modelSet);
        if (i == 1 || i == 3) {
            Model_SetDetail(((AtBatScene *)arg0)->fielderModels[i], 1);
        } else {
            Model_SetDetail(((AtBatScene *)arg0)->fielderModels[i], 3);
        }
        Model_SetPosition(((AtBatScene *)arg0)->fielderModels[i], Math_SetVec4(b, 0.0f, 0.0f, -189.33069f));
        FieldModel_StartMotion(((AtBatScene *)arg0)->fielderModels[i], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(((AtBatScene *)arg0)->fielderModels[i]), 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->fielderModels[i], 0);
        AtBatScene_UpdateFielder(arg0, (u8)i);
    }
    AtBatScene_DressFielders(arg0);
    for (i = 0; i < 3; i++) {
        RunnerModel_Init(((AtBatScene *)arg0)->runnerModels[i], ((AtBatScene *)arg0)->modelSet);
        Model_SetPosition(((AtBatScene *)arg0)->runnerModels[i], Math_SetVec4(c, 0.0f, 0.0f, -189.33069f));
        FieldModel_StartMotion(((AtBatScene *)arg0)->runnerModels[i], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(((AtBatScene *)arg0)->runnerModels[i]), 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->runnerModels[i], 0);
        AtBatScene_DressRunner(arg0, i);
    }
    Pitch_CreateModels(arg0);

    handle = RenderState_GetUnlit();
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    ((AtBatScene *)arg0)->props[10] = p;
    SceneObject_SetShape(((AtBatScene *)arg0)->props[10], FILE_model_game, 0x400128A0);
    Screen_AttachNode(((AtBatScene *)arg0)->props[10], ((AtBatScene *)arg0)->obj23DE0);
    ModelNode_SetRenderState(((AtBatScene *)arg0)->props[10], handle);
    M2C_FIELD(((AtBatScene *)arg0)->props[10], f32 *, 0x68) = 0.8f;
    M2C_FIELD(((AtBatScene *)arg0)->props[10], f32 *, 0x64) = 0.8f;
    M2C_FIELD(((AtBatScene *)arg0)->props[10], f32 *, 0x60) = 0.8f;
    M2C_FIELD(((AtBatScene *)arg0)->props[10], f32 *, 0x40) = gMatch->leftPitcher ? 8.78f : -8.78f;
    M2C_FIELD(((AtBatScene *)arg0)->props[10], f32 *, 0x44) = 2.88f - (0.25f - ((f32 (*)(void *))Field_GetMoundHeight)(arg0));
    M2C_FIELD(((AtBatScene *)arg0)->props[10], f32 *, 0x48) = -187.17f;
    Node3D_SetChanged(((AtBatScene *)arg0)->props[10], 1);
    p = Memory_New(0x110);
    if (p) {
        p = ModelNode_Init(p);
    }
    ((AtBatScene *)arg0)->props[11] = p;
    SceneObject_SetShape(((AtBatScene *)arg0)->props[11], FILE_model_game, 0x400067A0);
    Screen_AttachNode(((AtBatScene *)arg0)->props[11], ((AtBatScene *)arg0)->obj23E60);
    ModelNode_SetRenderState(((AtBatScene *)arg0)->props[11], handle);
    Call17B4B0_v10(((AtBatScene *)arg0)->props[11], 0);
    M2C_FIELD(((AtBatScene *)arg0)->props[11], f32 *, 0x68) = 0.8f;
    M2C_FIELD(((AtBatScene *)arg0)->props[11], f32 *, 0x64) = 0.8f;
    M2C_FIELD(((AtBatScene *)arg0)->props[11], f32 *, 0x60) = 0.8f;
    AtBatScene_PlaceModel(arg0, ((AtBatScene *)arg0)->props[11], 0.0f, 0.0f, -15.0f);
    Node3D_SetChanged(((AtBatScene *)arg0)->props[11], 1);
    if (handle) {
        Call17B4B0_v08(handle);
    }

    handle = RenderState_GetBlendedDepthWrite();
    for (i = 0; i < 4; i++) {
        p = Memory_New(0x110);
        if (p) {
            p = ModelNode_Init(p);
        }
        ((AtBatScene *)arg0)->unkF8[i] = p;
        SceneObject_SetShape(((AtBatScene *)arg0)->unkF8[i], FILE_model_game, 0x40000020);
        Screen_AttachNode(((AtBatScene *)arg0)->unkF8[i], ((AtBatScene *)arg0)->obj23DA0);
        Call17B4B0_v10(((AtBatScene *)arg0)->unkF8[i], 0);
        ModelNode_SetRenderState(((AtBatScene *)arg0)->unkF8[i], handle);
        Node_SetDrawPass(((AtBatScene *)arg0)->unkF8[i], 5);
        Node_SetAlpha(((AtBatScene *)arg0)->unkF8[i], 0.2f - (f32)(0.02f * i));
        M2C_FIELD(((AtBatScene *)arg0)->unkF8[i], f32 *, 0x48) = 0.0f;
        M2C_FIELD(((AtBatScene *)arg0)->unkF8[i], f32 *, 0x44) = 0.0f;
        M2C_FIELD(((AtBatScene *)arg0)->unkF8[i], f32 *, 0x40) = 0.0f;
        AtBatScene_ScaleModel(arg0, ((AtBatScene *)arg0)->unkF8[i], 0.5139f);
    }
    if (handle) {
        Call17B4B0_v08(handle);
    }

    table = FileData_GetAddress(FILE_PWM_light_desc, 0x40000020);
    if (Stadium_Get()) {
        table = table + Ballpark_GetLightSet(Stadium_Get()) * 0x3C + 4;
    } else {
        table += 4;
    }

    if (Match_IsHomeRunMode()) {
        ((AtBatScene *)arg0)->homeRunPanel = HomeRunPanel_New(((AtBatScene *)arg0)->panelLayer);
        ((AtBatScene *)arg0)->batterPanel = BatterPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        ((AtBatScene *)arg0)->pitchName = PitchName_New(((AtBatScene *)arg0)->panelLayer, 1);
        PitchName_SetPos(((AtBatScene *)arg0)->pitchName, 256.0f, 192.0f);
        AtBatScene_HidePitchName(AtBatScene_Get());
        ((AtBatScene *)arg0)->pitchSpeed = PitchSpeed_New(((AtBatScene *)arg0)->panelLayer);
        AtBatScene_HidePitchSpeed(arg0);
    } else if (Match_IsPracticeMode() || Match_IsSuccessMode()) {
        if (((GameState *)gGameState)->practiceKind == 0 && (Match_IsPracticeMode() || SuccessMatch_IsPractice())) {
            if (SuccessMatch_IsChallenge()) {
                ((AtBatScene *)arg0)->scoreboard = Scoreboard_New(arg0, ((AtBatScene *)arg0)->panelLayer, 0);
            } else {
                ((AtBatScene *)arg0)->windPanel = WindPanel_New(((AtBatScene *)arg0)->panelLayer, arg0);
                WindPanel_SetWind(((AtBatScene *)arg0)->windPanel, gMatch->windSpeed, gMatch->windFrom);
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->windPanel, 470.0f, 190.0f);
                Call17B4B0_v10(((AtBatScene *)arg0)->windPanel, 0);
            }
            ((AtBatScene *)arg0)->battingPracticePanel = BattingPracticePanel_New(arg0, ((AtBatScene *)arg0)->panelLayer, ((AtBatScene *)arg0)->obj23DA0);
            if ((Match_IsPracticeMode() && (s8)((GameState *)gGameState)->battingPracticeKind == 1) || Match_IsSuccessMode()) {
                ((AtBatScene *)arg0)->pitcherPanel = PitcherPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
            }
            if (Match_IsPracticeMode() || Match_IsSuccessMode()) {
                ((AtBatScene *)arg0)->batterPanel = BatterPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
            }
            ((AtBatScene *)arg0)->pitchList = PitchList_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            AtBatScene_HidePitchList(arg0);
            ((AtBatScene *)arg0)->pitchName = PitchName_New(((AtBatScene *)arg0)->panelLayer, 1);
            PitchName_SetPos(((AtBatScene *)arg0)->pitchName, 256.0f, 192.0f);
            AtBatScene_HidePitchName(AtBatScene_Get());
            ((AtBatScene *)arg0)->pitchSpeed = PitchSpeed_New(((AtBatScene *)arg0)->panelLayer);
            AtBatScene_HidePitchSpeed(arg0);
            if ((Match_IsPracticeMode() && (s8)((GameState *)gGameState)->battingPracticeKind == 1) || Match_IsSuccessMode()) {
                ((AtBatScene *)arg0)->shiftPanel = ShiftPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            }
        } else if (Practice_IsFielding()) {
            ((AtBatScene *)arg0)->fieldingPracticePanel = FieldingPracticePanel_New(arg0, ((AtBatScene *)arg0)->panelLayer, ((AtBatScene *)arg0)->obj23DA0);
            if (gMatch->leftBatter != 0) {
                x = 96.0f;
                y = 92.0f;
            } else {
                x = 84.0f;
                y = 104.0f;
            }
            ((AtBatScene *)arg0)->playerPlate = PlayerPlate_New(((AtBatScene *)arg0)->panelLayer, 1);
            PlayerPlate_SetBackVisible(((AtBatScene *)arg0)->playerPlate, 0);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->playerPlate, x, y);
            if (((AtBatState *)gAtBat[0])->man[1].on && ((AtBatState *)gAtBat[0])->view != 1) {
                CallWidget_v44(((AtBatScene *)arg0)->playerPlate, (void *)gMatch->runner[2].who);
            } else {
                Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 0);
            }
            ((AtBatScene *)arg0)->pitcherPanel = PitcherPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            ((AtBatScene *)arg0)->runnerBoxes = RunnerBoxes_New(arg0, ((AtBatScene *)arg0)->obj23EA0, ((AtBatScene *)arg0)->obj23E60, table, ((AtBatScene *)arg0)->uniformCanvas);
            ((AtBatScene *)arg0)->shiftPanel = ShiftPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            ((AtBatScene *)arg0)->windPanel = WindPanel_New(((AtBatScene *)arg0)->panelLayer, arg0);
            WindPanel_SetWind(((AtBatScene *)arg0)->windPanel, gMatch->windSpeed, gMatch->windFrom);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->windPanel, 380.0f, 160.0f);
            Call17B4B0_v10(((AtBatScene *)arg0)->windPanel, 0);
        } else if (((GameState *)gGameState)->practiceKind == 1 && (Match_IsPracticeMode() || SuccessMatch_IsPractice())) {
            ((AtBatScene *)arg0)->pitchingPracticePanel = PitchingPracticePanel_New(arg0, ((AtBatScene *)arg0)->panelLayer, ((AtBatScene *)arg0)->obj23DA0);
            ((AtBatScene *)arg0)->pitcherPanel = PitcherPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
            ((AtBatScene *)arg0)->pitchList = PitchList_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            AtBatScene_HidePitchList(arg0);
            ((AtBatScene *)arg0)->pitchName = PitchName_New(((AtBatScene *)arg0)->panelLayer, 1);
            PitchName_SetPos(((AtBatScene *)arg0)->pitchName, 256.0f, 48.0f);
            AtBatScene_HidePitchName(AtBatScene_Get());
            ((AtBatScene *)arg0)->pitchSpeed = PitchSpeed_New(((AtBatScene *)arg0)->panelLayer);
            AtBatScene_HidePitchSpeed(arg0);
            ((AtBatScene *)arg0)->shiftPanel = ShiftPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        } else {
            ((AtBatScene *)arg0)->scoreboard = Scoreboard_New(arg0, ((AtBatScene *)arg0)->panelLayer, 0);
            ((AtBatScene *)arg0)->pitcherPanel = PitcherPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
            ((AtBatScene *)arg0)->batterPanel = BatterPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
            ((AtBatScene *)arg0)->pitchSpeed = PitchSpeed_New(((AtBatScene *)arg0)->panelLayer);
            AtBatScene_HidePitchSpeed(arg0);
            ((AtBatScene *)arg0)->pitchList = PitchList_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            AtBatScene_HidePitchList(arg0);
            ((AtBatScene *)arg0)->pitchName = PitchName_New(((AtBatScene *)arg0)->panelLayer, 1);
            PitchName_SetPos(((AtBatScene *)arg0)->pitchName, 256.0f, 192.0f);
            AtBatScene_HidePitchName(AtBatScene_Get());
            ((AtBatScene *)arg0)->pitchCount = PitchCount_New(arg0, ((AtBatScene *)arg0)->panelLayer);
            PitchCount_Show(((AtBatScene *)arg0)->pitchCount, 0);
            ((AtBatScene *)arg0)->runnerBoxes = RunnerBoxes_New(arg0, ((AtBatScene *)arg0)->obj23EA0, ((AtBatScene *)arg0)->obj23E60, table, ((AtBatScene *)arg0)->uniformCanvas);
            if (gMatch->leftBatter != 0) {
                x = 160.0f;
                y = 100.0f;
            } else {
                x = 96.0f;
                y = 104.0f;
            }
            ((AtBatScene *)arg0)->playerPlate = PlayerPlate_New(((AtBatScene *)arg0)->panelLayer, 1);
            PlayerPlate_SetBackVisible(((AtBatScene *)arg0)->playerPlate, 0);
            ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->playerPlate, x, y);
            if (((AtBatState *)gAtBat[0])->man[1].on && ((AtBatState *)gAtBat[0])->view != 1) {
                CallWidget_v44(((AtBatScene *)arg0)->playerPlate, (void *)gMatch->runner[2].who);
            } else {
                Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 0);
            }
            ((AtBatScene *)arg0)->skillStrip = SkillStrip_New(((AtBatScene *)arg0)->panelLayer);
            ((AtBatScene *)arg0)->shiftPanel = ShiftPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        }
    } else {
        ((AtBatScene *)arg0)->scoreboard = Scoreboard_New(arg0, ((AtBatScene *)arg0)->panelLayer, 0);
        ((AtBatScene *)arg0)->pitcherPanel = PitcherPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
        ((AtBatScene *)arg0)->batterPanel = BatterPanel_New(arg0, ((AtBatScene *)arg0)->obj23E60);
        ((AtBatScene *)arg0)->pitchList = PitchList_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        AtBatScene_HidePitchList(arg0);
        ((AtBatScene *)arg0)->pitchName = PitchName_New(((AtBatScene *)arg0)->panelLayer, 1);
        PitchName_SetPos(((AtBatScene *)arg0)->pitchName, 256.0f, 192.0f);
        AtBatScene_HidePitchName(AtBatScene_Get());
        ((AtBatScene *)arg0)->pitchCount = PitchCount_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        PitchCount_Show(((AtBatScene *)arg0)->pitchCount, 0);
        ((AtBatScene *)arg0)->pitchSpeed = PitchSpeed_New(((AtBatScene *)arg0)->panelLayer);
        AtBatScene_HidePitchSpeed(arg0);
        ((AtBatScene *)arg0)->runnerBoxes = RunnerBoxes_New(arg0, ((AtBatScene *)arg0)->obj23EA0, ((AtBatScene *)arg0)->obj23E60, table, ((AtBatScene *)arg0)->uniformCanvas);
        if (gMatch->leftBatter != 0) {
            x = 160.0f;
            y = 100.0f;
        } else {
            x = 96.0f;
            y = 104.0f;
        }
        ((AtBatScene *)arg0)->playerPlate = PlayerPlate_New(((AtBatScene *)arg0)->panelLayer, 1);
        PlayerPlate_SetBackVisible(((AtBatScene *)arg0)->playerPlate, 0);
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->playerPlate, x, y);
        if (((AtBatState *)gAtBat[0])->man[1].on && ((AtBatState *)gAtBat[0])->view != 1) {
            CallWidget_v44(((AtBatScene *)arg0)->playerPlate, (void *)gMatch->runner[2].who);
        } else {
            Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 0);
        }
        ((AtBatScene *)arg0)->skillStrip = SkillStrip_New(((AtBatScene *)arg0)->panelLayer);
        if (Input_GetControllerType(0)) {
            ((AtBatScene *)arg0)->shiftPanel = ShiftPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        }
    }

    if (Match_IsSuccessMode()) {
        ((AtBatScene *)arg0)->pitchHint = PitchHint_New(arg0, ((AtBatScene *)arg0)->panelLayer);
    }
    if (Match_IsSeasonMode()) {
        if (((GameState *)gGameState)->players != 2 && PauseStats_IsAllowed()) {
            ((AtBatScene *)arg0)->pauseStats = PauseStats_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        }
        ((AtBatScene *)arg0)->milestonePanel = MilestonePanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        ((AtBatScene *)arg0)->cheerTask = CheerTask_New(arg0, ((AtBatScene *)arg0)->panelLayer, (void *)(-1));
    }
    if (Match_IsLifeMode() && !Life_IsPlayerInMinors()) {
        if (PauseStats_IsAllowed()) {
            ((AtBatScene *)arg0)->pauseStats = PauseStats_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        }
        if (Season_IsRegularSeason(Season_GetCalendar()) && !Season_IsAllStarDay(Season_GetCalendar())) {
            ((AtBatScene *)arg0)->milestonePanel = MilestonePanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        }
    }
    if (Match_IsExhibitionMode() && ((((GameState *)gGameState)->rules >> 6) & 1) && ((GameState *)gGameState)->players != 2) {
        ((AtBatScene *)arg0)->bullpenPanel = BullpenPanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
    }
    if (Match_IsExhibitionMode() && !Input_GetControllerType(0)) {
        *(void **)&((AtBatScene *)arg0)->remotePanel = RemotePanel_New(arg0, ((AtBatScene *)arg0)->panelLayer);
    }
    ((AtBatScene *)arg0)->callText = CallText_Create(arg0, ((AtBatScene *)arg0)->panelLayer);
    CallText_SetPos(((AtBatScene *)arg0)->callText, 256.0f, 256.0f);
    CallText_Show(((AtBatScene *)arg0)->callText, 0);
    AtBatScene_HideByMode(arg0);
    arg0[0x3E] = ((AtBatState *)gAtBat[0])->cursorColor;
    callback = (*(V3_7715 *)lbl_1_data_1684CC);
    AtBatScene_SetStep(arg0, &callback);
}
#pragma dont_inline on
/* Chooses the next step of the scene of the at-bat. */
void AtBatScene_SetStep(void *__restrict self, V3_7715 *__restrict src) {
    V3_7715 *d = (V3_7715 *)(((AtBatScene *)self)->obj23EF0);
    d->a = src->a;
    d->b = src->b;
    d->c = src->c;
}
#pragma dont_inline reset

/* The scene waits while the at-bat is in one of two stages before going on. */
void AtBatScene_WaitWarmUp(void *arg0) {
    u8 t = ((AtBatState *)gAtBat[0])->state;
    if (t == 0x1A || t == 0x25) {
        return;
    }
    {
        V3_7715 s = (*(V3_7715 *)lbl_1_data_1684D8);
        AtBatScene_SetStep(arg0, &s);
    }
}

/* The scene waits for the stadium to be ready before starting. */
void AtBatScene_WaitStadium(u8 *arg0) {
    V3_7715 s;
    Stadium_Get();
    if (fn_1_9D474() == 5) {
        arg0[0x77] = gMatch->leftBatter;
        s = (*(V3_7715 *)lbl_1_data_1684E4);
        AtBatScene_SetStep(arg0, &s);
    }
}

extern void **PadManager_GetGcPad(s32, s32);
extern void **PadManager_GetRemote(s32, s32);
extern void Replay_CloseSign(void);
extern f32 Fade_GetOpacity(void);
extern s32 Practice_IsFullBatting(void);
extern s32 Practice_IsFullPitching(void);
/* Moves the whole scene of the at-bat for one frame: players, ball, camera and panels. */
void AtBatScene_Update(u8 *arg0) {
    extern void AtBatScene_SetView(void *, s32);
    extern const f32 markSpeeds[];
    extern s32 Practice_IsBaserunning(void);
    extern s32 Practice_IsPitching(void);
    extern s32 Practice_IsBatting(void);
    extern s32 PitchHistory_New(void *, void *);
    extern s32 Model_GetSide(u8 *);
    extern void PlateBatterModel_SetSide(void *, s32);
    extern s32 PlateGroup_GetBatterAnim();
    extern void Anim_SetMoverMirrored(void *, s32);
    extern void *PlateBatterModel_GetBat(void *);
    extern s32 AtBatScene_SlideCamera(void *);
    extern void AtBatScene_UseCamera(u8 *);
    extern void fn_1_74C5F0(void *);
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void *PlateGroup_GetCatcher(void *);
    extern void *PlateGroup_GetUmpire(void *);
    extern void AtBatScene_UpdateIntroCamera(u8 *);
    extern void Model_SetShadowMode(void *, int);
    extern int AtBatScene_IsPitcherReacting(void *);
    extern void PlateGroup_PickBatterFace(void *);
    extern void PlateGroup_PickPitcherFace(void *);
    extern void PlateGroup_PickCatcherFace(void *);
    extern void PlateGroup_PickUmpireFace(void *);
    extern void BatModel_MakeWhole(void *);
    extern void Bat_PlaceCursor(void *);
    extern void AtBatScene_PlaceBatter(void *);
    extern void AtBatScene_RefreshSkillStrip(void *);
    extern void Pitch_UpdateStrikeZone(void *);
    extern void AtBatScene_CullPlayers(void *);
    extern void PlateGroup_UpdatePitcher(void *);
    extern void AtBatScene_UpdateRunners(void *);
    extern void AtBatScene_PlaceBall(void *);
    extern int BatterPanel_UpdateSwingSign();
    extern void Pitch_UpdateAimRings(void *);
    extern void AtBatScene_PlacePitcher(void *);
    extern void PlateGroup_UpdateBatter(void *);
    extern void PlateGroup_UpdateCatcher(void *);
    extern void PlateGroup_UpdateUmpire(void *);
    extern void PlateGroup_SetBatFade(void *);
    extern void AtBatScene_ShowPressureLight(void *);
    extern void AtBatScene_ShowPressureMedium(void *);
    extern void AtBatScene_ShowPressureHeavy(void *);
    extern void PlateGroup_MoveLooseBat(void *);
    extern void AtBatScene_UpdateSecondRunnerPanel(void *);
    extern void AtBatScene_PlaceRosinBag(void *);
    extern void AtBatScene_UpdateBallTrail(void *);
    extern void AtBatScene_UpdateScoreboardView(void *);
    extern void fn_1_7521CC(void *);
    extern void AtBatScene_PlaceHomeUmpire(void *);
    extern void AtBatScene_HideRunnerPanels(void *);
    extern void AtBatScene_HideCall(void *);
    extern void AtBatScene_HideBatterPanel(void *);
    extern void AtBatScene_HidePitcherPanel(void *);
    extern void AtBatScene_HideScoreboard(void *);
    void **pad;
    s32 i;
    const f32 *delta;
    s32 side, other;
    s32 mode;
    u8 *model;
    u8 *game;
    u8 *widget;
    u8 *settings;
    u8 *state;
    const u8 *match;
    u8 *pads;
    s32 offset;
    s32 j;
    s32 buttons = 0;
    u8 facing;
    void *obj;
    f32 f;
    f32 a[3] __attribute__((aligned(16)));
    f32 b[3] __attribute__((aligned(16)));

    if (((GameState *)gGameState)->controllers[0] == 3) {
        pad = PadManager_GetGcPad((s32)Engine_GetPad(), 0);
        if (CallPad74B81C_v18(pad, 6)) buttons |= 0x100;
        if (CallPad74B81C_v18(pad, 7)) buttons |= 0x80;
    } else {
        pad = PadManager_GetRemote((s32)Engine_GetPad(), 0);
        if (CallPad74B81C_v18(pad, 6)) buttons |= 0x100;
        if (CallPad74B81C_v18(pad, 7)) buttons |= 0x80;
    }
    if (!((AtBatScene *)arg0)->unk5E) {
        if (gMatch->unk3B3) {
            Replay_Get();
            Replay_CloseSign();
            ((AtBatScene *)arg0)->unk5E = 1;
        } else {
            if (((AtBatState *)gAtBat[0])->state >= 3 && !Match_IsPracticeMode()) {
                if (Fade_GetOpacity() >= 0.9f) {
                    Screen_StartFadeIn(10);
                    ((AtBatScene *)arg0)->unk5E = 1;
                }
            } else if (Practice_IsFullBatting() || Practice_IsFullPitching()) {
                Screen_StartFadeIn(10);
                ((AtBatScene *)arg0)->unk5E = 1;
            }
            if (0.0f == Fade_GetOpacity()) ((AtBatScene *)arg0)->unk5E = 1;
        }
    }
    if ((Match_IsSeasonMode() || Match_IsLifeMode()) && (obj = ((AtBatScene *)arg0)->milestonePanel) &&
        (((AtBatState *)gAtBat[0])->state == 2 || ((AtBatState *)gAtBat[0])->state == 7)) {
        MilestonePanel_SetVisible(obj, 1);
        MilestonePanel_Refresh(((AtBatScene *)arg0)->milestonePanel);
    }

    if (gMatch->menuTeam) {
        if (!((AtBatScene *)arg0)->pitchHistory && !((AtBatScene *)arg0)->benchPlayers &&
            ((GameState *)gGameState)->players != 2 && ((GameState *)gGameState)->controllers[0] && ((GameState *)gGameState)->controllers[1] &&
            !Practice_IsBaserunning() && !Practice_IsPitching() && !Practice_IsFielding() &&
            !Practice_IsBatting() && !Match_IsHomeRunMode() && !Match_IsSuccessMode()) {
            ((AtBatScene *)arg0)->pitchHistory = PitchHistory_New(arg0, ((AtBatScene *)arg0)->panelLayer);
        }
        f = ((AtBatState *)gAtBat[0])->batterX;
        state = ((u8 *)gMatch);
        facing = ((MatchState *)state)->leftBatter;
        if ((facing && f < 0.0f) || (!facing && f > 0.0f)) {
            f *= -1.0f;
        }
        if (!facing) {
            if (Model_GetSide(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup)) == 1) {
                Model_SetPosition(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), Math_SetVec4(a, 0.5139f * f, 0.0f, 0.0f));
                PlateBatterModel_SetSide(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 0);
                Anim_SetMoverMirrored((void *)PlateGroup_GetBatterAnim(((AtBatScene *)arg0)->plateGroup), 0);
            }
        } else if (Model_GetSide(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup)) == 0) {
            Model_SetPosition(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), Math_SetVec4(b, 0.5139f * f, 0.0f, 0.0f));
            PlateBatterModel_SetSide(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 1);
            Anim_SetMoverMirrored((void *)PlateGroup_GetBatterAnim(((AtBatScene *)arg0)->plateGroup), 1);
        }
        PlateGroup_PickBatterFace(((AtBatScene *)arg0)->plateGroup);
        PlateGroup_PickPitcherFace(((AtBatScene *)arg0)->plateGroup);
        PlateGroup_PickCatcherFace(((AtBatScene *)arg0)->plateGroup);
        PlateGroup_PickUmpireFace(((AtBatScene *)arg0)->plateGroup);
        if (((AtBatScene *)arg0)->unk77 != gMatch->leftBatter) {
            BatModel_MakeWhole(PlateBatterModel_GetBat(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup)));
            BatterAnim_Start((void *)PlateGroup_GetBatterAnim(((AtBatScene *)arg0)->plateGroup), 0x37);
            BatterAnim_Update((void *)PlateGroup_GetBatterAnim(((AtBatScene *)arg0)->plateGroup));
            ((AtBatScene *)arg0)->unk77 = gMatch->leftBatter;
        }
        Bat_PlaceCursor(arg0);
        AtBatScene_PlaceBatter(arg0);
        Anim_UpdateBlend(fn_1_B9BD0(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup)), 0);
        AtBatScene_RefreshBatterPanel(arg0);
        AtBatScene_RefreshSkillStrip(arg0);
        mode = ((AtBatState *)gAtBat[0])->view;
        if ((u32)mode <= 1) goto updatePair;
        if (mode == 2) goto updateSingle;
        goto updateModels;
updatePair:
        AtBatScene_SlideCamera(arg0);
        Pitch_UpdateStrikeZone(arg0);
        AtBatScene_UseCamera(arg0);
        goto updateModels;
updateSingle:
        ((void (*)(void *, s32))fn_1_74C5F0)(((AtBatScene *)arg0)->strikeZone, 0);
        AtBatScene_UseCamera(arg0);
updateModels:
        AtBatScene_CullPlayers(arg0);
        AtBatScene_HideByMode(arg0);
        for (i = 0; i < 4; i++) AtBatScene_UpdateUmpire(arg0, i);
        model = ((AtBatScene *)arg0)->runnerModels[0];
        delta = markSpeeds;
        for (j = 0, offset = 0; j < 3; j++, offset += 0x28, delta += 3, model += 0x1C30) {
            u8 *slot = (u8 *)gAtBat[0] + offset;
            if (slot[0x37B90]) {
                s32 anim;
                *(f32 *)(slot + 0x37BA8) = delta[0];
                *(f32 *)((u8 *)gAtBat[0] + offset + 0x37BB0) = delta[1];
                anim = FieldModel_GetMotion(model, 0, 2);
                if (anim == 0x28F || (u32)(anim - 0x292) <= 2) {
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37B9C) += *(f32 *)(slot + 0x37BA8);
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37BA0) += *(f32 *)(slot + 0x37BB0);
                } else if ((u32)(anim - 0x290) <= 1) {
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37B9C) += *(f32 *)(slot + 0x37BA8) / 1.5f;
                    slot = (u8 *)gAtBat[0] + offset;
                    *(f32 *)(slot + 0x37BA0) += *(f32 *)(slot + 0x37BB0) / 1.5f;
                }
            }
        }
        PlateGroup_UpdatePitcher(((AtBatScene *)arg0)->plateGroup);
        AtBatScene_UpdateRunners(arg0);
        for (i = 0; i < 8; i++) AtBatScene_UpdateFielder(arg0, i);
        AtBatScene_RefreshScoreboard(arg0);
        AtBatScene_RefreshFormation(arg0);
        AtBatScene_PlaceBall(arg0);
        return;
    }

    if (((AtBatScene *)arg0)->pitchHistory) {
        if (((AtBatScene *)arg0)->pitchHistory) {
            Task_Kill((void *)(((AtBatScene *)arg0)->pitchHistory));
            ((AtBatScene *)arg0)->pitchHistory = 0;
        }
    }
    state = ((u8 *)gMatch);
    if ((u8)(((MatchState *)state)->pauseChoice + 0xFD) <= 1) return;

    ((AtBatScene *)arg0)->unk77 = ((MatchState *)state)->leftBatter;
    settings = gGameState;
    mode = ((GameState *)settings)->mode;
    if ((u32)mode <= 2 || mode == 11) goto checkButtons;
    if (mode == 3) goto checkSpecial;
    goto updateScene;
checkButtons:
    if (((GameState *)settings)->players == 2 && !gMatch->isDemo && !((AtBatState *)gAtBat[0])->phase) {
        if (buttons & 0x100) AtBatScene_SetView(arg0, 2);
        else if (buttons & 0x80) AtBatScene_SetView(arg0, 0);
        AtBatScene_RefreshScoreboard(arg0);
        AtBatScene_RefreshPitcherPanel(arg0);
        AtBatScene_RefreshBatterPanel(arg0);
        if (((AtBatScene *)arg0)->batterPanel) BatterPanel_UpdateSwingSign(((AtBatScene *)arg0)->batterPanel);
    }
    goto updateScene;
checkSpecial:
    if (((GameState *)settings)->practiceKind == 1 && !gMatch->isDemo && !((AtBatState *)gAtBat[0])->phase) {
        AtBatScene_RefreshScoreboard(arg0);
        AtBatScene_RefreshPitcherPanel(arg0);
        AtBatScene_RefreshBatterPanel(arg0);
        if (((AtBatScene *)arg0)->batterPanel) BatterPanel_UpdateSwingSign(((AtBatScene *)arg0)->batterPanel);
    }
updateScene:
    AtBatScene_CullPlayers(arg0);
    AtBatScene_HideByMode(arg0);
    Pitch_UpdateAimRings(arg0);
    Bat_PlaceCursor(arg0);
    AtBatScene_PlaceBatter(arg0);
    AtBatScene_PlacePitcher(arg0);
    Pitch_UpdateStrikeZone(arg0);
    if (((AtBatScene *)arg0)->unk78) {
        if (PlateGroup_GetCatcher(((AtBatScene *)arg0)->plateGroup)) {
            Call17B4B0_v10((void *)PlateGroup_GetCatcher(((AtBatScene *)arg0)->plateGroup), 1);
        }
        Call17B4B0_v10(PlateGroup_GetUmpire(((AtBatScene *)arg0)->plateGroup), 1);
        Call17B4B0_v10(((void *)((AtBatScene *)arg0)->unk48), 1);
        if (((AtBatScene *)arg0)->runnerBoxes) fn_1_BA4C4(((AtBatScene *)arg0)->runnerBoxes, 0);
        PitcherPanel_SetVisible(((AtBatScene *)arg0)->pitcherPanel, 0);
        Call17B4B0_v10(((void *)((AtBatScene *)arg0)->unk48), 0);
        if (((AtBatScene *)arg0)->runnerBoxes) fn_1_BA4C4(((AtBatScene *)arg0)->runnerBoxes, 0);
        AtBatScene_UpdateIntroCamera(arg0);
    }
    PlateGroup_UpdatePitcher(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_UpdateBatter(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_UpdateCatcher(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_UpdateUmpire(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_PickBatterFace(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_PickPitcherFace(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_PickCatcherFace(((AtBatScene *)arg0)->plateGroup);
    PlateGroup_PickUmpireFace(((AtBatScene *)arg0)->plateGroup);
    if (((AtBatState *)gAtBat[0])->view != ((AtBatScene *)arg0)->unk23EE4) {
        ((AtBatScene *)arg0)->unk23EE4 = ((AtBatState *)gAtBat[0])->view;
        PlateGroup_SetBatFade(((AtBatScene *)arg0)->plateGroup);
        if ((u32)(((AtBatScene *)arg0)->unk23EE4 - 1) <= 1) {
            Model_SetShadowMode(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 2);
            Call17B4B4_v50(PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0);
        } else {
            Model_SetShadowMode(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 3);
            Call17B4B4_v50(PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 1);
        }
    }
    if ((u8)AtBatScene_IsPitcherReacting(arg0) && 0.0f == Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(((AtBatScene *)arg0)->plateGroup))) {
        mode = ((AtBatState *)gAtBat[0])->pressure;
        if (mode == 1) goto first;
        if (mode == 2) goto second;
        if (mode == 3) goto third;
        goto finish;
first:
        AtBatScene_ShowPressureLight(arg0);
        goto finish;
second:
        AtBatScene_ShowPressureMedium(arg0);
        goto finish;
third:
        AtBatScene_ShowPressureHeavy(arg0);
    }
finish:
    AtBatScene_PlaceBall(arg0);
    PlateGroup_MoveLooseBat(((AtBatScene *)arg0)->plateGroup);
    game = (u8 *)gAtBat[0];
    if ((((AtBatState *)game)->swingMarks & 2) || ((AtBatState *)game)->phase == 4) {
        if (!((AtBatState *)game)->view || (u8)(((AtBatState *)game)->view + 0xFD) <= 1) {
            Call17B4B0_v10(((AtBatScene *)arg0)->props[0], 0);
            Call17B4B0_v10(((AtBatScene *)arg0)->props[1], 0);
        }
    }
    AtBatScene_UpdateBatterPanel(arg0);
    AtBatScene_RefreshFormation(arg0);
    AtBatScene_UpdateSecondRunnerPanel(arg0);
    if (!((AtBatState *)gAtBat[0])->ballInField) AtBatScene_UseCamera(arg0);
    ((AtBatState *)gAtBat[0])->ballInField = 0;
    AtBatScene_UpdateRunners(arg0);
    for (i = 0; i < 8; i++) AtBatScene_UpdateFielder(arg0, i);
    for (i = 0; i < 4; i++) AtBatScene_UpdateUmpire(arg0, i);
    AtBatScene_PlaceRosinBag(arg0);
    AtBatScene_UpdateBallTrail(arg0);
    if (gMatch->isReplay && ((GameState *)gGameState)->unkA == 2) {
        Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 0);
    }
    AtBatScene_UpdateScoreboardView(arg0);
    fn_1_7521CC(arg0);
    AtBatScene_PlaceHomeUmpire(arg0);
    if (((AtBatState *)gAtBat[0])->view == 2) {
        Call17B4B0_v10(((AtBatScene *)arg0)->props[4], 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->props[2], 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->props[3], 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->props[11], 0);
        AtBatScene_HideRunnerPanels(arg0);
        AtBatScene_HideCall(arg0);
        if (((AtBatState *)gAtBat[0])->phase >= 1) {
            AtBatScene_HideBatterPanel(arg0);
            AtBatScene_HidePitcherPanel(arg0);
        }
    } else if (((AtBatState *)gAtBat[0])->view == 3) {
        AtBatScene_HideRunnerPanels(arg0);
        AtBatScene_HideScoreboard(arg0);
        AtBatScene_HideBatterPanel(arg0);
        AtBatScene_HidePitcherPanel(arg0);
    }
    match = ((u8 *)gMatch);
    pads = gGameState;
    pads += 0x2B8;
    side = ((MatchState *)match)->bottom ^ ((MatchState *)match)->firstTeamHome;
    other = side ^ 1;
    if (!pads[side] || (!pads[other] && ((MatchState *)match)->cpuBats)) {
        Call17B4B0_v10(((AtBatScene *)arg0)->props[4], 0);
        for (j = 5, widget = ((AtBatScene *)arg0)->obj14; j <= 9; j++, widget += 4) {
            Call17B4B0_v10(*(void **)(widget + 0xC0), 0);
        }
        Call17B4B0_v10(((AtBatScene *)arg0)->props[2], 0);
        Call17B4B0_v10(((AtBatScene *)arg0)->props[3], 0);
    }
    if (((AtBatState *)gAtBat[0])->view == 8) {
        AtBatScene_HideRunnerPanels(arg0);
        AtBatScene_HideScoreboard(arg0);
        AtBatScene_HideBatterPanel(arg0);
        AtBatScene_HidePitcherPanel(arg0);
    } else {
        AtBatScene_RefreshScoreboard(arg0);
    }
    if (arg0[0x3F]) {
        if (((AtBatState *)gAtBat[0])->pressure == 1) AtBatScene_ShowPressureLight(arg0);
        else if (((AtBatState *)gAtBat[0])->pressure == 2) AtBatScene_ShowPressureMedium(arg0);
        else if (((AtBatState *)gAtBat[0])->pressure == 3) AtBatScene_ShowPressureHeavy(arg0);
        arg0[0x3F] = 0;
    }
}

#pragma cplusplus on
extern "C" void fn_1_74C5F0(void *arg0) {
    V77499C *p = (V77499C *)((u8 *)arg0 + 0x150);
    p->v10();
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
struct Self_74C600 {
    u8 pad[0xC0];
    u8 *mC0[14];
    u8 *mF8[4];
};
class Obj_74C600 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" s32 Node_IsVisible(void *);
#define GAME ((u8 *)gAtBat[0])
#pragma use_lmw_stmw on

/* Draws the trail the pitch leaves behind while it flies. */
extern "C" void AtBatScene_UpdateBallTrail(u8 *self) {
    s32 i;
    for (i = 3; i > 0; i--) {
        Math_CopyVec4_F118((void *)((s32)(u8 *)((AtBatScene *)self)->unkF8[i] + 0x40), (u8 *)((AtBatScene *)self)->props[i + 13] + 0x40);
        Node3D_SetChanged(((u8 *)((AtBatScene *)self)->unkF8[i]), 1);
    }
    Math_CopyVec4_F118((void *)((s32)(u8 *)((AtBatScene *)self)->unkF8[0] + 0x40), ((u8 *)((AtBatScene *)self)->props[0]) + 0x40);
    Node3D_SetChanged(((u8 *)((AtBatScene *)self)->unkF8[0]), 1);
    if (((AtBatState *)GAME)->unk375D9 != 0) {
        if (((AtBatState *)GAME)->unk37651 == 0) {
            for (i = 0; i < 4; i++) {
                Math_CopyVec4_F118((void *)((s32)(u8 *)((AtBatScene *)self)->unkF8[i] + 0x40), ((u8 *)((AtBatScene *)self)->props[0]) + 0x40);
                Node3D_SetChanged(((u8 *)((AtBatScene *)self)->unkF8[i]), 1);
            }
        }
        ((AtBatState *)GAME)->unk37651 = 1;
    } else {
        ((AtBatState *)GAME)->unk37651 = 0;
    }
    for (i = 1; i < 4; i++) {
        if (Node_IsVisible(((AtBatScene *)self)->props[0]) == 0) {
            ((AtBatState *)GAME)->unk37651 = 0;
        }
        if (((AtBatState *)GAME)->unk37651 == 0 || ((AtBatState *)GAME)->unk3768A != 0 || ((AtBatState *)GAME)->phase < 2 || ((AtBatState *)GAME)->phase > 3) {
            ((Obj_74C600 *)(u8 *)((AtBatScene *)self)->unkF8[i])->vf10(0);
        } else {
            if (Vec4_IsEqual((u8 *)((AtBatScene *)self)->unkF8[i] + 0x40, (u8 *)((AtBatScene *)self)->props[i + 13] + 0x40) != 0) {
                break;
            }
            ((Obj_74C600 *)(u8 *)((AtBatScene *)self)->unkF8[i])->vf10(1);
        }
    }
    ((Obj_74C600 *)(u8 *)((AtBatScene *)self)->unkF8[0])->vf10(0);
}
#undef GAME
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    u8 pad0[0x48];
    void *m48;
    u8 pad4C[0xC8 - 0x4C];
    void *mC8;
    void *mCC;
    void *mD0;
    u8 padD4[0xEC - 0xD4];
    void *mEC;
    u8 padF0[0x144 - 0xF0];
    void *m144;
    u8 pad148[0x158 - 0x148];
    void *m158;
    u8 pad15C[0x1B10 - 0x15C];
    u8 m1B10[0xEB60 - 0x1B10];
    u8 mEB60[8][0x1C30];
    u8 m1CCE0[4][0x1C30];
    u8 pad23DA0[0x23EE8 - 0x23DA0];
    void *m23EE8;
} Self_74C7D0;
extern void *PlateGroup_GetCatcher(void *);
extern void *PlateGroup_GetUmpire(void *);
/* Hides the players and marks that do not belong to the mode: fielders in batting practice, batter in pitching
   practice and so on. */
void AtBatScene_HideByMode(void *arg0) {
    extern void fn_1_74C5F0(void *);
    Self_74C7D0 *self = (Self_74C7D0 *)arg0;
    s32 i;
    s32 show;
    u8 *set = gGameState;
    switch (((GameState *)set)->mode) {
        case 8:
            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
            }
            Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
            for (i = 1; i < 4; i++) {
                Call17B4B0_v10((u8 *)((AtBatScene *)self)->umpireModels[i], 0);
            }
            break;
        case 3:
            if (((GameState *)set)->practiceKind == 0) {
                if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                    Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                }
                Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                for (i = 1; i < 8; i++) {
                    Call17B4B0_v10((u8 *)((AtBatScene *)self)->fielderModels[i], 0);
                }
                for (i = 1; i < 4; i++) {
                    Call17B4B0_v10((u8 *)((AtBatScene *)self)->umpireModels[i], 0);
                }
            } else {
                if (((GameState *)set)->practiceKind == 1) {
                    Call17B4B0_v10((void *)PlateGroup_GetBatter(self->m1B10), 0);
                    for (i = 1; i < 8; i++) {
                        Call17B4B0_v10((u8 *)((AtBatScene *)self)->fielderModels[i], 0);
                    }
                    for (i = 1; i < 4; i++) {
                        Call17B4B0_v10((u8 *)((AtBatScene *)self)->umpireModels[i], 0);
                    }
                    show = 0;
                    if (((AtBatState *)gAtBat[0])->view == 1) {
                        show = 1;
                    }
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), show);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                    Call17B4B0_v10(((AtBatScene *)self)->props[2], 0);
                    Call17B4B0_v10(((AtBatScene *)self)->props[3], 0);
                } else {
                    if (((GameState *)set)->practiceKind == 2) {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[2], 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[3], 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[4], 0);
                        ((void (*)(void *, s32))fn_1_74C5F0)(((AtBatScene *)self)->strikeZone, 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[11], 0);
                        fn_1_235C4C(self->m23EE8, 0);
                        Call17B4B0_v10(((AtBatScene *)self)->playerPlate, 0);
                    } else {
                        if (((AtBatState *)gAtBat[0])->view == 1) {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                            }
                            Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                        } else {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                            }
                            Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                        }
                        Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                        if (gMatch->menuTeam == 0) {
                            if (((AtBatScene *)self)->runnerBoxes != 0) {
                                fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 1);
                            }
                        }
                    }
                }
            }
            break;
        case 4:
            if (gMatch->unk1A0B0 == 0) {
                if (((GameState *)set)->practiceKind == 0) {
                    if (((AtBatState *)gAtBat[0])->view == 1) {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    } else {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    }
                    for (i = 1; i < 8; i++) {
                        Call17B4B0_v10((u8 *)((AtBatScene *)self)->fielderModels[i], 0);
                    }
                    for (i = 1; i < 4; i++) {
                        Call17B4B0_v10((u8 *)((AtBatScene *)self)->umpireModels[i], 0);
                    }
                } else {
                    if (((GameState *)set)->practiceKind == 1) {
                        Call17B4B0_v10((void *)PlateGroup_GetBatter(self->m1B10), 0);
                        for (i = 1; i < 8; i++) {
                            Call17B4B0_v10((u8 *)((AtBatScene *)self)->fielderModels[i], 0);
                        }
                        for (i = 1; i < 4; i++) {
                            Call17B4B0_v10((u8 *)((AtBatScene *)self)->umpireModels[i], 0);
                        }
                        if (((AtBatState *)gAtBat[0])->view == 1) {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                            }
                        } else {
                            if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                                Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                            }
                        }
                        Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                        Call17B4B0_v10(((AtBatScene *)self)->props[2], 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[3], 0);
                    }
                }
            } else {
                if (((AtBatState *)gAtBat[0])->view == 1) {
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                } else {
                    if (((AtBatState *)gAtBat[0])->view == 8) {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                        Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                        if (((AtBatScene *)self)->runnerBoxes != 0) {
                            fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 0);
                        }
                        Call17B4B0_v10(((AtBatScene *)self)->props[2], 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[3], 0);
                        Call17B4B0_v10(((AtBatScene *)self)->props[4], 0);
                        ((void (*)(void *, s32))fn_1_74C5F0)(((AtBatScene *)self)->strikeZone, 0);
                        fn_1_235C4C(self->m23EE8, 0);
                    } else {
                        if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                            Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                        }
                        Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    }
                }
                Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                if (((AtBatScene *)self)->runnerBoxes != 0) {
                    fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 1);
                }
            }
            break;
        default:
            switch (((AtBatState *)gAtBat[0])->view) {
                case 0:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                    if (((AtBatScene *)self)->runnerBoxes != 0) {
                        fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 1);
                    }
                    break;
                case 1:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                    if (((AtBatScene *)self)->runnerBoxes != 0) {
                        fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 1);
                    }
                    break;
                case 2:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                    if (((AtBatScene *)self)->runnerBoxes != 0) {
                        fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 0);
                    }
                    break;
                case 3:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 0);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 0);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                    if (((AtBatScene *)self)->runnerBoxes != 0) {
                        fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 0);
                    }
                    break;
                case 8:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 1);
                    if (((AtBatScene *)self)->runnerBoxes != 0) {
                        fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 0);
                    }
                    Call17B4B0_v10(((AtBatScene *)self)->props[2], 0);
                    Call17B4B0_v10(((AtBatScene *)self)->props[3], 0);
                    Call17B4B0_v10(((AtBatScene *)self)->props[4], 0);
                    ((void (*)(void *, s32))fn_1_74C5F0)(((AtBatScene *)self)->strikeZone, 0);
                    fn_1_235C4C(self->m23EE8, 0);
                    break;
                default:
                    if (PlateGroup_GetCatcher(self->m1B10) != 0) {
                        Call17B4B0_v10((void *)PlateGroup_GetCatcher(self->m1B10), 1);
                    }
                    Call17B4B0_v10((void *)PlateGroup_GetUmpire(self->m1B10), 1);
                    Call17B4B0_v10(((void *)((AtBatScene *)self)->unk48), 0);
                    if (((AtBatScene *)self)->runnerBoxes != 0) {
                        fn_1_BA4C4(((AtBatScene *)self)->runnerBoxes, 0);
                    }
                    break;
            }
            break;
    }
    Call17B4B0_v10((u8 *)((AtBatScene *)self)->fielderModels[0], 0);
    Call17B4B0_v10((u8 *)((AtBatScene *)self)->umpireModels[0], 0);
}

#pragma pop
#pragma push
#define GAME_74D478 ((u8 *)gAtBat[0])
#define V10_74D478(p, v) Call17B4B0_v10(p, v)
/* Puts the ball and its shadow where they are: in the pitcher's hand, flying to the plate or hidden. */
void AtBatScene_PlaceBall(void *arg0) {
    extern void *PlateGroup_GetCatcher(void *);
    extern void *PlateGroup_GetPitcher(void *);
    extern s32 PitcherAnim_GetForm();
    extern s32 Node_IsVisible(void *);
    extern s32 PlateGroup_GetReleaseStage(void *);
    extern void Pitcher_GetBallHandPos(void *, void *);
    extern void PlateGroup_NotifyCatcher(void *, s32);
    extern void Node3D_SetPosition(void *, void *);
    extern void Node3D_SetLocalMatrix(void *, void *);
    extern void Math_CopyQuat(void *, void *);
    extern void Math_DestroyQuat(void *, s32);
    extern void QuatObj_GetMatrix(void *, void *);
    extern void QuatObj_Multiply(void *, void *, void *);
    extern void Mtx_Translate(void *, void *);
    extern void Mtx_ScaleColumns(void *, f32 *);
    extern void *Math_SetVec4(f32 *, f32, f32, f32);
    extern u8 Player_GetOwnPitchType(void *);
    extern s32 PitcherAnim_GetMotion();
    extern f32 PitcherAnim_GetReleaseFrame(void *);
    extern void *PlateGroup_GetPitcherAnim(void *);
    extern void AtBatScene_PlaceModel(void *, void *, f32, f32, f32);
    extern void AtBatScene_ScaleModel(void *, void *, f32);
    extern const f32 gPitchSpins[][8];
    u8 *ball;
    u8 *self = (u8 *)arg0;
    f32 mtx[12] __attribute__((aligned(16)));
    f32 qa[8] __attribute__((aligned(16)));
    f32 qb[8] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 v3[4] __attribute__((aligned(16)));
    f32 v4[4] __attribute__((aligned(16)));
    f32 v5[4] __attribute__((aligned(16)));
    f32 v6[4] __attribute__((aligned(16)));
    f32 v7[4] __attribute__((aligned(16)));
    f32 now, limit;
    u32 kind;
    f32 x, y, z, w;
    ball = ((u8 *)((AtBatScene *)self)->props[0]);
    Math_ClearVec4(pos);
    if (gMatch->play == 3 || gMatch->play == 6 || gMatch->play == 7) {
        V10_74D478(ball, 0);
        V10_74D478(((AtBatScene *)self)->props[1], 0);
        return;
    }
    switch (((AtBatState *)GAME_74D478)->phase) {
    case 0:
        fn_1_749F8C(((AtBatScene *)self)->objA0, 0.0f, 0.0f, 0.0f, 0.0f);
        V10_74D478(ball, 0);
        AtBatScene_ScaleModel(self, ball, 0.56529f);
        break;
    case 1:
        if (PlateGroup_GetReleaseStage(((AtBatScene *)self)->plateGroup) < 2) {
            now = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(((AtBatScene *)self)->plateGroup));
            limit = PitcherAnim_GetReleaseFrame(((AtBatScene *)self)->plateGroup);
            if (PitcherAnim_GetForm(PlateGroup_GetPitcherAnim(((AtBatScene *)self)->plateGroup)) < 0x7F && PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(((AtBatScene *)self)->plateGroup)) == 2
                && limit - 0.5f < now && now < limit + 0.5f) {
                Pitcher_GetBallHandPos(v1, PlateGroup_GetPitcher(((AtBatScene *)self)->plateGroup));
                Math_CopyVec4_F118((void *)pos, v1);
            } else {
                Model_GetBonePosition(v2, PlateGroup_GetPitcher(((AtBatScene *)self)->plateGroup), 0x12);
                Math_CopyVec4_F118((void *)pos, v2);
            }
            Node3D_SetPosition(ball, pos);
            V10_74D478(ball, 1);
        }
        break;
    case 4:
        V10_74D478(ball, 1);
        break;
    default:
        V10_74D478(ball, 0);
        break;
    case 2:
    case 3:
        break;
    }
    if (Match_IsPracticeMode() && ((GameState *)gGameState)->practiceKind == 2) {
        if (((AtBatState *)GAME_74D478)->phase == 0) {
            V10_74D478(ball, 0);
        } else {
            V10_74D478(ball, 1);
        }
    }
    if (((AtBatState *)GAME_74D478)->swingMarks & 2) {
        V10_74D478(ball, 1);
        ((AtBatState *)GAME_74D478)->phase = 4;
        PlateGroup_NotifyCatcher(((AtBatScene *)self)->plateGroup, 5);
        Model_GetBonePosition(v3, (void *)PlateGroup_GetCatcher(((AtBatScene *)self)->plateGroup), 0x12);
        Math_CopyVec4_F118((void *)pos, v3);
        Node3D_SetPosition(ball, Math_SetVec4(v4, 0.5139f * ((AtBatState *)GAME_74D478)->pitchX, 0.5139f * ((AtBatState *)GAME_74D478)->pitchY, pos[2] - 0.5f));
    } else if (((AtBatState *)GAME_74D478)->phase == 4) {
        Model_GetBonePosition(v5, (void *)PlateGroup_GetCatcher(((AtBatScene *)self)->plateGroup), 0x12);
        Math_CopyVec4_F118((void *)pos, v5);
        Node3D_SetPosition(ball, Math_SetVec4(v6, 0.5139f * ((AtBatState *)GAME_74D478)->pitchX, 0.5139f * ((AtBatState *)GAME_74D478)->pitchY, pos[2] - 0.5f));
    } else if (((AtBatState *)GAME_74D478)->phase >= 2) {
        AtBatScene_PlaceModel(self, ball, ((AtBatState *)GAME_74D478)->pitchX, ((AtBatState *)GAME_74D478)->pitchY, ((AtBatState *)GAME_74D478)->pitchZ);
    }
    if (!(((AtBatState *)GAME_74D478)->swingMarks & 2) && ((AtBatState *)GAME_74D478)->phase >= 1 && ((AtBatState *)GAME_74D478)->phase <= 3) {
        kind = ((AtBatState *)GAME_74D478)->pitchKind;
        if (kind == 0x1C) {
            kind = Player_GetOwnPitchType((void *)gMatch->fielder[0].who);
        }
        x = gPitchSpins[kind][4];
        y = gPitchSpins[kind][5];
        z = gPitchSpins[kind][6];
        w = gPitchSpins[kind][7];
        if (gMatch->leftPitcher != 0) {
            x *= -1.0f;
            w *= -1.0f;
        }
        Math_CreateQuat((void * *)qa);
        QuatObj_SetAxisAngle(qa, Math_SetVec4(v7, x, y, z), 2.0f * w);
        QuatObj_Multiply(qb, qa, ((AtBatScene *)self)->objA0);
        Math_CopyQuat(((AtBatScene *)self)->objA0, qb);
        Math_DestroyQuat(qb, -1);
        QuatObj_GetMatrix(mtx, ((AtBatScene *)self)->objA0);
        Mtx_Translate(mtx, ball + 0x40);
        Mtx_ScaleColumns(mtx, (f32 *)(ball + 0x60));
        Node3D_SetLocalMatrix(ball, mtx);
        Node3D_SetChanged(ball, 0);
    }
    *(f32 *)(((u8 *)((AtBatScene *)self)->props[1]) + 0x40) = *(f32 *)(ball + 0x40);
    *(f32 *)(((u8 *)((AtBatScene *)self)->props[1]) + 0x48) = *(f32 *)(ball + 0x48);
    Node3D_SetChanged(((AtBatScene *)self)->props[1], 1);
    if (Node_IsVisible(ball)) {
        if (((AtBatState *)GAME_74D478)->pitchY < -1.0f || ((AtBatState *)GAME_74D478)->phase == 4 || ((AtBatState *)GAME_74D478)->phase <= 1) {
            V10_74D478(((AtBatScene *)self)->props[1], 0);
        } else {
            V10_74D478(((AtBatScene *)self)->props[1], 1);
        }
    } else {
        V10_74D478(((AtBatScene *)self)->props[1], 0);
    }
}
#pragma pop

#pragma cplusplus on
/* Hides the ball and its shadow. */
extern "C" void AtBatScene_HideBall(u8 *arg0) {
    (((VDelObj75CB *)((AtBatScene *)arg0)->props[0]))->vf10(0);
    (((VDelObj75CB *)((AtBatScene *)arg0)->props[1]))->vf10(0);
}

/* Shows the mark of the bat for a bunt. */
extern "C" void AtBatScene_ShowBuntMark(u8 *arg0) {
    if (((AtBatState *)gAtBat[0])->view == 2 || (gMatch->isReplay != 0 && ((GameState *)gGameState)->unkA == 2)) {
        (((VDelObj75CB *)((AtBatScene *)arg0)->props[11]))->vf10(0);
    } else {
        (((VDelObj75CB *)((AtBatScene *)arg0)->props[11]))->vf10(1);
    }
}

/* Hides the mark of the bat for a bunt. */
extern "C" void AtBatScene_HideBuntMark(u8 *arg0) {
    (((VDelObj75CB *)((AtBatScene *)arg0)->props[11]))->vf10(0);
}

/* Turns the mark of the bunt to the side the ball will go. */
extern "C" void AtBatScene_TiltBuntMark(void *arg0) {
    *(f32 *)(((u8 *)((AtBatScene *)arg0)->props[11]) + 0x50) = 0.1f + Math_GetAbsoluteFloat(((AtBatState *)gAtBat[0])->buntAngle / 400.0f);
    *(f32 *)(((u8 *)((AtBatScene *)arg0)->props[11]) + 0x54) = 3.1415927f * (-1.2f * ((AtBatState *)gAtBat[0])->buntAngle) / 180.0f;
    Node3D_SetChanged(((AtBatScene *)arg0)->props[11], 1);
}

#pragma cplusplus reset

/* Keeps which colour the batter's cursor has: 0 when the ball was not met well. */
void Bat_NoteCursorColor(u8 arg0) {
    void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        *(u8 *)((u8 *)AtBatScene_Get() + 0x3E) = arg0;
    }
}

#pragma dont_inline on
/* Puts the model of the batter on his side of the plate. */
void AtBatScene_PlaceBatter(void *arg0) {
    void *PlateGroup_GetBatter();
    void *Model_GetPosition(void *);
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void Model_SetPosition(void *, void *);
    void PlateBatterModel_PlaceBat(void *);
    f32 b[3] __attribute__((aligned(16)));
    f32 a[3] __attribute__((aligned(16)));
    f32 f = ((AtBatState *)gAtBat[0])->batterX;
    u8 flag = gMatch->leftBatter;
    if ((flag != 0 && f < 0.0f) || (flag == 0 && f > 0.0f)) {
        f *= -1.0f;
    }
    Math_CopyPoint(b, Model_GetPosition(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup)));
    Model_SetPosition(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), Math_SetVec4(a, 0.5139f * f, 0.0f, 1.0f));
    PlateBatterModel_PlaceBat(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup));
}
#pragma dont_inline reset

/* Puts the batter in his place and shows him with his cursor. */
void AtBatScene_ShowBatter(void *arg0) {
    void AtBatScene_PlaceBatter();
    void *PlateGroup_GetBatter();
    s32 Practice_IsFielding(void);
    void Bat_ShowCursor();
    AtBatScene_PlaceBatter(arg0);
    Call17B4B0_v10(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 1);
    if (((AtBatState *)gAtBat[0])->view != 2 && Practice_IsFielding() == 0) {
        Bat_ShowCursor(arg0);
    }
}

/* Hides the batter and his cursor. */
void AtBatScene_HideBatter(void *arg0) {
    void *PlateGroup_GetBatter();
    Call17B4B0_v10(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 0);
    Bat_HideCursor(arg0);
}

/* Gives the batter's model his look and his starting place. */
void Batter_ResetModel(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    void PlateGroup_PlaceBatter();
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_PlaceBatter();
}

#pragma use_lmw_stmw on
/* Gives the eight fielders their players: uniform, look, glove and throwing hand. */
void AtBatScene_DressFielders(void *arg0) {
    extern void Model_SetGloveColor(void *, s32);
    extern u8 Player_GetThrowingHand(void *);
    extern void Model_SetSide(void *, s32);
    struct G74DE74 { u8 pad[0x19FA0]; void *e[9][6]; };
    u8 *obj = ((AtBatScene *)arg0)->fielderModels[0];
    void *item;
    s32 i;

    for (i = 0; i < 8; i++, obj += 0x1C30) {
        void **row = ((struct G74DE74 *)((u8 *)gMatch))->e[i];
        item = row[6];
        if (item == NULL)
            break;
        Look_DressForMatch(obj, item, ((s32)gMatch->teams[1]));
        Model_SetGloveColor(obj, (s32)Look_GetGloveModel(item));
        if (Player_GetThrowingHand(item) == 0) {
            Model_SetSide(obj, 0);
            Anim_SetMirrored(fn_1_B9BD0(obj), 0);
        } else {
            Model_SetSide(obj, 1);
            Anim_SetMirrored(fn_1_B9BD0(obj), 1);
        }
    }
}

/* never called: only its constants are left in the file */
static void Unused_74DF50(f32 *v) {
    v[0] = 12.6483755f;
    v[1] = 54.0f;
    v[2] = 3.5690145f;
    v[3] = 90.0f;
    v[4] = 8.330985f;
}
/* never called: only its constants are left in the file */
static void Unused_74DF50_r74DF50(f32 *v) {
    v[0] = 12.6483755f;
    v[1] = 54.0f;
    v[2] = 3.5690145f;
    v[3] = 90.0f;
    v[4] = 8.330985f;
}
/* Puts the models of the runners on base where they are and moves them. */
void AtBatScene_UpdateRunners(void *arg0) {
    extern void AtBatScene_UpdateRunnerMotion(void *, u8);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s32 off;
    u8 *obj = ((AtBatScene *)arg0)->runnerModels[0];
    s32 i;

    for (i = 0, off = 0; i < 3; i++, off += 0x28, obj += 0x1C30) {
        u8 *slot = (u8 *)gAtBat[0] + off;
        if (slot[0x37B90]) {
            f32 t;
            Model_SetPosition(obj, Math_SetVec4(a, 10.26739f * *(f32 *)(slot + 0x37B9C), 10.26739f * *(f32 *)(slot + 0x37BA4), 10.26739f * *(f32 *)(slot + 0x37BA0)));
            t = *(u16 *)((u8 *)gAtBat[0] + off + 0x37B98);
            if (t > 180.0f) {
                t -= 360.0f;
            }
            Model_SetRotation(obj, Math_SetVec4(b, 0.0f, 3.1415927f * t / 180.0f, 0.0f));
            AtBatScene_UpdateRunnerMotion(arg0, i);
            Anim_UpdateBlend(fn_1_B9BD0(obj), 1);
        }
    }
}

/* Shows the panel of the runner on second, seen when the camera is behind the batter, and the runners' boxes. */
void AtBatScene_RefreshSecondRunner(void *self) {
    extern void RunnerBoxes_Refresh(void *);
    u8 *arg0 = (u8 *)self;

    if (((AtBatScene *)arg0)->playerPlate) {
        if (((AtBatState *)gAtBat[0])->view != 2 && ((AtBatState *)gAtBat[0])->view != 1 && !Practice_IsFielding() &&
            ((AtBatState *)gAtBat[0])->man[1].on && ((AtBatScene *)arg0)->playerPlate) {
            Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 1);
            if (gMatch->leftBatter) {
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->playerPlate, 158.0f, 128.0f);
            } else {
                ((void (*)(void *, f32, f32))Pane_SetPosXY)(((AtBatScene *)arg0)->playerPlate, 172.0f, 126.0f);
            }
            CallWidget_v44(((AtBatScene *)arg0)->playerPlate, (void *)gMatch->runner[2].who);
        } else {
            Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 0);
        }
    }
    if (((AtBatScene *)arg0)->runnerBoxes) {
        RunnerBoxes_Refresh(((AtBatScene *)arg0)->runnerBoxes);
    }
}

#pragma use_lmw_stmw reset

void AtBatScene_RefreshSecondRunner(void *);
/* Refreshes the panels of the runners on base, if there is a scene. */
void Hud_RefreshRunnerPanels(void *arg0)
{
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshSecondRunner(AtBatScene_Get());
    }
}

/* never called: only its constants are left in the file */
static void Unused_74E250(f32 *v) {
    v[0] = -5.25f;
    v[1] = -6.276739f;
    v[2] = 5.25f;
    v[3] = 6.276739f;
    v[4] = 4.3173904f;
    v[5] = 3.2906513f;
    v[6] = 16.21739f;
    v[7] = 17.24413f;
}
/* Slides the camera behind the batter to its place for the side he bats from; tells when it is there. */
s32 AtBatScene_SlideCamera(void *self)
{
  extern void *Ballpark_GetStadium(void);
  extern void Stadium_AimVideoBoard(void *, s32);
  u8 *arg0 = (u8 *) self;
  s32 ret;
  f32 *entry;
  u8 *obj;
  f32 x;
  f32 z;
  f32 dx;
  f32 dz;
  f32 limit;
  if (((AtBatState *)gAtBat[0])->view == 1)
  {
    return 1;
  }
  if (((AtBatScene *)arg0)->unk78)
  {
    return 1;
  }
  if (Stadium_Get())
  {
    Stadium_AimVideoBoard(((void *(*)(void *)) ((u32) Ballpark_GetStadium))(Stadium_Get()), ((GameState *)gGameState)->displayStyle.batterView);
  }
  entry = lbl_1_data_168460_t[((GameState *)gGameState)->displayStyle.batterView];
  obj = ((AtBatScene *)arg0)->camera;
  x = entry[0];
  z = entry[3];
  if (gMatch->leftBatter)
  {
    x = -x;
    z = -z;
  }
  dx = 0.4f * x / 8.0f;
  dz = 0.4f * z / 8.0f;
  limit = fn_1_18A9D0(z);
  if (fn_1_18A9D0((((Camera *)obj)->target.x) + dz) > limit)
  {
    ((Camera *)obj)->eye.x = x;
    ((Camera *)obj)->target.x = z;
    Camera_SetChanged(obj, 1);
    ((AtBatState *)gAtBat[0])->cameraReady = 1;
    ret = 1;
  }
  else
  {
    ((Camera *)obj)->eye.x += dx;
    ((Camera *)obj)->target.x += dz;
    Camera_SetChanged(obj, 1);
    ret = 0;
  }
  ((AtBatState *)((s32 *) gAtBat)[0])->cameraX = (((AtBatState *)((s32 *) gAtBat)[0])->cameraY = 0.0f);
  return ret;
}
#pragma fp_contract off
/* Turns the camera of the at-bat after the ball just hit. */
void AtBatScene_FollowHit(u8 *arg0) {
    extern s32 Batter_GetMotionState(void);
    extern void AtBatScene_UseCamera(u8 *);
    f32 ballX, speed;
    f32 eyeX, eyeY, eyeZ, x, y, z, ballY, limit;
    f32 to;
    u8 *cam;
    if (((AtBatState *)gAtBat[0])->view == 5) {
        return;
    }
    if (Batter_GetMotionState() == 7) {
        limit = 150.0f;
    } else {
        limit = 30.0f;
    }
    cam = ((AtBatScene *)arg0)->camera;
    ballX = 0.5139f * ((AtBatState *)gAtBat[0])->pitchX;
    speed = 0.5139f * ((AtBatState *)gAtBat[0])->velX;
    ballY = 0.5139f * ((AtBatState *)gAtBat[0])->pitchY;
    eyeX = ((Camera *)cam)->eye.x;
    eyeY = ((Camera *)cam)->eye.y;
    eyeZ = ((Camera *)cam)->eye.z;
    x = ((Camera *)cam)->target.x;
    y = ((Camera *)cam)->target.y;
    z = ((Camera *)cam)->target.z;
    if (1.0277658f < ballX) {
        ((AtBatState *)gAtBat[0])->cameraX = 0.9f * speed + 0.01f * (ballX - x);
        x += ((AtBatState *)gAtBat[0])->cameraX * ((limit - Math_GetAbsoluteFloat(x)) / limit);
    } else if (-1.0277658f > ballX) {
        ((AtBatState *)gAtBat[0])->cameraX = 0.9f * speed + 0.01f * (ballX - x);
        x += ((AtBatState *)gAtBat[0])->cameraX * ((limit - Math_GetAbsoluteFloat(x)) / limit);
    }
    if (x > limit) {
        x = limit;
    }
    if (x < -1.0f * limit) {
        x = -1.0f * limit;
    }
    to = 105.52824f + ballY;
    if (y > to) {
        if (y - 1.0277658f > to) {
            y -= 1.0277658f;
        } else {
            y = to;
        }
    } else {
        to = ballY / 2.0f;
        if (y < to) {
            if (1.0277658f + y < to) {
                y += 1.0277658f;
            } else {
                y = to;
            }
        }
    }
    if (y > 200.50365f) {
        y = 200.50365f;
    }
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = eyeX;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = eyeY;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = eyeZ;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = x;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = y;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = z;
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
    AtBatScene_UseCamera(arg0);
}
#pragma fp_contract reset

#pragma dont_inline on
/* Puts the camera of the at-bat back in the view chosen. */
void AtBatScene_ResetCamera(void *arg0) {
    extern void AtBatScene_SetView(void *, s32);
    AtBatScene_SetView(arg0, ((AtBatState *)gAtBat[0])->view);
    ((AtBatState *)((s32 *)gAtBat)[0])->cameraX = ((AtBatState *)((s32 *)gAtBat)[0])->cameraY = 0.0f;
}
#pragma dont_inline reset

#pragma dont_inline on
/* Makes the match be seen through the camera of the at-bat. */
void AtBatScene_UseCamera(u8 *arg0) {
    extern void CameraDirector_UseCamera(void *, void *);
    CameraDirector_UseCamera(Stadium_Get(), (void *)((s32)((AtBatScene *)arg0)->camera));
}

#pragma dont_inline reset
/* Slides the camera to the batter's side before he comes up; tells when it is done. */
s32 AtBat_SlideCamera(void) {
    void *AtBatScene_Get(void);
    s32 AtBatScene_SlideCamera(void *);
    if (((AtBatState *)gAtBat[0])->view != 0) {
        return 1;
    }
    if (AtBatScene_Get() != 0) {
        return AtBatScene_SlideCamera(AtBatScene_Get());
    }
    return 0;
}

/* Puts the camera behind the batter back in its place, if that is the view. */
void AtBat_ResetCamera(void) {
    void *AtBatScene_Get(void);
    if (((AtBatState *)gAtBat[0])->view == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ResetCamera(AtBatScene_Get());
    }
}

/* Puts a model of the at-bat in a place given in the units of the pitch. */
void AtBatScene_PlaceModel(void *arg0, void *arg1, f32 a, f32 b, f32 c) {
    extern void Node3D_SetChanged(void *, s32);
    f32 *p = (f32 *)arg1;
    p[0x40 / 4] = 0.5139f * a;
    p[0x44 / 4] = 0.5139f * b;
    p[0x48 / 4] = 0.5139f * c;
    Node3D_SetChanged(arg1, 1);
}

/* Puts a model of the at-bat at a point given in the units of the pitch. */
void AtBatScene_PlaceModelAt(void *arg0, void *arg1, f32 *v) {
    extern void Node3D_SetChanged(void *, s32);
    f32 *p = (f32 *)arg1;
    f32 x = 0.5139f * v[0];
    f32 y = 0.5139f * v[1];
    f32 z = 0.5139f * v[2];
    p[0x40 / 4] = x;
    p[0x44 / 4] = y;
    p[0x48 / 4] = z;
    Node3D_SetChanged(arg1, 1);
}
/* never called: only its constants are left in the file */
static f32 WrapAngle_74E864(f32 a) {
    if (a > 3.1415927f) {
        a -= 6.2831855f;
    }
    if (a < -3.1415927f) {
        a += 6.2831855f;
    }
    return a;
}
/* Makes the camera and the layers of the scene of the at-bat. */
s32 AtBatScene_Init(void *arg0) {
    extern void UniformPaintNode_Init(void *, void *, s32);
    extern void UniformPaintNode_SetPainter(void *, void *);
    extern s32 ModelSet_Init(void *, void *, void *);
    extern void *MatchLoad_GetLayer(void *, s32);
    extern void Camera_SetFov(void *, f32);
    extern void Ballpark_SetVideoBoardParent(void *, s32);
    extern void AtBatScene_SetView(void *, s32);
    extern f32 lbl_1_data_1684B8;
    extern f32 lbl_1_data_1684BC;
    u8 *self = (u8 *)arg0;
    f32 eye[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    void *p;
    UniformCanvas_Init(((AtBatScene *)self)->uniformCanvas);
    p = Memory_New(0x100);
    if (p) {
        p = Scene_Init(p);
    }
    ((AtBatScene *)self)->unk16C = p;
    Screen_AttachNode(((AtBatScene *)self)->unk16C, MatchLoad_GetLayer((void *)MatchLoad_Get(), 3));
    p = Memory_New(0x2C0);
    if (p) {
        p = Camera_Create(p);
    }
    *(void **)((u8 *)&((AtBatScene *)self)->camera) = p;
    Screen_AttachNode(p, ((AtBatScene *)self)->unk16C);
    Camera_SetLookAt(((void *)((AtBatScene *)self)->camera), Math_SetVec4(eye, 0.0f, 1.90204f, 7.76419f), Math_SetVec4(at, 0.0f, -2.04096f, -28.11199f), Math_SetVec4(up, 0.0f, 1.0f, 0.0f));
    Camera_SetFov(((void *)((AtBatScene *)self)->camera), 3.1415927f * (((AtBatScene *)self)->unk6C / 180.0f));
    Camera_SetFarPlane(((void *)((AtBatScene *)self)->camera), lbl_1_data_1684B8);
    Camera_SetNearPlane(((void *)((AtBatScene *)self)->camera), lbl_1_data_1684BC);
    Camera_SetClearsDepth(((void *)((AtBatScene *)self)->camera), 0);
    Camera_SetWideAspect(((void *)((AtBatScene *)self)->camera));
    if (((AtBatState *)gAtBat[0])->view == 8) {
        ((AtBatState *)gAtBat[0])->view = 0;
    }
    AtBatScene_SetView(self, ((AtBatState *)gAtBat[0])->view);
    UniformPaintNode_Init(((AtBatScene *)self)->uniformPaintNode, ((AtBatScene *)self)->unk16C, 0);
    UniformPaintNode_SetPainter(((AtBatScene *)self)->uniformPaintNode, ((AtBatScene *)self)->uniformCanvas);
    Screen_AttachNode(((AtBatScene *)self)->obj23E20, ((AtBatScene *)self)->unk16C);
    Screen_AttachNode(((AtBatScene *)self)->obj23DE0, ((AtBatScene *)self)->unk16C);
    Screen_AttachNode(((AtBatScene *)self)->obj23DA0, ((AtBatScene *)self)->unk16C);
    ((void (*)(void *, void *))Ballpark_SetVideoBoardParent)(Stadium_Get(), ((AtBatScene *)self)->unk16C);
    Screen_AttachNode(((AtBatScene *)self)->obj23E60, ((AtBatScene *)self)->unk16C);
    Screen_AttachNode(((AtBatScene *)self)->obj23EA0, MatchLoad_GetLayer((void *)MatchLoad_Get(), 4));
    UniformPaintNode_Init(((AtBatScene *)self)->uniformPaintNode2, MatchLoad_GetLayer((void *)MatchLoad_Get(), 4), 1);
    UniformPaintNode_SetPainter(((AtBatScene *)self)->uniformPaintNode2, ((AtBatScene *)self)->uniformCanvas);
    ModelSet_Init(((AtBatScene *)self)->modelSet, ((AtBatScene *)self)->obj23DA0, (void *)((((AtBatScene *)self)->uniformCanvas)));
    return 1;
}

/* Asks for the scene of the at-bat to be removed. */
void AtBatScene_Close(void *arg0) {
    extern void Ballpark_SetVideoBoardParent(void *, s32);
    if (Stadium_Get() != 0) {
        Ballpark_SetVideoBoardParent(Stadium_Get(), 0);
    }
    UpdateTask_SetFinished(arg0, 1);
}

extern void Node3D_SetChanged(void *, s32);
/* Gives a model of the at-bat a size. */
void AtBatScene_ScaleModel(void *arg0, void *arg1, f32 a) {
    f32 *p = (f32 *)arg1;
    p[0x68 / 4] = a;
    p[0x64 / 4] = a;
    p[0x60 / 4] = a;
    Node3D_SetChanged(arg1, 1);
}
#pragma ppc_iro_level 0
#define STEPS (((u8 *)gAtBat[0] + 0x30000 + index * 0x28)[0x7BB4])
#define WAIT (((u8 *)gAtBat[0] + 0x30000 + index * 0x28)[0x7BB5])
#define AT(o) ((u8 *)gAtBat[0] + 0x30000 + (o))
#define WAITO (((u8 *)gAtBat[0] + 0x30000 + offset)[0x7BB5])
/* Carries on the movement of a runner on base: his lead, his waiting and his gestures. */
void AtBatScene_UpdateRunnerMotion(void *arg0, u8 index) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void Anim_SetFrame(f32, void *, s32, s32);
    extern s32 Anim_Advance(void *, s32, s32, s32, f32);
    extern void AtBatScene_StartRunnerGesture(u8 *, s32);
    u8 *model = ((AtBatScene *)arg0)->runnerModels[index];
    s32 offset;
    s32 offA, offB;
    u32 motion = FieldModel_GetMotion(model, 0, 2);
    if (((AtBatState *)gAtBat[0])->state == 0x17) {
        return;
    }
    switch ((s32)motion) {
        case 0x170:
        case 0x171:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
            }
            break;
        case 0x28F:
            offA = index * 0x28;
            ((AtBatState *)gAtBat[0])->man[index].motionStep = 1;
            AT(offA)[0x7BB5] = 0;
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x290, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.2f);
            }
            break;
        case 0x290:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x295, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 0.8f);
            }
            break;
        case 0x291:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                ((AtBatState *)gAtBat[0])->man[index].motionStep++;
                if (((AtBatState *)gAtBat[0])->man[index].motionStep >= 3) {
                    FieldModel_StartMotion(model, 0x295, 0, 2);
                } else {
                    FieldModel_StartMotion(model, 0x291, 0, 2);
                }
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 2.5f);
            }
            break;
        case 0x295:
            offset = index * 0x28;
            if (((AtBatState *)gAtBat[0])->man[index].motionWait > index * 0x17 + 0x78) {
                if (((AtBatState *)gAtBat[0])->phase < 1) {
                    if (Rand_Range(1) == 0) {
                        AtBatScene_StartRunnerGesture((u8 *)arg0, index);
                    } else {
                        WAITO = 0;
                    }
                }
            } else {
                ((AtBatState *)gAtBat[0])->man[index].motionWait++;
            }
            break;
        case 0x292:
            offB = index * 0x28;
            ((AtBatState *)gAtBat[0])->man[index].motionStep = 0;
            AT(offB)[0x7BB5] = 0;
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x294, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.8f);
            }
            break;
        case 0x293:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x294, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.8f);
            }
            break;
        case 0x294:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                FieldModel_StartMotion(model, 0x291, 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.5f);
            }
            break;
        case 0x29A:
        case 0x2A7:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
            }
            break;
        case 0x28A:
        case 0x296:
        case 0x297:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
                if (gMatch->menuTeam == 0) {
                    if ((u32)motion == 0x296) {
                        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 0.5f);
                    } else {
                        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
                    }
                }
                if (((AtBatState *)gAtBat[0])->phase >= 1) {
                    ((AtBatState *)gAtBat[0])->man[index].motionWait = 0;
                    FieldModel_StartMotion(model, 0x295, 0, 2);
                }
            } else {
                ((AtBatState *)gAtBat[0])->man[index].motionWait = 0;
                FieldModel_StartMotion(model, 0x295, 0, 2);
            }
            break;
        default:
            if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
                Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
            } else {
                Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
            }
            break;
    }
}

#undef AT
#undef STEPS
#undef WAIT
#undef WAITO
#pragma ppc_iro_level reset

/* Makes a runner on base run. */
void AtBatScene_StartRunnerRun(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = ((AtBatScene *)arg0)->runnerModels[arg1];
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x171) {
        FieldModel_StartMotion(p, 0x171, 0, 2);
    }
}

/* Makes a runner on base stand still. */
void AtBatScene_StartRunnerStand(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = ((AtBatScene *)arg0)->runnerModels[arg1];
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x13) {
        FieldModel_StartMotion(p, 0x13, 0, 2);
    }
}

/* Makes a runner go back towards his base. */
void AtBatScene_StartRunnerBack(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = ((AtBatScene *)arg0)->runnerModels[arg1];
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x29A) {
        FieldModel_StartMotion(p, 0x29A, 0, 2);
    }
}

/* Puts a runner on base in his ready pose, with his lead taken. */
void AtBatScene_StartRunnerReady(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = ((AtBatScene *)arg0)->runnerModels[arg1];
    if ((u32)FieldModel_GetMotion(p, 0, 2) != 0x295) {
        FieldModel_StartMotion(p, 0x295, 0, 2);
    }
}

/* Makes a runner take his lead, in a livelier way if he is fast or likes to steal. */
void AtBatScene_StartRunnerLead(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = ((AtBatScene *)arg0)->runnerModels[arg1];
    u32 anim = FieldModel_GetMotion(p, 0, 2);
    if (anim == 0x292 || anim == 0x28F) {
        return;
    }
    if (Player_GetRunSpeed((*(void **)&gMatch->runner[arg1 + 1].who)) >= 12 ||
        Player_GetStealTacticTrait((*(void **)&gMatch->runner[arg1 + 1].who)) == 1) {
        FieldModel_StartMotion(p, 0x292, 0, 2);
    } else {
        FieldModel_StartMotion(p, 0x28F, 0, 2);
    }
}

/* Makes a waiting runner on base do some gesture. */
void AtBatScene_StartRunnerGesture(u8 *arg0, s32 arg1) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 *p = ((AtBatScene *)arg0)->runnerModels[arg1];
    u32 r = FieldModel_GetMotion(p, 0, 2);
    if (r == 0x28A || r - 0x296 <= 1) {
        return;
    }
    {
        s32 v = Rand_Range(3);
        if (v == 0) {
            FieldModel_StartMotion(p, 0x28A, 0, 2);
        } else if (v == 1) {
            FieldModel_StartMotion(p, 0x297, 0, 2);
        } else {
            FieldModel_StartMotion(p, 0x296, 0, 2);
        }
    }
}

#pragma dont_inline on
/* Gives a runner on base the movement asked for before the pitch. */
void Runner_PlayMotionBeforePitch(s32 arg0, s32 arg1) {
    extern void AtBatScene_StartRunnerLead(u8 *, s32);
    if (AtBatScene_Get() != 0) {
        switch (arg1) {
        case 1:
            AtBatScene_StartRunnerStand(AtBatScene_Get(), arg0);
            break;
        case 3:
            AtBatScene_StartRunnerRun(AtBatScene_Get(), arg0);
            break;
        case 4:
            AtBatScene_StartRunnerLead(AtBatScene_Get(), arg0);
            break;
        case 5:
            AtBatScene_StartRunnerBack(AtBatScene_Get(), arg0);
            break;
        case 6:
            AtBatScene_StartRunnerReady(AtBatScene_Get(), arg0);
            break;
        }
    }
}
#pragma dont_inline reset
/* Puts the model of a fielder where he stands and moves it. */
void AtBatScene_UpdateFielder(void *arg0, u8 index) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void Anim_SetFrame(f32, void *, s32, s32);
    extern s32 Anim_Advance(void *, s32, s32, s32, f32);
    f32 rot[4] __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    u8 *model;
    u32 motion;
    f32 angle;
    s32 offset;
    if (Match_IsHomeRunMode() != 0) {
        Call17B4B0_v10(((AtBatScene *)arg0)->fielderModels[index], 0);
        return;
    }
    model = (u8 *)(index * 0x1C30 + (s32)arg0 + 0xEB60);
    motion = FieldModel_GetMotion(model, 0, 2);
    if (motion - 0x1AB <= 1 || motion == 0x1AE) {
        if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
            Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
        }
    } else if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
        Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
    } else {
        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
    }
    Anim_UpdateBlend(fn_1_B9BD0(model), 0);
    offset = (index + 1) * 0x24;
    angle = ((AtBatState *)gAtBat[0])->fielder[index + 1].look;
    if (angle > 180.0f) {
        angle -= 360.0f;
    }
    Model_SetRotation(model, Math_SetVec4(rot, 0.0f, 3.1415927f * angle / 180.0f, 0.0f));
    Model_SetPosition(model, Math_SetVec4(pos, 10.26739f * *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79C8), 10.26739f * *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79D0), 10.26739f * *(f32 *)(((u8 *)gAtBat[0]) + 0x30000 + offset + 0x79CC)));
}

/* Gives a fielder's model a movement. */
void AtBatScene_SetFielderMotion(void *arg0, s32 arg1, s32 arg2) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    u8 i = arg1 - 1;
    if (i <= 7) {
        void *p = ((AtBatScene *)arg0)->fielderModels[i];
        u32 r = FieldModel_GetMotion(p, 0, 2);
        if (r != arg2) {
            FieldModel_StartMotion(p, arg2, 0, 2);
        }
    }
}

/* Gives an umpire's model a movement. */
void AtBatScene_SetUmpireMotion(void *arg0, u32 arg1, s32 arg2) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void FieldModel_StartMotion(void *, int, int, int);
    if (arg1 < 4) {
        void *p = ((AtBatScene *)arg0)->umpireModels[arg1];
        u32 r = FieldModel_GetMotion(p, 0, 2);
        if (r != arg2) {
            FieldModel_StartMotion(p, arg2, 0, 2);
        }
    }
}

/* Tells whether the movement of a fielder's model has ended. */
u8 AtBatScene_IsFielderMotionDone(void *arg0, s32 arg1) {
    u8 r = 0;
    u8 i = arg1 - 1;
    if (i > 7) {
        return 0;
    }
    if (Anim_IsAtEnd(fn_1_B9BD0(((AtBatScene *)arg0)->fielderModels[i]), 0, 2)) {
        r = 1;
    }
    return r;
}

void AtBatScene_SetFielderMotion(void *, s32, s32);
#pragma dont_inline on
/* Gives a fielder a movement while the ball is not in play. */
void Fielder_PlayMotionBeforePitch(s32 arg0, s32 arg1) {
    extern void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        AtBatScene_SetFielderMotion(AtBatScene_Get(), arg0, arg1);
    }
}

/* Tells whether a fielder has ended his movement while the ball is not in play. */
u8 Fielder_IsMotionDoneBeforePitch(s32 arg0) {
    void *AtBatScene_Get(void);
    if (AtBatScene_Get() == 0) {
        return 0;
    }
    return AtBatScene_IsFielderMotionDone(AtBatScene_Get(), arg0);
}
/* Puts the model of an umpire in his place, facing the plate, and moves it. */
void AtBatScene_UpdateUmpire(void *arg0, u8 index) {
    extern s32 FieldModel_GetMotion(void *, s32, s32);
    extern void Anim_SetFrame(f32, void *, s32, s32);
    extern s32 Anim_Advance(void *, s32, s32, s32, f32);
    extern FieldPlay *gField;
    f32 pos[4] __attribute__((aligned(16)));
    f32 rot[4] __attribute__((aligned(16)));
    u8 *slot;
    s32 offset = index * 0x24;
    u8 *game;
    u8 *model = (u8 *)(index * 0x1C30 + (s32)arg0 + 0x1CCE0);
    f32 angle;
    u32 motion;
    Model_SetPosition(model, Math_SetVec4(pos, 10.26739f * ((AtBatState *)gAtBat[0])->umpire[index].x, 10.26739f * ((AtBatState *)gAtBat[0])->umpire[index].y, 10.26739f * ((AtBatState *)gAtBat[0])->umpire[index].z));
    game = ((u8 *)gAtBat[0]);
    slot = game + 0x30000 + offset;
    angle = Math_Atan2(10.26739f * (-1.0f * *(f32 *)(slot + 0x7B10)), 10.26739f * *(f32 *)(slot + 0x7B0C)) - 1.5707964f;
    if (((AtBatState *)game)->view == 8) {
        angle = Math_Atan2(10.26739f * (gField->ballX - *(f32 *)(slot + 0x7B0C)), 10.26739f * (gField->ballZ - *(f32 *)(slot + 0x7B10)));
    }
    Model_SetRotation(model, Math_SetVec4(rot, 0.0f, angle, 0.0f));
    motion = FieldModel_GetMotion(model, 0, 2);
    if (motion - 0x2D4 <= 4 || motion - 0x2CC <= 1) {
        if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) == 0) {
            Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
        }
    } else if (Anim_IsAtEnd(fn_1_B9BD0(model), 0, 2) != 0) {
        Anim_SetFrame(0.0f, fn_1_B9BD0(model), 0, 2);
    } else {
        Anim_Advance(fn_1_B9BD0(model), 0, 0, 2, 1.0f);
    }
    Anim_UpdateBlend(fn_1_B9BD0(model), 0);
}

/* Hides the word of the call: strike, ball and the rest. */
void AtBatScene_HideCall(void *arg0) {
    CallText_Show(((AtBatScene *)arg0)->callText, 0);
}

/* Shows the word of a call. */
void AtBatScene_ShowCall(void *arg0, s32 arg1) {
    extern s32 Match_IsPracticeMode(void);
    if (((AtBatState *)gAtBat[0])->view == 2 || (Match_IsPracticeMode() != 0 && ((GameState *)gGameState)->practiceKind == 3)) {
        return;
    }
    CallText_Show(((AtBatScene *)arg0)->callText, 1);
    CallText_SetCall(((AtBatScene *)arg0)->callText, arg1);
}

#pragma dont_inline reset

/* Shows on the screen the call that was made: strike, ball, out and others. */
void Hud_ShowCall(s32 arg0) {
    extern void *AtBatScene_Get(void);
    extern void AtBatScene_ShowCall(void *, s32);
    if (AtBatScene_Get() != 0) {
        AtBatScene_ShowCall(AtBatScene_Get(), arg0);
    }
}

/* Refreshes the scoreboard of the at-bat: teams, inning, count, outs, runs and bases. */
void AtBatScene_RefreshScoreboard(void *arg0) {
    extern s32 Scoreboard_SetState(s32, u8 *, u8 *, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8, u8);
    if (((AtBatScene *)arg0)->scoreboard != 0) {
        Scoreboard_SetState(((s32)((AtBatScene *)arg0)->scoreboard),
                   gMatch->away,
                   gMatch->home,
                   gMatch->inning, gMatch->bottom, gMatch->stadium,
                   gMatch->windSpeed, gMatch->windFrom,
                   gMatch->strikes, gMatch->balls, gMatch->outs,
                   ((MatchTeam *)gMatch->away)->runs,
                   ((MatchTeam *)gMatch->home)->runs,
                   ((AtBatState *)gAtBat[0])->man[0].on, ((AtBatState *)gAtBat[0])->man[1].on,
                   ((AtBatState *)gAtBat[0])->man[2].on, ((AtBatState *)gAtBat[0])->view);
    }
}

/* Hides the scoreboard of the at-bat. */
void AtBatScene_HideScoreboard(void *arg0) {
    extern void Scoreboard_SetVisible(s32, s32);
    if (((AtBatScene *)arg0)->scoreboard != 0) {
        Scoreboard_SetVisible(((s32)((AtBatScene *)arg0)->scoreboard), 0);
    }
}

/* Refreshes the panel with the formation of the fielders. */
void AtBatScene_RefreshFormation(u8 *arg0) {
    s32 p = (s32)((AtBatScene *)arg0)->shiftPanel;
    if (p != 0) {
        ShiftPanel_SetVisible((void *)p, 1);
        ShiftPanel_RefreshNames((void *)((s32)((AtBatScene *)arg0)->shiftPanel));
        ShiftPanel_UpdateHelp((void *)((s32)((AtBatScene *)arg0)->shiftPanel));
    }
}

/* Moves the panel of the batter for one frame. */
void AtBatScene_UpdateBatterPanel(void *arg0)
{
    void *p = ((AtBatScene *)arg0)->batterPanel;
    if (p != 0) {
        BatterPanel_UpdateSwingSign(p);
    } else {
        return;
    }
}
#pragma dont_inline on
/* Refreshes the panel of Home Run mode: distance, home runs and pitches left. */
void AtBatScene_RefreshHomeRunPanel(void *arg0) {
    void *p = ((void *)((AtBatScene *)arg0)->homeRunPanel);
    if (p != 0) {
        HomeRunPanel_Refresh(p);
    }
}
#pragma dont_inline reset

void AtBatScene_RefreshHomeRunPanel(void *);

/* Refreshes the panel of Home Run mode, if there is a scene. */
void Hud_RefreshHomeRunPanel(void)
{
    if (AtBatScene_Get() != 0) {
        AtBatScene_RefreshHomeRunPanel(AtBatScene_Get());
    }
}

/* Places the scoreboard as the view asks and shows the wind. */
void AtBatScene_UpdateScoreboardView(void *arg0) {
    extern void Scoreboard_UpdateView(void *, u8);
    void *p = ((void *)((AtBatScene *)arg0)->scoreboard);
    void *o;
    if (p != NULL) {
        Scoreboard_UpdateView(p, ((AtBatState *)gAtBat[0])->view);
    }
    o = ((AtBatScene *)arg0)->windPanel;
    if (o != NULL) {
        Call17B4B0_v10(o, 1);
    }
}

/* Shows the panels of the runners on base again. */
void AtBatScene_ShowRunnerPanels(void *arg0) {
    extern void RunnerBoxes_ShowNames(void *);
    u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
    u8 v = p[0x75D8];
    void *o;
    void *q;
    if (v != 2) {
        if (v != 1 && p[0x7BB8] != 0) {
            o = ((AtBatScene *)arg0)->playerPlate;
            if (o != NULL) {
                Call17B4B0_v10(o, 1);
            }
        }
        q = ((AtBatScene *)arg0)->runnerBoxes;
        if (q != NULL) {
            RunnerBoxes_ShowNames(q);
        }
    }
}

/* Hides the panels of the runners on base. */
void AtBatScene_HideRunnerPanels(void *arg0) {
    extern void RunnerBoxes_HideNames(void *);
    void *o = ((AtBatScene *)arg0)->playerPlate;
    void *q;
    if (o != NULL) {
        Call17B4B0_v10(o, 0);
    }
    q = ((AtBatScene *)arg0)->runnerBoxes;
    if (q != NULL) {
        RunnerBoxes_HideNames(q);
    }
}

/* Hides the panel of the runner on second after two seconds, or when he runs. */
void AtBatScene_UpdateSecondRunnerPanel(void *arg0) {
    void *o = ((AtBatScene *)arg0)->playerPlate;
    if (o != NULL) {
        u8 *p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
        u8 v = p[0x777A];
        if (v == 0) {
            Call17B4B0_v10(o, 0);
        } else if (v != 0xFF) {
            p[0x777A] = v - 1;
        }
        p = &((AtBatState *)gAtBat[0])->pitches[1][33].tally[1].byPlace[4][3][1];
        if (p[0x7BB9] == 2 && p[0x777A] <= 10) {
            Call17B4B0_v10(((AtBatScene *)arg0)->playerPlate, 0);
        }
    }
}

#pragma dont_inline on
s32 fn_1_74FEF8(void *arg0) {
    return ((AtBatScene *)arg0)->pauseStats != 0;
}
#pragma dont_inline reset

s32 fn_1_74FF0C(void) {
    void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        return fn_1_74FEF8(AtBatScene_Get());
    }
    return 0;
}

#pragma cplusplus on
/* Refreshes the panel of the pitcher. */
extern "C" void AtBatScene_RefreshPitcherPanel(void *arg0) {
    void *p = ((AtBatScene *)arg0)->pitcherPanel;
    if (!p)
        return;
    return PitcherPanel_SetData(p, gMatch->fielder[0].form, 0, 0, -1, -1,
                   ((AtBatState *)gAtBat[0])->view, 6);
}
#pragma cplusplus reset
/* Hides the panel of the pitcher. */
void AtBatScene_HidePitcherPanel(void *arg0) {
    void *p = ((AtBatScene *)arg0)->pitcherPanel;
    if (p != NULL) {
        PitcherPanel_SetVisible(p, 0);
    }
}

/* Refreshes the panel of the batter. */
void AtBatScene_RefreshBatterPanel(void *arg0) {
    void *p = ((AtBatScene *)arg0)->batterPanel;
    if (p != NULL) {
        BatterPanel_SetData(p, gMatch->leftBatter, (*lbl_1_bss_12068)[5], -1, -1, -1,
                   gMatch->batter.form, 0xFF, 0, 0, ((AtBatState *)gAtBat[0])->view, 6);
    }
}

/* Hides the panel of the batter. */
void AtBatScene_HideBatterPanel(void *arg0) {
    void *p = ((AtBatScene *)arg0)->batterPanel;
    if (p == NULL) {
        return;
    }
    BatterPanel_SetVisible(p, 0);
}

/* Writes the strip with the abilities that count now. */
void AtBatScene_RefreshSkillStrip(void *arg0) {
    void *p = ((void *)((AtBatScene *)arg0)->skillStrip);
    if (p != NULL) {
        SkillStrip_Refresh(p, 0);
    }
}

/* Hides the strip with the abilities that count now. */
void AtBatScene_HideSkillStrip(void *arg0) {
    void *p = ((void *)((AtBatScene *)arg0)->skillStrip);
    if (p != NULL) {
        SkillStrip_SetVisible(p, 0);
    }
}
#pragma dont_inline off
#pragma fp_contract off
static inline f32 Side_750084(const f32 *plane, const f32 *v) {
    return v[0] * plane[0] + plane[1] + v[2] * plane[2] + plane[3];
}
/* Hides the fielders, runners and umpires who are out of the picture. */
void AtBatScene_CullPlayers(void *arg0) {
    extern void Ballpark_GetViewPlane(f32 *, void *, s32);
    f32 near[4] __attribute__((aligned(16)));
    f32 far[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    s32 i, j;
    Ballpark_GetViewPlane(near, Stadium_Get(), 4);
    Ballpark_GetViewPlane(far, Stadium_Get(), 5);
    near[3] /= 10.26739f;
    far[3] /= 10.26739f;
    for (i = 2; i < 9; i++) {
        Math_SetVec4(a, ((AtBatState *)gAtBat[0])->fielder[i].x, 1.0f, ((AtBatState *)gAtBat[0])->fielder[i].z);
        if (Side_750084(near, a) < -1.0f) {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + (i - 1) * 0x1C30 - 0x14A0, 0);
        } else if (Side_750084(far, a) < -1.0f) {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + (i - 1) * 0x1C30 - 0x14A0, 0);
        } else {
            Call17B4B0_v10((u8 *)arg0 + 0x10000 + (i - 1) * 0x1C30 - 0x14A0, 1);
        }
    }
    for (i = 0; i < 3; i++) {
        if (((AtBatState *)gAtBat[0])->man[i].on != 0) {
            Math_SetVec4(b, ((AtBatState *)gAtBat[0])->man[i].x, 1.0f, ((AtBatState *)gAtBat[0])->man[i].z);
            if (Side_750084(near, b) < -1.0f) {
                Call17B4B0_v10(((AtBatScene *)arg0)->runnerModels[i], 0);
            } else if (Side_750084(far, b) < -1.0f) {
                Call17B4B0_v10(((AtBatScene *)arg0)->runnerModels[i], 0);
            } else {
                Call17B4B0_v10(((AtBatScene *)arg0)->runnerModels[i], 1);
            }
        } else {
            Call17B4B0_v10(((AtBatScene *)arg0)->runnerModels[i], 0);
        }
    }
    for (j = 0; j < 4; j++) {
        Math_SetVec4(c, ((AtBatState *)gAtBat[0])->umpire[j].x, 1.0f, ((AtBatState *)gAtBat[0])->umpire[j].z);
        if (Side_750084(near, c) < -1.0f) {
            Call17B4B0_v10(((AtBatScene *)arg0)->umpireModels[j], 0);
        } else if (Side_750084(far, c) < -1.0f) {
            Call17B4B0_v10(((AtBatScene *)arg0)->umpireModels[j], 0);
        } else {
            Call17B4B0_v10(((AtBatScene *)arg0)->umpireModels[j], 1);
        }
    }
}
#pragma fp_contract reset
#pragma dont_inline reset

void Camera_SetBatterView(void *);
void Camera_SetPitcherView(void *);
void Camera_SetPitcherNearView(void *);
void Camera_SetPlateLowView(void *);
void Camera_SetPlateSideView(void *);
void Camera_SetBatterCloseView(void *);
void Camera_SetMoundView(u8 *);
void fn_1_750C94(void *);
void fn_1_750CC8(void *);
void fn_1_750CFC(void *);
/* Changes the view of the at-bat and sets its camera. */
void AtBatScene_SetView(void *arg0, s32 arg1) {
    s32 keep = 1;
    ((AtBatState *)*(u8 **)gAtBat)->view = arg1;
    if (((AtBatScene *)arg0)->unk78 == 0) {
        switch (((AtBatState *)*(u8 **)gAtBat)->view) {
        case 0:
            Camera_SetBatterView(arg0);
            fn_1_750C94(arg0);
            break;
        case 1:
            Camera_SetPitcherView(arg0);
            fn_1_750C94(arg0);
            keep = 0;
            break;
        case 2:
            Camera_SetPitcherNearView(arg0);
            fn_1_750CFC(arg0);
            keep = 0;
            break;
        case 3:
            Camera_SetPlateLowView(arg0);
            fn_1_750C94(arg0);
            break;
        case 4:
            Camera_SetPlateSideView(arg0);
            fn_1_750C94(arg0);
            break;
        case 6:
            Camera_SetBatterCloseView(arg0);
            fn_1_750CC8(arg0);
            break;
        case 7:
            Camera_SetMoundView(arg0);
            fn_1_750CC8(arg0);
            break;
        }
    }
    Ballpark_SetAtBatView(Stadium_Get(), gMatch->atBatView);
    if (keep == 0) {
        fn_1_2AD784((u8 *)Ballpark_GetStadium(), 0);
    }
    CameraDirector_UseCamera(Stadium_Get(), (void *)((s32)((AtBatScene *)arg0)->camera));
}
/* Puts the camera behind the batter as chosen in the options. */
void Camera_SetBatterView(void *arg0) {
    void Camera_SetFov(void *, f32);
    extern void *Ballpark_GetStadium(void);
    extern void Stadium_AimVideoBoard(void *, s32);
    f32 side = 1.0f;
    const f32 *row;
    if (gMatch->leftBatter != 0) {
        side *= -1.0f;
    }
    row = lbl_1_data_168460_t[((GameState *)gGameState)->displayStyle.batterView];
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = row[0] * side;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = row[1];
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = row[2];
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = row[3] * side;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = row[4];
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = row[5];
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), row[6]);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
    if (Stadium_Get()) {
        Stadium_AimVideoBoard(((void *(*)(void *))((u32)Ballpark_GetStadium))(Stadium_Get()), ((GameState *)gGameState)->displayStyle.batterView);
    }
}

/* Puts the camera far behind the pitcher, looking at the plate. */
void Camera_SetPitcherView(void *arg0) {
    void Camera_SetFov(void *, f32);
    const struct CamPreset *row = &cameraPresets[((AtBatState *)gAtBat[0])->view];
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = 10.26739f * row->x0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = 10.26739f * row->y0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = 10.26739f * row->z0;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = 10.26739f * row->x1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = 10.26739f * row->y1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = 10.26739f * row->z1;
    ((AtBatScene *)arg0)->unk6C = row->fov;
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), 0.017453292f * row->fov);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
}
/* Puts the camera behind the pitcher, nearer and lower, looking at the plate. */
void Camera_SetPitcherNearView(void *arg0) {
    void Camera_SetFov(void *, f32);
    const struct CamPreset *row = &cameraPresets[((AtBatState *)gAtBat[0])->view];
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = 10.26739f * row->x0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = 10.26739f * row->y0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = 10.26739f * row->z0;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = 10.26739f * row->x1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = 10.26739f * row->y1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = 10.26739f * row->z1;
    ((AtBatScene *)arg0)->unk6C = row->fov;
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), 0.017453292f * row->fov);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
}
/* Puts the camera low behind the plate, looking up at the field. */
void Camera_SetPlateLowView(void *arg0) {
    void Camera_SetFov(void *, f32);
    const struct CamPreset *row = &cameraPresets[((AtBatState *)gAtBat[0])->view];
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = 10.26739f * row->x0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = 10.26739f * row->y0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = 10.26739f * row->z0;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = 10.26739f * row->x1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = 10.26739f * row->y1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = 10.26739f * row->z1;
    ((AtBatScene *)arg0)->unk6C = row->fov;
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), 0.017453292f * row->fov);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
}
#pragma opt_common_subs off
/* Puts the camera behind the plate a little to one side. */
void Camera_SetPlateSideView(void *arg0) {
    void Camera_SetFov(void *, f32);
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = -2.8695354f;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = 10.26739f * cameraPresets[((AtBatState *)gAtBat[0])->view].y0;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = 10.26739f * cameraPresets[((AtBatState *)gAtBat[0])->view].z0;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = 8.222434f;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = 10.26739f * cameraPresets[((AtBatState *)gAtBat[0])->view].y1;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = 10.26739f * cameraPresets[((AtBatState *)gAtBat[0])->view].z1;
    ((AtBatScene *)arg0)->unk6C = cameraPresets[((AtBatState *)gAtBat[0])->view].fov;
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), 0.017453292f * ((AtBatScene *)arg0)->unk6C);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
}
#pragma opt_common_subs reset
typedef struct { f32 x, y; } V2_750A44;
/* Puts the camera close to the batter, from one side. */
void Camera_SetBatterCloseView(void *arg0) {
    void Camera_SetFov(void *, f32);
    void *PlateGroup_GetBatter();
    void *Model_GetPosition(void *);
    extern V2_750A44 Ballpark_GetDugoutSpot(void *, s32);
    extern void SideChangeScene_CopyPoint(V2_750A44 *, V2_750A44 *);
    extern f32 *Math_GetVectorItem(f32 *, s32);
    f32 pos[4] __attribute__((aligned(16)));
    V2_750A44 at;
    Math_CopyPoint(pos, Model_GetPosition(PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup)));
    at = Ballpark_GetDugoutSpot(Stadium_Get(), 0);
    if (gMatch->leftBatter != 0) {
        if (at.x > 0.0f) {
            V2_750A44 other = Ballpark_GetDugoutSpot(Stadium_Get(), 1);
            SideChangeScene_CopyPoint(&at, &other);
        }
        at.x += 1.0f;
    } else {
        if (at.x < 0.0f) {
            V2_750A44 other = Ballpark_GetDugoutSpot(Stadium_Get(), 1);
            SideChangeScene_CopyPoint(&at, &other);
        }
        at.x -= 1.0f;
    }
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = 10.26739f * at.x;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = 10.26739f;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = -1.0f * (25.0f + *Math_GetVectorItem(pos, 2));
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = *Math_GetVectorItem(pos, 0);
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = 10.883433f;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = -1.0f * *Math_GetVectorItem(pos, 2);
    ((AtBatScene *)arg0)->unk6C = 4.96f;
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), 0.017453292f * ((AtBatScene *)arg0)->unk6C);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
}

/* Puts the camera in front of the mound, looking at the pitcher. */
void Camera_SetMoundView(u8 *arg0) {
    extern void Camera_SetFov(void *, f32);
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.x = 0.0f;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.y = 8.94f;
    ((Camera *)((AtBatScene *)arg0)->camera)->eye.z = -50.0f;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.x = 0.0f;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.y = 22.56f;
    ((Camera *)((AtBatScene *)arg0)->camera)->target.z = -189.0f;
    ((AtBatScene *)arg0)->unk6C = 14.0f;
    Camera_SetFov(((void *)((AtBatScene *)arg0)->camera), 0.017453292f * ((AtBatScene *)arg0)->unk6C);
    Camera_SetChanged(((void *)((AtBatScene *)arg0)->camera), 1);
}

void fn_1_750C94(void *arg0) {
    gMatch->atBatView = 0;
    if (((GameState *)gGameState)->night != 0) {
        gMatch->atBatView = 1;
    }
}

void fn_1_750CC8(void *arg0) {
    gMatch->atBatView = 4;
    if (((GameState *)gGameState)->night != 0) {
        gMatch->atBatView = 5;
    }
}

void fn_1_750CFC(void *arg0) {
    gMatch->atBatView = 8;
    if (((GameState *)gGameState)->night != 0) {
        gMatch->atBatView = 9;
    }
}

extern void Vec_NormalizeSelf(void *);
static inline f32 *data_750D30(void) { return (f32 *)FileData_GetAddress(FILE_PWM_light_desc, 0x40000020); }
/* Sets the light of the scene of the at-bat as the stadium and the hour ask. */
s32 AtBatScene_SetLights(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    u8 *base;
    f32 *e;
    s32 idx;
    void *p;
    e = (f32 *)FileData_GetAddress(FILE_PWM_light_desc, 0x40000020); base = (u8 *)e;
    if (Stadium_Get() != 0) {
        ((AtBatScene *)arg0)->unk23EE0 = Ballpark_GetLightSet(Stadium_Get());
    } else {
        ((AtBatScene *)arg0)->unk23EE0 = 0;
    }
    idx = ((AtBatScene *)arg0)->unk23EE0;
    e = (f32 *)((u8 *)e + idx * 0x3c);
    if (((void *)((AtBatScene *)arg0)->unk4C) == 0) {
        p = Memory_New(0x40);
        if (p != 0) {
            p = AmbientLight_Init(p);
        }
        ((AtBatScene *)arg0)->unk4C = p;
        Screen_AttachNode(p, ((AtBatScene *)arg0)->unk16C);
    }
    Node_SetColor(((void *)((AtBatScene *)arg0)->unk4C), Math_SetFourFloats(a, e[1], e[2], e[3], 1.0f));
    if (((void *)((AtBatScene *)arg0)->unk50) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        ((AtBatScene *)arg0)->unk50 = p;
        Screen_AttachNode(p, ((AtBatScene *)arg0)->unk16C);
    }
    Node_SetColor(((void *)((AtBatScene *)arg0)->unk50), Math_SetFourFloats(b, e[4], e[5], e[6], 1.0f));
    Vec4_Set(((u8 *)((AtBatScene *)arg0)->unk50) + 0x40, e[7], e[8], e[9], 1.0f);
    Vec_NormalizeSelf(((u8 *)((AtBatScene *)arg0)->unk50) + 0x40);
    if (((void *)((AtBatScene *)arg0)->unk54) == 0) {
        p = Memory_New(0x60);
        if (p != 0) {
            p = DirectionalLight_Init(p);
        }
        ((AtBatScene *)arg0)->unk54 = p;
        Screen_AttachNode(p, ((AtBatScene *)arg0)->unk16C);
    }
    Node_SetColor(((void *)((AtBatScene *)arg0)->unk54), Math_SetFourFloats(c, e[10], e[11], e[12], 1.0f));
    Vec4_Set(((u8 *)((AtBatScene *)arg0)->unk54) + 0x40, e[13], e[14], e[15], 1.0f);
    Vec_NormalizeSelf(((u8 *)((AtBatScene *)arg0)->unk54) + 0x40);
    return 1;
}
/* Puts the home plate umpire behind the catcher. */
void AtBatScene_PlaceHomeUmpire(void *arg0) {
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void *PlateGroup_GetUmpire(void *);
    void Model_SetPosition(void *, void *);
    f32 v[4] __attribute__((aligned(16)));
    void *r = Math_SetVec4(v, 0.0f, 0.0f, 30.53478f);
    Model_SetPosition(PlateGroup_GetUmpire(((AtBatScene *)arg0)->plateGroup), r);
}

/* Puts the model of the pitcher on the mound. */
void AtBatScene_PlacePitcher(void *arg0) {
    void *Math_SetVec4(f32 *, f32, f32, f32);
    void *PlateGroup_GetPitcher(void *);
    void Model_SetPosition(void *, void *);
    f32 Field_GetMoundHeight(void);
    f32 v[4] __attribute__((aligned(16)));
    f32 y = 10.26739f * Field_GetMoundHeight();
    Model_SetPosition(PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), Math_SetVec4(v, 0.0f, y, -189.33069f));
}

/* Puts the pitcher on the mound with his look and his glove. */
void Pitcher_ResetOnMound(void) {
    void *AtBatScene_Get(void);
    M2C_UNK AtBatScene_GetPlateGroup();
    void PlateGroup_PlacePitcher(void);
    AtBatScene_Get();
    AtBatScene_GetPlateGroup();
    PlateGroup_PlacePitcher();
}

#pragma dont_inline on
#pragma opt_common_subs off
/* Tells whether the pitcher is within ten frames of letting the ball go. */
s32 AtBatScene_IsNearRelease(void *arg0) {
    void *PlateGroup_GetPitcherAnim(void *);
    f32 PitcherAnim_GetReleaseFrame(void *);
    f32 a = Anim_GetControllerFrame(PlateGroup_GetPitcherAnim(((AtBatScene *)arg0)->plateGroup));
    f32 b = PitcherAnim_GetReleaseFrame(((AtBatScene *)arg0)->plateGroup);
    return (u8)(a >= b - 10.0f);
}
#pragma opt_common_subs reset
#pragma dont_inline reset

void* AtBatScene_Get(void);
extern s32 AtBatScene_IsNearRelease(void*);
/* Tells the machine whether the pitcher is about to let the ball go. */
void Pitcher_IsNearRelease(void) { AtBatScene_IsNearRelease(AtBatScene_Get()); }

/* Gives a runner's model its player: uniform, look, glove colour and helmet. */
void AtBatScene_DressRunner(void *arg0, int arg1)
{
  extern void Model_SetGloveColor(void *, s32);
  extern void RunnerModel_SetSide(void *, s32);
  struct Slot7510B8
  {
    u8 id;
    u8 pad1[7];
    void *player;
    u8 padC[0xC];
  };
  struct Entry7510B8
  {
    u8 pad[0x1D];
    u8 flag;
    u8 pad2[0xE];
  };
  struct Table7510B8
  {
    u8 pad[0xE0];
    struct Entry7510B8 entry[1];
  };
  struct Slot7510B8 *slot;
  u8 *obj;
  if (((u32) arg1) <= 2)
  {
    slot = &((struct Slot7510B8 *) ((u8 *)&gMatch->runner[1]))[arg1];
    if ((slot->id == 0xFF) || (slot->player == NULL))
    {
      return;
    }
    obj = ((AtBatScene *)arg0)->runnerModels[arg1];
    Look_DressForMatch(((AtBatScene *)arg0)->runnerModels[arg1], slot->player, ((s32)gMatch->teams[0]));
    Model_SetGloveColor(obj, (s32)((void *)Look_GetGloveModel(((struct Slot7510B8 *) ((u8 *)&gMatch->runner[1]))[arg1].player)));
    if (((struct Table7510B8 *) (*lbl_1_bss_12068))->entry[((struct Slot7510B8 *) ((u8 *)&gMatch->runner[1]))[arg1].id].flag == 0)
    {
      RunnerModel_SetSide(((AtBatScene *)arg0)->runnerModels[arg1], 0);
    }
    else
    {
      RunnerModel_SetSide(((AtBatScene *)arg0)->runnerModels[arg1], 1);
    }
  }
}

/* Shows the speed of the last pitch. */
void AtBatScene_ShowPitchSpeed(void *arg0) {
    void Hud_DrawPitchSpeed(void *);
    int PitchSpeed_SetVisible(void *, int);
    void PitchSpeed_SetPos(void *, f32, f32);
    void *p = ((AtBatScene *)arg0)->pitchSpeed;
    if (p != 0) {
        Hud_DrawPitchSpeed(p);
        PitchSpeed_SetVisible(((AtBatScene *)arg0)->pitchSpeed, 1);
        if (((AtBatState *)gAtBat[0])->view == 2) {
            PitchSpeed_SetPos(((AtBatScene *)arg0)->pitchSpeed, 256.0f, 384.0f);
        } else {
            PitchSpeed_SetPos(((AtBatScene *)arg0)->pitchSpeed, 256.0f, 320.0f);
        }
    }
}

/* Hides the speed of the pitch. */
void *AtBatScene_HidePitchSpeed(void *arg0) {
    int PitchSpeed_SetVisible(void *, int);
    void *p = ((AtBatScene *)arg0)->pitchSpeed;
    if (p != 0) {
        return (void *)PitchSpeed_SetVisible(p, 0);
    }
    return p;
}

#pragma dont_inline on
/* Shows the name of the pitch at a place on the screen. */
void AtBatScene_ShowPitchName(void *arg0, f32 a, f32 b) {
    void PitchName_Refresh(void *);
    void PitchName_SetVisible(void *, s32);
    void PitchName_SetPos(void *, f32, f32);
    void *p = ((AtBatScene *)arg0)->pitchName;
    if (p != 0) {
        PitchName_Refresh(p);
        PitchName_SetVisible(((AtBatScene *)arg0)->pitchName, 1);
        PitchName_SetPos(((AtBatScene *)arg0)->pitchName, a, b);
    }
}
#pragma dont_inline reset

/* Shows the name of the chosen pitch. */
void Hud_ShowPitchName(f32 a, f32 b) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitchName(void *, f32, f32);
    AtBatScene_ShowPitchName(AtBatScene_Get(), a, b);
}

/* Hides the name of the pitch. */
void AtBatScene_HidePitchName(void *arg0) {
    void PitchName_SetVisible(void *, s32);
    void *p = ((AtBatScene *)arg0)->pitchName;
    if (p != 0) {
        PitchName_SetVisible(p, 0);
    }
}

#pragma cplusplus on
struct VCallObj7513A0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset

#pragma dont_inline on
/* Shows the board with the pitches the pitcher can throw. */
void AtBatScene_ShowPitchList(void *arg0, f32 a, f32 b) {
    void PitchList_Refresh(void *);
    void PitchList_UpdateChosen(void *);
    void PitchList_SetVisible(void *, int);
    s32 PitchList_SetPlace(void *, f32, f32);
    void *p = ((AtBatScene *)arg0)->pitchList;
    if (p != 0) {
        PitchList_Refresh(p);
        PitchList_UpdateChosen(((AtBatScene *)arg0)->pitchList);
        PitchList_SetVisible(((AtBatScene *)arg0)->pitchList, 1);
        PitchList_SetPlace(((AtBatScene *)arg0)->pitchList, a, b);
    }
}

#pragma cplusplus on
/* Shows or hides the board of pitches. */
extern "C" void PitchList_SetVisible(void *arg0, int arg1) {
    ((VCallObj7513A0 *)((u8 *)arg0 + 0x40))->vf10(arg1);
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Puts the board of pitches at a place on the screen. */
s32 PitchList_SetPlace(void* arg0, f32 unused0, f32 unused1) {
    return Pane_SetPosXY((u8*)arg0 + 0x40);
}

/* Shows the board of pitches while the pitcher chooses. */
void Hud_ShowPitchList(f32 a, f32 b) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitchList(void *, f32, f32);
    AtBatScene_ShowPitchList(AtBatScene_Get(), a, b);
}

/* Hides the board of pitches. */
void AtBatScene_HidePitchList(void *arg0) {
    void PitchList_SetVisible(void *, int);
    void *p = ((AtBatScene *)arg0)->pitchList;
    if (p != 0) {
        PitchList_SetVisible(p, 0);
    }
}

/* During a pause, shows how many pitches the pitcher has thrown, unless another board is open. */
void AtBatScene_ShowPitchCount(u8 *arg0) {
    u32 fn_1_7514A4(void *);
    void *p;
    if (((AtBatScene *)arg0)->bullpenPanel != 0) {
        p = ((AtBatScene *)arg0)->pitchCount;
        if (p != 0) {
            PitchCount_Show(p, 0);
        }
    } else {
        void *q = ((AtBatScene *)arg0)->milestonePanel;
        if (q != 0 && fn_1_7514A4(q) != 0) {
            p = ((AtBatScene *)arg0)->pitchCount;
            if (p != 0) {
                PitchCount_Show(p, 0);
            }
        } else {
            p = ((AtBatScene *)arg0)->pitchCount;
            if (p != 0) {
                PitchCount_Show(p, 1);
            }
        }
    }
}

u32 fn_1_7514A4(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x40) != 0x17;
}

/* Hides the number of pitches thrown. */
void AtBatScene_HidePitchCount(u8 *arg0) {
    void *p = ((AtBatScene *)arg0)->pitchCount;
    if (p == 0) {
        return;
    }
    PitchCount_Show(p, 0);
}

extern void *Model_GetPosition(void *);
extern s32 FieldModel_GetMotion(void *, s32, s32);

#pragma dont_inline on
/* Tells whether a runner's model has taken its lead and is in the ready pose. */
int AtBatScene_IsRunnerReady(u8 *arg0, u32 arg1) {
    return (u8)(FieldModel_GetMotion(((AtBatScene *)arg0)->runnerModels[arg1], 0, 2) == 0x295);
}
#pragma dont_inline reset

/* Tells whether a runner on base has taken his lead and waits ready. */
int Runner_IsInReadyPose(u32 arg0) {
    if (AtBatScene_Get() != 0) {
        return AtBatScene_IsRunnerReady(AtBatScene_Get(), arg0);
    }
    return 0;
}

#pragma dont_inline on
/* Gives the place of a runner's model. */
void AtBatScene_GetRunnerPos(void *arg0, s32 arg1, s32 arg2) {
    if ((u32)arg1 < 3) {
        Math_CopyVec4_F118((void *)arg2, Model_GetPosition(((AtBatScene *)arg0)->runnerModels[arg1]));
    }
}
#pragma dont_inline reset

void AtBatScene_GetRunnerPos(void *, s32, s32);
/* Gives the place of a runner on base in the scene of the at-bat. */
void Runner_GetModelPos(u8 arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    extern void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        AtBatScene_GetRunnerPos(AtBatScene_Get(), arg0, arg1);
    }
}

extern void *Model_GetRotation(void *);
#pragma dont_inline on
void fn_1_751600(void *arg0, s32 arg1, s32 arg2) {
    if ((u32)arg1 < 3) {
        Math_CopyVec4_F118((void *)arg2, Model_GetRotation(((AtBatScene *)arg0)->runnerModels[arg1]));
    }
}
#pragma dont_inline reset

void fn_1_751600(void *, s32, s32);
void fn_1_751650(u8 arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    extern void *AtBatScene_Get(void);
    if (AtBatScene_Get() != 0) {
        fn_1_751600(AtBatScene_Get(), arg0, arg1);
    }
}

#pragma dont_inline on
/* Tells which movement a runner's model is doing. */
u16 AtBatScene_GetRunnerMotion(void *arg0, s32 arg1) {
    if (AtBatScene_Get() != 0) {
        return FieldModel_GetMotion(((AtBatScene *)arg0)->runnerModels[arg1], 0, 2);
    }
    return 0;
}
#pragma dont_inline reset

extern u16 AtBatScene_GetRunnerMotion(void *, s32);
/* Tells which movement a runner on base is doing before the pitch. */
u16 Runner_GetMotionBeforePitch(int arg0) { return AtBatScene_GetRunnerMotion(AtBatScene_Get(), arg0); }

/* Raises dust where a pitch bounces on the ground. */
void AtBatScene_ShowBounceDust(u8 *arg0) {
    u8 *p = ((u8 *)((AtBatScene *)arg0)->props[0]);
    Effect_RaiseBounceDust(((AtBatScene *)arg0)->effects, *(f32 *)(p + 0x40), 0.0f, *(f32 *)(p + 0x48), 0.4f);
}

/* Tells whether the pitcher is making one of his gestures of being under pressure. */
int AtBatScene_IsPitcherReacting(void *arg0) {
    void *AtBatScene_Get(void);
    void *PlateGroup_GetPitcherAnim(void *);
    M2C_UNK PitcherAnim_GetMotion();
    if (AtBatScene_Get() != 0) {
        return (u32)(PitcherAnim_GetMotion(PlateGroup_GetPitcherAnim(((AtBatScene *)arg0)->plateGroup)) - 0x15) <= 3;
    }
    return 0;
}

/* Shows the second mark of pressure over the pitcher's head. */
void AtBatScene_ShowPressureMedium(void *arg0) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowPressureMedium(void *, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowPressureMedium(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f);
    }
}

/* Shows the first mark of pressure over the pitcher's head. */
void AtBatScene_ShowPressureLight(void *arg0) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowPressureLight(void *, f32, f32, s32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowPressureLight(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f, 0x3C);
    }
}

/* Shows the strongest mark of pressure over the pitcher's head. */
void AtBatScene_ShowPressureHeavy(void *arg0) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowPressureHeavy(void *, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowPressureHeavy(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f);
    }
}

void fn_1_75196C(void *arg0) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowPitcherPuffs(void *, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (((AtBatState *)((s32 *)gAtBat)[0])->view == 0 && PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowPitcherPuffs(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f);
    }
}

#pragma dont_inline on
/* Shows a mark beside the pitcher's head and gives him a hurt face when he is hit hard. */
void AtBatScene_ShowPitcherHurt(void *arg0) {
    s32 Match_IsHomeRunMode(void);
    s32 Match_IsPracticeMode(void);
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowOverPitcher(void *, f32, f32, f32, f32);
    void Model_SetExpression(void *, int);
    f32 v[3] __attribute__((aligned(16)));
    if (Match_IsHomeRunMode() != 0 || Match_IsPracticeMode() != 0) {
        return;
    }
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowOverPitcher(((AtBatScene *)arg0)->effects, 0.4f + v[0] / 10.26739f, v[2] / 10.26739f, 0.4f + v[1] / 10.26739f, 0.7f);
        Model_SetExpression(PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 7);
    }
}
#pragma dont_inline reset

/* Shows on the pitcher that the ball has been hit hard. */
void Pitcher_ShowHitHard(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitcherHurt(void *);
    s32 b = ((AtBatState *)gAtBat[0])->view;
    if ((b == 0 || (u32)b == 8) && AtBatScene_Get() != 0) {
        AtBatScene_ShowPitcherHurt(AtBatScene_Get());
    }
}

#pragma dont_inline on
/* Shows the alert mark over the pitcher. */
void AtBatScene_ShowPitcherAlert(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowAlertAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowAlertAt(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 1.0f);
    }
}

/* Shows the alert mark at a place of the field. */
void AtBatScene_ShowAlertAt(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowAlertAt(void *, f32, f32, f32, f32);
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Effect_ShowAlertAt(((AtBatScene *)arg0)->effects, arg1, arg2, arg3, 0.65f);
    }
}

/* Shows the injury mark over the pitcher. */
void AtBatScene_ShowPitcherInjury(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetPitcher(void *);
    void Effect_ShowInjuryAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowInjuryAt(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 1.0f);
    }
}

/* Shows the alert mark over the batter. */
void AtBatScene_ShowBatterAlert(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetBatter();
    void Effect_ShowAlertAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowAlertAt(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 0.65f);
    }
}

/* Shows the injury mark over the batter. */
void AtBatScene_ShowBatterInjury(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *PlateGroup_GetBatter();
    void Effect_ShowInjuryAt(void *, f32, f32, f32, f32);
    f32 v[3] __attribute__((aligned(16)));
    if (PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup) != 0 && ((AtBatScene *)arg0)->effects != 0) {
        Model_GetBonePosition(v, PlateGroup_GetBatter(((AtBatScene *)arg0)->plateGroup), 0x11);
        Effect_ShowInjuryAt(((AtBatScene *)arg0)->effects, v[0] / 10.26739f, v[2] / 10.26739f, 0.7f + v[1] / 10.26739f, 0.65f);
    }
}
#pragma dont_inline reset

/* Shows over the pitcher that he has thrown a mistake pitch. */
void Pitch_ShowMistakeMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitcherAlert(void *, f32, f32, f32);
    if (((AtBatState *)gAtBat[0])->view == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ShowPitcherAlert(AtBatScene_Get(), 0.0f, -18.4f, 1.8f);
    }
}

/* Shows over the pitcher that he has been injured. */
void Pitcher_ShowInjuryMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowPitcherInjury(void *, f32, f32, f32);
    if (((AtBatState *)gAtBat[0])->view == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ShowPitcherInjury(AtBatScene_Get(), 0.0f, -18.4f, 1.8f);
    }
}

/* Shows over the batter that he has hurt himself with his own foul. */
void Batter_ShowInjuryMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowBatterInjury(void *, f32, f32, f32);
    f32 v;
    if (((AtBatState *)gAtBat[0])->view == 0 && AtBatScene_Get() != 0) {
        if (gMatch->leftBatter != 0) {
            v = 11.6875f;
        } else {
            v = -11.6875f;
        }
        AtBatScene_ShowBatterInjury(AtBatScene_Get(), v, 0.0f, 1.8f);
    }
}

extern void *fn_1_301D38(void);
#pragma inline_depth(0)
/* Shows over the batter that his bat has broken. */
void Bat_ShowBreakMark(void) {
    f32 v;
    if (((AtBatState *)gAtBat[0])->view == 0 && AtBatScene_Get() != 0) {
        if (gMatch->leftBatter != 0) {
            v = 11.6875f;
        } else {
            v = -11.6875f;
        }
        AtBatScene_ShowBatterAlert(AtBatScene_Get(), v, 0.0f, 1.8f);
    }
}
/* Shows at the plate that the pitch has got away from the catcher. */
void Catcher_ShowMissedPitchMark(void) {
    void *AtBatScene_Get(void);
    void AtBatScene_ShowAlertAt(void *, f32, f32, f32);
    if (((AtBatState *)gAtBat[0])->view == 0 && AtBatScene_Get() != 0) {
        AtBatScene_ShowAlertAt(AtBatScene_Get(), 0.0f, 0.0f, 0.2f);
    }
}

/* Puts the rosin bag beside the mound, or in the pitcher's hand while he uses it. */
void AtBatScene_PlaceRosinBag(void *arg0) {
    void *PlateGroup_GetPitcherAnim(void *);
    M2C_UNK PitcherAnim_GetMotion();
    f32 v[4] __attribute__((aligned(16)));
    f32 y;
    f32 t;
    PlateGroup_GetPitcherAnim(((AtBatScene *)arg0)->plateGroup);
    if ((s32)PitcherAnim_GetMotion() == 8) {
        Model_GetBonePosition(v, PlateGroup_GetPitcher(((AtBatScene *)arg0)->plateGroup), 0x12);
        Math_CopyVec4_F118((void *)((s32)((AtBatScene *)arg0)->props[10] + 0x40), v);
        Node3D_SetChanged(((AtBatScene *)arg0)->props[10], 1);
    } else {
        *(f32 *)(((u8 *)((AtBatScene *)arg0)->props[10]) + 0x40) = gMatch->leftPitcher ? 8.8f : -8.8f;
        y = ((f32 (*)(void *))Field_GetMoundHeight)(arg0);
        t = 10.26739f * (0.25f - y);
        *(f32 *)(((u8 *)((AtBatScene *)arg0)->props[10]) + 0x44) = 2.88f - t;
        *(f32 *)(((u8 *)((AtBatScene *)arg0)->props[10]) + 0x48) = -187.17f;
        Node3D_SetChanged(((AtBatScene *)arg0)->props[10], 1);
    }
}

#pragma inline_depth(0)
void fn_1_7521CC(void *arg0) {
    void *p = ((AtBatScene *)arg0)->scoreboard;
    if (p == 0) {
        return;
    }
    fn_1_AF1D8(p);
}

/* Makes the scene of the at-bat if there is none. */
void AtBatScene_Open(void) {
    if (AtBatScene_Get() == 0) {
        MatchLoad_Get();
        AtBatScene_Create(fn_1_301D38(), -1);
    }
}
#pragma inline_depth(reset)
/* Tells how high the mound is: 25 centimetres. */
f32 Field_GetMoundHeight(void) {
    return 0.25f;
}

void *CheerTask_TryShow(void *);
void *CheerTask_IsShown(void *);
/* In Season, shows what the batter has done against this pitcher. */
void *AtBatScene_ShowMatchupRecord(s32 *arg0) {
    void *p = (void *)((AtBatScene *)arg0)->unk0[0x15C / 4];
    return p != NULL ? CheerTask_TryShow(p) : p;
}

/* Tells whether the record of the batter against this pitcher is on the screen. */
void *AtBatScene_IsMatchupRecordShown(s32 *arg0) {
    void *p = (void *)((AtBatScene *)arg0)->unk0[0x15C / 4];
    if (p != NULL) {
        return CheerTask_IsShown(p);
    }
    return NULL;
}

/* In Success, shows the hint with the name of the pitch that may come. */
void AtBatScene_ShowPitchHint(void *arg0) {
    void PitchHint_FadeIn(void *);
    void *p = ((AtBatScene *)arg0)->pitchHint;
    if (p != 0) {
        PitchHint_SetVisible(p, 1);
        PitchHint_FadeIn(((AtBatScene *)arg0)->pitchHint);
    }
}

extern void AtBatScene_ShowPitchHint(void*);
/* Shows the hint of the pitch that may come, if there is a scene. */
void Hud_ShowPitchHint(void) { AtBatScene_ShowPitchHint(AtBatScene_Get()); }

/* Leaves the hint of the pitch to be chosen again. */
void AtBatScene_ClearPitchHint(void *arg0) {
    void *p = ((AtBatScene *)arg0)->pitchHint;
    if (p != 0) {
        PitchHint_FadeOut(p);
    }
}

/* Hides the hint of the pitch that may come. */
void AtBatScene_HidePitchHint(void *arg0) {
    void *p = ((AtBatScene *)arg0)->pitchHint;
    if (p == 0) {
        return;
    }
    PitchHint_SetVisible(p, 0);
}

/* With the Wii Remote, tells the batter whether his swing was early or late. */
void AtBatScene_ShowSwingTiming(void *arg0) {
    extern u32 Input_GetControllerType(s32);
    void *p;
    if (Input_GetControllerType(0) == 0) {
        p = ((void *)((AtBatScene *)arg0)->remotePanel);
        if (p != 0 && (gMatch->teams[0])[4] == 0) {
            RemotePanel_ShowSwingTiming(p);
        }
    }
}

#pragma cplusplus on
struct V752BB4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
#pragma cplusplus reset
extern f32 fn_1_786D4(void *);
void* AtBatScene_Get(void);
extern void AtBatScene_ShowSwingTiming(void*);
/* Tells the batter whether his swing was early or late, if there is a scene. */
void Hud_ShowSwingTiming(void) { AtBatScene_ShowSwingTiming(AtBatScene_Get()); }

/* During the warm-up, tells the panel of the player who pitches that these are practice pitches. */
void AtBatScene_StartWarmUpHelp(u8 *arg0) {
    extern u32 Input_GetControllerType(s32);
    void fn_1_75240C(u8 *, u8);
    void fn_1_752414(u8 *, u8);
    if (Input_GetControllerType(0) == 0 && ((AtBatScene *)arg0)->remotePanel != NULL) {
        if ((gMatch->teams[1])[4] == 0) {
            fn_1_75240C(((AtBatScene *)arg0)->remotePanel, 1);
        }
    } else if (((u8 *)((AtBatScene *)arg0)->pitcherPanel) != NULL) {
        if ((gMatch->teams[1])[4] == 0) {
            fn_1_752414(((u8 *)((AtBatScene *)arg0)->pitcherPanel), 1);
        }
    }
}

void fn_1_75240C(u8 *arg0, u8 arg1) {
    arg0[0x40] = arg1;
}

void fn_1_752414(u8 *arg0, u8 arg1) {
    arg0[0x780] = arg1;
}

/* Ends the notice of practice pitches in the player's panel. */
void AtBatScene_EndWarmUpHelp(u8 *arg0) {
    extern u32 Input_GetControllerType(s32);
    void fn_1_75240C(u8 *, u8);
    void fn_1_752414(u8 *, u8);
    if (Input_GetControllerType(0) == 0 && ((AtBatScene *)arg0)->remotePanel != NULL) {
        if ((gMatch->teams[1])[4] == 0) {
            fn_1_75240C(((AtBatScene *)arg0)->remotePanel, 0);
        }
    } else if (((u8 *)((AtBatScene *)arg0)->pitcherPanel) != NULL) {
        if ((gMatch->teams[1])[4] == 0) {
            fn_1_752414(((u8 *)((AtBatScene *)arg0)->pitcherPanel), 0);
        }
    }
}
/* Turns the batter's model to the other side of the plate when he changes hands. */
void AtBatScene_SwitchBatterSide(void *arg0) {
    extern s32 Model_GetSide(u8 *);
    extern void PlateBatterModel_SetSide(void *, s32);
    extern s32 PlateGroup_GetBatterAnim();
    extern void Anim_SetMoverMirrored(void *, s32);
    extern void *PlateBatterModel_GetBat(void *);
    extern void BatModel_MakeWhole(void *);
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    u8 *self = (u8 *)arg0;
    f32 x = ((AtBatState *)gAtBat[0])->batterX;
    u8 facing = gMatch->leftBatter;
    if ((facing && x < 0.0f) || (!facing && x > 0.0f)) {
        x *= -1.0f;
    }
    if (!facing) {
        if (Model_GetSide(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup)) == 1) {
            Model_SetPosition(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), Math_SetVec4(a, 0.5139f * x, 0.0f, 0.0f));
            PlateBatterModel_SetSide(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), 0);
            Anim_SetMoverMirrored((void *)PlateGroup_GetBatterAnim(((AtBatScene *)self)->plateGroup), 0);
        }
    } else if (Model_GetSide(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup)) == 0) {
        Model_SetPosition(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), Math_SetVec4(b, 0.5139f * x, 0.0f, 0.0f));
        PlateBatterModel_SetSide(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), 1);
        Anim_SetMoverMirrored((void *)PlateGroup_GetBatterAnim(((AtBatScene *)self)->plateGroup), 1);
    }
    if (((AtBatScene *)self)->unk77 != gMatch->leftBatter) {
        BatModel_MakeWhole(PlateBatterModel_GetBat(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup)));
        BatterAnim_Start((void *)PlateGroup_GetBatterAnim(((AtBatScene *)self)->plateGroup), 0x37);
        BatterAnim_Update((void *)PlateGroup_GetBatterAnim(((AtBatScene *)self)->plateGroup));
        ((AtBatScene *)self)->unk77 = gMatch->leftBatter;
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
struct Cam_75267C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18();
};
static inline void Draw_75267C(Cam_75267C *self) { self->vf18(); }
#pragma cplusplus reset
/* never called: only its constants are left in the file */
static void Unused_75267C(f32 *v) {
    v[0] = 0.33f;
    v[1] = 0.34f;
}
/* As a batter comes up, begins one of the opening shots, or goes back to the normal view. */
void AtBatScene_StartIntroCamera(void *arg0, s32 open) {
    extern s32 rand(void);
    extern void *Ballpark_GetStadium(void);
    extern void fn_1_738898(void *, s32);
    extern void *MatchLoad_GetLayer(void *, s32);
    extern void *fn_1_530B00(void *, s32);
    extern void *BenchPlayers_Destroy(void *, s32);
    extern void *BenchPlayers_Create(void *);
    extern void BenchPlayers_Build(void *, void *, void *, s32, s32);
    extern void BenchPlayers_SetVisible(void *, s32);
    extern void BenchPlayers_SetSide(void *, s32);
    extern void AtBatScene_SetView(void *, s32);
    extern void Model_SetShadowMode(void *, int);
    extern void Camera_SetFov(void *, f32);
    f32 v1[4] __attribute__((aligned(16)));
    f32 v2[4] __attribute__((aligned(16)));
    f32 v3[4] __attribute__((aligned(16)));
    f32 v4[4] __attribute__((aligned(16)));
    f32 v5[4] __attribute__((aligned(16)));
    f32 v6[4] __attribute__((aligned(16)));
    s32 noData;
    s32 kind;
    u8 *self = (u8 *)arg0;
    void *p;
    if (Match_IsPracticeMode() || Match_IsHomeRunMode()) {
        return;
    }
    if (open != 0) {
        noData = 0;
        kind = 0;
        if (gMatch->strikes || gMatch->balls || gMatch->unk99) {
            return;
        }
        if (((AtBatState *)gAtBat[0])->man[1].on || ((AtBatState *)gAtBat[0])->man[2].on) {
            if (rand() % 2) {
                kind = 2;
            } else {
                kind = 3;
            }
        }
        if (((BattingLine *)(u8 *)gMatch->batter.batting)->plateAppearances == 0) {
            noData = 1;
        }
        if (Player_GetOrigin((void *)gMatch->batter.who) == 8 && ((BattingLine *)(u8 *)gMatch->batter.batting)->plateAppearances == 0) {
            noData = 1;
        }
        if (noData && kind == 0) {
            kind = 1;
        }
        if (Match_IsSuccessMode() && gMatch->cpuBatting == 1) {
            kind = 0;
        }
        if (kind == 0) {
            AtBatScene_SetView(self, ((AtBatState *)gAtBat[0])->view);
            return;
        }
        if (((AtBatScene *)self)->unk78 != 0) {
            return;
        }
        if (Stadium_Get()) {
            fn_1_738898(((void *(*)(void *))((u32)Ballpark_GetStadium))(Stadium_Get()), 1);
        }
        if (kind == 1) {
            Math_CopyVec4_F118((void *)(((u8 *)&((Camera *)((AtBatScene *)self)->camera)->eye)), Math_SetVec4(v1, 6.6f, 11.1606f, -46.8633f));
            Math_CopyVec4_F118((void *)(((u8 *)&((Camera *)((AtBatScene *)self)->camera)->target)), Math_SetVec4(v2, -72.0f, 1.78064f, 231.42f));
            Camera_SetFov(((void *)((AtBatScene *)self)->camera), 0.47f);
        } else if (kind == 2) {
            Math_CopyVec4_F118((void *)(((u8 *)&((Camera *)((AtBatScene *)self)->camera)->eye)), Math_SetVec4(v3, 75.9f, 6.9f, -8.6f));
            Math_CopyVec4_F118((void *)(((u8 *)&((Camera *)((AtBatScene *)self)->camera)->target)), Math_SetVec4(v4, -201.4f, 10.3f, 10.9f));
            Camera_SetFov(((void *)((AtBatScene *)self)->camera), 0.359f);
        } else if (kind == 3) {
            Math_CopyVec4_F118((void *)(((u8 *)&((Camera *)((AtBatScene *)self)->camera)->eye)), Math_SetVec4(v5, 19.6f, 13.0f, -80.1f));
            Math_CopyVec4_F118((void *)(((u8 *)&((Camera *)((AtBatScene *)self)->camera)->target)), Math_SetVec4(v6, -70.4f, 4.8f, 183.2f));
            Camera_SetFov(((void *)((AtBatScene *)self)->camera), 0.33f);
        }
        p = Memory_New(0x10);
        if (p) {
            p = BenchPlayers_Create(p);
        }
        ((AtBatScene *)self)->benchPlayers = p;
        BenchPlayers_Build(p, (void *)gMatch->away, ((AtBatScene *)self)->modelSet, 3, 5);
        BenchPlayers_SetVisible(((AtBatScene *)self)->benchPlayers, 0);
        if (((AtBatScene *)self)->unk77 != 0) {
            ((Camera *)((AtBatScene *)self)->camera)->eye.x = -((Camera *)((AtBatScene *)self)->camera)->eye.x;
            ((Camera *)((AtBatScene *)self)->camera)->target.x = -((Camera *)((AtBatScene *)self)->camera)->target.x;
            BenchPlayers_SetSide(((AtBatScene *)self)->benchPlayers, 1);
        } else {
            BenchPlayers_SetSide(((AtBatScene *)self)->benchPlayers, 0);
        }
        BenchPlayers_SetVisible(((AtBatScene *)self)->benchPlayers, 1);
        Camera_SetChanged(((void *)((AtBatScene *)self)->camera), 1);
        Draw_75267C(((void *)((AtBatScene *)self)->camera));
        AtBatScene_UseCamera(self);
        gMatch->unk99 = 1;
        if (kind == 2) {
            fn_1_2AD784((u8 *)Ballpark_GetStadium(), 0);
            Model_SetShadowMode(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), 2);
        } else {
            fn_1_2AD784((u8 *)Ballpark_GetStadium(), 1);
            Model_SetShadowMode(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), 3);
        }
        ((AtBatScene *)self)->unk78 = kind;
        Screen_AttachNode(((AtBatScene *)self)->unk16C, MatchLoad_GetLayer((void *)MatchLoad_Get(), 1));
        Screen_AttachNode(((AtBatScene *)self)->obj23E60, fn_1_530B00(Ballpark_GetStadium(), 2));
    } else {
        if (((AtBatScene *)self)->benchPlayers != 0) {
            BenchPlayers_Destroy(((AtBatScene *)self)->benchPlayers, 1);
            ((AtBatScene *)self)->benchPlayers = 0;
        }
        if (((AtBatScene *)self)->unk78 != 0) {
            ((AtBatScene *)self)->unk78 = 0;
            AtBatScene_SetView(self, ((AtBatState *)gAtBat[0])->view);
        }
        if (((AtBatState *)gAtBat[0])->view == 1 || ((AtBatState *)gAtBat[0])->view == 2) {
            fn_1_2AD784((u8 *)Ballpark_GetStadium(), 0);
            Model_SetShadowMode(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), 2);
        } else {
            fn_1_2AD784((u8 *)Ballpark_GetStadium(), 1);
            Model_SetShadowMode(PlateGroup_GetBatter(((AtBatScene *)self)->plateGroup), 3);
        }
        ((AtBatScene *)self)->unk78 = 0;
        Screen_AttachNode(((AtBatScene *)self)->unk16C, MatchLoad_GetLayer((void *)MatchLoad_Get(), 3));
        Screen_AttachNode(((AtBatScene *)self)->obj23E60, ((AtBatScene *)self)->unk16C);
    }
}
#pragma dont_inline reset

#pragma cplusplus on
/* During the opening shot of a batter, closes the zoom little by little. */
extern "C" void AtBatScene_UpdateIntroCamera(u8 *arg0) {
    void Camera_SetFov(void *, f32);
    if (((AtBatScene *)arg0)->unk78 == 2) {
        fn_1_2AD784((u8 *)Ballpark_GetStadium(), 0);
    }
    if ((u32)(((AtBatScene *)arg0)->unk78 - 2) <= 1) {
        V752BB4 **p = (V752BB4 **)((u8 *)&((AtBatScene *)arg0)->camera);
        Camera_SetFov(*p, -0.0006f + fn_1_786D4(*p));
        (*p)->vf4();
    }
}

extern "C" s32 UpdateTask_TryCast(s32, void *, s32 *);
const f32 lbl_1_rodata_48210[2] = { -0.0006f, -1.0f };
void *lbl_1_data_1684CC[3] = { 0, (void *)0xffffffff, (void *)AtBatScene_WaitWarmUp };
void *lbl_1_data_1684D8[3] = { 0, (void *)0xffffffff, (void *)AtBatScene_WaitStadium };
void *lbl_1_data_1684E4[3] = { 0, (void *)0xffffffff, (void *)AtBatScene_Update };
void * lbl_1_data_1684F0[10] = {
    0, 0, (void *)AtBatScene_Destroy, (void *)UpdateTask_TryCast, (void *)fn_1_749FA0, (void *)AtBatScene_Run,
    (void *)AtBatScene_Release, 0, 0, 0
};
void * gAtBatScene[2];
u32 lbl_1_bss_259B8[2];
