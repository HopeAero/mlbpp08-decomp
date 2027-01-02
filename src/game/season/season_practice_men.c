/* SeasonPracticeMen, SeasonPracticeMan and SeasonPractice. Code from 0x6B29A0 to 0x6B5340 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/match/hud/runner_boxes.h"
#include "engine/gfx/random.h"
#include "engine/math/vec.h"
#include "game/anim/anim.h"
#include "game/anim/menu_batter_anim.h"
#include "game/anim/menu_pitcher_anim.h"
#include "game/arrange/original_team_menu.h"
#include "game/model/model.h"
#include "game/roster/player_card.h"
#include "game/season/ui/season_shop_list.h"
#include "engine/system/sound.h"
#include "game/arrange/uniform_editor.h"
#include "game/mii/mii_teams.h"
#include "game/profile/profile_match.h"
#include "game/ui/batter_grade_row.h"
#include "game/season/season_practice_views.h"

typedef struct Vec6B472C { f32 x, y, z, w; } __attribute__((aligned(16))) Vec6B472C;
/* One of the four people of the scene, with the ball and the trail that belong to him. */
typedef struct Slot6B34F4 {
    f32 speed;
    u8 pad4[0xC];
    Vec6B472C pos;
    s32 throwState;
    u8 ball[0x68];
    u8 trail[0x6C];
    void *model;
    s32 motion;
    u16 player;
    s32 delay;
    void *info;
    s32 seated;
    u8 shown;
    u8 moved;
    u8 pad112[0xE];
} Slot6B34F4;
typedef struct Scene6B34F4 {
    u8 pad0[0x40];
    Vec6B472C throwFrom;
    void *camera;
    s32 count;
    u8 pad58[8];
    Slot6B34F4 slot[4];
    u8 extraShown;
} Scene6B34F4;
extern void *SeasonPracticeMan_Destroy(void *, int);
void SeasonPracticeMan_ResetJogSide(u8 *arg0);
extern u32 lbl_1_data_161840[];
extern u32 lbl_1_data_161830[];
extern void __destroy_arr(void *, void *, int, int);
extern void SeasonPracticeMan_Update(Scene6B34F4 *, int);
extern void SeasonPracticeMen_StartMotion(void *, void *, int);
extern void Anim_StartMotion(void *, int, int, int, int);
extern void SeasonPracticeModel_SetCoachFieldDisplay(void *);
extern void SeasonPracticeModel_SetRoleAndBall(void *, int);
static void SetOrigin(f32 *v, f32 w) {
    Vec4_Set(v, 0.0f, 0.0f, 0.0f, w);
}
/* the origin as a position: w is always 1 */
static void ClearPosition(f32 *v) {
    f32 w = 1.0f;
    SetOrigin(v, w);
}
extern f32 *SeasonPracticeView_GetManPlace(int, int);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern u32 lbl_1_data_161810[];
extern u32 lbl_1_data_161820[];
extern void SeasonPracticeModel_DressWaitingCatcher(void *);
extern void SeasonPracticeModel_SetBallVisible(void *, int);
extern void SeasonPracticeMen_SetThrower(u8 *, int, int *);
extern void __construct_array(void *, void *, void *, int, int);
extern void *lbl_1_data_161850[];
extern void *SeasonPracticeMan_Create(void *);
extern void *SeasonPracticeMen_Create(void *);
extern void *SeasonPracticeView_GetCamera(void *);
extern void *SeasonPracticeView_GetLight(void *);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, f32 *);
extern void Camera_SetFov(void *, f32);
extern void Node_SetColor(void *, void *);
extern void *fn_1_6A086C(void *);
#pragma cplusplus on
class L6B2E10_VObj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *);
};
#pragma cplusplus reset
#pragma cplusplus on
class L6B3178_VObj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(f32);
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(int);
};
#pragma cplusplus reset
#pragma cplusplus on
class L6B3178_VObjB {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual int vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44(f32);
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(int);
};
#pragma cplusplus reset

#pragma cplusplus on
/* Creates and starts the four people shown in the practice screen of the season. */
extern "C" void *SeasonPracticeMen_New(void *arg0) {
    L6B3178_VObj *p = (L6B3178_VObj *)Memory_New(0x4F0);
    if (p != 0) {
        p = (L6B3178_VObj *)SeasonPracticeMen_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p->vf1C();
    }
    return p;
}
#pragma cplusplus reset

typedef struct SeasonPracticeMen {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x3C];
    /* 0040 */ u8 obj40[0x10];
    /* 0050 */ void *unk50;
    /* 0054 */ s32 unk54;
    /* 0058 */ u8 pad58[0x8];
    /* 0060 */ u8 obj60[0x20];
    /* 0080 */ s32 unk80;
    /* 0084 */ u8 obj84[0x68];
    /* 00EC */ u8 objEC[0x34];
    /* 0120 */ u8 obj120[0x38];
    /* 0158 */ void *unk158;
    /* 015C */ s32 unk15C;
    /* 0160 */ u16 unk160[2];
    /* 0164 */ s32 unk164;
    /* 0168 */ u8 pad168[0x4];
    /* 016C */ u8 obj16C[0x4];
    /* 0170 */ u8 unk170;
    /* 0171 */ u8 unk171[0x107];
    /* 0278 */ void *unk278;
    /* 027C */ s32 unk27C;
    /* 0280 */ u8 pad280[0x4];
    /* 0284 */ s32 unk284;
    /* 0288 */ u8 pad288[0x110];
    /* 0398 */ void *unk398;
    /* 039C */ s32 unk39C;
    /* 03A0 */ u8 pad3A0[0x4];
    /* 03A4 */ s32 unk3A4;
    /* 03A8 */ u8 pad3A8[0x110];
    /* 04B8 */ void *unk4B8;
    /* 04BC */ s32 unk4BC;
    /* 04C0 */ u8 pad4C0[0x4];
    /* 04C4 */ s32 unk4C4;
    /* 04C8 */ u8 pad4C8[0x18];
    /* 04E0 */ u8 unk4E0;
} SeasonPracticeMen;
/* Readies the four places of the practice scene of the season. */
void *SeasonPracticeMen_Create(void *arg0) {
    u8 *p = arg0;
    UpdateTask_Create(arg0);
    ((SeasonPracticeMen *)p)->vtable = ((u32 *)lbl_1_data_161850);
    Math_ClearVec4(((SeasonPracticeMen *)p)->obj40);
    *(s32 *)((u8 *)&((SeasonPracticeMen *)p)->unk50) = 0;
    ((SeasonPracticeMen *)p)->unk54 = 0;
    __construct_array(((SeasonPracticeMen *)p)->obj60, SeasonPracticeMan_Create, SeasonPracticeMan_Destroy, 0x120, 4);
    ((SeasonPracticeMen *)p)->unk4E0 = 0;
    return arg0;
}

