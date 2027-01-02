/* CreditsDaylight, CreditsScreen and CreditsShade. Code from 0x2BB170 to 0x2BF1E4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/quick_play/mini_match_state.h"
#include "game/ui/credits_circle_move_data.h"
#include "game/ui/credits_colored_sprite_data.h"
#include "game/ui/credits_curve_move_data.h"
#include "game/ui/credits_daylight_data.h"
#include "game/ui/credits_item_data.h"
#include "game/ui/credits_line_move_data.h"
#include "game/ui/credits_model_data.h"
#include "game/ui/credits_shade_data.h"
#include "game/ui/credits_sprite_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/2d/quad.h"
#include "engine/gfx/random.h"
#include "engine/math/math.h"
#include "engine/math/vec.h"
#include "engine/model/model_node.h"
#include "engine/scene/node3d.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/model/model.h"
#include "game/model/piece_textures.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/credits_build.h"
#include "engine/2d/picture_anim.h"
#include "game/anim/anim.h"
#include "game/edit/pitch_name_keyboard.h"
#include "game/model/model_set.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/credits_items.h"
#include "game/roster/pitch_list.h"
#include "game/ui/credits_screen_data.h"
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
extern const s32 lbl_1_rodata_23EC8[];
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
extern u8 *gMiniMatch;
extern void *CreditsScreen_Create(void *);
extern void Math_ScaleVec4(void *, f32, void *);
extern void *lbl_1_data_729A0[];
extern void Vec_Scale(void *, f32, void *);
extern void Vec_Add(void *, void *, void *);
extern void *Scene_GetManager(void);
extern s32 fn_1_DA32C(void *);
extern void *ModelFiles_Get(void);
#pragma cplusplus on
struct VObj2BC4F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void *vf28();
};
#pragma cplusplus reset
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

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

int CreditsDaylight_GetHour(void *);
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

void Scene_SetFiles(void *, void *, s32);

void Screen_UpdateLeave(void *);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Quad_SetCornerColor(void *, s32, void *);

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

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B95D0;
extern "C" void Quad_SetCornerColor(void *, s32, void *);

#pragma cplusplus reset

#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B9890;
extern "C" void Quad_SetCornerColor(void *, s32, void *);

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

extern "C" {
}

struct F2BAD58 { f32 v[4]; } __attribute__((aligned(16)));

#pragma cplusplus on
extern "C" void Node_SetColor(s32);
extern "C" void *Vec_NormalizeSelf(void *);

#pragma cplusplus reset
extern "C" void *CreditsShade_Create(void *arg0);
extern "C" void *fn_1_2BBE70(void *arg0);
extern "C" void *CreditsModel_Destroy(void *arg0, s32 arg1);
extern "C" void *CreditsModel_Create(void *arg0);
extern "C" void CreditsDaylight_Create(void *arg0);
extern "C" void* CreditsColoredSprite_Destroy(register void* arg0, register int arg1);
extern "C" void *CreditsColoredSprite_Create(void *arg0);
extern "C" void *CreditsItem_Destroy(void *arg0, s32 arg1);
extern "C" void *CreditsItem_Create(void *arg0);
extern "C" void* CreditsCuedPicture_Destroy(register void* arg0, register int arg1);
extern "C" s32 CreditsCuedPicture_Create(s32 arg0);
extern "C" s32 CreditsPicture_Create(s32 arg0);
extern "C" void __construct_array(void *, void *, void *, s32, s32);
#pragma optimization_level 4
#pragma cplusplus on
#pragma cplusplus off
typedef struct { s32 a, b, c; } P2BB170;
#pragma cplusplus reset
typedef struct { u8 pad0[0xf0]; s32 xf0; u8 pad1[0xd70 - 0xf4]; s32 xd70; u8 pad2[0xe00 - 0xd74]; f32 xe00; u8 pad3[0xf60 - 0xe04]; u8 xf60; u8 pad4; u8 xf62; u8 pad5[0xf70 - 0xf63]; } E2BB170;
typedef struct { u8 pad0[0xf0]; s32 xf0; u8 pad1[0x1d0 - 0xf4]; } F2BB170;
struct Self2BB170 {
    void *vtable;
    u8 p0[0x3e18 - 4]; s32 x3e18; u8 p00[0x3e40 - 0x3e1c]; E2BB170 it[60]; u8 p01[0x3de60 - 0x3dc80]; struct { s32 v[2]; } x3de60; u8 p1[0x3ec80 - 0x3de68]; s32 x3ec80[4][5]; s32 x3ecd0; u8 x3ecd4[8]; s32 x3ecdc[3]; f32 x3ece8; f32 x3ecec; f32 x3ecf0; f32 x3ecf4[3];
    F2BB170 bigParts[150]; F2BB170 parts[16]; f32 x519e0; s32 x519e4; s32 x519e8; s32 x519ec; struct { s32 v[5]; } x519f0; u8 p9[0x5a0f8 - 0x51a04]; P2BB170 x5a0f8; P2BB170 x5a104;
};
extern "C" void *lbl_1_data_72A60[];
extern void *lbl_1_data_72898[];
extern void *lbl_1_data_728A4[];
extern "C" void DirectionalLight_Destroy(void *);
const s32 lbl_1_rodata_23EC8[6] = { FILE_env_credit, FILE_env_credit_animetion, FILE_PWM_light_desc, FILE_model_game,
    FILE_PWM_arrange_uniform, 0 };
extern "C" void *CreditsScreen_Create(void *self_) {
    Self2BB170 *me = (Self2BB170 *)self_;
    s32 i;
    s32 j;
    Screen_Create(me);
    *(s32 * *)&((CreditsScreen *)me)->screen.base.task.vtbl = ((s32 *)lbl_1_data_72A60);
    Scene_Init(&((CreditsScreen *)me)->scene2930);
    Camera_Create(&((CreditsScreen *)me)->camera2A30);
    Camera_Create(&((CreditsScreen *)me)->camera2CF0);
    Scene_Init(&((CreditsScreen *)me)->scene2FB0);
    Camera_Create(&((CreditsScreen *)me)->camera30B0);
    Node3D_Init(&((CreditsScreen *)me)->node3370);
    Node3D_Init(&((CreditsScreen *)me)->node3460);
    __construct_array(((CreditsScreen *)me)->node3550, Node3D_Init, Node3D_Destroy, 0xf0, 2);
    Node3D_Init(&((CreditsScreen *)me)->node3730);
    Node3D_Init(&((CreditsScreen *)me)->node3820);
    Pane_Create(&((CreditsScreen *)me)->pane);
    AmbientLight_Init(((CreditsScreen *)me)->ambientLight);
    __construct_array(((CreditsScreen *)me)->directionalLights, DirectionalLight_Init, DirectionalLight_Destroy, 0x60, 2);
    Math_ClearVec4(((CreditsScreen *)me)->obj3AF0);
    Quad_Create(((CreditsScreen *)me)->quad);
    CreditsPicture_Create((s32)(((CreditsScreen *)me)->quad + 256));
    __construct_array(((CreditsScreen *)me)->creditsCuedPictures, CreditsCuedPicture_Create, CreditsCuedPicture_Destroy, 0x130, 1);
    __construct_array(((CreditsScreen *)me)->creditsItems, CreditsItem_Create, CreditsItem_Destroy, 0xf70, 0x3c);
    __construct_array(((CreditsScreen *)me)->node3DC80, Node3D_Init, Node3D_Destroy, 0xf0, 2);
    __construct_array(((CreditsScreen *)me)->node3DE70, Node3D_Init, Node3D_Destroy, 0xf0, 0xf);
    ((CreditsScreen *)me)->unk3ECD0 = 0;
    ((CreditsScreen *)me)->unk3ECD4 = 0;
    ((CreditsScreen *)me)->unk3ECD5 = 0;
    ((CreditsScreen *)me)->unk3ECD6 = 0;
    ((CreditsScreen *)me)->unk3ECD7 = 0;
    ((CreditsScreen *)me)->unk3ECD8 = 0;
    ((CreditsScreen *)me)->unk3ECD9 = 0;
    ((CreditsScreen *)me)->unk3ECDA = 0;
    ((CreditsScreen *)me)->unk3ECDB = 0;
    ((CreditsScreen *)me)->unk3ECDC = 0;
    ((CreditsScreen *)me)->unk3ECE0 = 0;
    ((CreditsScreen *)me)->unk3ECE4 = 0;
    ((CreditsScreen *)me)->unk3ECE8 = 0.0f;
    ((CreditsScreen *)me)->unk3ECEC = 0.1f;
    ((CreditsScreen *)me)->unk3ECF0 = 0.0f;
    __construct_array(((CreditsScreen *)me)->creditsColoredSprites3ED00, CreditsColoredSprite_Create, CreditsColoredSprite_Destroy, 0x1d0, 0x96);
    __construct_array(((CreditsScreen *)me)->creditsColoredSprites4FCE0, CreditsColoredSprite_Create, CreditsColoredSprite_Destroy, 0x1d0, 0x10);
    ((CreditsScreen *)me)->unk519E0 = 0.0f;
    ((CreditsScreen *)me)->unk519E4 = 2;
    ((CreditsScreen *)me)->unk519E8 = 0;
    ((CreditsScreen *)me)->unk519EC = 0;
    CreditsDaylight_Create(&((CreditsScreen *)me)->creditsDaylight);
    ModelSet_Create(&((CreditsScreen *)me)->modelSet);
    MenuBatterModel_Create(&((CreditsScreen *)me)->menuBatterModel);
    Node_Init(&((CreditsScreen *)me)->node55640);
    ((CreditsScreen *)me)->unk55698 = 0;
    ((CreditsScreen *)me)->unk5569C = 0;
    __construct_array(((CreditsScreen *)me)->creditsModels, CreditsModel_Create, CreditsModel_Destroy, 0x190, 5);
    ((CreditsScreen *)me)->unk55E70 = 0;
    fn_1_2BBE70(((CreditsScreen *)me)->obj55E80);
    CreditsModel_Create(&((CreditsScreen *)me)->creditsModel);
    ((CreditsScreen *)me)->unk560A0 = 0;
    ((CreditsScreen *)me)->unk560A4 = 0;
    ((CreditsScreen *)me)->unk560A8 = 0;
    ((CreditsScreen *)me)->unk5624C = 5;
    ((CreditsScreen *)me)->unk56250 = 0;
    ((CreditsScreen *)me)->unk56258 = 0.0f;
    ((CreditsScreen *)me)->unk5625C = 4;
    Math_ClearVec4(((CreditsScreen *)me)->obj56260);
    ((CreditsScreen *)me)->unk56274 = 5;
    ((CreditsScreen *)me)->unk56278 = 5;
    UniformPainter_Create(&((CreditsScreen *)me)->uniformPainter);
    CreditsShade_Create(&((CreditsScreen *)me)->creditsShade);
    __construct_array(((CreditsScreen *)me)->quads, Quad_Create, Quad_Destroy, 0x100, 3);
    ((CreditsScreen *)me)->unk5A0D0 = 0;
    ((CreditsScreen *)me)->unk5A0D4 = 0;
    ((CreditsScreen *)me)->unk5A0D8 = 0;
    ((CreditsScreen *)me)->unk5A0DC = 0;
    ((CreditsScreen *)me)->unk5A0E0 = 0;
    ((CreditsScreen *)me)->unk5A0E4 = 0;
    ((CreditsScreen *)me)->unk5A0E8 = 0;
    ((CreditsScreen *)me)->unk5A0E9 = 0;
    ((CreditsScreen *)me)->unk5A0EA = 0;
    ((CreditsScreen *)me)->unk5A0EB = 0;
    for (i = 0; i < 60; i++) {
        me->it[i].xf0 = 0;
        me->it[i].xd70 = 0;
        me->it[i].xf62 = 0;
        me->it[i].xe00 = 0.0f;
        me->it[i].xf60 = 0;
    }
    for (i = 0; i < 3; i++) {
        me->x3ecf4[i] = 0.0f;
    }
    for (i = 0; i < 5; i++) {
        me->x3ec80[3][i] = 0;
        me->x519f0.v[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        me->x3de60.v[i] = 0;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 5; j++) {
            me->x3ec80[i][j] = 0;
        }
    }
    for (i = 0; i < 16; i++) {
        me->parts[i].xf0 = 0;
    }
    for (i = 0; i < 150; i++) {
        me->bigParts[i].xf0 = 0;
    }
    me->x3e18 = 0;
    me->x5a104 = (*(P2BB170 *)lbl_1_data_72898);
    me->x5a0f8 = (*(P2BB170 *)lbl_1_data_728A4);
    return me;
}
#pragma cplusplus reset
#pragma optimization_level reset

extern void *CreditsScreen_Create(void *);
extern const f32 lbl_1_rodata_23EEC;

extern "C" void CreditsDaylight_Create(void *arg0) {
    extern void *lbl_1_data_72B30[];
    ((CreditsDaylight *)arg0)->vtbl = ((u8 *)lbl_1_data_72B30);
    ((CreditsDaylight *)arg0)->speed = lbl_1_rodata_23EEC;
    ((CreditsDaylight *)arg0)->time = 0.0f;
    ((CreditsDaylight *)arg0)->unkC = 0.0f;
    ((CreditsDaylight *)arg0)->unk10 = 0;
}

#pragma cplusplus reset
int CreditsDaylight_Destroy(int arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}

s32 CreditsDaylight_GetPeriod(void *arg0, u32 arg1);
void *CreditsShade_Create(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    f32 zero;
    Quad_Create(arg0);
    zero = 0.0f;
    ((CreditsShade *)arg0)->unk100 = zero;
    Color_CopyFloats(((CreditsShade *)arg0)->color110, Math_SetFourFloats(a, zero, zero, zero, zero));
    Color_CopyFloats(((CreditsShade *)arg0)->color120, Math_SetFourFloats(b, 0.0f, 0.0f, 0.0f, 0.0f));
    Color_CopyFloats(((CreditsShade *)arg0)->color130, Math_SetFourFloats(c, 0.0f, 0.0f, 0.0f, 0.0f));
    return arg0;
}

extern void *Picture_Destroy(void *, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *CreditsCurveMove_Create_2BBBA0(void *);
extern void *CreditsCircleMove_Create_2BBBEC(void *);
extern void *CreditsLineMove_Create_2BBC28(void *);
extern void *CreditsSprite_Destroy(void *, int);
extern void __destroy_arr(void *, void *, s32, s32);
extern void *CreditsSprite_Create(void *);
extern s32 lbl_1_bss_EB10;

#pragma dont_inline on
s32 CreditsPicture_Create(s32 arg0) {
    M2C_UNK Picture_Create();
    Picture_Create();
    return arg0;
}

void *CreditsPicture_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 CreditsCuedPicture_Create(s32 arg0) {
    CreditsPicture_Create(arg0);
    return arg0;
}
#pragma dont_inline reset

extern void *CreditsPicture_Destroy(void*, int);
void* CreditsCuedPicture_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        CreditsPicture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *CreditsItem_Create(void *arg0) {
    CreditsSprite_Create(arg0);
    Node3D_Init(&((CreditsItem *)arg0)->node140);
    __construct_array(((CreditsItem *)arg0)->node230, Node3D_Init, Node3D_Destroy, 0xF0, 0xC);
    Math_ClearVec4(&((CreditsItem *)arg0)->unkDB0);
    Math_ClearVec4(&((CreditsItem *)arg0)->unkDC0);
    Math_ClearVec4(((CreditsItem *)arg0)->objDD0);
    Math_ClearVec4(&((CreditsItem *)arg0)->unkDE0);
    Math_ClearVec4(((CreditsItem *)arg0)->objDF0);
    CreditsCurveMove_Create_2BBBA0(&((CreditsItem *)arg0)->creditsCurveMove);
    CreditsCircleMove_Create_2BBBEC(&((CreditsItem *)arg0)->creditsCircleMove);
    CreditsLineMove_Create_2BBC28(&((CreditsItem *)arg0)->creditsLineMove);
    return arg0;
}

void *CreditsSprite_Create(void *arg0) {
    Node3D_Init(arg0);
    Math_ClearVec4(&((CreditsSprite *)arg0)->unk100);
    Math_ClearVec4(&((CreditsSprite *)arg0)->unk110);
    Math_ClearVec4(&((CreditsSprite *)arg0)->unk120);
    Math_ClearVec4(&((CreditsSprite *)arg0)->unk130);
    lbl_1_bss_EB10++;
    return arg0;
}

#pragma dont_inline on
void *CreditsSprite_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Node3D_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline reset

void *CreditsCurveMove_Create_2BBBA0(void *arg0) {
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj20);
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj30);
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj40);
    Math_ClearVec4(((CreditsCurveMove *)arg0)->obj50);
    return arg0;
}

void *CreditsCircleMove_Create_2BBBEC(void *arg0) {
    Math_ClearVec4(((CreditsCircleMove *)arg0)->obj20);
    Math_ClearVec4(((CreditsCircleMove *)arg0)->obj30);
    return arg0;
}

void *CreditsLineMove_Create_2BBC28(void *arg0) {
    Math_ClearVec4(((CreditsLineMove *)arg0)->obj20);
    Math_ClearVec4(((CreditsLineMove *)arg0)->obj30);
    Math_ClearVec4(((CreditsLineMove *)arg0)->obj40);
    return arg0;
}

void *CreditsItem_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        __destroy_arr(((CreditsItem *)arg0)->node230, Node3D_Destroy, 0xF0, 0xC);
        Node3D_Destroy(&((CreditsItem *)arg0)->node140, -1);
        CreditsSprite_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void *CreditsColoredSprite_Create(void *arg0) {
    char *end;
    char *p;
    CreditsSprite_Create(arg0);
    Math_ClearVec4(((CreditsColoredSprite *)arg0)->obj140);
    Math_ClearVec4(((CreditsColoredSprite *)arg0)->obj150);
    p = (void *)((CreditsColoredSprite *)arg0)->obj160;
    end = (void *)((CreditsColoredSprite *)arg0)->obj1A0;
    do {
        Math_SetFourOnes((f32 *)p);
        p += 0x10;
    } while (p < end);
    return arg0;
}
#pragma dont_inline reset

void* CreditsColoredSprite_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        CreditsSprite_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *ModelNode_Init(void *);
void *CreditsModel_Create(void *arg0) {
    ModelNode_Init(arg0);
    TextureSwap_Create(&((CreditsModel *)arg0)->textureSwap);
    Math_ClearVec4(((CreditsModel *)arg0)->obj140);
    Math_ClearVec4(((CreditsModel *)arg0)->obj150);
    Math_ClearVec4(((CreditsModel *)arg0)->obj160);
    Math_ClearVec4(((CreditsModel *)arg0)->obj170);
    return arg0;
}

void *CreditsModel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        TextureSwap_Destroy(&((CreditsModel *)arg0)->textureSwap, -1);
        ModelNode_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *fn_1_2BBE70(void *arg0) {
    Math_ClearVec4(arg0);
    Math_ClearVec4((char *)arg0 + 0x10);
    Math_ClearVec4((char *)arg0 + 0x20);
    Math_ClearVec4((char *)arg0 + 0x30);
    Math_ClearVec4((char *)arg0 + 0x40);
    Math_ClearVec4((char *)arg0 + 0x50);
    return arg0;
}

void *CreditsShade_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        Quad_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void Camera_Destroy(void *, s32);
extern "C" void AmbientLight_Destroy(void *, int);
extern "C" void DirectionalLight_Destroy(void *);
extern "C" void *MenuBatterModel_Destroy(void *, s32);
extern "C" void ModelFiles_ReleaseList(void *, s32);
extern "C" void ModelFiles_ReleaseMemory(u8 *);
extern "C" s32 ModelFiles_HasMemory(void *);
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
class D2BBF20 { public: virtual ~D2BBF20(); };
extern "C" void *lbl_1_data_72A60[];
/* Destructor: stops the models, frees every part, then the members from the last to the first. */
extern "C" void *CreditsScreen_Destroy(u8 *self, s32 flag) {
    D2BBF20 *none1;
    D2BBF20 *none2;
    D2BBF20 *none3;
    D2BBF20 *none4;
    D2BBF20 *none5;
    D2BBF20 *none6;
    s32 off1;
    s32 off2;
    s32 off3;
    s32 off4;
    s32 off5;
    s32 off6;
    u8 *model;
    s32 off;
    s32 i1;
    s32 i2;
    s32 i3;
    s32 i4;
    s32 i5;
    s32 i6;
    s32 i;
    s32 j;
    u8 *part;
    if (self != 0) {
        *(s32 * *)&((CreditsScreen *)self)->screen.base.task.vtbl = ((s32 *)lbl_1_data_72A60);
        Screen_DetachNode(&((CreditsScreen *)self)->scene2930);
        Screen_DetachNode(&((CreditsScreen *)self)->scene2FB0);
        Screen_DetachNode(((CreditsScreen *)self)->ambientLight);
        model = (u8 *)((CreditsScreen *)self)->directionalLights;
        for (i = 0; i < 2; i++, model += 0x60) {
            Screen_DetachNode(model);
        }
        Screen_DetachNode(&((CreditsScreen *)self)->camera2A30);
        Screen_DetachNode(&((CreditsScreen *)self)->camera2CF0);
        Screen_DetachNode(&((CreditsScreen *)self)->camera30B0);
        Screen_DetachNode(&((CreditsScreen *)self)->node3370);
        Screen_DetachNode(&((CreditsScreen *)self)->node3460);
        Screen_DetachNode(&((CreditsScreen *)self)->node3820);
        Screen_DetachNode(&((CreditsScreen *)self)->node3730);
        Screen_DetachNode(&((CreditsScreen *)self)->pane);
        for (j = 0, off = 0; j < 60; j++, off += 0xF70) {
            part = self + off;
            if (part[OFFSET_OF(CreditsScreen, creditsItems[0].unkF60)] != 0) {
                CreditsScreen_RemoveItem(self, part + OFFSET_OF(CreditsScreen, creditsItems));
            }
            Screen_DetachNode(self + off + OFFSET_OF(CreditsScreen, creditsItems));
            Screen_DetachNode(self + off + OFFSET_OF(CreditsScreen, creditsItems[0].node140));
        }
        for (i1 = 0, off1 = 0, none1 = 0; i1 < 60; i1++, off1 += 0xF70) {
            part = self + off1;
            if (*(D2BBF20 **)(part + OFFSET_OF(CreditsScreen, creditsItems[0].sprite.unkF0)) != 0) {
                delete *(D2BBF20 **)(part + OFFSET_OF(CreditsScreen, creditsItems[0].sprite.unkF0));
                part = self + off1;
                *(D2BBF20 **)(part + OFFSET_OF(CreditsScreen, creditsItems[0].sprite.unkF0)) = none1;
            }
            if (*(D2BBF20 **)(part + OFFSET_OF(CreditsScreen, creditsItems[0].unkD70)) != 0) {
                delete *(D2BBF20 **)(part + OFFSET_OF(CreditsScreen, creditsItems[0].unkD70));
                part = self + off1;
                *(D2BBF20 **)(part + OFFSET_OF(CreditsScreen, creditsItems[0].unkD70)) = none1;
            }
        }
        for (i2 = 0, off2 = 0, none2 = 0; i2 < 150; i2++, off2 += 0x1D0) {
            if (*(D2BBF20 **)(self + off2 + OFFSET_OF(CreditsScreen, creditsColoredSprites3ED00[0].sprite.unkF0)) != 0) {
                delete *(D2BBF20 **)(self + off2 + OFFSET_OF(CreditsScreen, creditsColoredSprites3ED00[0].sprite.unkF0));
                *(D2BBF20 **)(self + off2 + OFFSET_OF(CreditsScreen, creditsColoredSprites3ED00[0].sprite.unkF0)) = none2;
            }
        }
        for (i3 = 0, off3 = 0, none3 = 0; i3 < 16; i3++, off3 += 0x1D0) {
            if (*(D2BBF20 **)(self + off3 + OFFSET_OF(CreditsScreen, creditsColoredSprites4FCE0[0].sprite.unkF0)) != 0) {
                delete *(D2BBF20 **)(self + off3 + OFFSET_OF(CreditsScreen, creditsColoredSprites4FCE0[0].sprite.unkF0));
                *(D2BBF20 **)(self + off3 + OFFSET_OF(CreditsScreen, creditsColoredSprites4FCE0[0].sprite.unkF0)) = none3;
            }
        }
        for (i4 = 0, off4 = 0, none4 = 0; i4 < 2; i4++, off4 += 4) {
            if (*(D2BBF20 **)(self + off4 + 0x3DE60) != 0) {
                delete *(D2BBF20 **)(self + off4 + 0x3DE60);
                *(D2BBF20 **)(self + off4 + 0x3DE60) = none4;
            }
        }
        for (i5 = 0, off5 = 0, none5 = 0; i5 < 15; i5++, off5 += 4) {
            if (*(D2BBF20 **)(self + off5 + 0x3EC80) != 0) {
                delete *(D2BBF20 **)(self + off5 + 0x3EC80);
                *(D2BBF20 **)(self + off5 + 0x3EC80) = none5;
            }
        }
        for (i6 = 0, off6 = 0, none6 = 0; i6 < 5; i6++, off6 += 4) {
            if (*(D2BBF20 **)(self + off6 + 0x3ECBC) != 0) {
                delete *(D2BBF20 **)(self + off6 + 0x3ECBC);
                *(D2BBF20 **)(self + off6 + 0x3ECBC) = none6;
            }
        }
        for (i = 0; i < 1; i++) {
            if (*(D2BBF20 **)(self + i * 0x130 + OFFSET_OF(CreditsScreen, creditsCuedPictures[264])) != 0) {
                if (*(D2BBF20 **)(self + i * 0x130 + OFFSET_OF(CreditsScreen, creditsCuedPictures[264])) != 0) {
                    delete *(D2BBF20 **)(self + i * 0x130 + OFFSET_OF(CreditsScreen, creditsCuedPictures[264]));
                    *(D2BBF20 **)(self + i * 0x130 + OFFSET_OF(CreditsScreen, creditsCuedPictures[264])) = 0;
                }
            }
        }
        if (((CreditsScreen *)self)->surf != 0) {
            if (*(D2BBF20 * *)&((CreditsScreen *)self)->surf != 0) {
                delete ((D2BBF20 *)((CreditsScreen *)self)->surf);
                ((CreditsScreen *)self)->surf = 0;
            }
        }
        if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
            ModelFiles_ReleaseMemory((u8 *)ModelFiles_Get());
        }
        ModelFiles_ReleaseList(ModelFiles_Get(), 3);
        ModelFiles_ReleaseList(ModelFiles_Get(), 7);
        __destroy_arr(((CreditsScreen *)self)->quads, (void *)Quad_Destroy, 0x100, 3);
        CreditsShade_Destroy(&((CreditsScreen *)self)->creditsShade, -1);
        UniformPainter_Destroy(&((CreditsScreen *)self)->uniformPainter, -1);
        CreditsModel_Destroy(&((CreditsScreen *)self)->creditsModel, -1);
        __destroy_arr(((CreditsScreen *)self)->creditsModels, (void *)CreditsModel_Destroy, 0x190, 5);
        Node_Destroy(&((CreditsScreen *)self)->node55640, -1);
        MenuBatterModel_Destroy(&((CreditsScreen *)self)->menuBatterModel, -1);
        ModelSet_Destroy(&((CreditsScreen *)self)->modelSet, -1);
        CreditsDaylight_Destroy((int)&((CreditsScreen *)self)->creditsDaylight, -1);
        __destroy_arr(((CreditsScreen *)self)->creditsColoredSprites4FCE0, (void *)CreditsColoredSprite_Destroy, 0x1d0, 0x10);
        __destroy_arr(((CreditsScreen *)self)->creditsColoredSprites3ED00, (void *)CreditsColoredSprite_Destroy, 0x1d0, 0x96);
        __destroy_arr(((CreditsScreen *)self)->node3DE70, (void *)Node3D_Destroy, 0xf0, 0xf);
        __destroy_arr(((CreditsScreen *)self)->node3DC80, (void *)Node3D_Destroy, 0xf0, 2);
        __destroy_arr(((CreditsScreen *)self)->creditsItems, (void *)CreditsItem_Destroy, 0xf70, 0x3c);
        __destroy_arr(((CreditsScreen *)self)->creditsCuedPictures, (void *)CreditsCuedPicture_Destroy, 0x130, 1);
        CreditsPicture_Destroy(((CreditsScreen *)self)->quad + 256, -1);
        Quad_Destroy(((CreditsScreen *)self)->quad, -1);
        __destroy_arr(((CreditsScreen *)self)->directionalLights, (void *)DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy(((CreditsScreen *)self)->ambientLight, -1);
        Pane_Destroy(&((CreditsScreen *)self)->pane, -1);
        Node3D_Destroy(&((CreditsScreen *)self)->node3820, -1);
        Node3D_Destroy(&((CreditsScreen *)self)->node3730, -1);
        __destroy_arr(((CreditsScreen *)self)->node3550, (void *)Node3D_Destroy, 0xf0, 2);
        Node3D_Destroy(&((CreditsScreen *)self)->node3460, -1);
        Node3D_Destroy(&((CreditsScreen *)self)->node3370, -1);
        Camera_Destroy(&((CreditsScreen *)self)->camera30B0, -1);
        Scene_Destroy(&((CreditsScreen *)self)->scene2FB0, -1);
        Camera_Destroy(&((CreditsScreen *)self)->camera2CF0, -1);
        Camera_Destroy(&((CreditsScreen *)self)->camera2A30, -1);
        Scene_Destroy(&((CreditsScreen *)self)->scene2930, -1);
        Screen_Destroy(self, 0);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern s32 Season_GetTeamStadium(void *);
extern void Scene_HideBackground(void *);
extern s32 ModelFiles_CreateMemory(void *, s32, s32);
extern void Model_LoadFiles(void *, s32);
extern void ModelFiles_LoadMenuUniform(void *, s32 *, s32);
#pragma cplusplus on
extern "C" s32 Season_GetTeamStadium(void *);
extern "C" void Scene_HideBackground(void *);
extern "C" s32 ModelFiles_CreateMemory(void *, s32, s32);
extern "C" void Model_LoadFiles(void *, s32);
extern "C" void ModelFiles_LoadMenuUniform(void *, s32 *, s32);
extern "C" void CreditsScreen_LoadFiles(CreditsScreen *self) {
    s32 type;

    Sound_PlayEffect(Engine_GetSound(), 0x40F);
    LoadingSign_Show(1);
    if (fn_1_DA32C(Scene_GetManager()) != 0) {
        Scene_HideBackground(Scene_GetManager());
    }
    type = Scene_GetPrevious(Scene_GetManager());
    if (type == 0x130 || type == 0xD2) {
        self->unk56248 = Season_GetTeamStadium(((VObj2BC4F8 *)Season_GetMode())->vf28()) - 1;
    } else {
        self->unk56248 = Random_GetRange(0, 0x1D);
    }
    if (self->unk56248 == 3 || self->unk56248 == 9) {
        self->unk3ECD7 = 1;
    } else {
        self->unk3ECD7 = 0;
    }
    Scene_SetFiles(Scene_GetManager(), (void *)lbl_1_rodata_23EC8, 1);
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    Model_LoadFiles(ModelFiles_Get(), 3);
    self->unk5569C = CreditsScreen_GetBatterUniform((u8 *)self, Scene_GetPrevious(Scene_GetManager()));
    ModelFiles_LoadMenuUniform(ModelFiles_Get(), (s32 *)(self->unk5569C), 0);
    self->unk3ECD8 = 1;
    self->unk3ECD6 = 1;
    self->unk3ECD9 = 1;
    self->unk5A0EA = 1;
    self->unk3ECDA = 0;
    Sound_LoadGroup(Engine_GetSound(), 0);
    Screen_SetState((u8 *)self, 2);
}
#pragma cplusplus reset
extern s32 Scene_AreFilesLoaded(void);
extern s32 ModelFiles_IsListReady(void *, s32);
extern s32 ModelFiles_HasMemory(void *);
s32 CreditsScreen_AreFilesReady(CreditsScreen *self) {
    s32 r;
    Scene_GetManager();
    if (Scene_AreFilesLoaded() != 0 && Sound_IsLoading(Engine_GetSound()) == 0) {
        if (self->unk5569C != 0) {
            r = 0;
            if (ModelFiles_IsListReady(ModelFiles_Get(), 3) != 0 && ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
                r = 1;
            }
        } else {
            r = 0;
            if (ModelFiles_IsListReady(ModelFiles_Get(), 3) != 0 && ModelFiles_HasMemory(ModelFiles_Get()) != 0 && ModelFiles_IsListReady(ModelFiles_Get(), 7) != 0) {
                r = 1;
            }
        }
        return r;
    }
    return 0;
}
#pragma cplusplus on
extern "C" void CreditsDaylight_BlendColors(void *dst, void *b, f32 t, void *a);
extern "C" void Math_CopyFourFloats(void *, void *);
extern "C" s32 CreditsDaylight_GetNextKeyHour(void *arg0, u32 arg1);
extern "C" s32 CreditsDaylight_GetKeyHour(void *arg0, u32 arg1);
extern "C" f32 CreditsDaylight_GetHourOfDay(void *arg0);
#pragma opt_optimizecontrolflow off
struct V2BCC50 { f32 v[4]; } __attribute__((aligned(16)));
class C2BCC50 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C();
    virtual V2BCC50 v30(u8 i); virtual V2BCC50 v34(u8 i); virtual V2BCC50 v38(u8 i); virtual V2BCC50 v3C(u8 i);
    virtual V2BCC50 v40(u8 i); virtual V2BCC50 v44(u8 i); virtual V2BCC50 v48(u8 i, s32 x);
};
#pragma cplusplus on
#pragma dont_inline on
typedef struct { f32 x, y, z, w; } V2BC744 __attribute__((aligned(16)));
class C2BC744;
typedef bool (C2BC744::*PMb2BC744)();
typedef void (C2BC744::*PMa2BC744)(void *);
typedef void (C2BC744::*PMv2BC744)();
class Cam2BC744 {
public:
    virtual V2BC744 get(s32 a, s32 b);
    virtual V2BC744 get2(u8 a);
};
typedef struct { u8 m[0x60]; } S60_2BC744;
typedef struct { u8 pad[0xf0]; s32 obj; u8 padf4[0xe34 - 0xf4]; s32 kind; u8 pade38[0xf60 - 0xe38]; u8 on; u8 padf61[0xf]; } It2BC744;
class C2BC744 {
public:
    u8 pad0[0x39f0]; u8 m39f0[0x40]; u8 m3a30[0x40]; S60_2BC744 m3a70[2]; u8 pad3b30[0x3e40 - 0x3b30];
    It2BC744 it[60];
    u8 pad3ecd0[0x3ecd4 - 0x3e40 - 60 * 0xf70];
    u8 b3ecd4, b3ecd5, b3ecd6, pad7, b3ecd8, pad9, b3ecda; bool b3ecdb;
    u8 pad3ecdc[0x51a04 - 0x3ecdc];
    u32 cam;
    u8 pad51a08[0x5a0eb - 0x51a08];
    u8 b5a0eb;
    PMv2BC744 pm0;
    PMa2BC744 pm1;
    PMb2BC744 pm2;
};
extern "C" {
int Input_IsMinusPressed(s32);
int Input_IsFinishPressed(s32);
extern void *lbl_1_data_728B0[];
}
extern "C" void CreditsScreen_Skip(u8 *p);
extern "C" void CreditsScreen_ClampColor(void *arg0, f32 *arg1);
extern "C" void CreditsScreen_SetItemColor(s32 arg0);
extern "C" s32 CreditsDaylight_Advance(f32 *p);
extern "C" void CreditsDaylight_StopAtTarget(f32 *p);
extern "C" void fn_1_2BED64(void);
extern "C" void CreditsScreen_UpdateBatter(u8 *arg0);
extern "C" void CreditsScreen_Update(C2BC744 *self) {
    u32 i;
    if (Input_IsMinusPressed(0) && self->b3ecda) {
        Sound_PlayEffect(Engine_GetSound(), 0x2059);
        self->b3ecdb ^= 1;
    }
    if (!self->b3ecdb) {
        if ((self->*self->pm2)()) {
            (self->*self->pm1)(&((CreditsScreen *)self)->creditsShade);
            if (!self->b3ecd5) {
                if (Input_IsFinishPressed(0) && self->b3ecd6) CreditsScreen_Skip((u8 *)self);
                if (self->b3ecd4) CreditsScreen_RunCues((u8 *)self);
                for (u32 n = 0; n < 60; n++) {
                    CreditsScreen_UpdateItem(self, (u8 *)&self->it[n]);
                }
                V2BC744 a, b;
                Math_SetFourOnes((f32 *)&a);
                Math_SetFourOnes((f32 *)&b);
                Math_CopyFourFloats(&a, &((Cam2BC744 *)&self->cam)->get(0, 0));
                Math_CopyFourFloats(&b, &((Cam2BC744 *)&self->cam)->get(2, 0));
                Quad_SetCornerColor(((CreditsScreen *)self)->quad, 0, &a);
                Quad_SetCornerColor(((CreditsScreen *)self)->quad, 1, &b);
                Quad_SetCornerColor(((CreditsScreen *)self)->quad, 2, &a);
                Quad_SetCornerColor(((CreditsScreen *)self)->quad, 3, &b);
                V2BC744 c, d, e, f, g, h;
                Math_SetFourOnes((f32 *)&c);
                Math_SetFourOnes((f32 *)&d);
                Math_SetFourOnes((f32 *)&e);
                Math_SetFourOnes((f32 *)&f);
                Math_SetFourOnes((f32 *)&g);
                Math_SetFourOnes((f32 *)&h);
                Math_CopyFourFloats(&d, &((Cam2BC744 *)&self->cam)->get(5, 0));
                ((void (*)(void *, void *))Node_SetColor)(((CreditsScreen *)self)->ambientLight, &d);
                Math_CopyFourFloats(&e, &((Cam2BC744 *)&self->cam)->get(6, 0));
                ((void (*)(void *, void *))Node_SetColor)(((CreditsScreen *)self)->directionalLights, &e);
                ((void (*)(void *, void *))Node_SetColor)(&((CreditsScreen *)self)->directionalLights[1], &e);
                Math_CopyFourFloats(&c, &((V2BC744 (*)(void *, void *))Math_AddVec4)(&d, &e));
                CreditsScreen_ClampColor(self, (f32 *)&c);
                V2BC744 v;
                Math_ClearVec4(&v);
                for (i = 0; i < 2; i++) {
                    ((void (*)(void *, void *))Math_CopyVec4_F118)(&v, &((Cam2BC744 *)&self->cam)->get2(i));
                    Vec4_Set((u8 *)&self->m3a70[i], v.x, v.y, v.z, 1.0f);
                    Vec_NormalizeSelf((u8 *)&self->m3a70[i]);
                }
                Math_CopyFourFloats(&f, &((Cam2BC744 *)&self->cam)->get(1, 0));
                Math_CopyFourFloats(&g, &((Cam2BC744 *)&self->cam)->get(3, 0));
                Math_CopyFourFloats(&h, &((Cam2BC744 *)&self->cam)->get(4, 0));
                for (u32 n = 0; n < 60; n++) {
                        if (self->it[n].on) {
                        if (self->it[n].kind >= 0x18e && self->it[n].kind <= 0x1b3) switch (self->it[n].kind) {
                        case 0x190:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &g);
                            break;
                        case 0x18e: case 0x18f:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &h);
                            break;
                        case 0x191 ... 0x194:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &f);
                            break;
                        default:
                            ((void (*)(s32, void *))CreditsScreen_SetItemColor)(self->it[n].obj, &c);
                            break;
                        }
                    }
                }
                if (CreditsDaylight_Advance((f32 *)&self->cam)) CreditsDaylight_StopAtTarget((f32 *)&self->cam);
                self->pm0 = (*(PMv2BC744 *)lbl_1_data_728B0);
                (self->*self->pm0)();
                if (self->b3ecd8) {
                    ((void (*)(void *))fn_1_2BED64)(self);
                    if (!self->b3ecd5) CreditsScreen_UpdateBatter((u8 *)self);
                }
                if (!self->b5a0eb) ((void (*)(void *, u8 *, u8 *))CreditsScreen_TurnGlobe)(self, (u8 *)&((CreditsScreen *)self)->creditsModel, (u8 *)&((CreditsScreen *)self)->node3460);
            }
        }
    }
}
#pragma dont_inline reset
#pragma cplusplus reset
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_GoToNextScene(void *);
extern "C" void Screen_OpenSheet(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_RunState(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_WaitFiles(void *);
extern "C" void CreditsDaylight_CalcColor(void *out, C2BCC50 *obj, s32 mode, s32 extra);
extern "C" void CreditsDaylight_GetSkyTopColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetCloudColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetSkyBottomColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetSunColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetLightColor(void *arg0, void *arg1, u32 arg2, u32 arg3);
extern "C" void CreditsDaylight_GetAmbientColor(void *arg0, void *arg1, u32 arg2);
extern "C" void CreditsDaylight_GetMoonColor(void *arg0, void *arg1, u32 arg2);
#pragma cplusplus on
struct O2BDA3C;
extern "C" void CreditsDaylight_CalcLightDirection(void *self, O2BDA3C *o, s32 c);
#pragma cplusplus reset
extern "C" void CreditsDaylight_GetLightDirection(f32 *out, void *arg1, u32 arg2, u32 arg3);
extern "C" int CreditsScreen_WaitBatter(u8 *p);
extern "C" int CreditsScreen_StartShow(CreditsScreen *);
extern "C" int CreditsScreen_FadeInTitle(u8 *p);
extern "C" int CreditsScreen_HoldTitle(u8 *p);
extern "C" int CreditsScreen_HoldBlack(u8 *p);
extern "C" int CreditsScreen_HoldBlackAgain(u8 *p);
extern "C" int CreditsScreen_FadeInScene(u8 *p);
extern "C" int CreditsScreen_HoldTitleOverScene(u8 *p);
extern "C" int CreditsScreen_FadeOutTitle(u8 *p);
extern "C" int CreditsScreen_Run(void);
extern "C" int CreditsScreen_StartFadeOut(u8 *p);
extern "C" int CreditsScreen_FadeOut(u8 *p);
extern "C" int CreditsScreen_StartLeaving(u8 *p);
extern "C" int CreditsScreen_WaitLeaving(ObjA8F60 *);
extern "C" void CreditsScreen_KeepShade(void);
extern "C" void CreditsScreen_FadeShade(u8 *arg0, u8 *arg1);
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetLightDirectionNow(VObj2BEF6C *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetLightColorNow(VObj2BEF6C *arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetAmbientColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetMoonColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetSunColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetSkyBottomColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetCloudColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
#pragma cplusplus on
struct Ret2BEF6C;
struct VObj2BEF6C;
extern "C" Ret2BEF6C CreditsDaylight_GetSkyTopColorNow(VObj2BEF6C *arg1);
#pragma cplusplus reset
const f32 lbl_1_rodata_23EEC = 0.016666668f;

extern "C" void CreditsDaylight_CalcColor(void *out, C2BCC50 *obj, s32 mode, s32 extra) {
    V2BCC50 p;
    V2BCC50 q;
    f32 t;
    s32 a;
    s32 b;

    ((void (*)(void *))Math_SetFourOnes)(&p);
    ((void (*)(void *))Math_SetFourOnes)(&q);
    b = (u8)((s32 (*)(void *))CreditsDaylight_GetHour)(obj);
    t = ((f32 (*)(void *))CreditsDaylight_GetHourOfDay)(obj);
    a = ((s32 (*)(void *, u32))CreditsDaylight_GetKeyHour)(obj, b);
    b = ((s32 (*)(void *, u32))CreditsDaylight_GetNextKeyHour)(obj, b);
    if (mode == 0) goto c0;
    if (mode == 1) goto c1;
    if (mode == 2) goto c2;
    if (mode == 3) goto c3;
    if (mode == 6) goto c6;
    if (mode == 5) goto c5;
    if (mode == 4) goto c4;
    goto done;
    c0:
        Math_CopyFourFloats(&p, &obj->v30(a));
        Math_CopyFourFloats(&q, &obj->v30(b));
        goto done;
    c1:
        Math_CopyFourFloats(&p, &obj->v34(a));
        Math_CopyFourFloats(&q, &obj->v34(b));
        goto done;
    c2:
        Math_CopyFourFloats(&p, &obj->v38(a));
        Math_CopyFourFloats(&q, &obj->v38(b));
        goto done;
    c3:
        Math_CopyFourFloats(&p, &obj->v3C(a));
        Math_CopyFourFloats(&q, &obj->v3C(b));
        goto done;
    c6:
        Math_CopyFourFloats(&p, &obj->v48(a, extra));
        Math_CopyFourFloats(&q, &obj->v48(b, extra));
        goto done;
    c5:
        Math_CopyFourFloats(&p, &obj->v44(a));
        Math_CopyFourFloats(&q, &obj->v44(b));
        goto done;
    c4:
        Math_CopyFourFloats(&p, &obj->v40(a));
        Math_CopyFourFloats(&q, &obj->v40(b));
        goto done;
    done:
    ((void (*)(void *, void *, void *, f32))CreditsDaylight_BlendColors)(out, &p, &q, (u8)b != 0 ? (t - (f32)(u8)a) / (f32)((u8)b - (u8)a) : (t - (f32)(u8)a) / (f32)(0x18 - (u8)a));
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset

int CreditsDaylight_GetHour(void *arg0) {
    extern u32 __cvt_fp2unsigned(f32);
    return __cvt_fp2unsigned(((CreditsDaylight *)arg0)->time / 3600.0f) % 24;
}

extern void *lbl_1_data_72B30[];
u32 __cvt_fp2unsigned(f32);
u32 CreditsDaylight_GetDay(void *arg0);
f32 CreditsDaylight_GetHourOfDay(void *arg0) {
    f32 t = ((CreditsDaylight *)arg0)->time / 3600.0f;
    t -= (f32)(CreditsDaylight_GetDay(arg0) * 24);
    return t;
}

u32 CreditsDaylight_GetDay(void *arg0) {
    return __cvt_fp2unsigned(((CreditsDaylight *)arg0)->time / 3600.0f) / 24;
}
void *lbl_1_data_72898[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_WaitBatter };
void *lbl_1_data_728A4[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_KeepShade };
void *lbl_1_data_728B0[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_UpdateBatter };

s32 CreditsDaylight_GetKeyHour(void *arg0, u32 arg1) {
    switch ((u8)(arg1 % 24)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 0;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 8;
    case 16:
        return 16;
    case 17:
        return 17;
    case 18:
        return 18;
    default:
        return 19;
    }
}

s32 CreditsDaylight_GetNextKeyHour(void *arg0, u32 arg1) {
    switch ((u8)(arg1 % 24)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 5;
    case 5:
        return 6;
    case 6:
        return 7;
    case 7:
        return 8;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 16;
    case 16:
        return 17;
    case 17:
        return 18;
    case 18:
        return 19;
    default:
        return 0;
    }
}

void CreditsDaylight_GetSkyTopColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 0.023529412f, 0.019607844f, 0.019607844f, 1.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.3882353f, 0.5254902f, 0.6039216f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.13333334f, 0.42745098f, 0.78431374f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.3882353f, 0.5254902f, 0.6039216f, 1.0f);
        break;
    }
}

s32 CreditsDaylight_GetPeriod(void *arg0, u32 arg1) {
    switch ((u8)(arg1 % 24)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 0;
    case 5:
        return 1;
    case 6:
        return 2;
    case 7:
        return 3;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        return 4;
    case 16:
        return 5;
    case 17:
        return 6;
    case 18:
        return 7;
    default:
        return 8;
    }
}

void CreditsDaylight_GetCloudColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 0.5882353f, 0.5882353f, 0.7372549f, 0.5019608f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.9019608f, 0.7372549f, 0.7372549f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.9019608f, 0.7372549f, 0.7372549f, 1.0f);
        break;
    }
}

