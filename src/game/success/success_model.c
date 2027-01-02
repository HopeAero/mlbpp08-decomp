/* SuccessModel. Code from 0x1D17A8 to 0x1D33B0 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "engine/scene/types.h"
#include "engine/system/types.h"
#include "game/model/menu_batter_model_data.h"
#include "game/model/model_set_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/success/types.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/math/math.h"
#include "engine/math/vec.h"
#include "engine/system/main.h"
#include "engine/system/scene.h"
#include "engine/system/sound.h"
#include "game/model/model.h"
#include "game/profile/profile_match.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/success/success_auto_boost.h"
#include "game/success/success_char_make.h"
#include "game/success/success_end_menu.h"
#include "game/success/success_faces.h"
#include "game/success/success_game_over.h"
#include "game/success/success_match.h"
#include "game/success/success_model.h"
#include "game/success/success_status_panel.h"
#include "game/success/success_versus.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "engine/system/task.h"
#include "game/edit/looks_editor.h"
#include "game/screen.h"
#include "game/success/success_end_menu_data.h"

/* 0x6540 bytes */
typedef struct SuccessModel {
    /* 0000 */ UpdateTask task;
    /* 0038 */ s32 unk38;
    /* 003C */ s32 unk3C;
    /* 0040 */ void *unk40;
    /* 0044 */ u8 pad44[0xC];
    /* 0050 */ Scene scene;
    /* 0150 */ CameraCell camera;
    /* 0410 */ u8 ambientLight[0x40];
    /* 0450 */ Node node450;
    /* 0490 */ u8 obj490[0x20];
    /* 04B0 */ Node node4B0;
    /* 04F0 */ u8 obj4F0[0x20];
    /* 0510 */ Node node510;
    /* 0550 */ ModelSet modelSet;
    /* 1EE0 */ MenuBatterModel menuBatterModel1EE0;
    /* 4164 */ u8 pad4164[0xC];
    /* 4170 */ MenuBatterModel menuBatterModel4170;
    /* 63F4 */ u8 pad63F4[0xC];
    /* 6400 */ u8 menuBatterAnim[0x68];
    /* 6468 */ u8 menuPitcherAnim[0x6C];
    /* 64D4 */ s32 unk64D4;
    /* 64D8 */ s8 unk64D8;
    /* 64D9 */ u8 unk64D9;
    /* 64DA */ s8 unk64DA;
    /* 64DB */ u8 unk64DB;
    /* 64DC */ u8 unk64DC;
    /* 64DD */ u8 unk64DD;
    /* 64DE */ s8 unk64DE;
    /* 64DF */ u8 unk64DF;
    /* 64E0 */ u8 unk64E0;
    /* 64E1 */ u8 unk64E1;
    /* 64E2 */ u8 unk64E2;
    /* 64E3 */ u8 unk64E3;
    /* 64E4 */ u16 unk64E4;
    /* 64E6 */ u16 unk64E6;
    /* 64E8 */ u8 unk64E8;
    /* 64E9 */ u8 unk64E9;
    /* 64EA */ u8 unk64EA;
    /* 64EB */ u8 unk64EB;
    /* 64EC */ u8 unk64EC;
    /* 64ED */ u8 pad64ED[0x7];
    /* 64F4 */ s8 isReady;
    /* 64F8 */ f32 unk64F8;
    /* 64FC */ void *unk64FC;
    /* 6500 */ s32 unk6500[3];
    /* 650C */ s32 unk650C;
    /* 6510 */ s32 unk6510;
    /* 6514 */ s32 unk6514;
    /* 6518 */ s32 unk6518;
    /* 651C */ s32 unk651C;
    /* 6520 */ s32 unk6520;
    /* 6524 */ s32 unk6524;
    /* 6528 */ s32 unk6528;
    /* 652C */ s32 unk652C;
    /* 6530 */ s32 unk6530;
    /* 6534 */ u8 pad6534[0xC];
} SuccessModel;

extern void SuccessModel_ReadLooks(u8 *);
extern void SuccessModel_RunLoading(void *);
extern void SuccessModel_Build(u8 *);
extern void SuccessModel_WaitReady(u8 *);
extern void SuccessModel_Refresh(u8 *);
extern void fn_1_1D32A0(void);
extern void SuccessModel_LoadFiles(u8 *);
extern void SuccessModel_WaitFiles(u8 *);
extern void SuccessModel_EndLoading();
typedef struct { s32 delta; s32 vt; void (*fn)(void *); } MethodConst;
typedef struct { MethodConst f; char *name; } StateRow;
typedef struct { char pad[0x6500]; int arr[3]; int idx; } Fn1D2270S;
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern void __construct_array(void *, void *, void *, s32, s32);

extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma pop

#pragma push
#pragma ppc_iro_level 0

#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma scheduling reset

#pragma cplusplus on

typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);

#pragma cplusplus reset

#pragma optimize_for_size reset

typedef struct { s32 w[8]; } __attribute__((aligned(16))) E1B9A98;

#pragma use_lmw_stmw on

#pragma function_align 4

#pragma inline_depth(0)

#pragma inline_depth(smart)

#pragma inline_depth(0)

#pragma inline_depth(smart)

/* A two-frame blinking sprite; five-word entries from +0x20C. */

#pragma cplusplus on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on

#pragma push
#pragma dont_inline on
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma function_align 4

extern void *lbl_1_data_48CAC[];
extern intptr_t DirectionalLight_Destroy(intptr_t, int);
extern void *ModelSet_Create(void *);
extern void *MenuBatterAnim_Create(void *);
extern void *MenuPitcherAnim_Create(void *);

