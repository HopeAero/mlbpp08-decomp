/* InjuryScene and CAMERA. Code from 0x339924 to 0x33BB5C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/bench_players.h"
#include "game/match/field/runner.h"
#include "game/match/field_scene.h"
#include "game/match/hud/injury_banner.h"
#include "game/match/recorded_camera.h"
#include "game/match/scene_man.h"
#include "engine/math/mtx.h"
#include "engine/scene/node3d.h"
#include "game/menu/ability_plate.h"
#include "game/model/model.h"
#include "game/sound/commentary_task.h"
#include "game/stadium/stadium.h"
#include "engine/gfx/camera.h"
#include "game/match/field/play_scene.h"
#include "game/model/model_set.h"
#include "engine/system/scene.h"
#include "game/match/announcer.h"
#include "game/match/match_load.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/match_state.h"
#include "game/match/match_team.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *InjuryScene_Create(void *, void *);
#ifdef __cplusplus
}
#endif
extern __declspec(noinline) s32 CpuField_RollJump(void);
extern __declspec(noinline) s32 Ball_IsFoulPoint(f32, f32);
void *gInjuryScene[1];
u8 lbl_1_bss_1344C;
extern void FileList_AddFile(void *, s32);

extern void *Ballpark_GetStadium(void);
extern void Model_SetRotation(void *, void *);

extern FieldPlay *gField;
static inline s32 fn_1_368894_chk(s32 i) {
    return gField->runner[i].flags & 0x8000;
}
extern void *gStadium;
extern void Camera_SetFov(void *, f32);
extern void CameraDirector_UseCamera(void *, void *);
extern s32 Rand_Range(s32);
extern void *gMatch;
static inline s32 fn_1_368984_check(void) {
    u8 *p = ((void *)gField);
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((FieldPlay *)p)->runner[i].flags < 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus on
static inline void releaseState3797F0(VObj3858A4 *self) {
    if (self) {
        self->vf08();
    }
}
static inline void setVisible3797F0(VObj3858A4 *self, int visible) {
    self->vf10(visible);
}
#pragma cplusplus reset

/* split prep (CpuField_Reset): */
void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
/* Opens the scene of an injury, if it is not open yet. */
void *InjuryScene_Open(void *arg0, void *arg1) {
    void *p;
    if (gInjuryScene[0] != 0) {
        return gInjuryScene[0];
    }
    p = Memory_New(0x1BB0);
    if (p != 0) {
        p = InjuryScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    gInjuryScene[0] = p;
    return p;
}

/* Closes that scene. */
void InjuryScene_Close(void) {
    if (gInjuryScene[0] != 0) {
        if (gInjuryScene[0] != 0) {
            Task_Kill(gInjuryScene[0]);
            gInjuryScene[0] = 0;
        }
    }
}
#pragma dont_inline reset

extern void *FieldScene_Create(void *, s32);
extern void RecordedCamera_Create(void *);
extern void *lbl_1_data_126384[];
#pragma cplusplus on
struct Elem3399E4 {
    u8 pad0[0x10];
    f32 x, y, z, w, v;
    u8 pad24[0xC];
    Elem3399E4 *init() {
        x = y = z = 0.0f;
        w = 1.0f;
        v = 100000.0f;
        return this;
    }
};
struct Obj3399E4 {
    u8 pad0[0x1A90];
    s32 flags[15];
    u8 pad1ACC[4];
    Elem3399E4 elems[3];
};
#pragma function_align 4
#pragma opt_unroll_loops off
#pragma opt_strength_reduction off

typedef struct InjuryScene {
    /* 0000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ s32 unk38;
    u8 pad3C[0x14];
    /* 0050 */ void *unk50;
    /* 0054 */ void *cameras;
    u8 pad58[0x18];
    /* 0070 */ u8 modelSet[0x1994];
    /* 1A04 */ void *unk1A04;
    /* 1A08 */ u8 pad1A08[0x8];
    /* 1A10 */ u8 cameraMove[0x80];
    /* 1A90 */ void *models[15];
    u8 pad1ACC[0x4];
    /* 1AD0 */ s32 unk1AD0;
    u8 pad1AD4[0xC];
    /* 1AE0 */ f32 unk1AE0;
    /* 1AE4 */ f32 unk1AE4;
    /* 1AE8 */ f32 unk1AE8;
    u8 pad1AEC[0x4];
    /* 1AF0 */ f32 unk1AF0;
    u8 pad1AF4[0xC];
    /* 1B00 */ s32 unk1B00;
    u8 pad1B04[0x1C];
    /* 1B20 */ f32 unk1B20;
    u8 pad1B24[0xC];
    /* 1B30 */ s32 unk1B30;
    u8 pad1B34[0x1C];
    /* 1B50 */ f32 unk1B50;
    u8 pad1B54[0xC];
    /* 1B60 */ void *title;
    /* 1B64 */ s32 state;
    /* 1B68 */ s32 frame;
    /* 1B6C */ s32 frames;
    /* 1B70 */ u8 leaving;
    u8 pad1B71[0xF];
    /* 1B80 */ f32 unk1B80;
    /* 1B84 */ f32 unk1B84;
    /* 1B88 */ f32 unk1B88;
    /* 1B8C */ f32 unk1B8C;
    /* 1B90 */ f32 turn;
    /* 1B94 */ u8 benchPlayers[0x4];
} InjuryScene;
extern "C" void *InjuryScene_Create(void *arg0, void *arg1) {
    u8 *self = (u8 *)arg0;
    u8 *p;
    s32 i;
    FieldScene_Create(self, (s32)arg1);
    ((InjuryScene *)self)->unk0 = ((u8 *)lbl_1_data_126384);
    RecordedCamera_Create(((InjuryScene *)self)->cameraMove);
    p = (u8 *)&((InjuryScene *)self)->unk1AD0;
    do {
        ((Elem3399E4 *)p)->init();
        p += sizeof(Elem3399E4);
    } while (p < (u8 *)&((InjuryScene *)self)->title);
    *(s32 *)(self + 0x1B60) = 0;
    ((InjuryScene *)self)->unk1B80 = ((InjuryScene *)self)->unk1B84 = ((InjuryScene *)self)->unk1B88 = 0.0f;
    ((InjuryScene *)self)->unk1B8C = 1.0f;
    BenchPlayers_Create(((InjuryScene *)self)->benchPlayers);
    for (i = 0; i < 15; i++) {
        *(s32 *)&((InjuryScene *)self)->models[i] = 0;
    }
    ((InjuryScene *)self)->unk38 = 1;
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_unroll_loops reset
#pragma function_align reset
#pragma cplusplus reset

#pragma cplusplus on
class Dtor339AE0 {
public:
    virtual void vf08(s32);
};
extern "C" void InjuryScene_Release(u8 *arg0) {
    u8 *p;
    s32 i;
    FieldScene_Release(arg0);
    p = arg0;
    for (i = 0; i < 15; i++) {
        void *o = ((InjuryScene *)p)->models[0];
        if (o != 0) {
            SceneMan_Destroy(o, 1);
            ((InjuryScene *)p)->models[0] = 0;
        }
        p += 4;
    }
    {
        Dtor339AE0 *o = ((Dtor339AE0 *)((InjuryScene *)arg0)->title);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            ((InjuryScene *)arg0)->title = 0;
        }
    }
    gInjuryScene[0] = 0;
}
#pragma cplusplus reset

void InjuryScene_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(((InjuryScene *)arg0)->unk1A04, FILE_gameinjurydemo);
    FileList_SetLoading(((InjuryScene *)arg0)->unk1A04, 1);
}