void CreditsDaylight_GetSkyBottomColor(void *arg0, void *arg1, u32 arg2) {
    u32 k = (u8)CreditsDaylight_GetPeriod(arg1, arg2);
    switch (k) {
    default:
        Math_SetFourFloats(arg0, 0.21568628f, 0.23921569f, 0.2627451f, 1.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.81960785f, 0.5058824f, 0.30588236f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.49803922f, 0.84705883f, 0.9647059f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.81960785f, 0.5058824f, 0.30588236f, 1.0f);
        break;
    }
}

void CreditsDaylight_GetSunColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    case 8:
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    default:
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 1.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 1.0f);
        break;
    }
}

void CreditsDaylight_GetLightColor(void *arg0, void *arg1, u32 arg2, u32 arg3) {
    if (arg3 == 0) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        default:
            Math_SetFourFloats(arg0, 0.28627452f, 0.21960784f, 0.36078432f, 0.36078432f);
            break;
        case 2:
        case 3:
            Math_SetFourFloats(arg0, 0.40784314f, 0.21960784f, 0.21960784f, 0.5882353f);
            break;
        case 4:
        case 5:
            Math_SetFourFloats(arg0, 0.40392157f, 0.40392157f, 0.40392157f, 0.81960785f);
            break;
        case 6:
        case 7:
            Math_SetFourFloats(arg0, 0.40784314f, 0.21960784f, 0.21960784f, 0.5882353f);
            break;
        }
    } else if (arg3 == 1) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        default:
            Math_SetFourFloats(arg0, 0.039215688f, 0.03529412f, 0.3137255f, 1.0f);
            break;
        case 2:
        case 3:
            Math_SetFourFloats(arg0, 0.6392157f, 0.15686275f, 0.15686275f, 1.0f);
            break;
        case 4:
        case 5:
            Math_SetFourFloats(arg0, 0.4f, 0.4f, 0.4f, 1.0f);
            break;
        case 6:
        case 7:
            Math_SetFourFloats(arg0, 0.6392157f, 0.15686275f, 0.15686275f, 1.0f);
            break;
        }
    } else {
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
    }
}

