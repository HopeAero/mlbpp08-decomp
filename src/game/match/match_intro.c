/* MatchIntro, IntroBoard and EmptyVec. Code from 0x3206AC to 0x3230F0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "game/match/field_scene.h"
#include "game/match/hud/intro_card.h"
#include "game/match/hud/match_title.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/runner_boxes.h"
#include "game/match/match_intro.h"
#include "game/match/match_intro_camera.h"
#include "game/match/match_load.h"
#include "game/match/match_setup.h"
#include "game/match/recorded_model.h"
#include "game/match/scene_man.h"
#include "game/match/walked_in_run_scene.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/render_state.h"
#include "engine/math/mtx.h"
#include "engine/scene/node3d.h"
#include "engine/system/scene.h"
#include "engine/system/sound.h"
#include "game/anim/anim.h"
#include "game/life/life_player.h"
#include "game/menu/ability_plate.h"
#include "game/model/model_set.h"
#include "game/roster/player_code.h"
#include "game/roster/player_table.h"
#include "game/sound/commentary_facts.h"
#include "game/sound/commentary_queue.h"
#include "game/sound/commentary_task.h"
#include "game/arrange/uniform_editor.h"
#include "game/life/life_career.h"
#include "game/match/field/play_scene.h"
#include "game/match/hud/lineup_intro_colors.h"
#include "game/mii/mii_teams.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"
#include "game/match/bench_players.h"
#include "game/model/field_model.h"
#include "game/match/game_state.h"
#include "game/match/input_pad.h"
#include "game/stadium/stadium_data.h"

static inline void Copy302304(Dst302304 *dst, const Src302304 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
}
#pragma cplusplus on
typedef void (Base302304::*BaseFn302304)();
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
#pragma cplusplus on
inline u8 *VObj2F4F00_call20(void *o) { return ((VObj2F4F00 *)o)->v20(); }
#pragma cplusplus reset
extern void Node3D_SetPosition(void *, void *);
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec4f323834;
extern void Vec_Subtract(void *, void *, void *);
extern void *Ballpark_GetStadium(void);
extern void FileList_AddFile(void *, int);
#pragma cplusplus on
class Cam3232C4;
typedef void (Cam3232C4::*Cam3232C4Fn)();
class Cam3232C4 {
public:
    u8 pad0[0xC8];
    s32 frame;
    s32 frameCount;
    Cam3232C4Fn update;
};
typedef int (Pm31F530::*Pmf31F530)();
#pragma cplusplus reset
#pragma cplusplus reset
extern void Model_SetRotation(void *, void *);
typedef struct { s32 a, b, c, d; } __attribute__((aligned(16))) V16A;
static inline void Copy124278(V12D *d, V12D *s) {
    s32 a = s->a, b = s->b, c = s->c;
    d->a = a;
    d->b = b;
    d->c = c;
}
static inline void Set2F8534(V16D *d, V12D v) {
    d->a = v.a;
    d->b = v.b;
    d->c = v.c;
}
/* A pointer to a member function as the compiler lays it out, and one step of a scene's step table. */
static inline void V16D_set(V16D *d, const V12D *s) {
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
}
#pragma cplusplus on
typedef void (Cls302040::*Pmf302040)();
#pragma push
#pragma always_inline on
struct Pmf16_302040 {
    Pmf302040 fn;
    s32 pad;
    inline Pmf16_302040(const Pmf302040 &f) : fn(f) {}
    inline void set(const Pmf302040 &f) { fn = f; }
};
struct PmfWrap302040 {
    Pmf302040 fn;
    inline PmfWrap302040(const Pmf302040 &f) : fn(f) {}
};
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *ModelNode_Init(void *obj);
static inline void *NewModel315FE8(void) {
    void *p = Memory_New(0x110);
    if (p != 0) {
        p = ModelNode_Init(p);
    }
    return p;
}
#pragma cplusplus reset
#pragma cplusplus on
inline void Vec4Set_3190B4(f32 *o, f32 a, f32 b, f32 c, f32 d) {
    o[0] = a;
    o[1] = b;
    o[2] = c;
    o[3] = d;
}
#pragma cplusplus reset
extern void *FieldScene_Create(void *, s32);
extern void Fade_CoverWith(int, int, int, int);
#pragma cplusplus on
#define VT327B3C_DEFINED
#pragma cplusplus reset
typedef struct S322D3C {
    s32 a, b, c, d;
    f32 e;
} S322D3C;
extern __declspec(section ".data") u32 lbl_1_bss_11F30;

extern __declspec(section ".data") u32 lbl_1_bss_11F14;

extern __declspec(section ".data") u32 lbl_1_bss_11F0C;

extern __declspec(section ".data") u32 lbl_1_bss_11EE8;

extern __declspec(section ".data") u32 lbl_1_bss_11EE4;

extern __declspec(section ".data") u32 lbl_1_bss_11EE0;

extern __declspec(section ".data") u32 lbl_1_bss_11EDC;

extern __declspec(section ".data") u32 lbl_1_bss_11ED8;

extern __declspec(section ".data") u32 lbl_1_bss_11ED4;

