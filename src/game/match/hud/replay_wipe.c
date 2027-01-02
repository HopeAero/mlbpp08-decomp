/* ReplayWipe, Quad and Screen. Code from 0xB5F88 to 0xB8124 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/hud/edge_marks.h"
#include "engine/2d/quad.h"
#include "engine/file/file_data.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "engine/scene/node3d.h"
#include "engine/sound/sound_director.h"
#include "engine/system/scene.h"
#include "game/menu/boot_scene.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/system/mode_loader.h"
#include "engine/gfx/camera.h"
#include "engine/file/surf_builder.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/menu/types.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
f32 Math_CosFloat(f32);
void *ReplayWipe_New(void *, void *);
#ifdef __cplusplus
}
#endif
extern void Node3D_SetUniformScale(void *, f32);
extern void Node3D_SetRotationZ(void *, f32);
extern void Node3D_SetChanged(void *, s32);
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
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *ReplayWipe_Create(void *);
extern void ReplayWipe_Build(void *, void *);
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
extern MatchState *gMatch;
extern void __destroy_arr(void *, void *, s32, s32);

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

extern void Camera_Destroy(void *, s32);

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
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);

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
extern "C" void Node3D_SetChanged(void *, s32);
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
extern MatchState *gMatch;

/* Creates the curtain with the emblems of both teams that covers the start and the end of a replay. */
extern "C" void *ReplayWipe_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x1140);
    if (p != 0) {
        p = ReplayWipe_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    ReplayWipe_Build(p, arg1);
    return p;
}