typedef struct SeasonPracticeMan {
    /* 0000 */ u8 pad0[0x10];
    /* 0010 */ u8 obj10[0x10];
    /* 0020 */ s32 unk20;
    /* 0024 */ u8 obj24[0x68];
    /* 008C */ u8 obj8C[0x6C];
    /* 00F8 */ s32 unkF8;
    /* 00FC */ s32 unkFC;
    /* 0100 */ u8 pad100[0x4];
    /* 0104 */ s32 unk104;
    /* 0108 */ s32 unk108;
    /* 010C */ s32 unk10C;
    /* 0110 */ u8 unk110;
    /* 0111 */ u8 unk111;
} SeasonPracticeMan;
/* Readies one of the people of the practice scene. */
void *SeasonPracticeMan_Create(void *arg0) {
    u8 *p = arg0;
    *(f32 *)p = 1.0f;
    Math_ClearVec4(((SeasonPracticeMan *)p)->obj10);
    ((SeasonPracticeMan *)p)->unk20 = 3;
    MenuBatterAnim_Create(((SeasonPracticeMan *)p)->obj24);
    MenuPitcherAnim_Create(((SeasonPracticeMan *)p)->obj8C);
    ((SeasonPracticeMan *)p)->unkF8 = 0;
    ((SeasonPracticeMan *)p)->unkFC = 0;
    ((SeasonPracticeMan *)p)->unk104 = 0;
    ((SeasonPracticeMan *)p)->unk108 = 0;
    ((SeasonPracticeMan *)p)->unk10C = 0;
    ((SeasonPracticeMan *)p)->unk110 = 0;
    ((SeasonPracticeMan *)p)->unk111 = 0;
    return arg0;
}

/* Puts away one of the people of the practice scene. */
void *SeasonPracticeMan_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        MenuPitcherAnim_Destroy(((SeasonPracticeMan *)arg0)->obj8C, -1);
        MenuBatterAnim_Destroy(((SeasonPracticeMan *)arg0)->obj24, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Puts away the people of the practice scene of the season. */
void *SeasonPracticeMen_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        __destroy_arr(((SeasonPracticeMen *)arg0)->obj60, SeasonPracticeMan_Destroy, 0x120, 4);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_1_6B2BEC(void) {
}

/* One frame of the practice scene of the season: moves its four people. */
void SeasonPracticeMen_Update(void *arg0) {
    s32 i;
    for (i = 0; i < 4; i++) {
        SeasonPracticeMan_Update(arg0, i);
    }
}

/* Gives the practice scene its camera and its four characters. */
void SeasonPracticeMen_SetModels(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5) {
    s32 i;
    u8 *p;
    u8 *r;
    u8 *q;
    s32 j;
    p = arg0;
    ((SeasonPracticeMen *)arg0)->unk50 = arg1;
    ((SeasonPracticeMen *)arg0)->unk158 = arg2;
    ((SeasonPracticeMen *)arg0)->unk278 = arg3;
    ((SeasonPracticeMen *)arg0)->unk398 = arg4;
    ((SeasonPracticeMen *)arg0)->unk4B8 = arg5;
    for (i = 0; i < 4; i++) {
        SeasonPracticeMen_StartMotion(arg0, ((SeasonPracticeMen *)p)->unk158, 0xD);
        p += 0x120;
    }
    q = ((SeasonPracticeMen *)arg0)->obj84;
    r = ((SeasonPracticeMen *)arg0)->objEC;
    for (j = 0; j < 4; j++) {
        MenuBatterAnim_SetModel(q, ((SeasonPracticeMen *)arg0)->unk158);
        MenuPitcherAnim_SetModel(r, ((SeasonPracticeMen *)arg0)->unk158);
        arg0 = ((SeasonPracticeMen *)arg0)->obj120;
        q += 0x120;
        r += 0x120;
    }
}

/* Gives the player who bats in the practice his batting form. */
void SeasonPracticeMen_SetBattingForm(u8 *arg0, u8 arg1, u16 arg2) {
    struct Item { u8 pad[0x24]; u8 sub[0xE4]; u32 val; u8 pad2[0x14]; };
    struct Owner { u8 pad[0x60]; struct Item items[4]; } *o = (struct Owner *)arg0;
    if (arg1 == 0) {
        MenuBatterAnim_SetForm(o->items[arg1].sub, arg2, arg1);
        MenuBatterAnim_StartHitting(o->items[arg1].sub);
        o->items[arg1].val = arg2;
    }
}

/* Gives a player who pitches in the practice his pitching form. */
void SeasonPracticeMen_SetPitchingForm(u8 *arg0, int arg1, u32 arg2) {
    struct Item { u8 pad[0x8C]; u8 sub[0x7C]; u32 val; u8 pad2[0x14]; };
    struct Owner { u8 pad[0x60]; struct Item items[4]; } *o = (struct Owner *)arg0;
    if (arg1 != 0) {
        if (arg1 != 1) {
            return;
        }
    }
    if (arg2 == 0x76) {
        arg2 = 0x77;
    }
    MenuPitcherAnim_SetForm(o->items[arg1].sub, arg2, arg1);
    MenuPitcherAnim_StartThrowing(o->items[arg1].sub);
    o->items[arg1].val = arg2;
}

/* Tells which player is in one place of the practice scene. */
void SeasonPracticeMen_SetPlayer(u8 *arg0, u8 arg1, s32 arg2) {
    *(u16 *)((u8 *)((SeasonPracticeMen *)arg0)->unk160 + arg1 * 0x120) = arg2;
}

#pragma cplusplus on
/* Puts the camera, the lights and the direction of the shadows that suit the practice chosen. */
extern "C" void SeasonPracticeMen_SetView(u8 *arg0) {
    u8 *a = *(u8 **)((u8 *)&((SeasonPracticeMen *)arg0)->unk15C);
    u8 *b = (u8 *)SeasonPracticeView_GetCamera(a);
    u8 *c = (u8 *)SeasonPracticeView_GetLight(a);
    u8 *d;
    u8 *e;
    s32 i;
    Camera_SetEye(((SeasonPracticeMen *)arg0)->unk50, b);
    Camera_SetTarget(((SeasonPracticeMen *)arg0)->unk50, (f32 *)(b + 0x10));
    Camera_SetFov(((SeasonPracticeMen *)arg0)->unk50, *(f32 *)(b + 0x20));
    d = (u8 *)FieldViews_GetAmbientLight(FieldViews_Get(), 3);
    e = (u8 *)FieldViews_GetDirectionalLight(FieldViews_Get(), 3);
    Node_SetColor(d, c);
    Node_SetColor(e, c + 0x10);
    Math_CopyVec4_F118(e + 0x40, c + 0x20);
    for (i = 0; i < 4; i++) {
        L6B2E10_VObj *obj = ((L6B2E10_VObj *)((SeasonPracticeMen *)arg0)->unk158);
        if (obj != 0) {
            obj->vf4C(c + 0x20);
            MenuBall_SetShadowDirection(fn_1_6A086C(((SeasonPracticeMen *)arg0)->unk158), c + 0x20);
        }
        arg0 += 0x120;
    }
}

#pragma cplusplus on
/* Puts one person of the practice in his place and shows him. */
extern "C" void SeasonPracticeMen_PlaceMan(void *arg0, int arg1, int arg2, int arg3) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    L6B3178_VObjB *obj;
    f32 *p;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    if (arg1 == 3) {
        ClearPosition(a);
        ClearPosition(b);
    } else {
        if (arg3 != 0) {
            p = SeasonPracticeView_GetManPlace(arg2, 2);
        } else {
            p = SeasonPracticeView_GetManPlace(arg2, arg1);
        }
        Vec4_Set(a, p[0], p[1], p[2], 1.0f);
        Vec4_Set(b, p[3], p[4], p[5], 1.0f);
    }
    obj = *(L6B3178_VObjB * *)((u8 *)&((SeasonPracticeMen *)arg0)->unk158 + arg1 * 0x120);
    Model_SetPosition(obj, a);
    Model_SetRotation(obj, b);
    obj->vf10(1);
}
#pragma cplusplus reset