extern __declspec(section ".data") u32 lbl_1_bss_11F18;
extern __declspec(section ".data") u32 lbl_1_bss_11F04[2];
extern __declspec(section ".data") s32 lbl_1_bss_11F00;
extern __declspec(section ".data") u32 lbl_1_bss_11EF8[9];
extern __declspec(section ".data") u32 lbl_1_bss_11EC8[11];
extern __declspec(section ".data") u32 lbl_1_bss_11F1C;
#pragma cplusplus on
#pragma always_inline on
extern "C" int Traits_Destroy(void *, int);
struct Inner2ED15C {
    u8 pad[0xE4];
    inline ~Inner2ED15C() {
        Traits_Destroy((u8 *)this + 0x7C, -1);
    }
};
struct Outer2ED15C {
    u8 pad[0x24];
    Inner2ED15C a;
    Inner2ED15C b;
    Inner2ED15C c;
    Inner2ED15C d;
    inline ~Outer2ED15C() {}
    static void operator delete(void *p) {
        Memory_Delete(p);
    }
};
#pragma always_inline reset
#pragma cplusplus reset
extern u8 *gMatch;
extern s8 Traits_HasSprayHitter(u8 *);
extern s8 Traits_HasOppositeField(u8 *);
static inline s32 Ovl210Ok(void) {
    if (Traits_HasSprayHitter((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}
static inline s32 Ovl1E8Ok(void) {
    if (Traits_HasOppositeField((u8 *)((Player *)((MatchState *)gMatch)->batter.who)->traits) != 0 && ((MatchState *)gMatch)->batter.form < 4) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

static inline s32 Digits2E15DC(s32 x) {
    return (x / 10 >= 1) + 1;
}

#pragma cplusplus on
#pragma optimize_for_size on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole off

#pragma peephole reset

#pragma peephole off

#pragma peephole reset

#pragma opt_propagation off

#pragma opt_propagation reset

extern s8 *gGameState;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

extern void* lbl_1_bss_12008[];
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

static V16E s_2F3554_dst[7];
static V12D s_2F3554_src0;
static V12D s_2F3554_src1;
static V12D s_2F3554_src2;
static V12D s_2F3554_src3;
static V12D s_2F3554_src4;
static V12D s_2F3554_src5;
static V12D s_2F3554_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline reset

static V16E s_2F391C_dst[7];
static V12D s_2F391C_src0;
static V12D s_2F391C_src1;
static V12D s_2F391C_src2;
static V12D s_2F391C_src3;
static V12D s_2F391C_src4;
static V12D s_2F391C_src5;
static V12D s_2F391C_src6;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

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
inline s32 V2F4FCC_call20(void *o) { return ((V2F4FCC *)o)->v20(); }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

static V16E s_2F63B4_dst[6];
static V12D s_2F63B4_src0;
static V12D s_2F63B4_src1;
static V12D s_2F63B4_src2;
static V12D s_2F63B4_src3;
static V12D s_2F63B4_src4;
static V12D s_2F63B4_src5;

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma optimization_level 2

#pragma optimization_level reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

void *MatchLooks_Get(void);

s32 MatchLooks_IsAllDone(void);

static V16E s_2F8534_dst[31];
static V12D s_2F8534_src0;
static V12D s_2F8534_src1;
static V12D s_2F8534_src2;
static V12D s_2F8534_src3;
static V12D s_2F8534_src4;
static V12D s_2F8534_src5;
static V12D s_2F8534_src6;
static V12D s_2F8534_src7;
static V12D s_2F8534_src8;
static V12D s_2F8534_src9;
static V12D s_2F8534_src10;
static V12D s_2F8534_src11;
static V12D s_2F8534_src12;
static V12D s_2F8534_src13;
static V12D s_2F8534_src14;
static V12D s_2F8534_src15;
static V12D s_2F8534_src16;
static V12D s_2F8534_src17;
static V12D s_2F8534_src18;
static V12D s_2F8534_src19;
static V12D s_2F8534_src20;
static V12D s_2F8534_src21;
static V12D s_2F8534_src22;
static V12D s_2F8534_src23;
static V12D s_2F8534_src24;
static V12D s_2F8534_src25;
static V12D s_2F8534_src26;
static V12D s_2F8534_src27;
static V12D s_2F8534_src28;
static V12D s_2F8534_src29;
static V12D s_2F8534_src30;
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma dont_inline reset
#pragma scheduling reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimization_level 2

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma pool_data on

#pragma pool_data reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
typedef void (Obj3032BC::*Pmf3032BC)();
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma pool_data on

#pragma pool_data reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
}

extern "C" {
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma push
#pragma scheduling off

#pragma pop
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on
}

extern "C" {
#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

#pragma pop
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus on
typedef void (Base30C208::*BaseFn30C208)();
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pop

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on

#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma pool_data on

#pragma pool_data reset

#pragma cplusplus on
#pragma pool_data on

#pragma pool_data reset
#pragma cplusplus reset

#pragma optimize_for_size on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma optimization_level reset

#pragma push
#pragma optimize_for_size on

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

static inline u32 IsSortSlotUsed(const SortSlot *slot) {
    return slot->unk0 != 0 && slot->info != 0;
}

static inline void CopySortEntry(SortEntry *dst, const SortEntry *src) {
    dst->slot = src->slot;
    dst->player = src->player;
    dst->unk2 = src->unk2;
    dst->unk3 = src->unk3;
    dst->unk4 = src->unk4;
    dst->unk5 = src->unk5;
}

#pragma fp_contract off

#pragma fp_contract on

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void ModelNode_SetRenderState(void *obj, void *state);
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma use_lmw_stmw on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *GameRoot_GetScreenLayer(void);

#pragma cplusplus reset

#pragma cplusplus on
static inline f32 *Set3168CC(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
#pragma dont_inline off
#pragma inline_depth(smart)

#pragma dont_inline on
#pragma cplusplus reset

extern "C" void Node_SetColor(void *, void *);
extern "C" void *Vec_NormalizeSelf(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SceneMan_Dress(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" f32 *Ballpark_GetFieldingDugout(void *);
extern "C" void SceneMan_WalkTo(void *, void *, s32, s32);
#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern int Random_GetBelow_8005F600(int);

extern void ModelNode_SetRenderState(void *, void *);

static inline void SetResA31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].a = res;
}
static inline void SetResB31A354(ResObj31A354 *self, u32 i, void *res) {
    self->res[i].b = res;
}
#pragma push
#pragma dont_inline off

#pragma pop

extern void Node3D_SetChanged(void *, s32);

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V31C858;

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma optimize_for_size on
extern "C" void Model_GetBoneTransform(void *, void *, s32);

#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset

extern void MatchIntro_StartWarmUp(void *);

extern void *lbl_1_data_1259F0[];

typedef struct MatchIntro {
    /* 0000 */ u8 pad0[0x24];
    /* 0024 */ u8 obj24[0x14];
    /* 0038 */ s32 unk38;
    u8 pad3C[0x4];
    /* 0040 */ void *res40;
    /* 0044 */ void *res44;
    /* 0048 */ void *res48;
    /* 004C */ void *res4C;
    /* 0050 */ void *res50;
    /* 0054 */ void *res54;
    /* 0058 */ u8 pad58[0x70];
    /* 00C8 */ s32 unkC8;
    /* 00CC */ s32 unkCC;
    /* 00D0 */ u8 padD0[0x1934];
    /* 1A04 */ void *unk1A04;
    /* 1A08 */ u8 pad1A08[0x8];
    /* 1A10 */ void *players[15];
    /* 1A4C */ void *prop;
    /* 1A50 */ void *propShadow;
    /* 1A54 */ void *effect;
    /* 1A58 */ void *matchup;
    /* 1A5C */ void *board;
    /* 1A60 */ void *caption;
    /* 1A64 */ u8 pad1A64[0xC];
    /* 1A70 */ u8 camera[0xe0];
    /* 1B50 */ s32 phase;
    /* 1B54 */ s32 timer;
    /* 1B58 */ s32 order;
    /* 1B5C */ s32 shots;
    /* 1B60 */ u32 unk1B60;
    /* 1B64 */ s32 unk1B64;
    /* 1B68 */ f32 unk1B68;
    /* 1B6C */ f32 unk1B6C;
    /* 1B70 */ f32 unk1B70;
    /* 1B74 */ s32 poseStep;
    /* 1B78 */ u8 inOrder;
    u8 pad1B79[0x3];
    /* 1B7C */ s32 poseLoops;
    /* 1B80 */ s32 sound;
} MatchIntro;
/* Prepares the scene that opens a match. */
void *MatchIntro_Create(void *arg0, void *arg1) {
    u8 *p = (u8 *)arg0;
    FieldScene_Create(arg0, (s32)arg1);
    *(void **)p = ((u8 *)lbl_1_data_1259F0);
    *(s32 *)((u8 *)&((MatchIntro *)p)->prop) = 0;
    *(s32 *)((u8 *)&((MatchIntro *)p)->propShadow) = 0;
    *(s32 *)((u8 *)&((MatchIntro *)p)->effect) = 0;
    *(s32 *)((u8 *)&((MatchIntro *)p)->matchup) = 0;
    *(s32 *)((u8 *)&((MatchIntro *)p)->board) = 0;
    MatchIntroCamera_Create(((MatchIntro *)p)->camera);
    ((MatchIntro *)p)->order = 0xF;
    ((MatchIntro *)p)->phase = 0;
    ((MatchIntro *)p)->timer = 0;
    ((MatchIntro *)p)->shots = 0;
    p[0x1B78] = 0;
    ((MatchIntro *)p)->sound = 0;
    {
        s32 i;
        for (i = 0; i < 15; i++) {
            ((s32 *)((u8 *)&((MatchIntro *)p)->players[0]))[i] = 0;
        }
    }
    ((MatchIntro *)p)->unk38 = 1;
    return p;
}

#pragma cplusplus on
/* Removes the men, the ball and the panels of the opening scene. */
extern "C" void MatchIntro_DestroyParts(void *self) {
    char *q;
    s32 i;
    ObjVt31F114 *p;
    char *arg0 = (char *)self;
    if (*(int *)((u8 *)&((MatchIntro *)arg0)->matchup) != 0) {
        IntroModels_Destroy(((MatchIntro *)arg0)->matchup, 1);
        ((MatchIntro *)arg0)->matchup = 0;
    }
    p = ((ObjVt31F114 *)((MatchIntro *)arg0)->prop);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((MatchIntro *)arg0)->prop = 0;
    }
    p = ((ObjVt31F114 *)((MatchIntro *)arg0)->propShadow);
    if (p != 0) {
        if (p != 0) p->vf08(1);
        ((MatchIntro *)arg0)->propShadow = 0;
    }
    if (*(int *)((u8 *)&((MatchIntro *)arg0)->effect) != 0) {
        RecordedModel_Destroy(((MatchIntro *)arg0)->effect, 1);
        ((MatchIntro *)arg0)->effect = 0;
    }
    q = arg0;
    for (i = 0; i < 15; i++) {
        if (*(int *)(q + 0x1A10) != 0) {
            SceneMan_Destroy(*(void **)(q + 0x1A10), 1);
            *(void **)(q + 0x1A10) = 0;
        }
        q += 4;
    }
    MatchTitle_FreeFiles();
    FieldScene_Release(arg0);
    lbl_1_bss_12008[0] = 0;
}
#pragma cplusplus reset

/* Asks for the files of the opening scene. */
void MatchIntro_RequestFiles(u8 *arg0) {
    FieldScene_RequestFiles(arg0);
    FileList_AddFile(((MatchIntro *)arg0)->unk1A04, FILE_gamestartdemo);
    FileList_SetLoading(((MatchIntro *)arg0)->unk1A04, 1);
    MatchTitle_RequestFiles();
}

/* Waits until the files of the opening scene are loaded. */
void MatchIntro_WaitFiles(u8 *arg0) {
    MatchLooks_Get();
    if (MatchLooks_IsAllDone() != 0 && FileList_IsLoading(((MatchIntro *)arg0)->unk1A04) == 0 && MatchTitle_AreFilesLoaded() != 0) {
        ((MatchIntro *)arg0)->unk38 = 3;
    }
}

/* Tells whether the files of the opening scene are loaded. */
s32 MatchIntro_IsLoaded(u8 *arg0) {
    if (FileList_IsLoading(((MatchIntro *)arg0)->unk1A04) == 0 && MatchTitle_AreFilesLoaded() != 0) {
        return 1;
    }
    return 0;
}
/* Opening scene that presents the starting line-up: nine batters (0..8) and six men in the background (9..14). */
#pragma cplusplus on
struct Model_320978 {
    virtual void release();
    virtual void v0C();
    virtual void show(s32);
    u8 pad4[0x3C];
    f32 pos[4]; /* 0x40 */
    u8 pad50[0x14];
    f32 height; /* 0x64 */
};
struct Shot_320978 {
    u32 motion;
    s32 camera;
    f32 x, z;
    f32 angle;
};
struct Scene_320978 {
    u8 pad0[0x40];
    void *res40, *res44, *res48, *res4C, *res50, *res54;
    u8 pad58[0x18];
    u8 playerData[0x19A0];   /* 0x70 */
    void *players[15];       /* 0x1A10 */
    Model_320978 *prop;      /* follows bone 0x12 of the man on show */
    Model_320978 *propShadow;
    void *effect;
    void *matchup;
    void *board;
    void *caption;
    u8 pad1A64[0xC];
    u8 camera[0xE0]; /* 0x1A70 */
    s32 phase;       /* 0x1B50 */
    s32 timer;
    s32 order;
    s32 shots;
    Shot_320978 shot; /* 0x1B60 */
    s32 poseStep;     /* 0x1B74 */
    u8 inOrder;
    u8 pad1B79[3];
    s32 poseLoops;
    s32 sound;
};
struct Ob322A08 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual s32 vf18(void *, void *);
    virtual s32 vf1C(s32, void *, void *);
};
struct Field_320978 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void reset(s32); /* 0x58 */
};
extern "C" {
void SceneObject_SetShape(void *, s32, s32);
void *SceneMan_Create(void *);
s32 SceneMan_CreateModel(void *, void *, s32);
void *RecordedModel_Create(void *);
void RecordedModel_Load(void *, s32, s32, s32, s32, s32);
s32 RecordedModel_AttachTo(void *, void *);
void *RecordedModel_SetVisible(void *, s32);
s32 FieldScene_CreateNodes(void *, s32);
void FieldScene_Build(void *);
s32 ModelSet_Init(void *, void *, void *);
void Stadium_SetHighView(void *, s32);
void Stadium_SetCrowdLevel(void *, s32);
f32 fn_1_320DB4(u8 *);
void MatchIntro_StartVoices(void *);
void CameraDirector_UseCamera(void *, void *);
void MatchIntro_PlaceMen(void *);
void *IntroModels_Construct(void *);
void IntroModels_Load(void *, void *);
s32 MatchTeam_GetSeasonTeam(u8 *);
Ob322A08 *ModeMatch_Get(void);
}
/* Builds the opening scene: men, ball, rosin bag, camera and, in special matches, their sign. */
extern "C" void MatchIntro_Build(void *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    f32 scale[4] __attribute__((aligned(16)));
    u8 *q;
    s32 i;
    Model_320978 *state;
    void *p;
    s32 showMatchup;
    s32 kind;
    u32 special;

    ((MatchState *)gMatch)->phase = 0;
    ((Field_320978 *)Ballpark_GetStadium())->reset(0);
    Stadium_SetHighView(Ballpark_GetStadium(), 0);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    fn_1_320DB4((u8 *)Ballpark_GetStadium());
    FieldScene_Build(self);
    FieldScene_CreateNodes(self, 1);
    ModelSet_Init(self->playerData, self->res48, 0);
    q = (u8 *)self;
    for (i = 0; i < 15; i++) {
        p = Memory_New(0x70);
        if (p != 0) p = SceneMan_Create(p);
        *(void **)(q + 0x1A10) = p;
        SceneMan_CreateModel(p, self->playerData, 1);
        q += 4;
    }
    p = Memory_New(0x110);
    if (p != 0) p = ModelNode_Init(p);
    self->prop = (Model_320978 *)p;
    ((void (*)(void *, void *))Screen_AttachNode)(p, self->res4C);
    SceneObject_SetShape(self->prop, FILE_model_game, 0x40000020);
    self->prop->show(0);
    state = (Model_320978 *)RenderState_Create();
    RenderState_SetLighting(state, 0);
    RenderState_SetCulling(state, 1);
    RenderState_SetBlend(state, 1);
    ModelNode_SetRenderState(self->prop, state);
    p = Memory_New(0x110);
    if (p != 0) p = ModelNode_Init(p);
    self->propShadow = (Model_320978 *)p;
    ((void (*)(void *, void *))Screen_AttachNode)(p, self->res44);
    SceneObject_SetShape(self->propShadow, FILE_model_game, 0x40003400);
    self->propShadow->pos[1] = 0.05f;
    self->propShadow->height = 0.0f;
    Node3D_SetChanged(self->propShadow, 1);
    Node_SetColor(self->propShadow, Math_SetFourFloats(scale, 0.0f, 0.0f, 0.0f, 1.0f));
    Node_SetAlpha(self->propShadow, 0.2f);
    ModelNode_SetRenderState(self->propShadow, state);
    self->propShadow->show(0);
    if (state != 0) state->release();
    p = Memory_New(0x80);
    if (p != 0) p = RecordedModel_Create(p);
    self->effect = p;
    RecordedModel_Load(p, FILE_model_game, 0x400128A0, FILE_gamestartdemo, 0x400338F4, 1);
    RecordedModel_AttachTo(self->effect, self->res48);
    RecordedModel_SetVisible(self->effect, 0);
    MatchIntro_PlaceMen(self);
    Match_SetEndPlace();
    ((MatchState *)gMatch)->unk3C2 = 0x348;
    self->board = MatchTitle_New(self, GameRoot_GetScreenLayer());
    MatchIntro_StartVoices(self);
    MatchIntroCamera_StartOpening(self->camera);
    MatchIntroCamera_Update(self->camera, Scene_GetCamera(self->res54, 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(self->res54, 0));
    showMatchup = 0;
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (((MatchState *)gMatch)->rain == 0) {
            kind = ModeMatch_Get()->vf18((void *)MatchTeam_GetSeasonTeam((u8 *)((s32)((MatchState *)gMatch)->home)), (void *)MatchTeam_GetSeasonTeam((u8 *)((s32)((MatchState *)gMatch)->away)));
            special = ModeMatch_Get()->vf1C(kind, (void *)MatchTeam_GetSeasonTeam((u8 *)((s32)((MatchState *)gMatch)->home)), (void *)MatchTeam_GetSeasonTeam((u8 *)((s32)((MatchState *)gMatch)->away)));
            if (kind == 0 || kind == 1 || (kind == 5 && special == 1)) showMatchup = 1;
        }
    }
    if (Match_IsLifeMode() != 0 && Life_IsPlayerInMinors() != 0) showMatchup = 0;
    if (showMatchup) {
        p = Memory_New(8);
        if (p != 0) p = IntroModels_Construct(p);
        self->matchup = p;
        IntroModels_Load(p, self->res40);
        Sound_PlayEffect(Engine_GetSound(), 0x2053);
    }
    self->caption = IntroCard_New(self, self->res50);
}
#pragma cplusplus reset

extern f32 Stadium_SetTurfDetail(f32);
extern s32 CommentaryTask_GetFramesLeft(void *);
extern void Announcer_IntroduceTeams(void *, s32, s32);
f32 fn_1_320DB4(u8 *arg0) {
    return Stadium_SetTurfDetail(((Stadium *)arg0)->unk7CC);
}

/* Starts the commentators and the stadium announcer; the scene lasts as long as they talk. */
void MatchIntro_StartVoices(void *arg0) {
    extern u8 **lbl_1_bss_12068;
    s32 *p;
    s32 len;
    Announcer_CallSituation();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StartConditions(CommentaryTask_Get());
        CommentaryTask_CallMatchIntro(CommentaryTask_Get());
        len = CommentaryTask_GetFramesLeft(CommentaryTask_Get());
        if (len + 0x78 > ((MatchState *)gMatch)->unk3C2) {
            if (len <= 0x5DC) {
                ((MatchState *)gMatch)->unk3C2 = len + 0x78;
            } else {
                ((MatchState *)gMatch)->unk3C2 = 0x654;
            }
        }
    }
    if (Announcer_Get() != 0) {
        p = (s32 *)lbl_1_bss_12068;
        Announcer_IntroduceTeams(Announcer_Get(), p[1], p[0]);
    }
    Sound_Post(0x208C);
    Sound_Post(0x2084);
}
/* Puts everybody in place: nine batters looking at the camera, six background men behind them. */
typedef struct { f32 x, z, unk8, unkC; } Spot_320E6C;
typedef struct { f32 x, z; } Pair_320E6C;
#pragma cplusplus on
struct Actor_320E6C {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40();
    virtual void setSpeed(f32); /* 0x44 */
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5C(s32);
};
extern "C" {
Spot_320E6C *FieldScene_GetSpot(s32);
void SceneMan_SetPosition(void *, void *, s32);
void SceneMan_FacePlace(void *, void *);
void SceneMan_SkipRandomFrames(void *);
void SceneMan_SetVisible(void *, s32);
void fn_1_2AAA20(s32 *);
s32 fn_1_2AA894(void *);
void Vec_Scale(void *, void *, f32);
void Vec_Add(void *, void *, void *);
void Vec_Subtract(void *, void *, void *);
f32 *Math_SetVec4(f32 *, f32, f32, f32);
void *MatchCrew_GetFirstCoach(void *);
void *MatchCrew_GetThirdCoach(void *);
void *MatchCrew_GetHomeUmpire(void *);
void *MatchCrew_GetFirstUmpire(void *);
void *MatchCrew_GetSecondUmpire(void *);
void *MatchCrew_GetThirdUmpire(void *);
}
/* Puts the nine fielders by the dugout ready to run out, and umpires and coaches in place. */
extern "C" void MatchIntro_PlaceMen(void *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    s32 roles[15] = { 2, 3, 5, 5, 5, 5, 5, 5, 5, 8, 8, 6, 7, 7, 7 };
    f32 turns[7][2] = { { 19.4f, -19.4f }, { -19.4f, -19.4f } };
    void *ids[6];
    f32 target[4] __attribute__((aligned(16)));
    Spot_320E6C spot __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    f32 dir[4] __attribute__((aligned(16)));
    f32 sum[4] __attribute__((aligned(16)));
    f32 step[4] __attribute__((aligned(16)));
    f32 unit[4] __attribute__((aligned(16)));
    f32 turn[4] __attribute__((aligned(16)));
    Pair_320E6C look;
    void *mgr;
    void *id;
    s32 mode;
    s32 i;

    look = *(Pair_320E6C *)Ballpark_GetFieldingDugout(Stadium_Get());
    Math_SetVec4(target, 10.26739f * look.x, 0.0f, 10.26739f * look.z);
    for (i = 0; i < 9; i++) {
        id = FieldScene_FindFielder(self, (void *)((s32)((MatchState *)gMatch)->home), i);
        SceneMan_Dress((u8 *)self->players[i], roles[i], ((s32)((MatchState *)gMatch)->home), (s32)id);
        spot = *FieldScene_GetSpot(i);
        Math_SetVec4(pos, spot.x, 0.0f, spot.z);
        Vec_Subtract(dir, pos, target);
        if (i == 0) {
            mode = 1;
        } else {
            mode = 2;
        }
        Vec_Scale(unit, Vec_NormalizeSelf(dir), 2.0f);
        Vec_Scale(step, unit, (f32)i);
        Vec_Add(sum, target, step);
        Math_CopyVec4_F118(target, sum);
        SceneMan_SetPosition(self->players[i], target, 1);
        SceneMan_WalkTo(self->players[i], pos, mode, 1);
        SceneMan_SkipRandomFrames(self->players[i]);
        fn_1_2AAA20((s32 *)self->players[i]);
        ((Actor_320E6C *)fn_1_2AA894(self->players[i]))->v5C(0);
        SceneMan_SetVisible(self->players[i], 0);
    }
    mgr = MatchLoad_GetCrew((void *)MatchLoad_Get());
    ids[0] = MatchCrew_GetFirstCoach(mgr);
    ids[1] = MatchCrew_GetThirdCoach(mgr);
    ids[2] = MatchCrew_GetHomeUmpire(mgr);
    ids[3] = MatchCrew_GetFirstUmpire(mgr);
    ids[4] = MatchCrew_GetSecondUmpire(mgr);
    ids[5] = MatchCrew_GetThirdUmpire(mgr);
    for (i = 9; i < 15; i++) {
        SceneMan_Dress((u8 *)self->players[i], roles[i], ((s32)((MatchState *)gMatch)->away), (s32)ids[i - 9]);
        SceneMan_SetSpot(self->players[i], FieldScene_GetSpot(i), 1);
        SceneMan_FacePlace(self->players[i], Math_SetVec4(turn, 10.26739f * turns[i - 9][0], 0.0f, 10.26739f * turns[i - 9][1]));
        fn_1_2AAA20((s32 *)self->players[i]);
        SceneMan_SetVisible(self->players[i], 1);
    }
}
#pragma cplusplus reset

extern s32 MatchIntro_ShouldEnd(u8 *);
extern s32 fn_1_2AB34C(void *);
extern s32 fn_1_2AB354(s32 *);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void SceneMan_Update(void *);
extern s32 MatchIntro_IsShotOver(u8 *);
extern void IntroBoard_CloseTitle(u8 *);
extern void MatchIntro_StartSecondView(u8 *);
extern void MatchIntro_Leave(u8 *);
extern void MatchIntro_UpdateRunOut(u8 *);
extern void MatchIntro_UpdateSecondView(u8 *);
extern void MatchIntro_UpdateLineupView(u8 *);
extern void MatchIntro_UpdateFielders(u8 *);
extern void MatchIntro_UpdateMoundView(u8 *);
extern void MatchIntro_UpdateWarmUp(u8 *);
/* One frame of the opening scene, by its part. */
void MatchIntro_Update(u8 *arg0) {
    extern void CameraDirector_UseCamera(void *, void *);

    if (MatchIntro_ShouldEnd(arg0)) {
        MatchIntro_Leave(arg0);
    }
    MatchIntroCamera_Update(((MatchIntro *)arg0)->camera, Scene_GetCamera(((MatchIntro *)arg0)->res54, 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(((MatchIntro *)arg0)->res54, 0));
    Camera_SaveProjection(Scene_GetCamera(((MatchIntro *)arg0)->res54, 0));
    switch (((MatchIntro *)arg0)->phase) {
    case 0:
        MatchIntro_UpdateRunOut(arg0);
        break;
    case 1:
        MatchIntro_UpdateSecondView(arg0);
        break;
    case 2:
        MatchIntro_UpdateLineupView(arg0);
        break;
    case 3:
        MatchIntro_UpdateFielders(arg0);
        break;
    case 4:
        MatchIntro_UpdateMoundView(arg0);
        break;
    case 5:
        MatchIntro_UpdateWarmUp(arg0);
        break;
    }
    ++((MatchIntro *)arg0)->timer;
}

/* Opening scene: general view, and the fielders run out to their places. */
void MatchIntro_UpdateRunOut(u8 *arg0) {
    f32 vec[4] __attribute__((aligned(16)));
    s32 type;
    u8 *q;
    u8 *p;
    s32 i;
    if (MatchIntro_IsShotOver(((MatchIntro *)arg0)->camera) != 0) {
        MatchIntro_StartSecondView(arg0);
    }
    if (((MatchIntro *)arg0)->timer == 400) {
        IntroBoard_CloseTitle(((MatchIntro *)arg0)->board);
        type = MatchTitle_GetKind();
        if ((u32)(type - 12) > 5 && (u32)(type - 9) > 1 && type != 21) {
            Sound_PlayEffect(Engine_GetSound(), 0x2054);
        }
    }
    if (((MatchIntro *)arg0)->timer > 0x212) {
        p = arg0;
        for (i = 0; i < 9; i++, p += 4) {
            if (fn_1_2AB34C(((MatchIntro *)p)->players[0]) == 1 &&
                fn_1_2AB354((s32 *)(((MatchIntro *)p)->players[0])) == 0) {
                SceneMan_TurnTo(((MatchIntro *)p)->players[0],
                            Math_SetVec4(vec, 0.0f, 0.0f, 0.0f));
            }
            SceneMan_SetVisible(((u8 *)((MatchIntro *)p)->players[0]), 1);
            SceneMan_Update(((MatchIntro *)p)->players[0]);
        }
    }
    q = ((MatchIntro *)arg0)->obj24;
    for (i = 9; i < 15; i++, q += 4) {
        SceneMan_Update(*(void **)(q + 0x1A10));
    }
    if (((MatchIntro *)arg0)->matchup != 0) {
        IntroModels_Update(((MatchIntro *)arg0)->matchup);
    }
}

s32 MatchIntro_GetShotFramesLeft(u8 *arg0);
void IntroBoard_Close(u8 *arg0);
void MatchIntro_StartLineupView(u8 *arg0);
/* Tells whether the present camera shot has ended. */
s32 MatchIntro_IsShotOver(u8 *arg0) {
    return ((MatchIntro *)arg0)->unkC8 >= ((MatchIntro *)arg0)->unkCC;
}

extern void CameraDirector_UseCamera(void *, void *);
/* Tells the panel of the opening scene to go on after its first part. */
void IntroBoard_CloseTitle(u8 *arg0) {
    arg0[0x140] = 1;
}

/* Opening scene: goes to the second camera view. */
void MatchIntro_StartSecondView(u8 *arg0) {
    void *p;
    ((MatchIntro *)arg0)->phase = 1;
    MatchIntroCamera_StartSecondView(((MatchIntro *)arg0)->camera);
    p = Scene_GetCamera(((MatchIntro *)arg0)->res54, 0);
    CameraDirector_UseCamera(Stadium_Get(), p);
    Camera_SaveProjection(Scene_GetCamera(((MatchIntro *)arg0)->res54, 0));
    ((MatchIntro *)arg0)->timer = 0;
}

/* Opening scene: second view, with the men getting to their places. */
void MatchIntro_UpdateSecondView(u8 *arg0) {
    f32 vec[4] __attribute__((aligned(16)));
    s32 i;
    if (MatchIntro_IsShotOver(((MatchIntro *)arg0)->camera) != 0) {
        MatchIntro_StartLineupView(arg0);
    }
    if (MatchIntro_GetShotFramesLeft(((MatchIntro *)arg0)->camera) == 20) {
        IntroBoard_Close(((MatchIntro *)arg0)->board);
    }
    for (i = 0; i < 15; i++, arg0 += 4) {
        if (fn_1_2AB34C(((MatchIntro *)arg0)->players[0]) == 1 &&
            fn_1_2AB354((s32 *)(((MatchIntro *)arg0)->players[0])) == 0) {
            SceneMan_TurnTo(((MatchIntro *)arg0)->players[0],
                        Math_SetVec4(vec, 0.0f, 0.0f, 0.0f));
        }
        SceneMan_Update(((MatchIntro *)arg0)->players[0]);
    }
}

/* Tells how many frames the present camera shot still has. */
s32 MatchIntro_GetShotFramesLeft(u8 *arg0) {
    return ((MatchIntro *)arg0)->unkCC - ((MatchIntro *)arg0)->unkC8;
}

/* Tells the panel of the opening scene to go away. */
void IntroBoard_Close(u8 *arg0) {
    arg0[0x141] = 1;
}

extern s32 fn_1_2AB80C(void *);
extern void Stadium_SetCrowdLevel(void *, s32);
extern void *fn_1_2AB800(void);
extern void *GameRoot_GetFrontLayer(void *);
extern s32 LineupIntro_New(void *, void *, s32);
/* Opening scene: shows the starting lineup over a view of the stadium. */
void MatchIntro_StartLineupView(u8 *arg0) {
    void *p;
    ((MatchIntro *)arg0)->phase = 2;
    MatchIntroCamera_StartLineupView(((MatchIntro *)arg0)->camera);
    if (fn_1_2AB80C(Stadium_Get()) == 12) {
        Stadium_SetCrowdLevel(Ballpark_GetStadium(), 3);
    } else {
        Stadium_SetCrowdLevel(Ballpark_GetStadium(), 1);
    }
    p = Scene_GetCamera(((MatchIntro *)arg0)->res54, 0);
    CameraDirector_UseCamera(Stadium_Get(), p);
    Camera_SaveProjection(Scene_GetCamera(((MatchIntro *)arg0)->res54, 0));
    ((MatchIntro *)arg0)->sound = LineupIntro_New(arg0, GameRoot_GetFrontLayer(fn_1_2AB800()), 1);
    ((MatchIntro *)arg0)->timer = 0;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_CallFirstLineup(CommentaryTask_Get());
    }
}

extern s32 MatchIntro_PickNextFielder(u8 *);
extern void MatchIntro_ShowFielder(void *);
/* Opening scene: when the lineup view ends, starts with the fielders one by one. */
void MatchIntro_UpdateLineupView(u8 *arg0) {
    f32 vec[4] __attribute__((aligned(16)));
    s32 i;
    if (MatchIntro_IsShotOver(((MatchIntro *)arg0)->camera) != 0) {
        LineupIntro_SetVisible(*(void **)((u8 *)&((MatchIntro *)arg0)->sound), 0);
        MatchIntro_PickNextFielder(arg0);
        MatchIntro_ShowFielder(arg0);
    }
    for (i = 0; i < 15; i++, arg0 += 4) {
        if (fn_1_2AB34C(((MatchIntro *)arg0)->players[0]) == 1 &&
            fn_1_2AB354((s32 *)(((MatchIntro *)arg0)->players[0])) == 0) {
            SceneMan_TurnTo(((MatchIntro *)arg0)->players[0],
                        Math_SetVec4(vec, 0.0f, 0.0f, 0.0f));
        }
        SceneMan_Update(((MatchIntro *)arg0)->players[0]);
    }
}
/* Starts the shot of one batter: picks a camera move, places him and announces his spot in the order. */
#pragma cplusplus on
#pragma dont_inline off
extern "C" {
u8 Player_GetThrowingHand(void *);
void MatchIntroCamera_StartRecorded(void *, s32, V16A);
void fn_1_2AACAC(void *, u8);
void SceneMan_GetPosition(f32 *, void *);
void SceneMan_StartClip(void *, s32, s32, s32);
void MatchIntro_PickShot(u8 *, s32);
void MatchIntro_ShowPlayerName(u8 *);
void fn_1_321E84(void *__restrict, V16A *__restrict);
void fn_1_321ED8(void *, f32);
void fn_1_321EDC(void *, s32);
void Model_SetRotation(void *, void *);
}
/* Vectors filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyVec_321840 { f32 v[4]; EmptyVec_321840() {} } __attribute__((aligned(16)));
#define makeVec_321840(x, y, z) (((f32 *(*)(const EmptyVec_321840 &, f32, f32, f32))Math_SetVec4)(EmptyVec_321840(), x, y, z))
#define placeOf_321840(player) (((V16A (*)(void *))SceneMan_GetPosition)(player))
#define lookAt_321840(camera, at) (((void (*)(void *, V16A))fn_1_321E84)(camera, at))
/* Opening scene: shows one fielder with a pose, his name and what the commentator says of him. */
extern "C" void MatchIntro_ShowFielder(void *arg0) {
    f32 dir[4] __attribute__((aligned(16)));
    s32 lefty = 0;
    void *player;
    Scene_320978 *self = (Scene_320978 *)arg0;
    s32 i;
    f32 angle;

    ((MatchIntro *)self)->phase = 3;
    if (((MatchIntro *)self)->shots == 0) MatchIntro_ShowPlayerName((u8 *)self);
    player = FieldScene_FindFielder(self, (void *)((s32)((MatchState *)gMatch)->home), ((MatchIntro *)self)->order);
    MatchIntro_PickShot((u8 *)self, ((MatchIntro *)self)->order);
    ((MatchIntro *)self)->timer = 0;
    MatchIntroCamera_StartRecorded(self->camera, ((MatchIntro *)self)->unk1B64, *(V16A *)makeVec_321840(((MatchIntro *)self)->unk1B68, 0.0f, ((MatchIntro *)self)->unk1B6C));
    if (Player_GetThrowingHand(player) == 1) lefty = 1;
    for (i = 0; i < 9; i++) {
        SceneMan_SetSpot(((MatchIntro *)self)->players[i], FieldScene_GetSpot(i), 1);
        SceneMan_FacePlace(((MatchIntro *)self)->players[i], makeVec_321840(0.0f, 0.0f, 0.0f));
        fn_1_2AACAC(((MatchIntro *)self)->players[i], 1);
        SceneMan_SetVisible(((MatchIntro *)self)->players[i], 1);
    }
    if ((void *)((MatchIntro *)self)->unk1B60 == (void *)0x400095E4) {
        Vec_Subtract(dir, makeVec_321840(0.0f, 0.0f, 0.0f), &placeOf_321840(((MatchIntro *)self)->players[((MatchIntro *)self)->order]));
        angle = Angle_Wrap(Angle_Wrap(Math_Atan2(dir[0], dir[2])));
        lookAt_321840(self->camera, placeOf_321840(((MatchIntro *)self)->players[((MatchIntro *)self)->order]));
        Model_SetRotation((void *)fn_1_2AA894(((MatchIntro *)self)->players[((MatchIntro *)self)->order]), makeVec_321840(0.0f, angle, 0.0f));
        fn_1_321ED8(self->camera, -Angle_Wrap(angle));
        ((Model_320978 *)((MatchIntro *)self)->prop)->show(0);
        ((Model_320978 *)((MatchIntro *)self)->propShadow)->show(0);
    } else {
        SceneMan_SetPosition(((MatchIntro *)self)->players[((MatchIntro *)self)->order], makeVec_321840(((MatchIntro *)self)->unk1B68, 0.0f, ((MatchIntro *)self)->unk1B6C), 1);
        Model_SetRotation((void *)fn_1_2AA894(((MatchIntro *)self)->players[((MatchIntro *)self)->order]), makeVec_321840(0.0f, 3.1415927f * ((MatchIntro *)self)->unk1B70 / 180.0f, 0.0f));
        lookAt_321840(self->camera, *(V16A *)makeVec_321840(((MatchIntro *)self)->unk1B68, 0.0f, ((MatchIntro *)self)->unk1B6C));
        fn_1_321ED8(self->camera, -(3.1415927f * ((MatchIntro *)self)->unk1B70 / 180.0f));
        ((Model_320978 *)((MatchIntro *)self)->prop)->show(1);
        ((Model_320978 *)((MatchIntro *)self)->propShadow)->show(1);
    }
    SceneMan_StartClip(((MatchIntro *)self)->players[((MatchIntro *)self)->order], FILE_gamestartdemo, ((MatchIntro *)self)->unk1B60, 0);
    fn_1_319FE8((u8 *)fn_1_2AA894(((MatchIntro *)self)->players[((MatchIntro *)self)->order]), lefty);
    if (((MatchIntro *)self)->unk1B64 == 7) {
        SceneMan_StartClip(((MatchIntro *)self)->players[4], FILE_gamestartdemo, 0x400095E4, 0);
        SceneMan_SetVisible(((MatchIntro *)self)->players[4], 1);
        SceneMan_SetVisible(((MatchIntro *)self)->players[5], 1);
    }
    if (((MatchIntro *)self)->order < 6 && ((MatchIntro *)self)->order != 5) {
        SceneMan_WalkTo(((MatchIntro *)self)->players[5], makeVec_321840(-100.0f, 0.0f, -900.0f), 0, 1);
    }
    if (lefty && (((MatchIntro *)self)->unk1B64 == 10 || ((MatchIntro *)self)->unk1B64 == 11 || ((MatchIntro *)self)->unk1B64 == 12)) {
        fn_1_321EDC(self->camera, 1);
    }
    SceneMan_SetVisible(((MatchIntro *)self)->players[((MatchIntro *)self)->order], 1);
    fn_1_2AACAC(((MatchIntro *)self)->players[((MatchIntro *)self)->order], 0);
    ((Model_320978 *)((MatchIntro *)self)->prop)->show(1);
    ((Model_320978 *)((MatchIntro *)self)->propShadow)->show(1);
    MatchIntroCamera_Apply(self->camera, Scene_GetCamera(((MatchIntro *)self)->res54, 0));
    CameraDirector_UseCamera(Stadium_Get(), Scene_GetCamera(((MatchIntro *)self)->res54, 0));
    Camera_SaveProjection(Scene_GetCamera(((MatchIntro *)self)->res54, 0));
    for (i = 0; i < 15; i++) SceneMan_UpdateClipping(((MatchIntro *)self)->players[i]);
    Stadium_SetCrowdLevel(Ballpark_GetStadium(), 0);
    if (CommentaryTask_Get() != 0) {
        switch (((MatchIntro *)self)->order) {
        case 0: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 1); break;
        case 1: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 2); break;
        case 2: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 3); break;
        case 3: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 4); break;
        case 4: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 5); break;
        case 5: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 6); break;
        case 6: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 7); break;
        case 7: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 8); break;
        case 8: CommentaryTask_CallStartingFielder(CommentaryTask_Get(), player, 9); break;
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_2AACB4(void *, V16A);
void fn_1_321E84(void *__restrict arg0, V16A *__restrict arg1) {
    fn_1_2AACB4(arg0, *arg1);
}