typedef struct ReplayWipe {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ u8 obj140[0x2C0];
    /* 0400 */ u8 quad[0x100];
    /* 0500 */ s32 unk500;
    /* 0504 */ u8 pad504[0xC];
    /* 0510 */ u8 picture1[0x100];
    /* 0610 */ s32 unk610;
    /* 0614 */ u8 pad614[0xC];
    /* 0620 */ u8 picture2[0x100];
    /* 0720 */ s32 unk720;
    /* 0724 */ u8 pad724[0xC];
    /* 0730 */ u8 picture3[0x100];
    /* 0830 */ u8 obj830[0x1E0];
    /* 0A10 */ s32 unkA10;
    /* 0A14 */ s32 unkA14;
    /* 0A18 */ s32 unkA18;
    /* 0A1C */ s32 unkA1C;
    /* 0A20 */ s32 unkA20;
    /* 0A24 */ s32 unkA24;
    /* 0A28 */ s32 unkA28;
    /* 0A2C */ s32 unkA2C;
    /* 0A30 */ u8 objA30[0x1E0];
    /* 0C10 */ s32 unkC10;
    /* 0C14 */ s32 unkC14;
    /* 0C18 */ s32 unkC18;
    /* 0C1C */ s32 unkC1C;
    /* 0C20 */ s32 unkC20;
    /* 0C24 */ s32 unkC24;
    /* 0C28 */ s32 unkC28;
    /* 0C2C */ s32 unkC2C;
    /* 0C30 */ u8 objC30[0x1E0];
    /* 0E10 */ s32 unkE10;
    /* 0E14 */ s32 unkE14;
    /* 0E18 */ s32 unkE18;
    /* 0E1C */ s32 unkE1C;
    /* 0E20 */ s32 unkE20;
    /* 0E24 */ s32 unkE24;
    /* 0E28 */ u8 padE28[0x8];
    /* 0E30 */ u8 objE30[0x1E0];
    /* 1010 */ s32 unk1010;
    /* 1014 */ s32 unk1014;
    /* 1018 */ u8 pad1018[0x8];
    /* 1020 */ u8 obj1020[0xF0];
    /* 1110 */ s32 unk1110;
    /* 1114 */ s32 unk1114;
    /* 1118 */ s32 unk1118;
    /* 111C */ s32 unk111C;
    /* 1120 */ s32 unk1120;
    /* 1124 */ s32 unk1124;
    /* 1128 */ s32 unk1128;
    /* 112C */ s32 unk112C;
    /* 1130 */ s32 unk1130;
    /* 1134 */ f32 unk1134;
    /* 1138 */ s32 unk1138;
    /* 113C */ u8 unk113C;
    /* 113D */ u8 unk113D;
    /* 113E */ u8 unk113E;
} ReplayWipe;
extern "C" void *lbl_1_data_F608[];
/* Prepares the empty curtain of a replay. */
extern "C" void *ReplayWipe_Create(void *arg0) {
    u8 *p;
    UpdateTask_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = ((u8 *)lbl_1_data_F608);
    Scene_Init(((ReplayWipe *)p)->obj40);
    Camera_Create(((ReplayWipe *)p)->obj140);
    Quad_Create(((ReplayWipe *)p)->quad);
    ((ReplayWipe *)p)->unk500 = 0;
    Picture_Create(((ReplayWipe *)p)->picture1);
    ((ReplayWipe *)p)->unk610 = 0;
    Picture_Create(((ReplayWipe *)p)->picture2);
    ((ReplayWipe *)p)->unk720 = 0;
    Picture_Create(((ReplayWipe *)p)->picture3);
    __construct_array(((ReplayWipe *)p)->obj830, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ReplayWipe *)p)->objA30, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ReplayWipe *)p)->objC30, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(((ReplayWipe *)p)->objE30, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    Node3D_Init(((ReplayWipe *)p)->obj1020);
    ((ReplayWipe *)p)->unk1134 = 0.0f;
    ((ReplayWipe *)p)->unk1138 = 1;
    ((ReplayWipe *)p)->unk113E = 1;
    ((ReplayWipe *)p)->unk113C = 0;
    ((ReplayWipe *)p)->unk113D = 0;
    ((ReplayWipe *)p)->unkA10 = 0;
    ((ReplayWipe *)p)->unkA20 = 0;
    ((ReplayWipe *)p)->unkA14 = 0;
    ((ReplayWipe *)p)->unkA24 = 0;
    ((ReplayWipe *)p)->unkA18 = 0;
    ((ReplayWipe *)p)->unkA28 = 0;
    ((ReplayWipe *)p)->unkA1C = 0;
    ((ReplayWipe *)p)->unkA2C = 0;
    ((ReplayWipe *)p)->unkC10 = 0;
    ((ReplayWipe *)p)->unkC20 = 0;
    ((ReplayWipe *)p)->unkC14 = 0;
    ((ReplayWipe *)p)->unkC24 = 0;
    ((ReplayWipe *)p)->unkC18 = 0;
    ((ReplayWipe *)p)->unkC28 = 0;
    ((ReplayWipe *)p)->unkC1C = 0;
    ((ReplayWipe *)p)->unkC2C = 0;
    ((ReplayWipe *)p)->unkE10 = 0;
    ((ReplayWipe *)p)->unkE1C = 0;
    ((ReplayWipe *)p)->unkE14 = 0;
    ((ReplayWipe *)p)->unkE20 = 0;
    ((ReplayWipe *)p)->unkE18 = 0;
    ((ReplayWipe *)p)->unkE24 = 0;
    ((ReplayWipe *)p)->unk1110 = 0;
    ((ReplayWipe *)p)->unk1114 = 0;
    ((ReplayWipe *)p)->unk1118 = 0;
    ((ReplayWipe *)p)->unk111C = 0;
    ((ReplayWipe *)p)->unk1120 = 0;
    ((ReplayWipe *)p)->unk1124 = 0;
    ((ReplayWipe *)p)->unk1128 = 0;
    ((ReplayWipe *)p)->unk112C = 0;
    ((ReplayWipe *)p)->unk1130 = 0;
    ((ReplayWipe *)p)->unk1010 = 0;
    ((ReplayWipe *)p)->unk1014 = 0;
    return arg0;
}
/* screen that presents the two teams: the bars of each side, their emblems, the letters and the falling leaves */
struct Image_B61B8 { virtual ~Image_B61B8(); };
struct Camera_B61B8 { virtual void vf08(); virtual void vf0C(); virtual void show(s32); u8 pad4[0x2BC]; };
struct Node_B61B8 { u8 pad0[0xF0]; };
struct Plane_B61B8 { u8 pad0[0x100]; };
struct Presentation_B61B8 {
    void *vt;
    u8 pad4[0x3C];
    Plane_B61B8 view;            /* 0x40 */
    Camera_B61B8 camera;         /* 0x140 */
    Plane_B61B8 back;            /* 0x400 */
    Image_B61B8 *titleImage;     /* 0x500 */
    u8 pad504[0xC];
    Plane_B61B8 title;           /* 0x510 */
    Image_B61B8 *upperImage;     /* 0x610 */
    u8 pad614[0xC];
    Plane_B61B8 upper;           /* 0x620 */
    Image_B61B8 *lowerImage;     /* 0x720 */
    u8 pad724[0xC];
    Plane_B61B8 lower;           /* 0x730 */
    Node_B61B8 ray[2];           /* 0x830 */
    Image_B61B8 *rayQuad[2][4];  /* 0xA10 */
    Node_B61B8 ring[2];          /* 0xA30 */
    Image_B61B8 *ringQuad[2][4]; /* 0xC10 */
    Node_B61B8 plate[2];         /* 0xC30 */
    Image_B61B8 *plateQuad[2][3]; /* 0xE10 */
    u8 padE28[8];
    Node_B61B8 emblem[2];        /* 0xE30 */
    Image_B61B8 *emblemQuad[2];  /* 0x1010 */
    u8 pad1018[8];
    Node_B61B8 leaf;             /* 0x1020 */
    Image_B61B8 *leafQuad[9];    /* 0x1110 */
    f32 time;                    /* 0x1134 */
    s32 w1138;
    u8 fading;                   /* 0x113C */
    u8 closing;                  /* 0x113D */
    u8 finished;                 /* 0x113E */
};
struct Leaf_B61B8 { f32 width, height, scale, lastScale, x, y, moveX, moveY, alpha; };
struct Emblem_B61B8 { s32 file; u32 image, palette; };
struct Made_B61B8 { s32 file; u32 image, palette[4]; };
#pragma cplusplus off
typedef struct Color_B61B8 { f32 r, g, b, a; } __attribute__((aligned(16))) Color_B61B8;
#pragma cplusplus reset
Leaf_B61B8 leaves_B61B8[9] = {
    { 317.0f, 248.0f, 1.0f, 1.892f, -161.5f, -151.0f, -75.2f, 37.6f, 0.25f },
    { 235.0f, 184.0f, 1.0f, 1.892f, -90.5f, -143.0f, -75.2f, 37.6f, 0.5f },
    { 326.0f, 254.0f, 1.0f, 1.892f, -234.0f, -56.0f, -75.2f, 37.6f, 0.5f },
    { 293.0f, 228.0f, 1.0f, 2.094f, -36.5f, 186.0f, -47.5f, 95.0f, 0.25f },
    { 194.0f, 174.0f, 1.0f, 2.094f, -133.0f, 148.0f, -47.5f, 95.0f, 0.5f },
    { 249.0f, 194.0f, 1.0f, 2.094f, -59.5f, 218.0f, -47.5f, 95.0f, 0.5f },
    { 335.0f, 262.0f, 1.0f, 1.868f, 155.5f, 26.0f, 130.5f, 95.0f, 0.25f },
    { 314.0f, 257.0f, 1.0f, 1.868f, 176.0f, -80.5f, 130.5f, 95.0f, 0.5f },
    { 252.0f, 198.0f, 1.0f, 1.868f, 267.0f, -127.0f, 130.5f, 95.0f, 0.5f },
};
Emblem_B61B8 teamEmblems_B61B8[32] = {
    { FILE_env_teamlogo01, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo02, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo03, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo04, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo05, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo06, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo07, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo08, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo09, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo10, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo11, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo12, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo13, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo14, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo15, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo16, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo17, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo18, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo19, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo20, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo21, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo22, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo23, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo24, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo25, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo26, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo27, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo28, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo29, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo30, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo31, 0x40000360, 0x400105a0 },
    { FILE_env_teamlogo32, 0x40000360, 0x400105a0 },
};
Emblem_B61B8 otherEmblems_B61B8[30] = {
    { FILE_env_teamlogo_aaa01, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa02, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa03, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa04, 0x400003a0, 0x400105e0 },
    { FILE_env_teamlogo_aaa05, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa06, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa07, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa08, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa09, 0x400003a0, 0x400105e0 },
    { FILE_env_teamlogo_aaa10, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa11, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa12, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa13, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa14, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa15, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa16, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa17, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa18, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa19, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa20, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa21, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa22, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa23, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa24, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa25, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa26, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa27, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa28, 0x400003c0, 0x40010600 },
    { FILE_env_teamlogo_aaa29, 0x400003a0, 0x400105e0 },
    { FILE_env_teamlogo_aaa30, 0x400003a0, 0x400105e0 },
};
Emblem_B61B8 leagueEmblems_B61B8[9] = {
    { FILE_env_scs_teamlogo01, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo02, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo03, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo04, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo05, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo06, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo07, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo08, 0x40000380, 0x400105c0 },
    { FILE_env_scs_teamlogo09, 0x40000380, 0x400105c0 },
};
f32 emblemSize_B61B8[2] = { 145.0f, 170.0f };
f32 emblemArea_B61B8[4] = { 0.0f, 0.0f, 145.0f, 170.0f };
f32 madeArea_B61B8[4] = { 0.0f, 0.0f, 158.0f, 190.0f };
Made_B61B8 madeEmblems_B61B8[38] = {
    { FILE_env_arrange_logo01, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo02, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo03, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo04, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo05, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo06, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo07, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo08, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo09, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo10, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo11, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo12, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo13, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo14, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo15, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo16, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo17, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo18, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo19, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo20, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo21, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo22, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo23, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo24, 0x40000020, { 0x40010260, 0x40010480, 0x400106a0, 0x400108c0 } },
    { FILE_env_arrange_logo25, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo26, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo27, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo28, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo29, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo30, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo31, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo32, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo33, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo34, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo35, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo36, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo37, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
    { FILE_env_arrange_logo38, 0x40000020, { 0x40010260, 0x40010260, 0x40010260, 0x40010260 } },
};
extern "C" Color_B61B8 *Math_SetVec4(Color_B61B8 *, f32, f32, f32);
extern "C" Color_B61B8 *Math_SetRect(Color_B61B8 *, f32, f32, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
extern "C" void Node3D_SetRotationZ(void *, f32);
extern "C" void Node3D_SetUniformScale(void *, f32);
extern "C" void Quad_SetX(u8 *, f32);
extern "C" void Quad_SetY(u8 *, f32);
extern "C" void Quad_SetScaleX(u8 *, f32);
extern "C" void Quad_SetScaleY(u8 *, f32);
extern "C" f32 ReplayWipe_GetProgress(void *, f32, f32);
#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
/* Frees the curtain of a replay. */
extern "C" void *ReplayWipe_Destroy(Presentation_B61B8 *self, s32 deleting) {
    Presentation_B61B8 *row; /* the same object moved so that slot 0 of every list is the current one */
    if (self != 0) {
        self->vt = ((u8 *)lbl_1_data_F608);
        if (self->titleImage) {
            delete self->titleImage;
            self->titleImage = 0;
        }
        if (self->upperImage) {
            delete self->upperImage;
            self->upperImage = 0;
        }
        if (self->lowerImage) {
            delete self->lowerImage;
            self->lowerImage = 0;
        }
        s32 step, i;
        for (i = 0, step = 0; i < 4; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->rayQuad[0][0]) {
                delete row->rayQuad[0][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->rayQuad[0][0] = 0;
            }
            if (row->rayQuad[1][0]) {
                delete row->rayQuad[1][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->rayQuad[1][0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 4; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->ringQuad[0][0]) {
                delete row->ringQuad[0][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->ringQuad[0][0] = 0;
            }
            if (row->ringQuad[1][0]) {
                delete row->ringQuad[1][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->ringQuad[1][0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 3; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->plateQuad[0][0]) {
                delete row->plateQuad[0][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->plateQuad[0][0] = 0;
            }
            if (row->plateQuad[1][0]) {
                delete row->plateQuad[1][0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->plateQuad[1][0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 9; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->leafQuad[0]) {
                delete row->leafQuad[0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->leafQuad[0] = 0;
            }
        }
        for (s32 i = 0, step = 0; i < 2; i++, step += 4) {
            row = (Presentation_B61B8 *)((u8 *)self + step);
            if (row->emblemQuad[0]) {
                delete row->emblemQuad[0];
                row = (Presentation_B61B8 *)((u8 *)self + step);
                row->emblemQuad[0] = 0;
            }
        }
        Node3D_Destroy(&self->leaf, -1);
        __destroy_arr(self->emblem, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->plate, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->ring, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->ray, (void *)Node3D_Destroy, 0xF0, 2);
        Picture_Destroy(&self->lower, -1);
        Picture_Destroy(&self->upper, -1);
        Picture_Destroy(&self->title, -1);
        Quad_Destroy(&self->back, -1);
        Camera_Destroy(&self->camera, -1);
        Scene_Destroy(&self->view, -1);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma pop
/* moves the presentation one frame: it appears, the two sides cross, they grow and it fades out */
#pragma push
#pragma fp_contract off
/* Moves the curtain of a replay: it covers the screen, shows the emblems and opens. */
extern "C" void ReplayWipe_Update(Presentation_B61B8 *self) {
    f32 value;
    f32 height;
    self->fading = 0;
    if (self->finished == 0 && self->time <= 120.0f) {
        f32 alpha1 = ReplayWipe_GetProgress(self, 0.0f, 30.0f);
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 0, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 1, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 2, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        { Color_B61B8 color; Quad_SetCornerColor(&self->back, 3, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, alpha1)); }
        Node_SetAlpha(&self->title, alpha1);
        Node_SetAlpha(&self->upper, alpha1);
        Node_SetAlpha(&self->lower, alpha1);
        Node_SetChildrenAlpha(&self->ray[0], alpha1);
        Node_SetChildrenAlpha(&self->ray[1], alpha1);
        Node_SetChildrenAlpha(&self->ring[0], alpha1);
        Node_SetChildrenAlpha(&self->ring[1], alpha1);
        Node_SetChildrenAlpha(&self->plate[0], alpha1);
        Node_SetChildrenAlpha(&self->plate[1], alpha1);
        Node_SetChildrenAlpha(&self->leaf, alpha1);
        if (1.0f != alpha1) {
            self->fading = 1;
        }
        f32 done1 = ReplayWipe_GetProgress(self, 0.0f, 120.0f);
        for (s32 i = 0; i < 9; i++) {
            Quad_SetX((u8 *)self->leafQuad[i], leaves_B61B8[i].x + done1 * leaves_B61B8[i].moveX);
            Quad_SetY((u8 *)self->leafQuad[i], leaves_B61B8[i].y + done1 * leaves_B61B8[i].moveY);
            f32 grow = leaves_B61B8[i].lastScale - leaves_B61B8[i].scale;
            f32 scale1 = leaves_B61B8[i].scale + grow * done1;
            Quad_SetScaleX((u8 *)self->leafQuad[i], scale1);
            Quad_SetScaleY((u8 *)self->leafQuad[i], scale1);
        }
        f32 done2 = ReplayWipe_GetProgress(self, 0.0f, 50.0f);
        f32 sine = Math_SinFloat(0.7853982f + 0.7853982f * done2);
        f32 cosine = Math_CosFloat(0.7853982f + 0.7853982f * done2);
        f32 x1 = -624.0f + 498.0f * sine;
        f32 y1 = 498.0f * cosine;
        Node3D_SetX(&self->ray[0], x1);
        Node3D_SetY(&self->ray[0], y1);
        Node3D_SetX(&self->ring[0], x1);
        Node3D_SetY(&self->ring[0], y1);
        Node3D_SetX(&self->plate[0], x1);
        Node3D_SetY(&self->plate[0], y1);
        value = 624.0f - 498.0f * sine;
        height = -(498.0f * cosine);
        Node3D_SetX(&self->ray[1], value);
        Node3D_SetY(&self->ray[1], height);
        Node3D_SetX(&self->ring[1], value);
        Node3D_SetY(&self->ring[1], height);
        Node3D_SetX(&self->plate[1], value);
        Node3D_SetY(&self->plate[1], height);
        f32 done3 = ReplayWipe_GetProgress(self, 50.0f, 80.0f);
        if (0.0f != done3) {
            f32 x3 = -126.0f;
            f32 y3 = -(20.0f * done3);
            Node3D_SetX(&self->ray[0], x3);
            Node3D_SetY(&self->ray[0], y3);
            Node3D_SetX(&self->ring[0], x3);
            Node3D_SetY(&self->ring[0], y3);
            Node3D_SetX(&self->plate[0], x3);
            Node3D_SetY(&self->plate[0], y3);
            value = 126.0f;
            height = 20.0f * done3;
            Node3D_SetX(&self->ray[1], value);
            Node3D_SetY(&self->ray[1], height);
            Node3D_SetX(&self->ring[1], value);
            Node3D_SetY(&self->ring[1], height);
            Node3D_SetX(&self->plate[1], value);
            Node3D_SetY(&self->plate[1], height);
        }
        f32 done4 = ReplayWipe_GetProgress(self, 50.0f, 90.0f);
        value = 2.0f - done4;
        Node3D_SetUniformScale(&self->ring[0], value);
        Node3D_SetUniformScale(&self->ring[1], value);
        f32 done5 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        if (0.0f != done5) {
            value = 1.0f + done5;
            Node3D_SetUniformScale(&self->ring[0], value);
            Node3D_SetUniformScale(&self->ring[1], value);
        }
        f32 done6 = ReplayWipe_GetProgress(self, 10.0f, 50.0f);
        value = 1.5707964f - 1.5707964f * done6;
        Node3D_SetRotationZ(&self->plate[0], value);
        Node3D_SetRotationZ(&self->plate[0], value);
        Node3D_SetRotationZ(&self->plate[1], value);
        Node3D_SetRotationZ(&self->plate[1], value);
        f32 done7 = ReplayWipe_GetProgress(self, 20.0f, 90.0f);
        value = 1.5f - 0.5f * done7;
        Node3D_SetUniformScale(&self->plate[0], value);
        Node3D_SetUniformScale(&self->plate[1], value);
        f32 done8 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        if (0.0f != done8) {
            value = 1.0f + 0.5f * done8;
            Node3D_SetUniformScale(&self->plate[0], value);
            Node3D_SetUniformScale(&self->plate[1], value);
        }
        f32 done9 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        value = 25.0f * done9;
        Node3D_SetUniformScale(&self->ray[0], value);
        Node3D_SetUniformScale(&self->ray[1], value);
        f32 done10 = ReplayWipe_GetProgress(self, 90.0f, 120.0f);
        if (0.0f != done10) {
            value = 1.0f - done10;
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 0, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 1, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 2, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            { Color_B61B8 color; Quad_SetCornerColor(&self->back, 3, (Color_B61B8 *)Math_SetFourFloats(&color, 0.0f, 0.2f, 0.4f, value)); }
            Node_SetAlpha(&self->title, value);
            Node_SetAlpha(&self->upper, value);
            Node_SetAlpha(&self->lower, value);
            Node_SetChildrenAlpha(&self->ray[0], value);
            Node_SetChildrenAlpha(&self->ray[1], value);
            Node_SetChildrenAlpha(&self->ring[0], value);
            Node_SetChildrenAlpha(&self->ring[1], value);
            Node_SetChildrenAlpha(&self->plate[0], value);
            Node_SetChildrenAlpha(&self->plate[1], value);
            Node_SetChildrenAlpha(&self->leaf, value);
        }
        if (0.0f != done10) {
            self->fading = 1;
        }
        if (self->time <= 80.0f || self->closing == 1) {
            self->time += 2.0f;
        }
        if (self->time >= 120.0f) {
            self->camera.show(0);
            self->finished = 1;
        }
    }
}
#pragma pop

extern "C" void Node3D_SetChanged(void *, s32);
/* Puts a flat picture at a place from left to right. */
extern "C" void Quad_SetX(u8 *arg0, f32 arg1) {
    *(f32 *)(&((Quad *)arg0)->node.unk4[60]) = arg1;
    Node3D_SetChanged((u8 *)&((Quad *)arg0)->node, 1);
}

/* Puts a flat picture at a height. */
extern "C" void Quad_SetY(u8 *arg0, f32 arg1) {
    *(f32 *)(&((Quad *)arg0)->node.unk4[64]) = arg1;
    Node3D_SetChanged((u8 *)&((Quad *)arg0)->node, 1);
}

/* Changes the width of a flat picture. */
extern "C" void Quad_SetScaleX(u8 *arg0, f32 arg1) {
    *(f32 *)(&((Quad *)arg0)->node.unk58[8]) = arg1;
    Node3D_SetChanged((u8 *)&((Quad *)arg0)->node, 1);
}

/* Changes the height of a flat picture. */
extern "C" void Quad_SetScaleY(u8 *arg0, f32 arg1) {
    *(f32 *)(&((Quad *)arg0)->node.unk58[12]) = arg1;
    Node3D_SetChanged((u8 *)&((Quad *)arg0)->node, 1);
}

#pragma cplusplus reset

extern f64 cos(f64);
/* Cosine of an angle. */
f32 Math_CosFloat(f32 arg0) {
    return cos(arg0);
}
#pragma cplusplus on
extern "C" void *TexQuad_New(void *, void *, void *, s32, Color_B61B8 *, Color_B61B8 *, Color_B61B8 *, Color_B61B8 *);
extern "C" void TexQuad_SetIgnoreParent(void *, s32);
extern "C" void TexQuad_SetSize(void *, f32, f32);
extern "C" void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern "C" void *TexQuad_GetRenderState(void *);
extern "C" void Node3D_SetScale(void *, void *);
extern "C" void Quad_SetAngle(u8 *, f32);
extern "C" void Screen_SetQuadAlpha(u8 *, f32);
/* builds the presentation of the two teams */
#pragma push
#pragma dont_inline on
/* Creates the background, the emblems, the rays, the rings and the leaves of the curtain of a replay. */
extern "C" void ReplayWipe_Build(void *arg0, void *parent) {
    Presentation_B61B8 *self = (Presentation_B61B8 *)arg0;
    Color_B61B8 eye, target, up, rect, back0, back1, back2, back3;
    Color_B61B8 cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i, j;
    void *image;
    void *palette;
    Screen_AttachNode(&self->view, (void *)parent);
    Screen_AttachNode(&self->camera, (void *)&self->view);
    Camera_SetLookAt(&self->camera, Math_SetVec4(&eye, 0.0f, 0.0f, 1400.0f), Math_SetVec4(&target, 0.0f, 0.0f, -1.0f), Math_SetVec4(&up, 0.0f, 1.0f, 0.0f));
    self->camera.show(0);
    Screen_AttachNode(&self->back, (void *)&self->camera);
    Quad_SetRect(&self->back, Math_SetRect(&rect, 0.0f, 0.0f, 512.0f, 448.0f));
    Quad_SetCornerColor(&self->back, 0, (Color_B61B8 *)Math_SetFourFloats(&back0, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 1, (Color_B61B8 *)Math_SetFourFloats(&back1, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 2, (Color_B61B8 *)Math_SetFourFloats(&back2, 0.0f, 0.2f, 0.4f, 1.0f));
    Quad_SetCornerColor(&self->back, 3, (Color_B61B8 *)Math_SetFourFloats(&back3, 0.0f, 0.2f, 0.4f, 1.0f));
    self->titleImage = (Image_B61B8 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->titleImage, FILE_env_replay_catchy, 0x40000948);
    SurfBuilder_AddGroup(self->titleImage, FILE_env_replay_catchy, 0x40000BC8);
    Screen_AttachNode(&self->title, (void *)&self->camera);
    Picture_SetData(&self->title, SurfBuilder_Build(self->titleImage, 1));
    self->upperImage = (Image_B61B8 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->upperImage, FILE_env_replay_catchy, 0x40000C80);
    Screen_AttachNode(&self->upper, (void *)&self->camera);
    Picture_SetData(&self->upper, SurfBuilder_Build(self->upperImage, 1));
    self->lowerImage = (Image_B61B8 *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->lowerImage, FILE_env_replay_catchy, 0x40000D38);
    Screen_AttachNode(&self->lower, (void *)&self->camera);
    Picture_SetData(&self->lower, SurfBuilder_Build(self->lowerImage, 1));
    {
    image = FileData_LoadTexture(FILE_env_replay_catchy, 0x40000D60);
    palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x40001FA0);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ray[i], (void *)&self->camera);
        for (j = 0; j < 4; j++) {
            cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->rayQuad[i][j] = (Image_B61B8 *)TexQuad_New(&self->ray[i], image, palette, 0x22, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->rayQuad[i][j], 0);
            TexQuad_SetSize(self->rayQuad[i][j], 10.0f, 128.0f);
            TexQuad_SetTexelRect(self->rayQuad[i][j], 0, 0, 10, 128);
            Quad_SetAngle((u8 *)self->rayQuad[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->rayQuad[i][j]), 1);
        }
    }
    }
    {
    image = FileData_LoadTexture(FILE_env_replay_catchy, 0x40006220);
    palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x4000A460);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->ring[i], (void *)&self->camera);
        for (j = 0; j < 4; j++) {
            Color_B61B8 d, c, b, a;
            cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->ringQuad[i][j] = (Image_B61B8 *)TexQuad_New(&self->ring[i], image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->ringQuad[i][j], 0);
            TexQuad_SetSize(self->ringQuad[i][j], 108.0f, 108.0f);
            TexQuad_SetTexelRect(self->ringQuad[i][j], 0, 0, 107, 107);
            Quad_SetAngle((u8 *)self->ringQuad[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringQuad[i][j]), 1);
        }
    }
    }
    s32 area[3][4] = { { 0, 0, 47, 190 }, { 47, 0, 49, 190 }, { 49, 0, 100, 190 } };
    s32 size[3][2] = { { 47, 180 }, { 74, 180 }, { 47, 180 } };
    image = FileData_LoadTexture(FILE_env_replay_catchy, 0x4001AB80);
    palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x40022DC0);
    for (s32 i = 0; i < 2; i++) {
        Screen_AttachNode(&self->plate[i], (void *)&self->camera);
        for (s32 j = 0; j < 3; j++) {
            Color_B61B8 d, c, b, a;
            cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->plateQuad[i][j] = (Image_B61B8 *)TexQuad_New(&self->plate[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->plateQuad[i][j], 0);
            TexQuad_SetSize(self->plateQuad[i][j], size[j][0], size[j][1]);
            TexQuad_SetTexelRect(self->plateQuad[i][j], area[j][0], area[j][1], area[j][2], area[j][3]);
            if (j == 0) {
                Quad_SetX((u8 *)self->plateQuad[i][j], -(size[0][0] / 2 + size[1][0] / 2));
            } else if (j == 2) {
                Quad_SetX((u8 *)self->plateQuad[i][j], size[2][0] / 2 + size[1][0] / 2);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        u8 emblem;
        Screen_AttachNode(&self->emblem[i], (void *)&self->plate[i]);
        Node3D_SetIgnoreParent(&self->emblem[i], 0);
        u8 *team = gMatch->teamData[i].arrangeTeam;
        if (team != 0) {
            if (Match_IsSeasonMode() != 0) {
                emblem = gMatch->teamData[i].team;
            } else {
                emblem = gMatch->teamData[i].recordTeam;
            }
        } else {
            emblem = gMatch->teamData[i].team;
        }
        { Color_B61B8 scale; Node3D_SetScale(&self->emblem[i], Math_SetVec4(&scale, 1.0f, 0.8571f, 1.0f)); }
        if (Team_IsMii(emblem) != 0) {
            u8 away = i != 0 ? 1 : 0;
            image = FileData_LoadTexture(madeEmblems_B61B8[12].file, madeEmblems_B61B8[12].image);
            palette = FileData_LoadPalette(madeEmblems_B61B8[12].file, madeEmblems_B61B8[12].palette[away]);
            {
                Color_B61B8 d, c, b, a;
                cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)madeArea_B61B8[0], (u32)madeArea_B61B8[1], (u32)madeArea_B61B8[2], (u32)madeArea_B61B8[3]);
            }
        } else if (Team_IsSuccess(emblem) != 0) {
            Emblem_B61B8 *entry = &leagueEmblems_B61B8[emblem - 0x43];
            image = FileData_LoadTexture(entry->file, entry->image);
            palette = FileData_LoadPalette(entry->file, entry->palette);
            {
                Color_B61B8 d, c, b, a;
                cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)emblemArea_B61B8[0], (u32)emblemArea_B61B8[1], (u32)emblemArea_B61B8[2], (u32)emblemArea_B61B8[3]);
            }
        } else if (team != 0 && fn_1_9CE74(team) != 0) {
            Made_B61B8 *entry = &madeEmblems_B61B8[team[0x17]];
            u8 color = team[0x18];
            image = FileData_LoadTexture(entry->file, entry->image);
            palette = FileData_LoadPalette(entry->file, entry->palette[color]);
            {
                Color_B61B8 d, c, b, a;
                cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)madeArea_B61B8[0], (u32)madeArea_B61B8[1], (u32)madeArea_B61B8[2], (u32)madeArea_B61B8[3]);
            }
        } else {
            if (Team_IsMlb(emblem) != 0 || Team_IsSuccess(emblem) != 0 || Team_IsMii(emblem) != 0) {
                Emblem_B61B8 *entry = &teamEmblems_B61B8[emblem - 1];
                image = FileData_LoadTexture(entry->file, entry->image);
                palette = FileData_LoadPalette(entry->file, entry->palette);
            } else {
                Emblem_B61B8 *entry = &otherEmblems_B61B8[emblem - 0x5E];
                image = FileData_LoadTexture(entry->file, entry->image);
                palette = FileData_LoadPalette(entry->file, entry->palette);
            }
            {
                Color_B61B8 d, c, b, a;
                cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
                cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
                self->emblemQuad[i] = (Image_B61B8 *)TexQuad_New(&self->emblem[i], image, palette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
                TexQuad_SetIgnoreParent(self->emblemQuad[i], 0);
                TexQuad_SetSize(self->emblemQuad[i], emblemSize_B61B8[0], emblemSize_B61B8[1]);
                TexQuad_SetTexelRect(self->emblemQuad[i], (u32)emblemArea_B61B8[0], (u32)emblemArea_B61B8[1], (u32)emblemArea_B61B8[2], (u32)emblemArea_B61B8[3]);
            }
        }
    }
    void *leafImage = FileData_LoadTexture(FILE_env_replay_catchy, 0x4000E6E0);
    void *leafPalette = FileData_LoadPalette(FILE_env_replay_catchy, 0x40012920);
    Screen_AttachNode(&self->leaf, (void *)&self->camera);
    for (s32 i = 0; i < 9; i++) {
        Color_B61B8 d, c, b, a;
        cornerA = *(Color_B61B8 *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerB = *(Color_B61B8 *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerC = *(Color_B61B8 *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
        cornerD = *(Color_B61B8 *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
        self->leafQuad[i] = (Image_B61B8 *)TexQuad_New(&self->leaf, leafImage, leafPalette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
        TexQuad_SetIgnoreParent(self->leafQuad[i], 0);
        TexQuad_SetSize(self->leafQuad[i], leaves_B61B8[i].width, leaves_B61B8[i].height);
        TexQuad_SetTexelRect(self->leafQuad[i], 0, 0, 128, 128);
        Quad_SetX((u8 *)self->leafQuad[i], leaves_B61B8[i].x);
        Quad_SetY((u8 *)self->leafQuad[i], leaves_B61B8[i].y);
        Quad_SetScaleX((u8 *)self->leafQuad[i], leaves_B61B8[i].scale);
        Quad_SetScaleY((u8 *)self->leafQuad[i], leaves_B61B8[i].scale);
        Screen_SetQuadAlpha((u8 *)self->leafQuad[i], leaves_B61B8[i].alpha);
    }
}
#pragma pop
#pragma cplusplus reset

/* Turns a flat picture. */
void Quad_SetAngle(u8 *arg0, f32 arg1) {
    *(f32 *)(((Quad *)arg0)->node.unk58) = arg1;
    Node3D_SetChanged((u8 *)&((Quad *)arg0)->node, 1);
}

/* Sets how see-through a picture of a menu scene is. */
void Screen_SetQuadAlpha(u8 *arg0, f32 f) {
    Node_SetAlpha((u8 *)&((Quad *)arg0)->node, f);
}

/* Tells how much of a stretch of the curtain of a replay has gone by, from 0 to 1. */
f32 ReplayWipe_GetProgress(void *arg0, f32 a, f32 b) {
    f32 range;
    f32 pos;
    if (a > b) {
        a = b;
    }
    range = b - a;
    if (range < 0.0f) {
        range = 0.0f;
    }
    pos = ((ReplayWipe *)arg0)->unk1134 - a;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos > range) {
        pos = range;
    }
    return pos / range;
}

#pragma cplusplus on
/* Starts the curtain of a replay, if it was not moving. */
extern "C" s32 ReplayWipe_Start(u8 *arg0) {
    if (((ReplayWipe *)arg0)->unk113E != 0) {
        ((VObjB8094Cls *)(((ReplayWipe *)arg0)->obj140))->vf10(1);
        ((ReplayWipe *)arg0)->unk113D = 0;
        ((ReplayWipe *)arg0)->unk113E = 0;
        ((ReplayWipe *)arg0)->unk1134 = 0.0f;
        return 1;
    }
    return 0;
}
#pragma cplusplus reset

/* Tells whether the curtain of a replay already covers the screen. */
s32 ReplayWipe_IsCovering(u8 *arg0) {
    return !(((ReplayWipe *)arg0)->unk1134 < 80.0f);
}

void *lbl_1_data_F608[8] = {
    0, 0, (void *)ReplayWipe_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ReplayWipe_Update,
    (void *)UpdateTask_End_4B1C, 0
};