extern void InjuryScene_ShowWholeField(void *);

extern void InjuryBanner_ShowTreatment(void *, s32, s32, s32);
extern f32 Fade_GetOpacity(void);
extern s32 Fade_UncoverFrom(s32, s32, s32, s32);
static inline s32 noFlags339F08(void) {
    u8 *p = (u8 *)gMatch;
    if (((MatchState *)p)->unk1E == 0 && ((MatchState *)p)->strikes == 0 && ((MatchState *)p)->balls == 0 && ((MatchState *)p)->outs == 0) {
        return 1;
    }
    return 0;
}
/* Scene that presents a player who comes into the game: 15 player models (9 fielders, home, on deck, 4 runners),
   a title window and a camera with its own animation. */
typedef struct Vec4_339BD4 { f32 x, y, z, w; } Vec4_339BD4 __attribute__((aligned(16)));

typedef struct RosterPlayer_339BD4 { /* 0x2C */
    u8 unk0[5];
    u8 unk5;
    u8 unk6[6];
    u8 *record;             /* 0x0C */
    u8 unk10[0x1C];
} RosterPlayer_339BD4;

typedef struct OrderSlot_339BD4 { /* 6 bytes */
    u8 unk0[3];
    u8 flags;
    u8 player;              /* index in players */
    u8 position;            /* 1..9 */
} OrderSlot_339BD4;

typedef struct Team_339BD4 {
    u8 unk0[4];
    OrderSlot_339BD4 order[40];      /* 0x004 */
    u8 unkF4[4];
    RosterPlayer_339BD4 players[40]; /* 0x0F8 */
} Team_339BD4;

typedef struct FieldEntry_339BD4 { /* 0x18 */
    u8 slot;
    u8 unk1[7];
    s32 unk8;
    u8 unkC[4];
    s32 unk10;
    u8 unk14[4];
} FieldEntry_339BD4;

typedef struct Match_339BD4 {
    u8 unk0[0x18];
    u8 unk18;
    u8 unk19[0x12];
    u8 unk2B;
    u8 unk2C[0x19EC4];
    Team_339BD4 *batting;   /* 0x19EF0 */
    Team_339BD4 *fielding;  /* 0x19EF4 */
    u8 unk19EF8[0x18];
    u8 *batter;             /* 0x19F10 */
    u8 unk19F14[0x84];
    FieldEntry_339BD4 field[9]; /* 0x19F98 */
} Match_339BD4;

typedef struct Fielder_339BD4 { /* 0x150 */
    FieldEntry_339BD4 *entry;
    s32 unk4;
    s32 unk8;
    u8 unkC[0xC];
    f32 x;                  /* 0x18 */
    f32 z;                  /* 0x1C */
    u8 unk20[0x130];
} Fielder_339BD4;

typedef struct Runner_339BD4 { /* 0xAC */
    u8 unk0[4];
    f32 x;
    f32 z;
    u8 unkC[0x84];
    u8 *record;             /* 0x90 */
    u8 unk94[0x18];
} Runner_339BD4;

typedef struct Play_339BD4 {
    u8 unk0[0x2B0];
    Fielder_339BD4 fielders[9]; /* 0x02B0 */
    u8 unkE80[0x13B0];
    Runner_339BD4 runners[4];   /* 0x2230 */
} Play_339BD4;

typedef struct SavedSpot_339BD4 { f32 x, z; u8 unk8[0x1C]; } SavedSpot_339BD4;
typedef struct Saved_339BD4 {
    u8 unk0[0x379C8];
    SavedSpot_339BD4 spots[9];
} Saved_339BD4;