void fn_1_2AEA24(void *, f32);
void fn_1_2AACBC(void *, s32);
void fn_1_321ED8(void *arg0, f32 angle) {
    fn_1_2AEA24(arg0, angle);
}

void fn_1_321EDC(void *arg0, s32 mirrored) {
    fn_1_2AACBC(arg0, mirrored);
}

/* Opening scene: goes from one fielder to the next and carries the ball in his hand. */
void MatchIntro_UpdateFielders(u8 *arg0) {
    extern void MatchIntro_StartMoundView(void *);
    extern void MatchIntro_ShowPlayerName(u8 *);
    extern void IntroCard_Hide(void *);
    extern int Node_IsVisible(void *);
    extern s32 fn_1_2AA894(void *);
    extern void Model_GetBoneTransform(void *, void *, s32);
    extern void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
    extern void Node3D_SetLocalMatrix(void *, void *);
    f32 vec[4] __attribute__((aligned(16)));
    f32 mtx[3][4] __attribute__((aligned(16)));
    u8 *p;
    s32 i;

    if (MatchIntro_IsShotOver(((MatchIntro *)arg0)->camera) != 0) {
        if (MatchIntro_PickNextFielder(arg0) != 0) {
            MatchIntro_ShowFielder(arg0);
        } else {
            MatchIntro_StartMoundView(arg0);
        }
    }
    if (((MatchIntro *)arg0)->shots != 0 && ((MatchIntro *)arg0)->timer == 0x34) {
        MatchIntro_ShowPlayerName(arg0);
    }
    if (MatchIntro_GetShotFramesLeft(((MatchIntro *)arg0)->camera) == 10) {
        IntroCard_Hide(((MatchIntro *)arg0)->caption);
    }
    p = arg0;
    for (i = 0; i < 15; i++, p += 4) {
        SceneMan_Update(((MatchIntro *)p)->players[0]);
    }
    if (Node_IsVisible(((MatchIntro *)arg0)->prop) != 0) {
        Model_GetBoneTransform(mtx, (void *)fn_1_2AA894(((MatchIntro *)arg0)->players[((MatchIntro *)arg0)->order]), 0x12);
        Mtx_ScaleColumnsXYZ(mtx, 0.87f, 0.87f, 0.87f);
        Node3D_SetLocalMatrix(((MatchIntro *)arg0)->prop, mtx);
        Model_GetBonePosition(vec, (void *)fn_1_2AA894(((MatchIntro *)arg0)->players[((MatchIntro *)arg0)->order]), 0x12);
        vec[1] = 0.05f;
        Node3D_SetPosition(((MatchIntro *)arg0)->propShadow, vec);
    }
}