extern "C" void Model_SetPosition(void *, void *);
extern "C" void Model_SetRotation(void *, void *);
/* Puts someone who jogs at the start of one of the two ways he crosses the screen. */
extern "C" void SeasonPracticeMen_PlaceJogger(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    L6B3178_VObjB *obj;
    void *h;
    f32 *p;

    if (arg2 == 0x13 || arg2 == 0x14) {
        if (arg3 != 0) {
            SeasonPracticeMan_ResetJogSide(((SeasonPracticeMen *)arg0)->obj60 + arg1 * 0x120);
        }
        p = 0;
        obj = *(L6B3178_VObjB * *)((u8 *)&((SeasonPracticeMen *)arg0)->unk158 + arg1 * 0x120);
        h = *(void * *)(((SeasonPracticeMen *)arg0)->obj16C + arg1 * 0x120);
        if (arg2 == 0x13) {
            p = SeasonPracticeView_GetFirstJogPlace(h);
        } else if (arg2 == 0x14) {
            p = SeasonPracticeView_GetSecondJogPlace(h);
        }
        Math_SetVec4(a, p[0], p[1], p[2]);
        Math_SetVec4(b, p[3], p[4], p[5]);
        Model_SetPosition(obj, a);
        Model_SetRotation(obj, b);
        obj->vf10(1);
    }
}

#pragma cplusplus reset

/* Makes the jogger start again from the first of his two ways. */
void SeasonPracticeMan_ResetJogSide(u8 *arg0) {
    ((SeasonPracticeMan *)arg0)->unk10C = 0;
}

#pragma dont_inline on
#pragma cplusplus on
/* Hides one person of the practice scene and takes off his gear. */
extern "C" void SeasonPracticeMen_HideMan(u8 *arg0, int arg1) {
    L6B3178_VObjB *obj = *(L6B3178_VObjB * *)((u8 *)&((SeasonPracticeMen *)arg0)->unk158 + arg1 * 0x120);
    obj->vf10(0);
    SeasonPracticeModel_SetCoachFieldDisplay(obj);
    obj->vf50(0);
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" void SeasonPracticeMen_PlaceMan(void *, int, int, int);
extern "C" void SeasonPracticeMen_SetPitcher(u8 *arg0, int arg1, int *arg2);
/* Readies the first player for the practice chosen: ball, bat, mound or nothing. */
extern "C" void SeasonPracticeMen_SetFirstMan(u8 *arg0, int arg1) {
    L6B3178_VObjB *obj;
    SeasonPracticeMen_PlaceMan(arg0, 0, arg1, 0);
    obj = ((L6B3178_VObjB *)((SeasonPracticeMen *)arg0)->unk158);
    obj->vf50(1);
    if (((SeasonPracticeMen *)arg0)->unk54 == 0) {
        SeasonPracticeMen_HideMan(arg0, 0);
        SeasonPracticeModel_SetCoachFieldDisplay(obj);
    } else {
        switch (arg1) {
        case 7:
        case 8:
            ((SeasonPracticeMen *)arg0)->unk80 = 0;
            ((SeasonPracticeMen *)arg0)->unk170 = 0;
            break;
        case 0:
            SeasonPracticeMen_SetThrower(arg0, 0, &arg1);
            break;
        case 9:
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        case 6:
            SeasonPracticeMen_SetPitcher(arg0, 0, &arg1);
            break;
        case 1:
        case 17:
            break;
        default:
            obj->vf44(0.0f);
            break;
        }
    }
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset
#pragma dont_inline on
/* Starts one of the 21 motions of the season's practices on a character. */
void SeasonPracticeMen_StartMotion(void *arg0, void *arg1, int arg2) {
    void *obj = fn_1_B9BD0(arg1);
    Anim_StartMotion(obj, FILE_season_practice_motion, (s32)SeasonPracticeMotion_GetData(arg2), 0, 2);
    Anim_UpdateBlend(obj, 0);
}
#pragma dont_inline reset

#pragma dont_inline on
#pragma cplusplus on
/* Readies a player to catch and throw balls, with glove and ball. */
extern "C" void SeasonPracticeMen_SetThrower(u8 *arg0, int arg1, int *arg2) {
    L6B3178_VObjB *obj = *(L6B3178_VObjB * *)((u8 *)&((SeasonPracticeMen *)arg0)->unk158 + arg1 * 0x120);
    SeasonPracticeMen_StartMotion(arg0, obj, *arg2);
    SeasonPracticeModel_SetRoleAndBall(obj, 3);
    obj->vf44(0.0f);
    if (arg1 == 1) {
        *(s32 *)((u8 *)&((SeasonPracticeMen *)arg0)->unk164 + arg1 * 0x120) = 0x64;
    }
}

extern "C" void SeasonPracticeModel_SetBallDisplay(void *, int);
extern "C" void SeasonPracticeModel_AttachBallToHand(u8 *);
#pragma use_lmw_stmw on
/* Readies a player to pitch from a mound. */
extern "C" void SeasonPracticeMen_SetPitcher(u8 *arg0, int arg1, int *arg2) {
    int off = arg1 * 0x120;
    L6B3178_VObjB *obj = *(L6B3178_VObjB * *)((u8 *)&((SeasonPracticeMen *)arg0)->unk158 + off);
    __declspec(align(16)) u8 buf[0x10];
    SeasonPracticeModel_SetRoleAndBall(obj, 2);
    if (arg1 == 2) {
        SeasonPracticeMen_StartMotion(arg0, obj, *arg2);
    } else {
        if (arg1 == 1) {
            *(s32 *)((u8 *)&((SeasonPracticeMen *)arg0)->unk164 + off) = 0x64;
        }
        obj->vf44(SeasonPractice_GetMoundHeight());
        ((SeasonPracticeMen *)arg0)->unk171[off] = 1;
        Model_GetBonePosition(buf, obj, 6);
        Math_CopyVec4_F118(&((SeasonPracticeMen *)arg0)->obj60[16] + off, buf);
        if ((u32)arg1 <= 1) {
            SeasonPracticeModel_SetBallDisplay(obj, 2);
        }
        SeasonPracticeModel_AttachBallToHand((u8 *)obj);
        *(u8 *)((u8 *)&((SeasonPracticeMen *)arg0)->unk170 + off) = 0;
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline on
/* Readies a player to sprint, each one a little after the one before. */
void SeasonPracticeMen_SetSprinter(Scene6B34F4 *scene, int index) {
    SeasonPracticeMen_StartMotion(scene, scene->slot[index].model, 5);
    scene->slot[index].delay = index * 0x4B;
    SeasonPracticeModel_SetCoachFieldDisplay(scene->slot[index].model);
}
#pragma dont_inline reset
#pragma dont_inline reset

#pragma dont_inline on
/* Gives his gear to a player who waits for his turn in the practice. */
void SeasonPracticeMen_SetWaitingMan(u8 *arg0, int arg1, int arg2) {
    void *obj = *(void * *)((u8 *)&((SeasonPracticeMen *)arg0)->unk158 + arg1 * 0x120);
    switch (arg2) {
    case 0:
        if (arg1 == 2) {
            SeasonPracticeModel_DressWaitingCatcher(obj);
            SeasonPracticeModel_SetBallVisible(obj, 0);
        } else {
            SeasonPracticeMen_SetThrower(arg0, arg1, &arg2);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
        SeasonPracticeModel_SetCoachFieldDisplay(obj);
        SeasonPracticeModel_SetRoleAndBall(obj, 5);
        break;
    default:
        SeasonPracticeModel_SetCoachFieldDisplay(obj);
        break;
    }
}

#pragma cplusplus on
/* Readies the second player for the practice chosen. */
extern "C" void SeasonPracticeMen_SetSecondMan(u8 *arg0, int arg1) {
    L6B3178_VObjB *obj;
    SeasonPracticeMen_PlaceMan(arg0, 1, arg1, 0);
    obj = ((L6B3178_VObjB *)((SeasonPracticeMen *)arg0)->unk278);
    obj->vf50(1);
    obj->vf44(0.0f);
    if (((SeasonPracticeMen *)arg0)->unk54 == 0) {
        SeasonPracticeMen_HideMan(arg0, 1);
    } else if (((SeasonPracticeMen *)arg0)->unk54 == 1) {
        SeasonPracticeMen_HideMan(arg0, 1);
    } else if (((SeasonPracticeMen *)arg0)->unk54 == 2) {
        switch (arg1) {
        case 7:
        case 8:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xF);
            ((SeasonPracticeMen *)arg0)->unk27C = 0xF;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            ((SeasonPracticeMen *)arg0)->unk284 = 0;
            break;
        case 0:
            SeasonPracticeMen_SetThrower(arg0, 1, &arg1);
            break;
        case 6:
            SeasonPracticeMen_SetPitcher(arg0, 1, &arg1);
            break;
        case 5:
            SeasonPracticeMen_SetSprinter((Scene6B34F4 *)arg0, 1);
            break;
        case 9:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xA);
            ((SeasonPracticeMen *)arg0)->unk27C = 0xA;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        case 17:
            SeasonPracticeMen_StartMotion(arg0, obj, 0x13);
            ((SeasonPracticeMen *)arg0)->unk27C = 0x13;
            SeasonPracticeMen_PlaceJogger(arg0, 1, 0x13, 1);
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        default:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xD);
            ((SeasonPracticeMen *)arg0)->unk27C = 0xD;
            SeasonPracticeMen_SetWaitingMan(arg0, 1, arg1);
            SeasonPracticeMen_PlaceMan(arg0, 1, arg1, 1);
            break;
        }
    } else if (((SeasonPracticeMen *)arg0)->unk54 >= 3) {
        switch (arg1) {
        case 7:
        case 8:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xF);
            ((SeasonPracticeMen *)arg0)->unk27C = 0xF;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            ((SeasonPracticeMen *)arg0)->unk284 = 0;
            break;
        case 0:
            SeasonPracticeMen_SetThrower(arg0, 1, &arg1);
            break;
        case 6:
            SeasonPracticeMen_SetPitcher(arg0, 1, &arg1);
            break;
        case 5:
            SeasonPracticeMen_SetSprinter((Scene6B34F4 *)arg0, 1);
            break;
        case 9:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xA);
            ((SeasonPracticeMen *)arg0)->unk27C = 0xA;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        case 17:
            SeasonPracticeMen_StartMotion(arg0, obj, 0x13);
            ((SeasonPracticeMen *)arg0)->unk27C = 0x13;
            SeasonPracticeMen_PlaceJogger(arg0, 1, 0x13, 1);
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        default:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xD);
            ((SeasonPracticeMen *)arg0)->unk27C = 0xD;
            SeasonPracticeMen_SetWaitingMan(arg0, 1, arg1);
            break;
        }
    }
}
#pragma cplusplus reset