void CreditsDaylight_GetAmbientColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 0.46666667f, 0.6784314f, 0.8235294f, 0.9411765f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.5647059f, 0.63529414f, 0.69411767f, 0.7921569f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.69411767f, 0.69411767f, 0.69411767f, 0.9647059f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.5647059f, 0.63529414f, 0.69411767f, 0.7921569f);
        break;
    }
}

void CreditsDaylight_GetMoonColor(void *arg0, void *arg1, u32 arg2) {
    switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
    default:
        Math_SetFourFloats(arg0, 1.0f, 1.0f, 1.0f, 1.0f);
        break;
    case 2:
    case 3:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 0.0f);
        break;
    case 4:
    case 5:
        Math_SetFourFloats(arg0, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 6:
    case 7:
        Math_SetFourFloats(arg0, 0.9019608f, 0.9019608f, 0.9019608f, 0.0f);
        break;
    }
}

void CreditsScreen_ClampColor(void *arg0, f32 *arg1)
{
    if (arg1[0] > 1.0f) {
        arg1[0] = 1.0f;
    }
    if (arg1[0] < 0.0f) {
        arg1[0] = 0.0f;
    }
    if (arg1[1] > 1.0f) {
        arg1[1] = 1.0f;
    }
    if (arg1[1] < 0.0f) {
        arg1[1] = 0.0f;
    }
    if (arg1[2] > 1.0f) {
        arg1[2] = 1.0f;
    }
    if (arg1[2] < 0.0f) {
        arg1[2] = 0.0f;
    }
    if (arg1[3] > 1.0f) {
        arg1[3] = 1.0f;
    }
    if (arg1[3] < 0.0f) {
        arg1[3] = 0.0f;
    }
}
#pragma cplusplus on
extern "C" void CreditsDaylight_BlendVectors(void *dst, void *b, f32 t, void *a);
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2BDA3C;
class O2BDA3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual V2BDA3C v4C(u8, s32);
};
extern "C" void CreditsDaylight_CalcLightDirection(void *self, O2BDA3C *o, s32 c) {
    V2BDA3C a;
    V2BDA3C b;
    s32 t;
    f32 x;
    s32 u;
    s32 w;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    t = (u8)CreditsDaylight_GetHour(o);
    x = CreditsDaylight_GetHourOfDay(o);
    u = CreditsDaylight_GetKeyHour(o, t);
    w = CreditsDaylight_GetNextKeyHour(o, t);
    ((s32 (*)(s32, s32))Math_CopyVec4_F118)((s32)(&a), (s32)(&o->v4C(u, c)));
    ((s32 (*)(s32, s32))Math_CopyVec4_F118)((s32)(&b), (s32)(&o->v4C(w, c)));
    ((void (*)(void *, void *, void *, f32))CreditsDaylight_BlendVectors)(self, &a, &b, (u8)w != 0 ? (x - (f32)(u32)(u8)u) / (f32)((u8)w - (u8)u) : (x - (f32)(u32)(u8)u) / (f32)(0x18 - (u8)u));
}
#pragma cplusplus reset