#pragma push
#pragma opt_propagation off
/* Sets up the model of the player: camera, lights, a pitcher and a batter. */
void *SuccessModel_Create(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    u8 *p;
    s32 none;
    s32 zero;
    UpdateTask_Create(arg0);
    p = (u8 *)arg0;
    *(void **)p = &(*(void * *)lbl_1_data_48CAC);
    Scene_Init(&((SuccessModel *)p)->scene);
    Camera_Create(((SuccessModel *)p)->camera.camera);
    AmbientLight_Init(((SuccessModel *)p)->ambientLight);
    __construct_array(&((SuccessModel *)p)->node450, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 2);
    Node_Init(&((SuccessModel *)p)->node510);
    ModelSet_Create(&((SuccessModel *)p)->modelSet);
    MenuBatterModel_Create(&((SuccessModel *)p)->menuBatterModel1EE0);
    MenuBatterModel_Create(&((SuccessModel *)p)->menuBatterModel4170);
    MenuBatterAnim_Create(((SuccessModel *)p)->menuBatterAnim);
    MenuPitcherAnim_Create(((SuccessModel *)p)->menuPitcherAnim);
    zero = 0;
    none = -1;
    ((SuccessModel *)p)->unk650C = none;
    ((SuccessModel *)p)->unk6500[0] = zero;
    ((SuccessModel *)p)->unk6510 = none;
    ((SuccessModel *)p)->unk651C = zero;
    ((SuccessModel *)p)->unk6528 = none;
    ((SuccessModel *)p)->unk6500[1] = zero;
    ((SuccessModel *)p)->unk6514 = none;
    ((SuccessModel *)p)->unk6520 = zero;
    ((SuccessModel *)p)->unk652C = none;
    ((SuccessModel *)p)->unk6500[2] = zero;
    ((SuccessModel *)p)->unk6518 = none;
    ((SuccessModel *)p)->unk6524 = zero;
    ((SuccessModel *)p)->unk6530 = none;
    ((SuccessModel *)p)->unk38 = arg1;
    ((SuccessModel *)p)->unk3C = arg2;
    *(void **)((u8 *)&((SuccessModel *)p)->unk40) = arg3;
    *(u8 *)((u8 *)&((SuccessModel *)p)->isReady) = 0;
    ((SuccessModel *)p)->unk64FC = arg0;
    return arg0;
}
#pragma pop
extern void *MenuPitcherAnim_Destroy(void *, int);
extern void *MenuBatterAnim_Destroy(void *, int);
extern void *MenuBatterModel_Destroy(void *, s32);
extern void *ModelSet_Destroy(void *, s32);
extern intptr_t DirectionalLight_Destroy(intptr_t, int);
extern intptr_t AmbientLight_Destroy(intptr_t, int);
extern intptr_t Camera_Destroy(intptr_t, int);
/* Frees the model of the player. */
void *SuccessModel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        MenuPitcherAnim_Destroy(((SuccessModel *)arg0)->menuPitcherAnim, -1);
        MenuBatterAnim_Destroy(((SuccessModel *)arg0)->menuBatterAnim, -1);
        MenuBatterModel_Destroy(&((SuccessModel *)arg0)->menuBatterModel4170, -1);
        MenuBatterModel_Destroy(&((SuccessModel *)arg0)->menuBatterModel1EE0, -1);
        ModelSet_Destroy(&((SuccessModel *)arg0)->modelSet, -1);
        Node_Destroy(&((SuccessModel *)arg0)->node510, -1);
        __destroy_arr(&((SuccessModel *)arg0)->node450, DirectionalLight_Destroy, 0x60, 2);
        AmbientLight_Destroy((s32)(((SuccessModel *)arg0)->ambientLight), -1);
        Camera_Destroy((s32)(((SuccessModel *)arg0)->camera.camera), -1);
        Scene_Destroy(&((SuccessModel *)arg0)->scene, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern s8 lbl_1_bss_93D0;
#pragma dont_reuse_strings on
static MethodConst sStateA0 = { 0, -1, (void (*)(void *))SuccessModel_ReadLooks };
static MethodConst sStateA1 = { 0, -1, (void (*)(void *))SuccessModel_RunLoading };
static MethodConst sStateA2 = { 0, -1, (void (*)(void *))SuccessModel_Build };
static MethodConst sStateA3 = { 0, -1, (void (*)(void *))SuccessModel_WaitReady };
static MethodConst sStateA4 = { 0, -1, (void (*)(void *))SuccessModel_Refresh };
static MethodConst sStateA5 = { 0, -1, (void (*)(void *))fn_1_1D32A0 };
/* Takes the model through its steps: files, build, wait, movement. */
extern "C" void SuccessModel_Update(void *arg0) {
    static StateRow lbl_1_data_48BA0[6] = {
        { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" },
        { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }
    };
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    typedef struct { PMF f; char *name; } Ent;
    typedef struct { u8 pad[0x64FC]; T *obj; s32 next[3]; s32 depth; s32 cur[3]; Ent *tbl[3]; s32 cnt[3]; } M;
    M *m = (M *)arg0;
    Ent *t;
    Ent *e;
    s32 c;
    if (!lbl_1_bss_93D0) {
        ((Ent *)lbl_1_data_48BA0)[0].f = *(PMF *)&sStateA0;
        ((Ent *)lbl_1_data_48BA0)[1].f = *(PMF *)&sStateA1;
        ((Ent *)lbl_1_data_48BA0)[2].f = *(PMF *)&sStateA2;
        ((Ent *)lbl_1_data_48BA0)[3].f = *(PMF *)&sStateA3;
        ((Ent *)lbl_1_data_48BA0)[4].f = *(PMF *)&sStateA4;
        ((Ent *)lbl_1_data_48BA0)[5].f = *(PMF *)&sStateA5;
        lbl_1_bss_93D0 = 1;
    }
    t = (Ent *)lbl_1_data_48BA0;
    m->depth++;
    c = m->next[m->depth];
    m->cur[m->depth] = c;
    e = &t[c];
    m->tbl[m->depth] = t;
    m->cnt[m->depth] = 6;
    (m->obj->*(e->f))();
    m->cur[m->depth] = -1;
    m->tbl[m->depth] = 0;
    m->cnt[m->depth] = -1;
    m->depth--;
}
#pragma use_lmw_stmw reset
static MethodConst sStateA2_0 = { 0, -1, (void (*)(void *))SuccessModel_ReadLooks };
static MethodConst sStateA2_1 = { 0, -1, (void (*)(void *))SuccessModel_RunLoading };
static MethodConst sStateA2_2 = { 0, -1, (void (*)(void *))SuccessModel_Build };
static MethodConst sStateA2_3 = { 0, -1, (void (*)(void *))SuccessModel_WaitReady };
static MethodConst sStateA2_4 = { 0, -1, (void (*)(void *))SuccessModel_Refresh };
static MethodConst sStateA2_5 = { 0, -1, (void (*)(void *))fn_1_1D32A0 };
static StateRow sTableB[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static MethodConst sStateB0 = { 0, -1, (void (*)(void *))SuccessModel_LoadFiles };
static MethodConst sStateB1 = { 0, -1, (void (*)(void *))SuccessModel_WaitFiles };
static MethodConst sStateB2 = { 0, -1, (void (*)(void *))SuccessModel_EndLoading };
#pragma dont_reuse_strings reset
#pragma cplusplus reset

extern void *ModelFiles_Get(void);
extern void *ModelFiles_HasMemory(void *);
extern void ModelFiles_ReleaseMemory(u8 *);
extern void ModelFiles_ReleaseList(void *, s32);
extern void *MotionFiles_HasMemory(void *);
extern void MotionFiles_ReleaseMemory(u8 *);
extern void *MotionFiles_Get(void);
/* Lets go of the files of the model. */
void SuccessModel_Release(void) {
    if (ModelFiles_HasMemory(ModelFiles_Get()) != 0) {
        ModelFiles_ReleaseMemory(ModelFiles_Get());
    }
    ModelFiles_ReleaseList(ModelFiles_Get(), 3);
    if (MotionFiles_HasMemory(MotionFiles_Get()) != 0) {
        MotionFiles_ReleaseMemory(MotionFiles_Get());
    }
}

extern s32 ModelFiles_CreateMemory(void *, s32, s32);
extern s32 MotionFiles_CreateMemory(void *, s32, s32, s32);
/* Takes the looks of the player and corrects the ones out of range. */
void SuccessModel_ReadLooks(u8 *arg0) {
    s32 i;
    *(s32 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64D4)) = *(s32 *)(((u8 *)((SuccessModel *)arg0)->unk40) + 0xE0);
    if (((SuccessModel *)arg0)->unk64D4 >= 0xF7) {
        ((SuccessModel *)arg0)->unk64D4 = 0xF6;
    }
    *(s8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64D8)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xD6] - 1;
    if ((u8)((u8)((SuccessModel *)arg0)->unk64D8 + 1) > 0x15) {
        ((SuccessModel *)arg0)->unk64D8 = -1;
    }
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64D9)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xD7];
    if (((SuccessModel *)arg0)->unk64D9 > 0xD) {
        ((SuccessModel *)arg0)->unk64D9 = 0;
    }
    *(s8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64DA)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xD8] - 1;
    if ((u8)((u8)((SuccessModel *)arg0)->unk64DA + 1) > 0x1C) {
        ((SuccessModel *)arg0)->unk64DA = -1;
    }
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64DB)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xD9];
    if (((SuccessModel *)arg0)->unk64DB > 0xD) {
        ((SuccessModel *)arg0)->unk64DB = 0;
    }
    *(s8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64DE)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xDC] - 1;
    if ((u8)((u8)((SuccessModel *)arg0)->unk64DE + 1) > 0xE) {
        ((SuccessModel *)arg0)->unk64DE = -1;
    }
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64DF)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xDD];
    if (((SuccessModel *)arg0)->unk64DF > 0xE) {
        ((SuccessModel *)arg0)->unk64DF = 0;
    }
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64DC)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xDA];
    if (((SuccessModel *)arg0)->unk64DC > 3) {
        ((SuccessModel *)arg0)->unk64DC = 0;
    }
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64DD)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0xDB];
    if (((SuccessModel *)arg0)->unk64DD > 9) {
        ((SuccessModel *)arg0)->unk64DD = 0;
    }
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E0)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x56];
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E1)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x70];
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E2)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x6F];
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E3)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x62];
    *(u16 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E4)) = *(u16 *)(((u8 *)((SuccessModel *)arg0)->unk40) + 0x5E);
    *(u16 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E6)) = *(u16 *)(((u8 *)((SuccessModel *)arg0)->unk40) + 0x5C);
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E8)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x54];
    ModelFiles_CreateMemory(ModelFiles_Get(), 2, 4);
    MotionFiles_CreateMemory(MotionFiles_Get(), 0, 1, 4);
    *(s32 *)(arg0 + ((SuccessModel *)arg0)->unk650C * 4 + 0x6500) += 1;
    for (i = ((SuccessModel *)arg0)->unk650C + 1; i < 3; i += 1) {
        ((SuccessModel *)arg0)->unk6500[i] = 0;
    }
}
#pragma cplusplus on
extern s8 lbl_1_bss_93D1;
/* Runs the steps that load the files of the model. */
extern "C" void SuccessModel_RunLoading(void *arg0) {
    class T { public: s32 x; };
    typedef void (T::*PMF)();
    typedef struct { PMF f; char *name; } Ent;
    typedef struct { u8 pad[0x64FC]; T *obj; s32 next[3]; s32 depth; s32 cur[3]; Ent *tbl[3]; s32 cnt[3]; } M;
    M *m = (M *)arg0;
    Ent *t;
    Ent *e;
    s32 c;
    if (!lbl_1_bss_93D1) {
        ((Ent *)sTableB)[0].f = *(PMF *)&sStateB0;
        ((Ent *)sTableB)[1].f = *(PMF *)&sStateB1;
        ((Ent *)sTableB)[2].f = *(PMF *)&sStateB2;
        lbl_1_bss_93D1 = 1;
    }
    t = (Ent *)sTableB;
    m->depth++;
    c = m->next[m->depth];
    m->cur[m->depth] = c;
    e = &t[c];
    m->tbl[m->depth] = t;
    m->cnt[m->depth] = 3;
    (m->obj->*(e->f))();
    m->cur[m->depth] = -1;
    m->tbl[m->depth] = 0;
    m->cnt[m->depth] = -1;
    m->depth--;
}
#pragma cplusplus reset