#pragma dont_inline reset

extern void SeasonPracticeMen_PlaceMan(void *, int, int, int);
#pragma cplusplus on
/* Readies the third player for the practice chosen. */
extern "C" void SeasonPracticeMen_SetThirdMan(u8 *arg0, int arg1) {
    L6B3178_VObjB *obj;
    SeasonPracticeMen_PlaceMan(arg0, 2, arg1, 0);
    obj = ((L6B3178_VObjB *)((SeasonPracticeMen *)arg0)->unk398);
    obj->vf50(1);
    if (((SeasonPracticeMen *)arg0)->unk54 < 3) {
        SeasonPracticeMen_HideMan(arg0, 2);
    } else {
        switch (arg1) {
        case 7:
        case 8:
            SeasonPracticeMen_StartMotion(arg0, obj, 0x10);
            ((SeasonPracticeMen *)arg0)->unk39C = 0x10;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            ((SeasonPracticeMen *)arg0)->unk3A4 = 0;
            break;
        case 5:
            SeasonPracticeMen_SetSprinter((Scene6B34F4 *)arg0, 2);
            break;
        case 9:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xB);
            ((SeasonPracticeMen *)arg0)->unk39C = 0xB;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        case 17:
            SeasonPracticeMen_StartMotion(arg0, obj, 0x12);
            ((SeasonPracticeMen *)arg0)->unk39C = 0x12;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            break;
        default:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xE);
            ((SeasonPracticeMen *)arg0)->unk39C = 0xE;
            SeasonPracticeMen_SetWaitingMan(arg0, 2, arg1);
            break;
        }
    }
}

extern "C" void SeasonPracticeModel_DressCoach(void *, int);
#pragma cplusplus on
/* Shows the coach in the practices that have one: the talk and the stretching. */
extern "C" void SeasonPracticeMen_SetCoach(u8 *arg0, int arg1) {
    L6B3178_VObjB *obj;
    SeasonPracticeMen_PlaceMan(arg0, 3, arg1, 0);
    obj = ((L6B3178_VObjB *)((SeasonPracticeMen *)arg0)->unk4B8);
    obj->vf10(1);
    ((SeasonPracticeMen *)arg0)->unk4E0 = 0;
    if (((SeasonPracticeMen *)arg0)->unk54 == 0) {
        SeasonPracticeMen_HideMan(arg0, 3);
    } else {
        switch (arg1) {
        case 9:
            SeasonPracticeMen_StartMotion(arg0, obj, 0xC);
            ((SeasonPracticeMen *)arg0)->unk4BC = 0xC;
            SeasonPracticeModel_SetCoachFieldDisplay(obj);
            SeasonPracticeModel_DressCoach(obj, arg1);
            ((SeasonPracticeMen *)arg0)->unk4E0 = 1;
            break;
        case 17:
            if (((SeasonPracticeMen *)arg0)->unk54 >= 2) {
                SeasonPracticeMen_StartMotion(arg0, obj, 0x14);
                ((SeasonPracticeMen *)arg0)->unk4BC = 0x14;
                SeasonPracticeMen_PlaceJogger(arg0, 3, 0x14, 1);
                SeasonPracticeModel_SetCoachFieldDisplay(obj);
                SeasonPracticeModel_DressCoach(obj, arg1);
                ((SeasonPracticeMen *)arg0)->unk4E0 = 1;
            } else {
                SeasonPracticeMen_HideMan(arg0, 3);
            }
            break;
        default:
            SeasonPracticeMen_HideMan(arg0, 3);
            break;
        }
    }
}

