/* PlayerChangeScene and PlayerChangeList. Code from 0x2AD380 to 0x2ADBE4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/field_scene.h"
#include "game/match/player_change_list.h"
#include "game/match/player_change_scene.h"
#include "game/match/recorded_model.h"
#include "game/match/scene_man.h"
#include "engine/scene/node3d.h"
#include "game/menu/ability_plate.h"
#include "game/sound/commentary_task.h"
#include "game/stadium/ballpark.h"
#include "game/match/bench_players.h"
#include "game/match/hud/change_board.h"
#include "game/roster/player_code.h"
#include "game/match/player_change_scene_data.h"
#include "game/match/game_state.h"
#include "game/quick_play/mini_match_state.h"
#include "game/stadium/stadium_data.h"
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
extern u8 **lbl_1_bss_12068;
extern u8 *gGameState;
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

void FieldScene_Create(void *);


#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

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

/* Opens the scene that shows who comes into the match. */
void* PlayerChangeScene_Open(void* arg0, void* arg1) {
    extern void* lbl_1_bss_EB00[];
    extern void* PlayerChangeScene_Create(void*, void*);
    void* p;
    if (lbl_1_bss_EB00[0] != 0) {
        return lbl_1_bss_EB00[0];
    }
    p = Memory_New(0x1BD0);
    if (p != 0) {
        p = PlayerChangeScene_Create(p, arg1);
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    lbl_1_bss_EB00[0] = p;
    return p;
}

/* Closes the scene that shows who comes into the match. */
void PlayerChangeScene_Close(void) {
    extern void* lbl_1_bss_EB00[];
    if (lbl_1_bss_EB00[0] != 0) {
        if (lbl_1_bss_EB00[0] != 0) {
            Task_Kill(lbl_1_bss_EB00[0]);
            lbl_1_bss_EB00[0] = 0;
        }
    }
}

/* Prepares the scene that shows who comes into the match. */
void* PlayerChangeScene_Create(void* arg0, void* arg1) {
    extern void RecordedCamera_Create(void *);
    extern s32 PlayerChangeList_Create(s32);
    extern void *lbl_1_data_6F3E0[16];
    u8 *p = (u8 *)arg0;
    s32 i;
    FieldScene_Create(arg0);
    ((PlayerChangeScene *)p)->unk0 = lbl_1_data_6F3E0;
    ((void (*)(void *))RecordedCamera_Create)(((PlayerChangeScene *)p)->view);
    *(s32 *)&((PlayerChangeScene *)p)->player = 0;
    *(s32 *)&((PlayerChangeScene *)p)->batModel = 0;
    *(s32 *)&((PlayerChangeScene *)p)->unk1AF4 = 0;
    ((PlayerChangeScene *)p)->frame = 0;
    *(s32 *)&((PlayerChangeScene *)p)->ball = 0;
    *(s32 *)&((PlayerChangeScene *)p)->shadow = 0;
    *(s32 *)&((PlayerChangeScene *)p)->unk1B08 = 0;
    BenchPlayers_Create(((PlayerChangeScene *)p)->benchPlayers);
    ((PlayerChangeScene *)p)->unk1B24 = 0;
    PlayerChangeList_Create((s32)(((PlayerChangeScene *)p)->changes));
    ((PlayerChangeScene *)p)->unk38 = 1;
    ((PlayerChangeScene *)p)->unk1BCC = 0;
    for (i = 0; i < 10; i++) {
        *(s32 *)&((PlayerChangeScene *)p)->models[i] = 0;
        ((PlayerChangeScene *)p)->shown[i] = 0;
    }
    return arg0;
}

/* Sets up the list of changes, empty. */
s32 PlayerChangeList_Create(s32 arg0) {
    M2C_UNK PlayerChangeList_Clear();
    PlayerChangeList_Clear();
    return arg0;
}

#pragma push
#pragma opt_unroll_loops on
typedef struct {
    u8 f0;
    s32 w0[2][5];
    u8 b0[2][5];
    u8 b1[2][5];
    s32 w1[2][5];
    u8 b2[2][5];
    u8 b3[2][5];
    s32 w2[2][5];
} S2AD54C;
/* Empties the list of changes. */
M2C_UNK PlayerChangeList_Clear(S2AD54C *s) {
    s32 i;
    s32 n;
    s->f0 = 0;
    for (i = 0, n = 0; i < 2; i++, n += 5) {
        s->w0[i][0] = 0;
        s->b0[0][n] = 0;
        s->b1[0][n] = 0;
        s->w1[i][0] = 0;
        s->b2[0][n] = 0;
        s->b3[0][n] = 0;
        s->w2[i][0] = 0;
        s->w0[i][1] = 0;
        s->b0[0][n + 1] = 0;
        s->b1[0][n + 1] = 0;
        s->w1[i][1] = 0;
        s->b2[0][n + 1] = 0;
        s->b3[0][n + 1] = 0;
        s->w2[i][1] = 0;
        s->w0[i][2] = 0;
        s->b0[0][n + 2] = 0;
        s->b1[0][n + 2] = 0;
        s->w1[i][2] = 0;
        s->b2[0][n + 2] = 0;
        s->b3[0][n + 2] = 0;
        s->w2[i][2] = 0;
        s->w0[i][3] = 0;
        s->b0[0][n + 3] = 0;
        s->b1[0][n + 3] = 0;
        s->w1[i][3] = 0;
        s->b2[0][n + 3] = 0;
        s->b3[0][n + 3] = 0;
        s->w2[i][3] = 0;
        s->w0[i][4] = 0;
        s->b0[0][n + 4] = 0;
        s->b1[0][n + 4] = 0;
        s->w1[i][4] = 0;
        s->b2[0][n + 4] = 0;
        s->b3[0][n + 4] = 0;
        s->w2[i][4] = 0;
    }
}
#pragma pop
#pragma cplusplus on
extern "C" void *lbl_1_bss_EB00[];
/* Frees the men and objects of the scene of a change. */
extern "C" void PlayerChangeScene_Release(void *arg0) {
    VDelObj *obj;
    u8 *p;
    s32 i;
    Stadium_Get();
    fn_1_2AD784((u8 *)Ballpark_GetStadium(), 1);
    FieldScene_Release(arg0);
    p = (u8 *)arg0;
    for (i = 0; i < 10; i++) {
        void *q = *(void **)(p + 0x1A90);
        if (q != 0) {
            SceneMan_Destroy(q, 1);
            *(void **)(p + 0x1A90) = 0;
        }
        p += 4;
    }
    obj = M2C_FIELD(arg0, VDelObj **, 0x1AEC);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        M2C_FIELD(arg0, VDelObj **, 0x1AEC) = 0;
    }
    obj = M2C_FIELD(arg0, VDelObj **, 0x1B00);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        M2C_FIELD(arg0, VDelObj **, 0x1B00) = 0;
    }
    obj = M2C_FIELD(arg0, VDelObj **, 0x1B04);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        M2C_FIELD(arg0, VDelObj **, 0x1B04) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x1B08) != 0) {
        RecordedModel_Destroy(M2C_FIELD(arg0, void **, 0x1B08), 1);
        M2C_FIELD(arg0, void **, 0x1B08) = 0;
    }
    obj = M2C_FIELD(arg0, VDelObj **, 0x1AF0);
    if (obj != 0) {
        if (obj != 0) {
            obj->vf08(1);
        }
        M2C_FIELD(arg0, VDelObj **, 0x1AF0) = 0;
    }
    if (M2C_FIELD(arg0, void **, 0x1AF4) != 0) {
        RecordedModel_Destroy(M2C_FIELD(arg0, void **, 0x1AF4), 1);
        M2C_FIELD(arg0, void **, 0x1AF4) = 0;
    }
    lbl_1_bss_EB00[0] = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
