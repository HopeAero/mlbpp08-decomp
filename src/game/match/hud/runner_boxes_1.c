/* RunnerBoxes and AtBatScene. Code from 0xB92C8 to 0xBABA0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "engine/gfx/gfx.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/runner_boxes.h"
#include "engine/file/file_data.h"
#include "engine/file/surf.h"
#include "game/model/model.h"
#include "game/roster/player_card.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/system/mode_loader.h"
#include "game/anim/anim.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/match/game_root.h"
#include "game/ui/batter_grade_row.h"
#include "engine/gfx/camera.h"
#include "engine/math/vec.h"
#include "game/roster/player_code.h"
#include "game/screen.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"

#include "game/match/hud/runner_boxes_data.h"
#include "game/match/at_bat/at_bat_scene_data.h"
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void *Surf_Create(s32, void *, s32, void *, s32);
extern s32 lbl_1_bss_12068;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern u8 *gAtBat;
extern u8 *gMatch;

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

extern "C" void *PlayerPlate_New(void *, s32);

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Vec_Subtract(void *, void *, void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset
extern u8 *gMatch;
extern u8 *gAtBat;

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
struct B8310Obj;
typedef void (B8310Obj::*B8310Pmf)(int);
struct B8310Obj {
    u8 pad[0x4D0];
    B8310Pmf pmf;
    char *stateName;
    s32 step;
};

#pragma dont_inline reset
#pragma cplusplus reset

extern void RunnerBoxes_SetVisible(void *, s32);

#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern void *lbl_1_data_100AC[];

#pragma ppc_iro_level 1
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus on
struct V_B92C8 { f32 x, y, z, w; } __attribute__((aligned(16)));
struct ObjBA958;
struct TexRec_B92C8 { u32 file, tex, pal; };
struct Node_B92C8 { virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(s32); };
struct Sprite_B92C8 : Node_B92C8 { u8 b[0xFC]; };
struct Card_B92C8 : Node_B92C8 { u8 b[0xDC]; };
struct World_B92C8 { u8 b[0x2C0]; };
struct Ambient_B92C8 { u8 b[0x40]; };
struct Lights_B92C8 { u8 a[0x40]; u8 dirA[0x20]; u8 b[0x40]; u8 dirB[0x20]; };
struct Window_B92C8 { u8 b[0xE0]; };
struct View_B92C8 { u8 b[0x1990]; };
struct Model_B92C8 : Node_B92C8 { u8 b[0x1C2C]; };
struct Scene_B92C8 {
    u8 pad0[0x38]; s32 root; s32 front; u8 nodeA[0x40]; u8 nodeB[0x40]; u8 shown; u8 ready; u8 padC2[2];
    void *tex; void *pal; void *mat[3]; u8 padD8[8]; Sprite_B92C8 sprite[3]; Node_B92C8 *mark[3]; u8 pad3EC[4]; Card_B92C8 card[3]; Sprite_B92C8 part[3][3];
    Sprite_B92C8 panel[3]; World_B92C8 world[3]; Ambient_B92C8 ambient[3]; Lights_B92C8 light[3]; Window_B92C8 window[3]; f32 *setup; s32 camera; u8 pad2078[8]; View_B92C8 view[3]; Model_B92C8 model[3];
};
extern "C" {
extern u8 *gMatch; extern s32 lbl_1_bss_12068; extern u8 *gAtBat;
 void *Math_SetVec4(void *, f32, f32, f32); void Node_SetColor(void *, void *); void Vec_NormalizeSelf(void *); void Camera_SetMode(void *, s32); 
  s32 ModelSet_Init(void *, void *, void *);   void Look_DressForMatch(void *, s32, s32); 
    void RunnerBoxes_PlaceCameras(u8 *); void RunnerBoxes_PlaceRunners(u8 *); void RunnerBoxes_Refresh(u8 *);
 void RunnerBoxes_PlaceWindows(struct ObjBA958 *);
void RunnerBoxes_HideNames(u8 *); void RunnerBoxes_HideParts(u8 *);  void Math_CopyFourFloats(f32 *__restrict, f32 *__restrict); void fn_1_B9B98(void *, s16, s16, s16, s16); void fn_1_B9BB8(void *, s32, s32);   
}
TexRec_B92C8 stadiumTex_B92C8[42] = {
    { 0, 0, 0 },
    { FILE_env_game_runner01, 0x40000020, 0x40008260 },
    { FILE_env_game_runner02, 0x40000020, 0x40008260 },
    { FILE_env_game_runner03, 0x40000020, 0x40008260 },
    { FILE_env_game_runner04, 0x40000020, 0x40008260 },
    { FILE_env_game_runner05, 0x40000020, 0x40008260 },
    { FILE_env_game_runner06, 0x40000020, 0x40008260 },
    { FILE_env_game_runner07, 0x40000020, 0x40008260 },
    { FILE_env_game_runner08, 0x40000020, 0x40008260 },
    { FILE_env_game_runner09, 0x40000020, 0x40008260 },
    { FILE_env_game_runner10, 0x40000020, 0x40008260 },
    { FILE_env_game_runner11, 0x40000020, 0x40008260 },
    { FILE_env_game_runner12, 0x40000020, 0x40008260 },
    { FILE_env_game_runner13, 0x40000020, 0x40008260 },
    { FILE_env_game_runner14, 0x40000020, 0x40008260 },
    { FILE_env_game_runner15, 0x40000020, 0x40008260 },
    { FILE_env_game_runner16, 0x40000020, 0x40008260 },
    { FILE_env_game_runner17, 0x40000020, 0x40008260 },
    { FILE_env_game_runner18, 0x40000020, 0x40008260 },
    { FILE_env_game_runner19, 0x40000020, 0x40008260 },
    { FILE_env_game_runner20, 0x40000020, 0x40008260 },
    { FILE_env_game_runner21, 0x40000020, 0x40008260 },
    { FILE_env_game_runner22, 0x40000020, 0x40008260 },
    { FILE_env_game_runner23, 0x40000020, 0x40008260 },
    { FILE_env_game_runner24, 0x40000020, 0x40008260 },
    { FILE_env_game_runner25, 0x40000020, 0x40008260 },
    { FILE_env_game_runner26, 0x40000020, 0x40008260 },
    { FILE_env_game_runner27, 0x40000020, 0x40008260 },
    { FILE_env_game_runner28, 0x40000020, 0x40008260 },
    { FILE_env_game_runner29, 0x40000020, 0x40008260 },
    { FILE_env_game_runner30, 0x40000020, 0x40008260 },
    { FILE_env_game_runner31, 0x40000020, 0x40008260 },
    { FILE_env_game_runner32, 0x40000020, 0x40008260 },
    { FILE_env_game_runner33, 0x40000020, 0x40008260 },
    { FILE_env_game_runner34, 0x40000020, 0x40008260 },
    { FILE_env_game_runner35, 0x40000020, 0x40008260 },
    { FILE_env_game_runner36, 0x40000020, 0x40008260 },
    { FILE_env_game_runner100, 0x40000020, 0x40008260 },
    { FILE_env_game_runner35, 0x40000020, 0x40008260 },
    { FILE_env_game_runner36, 0x40000020, 0x40008260 },
    { FILE_env_game_runner98, 0x40000020, 0x40008260 },
    { FILE_env_game_runner99, 0x40000020, 0x40008260 },
};
s32 texRect_B92C8[3][4] = {
    { 0, 0, 93, 64 },
    { 0, 128, 93, 192 },
    { 0, 64, 93, 128 },
};
s32 cardPos_B92C8[2][3] = {
    { 0x400065c8, 0, 0x400065bc },
    { 0x40049ba0, 0x40049ba4, 0x40049ba8 },
};
s32 markPos_B92C8[2][3] = {
    { 0x400065c0, 0, 0x400065b4 },
    { 0x40049bac, 0x40049bb0, 0x40049bb4 },
};
s32 lbl_1_data_F920[4][3][20] = {
    {
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    },
    {
        { FILE_env_common, 0x400a9440, FILE_env_game, 0x400065c4, FILE_env_common, 0x400a95f0, FILE_env_game,
        0x4000666c, FILE_env_common, 0x400a95f0, FILE_env_game, 0x4000666c, FILE_env_game, 0x4000a734, 0, 0,
        FILE_env_common, 0x400a94d0, FILE_env_game, 0x40006668 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { FILE_env_common, 0x400a94d0, FILE_env_game, 0x400065b8, FILE_env_common, 0x400a9680, FILE_env_game,
        0x40006674, FILE_env_common, 0x400a9680, FILE_env_game, 0x40006674, FILE_env_game, 0x4000a77c, 0, 0,
        FILE_env_common, 0x400a94d0, FILE_env_game, 0x40006670 },
    },
    {
        { FILE_env_common, 0x400a8e84, FILE_env_game, 0x400065c4, FILE_env_common, 0x400a9440, FILE_env_game,
        0x4000666c, FILE_env_common, 0x400a9518, FILE_env_game, 0x4000666c, FILE_env_game, 0x4000a734, 0, 0,
        FILE_env_common, 0x400a8f14, FILE_env_game, 0x40006668 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { FILE_env_common, 0x400a8f14, FILE_env_game, 0x400065b8, FILE_env_common, 0x400a94d0, FILE_env_game,
        0x40006674, FILE_env_common, 0x400a95a8, FILE_env_game, 0x40006674, FILE_env_game, 0x4000a77c, 0, 0,
        FILE_env_common, 0x400a8f14, FILE_env_game, 0x40006670 },
    },
    {
        { FILE_env_common, 0x400a84c0, FILE_env_game, 0x400065c4, FILE_env_common, 0x400a8748, FILE_env_game,
        0x4000666c, FILE_env_common, 0x400a8820, FILE_env_game, 0x4000666c, FILE_env_game, 0x4000a734, 0, 0,
        FILE_env_common, 0x400a8430, FILE_env_game, 0x40006668 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { FILE_env_common, 0x400a8430, FILE_env_game, 0x400065b8, FILE_env_common, 0x400a87d8, FILE_env_game,
        0x40006674, FILE_env_common, 0x400a88b0, FILE_env_game, 0x40006674, FILE_env_game, 0x4000a77c, 0, 0,
        FILE_env_common, 0x400a8430, FILE_env_game, 0x40006670 },
    },
};
s32 lbl_1_data_FCE0[4][3][20] = {
    {
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
        { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
    },
    {
        { FILE_env_common, 0x400a9440, FILE_env_game, 0x40049bb8, FILE_env_common, 0x400a95f0, FILE_env_game,
        0x40049bec, FILE_env_common, 0x400a95f0, FILE_env_game, 0x40049bec, FILE_env_game, 0x40049cbc, 0, 0,
        FILE_env_common, 0x400a94d0, FILE_env_game, 0x40049be0 },
        { FILE_env_common, 0x400a9488, FILE_env_game, 0x40049bbc, FILE_env_common, 0x400a9638, FILE_env_game,
        0x40049bf0, FILE_env_common, 0x400a9638, FILE_env_game, 0x40049bf0, FILE_env_game, 0x40049d04, 0, 0,
        FILE_env_common, 0x400a94d0, FILE_env_game, 0x40049be4 },
        { FILE_env_common, 0x400a94d0, FILE_env_game, 0x40049bc0, FILE_env_common, 0x400a9680, FILE_env_game,
        0x40049bf4, FILE_env_common, 0x400a9680, FILE_env_game, 0x40049bf4, FILE_env_game, 0x40049d4c, 0, 0,
        FILE_env_common, 0x400a94d0, FILE_env_game, 0x40049be8 },
    },
    {
        { FILE_env_common, 0x400a8e84, FILE_env_game, 0x40049bb8, FILE_env_common, 0x400a9440, FILE_env_game,
        0x40049bec, FILE_env_common, 0x400a9518, FILE_env_game, 0x40049bec, FILE_env_game, 0x40049cbc, 0, 0,
        FILE_env_common, 0x400a8f14, FILE_env_game, 0x40049be0 },
        { FILE_env_common, 0x400a8fec, FILE_env_game, 0x40049bbc, FILE_env_common, 0x400a9488, FILE_env_game,
        0x40049bf0, FILE_env_common, 0x400a9560, FILE_env_game, 0x40049bf0, FILE_env_game, 0x40049d04, 0, 0,
        FILE_env_common, 0x400a8f14, FILE_env_game, 0x40049be4 },
        { FILE_env_common, 0x400a8f14, FILE_env_game, 0x40049bc0, FILE_env_common, 0x400a94d0, FILE_env_game,
        0x40049bf4, FILE_env_common, 0x400a95a8, FILE_env_game, 0x40049bf4, FILE_env_game, 0x40049d4c, 0, 0,
        FILE_env_common, 0x400a8f14, FILE_env_game, 0x40049be8 },
    },
    {
        { FILE_env_common, 0x400a84c0, FILE_env_game, 0x40049bb8, FILE_env_common, 0x400a8748, FILE_env_game,
        0x40049bec, FILE_env_common, 0x400a8820, FILE_env_game, 0x40049bec, FILE_env_game, 0x40049cbc, 0, 0,
        FILE_env_common, 0x400a8430, FILE_env_game, 0x40049be0 },
        { FILE_env_common, 0x400a8478, FILE_env_game, 0x40049bbc, FILE_env_common, 0x400a8790, FILE_env_game,
        0x40049bf0, FILE_env_common, 0x400a8868, FILE_env_game, 0x40049bf0, FILE_env_game, 0x40049d04, 0, 0,
        FILE_env_common, 0x400a8430, FILE_env_game, 0x40049be4 },
        { FILE_env_common, 0x400a8430, FILE_env_game, 0x40049bc0, FILE_env_common, 0x400a87d8, FILE_env_game,
        0x40049bf4, FILE_env_common, 0x400a88b0, FILE_env_game, 0x40049bf4, FILE_env_game, 0x40049d4c, 0, 0,
        FILE_env_common, 0x400a8430, FILE_env_game, 0x40049be8 },
    },
};
f32 lightPower_B92C8 = 0.45f;
f32 lightDist_B92C8 = 2.5f;
f32 lightScale_B92C8 = 1.5f;
struct Rec_B92C8 { u8 kind; u8 pad1[7]; s32 look; u8 padC[0xC]; };
struct Game_B92C8 { u8 pad0[0x19EF0]; s32 uniform; u8 pad19EF4[0x44]; Rec_B92C8 rec[8]; };
#define GAME_B92C8 ((Game_B92C8 *)gMatch)
static inline Rec_B92C8 *rec_B92C8(s32 i, s32 n) { return &GAME_B92C8->rec[i + n]; }
static inline const s32 &look_B92C8(s32 n) { return GAME_B92C8->rec[n].look; }
#pragma dont_inline off
#pragma auto_inline off
/* Builds the little windows of the runners: cameras, lights, runners, names and buttons. */
extern "C" void RunnerBoxes_Build(void *self_) {
    Scene_B92C8 *self = (Scene_B92C8 *)self_;
    u32 i;
    V_B92C8 ambient, colorA, colorB, dirA, dirB;
    s32 *list[3];
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->panel[i], (void *)self->front);
        self->panel[i].v10(self->shown);
        Screen_AttachNode(&self->world[i], (void *)&self->panel[i]);
        Camera_SetMode(&self->world[i], 1);
        if (i == 0) {
            Camera_SetClearsDepth(&self->world[i], 1);
        } else {
            Camera_SetClearsDepth(&self->world[i], 0);
        }
        Math_SetFourFloats(&ambient, 0.48f, 0.48f, 0.48f, 1.0f);
        Math_SetFourFloats(&colorA, 0.6f, 0.6f, 0.6f, 1.0f);
        Math_SetFourFloats(&colorB, 0.6f, 0.6f, 0.6f, 1.0f);
        Math_SetVec4(&dirA, 0.0f, -1.0f, -2.3f);
        Math_SetVec4(&dirB, 0.0f, 1.3f, -1.0f);
        if (self->setup != 0) {
            V_B92C8 t0, t1, t2, t3, t4;
            Math_CopyFourFloats((f32 *)&ambient, (f32 *)Math_SetFourFloats(&t0, self->setup[0], self->setup[1], self->setup[2], 1.0f));
            Math_CopyFourFloats((f32 *)&colorA, (f32 *)Math_SetFourFloats(&t1, self->setup[3], self->setup[4], self->setup[5], 1.0f));
            Math_CopyVec4_F118(&dirA, Math_SetVec4(&t2, self->setup[6], self->setup[7], self->setup[8]));
            Math_CopyFourFloats((f32 *)&colorB, (f32 *)Math_SetFourFloats(&t3, self->setup[9], self->setup[10], self->setup[11], 1.0f));
            Math_CopyVec4_F118(&dirB, Math_SetVec4(&t4, self->setup[12], self->setup[13], self->setup[14]));
        }
        Screen_AttachNode(&self->ambient[i], (void *)&self->panel[i]);
        Node_SetColor(&self->ambient[i], &ambient);
        Screen_AttachNode(self->light[i].a, (void *)&self->panel[i]);
        Node_SetColor(self->light[i].a, &colorA);
        Math_CopyVec4_F118(self->light[i].dirA, &dirA);
        Vec_NormalizeSelf(self->light[i].dirA);
        Screen_AttachNode(self->light[i].b, (void *)&self->panel[i]);
        Node_SetColor(self->light[i].b, &colorB);
        Math_CopyVec4_F118(self->light[i].dirB, &dirB);
        Vec_NormalizeSelf(self->light[i].dirB);
    }
    RunnerBoxes_PlaceCameras((u8 *)self);
    Screen_AttachNode(self->nodeA, (void *)self->root);
    Screen_AttachNode(self->nodeB, (void *)self->front);
    s32 park = Match_GetStadium();
    self->tex = FileData_LoadTexture(stadiumTex_B92C8[park].file, stadiumTex_B92C8[park].tex);
    self->pal = FileData_LoadPalette(stadiumTex_B92C8[park].file, stadiumTex_B92C8[park].pal);
    for (s32 j = 0; j < 3; j++) {
        s16 *xy;
        self->mat[j] = Surf_Create(1, &self->tex, 1, &self->pal, 1);
        fn_1_B9B98(self->mat[j], texRect_B92C8[j][0], texRect_B92C8[j][1], texRect_B92C8[j][2], texRect_B92C8[j][3]);
        fn_1_B9BB8(self->mat[j], 0, 0);
        Screen_AttachNode(&self->sprite[j], (void *)self->nodeA);
        Picture_SetAutoPos(&self->sprite[j], 0);
        Picture_SetData(&self->sprite[j], fn_1_B9BC8(self->mat[j]));
        if (((AtBatState *)gAtBat)->view == 1) {
            xy = Layout_GetPlace(FILE_env_game, cardPos_B92C8[1][j]);
        } else {
            xy = Layout_GetPlace(FILE_env_game, cardPos_B92C8[0][j]);
        }
        if (xy != 0) Pane_SetPosXY(&self->sprite[j], (f32)xy[0], (f32)xy[1]);
        self->sprite[j].v10(0);
    }
    for (s32 j = 0; j < 3; j++) {
        Screen_AttachNode(&self->window[j], (void *)&self->panel[j]);
        ModelSet_Init(&self->view[j], &self->window[j], (void *)self->camera);
        RunnerModel_Init(&self->model[j], &self->view[j]);
        Model_SetDetail(&self->model[j], 3);
        if (look_B92C8(j + 1) != 0) {
            Look_DressForMatch(&self->model[j], look_B92C8(j + 1), ((s32)((MatchState *)GAME_B92C8)->teams[0]));
            if ((*(u8 **)lbl_1_bss_12068)[0xFD + rec_B92C8(j, 1)->kind * 0x2C] == 0) {
                RunnerModel_SetSide(&self->model[j], 0);
            } else {
                RunnerModel_SetSide(&self->model[j], 1);
            }
        }
        FieldModel_StartMotion(&self->model[j], 0x13, 0, 2);
        Anim_UpdateBlend(fn_1_B9BD0(&self->model[j]), 0);
        self->model[j].v10(0);
    }
    for (s32 j = 0; j < 3; j++) {
        s16 *xy;
        self->mark[j] = (Node_B92C8 *)PlayerPlate_New(self->nodeB, 1);
        self->mark[j]->v44(((s32)((MatchState *)GAME_B92C8)->fielder[j].who));
        PlayerPlate_SetBackVisible(self->mark[j], 0);
        if (((AtBatState *)gAtBat)->view == 1) {
            xy = Layout_GetPlace(FILE_env_game, markPos_B92C8[1][j]);
        } else {
            xy = Layout_GetPlace(FILE_env_game, markPos_B92C8[0][j]);
        }
        if (xy != 0) Pane_SetPosXY(self->mark[j], (f32)xy[0], (f32)xy[1]);
        self->mark[j]->v10(0);
    }
    for (s32 j = 0; j < 3; j++) {
        Screen_AttachNode(&self->card[j], (void *)self->nodeB);
        u8 kind = Input_GetControllerType((((MatchState *)gMatch)->firstTeamHome ^ ((MatchState *)gMatch)->bottom) ^ 1);
        if (kind == 5) kind = 0;
        s32 (*e)[20] = ((AtBatState *)gAtBat)->view == 1 ? &lbl_1_data_FCE0[kind][j] : &lbl_1_data_F920[kind][j];
        if (*(s8 *)*(u8 **)(*(u8 **)(lbl_1_bss_12068 + 4) + 0x890) == 0) {
            if ((*e)[1] != 0) {
                Screen_AttachNode(&self->part[j][0], (void *)&self->card[j]);
                Pane_SetRoot(&self->part[j][0], 0);
                Picture_Load(&self->part[j][0], (*e)[0], (*e)[1]);
                if ((*e)[3] != 0) {
                    s16 *xy = Layout_GetPlace((*e)[2], (*e)[3]);
                    Pane_SetPosXY(&self->part[j][0], (f32)xy[0], (f32)xy[1]);
                }
            }
        } else {
            s32 n;
            list[0] = ((s32 (*)(s32))fn_1_79B98)((((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1) ? &(*e)[8] : &(*e)[4];
            list[1] = &(*e)[12];
            list[2] = &(*e)[16];
            for (n = 0; n < 3; n++) {
                if (list[n][1] != 0) {
                    Screen_AttachNode(&self->part[j][n], (void *)&self->card[j]);
                    Pane_SetRoot(&self->part[j][n], 0);
                    Picture_Load(&self->part[j][n], list[n][0], list[n][1]);
                    if (list[n][3] != 0) {
                        s16 *xy = Layout_GetPlace(list[n][2], list[n][3]);
                        Pane_SetPosXY(&self->part[j][n], (f32)xy[0], (f32)xy[1]);
                    }
                    Picture_SetAutoPos(&self->part[j][n], 0);
                }
            }
        }
    }
    RunnerBoxes_PlaceWindows((ObjBA958 *)self);
    if (Practice_IsFielding()) RunnerBoxes_HideNames((u8 *)self);
    RunnerBoxes_PlaceRunners((u8 *)self);
    RunnerBoxes_HideParts((u8 *)self);
    RunnerBoxes_Refresh((u8 *)self);
    self->ready = 1;
}
#undef GAME_B92C8
#pragma auto_inline reset
#pragma dont_inline reset
#pragma cplusplus reset

void fn_1_B9B98(void* arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    Surf_SetQuadUv(arg0, 0, arg1, arg2, arg3, arg4);
}

void fn_1_B9BB8(void* arg0, s32 arg1, s32 arg2) {
    Surf_SetQuadPos(arg0, 0, arg1, arg2);
}

void* fn_1_B9BC8(void* arg0) {
    return (char*)arg0 + 0x1c;
}

void* fn_1_B9BD0(void* arg0) {
    return (char*)arg0 + 0x250;
}

/* Copies four numbers. */
void Math_CopyFourFloats(f32 *__restrict arg0, f32 *__restrict arg1) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
}
#pragma cplusplus on
extern "C" void Model_SetRotation(void *model, void *rot);
extern "C" void Model_SetPosition(void *model, void *pos);
extern "C" void RunnerBoxes_HideNames(u8 *arg0);
#pragma dont_inline on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) VB9BFC;
struct VtB9BFC { virtual void v08(); virtual void v0C(); virtual void v10(int); };
typedef struct { u8 pad[0x890]; s32 *p890; } A4B9BFC;
typedef struct { u8 pad[4]; A4B9BFC *p4; } A0B9BFC;
/* Keeps the small views of the runners up to date and shows the button that throws to each base. */
extern "C" void RunnerBoxes_Update(u8 *self) {
    VB9BFC pos, rot;
    if (Practice_IsFielding() != 0) {
        RunnerBoxes_HideNames(self);
    }
    Math_ClearVec4(&pos);
    Math_ClearVec4(&rot);
    for (s32 i = 0; i < 3; i++) {
        if (i == 1 && ((AtBatState *)gAtBat)->view != 1) continue;
        if (((AtBatState *)gAtBat)->man[i].on == 0) continue;
        Runner_GetModelPos((u8)i, &pos);
        Model_SetPosition(self + 0x6d30 + i * 0x1c30, &pos);
        fn_1_751650((u8)i, &rot);
        Model_SetRotation(self + 0x6d30 + i * 0x1c30, &rot);
        Anim_CopyBones((void *)fn_1_B9BD0(self + 0x6d30 + i * 0x1c30), (void *)fn_1_B9BD0((AtBatScene_GetRunnerModel)((AtBatScene_Get)(), (u8)i)));
        if (((AtBatState *)gAtBat)->unk3777A == 0) {
            (*(VtB9BFC **)(self + i * 4 + 0x3e0))->v10(0);
        }
        if (((AtBatState *)gAtBat)->man[i].state == 2 && ((AtBatState *)gAtBat)->unk3777A <= 10) {
            (*(VtB9BFC **)(self + i * 4 + 0x3e0))->v10(0);
        }
    }
    if ((s32)*(u8 *)((A0B9BFC *)lbl_1_bss_12068)->p4->p890 == 1) {
        for (s32 i = 0; i < 3; i++) {
            s32 (*e)[20];
            s32 side = (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1;
            u8 n = Input_GetControllerType(side);
            if (((AtBatState *)gAtBat)->view == 1) e = &lbl_1_data_FCE0[n][i];
            else e = &lbl_1_data_F920[n][i];
            s32 *p = ((s32 (*)(s32))fn_1_79B98)((s32)(side)) != 0 ? &(*e)[8] : &(*e)[4];
            if (p[1] != 0) {
                Picture_Load(self + 0x690 + i * 0x300, p[0], p[1]);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Gives the model of the runner of a base in the at-bat. */
void *AtBatScene_GetRunnerModel(void *arg0, s32 arg1) {
    return (char *)((AtBatScene *)arg0)->runnerModels[arg1];
}

#pragma cplusplus on
struct ObjBA5D0;
extern "C" void RunnerBoxes_SetBoxVisible(ObjBA5D0 *, s32, s32);
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" void Look_DressForMatch(void *, s32, s32);
extern "C" void RunnerBoxes_HideNames(u8 *arg0);
extern "C" void RunnerBoxes_SetVisible(void *arg0, s32 arg1);
class VB9E64 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(s32); };
static inline void v2_B9E64(void *o, s32 a) { ((VB9E64 *)o)->m2(a); }
static inline void v15_B9E64(void *o, s32 a) { ((VB9E64 *)o)->m15(a); }
struct Rec_B9E64 { u8 kind; u8 pad1[7]; s32 look; u8 padC[0xC]; };
struct Game_B9E64 { u8 pad0[0x19EF0]; s32 uniform; u8 pad19EF4[0x44]; Rec_B9E64 rec[4]; };
struct Scene_B9E64 { u8 pad0[0x3E0]; void *mark[4]; u8 card[3][0xE0]; };
#define GAME ((Game_B9E64 *)gMatch)
#define SCENE ((Scene_B9E64 *)self)
static inline Rec_B9E64 *rec_B9E64(s32 i, s32 n) { return &((Game_B9E64 *)gMatch)->rec[i + n]; }
static inline const s32 &look_B9E64(s32 n) { return ((Game_B9E64 *)gMatch)->rec[n].look; }
static inline s32 mode_B9E64(u8 *p) { return ((MatchOptions *)p)->cpuPitches; }
/* Shows the windows of the bases that have a runner, with his model and his name. */
extern "C" void RunnerBoxes_Refresh(u8 *self) {
    s32 i;
    s32 x = (((MatchState *)gMatch)->bottom ^ ((MatchState *)gMatch)->firstTeamHome) ^ 1;
    for (i = 0; i < 3; i++) {
        if (Practice_IsFielding() != 0) {
            v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
        } else if (i == 1 && ((AtBatState *)gAtBat)->view != 1) {
            RunnerBoxes_SetBoxVisible((ObjBA5D0 *)self, i, 0);
            v2_B9E64(SCENE->mark[i], 0);
            v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
            v2_B9E64(self + 0xf90 + i * 0x100, 0);
        } else if (((AtBatState *)gAtBat)->man[i].on == 0) {
            RunnerBoxes_SetBoxVisible((ObjBA5D0 *)self, i, 0);
            v2_B9E64(SCENE->mark[i], 0);
            v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
            v2_B9E64(self + 0x6d30 + i * 0x1c30, 0);
        } else {
            v2_B9E64(self + 0xf90 + i * 0x100, 1);
            v2_B9E64(self + 0x6d30 + i * 0x1c30, 1);
            if ((*(u8 **)lbl_1_bss_12068)[0xfd + rec_B9E64(i, 1)->kind * 0x2c] == 0) {
                RunnerModel_SetSide(self + 0x6d30 + i * 0x1c30, 0);
            } else {
                RunnerModel_SetSide(self + 0x6d30 + i * 0x1c30, 1);
            }
            if (look_B9E64(i + 1) != 0) {
                Look_DressForMatch(self + 0x6d30 + i * 0x1c30, look_B9E64(i + 1), ((s32)((MatchState *)GAME)->teams[0]));
            }
            RunnerBoxes_SetBoxVisible((ObjBA5D0 *)self, i, 1);
            v2_B9E64(SCENE->mark[i], 1);
            v15_B9E64(SCENE->mark[i], look_B9E64(i + 1));
            if ((*(u8 **)(lbl_1_bss_12068 + 4))[4] == 0 && mode_B9E64((u8 *)Match_GetOptions(x)) != 2) {
                v2_B9E64(self + 0x3f0 + i * 0xe0, 1);
            } else {
                v2_B9E64(self + 0x3f0 + i * 0xe0, 0);
            }
        }
    }
    if (Practice_IsFielding() != 0) {
        RunnerBoxes_HideNames(self);
    }
    if (((AtBatState *)gAtBat)->view == 2) {
        RunnerBoxes_SetVisible(self, 0);
    }
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#undef GAME
#undef SCENE

extern void Model_SetPosition(void *model, void *pos);
extern void Model_SetRotation(void *model, void *rot);
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma cplusplus on
struct Model_BA18C { u8 b[0x1C30]; };
struct Mark_BA18C { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct Scene_BA18C { u8 pad0[0x3E0]; Mark_BA18C *mark[4]; u8 pad3F0[0x6D30 - 0x3F0]; Model_BA18C model[3]; };
struct Vec_BA18C { f32 x, y, z, w; } __attribute__((aligned(16)));
#define SCENE ((Scene_BA18C *)self)
/* Puts the runners of the little windows where they are, with the motion of those of the field. */
extern "C" void RunnerBoxes_PlaceRunners(u8 *self) {
    Vec_BA18C pos;
    Vec_BA18C rot;
    s32 i;
    Math_ClearVec4(&pos);
    Math_ClearVec4(&rot);
    for (i = 0; i < 3; i++) {
        if (((AtBatState *)gAtBat)->man[i].on != 0) {
            Runner_GetModelPos(i, &pos);
            Model_SetPosition(&SCENE->model[i], &pos);
            fn_1_751650(i, &rot);
            Model_SetRotation(&SCENE->model[i], &rot);
            Anim_CopyBones(fn_1_B9BD0(&SCENE->model[i]), fn_1_B9BD0(AtBatScene_GetRunnerModel(AtBatScene_Get(), (u8)i)));
            if (((AtBatState *)gAtBat)->unk3777A == 0) {
                SCENE->mark[i]->v10(0);
            }
            if (((AtBatState *)gAtBat)->man[i].state == 2 && ((AtBatState *)gAtBat)->unk3777A <= 10) {
                SCENE->mark[i]->v10(0);
            }
        }
    }
}
#pragma cplusplus reset
#undef SCENE
#pragma pop

#pragma cplusplus on
class VCallObjBA2D4 {
public:
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
};
class SubObjBA5D0 : public VCallObjBA2D4 {
public:
    u8 pad[0x100 - 4];
};
struct ObjBA5D0 {
    u8 pad[0xE0];
    SubObjBA5D0 items[3];
};
/* Hides the names, the frames and the buttons of the little windows. */
extern "C" void RunnerBoxes_HideParts(u8 *arg0) {
    if (((RunnerBoxes *)arg0)->unkC1 != 0) {
        u8 *p = arg0;
        u8 *q = ((RunnerBoxes *)arg0)->objE0;
        u8 *r = ((RunnerBoxes *)arg0)->obj3F0;
        s32 i;
        for (i = 0; i < 3; i++) {
            (*(VCallObjBA2D4 **)(p + 0x3E0))->vf10(0);
            ((VCallObjBA2D4 *)q)->vf10(0);
            ((VCallObjBA2D4 *)r)->vf10(0);
            p += 4;
            q += 0x100;
            r += 0xE0;
        }
    }
}

/* Hides the names of the runners of the little windows. */
extern "C" void RunnerBoxes_HideNames(u8 *arg0) {
    if (((RunnerBoxes *)arg0)->unkC1 != 0) {
        u8 *p = arg0;
        s32 i;
        for (i = 0; i < 3; i++, p += 4) {
            (*(VCallObjBA2D4 **)(p + 0x3E0))->vf10(0);
        }
    }
}

#pragma cplusplus on
/* Shows the names of the runners that are on base. */
extern "C" void RunnerBoxes_ShowNames(u8 *arg0) {
    if (((RunnerBoxes *)arg0)->unkC1 != 0) {
        if (((AtBatState *)gAtBat)->man[0].on != 0) {
            ((VObjB8094Cls *)((RunnerBoxes *)arg0)->unk3E0)->vf10(1);
        }
        if (((AtBatState *)gAtBat)->man[1].on != 0 && ((AtBatState *)gAtBat)->view == 1) {
            ((VObjB8094Cls *)((RunnerBoxes *)arg0)->unk3E4)->vf10(1);
        }
        if (((AtBatState *)gAtBat)->man[2].on != 0) {
            ((VObjB8094Cls *)((RunnerBoxes *)arg0)->unk3E8)->vf10(1);
        }
    }
}
#pragma cplusplus reset

extern "C" void fn_1_BA4C4(void *arg0, s32 arg1) {
    RunnerBoxes_SetVisible(arg0, arg1);
}

extern "C" void RunnerBoxes_SetBoxVisible(ObjBA5D0 *, s32, s32);
/* Shows or hides the little windows of the runners. */
extern "C" void RunnerBoxes_SetVisible(void *arg0, s32 arg1) {
    ((RunnerBoxes *)arg0)->unkC0 = arg1;
    if (((AtBatState *)gAtBat)->man[0].on != 0) {
        RunnerBoxes_SetBoxVisible((ObjBA5D0 *)arg0, 0, arg1);
    }
    if (((AtBatState *)gAtBat)->man[1].on != 0 && ((AtBatState *)gAtBat)->view == 1) {
        RunnerBoxes_SetBoxVisible((ObjBA5D0 *)arg0, 1, arg1);
    }
    if (((AtBatState *)gAtBat)->man[2].on != 0) {
        RunnerBoxes_SetBoxVisible((ObjBA5D0 *)arg0, 2, arg1);
    }
    ((VCallObjBA2D4 *)(((RunnerBoxes *)arg0)->obj40))->vf10(arg1);
    ((VCallObjBA2D4 *)(((RunnerBoxes *)arg0)->obj80))->vf10(arg1);
    if (((RunnerBoxes *)arg0)->unk3C != 0) {
        ((VCallObjBA2D4 *)((RunnerBoxes *)arg0)->unk3C)->vf10(arg1);
    }
}

/* Shows one little window or hides it; from behind the pitcher it stays faint. */
extern "C" void RunnerBoxes_SetBoxVisible(ObjBA5D0 *arg0, s32 arg1, s32 arg2) {
    if (((AtBatState *)gAtBat)->view == 1) {
        f32 f = (arg2 != 0) ? 1.0f : 0.5f;
        Node_SetAlpha(&arg0->items[arg1], f);
        arg0->items[arg1].vf10(1);
    } else if (arg1 != 1) {
        arg0->items[arg1].vf10(arg2);
    }
}

extern "C" void Pane_SetRect(void *, void *);
struct ElemBA958 {
    u8 pad[0xE0];
};
struct ObjBA958 {
    u8 pad[0x1DD0];
    struct ElemBA958 items[3];
};
#pragma cplusplus on
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } V_BA67C __attribute__((aligned(16)));
extern "C" s32 Screen_GetPixelWidth(void *);
extern "C" s32 Screen_GetPixelHeight(void *);
extern "C" void *Math_SetVec4(void *, f32, f32, f32);
struct Spot_BA67C : V_BA67C {
    Spot_BA67C(f32 x, f32 y, f32 z) { Math_SetVec4(this, x, y, z); }
};
/* Where the cameras of the little windows stand and look, and the size of a card and of its window. */
static Spot_BA67C lightFrom_BA67C[3] = { Spot_BA67C(114.753685f, 34.07157f, -78.57531f), Spot_BA67C(0.0f, 34.07157f, -262.0f),
    Spot_BA67C(-114.753685f, 34.07157f, -78.57531f) };
static Spot_BA67C lightTo_BA67C[3] = { Spot_BA67C(184.74706f, 0.20556f, -204.32664f), Spot_BA67C(0.0f, 0.20556f, -408.0f),
    Spot_BA67C(-184.74706f, 0.20556f, -204.32664f) };
static Spot_BA67C cardSize_BA67C(94.0f, 64.0f, 0.0f);
static Spot_BA67C windowSize_BA67C(79.0f, 50.0f, 0.0f);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Camera_SetEye(void *, void *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" f32 Vec_GetLength(void *);
extern "C" void Vec_AddSelf(void *, void *);
/* Points the camera of each little window at its base and puts its centre at its place of the screen. */
extern "C" void RunnerBoxes_PlaceCameras(u8 *self) {
    V_BA67C pos;
    void *obj;
    s16 *p;
    u32 i;
    Math_ClearVec4(&pos);
    for (i = 0; i < 3; i++) {
        obj = &((Scene_B92C8 *)self)->world[i];
        if (((AtBatState *)gAtBat)->view == 1) {
            p = ((s16 *(*)(s32, s32))Layout_GetPlace)(FILE_env_game, cardPos_B92C8[1][i]);
        } else {
            p = ((s16 *(*)(s32, s32))Layout_GetPlace)(FILE_env_game, cardPos_B92C8[0][i]);
        }
        if (p != 0) {
            V_BA67C q;
            V_BA67C v;
            f32 y = (f32)p[1] + cardSize_BA67C.y / 2.0f - (f32)(Layout_GetHeight() / 2);
            f32 x = (f32)p[0] + cardSize_BA67C.x / 2.0f - (f32)(Layout_GetWidth() / 2);
            f32 w;
            Vec4_Set(&pos, x, y, 0.0f, 1.0f);
            w = (f32)Screen_GetPixelWidth(gGraphics);
            pos.x *= (f32)Layout_GetWidth() / w;
            w = (f32)Screen_GetPixelHeight(gGraphics);
            pos.y *= (f32)Layout_GetHeight() / w;
            Camera_SetOffsetPoint(obj, (f32 *)&pos);
            Vec_Subtract(&q, &lightFrom_BA67C[i], &lightTo_BA67C[i]);
            f32 length = Vec_GetLength(&q);
            Vec_SetLength((f32 *)&q, length * lightDist_B92C8);
            Vec_AddSelf(&q, &lightTo_BA67C[i]);
            Camera_SetEye(obj, &q);
            Camera_SetTarget(obj, (f32 *)&lightTo_BA67C[i]);
            Camera_SetUp(obj, (f32 *)Math_SetVec4(&v, 0.0f, 1.0f, 0.0f));
            Camera_SetFov(obj, lightPower_B92C8 * lightScale_B92C8);
        }
    }
}
#pragma fp_contract reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Works out the rectangle of the screen of each little window. */
extern "C" void RunnerBoxes_PlaceWindows(ObjBA958 *arg0) {
    f32 rect[4];
    s16 *xy;
    u32 i;

    Math_ClearRect(rect);
    for (i = 0; i < 3; i++) {
        if (((AtBatState *)gAtBat)->view == 1) {
            xy = Layout_GetPlace(FILE_env_game, cardPos_B92C8[1][i]);
        } else {
            xy = Layout_GetPlace(FILE_env_game, cardPos_B92C8[0][i]);
        }
        if (xy != 0) {
            rect[0] = 7.0f + xy[0];
            rect[1] = 7.0f + xy[1];
            rect[2] = rect[0] + windowSize_BA67C.x;
            rect[3] = rect[1] + windowSize_BA67C.y;
            Pane_SetClipping(&arg0->items[i], 1);
            Pane_SetRect(&arg0->items[i], rect);
        }
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus reset

#pragma cplusplus reset

void *lbl_1_data_100AC[7] = {
    0, 0, (void *)RunnerBoxes_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RunnerBoxes_Update,
    (void *)UpdateTask_End_4B1C
};