typedef struct Spot_339BD4 { /* 0x30: a place on the field and how far it is */
    s32 place;              /* 0..8 fielders, 9..14 fixed, 15..18 runners, 19 none */
    u8 unk4[0xC];
    Vec4_339BD4 position;
    f32 distance;
    u8 unk24[0xC];
} Spot_339BD4;

typedef struct Scene_339BD4 {
    u8 unk0[0x38];
    s32 unk38;
    u8 unk3C[0xC];
    void *unk48;
    u8 unk4C[4];
    void *unk50;
    void *cameras;          /* 0x54 */
    u8 unk58[0x18];
    u8 unk70[0x1990];
    void *unk1A00;
    u8 unk1A04[0xC];
    u8 cameraMove[0x80];    /* 0x1A10 */
    void *models[15];       /* 0x1A90 */
    u8 unk1ACC[4];
    Spot_339BD4 spots[3];   /* 0x1AD0 */
    void *title;            /* 0x1B60 */
    s32 state;              /* 0x1B64 */
    s32 frame;              /* 0x1B68 */
    s32 frames;             /* 0x1B6C */
    u8 leaving;             /* 0x1B70 */
    u8 unk1B71[0xF];
    Vec4_339BD4 target;     /* 0x1B80 */
    f32 turn;               /* 0x1B90 */
    u8 effect[0x50];        /* 0x1B94 */
} Scene_339BD4;

#define MATCH_339BD4 ((Match_339BD4 *)gMatch)
#define PLAY_339BD4 ((Play_339BD4 *)((void *)gField))

extern u8 *gAtBat;
extern void InjuryScene_ShowInjuredMan(Scene_339BD4 *, u8 *, u32, Team_339BD4 *);
extern s32 FieldScene_CreateNodes(void *, s32);
extern void Stadium_SetHighView(void *, s32);
extern void Ballpark_SetFieldView(void *, s32);
extern void RecordedCamera_Load(void *, s32, s32);
extern s32 ModelSet_Init(void *, void *, void *);
extern void *SceneMan_Create(void *);
extern s32 SceneMan_CreateModel(void *, void *, s32);
extern void SceneMan_SetVisible(void *, s32);

void InjuryScene_Build(void *arg0) {
    Scene_339BD4 *self = (Scene_339BD4 *)arg0;
    s32 i;
    u32 k;

    self->unk38 = 5;
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(((void *(*)(void))Ballpark_GetStadium)(), 0);
    Stadium_SetCrowdLevel(((void *(*)(void))Ballpark_GetStadium)(), 0);
    Ballpark_SetFieldView(gStadium, 0);
    Stadium_ShowOutside(((void *(*)(void))Ballpark_GetStadium)());
    self->unk1A00 = MatchLoad_GetCrew((void *)MatchLoad_Get());
    RecordedCamera_Load(self->cameraMove, FILE_gameinjurydemo, 0x40003374);
    ModelSet_Init(self->unk70, self->unk48, 0);
    for (i = 0; i < 15; i++) {
        void *model = Memory_New(0x70);
        if (model != 0) {
            model = SceneMan_Create(model);
        }
        self->models[i] = model;
        SceneMan_CreateModel(self->models[i], self->unk70, 1);
        SceneMan_SetVisible(self->models[i], 0);
    }
    self->title = InjuryBanner_New(self->unk50);
    for (k = 0; k < 9; k++) {
        PLAY_339BD4->fielders[k].entry = (FieldEntry_339BD4 *)&((MatchState *)MATCH_339BD4)->fielder[k];
        *(s32 *)&((FieldPlay *)PLAY_339BD4)->fielder[k].player = (s32)((MatchState *)MATCH_339BD4)->fielder[k].who;
        *(s32 *)&((FieldPlay *)PLAY_339BD4)->fielder[k].unk8 = (s32)((MatchState *)MATCH_339BD4)->fielder[k].batting;
    }
    if (((MatchState *)MATCH_339BD4)->unk2B == 1) {
        for (k = 0; k < 9; k++) {
            ((FieldPlay *)PLAY_339BD4)->fielder[k].x = ((AtBatState *)gAtBat)->fielder[k].x;
            ((FieldPlay *)PLAY_339BD4)->fielder[k].z = ((AtBatState *)gAtBat)->fielder[k].z;
        }
        Bases_PlaceRunners();
        Runner_InitBatterAtPlate();
        ((FieldPlay *)PLAY_339BD4)->runner[0].z = 0.0f;
        if (((MatchState *)MATCH_339BD4)->leftBatter) {
            ((FieldPlay *)PLAY_339BD4)->runner[0].x = 1.0f;
        } else {
            ((FieldPlay *)PLAY_339BD4)->runner[0].x = -1.0f;
        }
    }
    self->state = 0;
}

void InjuryScene_ShowInjury(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((InjuryScene *)arg0)->unk1AF0 = 0.0f;
    ((InjuryScene *)arg0)->unk1AD0 = 0x13;
    if (noFlags339F08() != 0) {
        InjuryScene_ShowWholeField(arg0);
    } else {
        InjuryScene_ShowInjuredMan((Scene_339BD4 *)arg0, (u8 *)arg1, arg2, (Team_339BD4 *)arg3);
    }
    InjuryBanner_ShowTreatment(((InjuryScene *)arg0)->title, arg1, arg2, arg3);
    if (0.0f != Fade_GetOpacity()) {
        Fade_UncoverFrom(0xF, 0, 0, 0);
    }
}
extern void SceneMan_StartMotion(void *, s32, s32, f32);
extern s32 SceneMan_SetupMember(void *, s32, void *, s32);
extern Vec4_339BD4 *FieldScene_GetSpot(s32);
extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_FacePlace(void *, void *);
extern void PlayCamera_GetPlace(void *, void *, s32);

