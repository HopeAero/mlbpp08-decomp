/* SideChangeScene, FieldScene and StadiumMesh. Code from 0x2A9F34 to 0x2ABDD0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/hud/pause_menu.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_camera.h"
#include "game/match/scene_man.h"
#include "game/match/side_change_camera.h"
#include "engine/gfx/gfx.h"
#include "engine/math/mtx.h"
#include "engine/scene/node3d.h"
#include "engine/system/scene.h"
#include "game/menu/ability_plate.h"
#include "game/model/match_looks.h"
#include "game/model/model_detail.h"
#include "game/model/model.h"
#include "game/replay/replay.h"
#include "game/roster/player_code.h"
#include "game/sound/commentary_task.h"
#include "game/stadium/stadium.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/anim/anim.h"
#include "game/arrange/uniform_editor.h"
#include "game/match/announcer.h"
#include "game/match/field/runner.h"
#include "game/match/game_root.h"
#include "game/match/hud/lineup_intro.h"
#include "game/model/model_set.h"
#include "game/season/ui/travel_map.h"
#include "game/stadium/collision_geometry.h"
#include "game/stadium/stadium_mesh.h"
#include "game/ui/batter_grade_row.h"
#include "game/match/bench_players.h"
#include "game/match/hud/injury_banner.h"
#include "game/match/match_load.h"
#include "game/model/field_model.h"
#include "game/quick_play/mini_match_state.h"

/* Side Change Scene: 0x1B20 bytes. */
typedef struct SideChangeScene {
    u8 pad0[0x38];
    /* 0038 */ s32 unk38;
    u8 pad3C[0x8];
    /* 0044 */ s32 unk44;
    /* 0048 */ s32 unk48;
    u8 pad4C[0x4];
    /* 0050 */ s32 unk50;
    /* 0054 */ void *scene;
    /* 0058 */ u8 pad58[0x18];
    /* 0070 */ u8 modelSet[0x1994];
    /* 1A04 */ void *unk1A04;
    /* 1A08 */ u8 unk1A08;
    u8 pad1A09[0x3];
    /* 1A0C */ u32 length;
    /* 1A10 */ u32 frame;
    /* 1A14 */ void *sceneMan;
    /* 1A18 */ s32 unk1A18;
    /* 1A1C */ s32 unk1A1C;
    /* 1A20 */ s32 unk1A20;
    /* 1A24 */ s32 unk1A24;
    /* 1A28 */ s32 unk1A28;
    /* 1A2C */ s32 unk1A2C;
    /* 1A30 */ s32 unk1A30;
    /* 1A34 */ s32 unk1A34;
    /* 1A38 */ s32 unk1A38;
    /* 1A3C */ s32 unk1A3C;
    /* 1A40 */ s32 unk1A40;
    /* 1A44 */ s32 unk1A44;
    /* 1A48 */ s32 unk1A48;
    /* 1A4C */ s32 unk1A4C;
    /* 1A50 */ s32 unk1A50;
    /* 1A54 */ s32 unk1A54;
    /* 1A58 */ s32 unk1A58;
    /* 1A5C */ s32 unk1A5C;
    /* 1A60 */ s32 mode;
    /* 1A64 */ u8 pad1A64[0xC];
    /* 1A70 */ u8 camera[0x70];
    /* 1AE0 */ u8 lookAtA[0x10]; /* __attribute__ */
    /* 1AF0 */ f32 unk1AF0;
    u8 pad1AF4[0x4];
    /* 1AF8 */ f32 unk1AF8;
    u8 pad1AFC[0x4];
    /* 1B00 */ s32 state;
    /* 1B04 */ void *gauge;
    /* 1B08 */ void *shadows;
    /* 1B0C */ s32 sideChangeWipe;
    /* 1B10 */ s32 inningBreakBoard;
    /* 1B14 */ s32 lineupIntro;
    /* 1B18 */ u8 pad1B18[0x8];
} SideChangeScene;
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
extern FQuat2AB260 SceneMan_GetPosition(void *);
void SideChangeScene_CheckEnd(u8 *);
void SideChangeScene_UpdateCamera(u8 *);
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
#pragma cplusplus on
struct VDelObj {
    virtual void vf08(s32 arg);
    virtual void vf0C();
    virtual void vf10(s32 arg);
};
#pragma cplusplus reset
extern s32 CommentaryTask_GetFramesLeft(void *);
extern void Fade_CoverWith(s32, s32, s32, s32);
extern void SideChangeScene_StopSounds(void *);
extern void CameraDirector_UseCamera(void *, void *);
extern void FieldScene_RequestFiles(void *);
extern void FileList_AddFile(void *, s32);

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern MatchState *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (((u8 *)gMatch)[i * 0x18 + 0x1DF38] == 0xFF) return 1;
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

/* Works out the distance between two points of the ground. */
f32 SideChangeScene_GetDistance(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 d;
    f32 dy2;
    f32 dx2;
    f32 dy;
    f32 dx;
    dx = arg0 - arg2;
    dy = arg1 - arg3;
    dx2 = dx * dx;
    dy2 = dy * dy;
    d = dx2 + dy2;
    if (d) {
        d = Math_Sqrt(d);
    }
    return d;
}