extern void Model_LoadFiles(void *, s32);
/* Asks for the files with the player models. */
void SuccessModel_LoadFiles(u8 *arg0) {
    s32 i;
    Model_LoadFiles(ModelFiles_Get(), 3);
    *(s32 *)(arg0 + ((SuccessModel *)arg0)->unk650C * 4 + 0x6500) += 1;
    for (i = ((SuccessModel *)arg0)->unk650C + 1; i < 3; i += 1) {
        ((SuccessModel *)arg0)->unk6500[i] = 0;
    }
}

extern s32 ModelFiles_IsListReady(void *, s32);
/* Waits until the files of the model are there. */
void SuccessModel_WaitFiles(u8 *arg0) {
    s32 i;
    if (ModelFiles_IsListReady(ModelFiles_Get(), 3)) {
        *(s32 *)(arg0 + ((SuccessModel *)arg0)->unk650C * 4 + 0x6500) += 1;
        for (i = ((SuccessModel *)arg0)->unk650C + 1; i < 3; i += 1) {
            ((SuccessModel *)arg0)->unk6500[i] = 0;
        }
    }
}

extern const u8 lbl_1_rodata_17AC0[30];
#pragma cplusplus on
/* The player model (drawn at a place, lit, shown or hidden) as the uniform screen uses it. */
#pragma cplusplus reset
#pragma push
#pragma dont_inline off
static inline f32 *setVec1D2390(f32 *v, f32 x, f32 y, f32 z, f32 w) {
    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = w;
    return v;
}
#pragma pop
extern void MenuBatterAnim_Update(void *);
extern void MenuPitcherAnim_Update(void *);
/* A picture number, or 0 when there is no such picture. */
#pragma push
#pragma dont_inline off
static inline s32 checkNo1D2DD4(s32 no, u32 count) {
    if ((u32)no >= count) {
        no = 0;
    }
    return no;
}
#pragma pop
/* Uniform number (1-30) to the picture that shows it. */
const u8 lbl_1_rodata_17AC0[30] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
    15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29,
};
/* Where the two players stand (x, y) in each kind of screen. */
const f32 sPlace1D2390[2][2] = {
    { 19.0f, 6.0f },
    { 23.0f, 3.0f },
};