extern "C" void Anim_SetFrame(void *, int, int, f32);
extern "C" s32 SeasonPractice_IsBatterFormReady(void *);
extern "C" s32 SeasonPractice_IsPitcherFormReady(void *);
extern "C" s32 SeasonPracticeModel_AreFaceAndUniformReady(void *);
extern "C" void SeasonPracticeMan_UpdateJog(Scene6B34F4 *, s32);
extern "C" void SeasonPracticeMan_UpdateBatting(Scene6B34F4 *, s32);
extern "C" void SeasonPracticeMan_UpdatePitching(Scene6B34F4 *, s32);
extern "C" void SeasonPracticeMan_UpdateGroundBalls(Scene6B34F4 *, s32);
extern "C" void SeasonPracticeMan_UpdateSprint(Scene6B34F4 *, s32);
/* whether the model's animation is between two frames */
static inline bool IsFrameBetween(void *model, f32 from, f32 to) {
    return Anim_GetFrame(fn_1_B9BD0(model), 0, 2) >= from && Anim_GetFrame(fn_1_B9BD0(model), 0, 2) < to;
}
/* copies the position of the model's joint 6 */
static inline void StoreModelPos(void *dst, void *model) {
    __declspec(align(16)) u8 pos[0x10];
    Model_GetBonePosition(pos, model, 6);
    Math_CopyVec4_F118(dst, pos);
}
/* the two effects each slot owns */
static inline u8 *GetSlotEffect84(u8 *scene, u32 slot) {
    return scene + slot * 0x120 + 0x84;
}
static inline u8 *GetSlotEffectEC(u8 *scene, u32 slot) {
    return scene + slot * 0x120 + 0xEC;
}
extern "C" void *PlayerTable_GetById(u16);
extern "C" u8 PackedPlayer_GetThrowingHand(void *);
extern "C" s32 Anim_Advance(void *, s32, s32, s32, f32);
extern "C" void Anim_SetWaistUnmirrored(void *, int);
#pragma cplusplus on
/* Changes the scene to a kind of practice, with everybody in his place. */
extern "C" void SeasonPracticeMen_SetPractice(u8 *arg0, s32 arg1) {
    if (arg1 == 0x15) {
        for (s32 i = 0; i < 4; i++) {
            SeasonPracticeMen_HideMan(arg0, i);
            *(s32 *)((u8 *)&((SeasonPracticeMen *)arg0)->vtable + i * 0x120 + OFFSET_OF(SeasonPracticeMen, unk15C)) = arg1;
        }
        return;
    }
    ((SeasonPracticeMen *)arg0)->unk164 = 0;
    ((SeasonPracticeMen *)arg0)->unk284 = 0;
    ((SeasonPracticeMen *)arg0)->unk3A4 = 0;
    ((SeasonPracticeMen *)arg0)->unk4C4 = 0;
    SeasonPracticeMen_StartMotion(arg0, ((SeasonPracticeMen *)arg0)->unk158, arg1);
    Anim_Advance(fn_1_B9BD0(((SeasonPracticeMen *)arg0)->unk158), 1, 0, 2, 1.0f);
    ((SeasonPracticeMen *)arg0)->unk15C = arg1;
    ((SeasonPracticeMen *)arg0)->unk27C = arg1;
    ((SeasonPracticeMen *)arg0)->unk39C = arg1;
    ((SeasonPracticeMen *)arg0)->unk4BC = arg1;
    if (((SeasonPracticeMen *)arg0)->unk158 != 0) {
        SeasonPracticeMen_SetFirstMan(arg0, arg1);
    }
    if (((SeasonPracticeMen *)arg0)->unk278 != 0) {
        SeasonPracticeMen_SetSecondMan(arg0, arg1);
    }
    if (((SeasonPracticeMen *)arg0)->unk398 != 0) {
        SeasonPracticeMen_SetThirdMan(arg0, arg1);
    }
    if (((SeasonPracticeMen *)arg0)->unk4B8 != 0) {
        SeasonPracticeMen_SetCoach(arg0, arg1);
    }
    for (s32 i = 0; i < ((SeasonPracticeMen *)arg0)->unk54; i++) {
        u8 *slot = (u8 *)&((SeasonPracticeMen *)arg0)->vtable + i * 0x120;
        void *player;
        Anim_SetWaistUnmirrored(fn_1_B9BD0(((SeasonPracticeMen *)slot)->unk158), 1);
        Anim_SetMirrored(fn_1_B9BD0(((SeasonPracticeMen *)slot)->unk158), 0);
        player = PlayerTable_GetById(((SeasonPracticeMen *)slot)->unk160[0]);
        if (arg1 == 8) {
            Anim_SetMirrored(fn_1_B9BD0(((SeasonPracticeMen *)slot)->unk158), 1);
        }
        if (PackedPlayer_GetThrowingHand(player) == 1) {
            switch (arg1) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 9:
            case 10:
            case 11:
            case 13:
            case 14:
            case 6:
                Anim_SetMirrored(fn_1_B9BD0(((SeasonPracticeMen *)slot)->unk158), 1);
                break;
            }
        }
        if (arg1 == 6) {
            MenuBall_SetShadowHeight(fn_1_6A086C(((SeasonPracticeMen *)slot)->unk158), SeasonPractice_GetMoundHeight());
        } else {
            MenuBall_SetShadowHeight(fn_1_6A086C(((SeasonPracticeMen *)slot)->unk158), 0.0f);
        }
        MenuBall_SetShadowOn(fn_1_6A086C(((SeasonPracticeMen *)slot)->unk158), 1);
        MenuBall_SetShadowOn(fn_1_6A086C(((SeasonPracticeMen *)slot)->unk158), 1);
    }
    SeasonPracticeMen_SetView(arg0);
}

#pragma cplusplus on
#pragma cplusplus on
static inline Slot6B34F4 *GetSlot(Scene6B34F4 *scene, const s32 & index) {
    return &scene->slot[index];
}
extern "C" void fn_1_6B51F0(void);
f32 lbl_1_data_1617A0 = 8.0f;
s32 lbl_1_data_1617A4 = 10;
f32 lbl_1_data_1617A8[4] = { -0.16f, -0.13f, -0.075f, 0.1f };