/* Opens the scene of the change of sides, with everybody on the field. */
void* SideChangeScene_Open(void* arg0, void* arg1) {
    extern void* lbl_1_bss_EAF8[];
    extern void* SideChangeScene_Create(void*, void*);
    void* p;
    if (lbl_1_bss_EAF8[0] != 0) {
        return lbl_1_bss_EAF8[0];
    }
    p = Memory_New(0x1B20);
    if (p != 0) {
        p = SideChangeScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_EAF8[0] = p;
    return p;
}

/* Closes the scene of the change of sides. */
void SideChangeScene_Close(void) {
    extern void* lbl_1_bss_EAF8[];
    if (lbl_1_bss_EAF8[0] != 0) {
        if (lbl_1_bss_EAF8[0] != 0) {
            Task_Kill(lbl_1_bss_EAF8[0]);
            lbl_1_bss_EAF8[0] = 0;
        }
    }
}

extern void *lbl_1_data_6F248[];
void FieldScene_Create(void *);
/* the vector's constructor from the shared header; the linker keeps the copy at Math_ClearVec4 */
static void initVec4_2A9F34(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
/* Prepares the scene of the change of sides: 360 frames, no men yet. */
void *SideChangeScene_Create(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    FieldScene_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_6F248);
    *(s32 *)((u8 *)&((SideChangeScene *)p)->length) = 0x168;
    *(s32 *)((u8 *)&((SideChangeScene *)p)->frame) = 0;
    ((SideChangeScene *)p)->mode = 0;
    SideChangeCamera_Create(((SideChangeScene *)p)->camera);
    Math_ClearVec4(((SideChangeScene *)p)->lookAtA);
    Math_ClearVec4((u8 *)&((SideChangeScene *)p)->unk1AF0);
    ((SideChangeScene *)p)->state = 1;
    *(s32 *)((u8 *)&((SideChangeScene *)p)->gauge) = 0;
    ((SideChangeScene *)p)->sideChangeWipe = 0;
    ((SideChangeScene *)p)->inningBreakBoard = 0;
    ((SideChangeScene *)p)->lineupIntro = 0;
    *(s32 *)((u8 *)&((SideChangeScene *)p)->sceneMan) = 0;
    ((SideChangeScene *)p)->unk1A18 = 0;
    ((SideChangeScene *)p)->unk1A1C = 0;
    ((SideChangeScene *)p)->unk1A20 = 0;
    ((SideChangeScene *)p)->unk1A24 = 0;
    ((SideChangeScene *)p)->unk1A28 = 0;
    ((SideChangeScene *)p)->unk1A2C = 0;
    ((SideChangeScene *)p)->unk1A30 = 0;
    ((SideChangeScene *)p)->unk1A34 = 0;
    ((SideChangeScene *)p)->unk1A38 = 0;
    ((SideChangeScene *)p)->unk1A3C = 0;
    ((SideChangeScene *)p)->unk1A40 = 0;
    ((SideChangeScene *)p)->unk1A44 = 0;
    ((SideChangeScene *)p)->unk1A48 = 0;
    ((SideChangeScene *)p)->unk1A4C = 0;
    ((SideChangeScene *)p)->unk1A50 = 0;
    ((SideChangeScene *)p)->unk1A54 = 0;
    ((SideChangeScene *)p)->unk1A58 = 0;
    ((SideChangeScene *)p)->unk1A5C = 0;
    ((SideChangeScene *)p)->unk38 = 1;
    return arg0;
}

/* Removes what every scene on the field has. */
void *FieldScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelSet_Destroy((u8 *)arg0 + 0x70, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void FieldScene_Release(void *);
extern "C" void *lbl_1_bss_EAF8[];
/* Frees the men and the bat of the scene of the change of sides. */
extern "C" void SideChangeScene_Release(void *arg0) {
    VDelObj *obj = ((VDelObj *)((SideChangeScene *)arg0)->gauge);
    u8 *p;
    s32 i;
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        *(VDelObj **)&((SideChangeScene *)arg0)->gauge = 0;
    }
    p = (u8 *)arg0;
    for (i = 0; i < 0x13; i++) {
        void *q = ((SideChangeScene *)p)->sceneMan;
        if (q != 0) {
            SceneMan_Destroy(q, 1);
            ((SideChangeScene *)p)->sceneMan = 0;
        }
        p += 4;
    }
    FieldScene_Release(arg0);
    lbl_1_bss_EAF8[0] = 0;
}
#pragma cplusplus reset

/* Asks for the files of the scene of the change of sides. */
void SideChangeScene_RequestFiles(void *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(((SideChangeScene *)arg0)->unk1A04, FILE_demo_change);
    FileList_SetLoading(((SideChangeScene *)arg0)->unk1A04, 1);
}
extern void FieldScene_Build(void *);
extern s32 FieldScene_CreateNodes(void *, s32);
extern void *Ballpark_GetStadium(void);
extern void Stadium_SetHighView(void *, s32);
extern void Ballpark_SetFieldView(void *, s32);
extern void *Ballpark_GetFieldingDugout(void *);
extern void *Ballpark_GetBattingDugout(void *);
extern void *Ballpark_SetCrowdMood(void *, s32);
extern void SideChangeCamera_StartHomeStands(void *);
extern void SideChangeCamera_SetShot(void *, s32);
extern void SideChangeCamera_StartRecorded(void *);
extern void SideChangeCamera_StartMound(void *, f32 *);
extern s32 SideChangeCamera_StartFollow(void *, s32, f32 *, f32);
extern void ModelDetail_SetOn(void *, s32);
extern void SideChangeScene_OpenBoard(u8 *);
void SideChangeScene_CopyPoint(f32 *__restrict, f32 *__restrict);
int fn_1_2AA624(int *);
void SideChangeScene_StartVoices(void);
void SideChangeScene_CreateMen(u8 *);
extern FieldPlay *gField;
typedef struct { f32 x, y, z, w; } Vec_2AA25C;
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) VecS_2AA25C;
typedef Vec_2AA25C VecT_2AA25C __attribute__((aligned(16)));
typedef struct { f32 x, y; } Point_2AA25C;
/* the picture shown before the game: the players on the field and the camera that visits them.
   One unit of the field plan is 10.26739 in the world */
typedef struct Scene_2AA25C {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    u8 pad4C[0xC];
    s32 unk58;
    u8 pad5C[0x19B0];
    u32 length;             /* 0x1A0C, frames */
    u32 frame;              /* 0x1A10 */
    void *man[19];          /* 0x1A14: 0-8 fielders, 9-12 batter and runners, 13-14 coaches, 15-18 umpires */
    s32 mode;               /* 0x1A60 */
    u8 pad1A64[0xC];
    u8 camera[0x70];        /* 0x1A70 */
    VecS_2AA25C lookAtA;     /* 0x1AE0 */
    VecS_2AA25C lookAtB;     /* 0x1AF0 */
    s32 state;              /* 0x1B00 */
    void *gauge;            /* 0x1B04 */
    void *shadows;          /* 0x1B08 */
} Scene_2AA25C;
void FieldScene_PlaceBatterAndRunners(Scene_2AA25C *self);
void SideChangeScene_PlaceUmpires(Scene_2AA25C *self, s32 stadium);
void SideChangeScene_PlaceForPlay(Scene_2AA25C *self);
void SideChangeScene_UpdatePitcherView(Scene_2AA25C *self);
void *FieldScene_GetSpot();
int fn_1_2AA894(void *);
#pragma opt_dead_assignments off
/* Builds the scene of the change of sides and chooses what it shows: the stretch in the seventh, the pitcher or
   the batter of a strikeout, who caught the fly, or a general view. */