static inline void setVec_33A010(Vec4_339BD4 *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
void InjuryScene_ShowWholeField(void *arg0) {
    Scene_339BD4 *self = (Scene_339BD4 *)arg0;
    Vec4_339BD4 place;
    Vec4_339BD4 position;
    Vec4_339BD4 direction;
    Vec4_339BD4 angle;
    s32 i;
    u8 *camera;

    for (i = 0; i < 15; i++) {
        SceneMan_StartMotion(((InjuryScene *)self)->models[i], 0x13, 0, 1.0f);
        if (SceneMan_SetupMember(((InjuryScene *)self)->models[i], i, self->unk1A00, 0) == 0) {
            SceneMan_SetVisible(((InjuryScene *)self)->models[i], 0);
        } else {
            place = *FieldScene_GetSpot(i);
            setVec_33A010(&position, place.x, 0.0f, place.y, 1.0f);
            SceneMan_SetPosition(((InjuryScene *)self)->models[i], &position, 1);
            direction.x = 0.0f;
            direction.y = 0.0f;
            direction.z = 0.0f;
            direction.w = 1.0f;
            SceneMan_FacePlace(((InjuryScene *)self)->models[i], &direction);
            SceneMan_SetVisible(((InjuryScene *)self)->models[i], 1);
        }
    }
    camera = (u8 *)Scene_GetCamera(((InjuryScene *)self)->cameras, 0);
    PlayCamera_GetPlace(((u8 *(*)(void))(u32)Ballpark_GetStadium)() + 0x40, camera + 0x40, 9);
    angle.x = 0.0f;
    angle.y = 0.0f;
    angle.z = 0.0f;
    angle.w = 1.0f;
    *(f32 *)(camera + 0x60) = angle.x;
    *(f32 *)(camera + 0x64) = angle.y;
    *(f32 *)(camera + 0x68) = angle.z;
    *(f32 *)(camera + 0x6C) = angle.w;
    Camera_SetFov(camera, 0.4f);
    Camera_SetChanged(camera, 1);
    ((InjuryScene *)self)->state = 2;
    ((InjuryScene *)self)->frame = 0;
    ((InjuryScene *)self)->frames = 180;
}
extern void SceneMan_Dress(void *, s32, void *, void *);
extern void SceneMan_StartClip(void *, s32, s32, s32);
extern void SceneMan_Update(void *);
s32 InjuryScene_ChooseMotion(void *, u32, u8);
void InjuryScene_PlaceGroup(Scene_339BD4 *, Vec4_339BD4 *);
void InjuryScene_FindNearestMen(Scene_339BD4 *);
#define FIELD_SCALE_33A208 10.26739f /* from play units to model units */
typedef struct Model_339BD4 {
    u8 unk0[0x18];
    void *node;             /* 0x18 */
} Model_339BD4;
#define NODE_339BD4(m) (((Model_339BD4 *)(m))->node)
#pragma cplusplus on
struct Window_33A208 {
    virtual void vf08();
    virtual void vf0C();
    virtual void SetVisible(s32 visible);
};
static inline void setCameraMoveTarget_33A208(u8 *move, Vec4_339BD4 target, f32 turn) {
    *(f32 *)(move + 0x50) = target.x;
    *(f32 *)(move + 0x54) = target.y;
    *(f32 *)(move + 0x58) = target.z;
    *(f32 *)(move + 0x5C) = target.w;
    *(f32 *)(move + 0x74) = turn;
}
extern "C" void InjuryScene_ShowInjuredMan(Scene_339BD4 *self, u8 *player, u32 reason, Team_339BD4 *team) {
    s32 motions[4] = { 0x40002D84, 0x400022E4, 0x40000024, 0x40000604 };

    if ((Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
        if (reason == 1 || reason == 2) {
            SceneMan_Dress(((InjuryScene *)self)->models[0], 4, team, player);
            ((InjuryScene *)self)->unk1AD0 = 15;
            if (((MatchState *)MATCH_339BD4)->leftBatter) {
                ((InjuryScene *)self)->unk1AE0 = 2.0f;
            } else {
                ((InjuryScene *)self)->unk1AE0 = -2.0f;
            }
            ((InjuryScene *)self)->unk1AE4 = 0.0f;
            ((InjuryScene *)self)->unk1AE8 = 0.0f;
        } else {
            u8 k;
            SceneMan_Dress(((InjuryScene *)self)->models[0], 4, team, player);
            for (k = 0; k < 40; k++) {
                if (player == team->players[team->order[k].player].record) {
                    if (team->players[team->order[k].player].unk5 == 0) {
                        Model_SetSide(NODE_339BD4(((InjuryScene *)self)->models[0]), 0);
                    } else {
                        Model_SetSide(NODE_339BD4(((InjuryScene *)self)->models[0]), 1);
                    }
                    break;
                }
            }
            for (s32 i = 0; i < 4; i++) {
                if ((u8 *)((FieldPlay *)PLAY_339BD4)->runner[i].who == player) {
                        Vec4_339BD4 place;
                    setVec_33A010(&place, FIELD_SCALE_33A208 * ((FieldPlay *)PLAY_339BD4)->runner[i].x, 0.0f, FIELD_SCALE_33A208 * ((FieldPlay *)PLAY_339BD4)->runner[i].z, 1.0f);
                    setVec_33A010((Vec4_339BD4 *)&((InjuryScene *)self)->unk1AE0, place.x, place.y, place.z, place.w);
                    ((InjuryScene *)self)->unk1AD0 = i + 15;
                    break;
                }
            }
        }
    } else {
        u8 k;
        SceneMan_Dress(((InjuryScene *)self)->models[0], 5, team, player);
        for (k = 0; k < 40; k++) {
            if (player == team->players[team->order[k].player].record) {
                u8 position = team->order[k].position - 1;
                Vec4_339BD4 place;
                setVec_33A010(&place, FIELD_SCALE_33A208 * ((FieldPlay *)PLAY_339BD4)->fielder[position].x, 0.0f, FIELD_SCALE_33A208 * ((FieldPlay *)PLAY_339BD4)->fielder[position].z, 1.0f);
                setVec_33A010((Vec4_339BD4 *)&((InjuryScene *)self)->unk1AE0, place.x, place.y, place.z, place.w);
                ((InjuryScene *)self)->unk1AD0 = position;
                break;
            }
        }
    }
    if (((InjuryScene *)self)->unk1AD0 >= 19) {
        InjuryScene_ShowWholeField(self);
        if ((Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
            ((InjuryScene *)self)->unk1AD0 = 16;
        } else {
            ((InjuryScene *)self)->unk1AD0 = 0;
        }
        return;
    }

    s32 motion = InjuryScene_ChooseMotion(self, reason, lbl_1_bss_1344C);
    Vec4_339BD4 target = self->spots[0].position;
    InjuryScene_PlaceGroup(self, &target);
    InjuryScene_FindNearestMen(self);
    for (s32 i = 0; i < 3; i++) {
        if (i == 0 && (Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
            SceneMan_SetVisible(((InjuryScene *)self)->models[i], 1);
        } else if (self->spots[i].place == 19) {
            SceneMan_SetupMember(((InjuryScene *)self)->models[i], 11, self->unk1A00, 0);
            SceneMan_SetVisible(((InjuryScene *)self)->models[i], 0);
        } else {
            SceneMan_SetupMember(((InjuryScene *)self)->models[i], self->spots[i].place, self->unk1A00, 0);
            if (self->spots[i].place == 1 || self->spots[i].place == 11) {
                Model_SetCatcherGear(NODE_339BD4(((InjuryScene *)self)->models[i]), 0);
            }
            SceneMan_SetVisible(((InjuryScene *)self)->models[i], 1);
        }
    }
    SceneMan_StartClip(((InjuryScene *)self)->models[0], FILE_gameinjurydemo, motions[motion], 0);
    SceneMan_Update(((InjuryScene *)self)->models[0]);
    SceneMan_StartClip(((InjuryScene *)self)->models[1], FILE_gameinjurydemo, 0x400028A4, 0);
    SceneMan_Update(((InjuryScene *)self)->models[1]);
    SceneMan_StartClip(((InjuryScene *)self)->models[2], FILE_gameinjurydemo, 0x40000A64, 0);
    SceneMan_Update(((InjuryScene *)self)->models[2]);
    s32 mirrored = 0; // the game works this out and never uses it
    if (player[0x6F] == 1 && (motion == 2 || motion == 0 || motion == 1)) {
        mirrored = 1;
    }
    if (((InjuryScene *)self)->unk1AD0 == 0 && reason == 3 && player[0x6F] == 0 && (motion == 0 || motion == 1)) {
        Vec4_339BD4 angle;
        setVec_33A010(&angle, 0.0f, ((InjuryScene *)self)->turn - 1.0f, 0.0f, 1.0f);
        Model_SetRotation(NODE_339BD4(((InjuryScene *)self)->models[0]), &angle);
    }
    ((Window_33A208 *)((InjuryScene *)self)->unk50)->SetVisible(1);
    RecordedCamera_Start(self->cameraMove, 0);
    setCameraMoveTarget_33A208(self->cameraMove, self->target, ((InjuryScene *)self)->turn);
    ((InjuryScene *)self)->state = 1;
    ((InjuryScene *)self)->frame = 0;
    ((InjuryScene *)self)->frames = RecordedCamera_GetLength(self->cameraMove) - 15;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallInjury(CommentaryTask_Get(), player);
    }
}
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLeagueMode(void);
extern s32 Match_IsLifeMode(void);
/* Which of the four entrance motions is played: in Season, League and MLB Life by the injury that was rolled
   (MatchInjury_RollAndApply), and if there is none, by how it happened. */
s32 InjuryScene_ChooseMotion(void *arg0, u32 reason, u8 injury) {
    s32 motion = 4;

    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        if (injury & 1) {
            motion = 3;
        } else if (injury & 2) {
            motion = 2;
        } else if (injury & 4) {
            motion = 1;
        } else if (injury & 8) {
            motion = 0;
        } else if (injury & 0x10) {
            motion = 0;
        }
    }
    if (motion == 4) {
        switch (reason) {
        case 0:
            break;
        case 1:
            if (((AtBatState *)gAtBat)->swingMarks == 0x80) {
                motion = 3;
            } else {
                motion = 2;
            }
            break;
        case 2:
        case 5:
            motion = 3;
            break;
        case 3:
            if (Rand_Range(1) != 0) {
                motion = 0;
            } else {
                motion = 1;
            }
            break;
        case 4:
            motion = Rand_Range(3);
            if (motion == 1) {
                motion = 0;
            }
            break;
        case 6:
            motion = 0;
            break;
        case 7:
        case 8:
        case 9:
            if (Rand_Range(1) != 0) {
                motion = 0;
            } else {
                motion = 2;
            }
            break;
        case 10:
            motion = Rand_Range(3);
            break;
        }
    }
    if (motion == 4) {
        motion = 3;
    }
    return motion;
}
/* Looks for the place of a player on the field: a runner's, the batter's or his fielding position. */
#pragma function_align 4
void InjuryScene_FindSpot(Scene_339BD4 *self, u8 *player, Team_339BD4 *team) {
    self->spots[0].place = 19;
    if ((Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
        s32 i;
        for (i = 0; i < 4; i++) {
            if ((u8 *)((FieldPlay *)PLAY_339BD4)->runner[i].who == player) {
                self->spots[0].place = i + 15;
                break;
            }
        }
        if (((MatchState *)MATCH_339BD4)->batter.who == player) {
            self->spots[0].place = 15;
        }
    } else {
        u8 i;
        for (i = 0; i < 40; i++) {
            if (player == team->players[team->order[i].player].record) {
                self->spots[0].place = (u8)(team->order[i].position - 1);
                break;
            }
        }
    }
    if ((u32)self->spots[0].place > 18) {
        if ((Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
            self->spots[0].place = 16;
        } else {
            self->spots[0].place = 0;
        }
    }
}
#pragma function_align reset
extern f32 *Ballpark_GetBattingDugout(void *);
extern f32 *Ballpark_GetFieldingDugout(void *);
extern void BenchPlayers_Build(void *, void *, void *, s32, s32);
extern void CommentaryTask_CallInjuredStays(void *, void *);
#pragma cplusplus on
typedef struct Vec2_33AB18 { f32 x, y; } Vec2_33AB18;
typedef struct PointT_33AB18 {
    f32 x, y, z, w;
    PointT_33AB18(f32 px, f32 py, f32 pz, f32 pw) { x = px; y = py; z = pz; w = pw; }
} Point_33AB18 __attribute__((aligned(16)));
#define CAMERA_EYE_33AB18(c) ((Vec4_339BD4 *)((u8 *)(c) + 0x40))
#define CAMERA_TARGET_33AB18(c) ((Vec4_339BD4 *)((u8 *)(c) + 0x60))
static inline void copyVec_33AB18(Vec4_339BD4 *to, const Vec4_339BD4 &from) {
    to->x = from.x;
    to->y = from.y;
    to->z = from.z;
    to->w = from.w;
}
/* Prepares the camera and the models for a player who leaves or enters. */
#pragma fp_contract off
extern "C" void InjuryScene_ShowResult(Scene_339BD4 *self, u8 *player, s32 entering, Team_339BD4 *team) {
    if (entering == 0) {
        self->leaving = 1;
    } else {
        self->leaving = 0;
    }
    InjuryBanner_ShowResult(self->title, player, entering, team);
    self->state = 4;
    self->frame = 0;
    if ((Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
        SceneMan_Dress(self->models[0], 4, team, player);
        for (u8 i = 0; i < 40; i++) {
            if (player == team->players[team->order[i].player].record) {
                if (team->players[team->order[i].player].unk5 == 0) {
                    Model_SetSide(NODE_339BD4(self->models[0]), 0);
                } else {
                    Model_SetSide(NODE_339BD4(self->models[0]), 1);
                }
                break;
            }
        }
    } else {
        s32 kind = 5;
        for (u8 i = 0; i < 40; i++) {
            if (player == (u8 *)((MatchTeam *)((MatchState *)MATCH_339BD4)->teams[1])->players[team->order[i].player].player
                && (u8)(((MatchTeam *)((MatchState *)MATCH_339BD4)->teams[1])->rows[i].position - 1) == 1) {
                kind = 3;
            }
        }
        SceneMan_Dress(self->models[0], kind, team, player);
    }
    InjuryScene_FindSpot(self, player, team);

    u8 *camera = (u8 *)Scene_GetCamera(self->cameras, 0);
    f32 side = 1.0f;
    Vec2_33AB18 spot;
    if ((Team_339BD4 *)((MatchState *)MATCH_339BD4)->teams[0] == team) {
        f32 *from = Ballpark_GetBattingDugout(gStadium);
        spot.x = from[0];
        spot.y = from[1];
    } else {
        f32 *from = Ballpark_GetFieldingDugout(gStadium);
        spot.x = from[0];
        spot.y = from[1];
    }
    if (spot.x < 0.0f) {
        side = -1.0f;
    }
    Vec4_339BD4 place;
    setVec_33A010(&place, FIELD_SCALE_33A208 * spot.x, 0.0f, FIELD_SCALE_33A208 * spot.y, 1.0f);
    f32 eyeZ = place.z - 49.0f * side;
    Vec4_339BD4 eye;
    eye.x = place.x - 118.0f * side;
    eye.y = 24.9f;
    eye.z = eyeZ;
    eye.w = 1.0f;
    copyVec_33AB18(CAMERA_EYE_33AB18(camera), eye);
    f32 lookZ = place.z + 69.0f * side;
    Vec4_339BD4 look;
    look.x = place.x + 132.0f * side;
    look.y = -10.3f;
    look.z = lookZ;
    look.w = 1.0f;
    copyVec_33AB18(CAMERA_TARGET_33AB18(camera), look);
    Camera_SetFov(camera, 0.6f);
    *(f32 *)(camera + 0x1D0) = 0.5f;
    Camera_SetChanged(camera, 1);
    if (*(s32 *)((u8 *)gStadium + 0x44) == 5 && place.x < 0.0f) {
        Vec4_339BD4 other;
        setVec_33A010(&other, place.x - 200.0f * side, 24.9f, place.z - 10.0f * side, 1.0f);
        copyVec_33AB18(CAMERA_EYE_33AB18(camera), other);
    }
    for (s32 i = 0; i < 3; i++) {
        if (self->models[i] != 0) {
            SceneMan_SetVisible(self->models[i], 0);
        }
    }
    ((Window_33A208 *)self->unk50)->SetVisible(0);
    BenchPlayers_Build(self->effect, team, self->unk70, 1, 7);
    if (0.0f != Fade_GetOpacity()) {
        Fade_UncoverFrom(15, 0, 0, 0);
    }
    if (CommentaryTask_Get() != 0) {
        if (self->leaving) {
            CommentaryTask_CallInjuredLeaves(CommentaryTask_Get(), player);
        } else {
            CommentaryTask_CallInjuredStays(CommentaryTask_Get(), player);
        }
    }
    if (self->leaving && Announcer_Get() != 0) {
        Announcer_CallInjuredLeaving(Announcer_Get());
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
extern void Vec_Subtract(void *, void *, void *);
extern f32 Vec_GetLength(void *);
#pragma cplusplus on
struct PlacedSpot_33AF98 {
    s32 place;
    u8 unk4[0xC];
    Vec4_339BD4 position;
    f32 distance;
    u8 unk24[0xC];
    PlacedSpot_33AF98() {}
    PlacedSpot_33AF98(s32 where, Point_33AB18 at) {
        place = where;
        position.x = at.x;
        position.y = at.y;
        position.z = at.z;
        position.w = at.w;
        distance = 0.0f;
    }
};
static inline void keepSpot_33AF98(Spot_339BD4 *kept, const PlacedSpot_33AF98 &spot, f32 distance) {
    kept->place = spot.place;
    kept->position = spot.position;
    kept->distance = distance;
}
static inline void considerSpot_33AF98(Scene_339BD4 *self, PlacedSpot_33AF98 spot) {
    Vec4_339BD4 difference;
    Vec_Subtract(&difference, (Vec4_339BD4 *)&((InjuryScene *)self)->unk1AE0, &spot.position);
    f32 distance = Vec_GetLength(&difference);
    if (((InjuryScene *)self)->unk1B20 > distance) {
        keepSpot_33AF98((Spot_339BD4 *)&((InjuryScene *)self)->unk1B00, spot, distance);
    } else if (((InjuryScene *)self)->unk1B50 > distance) {
        keepSpot_33AF98((Spot_339BD4 *)&((InjuryScene *)self)->unk1B30, spot, distance);
    }
}
/* Finds the two places nearest to the player who comes in; the extra models stand there. */
#pragma fp_contract off
void InjuryScene_FindNearestMen(Scene_339BD4 *self) {
    ((InjuryScene *)self)->unk1B00 = 19;
    ((InjuryScene *)self)->unk1B20 = 100000.0f;
    ((InjuryScene *)self)->unk1B50 = 100000.0f;
    ((InjuryScene *)self)->unk1B30 = 19;
    for (s32 i = 0; i < 9; i++) {
        if (((InjuryScene *)self)->unk1AD0 != i && !(((MatchTeam *)((MatchState *)MATCH_339BD4)->teams[1])->rows[i].flags & 2)) {
            Vec4_339BD4 home = *FieldScene_GetSpot(i);
            considerSpot_33AF98(self, PlacedSpot_33AF98(i, Point_33AB18(FIELD_SCALE_33A208 * PLAY_339BD4->fielders[i].x, 0.0f, FIELD_SCALE_33A208 * PLAY_339BD4->fielders[i].z, 1.0f)));
        }
    }
    for (s32 i = 0; i < 6; i++) {
        Vec4_339BD4 home = *FieldScene_GetSpot(i + 9);
        considerSpot_33AF98(self, PlacedSpot_33AF98(i + 9, Point_33AB18(home.x, 0.0f, home.y, 1.0f)));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Plane_MakeFromPoints(Vec4_339BD4 *, const Point_33AB18 &, const Point_33AB18 &, const Point_33AB18 &);
extern "C" f32 Plane_GetDistance(void *, void *);
extern "C" f64 atan2(f64, f64);
static inline void clearVec_33B39C(Vec4_339BD4 *v) {
    v->x = v->y = v->z = 0.0f;
    v->w = 1.0f;
}
static inline void turnNode_33B39C(void *node, const Point_33AB18 &angle) {
    Model_SetRotation(node, (void *)&angle);
}
static inline f32 arcTangent_33B39C(f32 y, f32 x) {
    return (f32)atan2(y, x);
}
/* Keeps the place of the player between the foul lines and turns the models towards home. */
#pragma fp_contract off
void InjuryScene_PlaceGroup(Scene_339BD4 *self, Vec4_339BD4 *target) {
    Vec4_339BD4 home = *FieldScene_GetSpot(0);
    f32 turn = 0.0f;
    Vec4_339BD4 base;
    setVec_33A010(&base, home.x, 0.0f, home.y, 1.0f);
    Vec4_339BD4 difference;
    Vec_Subtract(&difference, target, &base);
    Vec4_339BD4 rightLine;
    clearVec_33B39C(&rightLine);
    Vec4_339BD4 leftLine;
    clearVec_33B39C(&leftLine);
    s32 fair = 0;
    Plane_MakeFromPoints(&rightLine, Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(199.13625f, 0.0f, -199.13625f, 1.0f));
    Plane_MakeFromPoints(&leftLine, Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(-199.13625f, 0.0f, -199.13625f, 1.0f));
    if (*(s32 *)((u8 *)gStadium + 0x44) == 20) {
        Plane_MakeFromPoints(&rightLine, Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(189.13625f, 0.0f, -199.13625f, 1.0f));
        Plane_MakeFromPoints(&leftLine, Point_33AB18(0.0f, 0.0f, 0.0f, 1.0f), Point_33AB18(0.0f, 10.0f, 0.0f, 1.0f), Point_33AB18(-189.13625f, 0.0f, -199.13625f, 1.0f));
    }
    if (Plane_GetDistance(target, &rightLine) < 0.0f && Plane_GetDistance(target, &leftLine) < 0.0f) {
        fair = 1;
    }
    if (!fair && target->z < -400.0f) {
        f32 margin = 0.0f;
        if (*(s32 *)((u8 *)gStadium + 0x44) == 20) {
            margin = 25.0f;
        }
        if (target->x < 0.0f) {
            target->x = margin + -(f32)__fabs(target->z);
        } else {
            target->x = (f32)__fabs(target->z) - margin;
        }
    }
    if (Vec_GetLength(&difference) > 50.0f) {
        turn = arcTangent_33B39C(difference.x, difference.z);
        turn += 2.3561945f;
        turn = Angle_Wrap(turn);
    }
    for (s32 i = 0; i < 3; i++) {
        SceneMan_SetPosition(((InjuryScene *)self)->models[i], target, 1);
        turnNode_33B39C(NODE_339BD4(((InjuryScene *)self)->models[i]), Point_33AB18(0.0f, turn, 0.0f, 1.0f));
    }
    ((InjuryScene *)self)->unk1B80 = target->x;
    ((InjuryScene *)self)->unk1B84 = target->y;
    ((InjuryScene *)self)->unk1B88 = target->z;
    ((InjuryScene *)self)->unk1B8C = target->w;
    ((InjuryScene *)self)->turn = -turn;
}
#pragma fp_contract reset
#pragma cplusplus reset

void InjuryScene_StartLeaving(u8 *arg0) {
    extern void Fade_CoverWith(s32, s32, s32, s32);
    Fade_CoverWith(10, 0, 0, 0);
    ((InjuryScene *)arg0)->unk38 = 6;
}
extern void RecordedCamera_Apply(void *, void *);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
#pragma cplusplus on
/* One frame of the scene: states 1 and 2 are the entrance, 4 is the player who leaves. */
#pragma fp_contract off
extern "C" void InjuryScene_Update(Scene_339BD4 *self) {
    void *stadium;
    if (self->state == 1 || self->state == 2) {
        if (self->state == 1) {
            RecordedCamera_Advance(self->cameraMove);
            RecordedCamera_Apply(self->cameraMove, (u8 *)Scene_GetCamera(self->cameras, 0));
        }
        if (self->frame >= self->frames) {
            self->state = 3;
        }
        Camera_SaveProjection((u8 *)Scene_GetCamera(self->cameras, 0));
        for (s32 i = 0; i < 3; i++) {
            if (self->models[i] != 0) {
                SceneMan_Update(self->models[i]);
            }
        }
        self->frame++;
    } else if (self->state == 4) {
        if (self->frame == 100) {
            ((Window_33A208 *)self->unk50)->SetVisible(1);
            if (self->leaving) {
                Vec4_339BD4 start;
                Vec4_339BD4 position;
                Vec4_339BD4 place = *FieldScene_GetSpot(self->spots[0].place);
                setVec_33A010(&position, place.x, 0.0f, place.y, 1.0f);
                Vec2_33AB18 spot;
                if (self->spots[0].place <= 8) {
                    f32 *from = Ballpark_GetFieldingDugout(gStadium);
                    spot.x = from[0];
                    spot.y = from[1];
                } else {
                    f32 *from = Ballpark_GetBattingDugout(gStadium);
                    spot.x = from[0];
                    spot.y = from[1];
                }
                setVec_33A010(&start, FIELD_SCALE_33A208 * spot.x, 0.0f, FIELD_SCALE_33A208 * spot.y, 1.0f);
                SceneMan_SetPosition(self->models[0], &start, 1);
                SceneMan_WalkTo(self->models[0], &position, 1, 1);
                SceneMan_SetVisible(self->models[0], 1);
                SceneMan_Update(self->models[0]);
            }
        }
        if (self->frame >= 360) {
            self->state = 5;
        }
        if (self->frame >= 100) {
            Camera_SaveProjection((u8 *)Scene_GetCamera(self->cameras, 0));
            SceneMan_Update(self->models[0]);
        }
        self->frame++;
    }
    stadium = gStadium;
    if (stadium != 0) {
        CameraDirector_UseCamera(stadium, (u8 *)Scene_GetCamera(self->cameras, 0));
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

u8 *InjuryScene_Destroy(u8 *arg0, s32 arg1) {
    if (arg0 != 0) {
        BenchPlayers_Destroy(((InjuryScene *)arg0)->benchPlayers, -1);
        RecordedCamera_Destroy(((InjuryScene *)arg0)->cameraMove, -1);
        if (arg0 != 0) {
            ModelSet_Destroy(((InjuryScene *)arg0)->modelSet, -1);
            UpdateTask_Destroy(arg0, 0);
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void Math_CopyMatrix_33BAD8(Blk30_33BAD8 *arg0, const Blk30_33BAD8 *arg1) {
    *arg0 = *arg1;
}

const f32 lbl_1_rodata_26B6C[3] = { 135.0f, 0.6f, 0.0f };
void *lbl_1_data_126384[15] = {
    0, 0, (void *)InjuryScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState, (void *)InjuryScene_Release,
    (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights, (void *)InjuryScene_Build, (void *)InjuryScene_RequestFiles,
    (void *)FieldScene_WaitFiles, (void *)InjuryScene_Update, (void *)FieldScene_UpdateLeave
};