/* Opening scene: turns to the mound after the fielders. */
void MatchIntro_StartMoundView(void *arg0) {
    ((MatchIntro *)arg0)->phase = 4;
    MatchIntroCamera_StartMoundView(((MatchIntro *)arg0)->camera);
    ((MatchIntro *)arg0)->timer = 0;
}

/* Opening scene: waits for the end of the view before the pitcher. */
void MatchIntro_UpdateMoundView(u8 *arg0) {
    if (MatchIntro_IsShotOver(((MatchIntro *)arg0)->camera) != 0) {
        MatchIntro_StartWarmUp(arg0);
    }
}
/* Last shot: the whole line-up stands in position with the first batter in front. */
#pragma cplusplus on
#pragma dont_inline off
extern "C" {
void fn_1_2AE26C(void *, f32 *);
void fn_1_2AE274(void *, f32);
void fn_1_2AE27C(void *, u8);
s32 RecordedModel_Start(void *, s32);
void Stadium_ShowMoundAndLines(void *);
}
#define sum_3220C8(a, b) (((V16A (*)(void *, void *))Vec_Add)(a, b))
/* Opening scene: puts the starting pitcher on the mound to throw his warm-up pitches. */
extern "C" void MatchIntro_StartWarmUp(void *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    Spot_320E6C spot __attribute__((aligned(16)));
    Spot_320E6C front __attribute__((aligned(16)));
    f32 pos[4] __attribute__((aligned(16)));
    void *data;
    s32 i;

    self->phase = 5;
    self->timer = 0;
    self->order = 0;
    MatchIntro_ShowPlayerName((u8 *)self);
    Stadium_ShowMoundAndLines(((void *(*)(void *))(u32)Ballpark_GetStadium)(Stadium_Get()));
    Camera_SaveProjection(Scene_GetCamera(self->res54, 0));
    for (i = 0; i < 9; i++) {
        spot = *FieldScene_GetSpot(i);
        SceneMan_SetPosition(self->players[i], makeVec_321840(spot.x, 0.0f, spot.z), 1);
        SceneMan_FacePlace(self->players[i], makeVec_321840(0.0f, 0.0f, 0.0f));
        fn_1_2AACAC(self->players[i], 1);
        SceneMan_SetVisible(self->players[i], 1);
    }
    front = *FieldScene_GetSpot(0);
    Math_SetVec4(pos, front.x, 2.5f, front.z);
    SceneMan_SetPosition(self->players[self->order], pos, 1);
    MatchIntroCamera_StartRecorded(self->camera, 15, *(V16A *)pos);
    data = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
    SceneMan_StartClip(self->players[self->order], PitchingForm_GetFile(data), PitchingForm_GetMotion(data, 0), 0);
    if (self->effect != 0) {
        pos[1] += 0.5f;
        fn_1_2AE26C(self->effect, pos);
        fn_1_2AE274(self->effect, 0.0f);
        RecordedModel_Start(self->effect, 0);
    }
    SceneMan_WalkTo(self->players[5], &sum_3220C8(&placeOf_321840(self->players[5]), makeVec_321840(-200.0f, 0.0f, 100.0f)), 0, 1);
    if (Player_GetThrowingHand(FieldScene_FindFielder(self, (void *)(*(s32 *)(gMatch + 0x19EFC)), self->order)) == 1) {
        fn_1_319FE8((u8 *)fn_1_2AA894(self->players[self->order]), 1);
        fn_1_2AE27C(self->effect, 1);
    } else {
        fn_1_319FE8((u8 *)fn_1_2AA894(self->players[self->order]), 0);
        fn_1_2AE27C(self->effect, 0);
    }
    ((Actor_320E6C *)fn_1_2AA894(self->players[self->order]))->setSpeed(2.5f);
    RecordedModel_Advance(self->effect);
    RecordedModel_SetVisible(self->effect, 1);
    self->prop->show(1);
    SceneMan_SetVisible(self->players[1], 0);
    SceneMan_SetVisible(self->players[2], 0);
    SceneMan_SetVisible(self->players[3], 0);
    SceneMan_SetVisible(self->players[8], 0);
    SceneMan_SetVisible(self->players[9], 0);
    SceneMan_SetVisible(self->players[11], 0);
    SceneMan_SetVisible(self->players[12], 0);
    self->poseStep = 0;
    self->poseLoops = 0;
    if (CommentaryTask_Get() != 0) CommentaryTask_CallWarmUp(CommentaryTask_Get());
}
#pragma dont_inline reset
#pragma cplusplus reset
/* Keeps the last shot moving: the man on show goes through his poses while he handles the prop. */
#pragma cplusplus on
extern "C" {
s32 fn_1_2AB354(s32 *);
void Node3D_SetUniformScale(void *, f32);
void Model_GetBoneTransform(void *, void *, s32);
void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
void Node3D_SetLocalMatrix(void *, void *);
int Node_IsVisible(void *);
void SceneMan_Update(void *);
void Node3D_SetPosition(void *, void *);
}
/* Opening scene: the pitcher winds up, throws, catches the ball back and starts again. */
extern "C" void MatchIntro_UpdateWarmUp(u8 *arg0) {
    Scene_320978 *self = (Scene_320978 *)arg0;
    f32 mtx[3][4] __attribute__((aligned(16)));
    f32 ground[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    f32 hand[4] __attribute__((aligned(16)));
    void *data;
    s32 *motions;
    s32 hold;
    s32 inHand;
    f32 frame;

    FieldScene_FindFielderSlot(self, (u8 *)(*(s32 *)(gMatch + 0x19EFC)), self->order);
    if (MatchIntro_IsShotOver(self->camera) != 0) {
        self->phase = 6;
        self->timer = 0;
    }
    SceneMan_Update(self->players[5]);
    SceneMan_Update(self->players[self->order]);
    if (fn_1_2AB354((s32 *)self->players[self->order]) == 0) {
        if (self->poseStep == 0) {
            data = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            SceneMan_StartClip(self->players[self->order], PitchingForm_GetFile(data), PitchingForm_GetMotion(data, 1), 0);
            self->poseStep = 1;
        } else if (self->poseStep == 2) {
            motions = (s32 *)FileData_GetAddress(FILE_gamestartdemo, 0x40033D4C);
            hold = PitchingForm_GetWarmUpFinishClip(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0)));
            SceneMan_StartClip(self->players[self->order], FILE_gamestartdemo, motions[hold], 0);
            self->poseStep = 3;
        } else if (self->poseStep == 3) {
            motions = (s32 *)FileData_GetAddress(FILE_gamestartdemo, 0x40033D5C);
            hold = PitchingForm_GetWarmUpReturnClip(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0)));
            SceneMan_StartClip(self->players[self->order], FILE_gamestartdemo, motions[hold], 0);
            self->poseStep = 4;
        } else if (self->poseStep == 4) {
            data = MotionFiles_GetPitchingForm(MotionFiles_Get(), 0);
            SceneMan_StartClip(self->players[self->order], PitchingForm_GetFile(data), PitchingForm_GetMotion(data, 0), 0);
            self->poseStep = 0;
            self->poseLoops++;
        }
    }
    inHand = 1;
    if (self->poseStep == 1) {
        frame = PitchingForm_GetReleaseFrame(PitchingForm_GetNumber(MotionFiles_GetPitchingForm(MotionFiles_Get(), 0)));
        if (Anim_GetFrame(fn_1_B9BD0((void *)fn_1_2AA894(self->players[self->order])), 0, 2) >= frame) {
            Model_GetBonePosition(hand, (void *)fn_1_2AA894(self->players[self->order]), 0x12);
            Node3D_SetPosition(self->prop, hand);
            Node3D_SetUniformScale(self->prop, 0.87f);
            self->poseStep++;
        }
    }
    if (self->poseStep == 2) {
        inHand = 0;
        self->prop->pos[2] += 3.0f;
        Node3D_SetChanged(self->prop, 1);
        Math_CopyPoint(ground, self->prop->pos);
        ground[1] = 0.05f;
        Node3D_SetPosition(self->propShadow, ground);
        Node3D_SetChanged(self->propShadow, 1);
    }
    if (Node_IsVisible(self->prop) != 0 && inHand) {
        Model_GetBoneTransform(mtx, (void *)fn_1_2AA894(self->players[self->order]), 0x12);
        Mtx_ScaleColumnsXYZ(mtx, 0.87f, 0.87f, 0.87f);
        Node3D_SetLocalMatrix(self->prop, mtx);
        Model_GetBonePosition(below, (void *)fn_1_2AA894(self->players[self->order]), 0x12);
        below[1] = 0.05f;
        Node3D_SetPosition(self->propShadow, below);
    }
    if (self->poseStep >= 3 && self->effect != 0) {
        RecordedModel_Advance(self->effect);
    } else if (self->poseLoops == 0) {
        RecordedModel_Start(self->effect, 0);
    }
}
#pragma cplusplus reset