void SideChangeScene_Build(Scene_2AA25C *self) {
    s32 cameraSet;
    s32 man;
    Point_2AA25C at;
    VecS_2AA25C pos;
    VecS_2AA25C pos2;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Ballpark_SetFieldView(Stadium_Get(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    Stadium_ShowOutside(Ballpark_GetStadium());
    SideChangeScene_CopyPoint(&at.x, Ballpark_GetFieldingDugout(Stadium_Get()));
    Math_CopyVec4_F118(&self->lookAtB, Math_SetVec4(&pos.x, 10.26739f * at.x, 0.0f, 10.26739f * at.y));
    SideChangeScene_CopyPoint(&at.x, Ballpark_GetBattingDugout(Stadium_Get()));
    Math_CopyVec4_F118(&self->lookAtA, Math_SetVec4(&pos2.x, 10.26739f * at.x, 0.0f, 10.26739f * at.y));
    if (gMatch->unk3B3 != 0) {
        Replay_CloseSign(Replay_Get());
        gMatch->unk3B3 = 0;
    }
    if (Match_IsSuccessMode() == 0 && ((gMatch->inning == 7 && gMatch->bottom == 0) || (gMatch->inning == 0xE && gMatch->bottom == 0))) {
        SideChangeCamera_StartHomeStands(self->camera);
        self->length = 0x99C;
        if (Stadium_Get() != 0) Ballpark_SetCrowdMood(Stadium_Get(), 10);
    } else if (gMatch->inning == 1 && gMatch->bottom == 0) {
        SideChangeCamera_SetShot(self->camera, 9);
        self->length = 0x348;
        self->mode = 1;
    } else {
        self->length = 0x168;
        cameraSet = 0;
        if (gField->unk10 == 0 && Rand_Range(3) == 0) {
            if (Rand_Range(1) == 0) {
                SideChangeCamera_StartRecorded(self->camera);
                self->mode = 4;
                self->length = RecordedCamera_GetLength((void *)fn_1_2AA624((int *)self->camera));
            } else {
                VecS_2AA25C target;
                self->mode = 2;
                target = self->lookAtB;
                SideChangeCamera_StartMound(self->camera, &target.x);
            }
            cameraSet = 1;
        } else if (gField->unk22 != 0 && Rand_Range(3) == 0) {
            Point_2AA25C from;
            man = gField->firstHolder - 1;
            if (man < 0) man = 0;
            from = *(Point_2AA25C *)Ballpark_GetFieldingDugout(Stadium_Get());
            if (SideChangeCamera_StartFollow(self->camera, man, &self->lookAtB.x, SideChangeScene_GetDistance(gField->fielder[man].x, gField->fielder[man].z, from.x, from.y)) != 0) {
                self->mode = 3;
                cameraSet = 1;
            }
        } else if (gMatch->bottom != 0 && gMatch->inning % 3 == 0 && Rand_Range(3) != 0) {
            SideChangeCamera_SetRandomShot(self->camera);
            cameraSet = 1;
        }
        if (cameraSet == 0) SideChangeCamera_SetNextShot(self->camera);
    }
    self->shadows = ModelDetail_Create(self);
    ModelDetail_SetCamera(self->shadows, self->unk58);
    gMatch->matchOver = 0;
    SideChangeScene_OpenBoard((u8 *)self);
    ((void (*)(void *))SideChangeScene_StartVoices)(self);
    SideChangeScene_CreateMen((u8 *)self);
    ModelDetail_SetOn(self->shadows, 1);
}
#pragma opt_dead_assignments reset

int fn_1_2AA624(int* arg0) { return *arg0; }

/* Copies a point of the ground. */
void SideChangeScene_CopyPoint(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
}
typedef struct V2AA640 { f32 x, y, z, w; } V2AA640;
/* Makes the nineteen men of the scene of the change of sides and puts them in place. */
void SideChangeScene_CreateMen(u8 *self) {
    void SideChangeScene_PlaceCoaches(u8 *arg0, void *arg1);
    void SideChangeScene_PlaceFielders(u8 *arg0);
    void SceneMan_SetVisible(void *, s32);
    extern FieldPlay *gField;
    void ModelDetail_AddModel(void *, void *);
    s32 SceneMan_CreateModel(void *, void *, s32);
    void SceneMan_Create(void *);
    s32 ModelSet_Init(void *, void *, void *);
    s32 r;
    s32 i;
    s32 j;

    r = (s32)MatchLoad_GetCrew((void *)MatchLoad_Get());
    ((void (*)(void *, s32, s32))ModelSet_Init)(((SideChangeScene *)self)->modelSet, ((SideChangeScene *)self)->unk48, 0);
    for (i = 0; i < 0x13; i++) {
        void *p = ((void *(*)(u32))Memory_New)(0x70);
        s32 kind;
        if (p != 0) {
            p = ((void *(*)(void *))SceneMan_Create)(p);
        }
        ((void **)((u8 *)&((SideChangeScene *)self)->sceneMan))[i] = p;
        kind = 2;
        if ((((SideChangeScene *)self)->mode == 2 && i == 0) || (((SideChangeScene *)self)->mode == 4 && i == 9)) {
            kind = 1;
        } else if (((SideChangeScene *)self)->mode == 2) {
            if (((SideChangeScene *)self)->unk1AF0 > 0.0f) {
                if (i == 4 || i == 0x12) {
                    kind = 1;
                }
            } else if (i == 2 || i == 0x10 || i == 3) {
                kind = 1;
            }
        }
        ((void (*)(void *, void *, s32))SceneMan_CreateModel)(((void **)((u8 *)&((SideChangeScene *)self)->sceneMan))[i], ((SideChangeScene *)self)->modelSet, kind);
        ((s32 (*)())SceneMan_SetVisible)(((void **)((u8 *)&((SideChangeScene *)self)->sceneMan))[i], 0);
        ((void (*)(void *, s32))ModelDetail_AddModel)(((SideChangeScene *)self)->shadows, fn_1_2AA894(((void **)((u8 *)&((SideChangeScene *)self)->sceneMan))[i]));
    }
    if (gMatch->unk2B == 1) {
        for (j = 0; j < 9; j++) {
            V2AA640 v __attribute__((aligned(16))) = *((V2AA640 *(*)(s32))FieldScene_GetSpot)(j);
            if (v.x != 0.0f) {
                v.x /= 10.26739f;
            }
            if (v.y != 0.0f) {
                v.y /= 10.26739f;
            }
            gField->fielder[j].x = v.x;
            gField->fielder[j].z = v.y;
        }
        ((void (*)(void))Bases_PlaceRunners)();
    }
    SideChangeScene_PlaceFielders(self);
    FieldScene_PlaceBatterAndRunners((Scene_2AA25C *)self);
    SideChangeScene_PlaceUmpires((Scene_2AA25C *)self, r);
    SideChangeScene_PlaceCoaches(self, (void *)r);
}

extern void SceneMan_SetPosition(void *, void *, s32);
extern void SceneMan_WalkTo(void *, void *, s32, s32);
extern void SceneMan_SkipRandomFrames(void *);
extern void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(int *);
extern s32 SceneMan_SetupMember(void *, s32, void *, s32);
extern s32 SideChangeScene_CanWalkToDugout(u8 *, u8);

 int fn_1_2AA894(void *p) { return *(int *)((char *)p + 0x18); }

/* Makes the nine fielders walk to their dugout from where the play ended. */
void SideChangeScene_PlaceFielders(u8 *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    u8 *e;
    u8 *p = arg0;
    s32 off;
    s32 i;

    for (i = 0, off = 0; i <= 8; i++, off += 0x150, p += 4) {
        SceneMan_SetupMember(((SideChangeScene *)p)->sceneMan, i, 0, 1);
        if (SideChangeScene_CanWalkToDugout(arg0, i) != 0) {
            e = ((u8 *)gField) + off;
            SceneMan_SetPosition(((SideChangeScene *)p)->sceneMan, Math_SetVec4(a, 10.26739f * *(f32 *)(e + 0x2C8), 0.0f, 10.26739f * *(f32 *)(e + 0x2CC)), 1);
            SceneMan_WalkTo(((SideChangeScene *)p)->sceneMan, (u8 *)&((SideChangeScene *)arg0)->unk1AF0, 1, 0);
        } else {
            e = ((u8 *)gField) + off;
            SceneMan_SetPosition(((SideChangeScene *)p)->sceneMan, Math_SetVec4(b, 10.26739f * *(f32 *)(e + 0x2C8), 0.0f, 10.26739f * *(f32 *)(e + 0x2CC)), 1);
            SceneMan_WalkTo(((SideChangeScene *)p)->sceneMan, Math_SetVec4(c, 0.0f, 0.0f, 0.0f), 1, 0);
        }
        SceneMan_SkipRandomFrames(((SideChangeScene *)p)->sceneMan);
        fn_1_2AAA20(((int *)((SideChangeScene *)p)->sceneMan));
        SceneMan_SetVisible(((SideChangeScene *)p)->sceneMan, 1);
    }
    SceneMan_WalkTo(((SideChangeScene *)arg0)->sceneMan, (u8 *)&((SideChangeScene *)arg0)->unk1AF0, 0, 0);
}

extern void *MatchCrew_GetFirstCoach(void *);
extern void *MatchCrew_GetThirdCoach(void *);
extern void SceneMan_Dress(void *, s32, void *, s32);
void fn_1_2AAA20(int *);
void fn_1_2AAA20(int *arg0) {
    arg0[5] = 0;
}
#pragma cplusplus on
extern "C" {
void fn_1_2AACAC(void *, u8);
void fn_1_2AACB4(void *, void *);
void fn_1_2AACBC(u8 *, u8);
void SceneMan_Dress(void *, s32, void *, s32);
void SceneMan_StartClip(void *, s32, s32, s32);
s32 Player_GetBatType(void *);
void BatModel_SetType(void *, u8);
}
/* who bats and runs: four entries in the game's data */
typedef struct Runner_2AAA2C { u8 team; u8 pad1[7]; void *who; u8 padC[0xC]; } Runner_2AAA2C;
typedef struct Place_2AAA2C { f32 x, z; u8 pad8[0xA4]; } Place_2AAA2C;
#define RUNNER_2AAA2C(n) ((Runner_2AAA2C *)(((u8 *)gMatch) + 0x19F38))[n]
#define PLACE_2AAA2C(n) ((Place_2AAA2C *)(((u8 *)gField) + 0x2234))[n]
/* kind of man for each fielding position (pitcher, catcher, the rest), as SceneMan_Dress takes it; nothing reads it in the game */
#pragma force_active on
const s32 lbl_1_rodata_23AEC[9] = { 2, 3, 5, 5, 5, 5, 5, 5, 5 };
#pragma force_active reset
/* the batter (or the pitcher with his gauge) and the runners */
extern "C" void FieldScene_PlaceBatterAndRunners(Scene_2AA25C *self) {
    VecT_2AA25C *from;
    VecT_2AA25C tmp;
    VecT_2AA25C start;
    VecT_2AA25C pos;
    void *gauge;
    s32 i;
    s32 j;
    for (i = 9, j = 0; i <= 12; i++, j++) {
        SceneMan_Dress(self->man[i], 4, (void *)gMatch->teams[0], (s32)gMatch->runner[j].who);
        if (gMatch->runner[j].player != 0xFF) {
            if (((SideChangeScene *)self)->mode == 4 && i == 9) {
                SceneMan_StartClip(((void *)((SideChangeScene *)self)->unk1A38), FILE_demo_change, 0x40000024, 0);
                fn_1_2AACAC(((void *)((SideChangeScene *)self)->unk1A38), 0);
                gauge = Memory_New(0x660);
                if (gauge != 0) gauge = BatModel_Create(gauge);
                ((SideChangeScene *)self)->gauge = gauge;
                BatModel_Attach(((SideChangeScene *)self)->gauge, ((SideChangeScene *)self)->unk48, ((SideChangeScene *)self)->unk44, 1);
                BatModel_SetType(((SideChangeScene *)self)->gauge, Player_GetBatType(((void *)gMatch->runner[j].who)));
                ((VDelObj *)((SideChangeScene *)self)->gauge)->vf10(1);
                if (self->lookAtA.x < 0.0f) {
                    fn_1_319FE8((u8 *)((void *)fn_1_2AA894(((void *)((SideChangeScene *)self)->unk1A38))), 1);
                    from = &start;
                    Math_SetVec4(&tmp.x, 9.0f, 0.0f, -10.0f);
                    start = tmp;
                    fn_1_2AACB4((void *)fn_1_2AA624((int *)self->camera), from);
                    fn_1_2AACBC((u8 *)fn_1_2AA624((int *)self->camera), 1);
                }
            } else {
                SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, 10.26739f * gField->runner[j].x, 0.0f, 10.26739f * gField->runner[j].z), 1);
                SceneMan_WalkTo(self->man[i], &self->lookAtA, 1, 0);
                SceneMan_SkipRandomFrames(self->man[i]);
                fn_1_2AAA20((int *)self->man[i]);
            }
            SceneMan_SetVisible(self->man[i], 1);
        } else {
            SceneMan_SetVisible(self->man[i], 0);
        }
    }
}
#pragma cplusplus reset