/* Ends the loading and goes on to build the model. */
void SuccessModel_EndLoading(Fn1D2270S *p) {
    int i;
    p->arr[p->idx - 1]++;
    for (i = p->idx; i < 3; i++) {
        p->arr[i] = 0;
    }
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" void Camera_SetMode(void *, s32);
extern "C" void Camera_SetEye(void *, void *);
extern "C" void Camera_SetTarget(void *, f32 *);
extern "C" void Camera_SetUp(void *, f32 *);
extern "C" void Camera_SetFov(void *, f32);
extern "C" void Node_SetColor(void *, void *);
extern "C" void Vec_NormalizeSelf(void *);
extern "C" s32 ModelSet_Init(void *, void *, void *);
extern "C" void Model_SetLoadsOwnFiles(void *, s32);
extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetFieldRole(void *, s32);
extern "C" void Model_SetSkinColor(void *, s32);
extern "C" void Model_SetExpression(void *, s32);
extern "C" void Model_SetGlasses(void *, s32);
extern "C" u8 *Uniform_GetSuccessUniform(s32, s32);
extern "C" u8 *Uniform_GetClubUniform(s32, s32);
extern "C" void Model_SetUniform(void *, void *);
extern "C" void Model_SetAccessory2(void *, s32);
extern "C" void Model_SetAccessory1(void *, s32);
extern "C" void MenuBatterModel_SetBatType(void *, s32);
extern "C" void Model_SetGloveColor(void *, s32);
extern "C" void MenuBatterAnim_SetModel(void *, void *);
extern "C" void MenuPitcherAnim_SetModel(void *, void *);
extern "C" void Anim_SetMoverMirrored(void *, s32);
extern "C" void MenuBatterAnim_SetForm(void *, s32, s32);
extern "C" void MenuBatterAnim_StartDemo(void *);
extern "C" void MenuPitcherAnim_SetForm(void *, s32, s32);
extern "C" void MenuPitcherAnim_StartDemo(void *);
/* Builds the pitcher and the batter with the player's looks, and the camera and lights. */
extern "C" void SuccessModel_Build(u8 *arg0) {
    f32 eye[4] __attribute__((aligned(16)));
    f32 at[4] __attribute__((aligned(16)));
    f32 up[4] __attribute__((aligned(16)));
    f32 ambient[4] __attribute__((aligned(16)));
    f32 color0[4] __attribute__((aligned(16)));
    f32 color1[4] __attribute__((aligned(16)));
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));
    f32 rot0[4] __attribute__((aligned(16)));
    f32 rot1[4] __attribute__((aligned(16)));
    s32 i;
    s32 n;

    ((SuccessModel *)arg0)->unk64F8 = 30.0f;
    Screen_AttachNode(&((SuccessModel *)arg0)->scene, (void *)(((SuccessModel *)arg0)->unk38));
    Screen_AttachNode(((SuccessModel *)arg0)->camera.camera, (void *)((&((SuccessModel *)arg0)->scene)));
    Camera_SetMode(((SuccessModel *)arg0)->camera.camera, 1);
    Camera_SetEye(((SuccessModel *)arg0)->camera.camera, setVec1D2390(eye, sPlace1D2390[((SuccessModel *)arg0)->unk3C][0], 2.0f + sPlace1D2390[((SuccessModel *)arg0)->unk3C][1], 120.0f, 1.0f));
    Camera_SetTarget(((SuccessModel *)arg0)->camera.camera, setVec1D2390(at, 0.0f, 10.0f, 0.0f, 1.0f));
    Camera_SetUp(((SuccessModel *)arg0)->camera.camera, setVec1D2390(up, 0.0f, 1.0f, 0.0f, 1.0f));
    Camera_SetFov(((SuccessModel *)arg0)->camera.camera, 0.38397247f);
    Screen_AttachNode(((SuccessModel *)arg0)->ambientLight, (void *)((&((SuccessModel *)arg0)->scene)));
    Node_SetColor(((SuccessModel *)arg0)->ambientLight, setVec1D2390(ambient, 0.63f, 0.63f, 0.63f, 1.0f));
    Screen_AttachNode(&((SuccessModel *)arg0)->node450, (void *)((&((SuccessModel *)arg0)->scene)));
    Node_SetColor(&((SuccessModel *)arg0)->node450, setVec1D2390(color0, 0.4f, 0.4f, 0.4f, 1.0f));
    Vec4_Set(((SuccessModel *)arg0)->obj490, -0.37f, -0.81f, -0.46f, 1.0f);
    Vec_NormalizeSelf(((SuccessModel *)arg0)->obj490);
    Screen_AttachNode(&((SuccessModel *)arg0)->node4B0, (void *)((&((SuccessModel *)arg0)->scene)));
    Node_SetColor(&((SuccessModel *)arg0)->node4B0, setVec1D2390(color1, 0.35f, 0.35f, 0.35f, 1.0f));
    Vec4_Set(((SuccessModel *)arg0)->obj4F0, -0.23f, -0.4f, -0.89f, 1.0f);
    Vec_NormalizeSelf(((SuccessModel *)arg0)->obj4F0);
    Screen_AttachNode(&((SuccessModel *)arg0)->node510, (void *)((&((SuccessModel *)arg0)->scene)));
    ModelSet_Init(&((SuccessModel *)arg0)->modelSet, &((SuccessModel *)arg0)->node510, 0);

    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf58(&((SuccessModel *)arg0)->modelSet);
    Model_SetLoadsOwnFiles(&((SuccessModel *)arg0)->menuBatterModel1EE0, 1);
    Model_SetPosition(&((SuccessModel *)arg0)->menuBatterModel1EE0, setVec1D2390(pos0, ((SuccessModel *)arg0)->unk64F8 + sPlace1D2390[((SuccessModel *)arg0)->unk3C][0], sPlace1D2390[((SuccessModel *)arg0)->unk3C][1], 0.0f, 1.0f));
    Model_SetFieldRole(&((SuccessModel *)arg0)->menuBatterModel1EE0, 1);
    Model_SetSkinColor(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64E0);
    Model_SetFace(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64D4);
    Model_SetExpression(&((SuccessModel *)arg0)->menuBatterModel1EE0, 0);
    Model_SetHairStyle(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64D8);
    Model_SetHairColor(&((SuccessModel *)arg0)->menuBatterModel1EE0, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64D9));
    Model_SetBeard(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64DA);
    Model_SetBeardColor(&((SuccessModel *)arg0)->menuBatterModel1EE0, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DB));
    Model_SetGlasses(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64DE);
    Model_SetGlassesColor(&((SuccessModel *)arg0)->menuBatterModel1EE0, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DF));
    Model_SetEarringSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DC));
    Model_SetEarringColor(&((SuccessModel *)arg0)->menuBatterModel1EE0, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DD));

    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf58(&((SuccessModel *)arg0)->modelSet);
    Model_SetLoadsOwnFiles(&((SuccessModel *)arg0)->menuBatterModel4170, 1);
    Model_SetPosition(&((SuccessModel *)arg0)->menuBatterModel4170, setVec1D2390(pos1, ((SuccessModel *)arg0)->unk64F8 + sPlace1D2390[((SuccessModel *)arg0)->unk3C][0], sPlace1D2390[((SuccessModel *)arg0)->unk3C][1], 0.0f, 1.0f));
    Model_SetFieldRole(&((SuccessModel *)arg0)->menuBatterModel4170, 2);
    Model_SetSkinColor(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64E0);
    Model_SetFace(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64D4);
    Model_SetExpression(&((SuccessModel *)arg0)->menuBatterModel4170, 0);
    Model_SetHairStyle(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64D8);
    Model_SetHairColor(&((SuccessModel *)arg0)->menuBatterModel4170, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64D9));
    Model_SetBeard(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64DA);
    Model_SetBeardColor(&((SuccessModel *)arg0)->menuBatterModel4170, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DB));
    Model_SetGlasses(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64DE);
    Model_SetGlassesColor(&((SuccessModel *)arg0)->menuBatterModel4170, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DF));
    Model_SetEarringSide(&((SuccessModel *)arg0)->menuBatterModel4170, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DC));
    Model_SetEarringColor(&((SuccessModel *)arg0)->menuBatterModel4170, *(s8 *)((u8 *)&((SuccessModel *)arg0)->unk64DD));

    if (((SuccessModel *)arg0)->unk3C == 0) {
        Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel1EE0, Uniform_GetSuccessUniform(5, 0));
        Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel4170, Uniform_GetSuccessUniform(5, 0));
    } else {
        n = ((SuccessModel *)arg0)->unk64E8 - 1;
        if (n < 0 || n >= 30) {
            n = 0;
        }
        Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel1EE0, Uniform_GetClubUniform(lbl_1_rodata_17AC0[n], 0));
        Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel4170, Uniform_GetClubUniform(lbl_1_rodata_17AC0[n], 0));
    }

    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64E9)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x5A];
    if (((SuccessModel *)arg0)->unk64E9 >= 11) {
        ((SuccessModel *)arg0)->unk64E9 = 0;
    }
    Model_SetAccessory2(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64E9);
    Model_SetAccessory2(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64E9);
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64EA)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x59];
    if (((SuccessModel *)arg0)->unk64EA >= 11) {
        ((SuccessModel *)arg0)->unk64EA = 0;
    }
    Model_SetAccessory1(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64EA);
    Model_SetAccessory1(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64EA);
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64EB)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x57];
    if (((SuccessModel *)arg0)->unk64EB >= 13) {
        ((SuccessModel *)arg0)->unk64EB = 0;
    }
    MenuBatterModel_SetBatType(&((SuccessModel *)arg0)->menuBatterModel1EE0, ((SuccessModel *)arg0)->unk64EB);
    *(u8 *)((u8 *)((SuccessModel *)arg0) + OFFSET_OF(SuccessModel, unk64EC)) = (((u8 *)((SuccessModel *)arg0)->unk40))[0x58];
    if (((SuccessModel *)arg0)->unk64EC >= 7) {
        ((SuccessModel *)arg0)->unk64EC = 0;
    }
    Model_SetGloveColor(&((SuccessModel *)arg0)->menuBatterModel4170, ((SuccessModel *)arg0)->unk64EC);
    MenuBatterAnim_SetModel(((SuccessModel *)arg0)->menuBatterAnim, &((SuccessModel *)arg0)->menuBatterModel1EE0);
    MenuPitcherAnim_SetModel(((SuccessModel *)arg0)->menuPitcherAnim, &((SuccessModel *)arg0)->menuBatterModel4170);

    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf44(sPlace1D2390[((SuccessModel *)arg0)->unk3C][1] - 0.2f);
    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf4C(setVec1D2390(rot0, 0.0f, -0.01f, 0.013f, 1.0f));
    if (!(((SuccessModel *)arg0)->unk64E1 & 1)) {
        Anim_SetMoverMirrored(((SuccessModel *)arg0)->menuBatterAnim, 0);
        MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, 0);
    } else {
        Anim_SetMoverMirrored(((SuccessModel *)arg0)->menuBatterAnim, 1);
        MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, 1);
    }
    if (((SuccessModel *)arg0)->unk64E6 >= 0x75) {
        ((SuccessModel *)arg0)->unk64E6 = 0;
    }
    MenuBatterAnim_SetForm(((SuccessModel *)arg0)->menuBatterAnim, ((SuccessModel *)arg0)->unk64E6, 0);
    MenuBatterAnim_StartDemo(((SuccessModel *)arg0)->menuBatterAnim);
    if (((SuccessModel *)arg0)->unk64E3 == 1) {
        n = 0;
    } else {
        n = 1;
    }
    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf10(n);
    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf50(n);

    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf44(sPlace1D2390[((SuccessModel *)arg0)->unk3C][1] - 0.2f);
    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf4C(setVec1D2390(rot1, 0.0f, -0.01f, 0.018f, 1.0f));
    if (((SuccessModel *)arg0)->unk64E2 == 0) {
        Anim_SetMoverMirrored(((SuccessModel *)arg0)->menuPitcherAnim, 0);
        MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel4170, 0);
    } else {
        Anim_SetMoverMirrored(((SuccessModel *)arg0)->menuPitcherAnim, 1);
        MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel4170, 1);
    }
    if (((SuccessModel *)arg0)->unk64E4 >= 0x7F) {
        ((SuccessModel *)arg0)->unk64E4 = 0;
    }
    MenuPitcherAnim_SetForm(((SuccessModel *)arg0)->menuPitcherAnim, ((SuccessModel *)arg0)->unk64E4, 0);
    MenuPitcherAnim_StartDemo(((SuccessModel *)arg0)->menuPitcherAnim);
    if (((SuccessModel *)arg0)->unk64E3 == 1) {
        n = 1;
    } else {
        n = 0;
    }
    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf10(n);
    ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf50(n);

    *(s32 *)(arg0 + ((SuccessModel *)arg0)->unk650C * 4 + 0x6500) += 1;
    for (i = ((SuccessModel *)arg0)->unk650C + 1; i < 3; i += 1) {
        ((SuccessModel *)arg0)->unk6500[i] = 0;
    }
}
#pragma cplusplus reset