void CreditsDaylight_GetLightDirection(f32 *out, void *arg1, u32 arg2, u32 arg3) {
    if (arg3 == 0) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        case 8:
            Math_SetVec4(out, 0.0f, -0.6f, -0.8f);
            return;
        default:
            Math_SetVec4(out, 0.0f, -0.6f, -0.8f);
            break;
        case 2:
        case 3:
            Math_SetVec4(out, -0.66f, -0.6f, -0.8f);
            break;
        case 4:
        case 5:
            Math_SetVec4(out, -0.16f, -0.6f, -0.8f);
            break;
        case 6:
        case 7:
            Math_SetVec4(out, 0.66f, -0.6f, -0.8f);
            break;
        }
    } else if (arg3 == 1) {
        switch ((u8)CreditsDaylight_GetPeriod(arg1, arg2)) {
        default:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            return;
        case 2:
        case 3:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            break;
        case 4:
        case 5:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            return;
        case 6:
        case 7:
            Math_SetVec4(out, -0.25f, -0.15f, 0.95f);
            break;
        }
    } else {
        Math_SetVec4(out, 0.0f, 0.0f, 0.0f);
    }
}

void Node_SetColor(s32);
void CreditsScreen_SetItemColor(s32 arg0) {
    Node_SetColor(arg0 + OFFSET_OF(CreditsScreen, screen.camera.camera[16]));
}