/* One frame of a person of the practice: waits for his files, moves and makes the sounds of each frame. */
extern "C" void SeasonPracticeMan_Update(Scene6B34F4 *scene, int index) {
    int *state;
    L6B3178_VObjB *obj = (L6B3178_VObjB *)scene->slot[index].model;
    int loop;
    int motion;
    if (obj == 0) {
        return;
    }
    if (scene->count == 0) {
        return;
    }
    if (index >= scene->count && index != 3) {
        obj->vf10(0);
        return;
    }
    if (index == 3 && scene->extraShown == 0) {
        obj->vf10(0);
        return;
    }
    state = (int *)&scene->slot[index].motion;
    loop = 1;
    motion = *state;
    switch (motion) {
    case 6: {
        u8 *effect = scene->slot[(u32)index].trail;
        s32 objReady = SeasonPracticeModel_AreFaceAndUniformReady(obj);
        s32 effectReady = SeasonPractice_IsPitcherFormReady(effect);
        if (objReady == 0 || effectReady == 0) {
            MenuBall_SetVisible(fn_1_6A086C(obj), 0);
            obj->vf10(0);
            MenuPitcherAnim_Update(effect);
            scene->slot[index].shown = 0;
            return;
        }
        if (scene->slot[index].shown == 0 || scene->slot[index].delay > 0) {
            MenuPitcherAnim_StartThrowing(effect);
            MenuPitcherAnim_Update(effect);
            Anim_SetFrame(fn_1_B9BD0(obj), 0, 2, 0.0f);
        }
        scene->slot[index].shown = 1;
        obj->vf10(1);
        Slot6B34F4 *slot = GetSlot(scene, index);
        if (slot->moved != 0) {
            Vec6B472C pos;
            MenuPitcherAnim_Update(effect);
            slot->moved = 0;
            Model_GetBonePosition(&pos, obj, 6);
            Math_CopyVec4_F118(&scene->slot[index].pos, &pos);
        }
        break;
    }
    case 7:
    case 8: {
        u8 *effect = scene->slot[(u32)index].ball;
        s32 objReady = SeasonPracticeModel_AreFaceAndUniformReady(obj);
        s32 effectReady = SeasonPractice_IsBatterFormReady(effect);
        if (objReady == 0 || effectReady == 0) {
            MenuBatterModel_SetBatShown(obj, 0);
            obj->vf10(0);
            scene->slot[index].shown = 0;
            MenuBatterAnim_Update(effect);
            return;
        }
        if (scene->slot[index].shown == 0 || scene->slot[index].delay > 0) {
            MenuBatterAnim_StartHitting(effect);
            MenuBatterAnim_Update(effect);
            Anim_SetFrame(fn_1_B9BD0(obj), 0, 2, 0.0f);
        }
        scene->slot[index].shown = 1;
        obj->vf10(1);
        break;
    }
    default:
        if (SeasonPracticeModel_AreFaceAndUniformReady(obj) == 0) {
            obj->vf10(0);
            scene->slot[index].shown = 0;
            return;
        }
        scene->slot[index].shown = 1;
        obj->vf10(1);
        break;
    }
    if (obj->vf38() == 0) {
        return;
    }
    if (scene->slot[index].delay > 0) {
        scene->slot[index].delay -= 1;
        if (*state == 6 && 0.0f == Anim_GetControllerFrame(scene->slot[index].trail) && scene->slot[index].delay == 0) {
            SeasonPracticeModel_SetBallDisplay(obj, 2);
        }
        return;
    }
    if (*state != 6) {
        obj->vf44(0.0f);
    }
    MenuBall_SetShadowOn(fn_1_6A086C(obj), 1);
    motion = *state;
    switch (motion) {
    case 3:
        SeasonPracticeMan_UpdateGroundBalls(scene, index);
        break;
    case 7:
    case 8:
        SeasonPracticeMan_UpdateBatting(scene, index);
        return;
    case 6:
        SeasonPracticeMan_UpdatePitching(scene, index);
        return;
    case 5:
        loop = 0;
        SeasonPracticeMan_UpdateSprint(scene, index);
        break;
    case 0:
        if (IsFrameBetween(obj, 107.0f, 108.0f)) {
            if (index == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x21A8);
            } else if (index == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x21A9);
            }
        }
        if (IsFrameBetween(obj, 195.0f, 196.0f)) {
            if (index == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x21AA);
            } else if (index == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x21AB);
            }
        }
        if (IsFrameBetween(obj, 22.0f, 23.0f)) {
            if (index == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x21BE);
            } else if (index == 1) {
                Sound_PlayEffect(Engine_GetSound(), 0x21BD);
            }
        }
        break;
    case 1:
    case 2:
        if (IsFrameBetween(obj, 236.0f, 237.0f)) {
            Sound_PlayEffect(Engine_GetSound(), 0x21AE);
        } else if (IsFrameBetween(obj, 289.0f, 290.0f)) {
            Sound_PlayEffect(Engine_GetSound(), 0x21AF);
        }
        break;
    case 4:
        if (IsFrameBetween(obj, 146.0f, 147.0f)) {
            Sound_PlayEffect(Engine_GetSound(), 0x21B2);
        } else if (IsFrameBetween(obj, 210.0f, 211.0f)) {
            Sound_PlayEffect(Engine_GetSound(), 0x21B3);
        }
        break;
    case 19:
    case 20:
        loop = 0;
        SeasonPracticeMan_UpdateJog(scene, index);
        break;
    }
    Anim_Advance(fn_1_B9BD0(obj), loop, 0, 2, scene->slot[index].speed);
    Anim_UpdateBlend(fn_1_B9BD0(obj), 0);
    SeasonPracticeModel_AttachBallToHand((u8 *)obj);
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
/* One slot sits down and stands up again, with the sound of the chair. */
#pragma cplusplus on
extern "C" void SeasonPracticeMan_SwitchJogSide(s32 *);
/* Makes a jogger cross the screen, one way and then the other. */
extern "C" void SeasonPracticeMan_UpdateJog(Scene6B34F4 *scene, s32 index) {
    void *obj = scene->slot[index].model;
    if (Anim_IsAtEnd(fn_1_B9BD0(obj), 0, 2)) {
        SeasonPracticeMan_SwitchJogSide((s32 *)(&scene->slot[index].speed));
        SeasonPracticeMen_PlaceJogger((u8 *)scene, index, scene->slot[index].motion, 0);
        Anim_SetFrame(fn_1_B9BD0(obj), 0, 2, 0.0f);
        scene->slot[index].delay = 0xF0;
    }
    if (index == 1) {
        if (scene->slot[index].seated == 0) {
            if (IsFrameBetween(obj, 74.0f, 75.0f)) {
                Sound_PlayEffect(Engine_GetSound(), 0x21BF);
            }
        } else {
            if (IsFrameBetween(obj, 50.0f, 51.0f)) {
                Sound_PlayEffect(Engine_GetSound(), 0x21BF);
            }
        }
    }
}
#pragma cplusplus reset