void fn_1_2AACAC(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x60) = arg1;
}

void fn_1_2AACB4(void *arg0, void *arg1) {
    Math_CopyVec4_F118((u8 *)arg0 + 0x50, arg1);
}

void fn_1_2AACBC(u8 *arg0, u8 arg1) {
    arg0[0x3C] = arg1;
}
void fn_1_2AAE50(int *, int);
extern void *MatchCrew_GetHomeUmpire(void *);
extern void *MatchCrew_GetFirstUmpire(void *);
extern void *MatchCrew_GetSecondUmpire(void *);
extern void *MatchCrew_GetThirdUmpire(void *);
extern void SceneMan_StartMotion(void *, s32, s32, f32);
extern void SceneMan_FacePlace(void *, void *);
/* the four umpires */
void SideChangeScene_PlaceUmpires(Scene_2AA25C *self, s32 stadium) {
    f32 place[4][2] = { { 0.0f, 0.5f }, { 24.0f, -24.0f }, { 6.0f, -46.0f }, { -24.0f, -24.0f } };
    s32 look[4];
    VecS_2AA25C pos;
    VecS_2AA25C goal;
    s32 i;
    s32 j;
    look[0] = (s32)MatchCrew_GetHomeUmpire((void *)stadium);
    look[1] = (s32)MatchCrew_GetFirstUmpire((void *)stadium);
    look[2] = (s32)MatchCrew_GetSecondUmpire((void *)stadium);
    look[3] = (s32)MatchCrew_GetThirdUmpire((void *)stadium);
    for (i = 15, j = 0; i <= 18; i++, j++) {
        SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, 10.26739f * place[j][0], 0.0f, 10.26739f * place[j][1]), 1);
        SceneMan_Dress(self->man[i], 7, 0, look[j]);
        SceneMan_FacePlace(self->man[i], Math_SetVec4(&goal.x, 0.0f, 0.0f, 0.0f));
        SceneMan_SetVisible(self->man[i], 1);
    }
    SceneMan_StartMotion(((void *)((SideChangeScene *)self)->unk1A50), 0x2DB, 1, 1.0f);
    fn_1_2AAE50((int *)(void *)((SideChangeScene *)self)->unk1A50, 3);
}