/* Waits until both models and their movements are ready. */
void SuccessModel_WaitReady(u8 *arg0) {
    s32 i;
    MenuBatterAnim_Update(((SuccessModel *)arg0)->menuBatterAnim);
    MenuPitcherAnim_Update(((SuccessModel *)arg0)->menuPitcherAnim);
    if (Model_IsFaceSet(&((SuccessModel *)arg0)->menuBatterModel1EE0) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(SuccessModel, menuBatterModel1EE0)) != 0
        && Model_IsFaceSet(&((SuccessModel *)arg0)->menuBatterModel4170) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(SuccessModel, menuBatterModel4170)) != 0
        && MenuBatterAnim_IsLoaded(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim)) != 0 && MenuPitcherAnim_IsLoaded(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim)) != 0) {
        *(s32 *)(arg0 + ((SuccessModel *)arg0)->unk650C * 4 + 0x6500) += 1;
        for (i = ((SuccessModel *)arg0)->unk650C + 1; i < 3; i += 1) {
            ((SuccessModel *)arg0)->unk6500[i] = 0;
        }
    }
}

#pragma cplusplus on
extern "C" s32 MenuBatterAnim_IsDemoOver(void *);
extern "C" void MenuBatterAnim_RepeatOtherSide(void *);
extern "C" void MenuBatterAnim_RepeatFromStance(void *);
extern "C" s32 MenuPitcherAnim_IsDemoOver(void *);
/* Keeps the model the same as the player: skin, uniform, gear, hand and form. */
#pragma pool_data off
extern "C" void SuccessModel_Refresh(u8 *arg0) {
    u8 *p;
    u8 view;
    u8 bats;
    u8 throws;
    u16 ball;
    u16 bat;
    u8 number;
    u8 color;

    if (((SuccessModel *)arg0)->isReady < 10) {
        ((SuccessModel *)arg0)->isReady += 1;
    }
    p = ((u8 *)((SuccessModel *)arg0)->unk40);
    color = p[0x56];
    ball = *(u16 *)(p + 0x5E);
    bat = *(u16 *)(p + 0x5C);
    throws = p[0x70];
    bats = p[0x6F];
    view = p[0x62];
    number = p[0x54];

    if (((SuccessModel *)arg0)->unk64E0 != color) {
        u8 c;
        ((SuccessModel *)arg0)->unk64E0 = color;
        c = color % 6;
        Model_SetSkinColor(&((SuccessModel *)arg0)->menuBatterModel1EE0, c);
        Model_SetSkinColor(&((SuccessModel *)arg0)->menuBatterModel4170, c);
    }
    if (((SuccessModel *)arg0)->unk64E8 != number) {
        ((SuccessModel *)arg0)->unk64E8 = number;
        if (((SuccessModel *)arg0)->unk3C == 0) {
            Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel1EE0, Uniform_GetSuccessUniform(5, 0));
            Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel4170, Uniform_GetSuccessUniform(5, 0));
        } else {
            u32 n = number - 1;
            if (n > 29) {
                n = 0;
            }
            number = ((const u8 *)((const f32 *)lbl_1_rodata_17AC0))[n];
            Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel1EE0, Uniform_GetClubUniform(number, 0));
            Model_SetUniform(&((SuccessModel *)arg0)->menuBatterModel4170, Uniform_GetClubUniform(number, 0));
        }
    }
    if (((SuccessModel *)arg0)->unk64E3 != view) {
        if (view == 1) {
            MenuPitcherAnim_StartDemo(((SuccessModel *)arg0)->menuPitcherAnim);
            ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf10(0);
            ((Actor1D2390 *)(arg0 + OFFSET_OF(SuccessModel, menuBatterModel1EE0)))->vf50(0);
            ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf10(1);
            ((Actor1D2390 *)(arg0 + OFFSET_OF(SuccessModel, menuBatterModel4170)))->vf50(1);
        } else if (((SuccessModel *)arg0)->unk64E3 == 1) {
            MenuBatterAnim_StartDemo(((SuccessModel *)arg0)->menuBatterAnim);
            ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel1EE0))->vf10(1);
            ((Actor1D2390 *)(arg0 + OFFSET_OF(SuccessModel, menuBatterModel1EE0)))->vf50(1);
            ((Actor1D2390 *)(&((SuccessModel *)arg0)->menuBatterModel4170))->vf10(0);
            ((Actor1D2390 *)(arg0 + OFFSET_OF(SuccessModel, menuBatterModel4170)))->vf50(0);
        }
        ((SuccessModel *)arg0)->unk64E3 = view;
    }
    if (((SuccessModel *)arg0)->unk3C == 1) {
        u8 *q = ((u8 *)((SuccessModel *)arg0)->unk40);
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        a = q[0x5A];
        if (q[0x5A] >= 11) {
            a = 0;
        }
        b = q[0x59];
        if (q[0x59] >= 11) {
            b = 0;
        }
        c = q[0x57];
        if (q[0x57] >= 13) {
            c = 0;
        }
        d = q[0x58];
        if (q[0x58] >= 7) {
            d = 0;
        }
        if (((SuccessModel *)arg0)->unk64E9 != (u8)a) {
            ((SuccessModel *)arg0)->unk64E9 = a;
            Model_SetAccessory2(&((SuccessModel *)arg0)->menuBatterModel1EE0, (u8)a);
            Model_SetAccessory2(&((SuccessModel *)arg0)->menuBatterModel4170, (u8)a);
        }
        if (((SuccessModel *)arg0)->unk64EA != (u8)b) {
            ((SuccessModel *)arg0)->unk64EA = b;
            Model_SetAccessory1(&((SuccessModel *)arg0)->menuBatterModel1EE0, (u8)b);
            Model_SetAccessory1(&((SuccessModel *)arg0)->menuBatterModel4170, (u8)b);
        }
        if (((SuccessModel *)arg0)->unk64EB != (u8)c) {
            ((SuccessModel *)arg0)->unk64EB = c;
            MenuBatterModel_SetBatType(&((SuccessModel *)arg0)->menuBatterModel1EE0, (u8)c);
        }
        if (((SuccessModel *)arg0)->unk64EC != (u8)d) {
            ((SuccessModel *)arg0)->unk64EC = d;
            Model_SetGloveColor(&((SuccessModel *)arg0)->menuBatterModel4170, (u8)d);
        }
    }
    if (view != 1) {
        MenuBatterAnim_Update(((SuccessModel *)arg0)->menuBatterAnim);
        if (MenuBatterAnim_IsDemoOver(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim)) != 0) {
            if (((SuccessModel *)arg0)->unk64E1 == 2) {
                if (Anim_IsMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim)) == 0) {
                    Anim_SetMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim), 1);
                    MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, 1);
                } else {
                    Anim_SetMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim), 0);
                    MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, 0);
                }
                MenuBatterAnim_RepeatOtherSide(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim));
            }
            MenuBatterAnim_RepeatFromStance(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim));
        }
        if (((SuccessModel *)arg0)->unk64E1 != throws) {
            ((SuccessModel *)arg0)->unk64E1 = throws;
            if (throws != 2) {
                if (throws == 0) {
                    Anim_SetMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim), 0);
                    MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, 0);
                } else {
                    Anim_SetMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim), 1);
                    MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel1EE0, 1);
                }
                MenuBatterAnim_RepeatOtherSide(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim));
            }
        }
        if (((SuccessModel *)arg0)->unk64E6 != bat) {
            ((SuccessModel *)arg0)->unk64E6 = bat;
            bat = checkNo1D2DD4(bat, 0x75);
            MenuBatterAnim_SetForm(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim), bat, 0);
            MenuBatterAnim_StartDemo(arg0 + OFFSET_OF(SuccessModel, menuBatterAnim));
        }
    } else {
        MenuPitcherAnim_Update(((SuccessModel *)arg0)->menuPitcherAnim);
        if (MenuPitcherAnim_IsDemoOver(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim)) != 0) {
            MenuPitcherAnim_StartDemo(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim));
        }
        if (((SuccessModel *)arg0)->unk64E2 != bats) {
            ((SuccessModel *)arg0)->unk64E2 = bats;
            if (bats == 0) {
                Anim_SetMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim), 0);
                MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel4170, 0);
            } else {
                Anim_SetMoverMirrored(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim), 1);
                MenuBatterModel_SetSide(&((SuccessModel *)arg0)->menuBatterModel4170, 1);
            }
            MenuPitcherAnim_StartDemo(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim));
        }
        if (((SuccessModel *)arg0)->unk64E4 != ball) {
            ((SuccessModel *)arg0)->unk64E4 = ball;
            ball = checkNo1D2DD4(ball, 0x7F);
            MenuPitcherAnim_SetForm(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim), ball, 0);
            MenuPitcherAnim_StartDemo(arg0 + OFFSET_OF(SuccessModel, menuPitcherAnim));
        }
    }
}
#pragma pool_data reset
#pragma cplusplus reset