#pragma function_align 4
typedef struct { u8 id, num, pad[4]; } E3228C4;
typedef struct { u8 pad[8]; E3228C4 e[10]; } T3228C4;
/* Tells in which position a given player of the home team starts, or none. */
s32 MatchIntro_FindFielder(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 10; i++) {
        T3228C4 *t = (T3228C4 *)((MatchState *)gMatch)->home;
        E3228C4 *e = (E3228C4 *)&((MatchTeam *)t)->rows[i].player; if (((MatchOrder *)e)->player != 0xff && arg1 == ((MatchTeam *)t)->players[((MatchOrder *)e)->player].id) return ((MatchOrder *)e)->position - 1;
    }
    return -1;
}
extern s32 rand(void);
#pragma cplusplus on

/* Opening scene: picks the next fielder to show: two at random, or all of them in special matches. */
extern "C" s32 MatchIntro_PickNextFielder(u8 *self) {
    extern s32 MatchTeam_GetSeasonTeam(u8 *);
    extern Ob322A08 *ModeMatch_Get(void);
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        if (ModeMatch_Get()->vf18((void *)MatchTeam_GetSeasonTeam((u8 *)((s32)((MatchState *)gMatch)->home)), (void *)MatchTeam_GetSeasonTeam((u8 *)((s32)((MatchState *)gMatch)->away))) == 1) ((MatchIntro *)self)->inOrder = 1;
    }
    if (((MatchIntro *)self)->inOrder == 0) {
        s32 m, r;
        if (((MatchIntro *)self)->shots >= 2) return 0;
        m = rand() % 4;
        r = -1;
        if (Match_IsLifeMode() != 0) r = MatchIntro_FindFielder(self, (u16)Life_GetPlayerId());
        if (((MatchIntro *)self)->shots == 0) {
            ((MatchIntro *)self)->order = m + 2;
            if ((u32)(r - 2) <= 3) ((MatchIntro *)self)->order = r;
        } else {
            ((MatchIntro *)self)->order = m + 6;
            if (m + 6 >= 9) ((MatchIntro *)self)->order = 1;
            if ((u32)(r - 6) <= 2 || r == 1) ((MatchIntro *)self)->order = r;
        }
    } else {
        if (((MatchIntro *)self)->order == 1) return 0;
        if (((MatchIntro *)self)->shots == 0) ((MatchIntro *)self)->order = 2;
        else ((MatchIntro *)self)->order = ((MatchIntro *)self)->order + 1;
        if (((MatchIntro *)self)->order >= 9) ((MatchIntro *)self)->order = 1;
    }
    *(s32 *)(self + 0x1b5c) = *(s32 *)(self + 0x1b5c) + 1;
    return 1;
}
#pragma cplusplus reset