void fn_1_2AAE50(int* arg0, int arg1) { *arg0 = arg1; }

/* the two base coaches */
void SideChangeScene_PlaceCoaches(u8 *arg0, void *arg1) {
    Scene_2AA25C *self = (Scene_2AA25C *)arg0;
    f32 place[2][2] = { { 22.0f, -13.0f }, { -22.0f, -13.0f } };
    VecS_2AA25C pos;
    s32 look[2];
    s32 i;
    s32 j;
    look[0] = (s32)MatchCrew_GetFirstCoach(arg1);
    look[1] = (s32)MatchCrew_GetThirdCoach(arg1);
    for (i = 13, j = 0; i <= 14; i++, j++) {
        SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, 10.26739f * place[j][0], 0.0f, 10.26739f * place[j][1]), 1);
        SceneMan_Dress(self->man[i], 8, (void *)gMatch->teams[0], look[j]);
        SceneMan_WalkTo(self->man[i], &self->lookAtA, 1, 0);
        SceneMan_SkipRandomFrames(self->man[i]);
        SceneMan_SetVisible(self->man[i], 1);
    }
}
extern void *gStadiumMesh[];
void *StadiumMesh_Get(void);
/* whether a fielder can be seen from the ball's side; if the fence hides him and he stands in foul ground, moves him to the line */
s32 SideChangeScene_CanWalkToDugout(u8 *arg0, u8 arg1) {
    Scene_2AA25C *self = (Scene_2AA25C *)arg0;
    VecT_2AA25C from;
    VecT_2AA25C to;
    VecT_2AA25C right;
    VecT_2AA25C left;
    VecT_2AA25C a;
    VecT_2AA25C b;
    VecT_2AA25C c;
    VecT_2AA25C d;
    VecT_2AA25C e;
    VecT_2AA25C f;
    s32 fair;
    u8 *man;
    if (StadiumMesh_Get() != 0) {
        Math_SetVec4(&from.x, ((SideChangeScene *)self)->unk1AF0, 0.5f, ((SideChangeScene *)self)->unk1AF8);
        man = ((u8 *)gField) + arg1 * 0x150;
        Math_SetVec4(&to.x, 10.26739f * *(f32 *)(man + 0x2C8), 0.5f, 10.26739f * *(f32 *)(man + 0x2CC));
        if (StadiumMesh_IsBlocked(StadiumMesh_Get(), &from, &to) != 0) {
            fair = 0;
            Math_ClearVec4(&right);
            Math_ClearVec4(&left);
            Plane_MakeFromPoints(&right, Math_SetVec4(&a.x, 0.0f, 10.0f, 0.0f), Math_SetVec4(&b.x, 0.0f, 0.0f, 0.0f), Math_SetVec4(&c.x, 199.13625f, 0.0f, -199.13625f));
            Plane_MakeFromPoints(&left, Math_SetVec4(&d.x, 0.0f, 0.0f, 0.0f), Math_SetVec4(&e.x, 0.0f, 10.0f, 0.0f), Math_SetVec4(&f.x, -199.13625f, 0.0f, -199.13625f));
            if (Plane_GetDistance(&to, &right) < 0.0f && Plane_GetDistance(&to, &left) < 0.0f) fair = 1;
            if (fair == 0) {
                u8 *him = ((u8 *)gField) + arg1 * 0x150;
                if (*(f32 *)(him + 0x2C8) < 0.0f) *(f32 *)(him + 0x2C8) = *(f32 *)(him + 0x2CC);
                else *(f32 *)(him + 0x2C8) = -*(f32 *)(him + 0x2CC);
            }
            return 0;
        }
    }
    return 1;
}