void fn_1_1D32A0(void) {
}

#pragma dont_inline on
/* Tells whether the model can be seen. */
s32 SuccessModel_IsReady(void *obj) {
    return ((SuccessModel *)obj)->isReady;
}

extern void Model_SetPosition(void *, void *);
#pragma dont_inline off
#pragma cplusplus on
/* Moves the model together with the part of the screen it belongs to. */
extern "C" void SuccessModel_SetSlide(u8 *arg0, s32 arg1) {
    f32 pos0[4] __attribute__((aligned(16)));
    f32 pos1[4] __attribute__((aligned(16)));

    ((SuccessModel *)arg0)->unk64F8 = (30.0f * (f32)arg1) / 256.0f;
    Model_SetPosition(&((SuccessModel *)arg0)->menuBatterModel1EE0, setVec1D2390(pos0, ((SuccessModel *)arg0)->unk64F8 + sPlace1D2390[((SuccessModel *)arg0)->unk3C][0], sPlace1D2390[((SuccessModel *)arg0)->unk3C][1], 0.0f, 1.0f));
    Model_SetPosition(&((SuccessModel *)arg0)->menuBatterModel4170, setVec1D2390(pos1, ((SuccessModel *)arg0)->unk64F8 + sPlace1D2390[((SuccessModel *)arg0)->unk3C][0], sPlace1D2390[((SuccessModel *)arg0)->unk3C][1], 0.0f, 1.0f));
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_lifetimes off

#pragma cplusplus on
#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma cplusplus reset

#pragma ppc_iro_level 0
void *lbl_1_data_48CAC[7] = {
    0, 0, (void *)SuccessModel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SuccessModel_Update,
    (void *)SuccessModel_Release
};

#pragma ppc_iro_level reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

/* Texts drawn on the profile screen: message id and position, ended by id 0. */

#pragma cplusplus on
#pragma opt_common_subs off

s8 lbl_1_bss_93D0;
s8 lbl_1_bss_93D1;