s32 CreditsDaylight_Advance(f32 *p)
{
    s32 r = 0;
    ((CreditsDaylight *)p)->time = ((CreditsDaylight *)p)->time + ((CreditsDaylight *)p)->speed;
    if (((CreditsDaylight *)p)->unkC <= ((CreditsDaylight *)p)->time && ((CreditsDaylight *)p)->unk10 != 0) {
        r = 1;
    }
    return r;
}

void CreditsDaylight_StopAtTarget(f32 *p)
{
    ((CreditsDaylight *)p)->time = ((CreditsDaylight *)p)->unkC;
}

void CreditsDaylight_BlendVectors(void *dst, void *b, f32 t, void *a)
{
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Vec_Scale(tmp0, t, a);
    Vec_Scale(tmp1, 1.0f - t, b);
    Vec_Add(dst, tmp1, tmp0);
}

void CreditsDaylight_BlendColors(void *dst, void *b, f32 t, void *a)
{
    f32 tmp1[4] __attribute__((aligned(16)));
    f32 tmp0[4] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Math_ScaleVec4(tmp0, t, a);
    Math_ScaleVec4(tmp1, 1.0f - t, b);
    Math_AddVec4(dst, tmp1, tmp0);
}

extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);
extern void *lbl_1_data_729AC[];
extern void *lbl_1_data_729C4[];
extern void *lbl_1_data_729D0[];
extern void *lbl_1_data_72A0C[];
extern void *lbl_1_data_72A30[];
extern s32 VIEnableDimming(s32);
const f32 lbl_1_rodata_23FC4[1] = { 5.0f };
const f32 lbl_1_rodata_23FC8[1] = { 20.0f };
const f32 lbl_1_rodata_23FCC[1] = { 0.5f };
const f32 lbl_1_rodata_23FD0[1] = { -0.48f };
const s32 lbl_1_rodata_23FD4[13] = { 0, 0, 1, 2, 1, 3, 2, 2, 1, 0, 2, 3, 1 };
const f32 lbl_1_rodata_24008[6] = { -7.5f, 7.5f, 1.2f, -4.0f, -3.0f, 90000.0f };
const f32 lbl_1_rodata_24020[1] = { 0.2f };
const f32 lbl_1_rodata_24024[1] = { -1.0f };
const f32 lbl_1_rodata_24028[17] = {
    0.3f, 0.06981317f, -3.1415927f, 3.1415927f, -300.0f, 300.0f, -50.0f, 275.0f, 9.0f, 10.0f, 0.75f, 0.15f,
    0.7853982f, 2.3561945f, 4.712389f, 112.5f, -1500.0f
};
void CreditsScreen_Skip(u8 *p)
{
    CreditsScreen *self = (CreditsScreen *)p;
    self->unk3ECD4 = 0;
    self->unk3ECD5 = 1;
    *(Unk6F388 *)&self->obj5A104[0] = *(Unk6F388 *)((s32 *)lbl_1_data_729A0);
    self->unk5625C = 2;
    if (self->unk5624C != 5) {
        self->unk5624C = 3;
    }
}