/* Changes the way by which the jogger crosses the screen. */
void SeasonPracticeMan_SwitchJogSide(s32 *arg0) {
    arg0[0x43] = arg0[0x43] == 0;
}
/* The throw: the ball waits in the hand, flies straight, and starts again from a random place. */
#pragma cplusplus on
/* Where the ball and the two kneeling slots go; filled by the function at the end of the file. */
static Vec6B472C fallPlace;
static Vec6B472C fallTurn;
static Vec6B472C throwDirection;
static Vec6B472C throwEndA;
static Vec6B472C throwEndB;
static Vec6B472C throwStartA;
static Vec6B472C throwStartB;
extern f32 lbl_1_data_1617A0; /* speed */
extern s32 lbl_1_data_1617A4; /* frames in the hand */
extern "C" void SeasonPracticeModel_SetBallPosition(void *, s32);
extern "C" void SeasonPracticeModel_MoveBall(void *, const Vec6B472C &);
extern "C" Vec6B472C Vec_Scale(const Vec6B472C &, f32);
extern "C" void Vec_Add(Vec6B472C *, const Vec6B472C &, const Vec6B472C &);
static inline u8 *GetBall(Scene6B34F4 *scene, s32 index) {
    return scene->slot[index].ball;
}
/* Moves the batting practice: throws the ball in time, hits it and sends it away. */
extern "C" void SeasonPracticeMan_UpdateBatting(Scene6B34F4 *scene, s32 index) {
    void *obj = scene->slot[index].model;
    MenuBatterModel_SetBatShown(obj, 1);
    u8 *effect = GetBall(scene, index);
    MenuBatterAnim_Update(effect);
    switch (scene->slot[index].throwState) {
    case 0:
        SeasonPracticeModel_SetBallPosition(obj, (s32)&throwStartB);
        if (MenuBatterAnim_IsFramesToContact(effect, lbl_1_data_1617A4) != 0) {
            if (scene->slot[index].motion == 7) {
                SeasonPracticeModel_SetBallPosition(obj, (s32)&throwStartA);
            } else {
                SeasonPracticeModel_SetBallPosition(obj, (s32)&throwStartB);
            }
            scene->slot[index].throwState = 1;
        }
        for (s32 i = 1; i <= 2; i++) {
            if (Anim_GetFrame(fn_1_B9BD0(scene->slot[i].model), 0, 2) >= 210.0f
                && Anim_GetFrame(fn_1_B9BD0(scene->slot[i].model), 0, 2) <= 212.0f) {
                scene->slot[i].speed = 0.0f;
            }
        }
        break;
    case 1: {
        SeasonPracticeModel_MoveBall(obj, Vec_Scale(throwDirection, lbl_1_data_1617A0));
        if (MenuBatterAnim_IsContactFrame(effect) != 0) {
            scene->slot[index].throwState = 2;
        }
        scene->slot[0].speed = 1.0f;
        scene->slot[1].speed = 1.0f;
        scene->slot[2].speed = 1.0f;
        scene->slot[3].speed = 1.0f;
        break;
    }
    case 2: {
        scene->slot[index].throwState = 3;
        Vec4_Set(&scene->throwFrom, 0.0f, Random_GetFloat(3.0f), Random_GetFloat(-9.5f), 1.0f);
        scene->throwFrom.y += 2.0f;
        scene->throwFrom.z -= 0.5f;
        Vec6B472C pos;
        Vec_Add(&pos, Vec_Scale(throwDirection, -lbl_1_data_1617A0), scene->throwFrom);
        if (scene->slot[index].motion == 8) {
            pos.z *= -1.0f;
        }
        SeasonPracticeModel_MoveBall(obj, pos);
        Sound_PlayEffect(Engine_GetSound(), 0x21A6);
        break;
    }
    case 3: {
        Vec6B472C pos;
        Vec_Add(&pos, Vec_Scale(throwDirection, -lbl_1_data_1617A0), scene->throwFrom);
        if (scene->slot[index].motion == 8) {
            pos.z *= -1.0f;
        }
        SeasonPracticeModel_MoveBall(obj, pos);
        break;
    }
    }
    if (MenuBatterAnim_IsHittingOver(effect) != 0) {
        MenuBatterAnim_StartHitting(effect);
        if (scene->slot[index].motion == 7) {
            SeasonPracticeModel_SetBallPosition(obj, (s32)&throwStartA);
        } else {
            SeasonPracticeModel_SetBallPosition(obj, (s32)&throwStartB);
        }
        scene->slot[index].throwState = 0;
    }
}
#pragma cplusplus reset
/* A slot that falls and fades out: it goes back to its place when its effect ends. */
#pragma cplusplus on
extern f32 lbl_1_data_1617A8[4]; /* height by the player's build */
extern "C" s32 SeasonPracticeModel_GetBallDisplayMode(void *, s32);
extern "C" void SeasonPracticeModel_SetBallRotation(void *, void *);
extern "C" void SeasonPracticeModel_RotateBall(void *, void *);
extern "C" s32 PitchingForm_GetKind(void *);
static inline u8 *GetTrail(Scene6B34F4 *scene, s32 index) {
    return scene->slot[index].trail;
}
/* Moves the pitching practice: throws from the mound and starts again. */
extern "C" void SeasonPracticeMan_UpdatePitching(Scene6B34F4 *scene, s32 index) {
    L6B3178_VObjB *obj = (L6B3178_VObjB *)scene->slot[index].model;
    u8 *effect = GetTrail(scene, index);
    Vec6B472C place;
    Vec6B472C pos;
    f32 fall;
    MenuBall_SetVisible(fn_1_6A086C(obj), 1);
    MenuBall_SetShadowOn(fn_1_6A086C(obj), 0);
    Model_GetBonePosition(&pos, obj, 6);
    {
        f32 y = pos.y;
        fall = scene->slot[index].pos.y - y;
    }
    if (fall > 0.0f) {
        f32 alpha = SeasonPractice_GetMoundHeight() - fall;
        obj->vf44(alpha);
        MenuBall_SetShadowHeight(fn_1_6A086C(obj), alpha);
    }
    if (MenuPitcherAnim_IsReleaseFrame(effect) != 0) {
        SeasonPracticeModel_SetBallDisplay(obj, 3);
        fallTurn.z = Random_GetFloat(6.2831855f);
        SeasonPracticeModel_SetBallRotation(obj, &fallTurn);
        if (index == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x21AC);
        } else if (index == 1) {
            Sound_PlayEffect(Engine_GetSound(), 0x21AD);
        }
    }
    if (SeasonPracticeModel_GetBallDisplayMode(obj, 3) != 0 || MenuPitcherAnim_IsReleaseFrame(effect) != 0) {
        Math_CopyPoint(&place, &fallPlace);
        place.y = lbl_1_data_1617A8[PitchingForm_GetKind(scene->slot[index].info)];
        SeasonPracticeModel_MoveBall(obj, place);
        fallTurn.z = 0.5235988f + Random_GetFloat(0.5235988f);
        SeasonPracticeModel_RotateBall(obj, &fallTurn);
        MenuBall_SetShadowOn(fn_1_6A086C(obj), 1);
        MenuBall_SetShadowHeight(fn_1_6A086C(obj), 0.0f);
    }
    MenuPitcherAnim_Update(effect);
    SeasonPracticeModel_AttachBallToHand((u8 *)scene->slot[index].model);
    if (MenuPitcherAnim_IsThrowingOver(effect) != 0) {
        MenuPitcherAnim_StartThrowing(effect);
        scene->slot[index].delay = 0x32;
        Anim_SetFrame(fn_1_B9BD0(obj), 0, 2, 0.0f);
        obj->vf44(SeasonPractice_GetMoundHeight());
        MenuBall_SetShadowHeight(fn_1_6A086C(obj), SeasonPractice_GetMoundHeight());
    }
}
#pragma cplusplus reset
/* Hides the shadow outside a part of the animation and plays the two steps. */
#pragma cplusplus on
/* Moves the practice of balls on the ground: when its ball has a shadow and when it sounds. */
extern "C" void SeasonPracticeMan_UpdateGroundBalls(Scene6B34F4 *scene, s32 index) {
    void *obj = scene->slot[index].model;
    f32 frame = Anim_GetFrame(fn_1_B9BD0(obj), 0, 2);
    if (frame < 80.0f || frame > 230.0f) {
        MenuBall_SetShadowOn(fn_1_6A086C(obj), 0);
    }
    if (IsFrameBetween(obj, 175.0f, 176.0f)) {
        Sound_PlayEffect(Engine_GetSound(), 0x21B2);
    } else if (IsFrameBetween(obj, 206.0f, 207.0f)) {
        Sound_PlayEffect(Engine_GetSound(), 0x21B3);
    }
}
#pragma cplusplus reset