void MatchIntro_CopyShot(S322D3C *__restrict arg0, S322D3C *__restrict arg1);
/* Opening scene: picks the pose and the camera for a fielder by his position. */
void MatchIntro_PickShot(u8 *arg0, s32 arg1) {
    s32 variant;
    s32 count;
    s32 base;
    S322D3C *table;

    if (((MatchIntro *)arg0)->inOrder != 0) {
        s32 *order = (s32 *)FileData_GetAddress(FILE_gamestartdemo, 0x40033D80);
        table = (S322D3C *)FileData_GetAddress(FILE_gamestartdemo, 0x40033B80);
        MatchIntro_CopyShot((S322D3C *)((u8 *)&((MatchIntro *)arg0)->unk1B60), &table[order[arg1 - 1]]);
    } else {
        count = 2;
        base = 0;
        switch (arg1) {
        case 1:
            count = 1;
            base = 0;
            break;
        case 2:
            base = 1;
            break;
        case 3:
            base = 3;
            break;
        case 6:
            count = 4;
            base = 0xB;
            break;
        case 7:
            count = 4;
            base = 0xF;
            break;
        case 8:
            count = 4;
            base = 0x13;
            break;
        case 4:
            count = 3;
            base = 5;
            break;
        case 5:
            count = 3;
            base = 8;
            break;
        }
        variant = rand() % count;
        if (variant != 0 && (arg1 == 2 || arg1 == 3) && (u32)Random_GetBelow_8005F600(100) < 0x50) {
            variant = 0;
        }
        table = (S322D3C *)FileData_GetAddress(FILE_gamestartdemo, 0x40033B80);
        if (((MatchIntro *)arg0)->unk1B60 == *(u32 *)&table[base + variant]) {
            variant++;
            if (variant >= count) {
                variant = 0;
            }
        }
        MatchIntro_CopyShot((S322D3C *)(arg0 + 0x1B60), &table[base + variant]);
    }
}