void fn_1_2BDF98(void *arg0) {}

int CreditsScreen_WaitBatter(u8 *p)
{
    if (Model_IsFaceSet(&((CreditsScreen *)p)->menuBatterModel) != 0 && Model_IsUniformSet(p + OFFSET_OF(CreditsScreen, menuBatterModel)) != 0) {
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729AC);
    }
    return 0;
}

extern void *lbl_1_data_729B8[];
#pragma cplusplus on
extern "C" int CreditsScreen_StartShow(CreditsScreen *self)
{
    u32 i;

    LoadingSign_Show(0);
    ((VObj2B485C *)((u8 *)self + OFFSET_OF(CreditsScreen, quad[256])))->vf10(1);
    Node_SetAlpha(self->quad + 256, 0.0f);
    for (i = 0; i < 4; i++) {
        f32 color[4] __attribute__((aligned(16)));
        Quad_SetCornerColor(&self->creditsShade, i, Math_SetFourFloats(color, 0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (self->unk3ECD8 != 0) {
        ((VObj2B485C *)((u8 *)self + OFFSET_OF(CreditsScreen, menuBatterModel)))->vf10(1);
    }
    ((VObj2B485C *)((u8 *)self + OFFSET_OF(CreditsScreen, quads[256])))->vf10(1);
    ((VObj2B485C *)((u8 *)self + OFFSET_OF(CreditsScreen, quads[512])))->vf10(1);
    ((VObj2B485C *)((u8 *)self + OFFSET_OF(CreditsScreen, creditsModel)))->vf10(1);
    self->unk3ECF0 = 0.0f;
    *(Unk6F388 *)&self->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729B8);
    self->unk3ECD4 = 1;
    return 1;
}
#pragma cplusplus reset

extern void Quad_SetCornerColor(void *, s32, void *);
extern void *lbl_1_data_729E8[];
int CreditsScreen_FadeInTitle(u8 *p)
{
    *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) += 0.025f;
    if (*(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) >= 1.0f) {
        *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) = 0.0f;
        Node_SetAlpha(((CreditsScreen *)p)->quad + 256, 1.0f);
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729C4);
    } else {
        Node_SetAlpha(((CreditsScreen *)p)->quad + 256, *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)));
    }
    return 1;
}