extern void Anim_SetFrame(void *, int, int, f32);
#pragma cplusplus on
#pragma cplusplus on
/* Moves the sprints: everybody starts over when the last one has finished. */
extern "C" void SeasonPracticeMan_UpdateSprint(Scene6B34F4 *scene, s32 index) {
    void *obj = scene->slot[index].model;
    if (scene->count == 1) {
        if (Anim_IsAtEnd(fn_1_B9BD0(obj), 0, 2)) {
            Anim_SetFrame(fn_1_B9BD0(obj), 0, 2, 0.0f);
        }
    } else if (scene->count == 2) {
        if (Anim_IsAtEnd(fn_1_B9BD0(scene->slot[1].model), 0, 2)) {
            for (s32 i = 0; i <= 1; i++) {
                Anim_SetFrame(fn_1_B9BD0(scene->slot[i].model), 0, 2, 0.0f);
            }
            scene->slot[1].delay = 0x4B;
        }
    } else if (scene->count == 3) {
        if (Anim_IsAtEnd(fn_1_B9BD0(scene->slot[2].model), 0, 2)) {
            for (s32 i = 0; i <= 2; i++) {
                Anim_SetFrame(fn_1_B9BD0(scene->slot[i].model), 0, 2, 0.0f);
            }
            scene->slot[1].delay = 0x4B;
            scene->slot[2].delay = 0x96;
        }
    }
    if (Anim_GetFrame(fn_1_B9BD0(obj), 0, 2) >= 6.0f && Anim_GetFrame(fn_1_B9BD0(obj), 0, 2) < 7.0f) {
        Sound_PlayEffect(Engine_GetSound(), 0x21A7);
    }
}

#pragma cplusplus reset
#pragma cplusplus reset
/* Changes how many players take part in the practice shown. */
void SeasonPracticeMen_SetCount(u8 *arg0, s32 arg1) {
    extern void SeasonPracticeMen_SetPractice(u8 *, s32);
    s32 i;

    Sound_Post(0x800021AC);
    Sound_Post(0x800021AD);
    Sound_Post(0x800021A7);
    Sound_Post(0x800021BF);
    ((SeasonPracticeMen *)arg0)->unk54 = arg1;
    for (i = ((SeasonPracticeMen *)arg0)->unk54; i < 3; i++) {
        *(u16 *)((u8 *)&((SeasonPracticeMen *)arg0)->vtable + i * 0x120 + OFFSET_OF(SeasonPracticeMen, unk160)) = 0;
    }
    if (((SeasonPracticeMen *)arg0)->unk54 == 0) {
        SeasonPracticeMen_SetPractice(arg0, 0x15);
    } else {
        SeasonPracticeMen_SetPractice(arg0, ((SeasonPracticeMen *)arg0)->unk15C);
    }
}

/* Picks by chance a batting form of the kind that is being practised. */
void SeasonPractice_PickBattingForm(int a) {
    Random_GetRange(lbl_1_data_161810[a - 0x41], lbl_1_data_161820[a - 0x41] + 1);
}

#pragma cplusplus reset
/* Picks by chance a pitching form of the kind that is being practised. */
void SeasonPractice_PickPitchingForm(int a) { Random_GetRange(lbl_1_data_161830[a - 0x4f], lbl_1_data_161840[a - 0x4f] + 1); }

/* Tells whether a batting form is one of those that belong to a certain player and can be taught. */
int SeasonPractice_IsOwnBattingForm(int a) { return (u32)(a - 0x2a) <= 0x4a; }

/* Tells whether a pitching form is one of those that belong to a certain player and can be taught. */
int SeasonPractice_IsOwnPitchingForm(int a) { return (u32)(a - 0x2f) <= 0x4f; }

void fn_1_6B51F0(void) { UpdateTask_End_4B1C(); }

/* Fills the places and directions of the throw before the program starts. */
#pragma cplusplus on
extern "C" Vec6B472C Vec_Scale2(const Vec6B472C &, f32);
extern "C" void Vec_Subtract(Vec6B472C *, const Vec6B472C &, const Vec6B472C &);
/* When the game loads, writes the places the ball of the season's practices goes through. */
extern "C" void SeasonPractice_InitBallPlaces(void) {
    Math_SetVec4(&fallPlace.x, 5.0f, 0.0f, 0.0f);
    Math_SetVec4(&fallTurn.x, 0.0f, 0.0f, 1.0471976f);
    Math_SetVec4(&throwDirection.x, -1.0f, 0.0f, 0.0f);
    Math_SetVec4(&throwEndA.x, -143.0f, 6.85f, 512.0f);
    Math_SetVec4(&throwEndB.x, -143.0f, 6.85f, 513.5f);
    Vec_Subtract(&throwStartA, throwEndA, Vec_Scale(Vec_Scale2(throwDirection, lbl_1_data_1617A0), lbl_1_data_1617A4));
    Vec_Subtract(&throwStartB, throwEndB, Vec_Scale(Vec_Scale2(throwDirection, lbl_1_data_1617A0), lbl_1_data_1617A4));
}
#pragma force_active on
__declspec(section ".ctors") static void (*const SeasonPractice_InitBallPlaces_ctor)(void) = SeasonPractice_InitBallPlaces;
#pragma force_active reset
#pragma cplusplus reset

u32 lbl_1_data_161810[4] = { 0, 14, 33, 39 };
u32 lbl_1_data_161820[4] = { 13, 32, 38, 41 };
u32 lbl_1_data_161830[4] = { 0, 18, 36, 46 };
u32 lbl_1_data_161840[4] = { 17, 35, 45, 46 };
void *lbl_1_data_161850[8] = {
    0, 0, (void *)SeasonPracticeMen_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)SeasonPracticeMen_Update, (void *)fn_1_6B51F0, (void *)fn_1_6B2BEC
};