/* Copies the data of a pose and camera of the opening scene. */
void MatchIntro_CopyShot(S322D3C *__restrict arg0, S322D3C *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
}

#pragma cplusplus on
/* Opening scene: when the picture is covered, it is over. */
extern "C" void MatchIntro_WaitFadeOut(VObj322D68 *arg0) {
    arg0->vf34();
    if (Fade_IsRunning() == 0) {
        Gfx_SetFrameMode(Engine_GetGraphics(), 0);
        arg0->f38 = 7;
    }
}

/* Tells whether the opening scene has to end: a button, or the talk is over. */
s32 MatchIntro_ShouldEnd(u8 *arg0) {
    extern s8 *gGameState;
    s32 result;

    if (((MatchIntro *)arg0)->unk38 != 5) {
        return 0;
    }
    result = 0;
    if (Fade_IsPictureVisible() != 0) {
        if ((((InputPad *)Input_GetPad(0))->pressed & 0x3C1) != 0 || (((InputPad *)Input_GetPad(1))->pressed & 0x3C1) != 0) {
            result = 1;
        }
    }
    if (((GameState *)gGameState)->controllers[0] == 0 || ((GameState *)gGameState)->controllers[1] == 0) {
        if ((((InputPad *)Input_GetPad(0))->pressed & 4) != 0 || (((InputPad *)Input_GetPad(1))->pressed & 4) != 0) {
            result = 1;
        }
    }
    if (((MatchIntro *)arg0)->phase == 6) {
        if (CommentaryTask_Get() != 0) {
            if (CommentaryTask_GetFramesLeft(CommentaryTask_Get()) == 0) {
                result = 1;
            }
        } else {
            result = 1;
        }
    }
    return result;
}