int CreditsScreen_HoldTitle(u8 *p)
{
    *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) += 1.0f;
    Node_SetAlpha(((CreditsScreen *)p)->quad + 256, 1.0f);
    if (*(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) > 0.0f) {
        *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) = 0.0f;
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729D0);
    }
    return 1;
}

extern void *lbl_1_data_729DC[];
int CreditsScreen_HoldBlack(u8 *p)
{
    u32 i;
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));

    ((CreditsScreen *)p)->unk3ECF0 += 0.05f;
    if (((CreditsScreen *)p)->unk3ECF0 > 1.0f) {
        ((CreditsScreen *)p)->unk3ECF0 = 1.0f;
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(&((CreditsScreen *)p)->creditsShade, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (((CreditsScreen *)p)->unk3ECF0 >= 1.0f) {
        for (i = 0; i < 4; i++) {
            Quad_SetCornerColor(&((CreditsScreen *)p)->creditsShade, i, Math_SetFourFloats(w, 0.0f, 0.0f, 0.0f, 1.0f));
        }
        ((CreditsScreen *)p)->unk3ECF0 = 0.0f;
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729DC);
    }
    return 1;
}

int CreditsScreen_HoldBlackAgain(u8 *p)
{
    u32 i;
    f32 v[4] __attribute__((aligned(16)));

    ((CreditsScreen *)p)->unk3ECF0 += 0.05f;
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(&((CreditsScreen *)p)->creditsShade, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (((CreditsScreen *)p)->unk3ECF0 >= 1.0f) {
        ((CreditsScreen *)p)->unk3ECF0 = 1.0f;
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729E8);
    }
    return 1;
}

extern void *lbl_1_data_729F4[];
#pragma cplusplus on
extern "C" int CreditsScreen_FadeInScene(u8 *p)
{
    u32 j;
    u32 i;
    f32 v[4] __attribute__((aligned(16)));
    f32 w[4] __attribute__((aligned(16)));

    ((CreditsScreen *)p)->unk3ECF0 -= 0.02f;
    if (((CreditsScreen *)p)->unk3ECF0 < 0.0f) {
        ((CreditsScreen *)p)->unk3ECF0 = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(&((CreditsScreen *)p)->creditsShade, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, ((CreditsScreen *)p)->unk3ECF0));
    }
    if (((CreditsScreen *)p)->unk3ECF0 <= 0.0f) {
        for (j = 0; j < 4; j++) {
            Quad_SetCornerColor(&((CreditsScreen *)p)->creditsShade, j, Math_SetFourFloats(w, 1.0f, 1.0f, 1.0f, 0.0f));
        }
        ((CreditsScreen *)p)->unk3ECF0 = 0.0f;
        ((VDelObj *)(p + OFFSET_OF(CreditsScreen, creditsShade)))->vf10(0);
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_729F4);
    }
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_72A00[];
int CreditsScreen_HoldTitleOverScene(u8 *p)
{
    ((CreditsScreen *)p)->unk3ECF0 += 1.0f;
    if (((CreditsScreen *)p)->unk3ECF0 > 0.0f) {
        ((CreditsScreen *)p)->unk3ECF0 = 1.0f;
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A00);
    }
    return 1;
}

#pragma cplusplus on
extern "C" int CreditsScreen_FadeOutTitle(u8 *p)
{
    *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) -= 0.01f;
    Node_SetAlpha(((CreditsScreen *)p)->quad + 256, *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)));
    if (*(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) <= 0.0f) {
        ((VDelObj *)(p + OFFSET_OF(CreditsScreen, quad[256])))->vf10(0);
        *(f32 *)(p + OFFSET_OF(CreditsScreen, unk3ECF0)) = 0.0f;
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A0C);
    }
    return 1;
}
#pragma cplusplus reset

int CreditsScreen_Run(void) { return 1; }

extern void Quad_SetCornerColor(void *, s32, void *);
extern void *lbl_1_data_72A18[];
extern void *lbl_1_data_72A24[];
#pragma cplusplus on
extern "C" int CreditsScreen_StartFadeOut(u8 *p)
{
    s32 i;
    f32 v[4] __attribute__((aligned(16)));

    ((CreditsScreen *)p)->unk3ECF0 = 0.0f;
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(((CreditsScreen *)p)->quads, i, Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, 0.0f));
    }
    *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A18);
    ((VDelObj *)(p + OFFSET_OF(CreditsScreen, quads)))->vf10(1);
    return 1;
}
const f32 lbl_1_rodata_2407C[1] = { 0.005f };

extern "C" int CreditsScreen_FadeOut(u8 *p)
{
    s32 i;
    f32 v[4] __attribute__((aligned(16)));

    ((CreditsScreen *)p)->unk3ECF0 += lbl_1_rodata_24020[0];
    Math_SetFourFloats(v, 0.0f, 0.0f, 0.0f, ((CreditsScreen *)p)->unk3ECF0);
    if (v[3] > 1.0f) {
        v[3] = 1.0f;
    }
    if (v[3] < 0.0f) {
        v[3] = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(((CreditsScreen *)p)->quads, i, v);
    }
    if (((CreditsScreen *)p)->unk3ECF0 >= 1.6f) {
        *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A24);
    } else if (((CreditsScreen *)p)->unk3ECF0 >= 1.0f) {
        Sound_PlayEffect(Engine_GetSound(), 0x40f);
    }
    return 1;
}

#pragma cplusplus reset

int CreditsScreen_StartLeaving(u8 *p)
{
    LoadingSign_Show(1);
    Sound_LoadGroup(Engine_GetSound(), 1);
    ((CreditsScreen *)p)->unk3ECF0 = 0.0f;
    *(Unk6F388 *)&((CreditsScreen *)p)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A30);
    LoadingSign_Show(1);
    VIEnableDimming(1);
    return 1;
}

extern void *lbl_1_data_72A3C[];
#pragma cplusplus on
extern "C" int CreditsScreen_WaitLeaving(ObjA8F60 *self)
{
    ((CreditsScreen *)self)->unk3ECF0 += 1.0f;
    if (((CreditsScreen *)self)->unk3ECF0 > 60.0f) {
        if (Sound_IsLoading(Engine_GetSound()) == 0) {
            switch (Scene_GetPrevious(Scene_GetManager())) {
            case 0x197:
                self->vfC0(0x18E, 0);
                break;
            case 0x130:
            case 0xD1:
                self->vfC0(0x132, 0);
                break;
            default:
                self->vfC0(0x1A1, 0);
                Sound_PlayMusic(Engine_GetSound(), 0x3C01, 0);
                break;
            }
            *(Unk6F388 *)&((CreditsScreen *)self)->obj5A104[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A3C);
            Screen_SetState((u8 *)self, 7);
        }
    }
    return 1;
}
#pragma cplusplus reset

void CreditsScreen_KeepShade(void)
{
}