void* StadiumMesh_Get(void);
/* Gives the collision of the stadium in use. */
void* StadiumMesh_Get(void) { return gStadiumMesh[0]; }

extern void FieldScene_Update();
extern void Camera_SaveProjection();
extern void SideChangeScene_UpdateMen();
extern void SideChangeScene_UpdateFirstInning();
extern void Model_GetBoneTransform();
/* Moves the scene of the change of sides one frame. */
void SideChangeScene_Update(void *arg0) {
    u8 buf[0x30];
    u8 *self = (u8 *)arg0;
    FieldScene_Update();
    SideChangeScene_CheckEnd(self);
    Scene_GetCamera(((SideChangeScene *)self)->scene, 0);
    Camera_SaveProjection();
    switch (((SideChangeScene *)self)->mode) {
    default:
        SideChangeScene_UpdateMen(self);
        break;
    case 1:
        SideChangeScene_UpdateFirstInning(self);
        break;
    case 2:
        SideChangeScene_UpdatePitcherView((Scene_2AA25C *)self);
        break;
    }
    if (((SideChangeScene *)self)->gauge != 0 && BatModel_IsVisible(((SideChangeScene *)self)->gauge) != 0) {
        Model_GetBoneTransform(buf, fn_1_2AA894(*(void **)((u8 *)&((SideChangeScene *)self)->unk1A38)), 0x12);
        BatModel_SetTransform(((SideChangeScene *)self)->gauge, buf);
    }
    SideChangeScene_UpdateCamera(self);
    *(s32 *)((u8 *)&((SideChangeScene *)self)->frame) = ((s32)((SideChangeScene *)self)->frame) + 1;
}

extern s32 fn_1_2AB344(void *);
extern s32 fn_1_2AB34C(void *);
extern int fn_1_2AB354(int *);
extern void SideChangeCamera_LookAt(u8 *, f32 *);
extern void SceneMan_Update(void *);
/* Moves the men of the change of sides and hides the ones who have arrived. */
void SideChangeScene_UpdateMen(u8 *self) {
    s32 i;
    if (((SideChangeScene *)self)->mode == 3) {
        FQuat2AB260 q = SceneMan_GetPosition(*(void **)(self + 0x1A14 + fn_1_2AB344(((SideChangeScene *)self)->camera) * 4));
        SideChangeCamera_LookAt(self + 0x1A70, (f32 *)&q);
    }
    for (i = 0; i <= 15; i++) {
        if (((SideChangeScene *)self)->sceneMan != 0 && fn_1_2AB34C(((SideChangeScene *)self)->sceneMan) == 1 && fn_1_2AB354(((int *)((SideChangeScene *)self)->sceneMan)) == 0) {
            SceneMan_SetVisible(((SideChangeScene *)self)->sceneMan, 0);
        }
        SceneMan_Update(((SideChangeScene *)self)->sceneMan);
        self += 4;
    }
}