#pragma cplusplus reset
typedef struct { u8 id, num, pad[4]; } E322EC4;
typedef struct { u8 pad[8]; E322EC4 e[10]; } T322EC4;
/* Opening scene: shows the panel of the player being seen. */
void MatchIntro_ShowPlayerName(u8 *arg0) {
    extern void IntroCard_ShowPlayer(s32, void *, u8);
    s32 found = 10;
    s32 i;
    for (i = 0; i < 10; i++) {
        T322EC4 *t = (T322EC4 *)((MatchState *)gMatch)->home;
        if (((MatchTeam *)t)->rows[i].player != 0xff) {
            s32 n = ((MatchTeam *)t)->rows[i].position; if (n == ((MatchIntro *)arg0)->order + 1) { found = i; break; }
        }
    }
    if (found >= 10) found = 0;
    IntroCard_ShowPlayer(((s32)((MatchIntro *)arg0)->caption), (void *)((MatchState *)gMatch)->home, found);
}

/* Starts to close the opening scene. */
void MatchIntro_Leave(u8 *arg0) {
    ((MatchIntro *)arg0)->unk38 = 6;
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_StopSpeech(CommentaryTask_Get());
    }
    Sound_Post(0x411);
    Fade_CoverWith(0xC, 0, 0, 0);
}

#pragma dont_inline on
/* Cuts the opening scene short. */
void MatchIntro_Cut(u8 *arg0) {
    if (((MatchIntro *)arg0)->unk38 == 5) {
        MatchIntro_Leave(arg0);
    }
}
#pragma dont_inline reset

extern void *FieldScene_Destroy(void *, int);
/* Destroys the scene that opens a match. */
void *MatchIntro_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        MatchIntroCamera_Destroy(((MatchIntro *)arg0)->camera, -1);
        FieldScene_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

const u8 lbl_1_rodata_26540[16] = { 63, 94, 184, 82, 63, 94, 184, 82, 0, 0, 1, 144, 0, 0, 0, 0 };
void *lbl_1_data_1259F0[16] = {
    0, 0, (void *)MatchIntro_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FieldScene_RunState,
    (void *)MatchIntro_DestroyParts, (void *)FieldScene_CreateNodes, (void *)FieldScene_CreateCamera, (void *)FieldScene_CreateLights,
    (void *)MatchIntro_Build, (void *)MatchIntro_RequestFiles, (void *)MatchIntro_WaitFiles,
    (void *)MatchIntro_Update, (void *)MatchIntro_WaitFadeOut, 0
};