extern void Math_CopyFourFloats(void *, void *);
extern void *lbl_1_data_72A48[];
#pragma cplusplus on
extern "C" void CreditsScreen_StartShadeFade(u8 *arg0, u8 *arg1)
{
    *(f32 *)(arg1 + 0x100) = 0.0f;
    Math_CopyFourFloats(arg1 + 0x120, arg1 + 0x110);
    ((VDelObj *)(arg0 + OFFSET_OF(CreditsScreen, creditsShade)))->vf10(1);
    *(Unk6F388 *)&((CreditsScreen *)arg0)->obj5A0F8[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A48);
}

extern "C" void CreditsScreen_ClampColor(void *, f32 *);
extern "C" void CreditsScreen_BlendColors(void *, void *, f32, void *, void *);
extern void *lbl_1_data_72A54[];
#pragma cplusplus on
extern "C" void CreditsScreen_FadeShade(u8 *arg0, u8 *arg1)
{
    f32 color[4] __attribute__((aligned(16)));
    f32 mixed[4] __attribute__((aligned(16)));
    f32 zero[4] __attribute__((aligned(16)));
    f32 clear[4] __attribute__((aligned(16)));

    Math_SetFourOnes((f32 *)color);
    *(f32 *)(arg1 + 0x100) += lbl_1_rodata_2407C[0];
    CreditsScreen_BlendColors(mixed, arg0, *(f32 *)(arg1 + 0x100), arg1 + 0x120, arg1 + 0x130);
    Math_CopyFourFloats(color, mixed);
    CreditsScreen_ClampColor(arg0, color);
    Quad_SetCornerColor(arg1, 0, color);
    Quad_SetCornerColor(arg1, 1, color);
    Quad_SetCornerColor(arg1, 2, color);
    Quad_SetCornerColor(arg1, 3, color);
    Math_CopyFourFloats(arg1 + 0x110, color);
    if (*(f32 *)(arg1 + 0x100) >= 1.0f) {
        if (Math_AreVec4Equal(arg1 + 0x130, Math_SetFourFloats(zero, 0.0f, 0.0f, 0.0f, 0.0f))) {
            ((VDelObj *)(arg0 + OFFSET_OF(CreditsScreen, creditsShade)))->vf10(0);
            Math_CopyFourFloats(arg1 + 0x110, Math_SetFourFloats(clear, 0.0f, 0.0f, 0.0f, 0.0f));
        }
        *(f32 *)(arg1 + 0x100) = 1.0f;
        *(Unk6F388 *)&((CreditsScreen *)arg0)->obj5A0F8[0] = *(Unk6F388 *)((u8 *)lbl_1_data_72A54);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void CreditsScreen_BlendColors(void *dst, void *unused, f32 t, void *a, void *b)
{
    f32 tmp[8] __attribute__((aligned(16)));
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        t = 1.0f;
    }
    Math_ScaleVec4(tmp, t, b);
    Math_ScaleVec4(tmp + 4, 1.0f - t, a);
    Math_AddVec4(dst, tmp + 4, tmp);
}

void fn_1_2BED64(void) {}

u8 *CreditsScreen_FindFreeModel(u8 *arg0)
{
    u8 *p = (u8 *)((CreditsScreen *)arg0)->creditsModels;
    s32 i;
    for (i = 0; i < 5; i++) {
        if (((CreditsModel *)p)->unk185 == 0) {
            return p;
        }
        p += 0x190;
    }
    return 0;
}

extern s32 Anim_Advance(void *, s32, s32, s32, f32);
void CreditsScreen_StartBatterMotion(u8 *arg0, int arg1, float arg2);
#pragma dont_inline off
void CreditsScreen_UpdateBatter(u8 *arg0) {
    CreditsScreen *self = (CreditsScreen *)arg0;
    if (Anim_Advance(self->unk55680, 1, 0, 2, self->unk55694) != 0) {
        s32 *state = (s32 *)&self->unk56274;
        if (state[1] != 5) {
            state[0] = state[1];
            state[1] = 5;
        }
        switch (self->unk56274) {
        case 0:
            self->unk55694 = 0.0f;
            break;
        case 1:
            self->unk55694 = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion((u8 *)self, 0, self->unk55694);
            break;
        case 2:
            self->unk55694 = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion((u8 *)self, 1, self->unk55694);
            self->unk56278 = 3;
            break;
        case 3:
            self->unk55694 = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion((u8 *)self, 2, self->unk55694);
            self->unk56278 = 4;
            break;
        case 4:
            self->unk55694 = lbl_1_rodata_23FCC[0];
            CreditsScreen_StartBatterMotion((u8 *)self, 3, self->unk55694);
            break;
        }
    }
    Anim_UpdateBlend(self->unk55680, 0);
}
#pragma dont_inline reset
#pragma cplusplus on
struct Ret2BEF6C {
    s32 a;
    s32 b;
    s32 c;
};
struct VObj2BEF6C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual Ret2BEF6C vf30(int v); virtual Ret2BEF6C vf34(int v);
    virtual Ret2BEF6C vf38(int v); virtual Ret2BEF6C vf3C(int v); virtual Ret2BEF6C vf40(int v); virtual Ret2BEF6C vf44(int v);
    virtual Ret2BEF6C vf48(int v, void *arg2);
    virtual Ret2BEF6C vf4C(int v, void *arg2);
};
extern "C" Ret2BEF6C CreditsDaylight_GetLightDirectionNow(VObj2BEF6C *arg1, void *arg2) {
    return arg1->vf4C(CreditsDaylight_GetHour(arg1), arg2);
}

extern "C" Ret2BEF6C CreditsDaylight_GetLightColorNow(VObj2BEF6C *arg1, void *arg2) {
    return arg1->vf48(CreditsDaylight_GetHour(arg1), arg2);
}

extern "C" Ret2BEF6C CreditsDaylight_GetAmbientColorNow(VObj2BEF6C *arg1) {
    return arg1->vf44(CreditsDaylight_GetHour(arg1));
}

#pragma cplusplus on
extern "C" Ret2BEF6C CreditsDaylight_GetMoonColorNow(VObj2BEF6C *arg1) {
    return arg1->vf40(CreditsDaylight_GetHour(arg1));
}
#pragma cplusplus reset

extern "C" Ret2BEF6C CreditsDaylight_GetSunColorNow(VObj2BEF6C *arg1) {
    return arg1->vf3C(CreditsDaylight_GetHour(arg1));
}

extern "C" Ret2BEF6C CreditsDaylight_GetSkyBottomColorNow(VObj2BEF6C *arg1) {
    return arg1->vf38(CreditsDaylight_GetHour(arg1));
}

extern "C" Ret2BEF6C CreditsDaylight_GetCloudColorNow(VObj2BEF6C *arg1) {
    return arg1->vf34(CreditsDaylight_GetHour(arg1));
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" Ret2BEF6C CreditsDaylight_GetSkyTopColorNow(VObj2BEF6C *arg1) {
    return arg1->vf30(CreditsDaylight_GetHour(arg1));
}
#pragma cplusplus reset

void *lbl_1_data_729A0[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartFadeOut };
void *lbl_1_data_729AC[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartShow };
void *lbl_1_data_729B8[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeInTitle };
void *lbl_1_data_729C4[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldTitle };
void *lbl_1_data_729D0[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldBlack };
void *lbl_1_data_729DC[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldBlackAgain };
void *lbl_1_data_729E8[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeInScene };
void *lbl_1_data_729F4[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_HoldTitleOverScene };
void *lbl_1_data_72A00[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeOutTitle };
void *lbl_1_data_72A0C[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_Run };
void *lbl_1_data_72A18[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeOut };
void *lbl_1_data_72A24[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartLeaving };
void *lbl_1_data_72A30[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_WaitLeaving };
void *lbl_1_data_72A3C[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_StartShow };
void *lbl_1_data_72A48[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_FadeShade };
void *lbl_1_data_72A54[3] = { 0, (void *)0xffffffff, (void *)CreditsScreen_KeepShade };
void *lbl_1_data_72A60[52] = {
    0, 0, (void *)CreditsScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)Screen_Release, (void *)fn_1_2301C8, (void *)CreditsScreen_AreFilesReady, (void *)CreditsScreen_LoadFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)CreditsScreen_Build, (void *)Screen_UpdateEnter, (void *)CreditsScreen_Update,
    (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet, (void *)Screen_ShowSheetLayer,
    (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C
};
void *lbl_1_data_72B30[20] = {
    0, 0, (void *)CreditsDaylight_CalcColor, (void *)CreditsDaylight_CalcLightDirection, (void *)CreditsDaylight_GetSkyTopColorNow, (void *)CreditsDaylight_GetCloudColorNow, (void *)CreditsDaylight_GetSkyBottomColorNow,
    (void *)CreditsDaylight_GetSunColorNow, (void *)CreditsDaylight_GetMoonColorNow, (void *)CreditsDaylight_GetAmbientColorNow, (void *)CreditsDaylight_GetLightColorNow, (void *)CreditsDaylight_GetLightDirectionNow,
    (void *)CreditsDaylight_GetSkyTopColor, (void *)CreditsDaylight_GetCloudColor, (void *)CreditsDaylight_GetSkyBottomColor, (void *)CreditsDaylight_GetSunColor, (void *)CreditsDaylight_GetMoonColor,
    (void *)CreditsDaylight_GetAmbientColor, (void *)CreditsDaylight_GetLightColor, (void *)CreditsDaylight_GetLightDirection
};
s32 lbl_1_bss_EB10;
const f32 lbl_1_rodata_24088[3] = { 0.9f, 14.0f, 2.0f };
const s32 lbl_1_rodata_24094[15] = { 0, 2, 4, 7, 8, 7, 4, 2, 0, 1, 2, 4, 2, 1, 0 };
const f32 lbl_1_rodata_240D0[3] = { 240.0f, -2500.0f, 6.2831855f };