s32 fn_1_2AB344(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

s32 fn_1_2AB34C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

int fn_1_2AB354(int* arg0) { return *arg0; }

typedef struct S2AB578 {
    u8 pad0[0x1A10];
    u32 frame;
    void *objs[0x13];
    u8 pad1[0x1B00 - 0x1A60];
    s32 state;
    u8 pad2[8];
    void *p0C;
    void *p10;
    void *p14;
} S2AB578;
/* puts everybody back in his place for the start of the play */
void SideChangeScene_PlaceForPlay(Scene_2AA25C *self) {
    VecT_2AA25C at;
    VecT_2AA25C at2;
    VecT_2AA25C pos;
    VecT_2AA25C goal;
    VecT_2AA25C pos2;
    VecT_2AA25C goal2;
    s32 i;
    s32 j;
    s32 k;
    for (i = 0; i <= 8; i++) {
        SceneMan_Dress(self->man[i], 5, (void *)gMatch->teams[0], (s32)FieldScene_FindFielder(self, (void *)gMatch->teams[0], i));
        at = *(Vec_2AA25C *)FieldScene_GetSpot(i);
        SceneMan_SetVisible(self->man[i], 1);
        fn_1_2AAE50((int *)self->man[i], 0);
        SceneMan_SetPosition(self->man[i], Math_SetVec4(&pos.x, at.x, 0.0f, at.y), 1);
        SceneMan_FacePlace(self->man[i], Math_SetVec4(&goal.x, 0.0f, 0.0f, 0.0f));
    }
    for (j = 9; j <= 12; j++) {
        if (self->man[j] != 0) SceneMan_SetVisible(self->man[j], 0);
    }
    for (k = 13; k <= 18; k++) {
        if (self->man[k] != 0) {
            at2 = *(Vec_2AA25C *)FieldScene_GetSpot(k - 4);
            SceneMan_SetVisible(self->man[k], 0);
            fn_1_2AAE50((int *)self->man[k], 0);
            SceneMan_SetPosition(self->man[k], Math_SetVec4(&pos2.x, at2.x, 0.0f, at2.y), 1);
            SceneMan_FacePlace(self->man[k], Math_SetVec4(&goal2.x, 0.0f, 0.0f, 0.0f));
        }
    }
}

/* Change of sides of the first inning: closes the board, shows the lineup of the other team over the stadium. */
void SideChangeScene_UpdateFirstInning(S2AB578 *self) {
    s32 fn_1_2AB80C(void *arg0);
    s32 fn_1_26ED88();
    s32 CommentaryTask_CallSecondLineup();
    void fn_1_2AB81C(u8 *arg0);
    u8 fn_1_2AB814(u8 *arg0);
    s32 SideChangeCamera_StartFirstInning();
    void *Ballpark_GetStadium(void);
    s32 SideChangeWipe_IsCovering();
    s32 SideChangeWipe_Start();
    void* fn_1_2AB800(void);
    s32 SideChangeWipe_New();
    s32 InningBreakBoard_SetVisible();
    s32 InningBreakBoard_IsMoving();
    s32 InningBreakBoard_StartLeaving();
    s32 i;
    s32 j;

    if (((SideChangeScene *)self)->state == 1) {
        if (((SideChangeScene *)self)->frame == 0x168) {
            ((void (*)(void *))InningBreakBoard_StartLeaving)(((void *)((SideChangeScene *)self)->inningBreakBoard));
            ((SideChangeScene *)self)->state++;
        }
    } else if (((SideChangeScene *)self)->state == 2) {
        if (((s32 (*)(void *))InningBreakBoard_IsMoving)(((void *)((SideChangeScene *)self)->inningBreakBoard)) == 0) {
            ((void (*)(void *, s32))InningBreakBoard_SetVisible)(((void *)((SideChangeScene *)self)->inningBreakBoard), 0);
            if ((void *)((SideChangeScene *)self)->sideChangeWipe == 0) {
                *(void **)&((SideChangeScene *)self)->sideChangeWipe = ((void *(*)(void *, void *, s32))SideChangeWipe_New)(self, ((void *(*)(void *))GameRoot_GetFrontLayer)(((void *(*)(void))fn_1_2AB800)()), 0);
                ((void (*)(void))SideChangeWipe_Start)();
                Sound_PlayEffect(Engine_GetSound(), 0x2055);
            }
            ((SideChangeScene *)self)->state++;
        }
    } else if (((SideChangeScene *)self)->state == 3) {
        ((SideChangeScene *)self)->frame = 0x169;
        if ((void *)((SideChangeScene *)self)->sideChangeWipe != 0 && ((s32 (*)(void *))SideChangeWipe_IsCovering)(((void *)((SideChangeScene *)self)->sideChangeWipe)) != 0) {
            if ((void *)((SideChangeScene *)self)->inningBreakBoard != 0) {
                ((s32 (*)())Task_Kill)(((void *)((SideChangeScene *)self)->inningBreakBoard));
                *(void **)&((SideChangeScene *)self)->inningBreakBoard = 0;
            }
            for (i = 9; i < 0x13; i++) {
                if (self->objs[i] != 0) {
                    SceneMan_Destroy(self->objs[i], 1);
                    self->objs[i] = 0;
                }
            }
            if (fn_1_2AB80C(((void *(*)(void))Stadium_Get)()) == 0xC) {
                ((void (*)(void *, s32))Stadium_SetCrowdLevel)(((void *(*)(void))Ballpark_GetStadium)(), 3);
            } else {
                ((void (*)(void *, s32))Stadium_SetCrowdLevel)(((void *(*)(void))Ballpark_GetStadium)(), 1);
            }
            ((void (*)(void *))SideChangeCamera_StartFirstInning)(((SideChangeScene *)self)->camera);
            SideChangeScene_PlaceForPlay((Scene_2AA25C *)self);
            ((SideChangeScene *)self)->state++;
        }
    } else if (((SideChangeScene *)self)->state == 4) {
        if (((u32 (*)(void *))fn_1_2AB814)(((void *)((SideChangeScene *)self)->sideChangeWipe)) == 1) {
            ((void (*)(void *, s32))fn_1_2AB81C)(((void *)((SideChangeScene *)self)->sideChangeWipe), 0);
            ((SideChangeScene *)self)->state++;
        }
    } else if (((SideChangeScene *)self)->state == 5) {
        if (((SideChangeScene *)self)->frame > 0x1A4 && (void *)((SideChangeScene *)self)->lineupIntro == 0) {
            *(void **)&((SideChangeScene *)self)->lineupIntro = ((void *(*)(void *, void *, s32))LineupIntro_New)(self, ((void *(*)(void *))GameRoot_GetFrontLayer)(((void *(*)(void))fn_1_2AB800)()), 0);
            if (((void *(*)(void))CommentaryTask_Get)() != 0) {
                ((void (*)(void *))CommentaryTask_CallSecondLineup)(((void *(*)(void))CommentaryTask_Get)());
                ((void (*)(void *))fn_1_26ED88)(((void *(*)(void))CommentaryTask_Get)());
            }
        }
    }
    if (((SideChangeScene *)self)->state < 3) {
        for (j = 0; j < 0xF; j++) {
            if (self->objs[j] != 0 && fn_1_2AB34C(self->objs[j]) == 1 && fn_1_2AB354((int *)self->objs[j]) == 0) {
                SceneMan_SetVisible(self->objs[j], 0);
            }
            SceneMan_Update(self->objs[j]);
        }
    }
}

void* fn_1_2AB800(void);
extern void* gGameRoot[];
void* fn_1_2AB800(void) { return gGameRoot[0]; }

s32 fn_1_2AB80C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

u8 fn_1_2AB814(u8 *arg0) {
    return arg0[0x1029];
}

#pragma cplusplus on
extern "C" void fn_1_2AB81C(u8 *arg0) {
    ((VObj2809DC *)(arg0 + 0x140))->vf10();
}
#pragma cplusplus reset
#pragma fp_contract off
/* Change of sides that follows the pitcher: he looks to one side and back while the others walk off. */
void SideChangeScene_UpdatePitcherView(Scene_2AA25C *self) {
    VecT_2AA25C turn;
    f32 side;
    s32 i;
    Math_CopyPoint(&turn.x, Anim_GetHeadTurn(fn_1_B9BD0((void *)fn_1_2AA894(self->man[0]))));
    turn.z = 0.15f;
    side = 1.0f;
    if (self->lookAtB.x < 0.0f) side = -side;
    if (self->frame >= 0x168 && self->frame < 0x19A) {
        f32 t = (f32)(self->frame - 0x168) - 25.0f;
        turn.y += -side * (4e-05f * (625.0f + -(t * t)));
    } else if (self->frame >= 0x3C && self->frame < 0x6E) {
        f32 t = (f32)(self->frame - 0x3C) - 25.0f;
        turn.y += side * (4e-05f * (625.0f + -(t * t)));
        turn.y = Angle_Wrap(turn.y);
    }
    Anim_SetHeadTurn(fn_1_B9BD0((void *)fn_1_2AA894(self->man[0])), &turn.x);
    for (i = 0; i <= 8; i++) {
        if (self->man[i] != 0 && fn_1_2AB34C(self->man[i]) == 1 && fn_1_2AB354((int *)self->man[i]) == 0) {
            SceneMan_SetVisible(self->man[i], 0);
        }
        SceneMan_Update(self->man[i]);
    }
    for (i = 9; i <= 14; i++) {
        if (self->man[i] != 0) SceneMan_SetVisible(self->man[i], 0);
    }
    for (i = 15; i <= 18; i++) {
        if (self->man[i] != 0 && fn_1_2AB34C(self->man[i]) == 1 && fn_1_2AB354((int *)self->man[i]) == 0) {
            SceneMan_SetVisible(self->man[i], 0);
        }
        SceneMan_Update(self->man[i]);
    }
}
#pragma fp_contract reset

/* Ends the scene of the change of sides by time or by a button, but waits for the commentators. */
void SideChangeScene_CheckEnd(u8 *arg0) {
    SideChangeScene *self = (SideChangeScene *)arg0;
    if (self->unk38 == 5) {
        if (self->frame >= self->length) {
            s32 v = self->mode;
            if (v != 2 && v != 4 && CommentaryTask_Get() != 0 && CommentaryTask_GetFramesLeft(CommentaryTask_Get()) != 0) {
                self->frame = (s32)self->length;
                return;
            }
            Fade_CoverWith(10, 0, 0, 0);
            self->unk38 = 6;
        }
        if (self->unk1A08 != 0 || self->unk38 == 6) {
            SideChangeScene_StopSounds((u8 *)self);
        }
    }
}

extern void Announcer_CallHalfInning(void *);
extern void Announcer_OpenSideChange(void *);

/* Moves the camera of the change of sides and shows the stadium with it. */
void SideChangeScene_UpdateCamera(u8 *arg0) {
    SideChangeScene *self = (SideChangeScene *)arg0;
    SideChangeCamera_Apply(((SideChangeScene *)self)->camera, Scene_GetCamera(self->scene, 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(self->scene, 0));
}

/* Starts the commentary and the music of the change of sides. */
void SideChangeScene_StartVoices(void) {
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallSideChange(CommentaryTask_Get());
    }
    if (Announcer_Get() != 0) {
        Announcer_ForgetBatter(Announcer_Get());
    }
    if (Announcer_Get() != 0) {
        s32 v = fn_1_234828(Announcer_Get());
        Sound_PlayEffect(Engine_GetSound(), v);
        Announcer_CallHalfInning(Announcer_Get());
        Announcer_CallSituation();
        Announcer_OpenSideChange(Announcer_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0);
}

/* Cuts the commentary and the music of the change of sides when it ends. */
void SideChangeScene_StopSounds(void *arg0) {
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StopSpeech(CommentaryTask_Get());
    }
    Sound_PlayEffect(Engine_GetSound(), 0x410);
    if (((SideChangeScene *)arg0)->unk1A08 != 0) {
        u8 *p = ((u8 *)gMatch);
        if (((MatchState *)p)->inning == 7 || ((MatchState *)p)->inning == 0xE) {
            if (((MatchState *)p)->bottom == 0 && Match_IsRealMatch() != 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x408);
            }
        }
    }
}