class VCls2AD784 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_2AD784(u8 *arg0, s32 arg1) {
    VCls2AD784 *obj = (VCls2AD784 *)((Stadium *)arg0)->unk5F4;
    if (obj != 0) {
        obj->vf10();
    }
}
#pragma cplusplus reset

/* Asks for the files of the scene of a change: the one of the batter or the one of the pitcher. */
void PlayerChangeScene_RequestFiles(u8 *arg0) {
    u8 *p;
    FieldScene_RequestFiles(arg0);
    p = (u8 *)Match_GetChangeState();
    if (p[0xB1] & 1) {
        FileList_AddFile(*(void **)(&((PlayerChangeScene *)arg0)->modelSet[6548]), FILE_demo_changebatter);
    } else if (*(s32 *)(p + 0xA8) != 0) {
        FileList_AddFile(*(void **)(&((PlayerChangeScene *)arg0)->modelSet[6548]), FILE_demo_changepitcher);
    }
    FileList_SetLoading(*(void **)(&((PlayerChangeScene *)arg0)->modelSet[6548]), 1);
}
#pragma use_lmw_stmw on
/* Builds the scene of a change: new batter, pinch runners, new pitcher or new fielders, and what the commentators
   say. */
void PlayerChangeScene_Build(u8 *self) {
    u8 *o;
    void *p;
    u32 i;
    s32 a;
    s32 b;
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 0);
    Ballpark_Show(((s32 (*)())Stadium_Get)(), 1);
    Stadium_SetDistantDrawing(((s32 (*)())Ballpark_GetStadium)(((s32 (*)())Stadium_Get)()), 1);
    ((s32 (*)())fn_1_2AD784)(((s32 (*)())Ballpark_GetStadium)(((s32 (*)())Stadium_Get)()), 0);
    Stadium_ShowOutside(((s32 (*)())Ballpark_GetStadium)(((s32 (*)())Stadium_Get)()));
    ModelSet_Init(((PlayerChangeScene *)self)->modelSet, ((PlayerChangeScene *)self)->unk48, 0);
    o = (u8 *)Match_GetChangeState();
    if (o[0xB1] & 1) {
        ((PlayerChangeScene *)self)->kind = 0;
        PlayerChangeScene_ListPinchChanges(self, o);
        PlayerChangeScene_WalkNewBatter(self, (void *)gMatch->batter.who);
    } else if (o[0xB1] & 0xE) {
        ((PlayerChangeScene *)self)->kind = 1;
        PlayerChangeScene_ListPinchChanges(self, o);
        PlayerChangeScene_ShowPinchRunners(self);
    } else if (*(s32 *)(o + 0xA8) != 0) {
        ((PlayerChangeScene *)self)->kind = 2;
        PlayerChangeScene_ListFielderChanges(self, o);
        PlayerChangeScene_ShowNewPitcher(self);
    } else if (o[0xA5] != 0) {
        ((PlayerChangeScene *)self)->kind = 3;
        PlayerChangeScene_ListFielderChanges(self, o);
        if (((PlayerChangeScene *)self)->kind == 3) {
            PlayerChangeScene_ShowNewFielders(self);
        } else {
            PlayerChangeScene_ShowFieldView(self);
        }
    }
    switch (((PlayerChangeScene *)self)->kind) {
    case 2:
        if (Announcer_Get() != 0) {
            Announcer_IntroducePitcher(Announcer_Get(), ((s32 *)lbl_1_bss_12068)[1], (void *)gMatch->fielder[0].who);
        }
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPitcherChange(CommentaryTask_Get());
            CommentaryTask_CallNewPitcher(CommentaryTask_Get());
        }
        break;
    case 0:
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPinchHitter(CommentaryTask_Get());
        }
        break;
    case 1:
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_CallPinchRunners(CommentaryTask_Get());
            if (((GameState *)gGameState)->unk299 & 2) CommentaryTask_CallPinchRunnerAtFirst(CommentaryTask_Get());
            if (((GameState *)gGameState)->unk299 & 4) CommentaryTask_CallPinchRunnerAtSecond(CommentaryTask_Get());
            if (((GameState *)gGameState)->unk299 & 8) CommentaryTask_CallPinchRunnerAtThird(CommentaryTask_Get());
        }
        break;
    case 3:
    case 4:
        if (CommentaryTask_Get() != 0) {
            p = CommentaryTask_Get();
            if (fn_1_AB514(((PlayerChangeScene *)self)->changes) < 3) {
                CommentaryTask_CallFewFielderChanges(p);
                for (i = 0; i < fn_1_AB514(self + 0x1B28); i++) {
                    a = ChangeList_GetLeaving(self + 0x1B28, i);
                    b = ChangeList_GetEntering(self + 0x1B28, i);
                    switch (ChangeList_GetOldPosition((u8 *)(self + 0x1B28), (u8)i)) {
                    case 0:
                    case 1:
                        break;
                    case 2:
                        CommentaryTask_CallCatcherLeaving(p, a);
                        CommentaryTask_CallCatcherEntering(p, b);
                        break;
                    case 3:
                        CommentaryTask_CallFirstBasemanLeaving(p, a);
                        CommentaryTask_CallFirstBasemanEntering(p, b);
                        break;
                    case 4:
                        CommentaryTask_CallSecondBasemanLeaving(p, a);
                        CommentaryTask_CallSecondBasemanEntering(p, b);
                        break;
                    case 5:
                        CommentaryTask_CallThirdBasemanLeaving(p, a);
                        CommentaryTask_CallThirdBasemanEntering(p, b);
                        break;
                    case 6:
                        CommentaryTask_CallShortstopLeaving(p, a);
                        CommentaryTask_CallShortstopEntering(p, b);
                        break;
                    case 7:
                        CommentaryTask_CallLeftFielderLeaving(p, a);
                        CommentaryTask_CallLeftFielderEntering(p, b);
                        break;
                    case 8:
                        CommentaryTask_CallCenterFielderLeaving(p, a);
                        CommentaryTask_CallCenterFielderEntering(p, b);
                        break;
                    case 9:
                        CommentaryTask_CallRightFielderLeaving(p, a);
                        CommentaryTask_CallRightFielderEntering(p, b);
                        break;
                    }
                }
            } else {
                CommentaryTask_CallManyFielderChanges(CommentaryTask_Get());
            }
        }
        break;
    }
}
#pragma use_lmw_stmw reset

extern int FieldScene_CreateNodes();
extern void PlayerChangeScene_WaitFadeOut(void *);
void *lbl_1_data_6F3E0[16] = {
    0, 0, (void *)PlayerChangeScene_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)PlayerChangeScene_Release, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)PlayerChangeScene_Build, (void *)PlayerChangeScene_RequestFiles, (void *)FieldScene_WaitFiles,
    (void *)PlayerChangeScene_Update, (void *)PlayerChangeScene_WaitFadeOut, 0
};