extern void *FieldScene_Destroy(void *, s32);
#pragma cplusplus on
/* When the picture is dark, the scene of the change of sides is over. */
extern "C" void SideChangeScene_WaitFadeOut(VObjG *arg0) {
    arg0->vf34();
    if (Fade_IsRunning() == 0) {
        Gfx_SetFrameMode(Engine_GetGraphics(), 0);
        arg0->f38 = 7;
    }
}
#pragma cplusplus reset
/* Opens the board shown over the change of sides. */
void SideChangeScene_OpenBoard(u8 *arg0) {
    SideChangeScene *self = (SideChangeScene *)arg0;
    if (self->inningBreakBoard == 0) {
        *(void **)&self->inningBreakBoard = InningBreakBoard_New((u8 *)self, (void *)(self->unk50));
    }
}

#pragma dont_inline on
/* Removes the scene of the change of sides. */
void *SideChangeScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SideChangeCamera_Destroy(((SideChangeScene *)arg0)->camera, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma scheduling 750

extern "C" void FieldScene_RunState(void *);
extern "C" s32 FieldScene_CreateCamera(void *, void *);
extern "C" s32 FieldScene_CreateLights(u8 *, void *);
extern "C" void FieldScene_WaitFiles(u8 *);
const f32 lbl_1_rodata_23B70[2] = { 0.00004f, 0.0f };
void *lbl_1_data_6F248[16] = {
    0, 0, (void *)SideChangeScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)SideChangeScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)SideChangeScene_Build, (void *)SideChangeScene_RequestFiles, (void *)FieldScene_WaitFiles,
    (void *)SideChangeScene_Update, (void *)SideChangeScene_WaitFadeOut, 0
};
