/* LifeSkinPanel, LifeDaySimulator and LifeDayGames. Code from 0x4CC544 to 0x4CE374 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_input_panel_data.h"
#include "game/model/model_data.h"
#include "game/season/day_simulator_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/match/hud/runner_boxes.h"
#include "engine/gfx/camera.h"
#include "engine/math/math.h"
#include "engine/math/vec.h"
#include "engine/system/scene.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/life/life_career.h"
#include "game/life/life_match_teams.h"
#include "game/life/life_people.h"
#include "game/life/life_player.h"
#include "game/life/life_shop_cars.h"
#include "game/life/life_skin_panel.h"
#include "game/model/model.h"
#include "game/model/model_files.h"
#include "game/roster/player_code.h"
#include "game/season/ui/day_games.h"
#include "game/success/success_game_over.h"
#include "game/ui/panel.h"
#include "game/ui/stretch_frame.h"
#include "engine/system/main.h"
#include "game/anim/anim.h"
#include "game/model/model_set.h"
#include "game/roster/player_pack.h"
#include "game/success/success_window.h"
#include "game/ui/batter_grade_row.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/pane.h"
#include "game/arrange/uniform_editor.h"
#include "game/life/life_position_panel.h"
#include "game/screen.h"
#include "game/season/season_setup_and_calendar.h"
extern void *lbl_1_data_13ED28[];
extern void PackedPlayer_SetSkinColor(void *, u8);
extern u8 PackedPlayer_GetSkinColor(void);
extern void LifeSkinPanel_StepCreateModels(void *);
extern void LifeSkinPanel_StartAtChoice(u8 *);
extern void LifeSkinPanel_ShowModels(void *);
extern void LifeSkinPanel_StepWaitModels(void *);
extern void LifeSkinPanel_StepPlaceModels(void *);
extern void fn_1_4CDF98(void *);
extern void *DaySimulator_Create(void *);
extern void Model_SetPosition(void *, void *);
extern void *lbl_1_data_13EDE0[];
extern void *LifeDaySimulator_Create(void *);
#pragma cplusplus on
static inline void Unk4CE03C_vf24(void *p) { ((Unk4CE03C *)p)->vf24(); }
static inline void Unk4DC208_vf10(void *p, int a) { ((Unk4DC208 *)p)->vf10(a); }
#pragma cplusplus reset
#pragma cplusplus on
struct Slot4CD5E8 : public Obj4CD330 { u8 unk_004[0x228C]; };
struct Owner4CD5E8 { u8 unk_0000[0x88E0]; Slot4CD5E8 slot[6]; };
struct ScrollPos { f32 v[4]; } __attribute__((aligned(16)));
/* A position filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyPos { f32 v[4]; EmptyPos() {} } __attribute__((aligned(16)));
#define newScrollPos(x, y) (((const ScrollPos &(*)(const EmptyPos &, f32, f32))Math_SetPoint)(EmptyPos(), x, y))
struct ScrollMove {
    virtual void vf08(); virtual void vf0C(ScrollPos, s32); virtual void vf10(); virtual void vf14();
    virtual void vf18(void *); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28();
};
extern "C" void Math_SetPoint(void *, f32, f32);
#pragma cplusplus reset
#pragma cplusplus on
class VCls50_4CC {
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
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *);
};
#pragma cplusplus reset
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus on
extern "C" {
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
}
struct V4CF6E8 { u32 a, b, c, d; V4CF6E8 &operator=(const V4CF6E8 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
extern "C" void Camera_SetMode(void *, int);
#pragma cplusplus reset


#pragma dont_inline on
/* split prep (LifeStatsGrid_New): */

#pragma dont_inline reset

extern void Camera_Destroy(void *, s32);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset





#pragma cplusplus on
extern "C" void SeasonLayout_GetPicturePosition(void *, s32, s32);

#pragma cplusplus reset

extern void LifeInputPanel_KeepChoice(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
static inline void Unk4C092C_vf3C(void *p) { ((Unk4C092C *)p)->vf3C(); }

extern "C" {
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
}

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsRightPressed(s32);
s32 ListCursor_MoveUp(void *);
s32 ListCursor_MoveDown(void *);
s32 ListCursor_MoveLeft(void *);
s32 ListCursor_MoveRight(void *);
}
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma scheduling off

#pragma scheduling reset

#pragma use_lmw_stmw on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *Season_GetToday(void);
#pragma cplusplus reset
#pragma cplusplus on
extern "C" s32 Season_IsInPeriod(void *, s32, s32);
extern "C" s32 Schedule_HasTeamGame(void *, s32);
extern "C" s32 Season_GetNextDay(void *, s32);
extern "C" V4C7F20 *fn_1_CD824(void);
#pragma push
#pragma dont_inline off
static inline s32 L4C7F20_CountDays(void) {
    if (Life_IsPlayerInMinors() != 0) {
        s32 day;
        s32 limit;
        s32 team;
        s32 count;
        team = Life_GetPlayerTeam();
        limit = Life_GetLastPitchDay() + 4;
        day = (s32)Season_GetToday();
        count = 0;
        while (1) {
            if (Season_IsInPeriod(Season_GetCalendar(), 8, day) == 0) {
                return -1;
            }
            if (day >= limit && Schedule_HasTeamGame((void *)day, team) != 0) {
                return count;
            }
            count++;
            day = Season_GetNextDay(Season_GetCalendar(), day);
        }
    }
    return fn_1_CD824()->vf10(Life_GetPlayerId());
}

#pragma pop
#pragma cplusplus reset

#pragma function_align 4

#pragma function_align reset

#pragma function_align 4

#pragma function_align reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

/* Creates the part that shows the other games of the day being played. */
extern "C" void *LifeDayGames_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x50);
    if (obj != NULL) {
        DayGames_Create(obj);
        *(void **)obj = ((u8 *)lbl_1_data_13ED28);
    }
    if (obj != NULL) {
        Task_Start(obj, arg0, -1);
        ((VCls1C_4CC *)obj)->vf1C(arg1);
    }
    return obj;
}
#pragma cplusplus reset
extern void DayGames_Build(void);
extern void *LifeDaySimulator_New(void *);
extern void *LifeSkinPanel_Create(void *);
/* Builds the part that shows the other games of the day, with the date. */
void LifeDayGames_Build(void) {
    DayGames_Build();
}

s32 fn_1_4CC5DC(void) { return 0; }

/* Makes the task that plays the games of the day by itself. */
void LifeDayGames_CreateSimulator(void) {
    ((void (*)(void))LifeDaySimulator_New)();
}

s32 fn_1_4CC5E8(void) { return 0; }

#pragma cplusplus on
/* Creates the panel that asks for the skin colour of the new player. */
extern "C" void *LifeSkinPanel_New(void *arg0, void *arg1) {
    void *obj = Memory_New(0x11370);
    if (obj != NULL) {
        obj = LifeSkinPanel_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    ((VCls50_4CC *)obj)->vf50(arg1);
    return obj;
}

/* 0x11370 bytes */
typedef struct LifeSkinPanel {
    /* 0000 */ LifeInputPanel panel;
    /* 0134 */ s32 unk134;
    /* 0138 */ u8 pad138[0x8];
    /* 0140 */ Picture picture;
    /* 0234 */ u8 pad234[0xC];
    /* 0240 */ Pane pane240;
    /* 031C */ u8 pad31C[0x4];
    /* 0320 */ u8 unk320[6][0x100];
    /* 0920 */ Pane pane920;
    /* 09FC */ u8 pad9FC[0x4];
    /* 0A00 */ Slide slide;
    /* 0A80 */ u8 unkA80;
    /* 0A84 */ s32 unkA84;
    /* 0A88 */ void *unkA88;
    /* 0A8C */ ListCursor cursor;
    /* 0AF8 */ u8 padAF8[0x8];
    /* 0B00 */ f32 unkB00;
    /* 0B04 */ f32 unkB04;
    /* 0B08 */ u8 padB08[0x8];
    /* 0B10 */ s32 unkB10;
    /* 0B14 */ s32 unkB14;
    /* 0B18 */ u8 padB18[0x8];
    /* 0B20 */ u8 unkB20[4][0xE0];
    /* 0EA0 */ u8 objEA0[0x400];
    /* 12A0 */ u8 obj12A0[0xB00];
    /* 1DA0 */ u8 obj1DA0[0x100];
    /* 1EA0 */ u8 obj1EA0[0x300];
    /* 21A0 */ u8 obj21A0[0x100];
    /* 22A0 */ u8 obj22A0[0x6640];
    /* 88E0 */ Model model88E0;
    /* A4F4 */ u8 padA4F4[0x67C];
    /* AB70 */ Model modelAB70;
    /* C784 */ u8 padC784[0x67C];
    /* CE00 */ Model modelCE00;
    /* EA14 */ u8 padEA14[0x67C];
    /* F090 */ Model modelF090;
    /* 10CA4 */ u8 pad10CA4[0x67C];
    /* 11320 */ u8 obj11320[0x40];
    /* 11360 */ s32 unk11360;
    /* 11364 */ u8 unk11364;
    /* 11365 */ u8 pad11365[0xB];
} LifeSkinPanel;

#pragma cplusplus reset
/* Gives the panel that asks for the skin colour of the new player its starting values. */
void *LifeSkinPanel_Create(void *arg0) {
    void Camera_Destroy(void *, s32);
    void AmbientLight_Destroy(void *, s32);
    void DirectionalLight_Destroy(void *, s32);
    void *MenuBatterModel_Destroy(void *, s32);
    extern void *lbl_1_data_13ED70[];
    u8 *end;
    u8 *far;
    u8 *v;
    u8 *self = (u8 *)arg0;
    LifeInputPanel_Create(self);
    *(void **)self = ((u8 *)lbl_1_data_13ED70);
    ((LifeSkinPanel *)self)->unk134 = 0;
    Picture_Create(&((LifeSkinPanel *)self)->picture);
    Pane_Create(&((LifeSkinPanel *)self)->pane240);
    __construct_array(((LifeSkinPanel *)self)->unk320, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 6);
    Pane_Create(&((LifeSkinPanel *)self)->pane920);
    Slide_Create(&((LifeSkinPanel *)self)->slide);
    ((LifeSkinPanel *)self)->unkA80 = 0;
    ((LifeSkinPanel *)self)->unkA84 = 0;
    *(s32 *)((u8 *)&((LifeSkinPanel *)self)->unkA88) = 0;
    ListCursor_Create(&((LifeSkinPanel *)self)->cursor);
    Math_ClearVec4((u8 *)&((LifeSkinPanel *)self)->unkB00);
    ((LifeSkinPanel *)self)->unkB10 = 0;
    ((LifeSkinPanel *)self)->unkB14 = 0;
    __construct_array(((LifeSkinPanel *)self)->unkB20, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 4);
    __construct_array(((LifeSkinPanel *)self)->objEA0, (void *)Scene_Init, (void *)Scene_Destroy, 0x100, 4);
    __construct_array(((LifeSkinPanel *)self)->obj12A0, (void *)Camera_Create, (void *)Camera_Destroy, 0x2C0, 4);
    __construct_array(((LifeSkinPanel *)self)->obj1DA0, (void *)AmbientLight_Init, (void *)AmbientLight_Destroy, 0x40, 4);
    __construct_array(((LifeSkinPanel *)self)->obj1EA0, (void *)DirectionalLight_Init, (void *)DirectionalLight_Destroy, 0x60, 8);
    __construct_array(((LifeSkinPanel *)self)->obj21A0, (void *)Node_Init, (void *)Node_Destroy, 0x40, 4);
    __construct_array(((LifeSkinPanel *)self)->obj22A0, (void *)ModelSet_Create, (void *)ModelSet_Destroy, 0x1990, 4);
    __construct_array(&((LifeSkinPanel *)self)->model88E0, (void *)MenuBatterModel_Create, (void *)MenuBatterModel_Destroy, 0x2290, 4);
    v = ((LifeSkinPanel *)self)->obj11320;
    do {
        Math_ClearVec4(v);
        v += 0x10;
    } while (v < self + OFFSET_OF(LifeSkinPanel, unk11360));
    ((LifeSkinPanel *)self)->unk11360 = 4;
    return self;
}

/* Deletes the panel that asks for the skin colour of the new player and what it holds. */
void *LifeSkinPanel_Destroy(void *arg0, s32 arg1) {
    void *MenuBatterModel_Destroy(void *, s32);
    void DirectionalLight_Destroy(void *, s32);
    void AmbientLight_Destroy(void *, s32);
    if (arg0 != 0) {
        __destroy_arr(&((LifeSkinPanel *)arg0)->model88E0, MenuBatterModel_Destroy, 0x2290, 4);
        __destroy_arr(((LifeSkinPanel *)arg0)->obj22A0, ModelSet_Destroy, 0x1990, 4);
        __destroy_arr(((LifeSkinPanel *)arg0)->obj21A0, Node_Destroy, 0x40, 4);
        __destroy_arr(((LifeSkinPanel *)arg0)->obj1EA0, DirectionalLight_Destroy, 0x60, 8);
        __destroy_arr(((LifeSkinPanel *)arg0)->obj1DA0, AmbientLight_Destroy, 0x40, 4);
        __destroy_arr(((LifeSkinPanel *)arg0)->obj12A0, Camera_Destroy, 0x2C0, 4);
        __destroy_arr(((LifeSkinPanel *)arg0)->objEA0, Scene_Destroy, 0x100, 4);
        __destroy_arr(((LifeSkinPanel *)arg0)->unkB20, Pane_Destroy, 0xE0, 4);
        ListCursor_Destroy(&((LifeSkinPanel *)arg0)->cursor, -1);
        Slide_Destroy(&((LifeSkinPanel *)arg0)->slide, -1);
        Pane_Destroy(&((LifeSkinPanel *)arg0)->pane920, -1);
        __destroy_arr(((LifeSkinPanel *)arg0)->unk320, Picture_Destroy, 0x100, 6);
        Pane_Destroy(&((LifeSkinPanel *)arg0)->pane240, -1);
        Picture_Destroy(&((LifeSkinPanel *)arg0)->picture, -1);
        LifeInputPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus on

extern "C" void LifeInputPanel_Release(void *);
/* Frees what the panel of the skin colour made. */
extern "C" void LifeSkinPanel_Release(void *arg0) {
    Unk4C0ACC *p = *(Unk4C0ACC **)((u8 *)&((LifeSkinPanel *)arg0)->unk134);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        *(void **)((u8 *)&((LifeSkinPanel *)arg0)->unk134) = 0;
    }
    p = ((Unk4C0ACC *)((LifeSkinPanel *)arg0)->unkA88);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        ((LifeSkinPanel *)arg0)->unkA88 = 0;
    }
    LifeInputPanel_Release((Unk4C0398 *)arg0);
}

#pragma cplusplus reset
void LifeSkinPanel_RunModelSteps(void *);
#pragma cplusplus on
extern "C" void LifeInputPanel_Update(void *);
/* Runs one frame of the panel of the skin colour and prepares its 3D players. */
extern "C" void LifeSkinPanel_RunStep(void *arg0) {
    LifeInputPanel_Update((Unk4C0398 *)arg0);
    LifeSkinPanel_RunModelSteps(arg0);
}
extern "C" void LifeSkinPanel_PlaceCursor(u8 *arg0);
extern "C" void *ScrollBar_Add(void *, void *, void *, void *, void *, void *, void *, void *, f32);
extern "C" s32 __cvt_fp2unsigned(...);
extern "C" void Pane_SetRect(void *, void *);
extern "C" s32 LifeInputPanel_GetGroup(...);
extern "C" void LifeInputPanel_Build(void *);
#pragma opt_common_subs off
#pragma opt_lifetimes off
class O4CCA9C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4CCA9C;
typedef struct { u8 b[0x100]; } E4CCA9C;
typedef struct { u8 p0[0x134]; O4CCA9C *x134; u8 p1[0xA84 - 0x138]; void *xa84; void *xa88; u8 p2[0xB00 - 0xA8C]; f32 xb00, xb04; u8 p3[8]; u32 xb10, xb14; } S4CCA9C;
/* Builds the panel with the six skin colours, four in each row. */
extern "C" void LifeSkinPanel_Build(u8 *self)
{
    S4CCA9C *s = (S4CCA9C *)self;
    V4CCA9C a;
    V4CCA9C b;
    V4CCA9C c;
    V4CCA9C d;
    u32 i;

    ((void (*)(void *))LifeInputPanel_Build)(self);
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    s->x134 = (O4CCA9C *)Screen_CreatePanel(((void *(*)(void *))LifeInputPanel_GetGroup)(self), 1);
    ((void (*)(void *, s32))Pane_SetRoot)(s->x134, 0);
    SeasonLayout_GetPicturePosition(&c, FILE_mylife_myplayer_info_input, 0x400411F8);
    SeasonLayout_GetPicturePosition(&d, FILE_mylife_myplayer_info_input, 0x400411FC);
    s->x134->v3C(d.x - c.x, d.y - c.y);
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(s->x134, c.x, c.y);
    Screen_AttachNode(&((LifeSkinPanel *)self)->picture, (void *)(((s32 (*)(void *))LifeInputPanel_GetGroup)(self)));
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeSkinPanel *)self)->picture, 0);
    Picture_Load(&((LifeSkinPanel *)self)->picture, FILE_mylife_myplayer_info_input, 0x40041320);
    Screen_AttachNode(&((LifeSkinPanel *)self)->pane240, (void *)(((s32 (*)(void *))LifeInputPanel_GetGroup)(self)));
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeSkinPanel *)self)->pane240, 0);
    V4CCA9C e;
    ((void (*)(void *, void *))Pane_SetRect)(&((LifeSkinPanel *)self)->pane240, ((void *(*)(V4CCA9C *, f32, f32, f32, f32))Math_SetRect)(&e, c.x, c.y, d.x, d.y));
    ((void (*)(void *, s32))Pane_SetClipping)(&((LifeSkinPanel *)self)->pane240, 1);
    ((void (*)(void *, s32))Pane_SetRectTransformed)(&((LifeSkinPanel *)self)->pane240, 1);
    Screen_AttachNode(&((LifeSkinPanel *)self)->pane920, (void *)((&((LifeSkinPanel *)self)->pane240)));
    ((void (*)(void *, s32))Pane_SetRoot)(&((LifeSkinPanel *)self)->pane920, 0);
    V4CCA9C f;
    SeasonLayout_GetPicturePosition(&f, FILE_mylife_myplayer_info_input, 0x40041208);
    ((void (*)(void *, void *))Math_CopyVec4_F118)((u8 *)&((LifeSkinPanel *)self)->unkB00, &f);
    V4CCA9C g;
    SeasonLayout_GetPicturePosition(&g, FILE_mylife_myplayer_info_input, 0x4004120C);
    s->xb10 = ((s32 (*)(f32))__cvt_fp2unsigned)(g.x - s->xb00);
    V4CCA9C h;
    SeasonLayout_GetPicturePosition(&h, FILE_mylife_myplayer_info_input, 0x40041210);
    s->xb14 = ((s32 (*)(f32))__cvt_fp2unsigned)(h.y - s->xb04);
    for (i = 0; i < 6; i++) {
        Screen_AttachNode(self + (u8)i * 0x100 + OFFSET_OF(LifeSkinPanel, unk320), (void *)((self + OFFSET_OF(LifeSkinPanel, pane920))));
        ((void (*)(void *, s32))Pane_SetRoot)(self + (u8)i * 0x100 + OFFSET_OF(LifeSkinPanel, unk320), 0);
        Picture_Load(self + (u8)i * 0x100 + OFFSET_OF(LifeSkinPanel, unk320), FILE_mylife_myplayer_info_input, 0x4004138C);
        s32 n = (u8)i;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((E4CCA9C *)(self + OFFSET_OF(LifeSkinPanel, unk320)))[(u8)i], s->xb00 + (f32)(s->xb10 * (u32)(n % 4)), s->xb04 + (f32)(s->xb14 * (u32)(n / 4)));
    }
    ((void (*)(void *, s32, s32, s32, s32))ListCursor_InitGrid)(&((LifeSkinPanel *)self)->cursor, 6, 4, 1, 0);
    V4CCA9C i2;
    SeasonLayout_GetPicturePosition(&i2, FILE_mylife_myplayer_info_input, 0x40041200);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&a, &i2);
    V4CCA9C j2;
    SeasonLayout_GetPicturePosition(&j2, FILE_mylife_myplayer_info_input, 0x40041204);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&b, &j2);
    for (i = 0; i < 4; i++) {
        V4CCA9C k;
        Screen_AttachNode(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20), (void *)(((s32 (*)(void *))LifeInputPanel_GetGroup)(self)));
        ((void (*)(void *, s32))Pane_SetRoot)(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20), 0);
        ((void (*)(void *, void *))Pane_SetRect)(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20), ((void *(*)(V4CCA9C *, f32, f32, f32, f32))Math_SetRect)(&k, a.x, a.y, b.x, b.y));
        ((void (*)(void *, s32))Pane_SetClipping)(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20), 1);
        ((void (*)(void *, s32))Pane_SetRectTransformed)(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20), 1);
        s32 n = (u8)i;
        ((void (*)(void *, f32, f32))Pane_SetPosXY)(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20), s->xb00 + (f32)(s->xb10 * (u32)(n % 4)), s->xb04 + (f32)(s->xb14 * (u32)(n / 4)));
        ((O4CCA9C *)(self + (u8)i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20)))->v10(0);
    }
    s->xa88 = ((void *(*)(void *, s32))CursorFrame_New)(((void *(*)(void *))LifeInputPanel_GetGroup)(self), 0);
    ((void (*)(void *, s32))Pane_SetRoot)(s->xa88, 0);
    ((void (*)(void *, s32, s32, s32))CursorFrame_FitPictureFromFile)(s->xa88, FILE_mylife_myplayer_info_input, 0x4004138C, 1);
    ((O4CCA9C *)s->xa88)->v10(0);
    V4CCA9C l;
    SeasonLayout_GetPicturePosition(&l, FILE_mylife_myplayer_info_input, 0x40041214);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&a, &l);
    V4CCA9C m;
    SeasonLayout_GetPicturePosition(&m, FILE_mylife_myplayer_info_input, 0x40041218);
    ((void (*)(void *, void *))Math_CopyVec4_F118)(&b, &m);
    s->xa84 = ((void *(*)(void *, void *, f32, s32, s32, s32, s32, s32, s32))ScrollBar_Add)(self, ((void *(*)(void *))LifeInputPanel_GetGroup)(self), 0.125f, 2, 1, 0, (s32)(b.y - a.y), 0, 0);
    ((void (*)(void *, f32, f32))ScrollBar_SetPos)(s->xa84, a.x, a.y);
    LifeSkinPanel_PlaceCursor(self);
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset

extern "C" void LifeSkinPanel_ShowModels(void *);
/* Hides or shows the frame over the chosen skin colour. */
extern "C" void LifeSkinPanel_HideCursor(u8 *arg0) {
    (((Obj4CCFCC *)((LifeSkinPanel *)arg0)->unkA88))->vf10();
}

extern "C" void LifeInputPanel_SetState(void *, s32);
/* Opens the panel of the skin colour at the present one. */
extern "C" void LifeSkinPanel_Open(void *arg0) {
    LifeInputPanel_Open(arg0);
    LifeSkinPanel_StartAtChoice((u8 *)arg0);
    LifeSkinPanel_ShowModels(arg0);
    LifeInputPanel_SetState((char *)arg0, 2);
}

class Obj4CD028A00 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual s32 vf1C();
};
extern "C" void LifeSkinPanel_StartScroll(u8 *);
extern "C" void LifeSkinPanel_KeepChoice(u8 *);
extern "C" void LifeSkinPanel_PlaceCursor(u8 *);
#pragma dont_inline on
/* Handles the panel of the skin colour. */
extern "C" void LifeSkinPanel_Update(Obj4C0E90 *self) {
    fn_1_4C05E4();
    if (!self->vf24()) {
        return;
    }
    if (*((&((LifeSkinPanel *)self)->unkA80))) {
        if (((Obj4CD028A00 *)(&((LifeSkinPanel *)self)->slide))->vf1C()) {
            *((&((LifeSkinPanel *)self)->unkA80)) = 0;
            LifeSkinPanel_ShowModels(self);
        } else {
            u8 *base = (u8 *)&((LifeSkinPanel *)self)->modelF090.pieceModelF50.model.node.node.child;
            for (u8 i = 0; i < 4; i++) {
                ((Obj4CD330 *)(base - 0x7720 + i * 0x2290))->vf10(0);
            }
            return;
        }
    }
    for (u8 i = 0; i < 4; i++) {
        ((Obj4CD330 *)((u8 *)self + i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20)))->vf10(1);
    }
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(&((LifeSkinPanel *)self)->cursor)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(&((LifeSkinPanel *)self)->cursor)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_MoveLeft(&((LifeSkinPanel *)self)->cursor)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_MoveRight(&((LifeSkinPanel *)self)->cursor)) {
            LifeSkinPanel_StartScroll((u8 *)self);
            LifeSkinPanel_KeepChoice((u8 *)self);
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
    }
    if (Input_IsAcceptPressed(0)) {
        LifeSkinPanel_KeepChoice((u8 *)self);
        for (u8 i = 0; i < 4; i++) {
            ((Obj4CD330 *)((u8 *)self + i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20)))->vf10(0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        self->vf44(1);
        LifeInputPanel_SetState((char *)self, 3);
    } else if (Input_IsCancelPressed(0)) {
        PackedPlayer_SetSkinColor(Life_GetNewPlayer(), 0);
        for (u8 i = 0; i < 4; i++) {
            ((Obj4CD330 *)((u8 *)self + i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20)))->vf10(0);
        }
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        self->vf4C(1);
        LifeInputPanel_SetState((char *)self, 3);
    }
    LifeSkinPanel_PlaceCursor((u8 *)self);
    ScrollBar_SetPosition(*(void **)((u8 *)&((LifeSkinPanel *)self)->unkA84), ListCursor_GetRow(&((LifeSkinPanel *)self)->cursor), 0);
}
#pragma dont_inline reset

/* Closes the panel of the skin colour and hides its 3D players. */
extern "C" void LifeSkinPanel_Close(u8 *arg0) {
    u8 i;
    fn_1_4C05E8(arg0);
    for (i = 0; i < 4; i++) {
        ((Obj4CD330 *)(arg0 + i * 0xE0 + OFFSET_OF(LifeSkinPanel, unkB20)))->vf10(0);
    }
}

/* Puts the frame over the chosen skin colour. */
extern "C" void LifeSkinPanel_PlaceCursor(u8 *arg0) {
    f32 ofs = ((LifeSkinPanel *)arg0)->unkB00 + (f32)(((u32)((LifeSkinPanel *)arg0)->unkB10) * ListCursor_GetColumn(&((LifeSkinPanel *)arg0)->cursor));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(((LifeSkinPanel *)arg0)->unkA88, ofs, ((LifeSkinPanel *)arg0)->unkB04);
}

extern "C" {
/* Puts the cursor and the list at the skin colour the player has. */
void LifeSkinPanel_StartAtChoice(u8 *arg0) {
    s32 n;
    u8 v;
    Life_GetNewPlayer();
    v = PackedPlayer_GetSkinColor();
    ListCursor_SetIndex(&((LifeSkinPanel *)arg0)->cursor, v);
    n = -ListCursor_GetRow(arg0 + OFFSET_OF(LifeSkinPanel, cursor));
    ((void (*)(void *, f32, f32))Pane_SetPosXY)(&((LifeSkinPanel *)arg0)->pane920, 0.0f, (f32)(n * ((LifeSkinPanel *)arg0)->unkB14));
}

#pragma cplusplus on
#pragma push
#pragma dont_inline off
/* Starts moving the list of skin colours to another row. */
extern "C" void LifeSkinPanel_StartScroll(u8 *arg0) {
    s32 row = -ListCursor_GetRow(&((LifeSkinPanel *)arg0)->cursor);
    s32 diff = row * ((LifeSkinPanel *)arg0)->unkB14 - (s32)((f32 (*)(void *))Pane_GetY)(&((LifeSkinPanel *)arg0)->pane920);
    if (diff != 0) {
        ((ScrollMove *)(&((LifeSkinPanel *)arg0)->slide))->vf28();
        ((ScrollMove *)(arg0 + OFFSET_OF(LifeSkinPanel, slide)))->vf0C(newScrollPos(0.0f, (f32)diff), 8);
        ((ScrollMove *)(arg0 + OFFSET_OF(LifeSkinPanel, slide)))->vf18(arg0 + OFFSET_OF(LifeSkinPanel, pane920));
        ((LifeSkinPanel *)arg0)->unkA80 = 1;
    }
}
#pragma pop
#pragma cplusplus reset

/* Gives the new player the skin colour under the cursor. */
void LifeSkinPanel_KeepChoice(u8 *arg0) {
    void *p = Life_GetNewPlayer();
    PackedPlayer_SetSkinColor(p, ListCursor_GetIndex(&((LifeSkinPanel *)arg0)->cursor));
    LifeInputPanel_SetChanged(arg0, 1);
}

extern void *lbl_1_data_13ED58[];
void Model_SetSkinColor(void *, s32);
#pragma use_lmw_stmw on
/* Shows the 3D players with the skin colours of the row in view. */
void LifeSkinPanel_ShowModels(void *arg0) {
    Owner4CD5E8 *self = (Owner4CD5E8 *)arg0;
    u8 i;
    u8 start;
    u8 end;
    for (i = 0; i < 4; i++) {
        self->slot[i].vf10(0);
    }
    if ((u8)ListCursor_GetRow(&((LifeSkinPanel *)arg0)->cursor) == 0) {
        start = 0;
        end = 4;
    } else {
        start = 4;
        end = 6;
    }
    for (u8 j = 0, k = start; k < end; k++, j++) {
        Model_SetSkinColor(&self->slot[j], (s32)lbl_1_data_13ED58[k]);
        self->slot[j].vf10(1);
    }
}
/* Prepares the 3D players of the panel little by little. */
void LifeSkinPanel_RunModelSteps(void *arg0) {
    switch (((LifeSkinPanel *)arg0)->unk11360) {
    case 4: LifeSkinPanel_StepCreateModels(arg0); return;
    case 5: LifeSkinPanel_StepWaitModels(arg0); return;
    case 6: LifeSkinPanel_StepPlaceModels(arg0); return;
    case 7: fn_1_4CDF98(arg0); return;
    default: return;
    }
}

#pragma dont_inline off
#pragma auto_inline on
#pragma ppc_iro_level 0
#pragma fp_contract off
#pragma opt_common_subs off
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4CD708;
typedef struct { u8 d[0xE0]; } A4CD708;
typedef struct { u8 d[0x100]; } B4CD708;
typedef struct { u8 d[0x2C0]; } C4CD708;
typedef struct { u8 d[0x40]; } D4CD708;
typedef struct { u8 d[0x40]; u8 x40[0x20]; } E4CD708;
typedef struct { u8 d[0x1990]; } H4CD708;
typedef struct { void *m[2]; void (*f8)(void *, s32); void *m3; void (*f10)(void *, s32); void *m5[17]; void (*f58)(void *, void *); } Vt4CD708;
typedef struct { Vt4CD708 *vt; u8 d[0x228C]; } O4CD708;
typedef struct {
    u8 pad[0xB20];
    A4CD708 a[4];
    B4CD708 b[4];
    C4CD708 c[4];
    D4CD708 d[4];
    E4CD708 e[8];
    D4CD708 g[4];
    H4CD708 h[4];
    O4CD708 o[4];
} S4CD708;
static inline s32 b_4CD708(u8 v) { if (!v) return 0; return 1; }

extern void Camera_SetMode(void *, int);
extern void *Math_SetVec4(void *, f32, f32, f32);
extern void Camera_SetEye(void *, void *);
extern void Camera_SetTarget(void *, f32 *);
extern void Camera_SetUp(void *, f32 *);
extern void Camera_SetFov(void *, f32);
extern s32 Screen_GetPixelWidth(void *);
extern s32 Screen_GetPixelHeight(void *);
extern void Node_SetColor(void *, void *);
extern void Vec_NormalizeSelf(void *);
extern s32 ModelSet_Init(void *, void *, void *);
extern void PackedPlayer_SetRecordTeam(void *, s32);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void Model_SetFieldRole(void *, s32);
extern s32 PackedPlayer_GetUniformNumber(void *);
extern void Model_SetUniform(void *, void *);
extern void Model_SetExpression(void *, s32);
extern void Model_SetAccessory1(void *, s32);
extern void Model_SetAccessory2(void *, s32);
extern void MenuBatterModel_SetBatType(void *, s32);
extern u8 PackedPlayer_GetBattingSide(void *);
extern void Anim_StartMotion(void *, s32, s32, s32, s32);

#pragma cplusplus on
static inline void call58_4CD708(void *o, void *h) { ((C4CD708V *)o)->v58(h); }
static inline void call10_4CD708(void *o, int a) { ((C4CD708V *)o)->v10(a); }
#pragma cplusplus reset
/* Makes the four 3D players with camera, lights, uniform and a still pose. */
void LifeSkinPanel_StepCreateModels(void *arg0) {
    S4CD708 *s = (S4CD708 *)arg0;
    u32 i;
    void *info;
    void *p;
    f32 x;
    f32 w;
    f32 y;
    f32 rx;
    V4CD708 vA0;
    V4CD708 v90;
    V4CD708 v80;
    V4CD708 t70;
    V4CD708 t60;
    V4CD708 t50;
    V4CD708 t40;
    V4CD708 t30;
    V4CD708 t20;
    V4CD708 t10;

    for (i = 0; i < 4; i++) {
        Screen_AttachNode(&s->b[(u8)i], (void *)&s->a[(u8)i]);
        Screen_AttachNode(&s->c[(u8)i], (void *)&s->b[(u8)i]);
        Camera_SetMode(&s->c[(u8)i], 1);
        Camera_SetEye(&s->c[(u8)i], Math_SetVec4(&t70, 0.0f, 11.4f, 138.0f));
        Camera_SetTarget(&s->c[(u8)i], (f32 *)Math_SetVec4(&t60, 0.0f, 11.4f, 0.0f));
        Camera_SetUp(&s->c[(u8)i], (f32 *)Math_SetVec4(&t50, 0.0f, 1.0f, 0.0f));
        Camera_SetFov(&s->c[(u8)i], 0.38397247f);
        Math_CopyPoint(&vA0, (void *)((s32)Pane_GetPos(&s->a[(u8)i])));
        Math_CopyRect(&v90, Pane_GetRect(&s->a[(u8)i]));
        SeasonLayout_GetPicturePosition(&v80, FILE_mylife_myplayer_info_input, 0x4000011C);
        x = (v90.v[2] - v90.v[0]) / 2.0f + (vA0.v[0] + (v80.v[0] + (f32)-(Layout_GetWidth() / 2)));
        y = (v90.v[3] - v90.v[1]) / 2.0f + (vA0.v[1] + (v80.v[1] + (f32)-(Layout_GetHeight() / 2)));
        w = (f32)Screen_GetPixelWidth(Engine_GetGraphics());
        rx = (f32)Layout_GetWidth() / w;
        w = (f32)Screen_GetPixelHeight(Engine_GetGraphics());
        Camera_SetOffset(&s->c[(u8)i], x * rx, y * ((f32)Layout_GetHeight() / w));
        Screen_AttachNode(&s->d[(u8)i], (void *)&s->b[(u8)i]);
        Node_SetColor(&s->d[(u8)i], Math_SetFourFloats(&t40, 0.63f, 0.63f, 0.63f, 1.0f));
        Screen_AttachNode(&s->e[(u8)i * 2], (void *)&s->b[(u8)i]);
        Node_SetColor(&s->e[(u8)i * 2], Math_SetFourFloats(&t30, 0.4f, 0.4f, 0.4f, 1.0f));
        Vec4_Set(&s->e[(u8)i * 2].x40, -0.37f, -0.81f, -0.46f, 1.0f);
        Vec_NormalizeSelf(&s->e[(u8)i * 2].x40);
        Screen_AttachNode(&s->e[(u8)i * 2 + 1], (void *)&s->b[(u8)i]);
        Node_SetColor(&s->e[(u8)i * 2 + 1], Math_SetFourFloats(&t20, 0.35f, 0.35f, 0.35f, 1.0f));
        Vec4_Set(&s->e[(u8)i * 2 + 1].x40, -0.23f, -0.4f, -0.89f, 1.0f);
        Vec_NormalizeSelf(&s->e[(u8)i * 2 + 1].x40);
        Screen_AttachNode(&s->g[(u8)i], (void *)&s->b[(u8)i]);
        ModelSet_Init(&s->h[(u8)i], &s->g[(u8)i], 0);
        info = Life_GetNewPlayer();
        if ((u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(info) < 1 || (u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(info) > 0x1E) {
            PackedPlayer_SetRecordTeam(info, 2);
        }
        call58_4CD708(&s->o[(u8)i], &s->h[(u8)i]);
        Model_SetLoadsOwnFiles(&s->o[(u8)i], 1);
        Model_SetPosition(&s->o[(u8)i], Math_SetVec4(&t10, 0.0f, 0.0f, 0.0f));
        Model_SetFieldRole(&s->o[(u8)i], 0xB);
        Model_SetUniform(&s->o[(u8)i], Uniform_GetClubUniform((u8)((s32 (*)(void *))PackedPlayer_GetRecordTeam)(info) - 1, (u16)PackedPlayer_GetUniformNumber(info)));
        Model_SetSkinColor(&s->o[(u8)i], (s32)lbl_1_data_13ED58[(u8)i]);
        Model_SetFace(&s->o[(u8)i], 0xF6);
        Model_SetExpression(&s->o[(u8)i], 0);
        Model_SetAccessory1(&s->o[(u8)i], 0);
        Model_SetAccessory2(&s->o[(u8)i], 0);
        MenuBatterModel_SetBatType(&s->o[(u8)i], 0);
        call10_4CD708(&s->o[(u8)i], 0);
        MenuBatterModel_SetSide(&s->o[(u8)i], b_4CD708((u8)PackedPlayer_GetBattingSide(info)));
        p = fn_1_B9BD0(&s->o[(u8)i]);
        Anim_StartMotion(p, FILE_PWM_arrange_uniform, 0x40021DA4, 0, 2);
        Anim_UpdateBlend(p, 1);
    }
    ((LifeSkinPanel *)arg0)->unk11360 = 5;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

extern s32 Model_IsFaceSet(void *);
extern s32 Model_IsUniformSet(void *);
/* Waits for the faces and uniforms of the four 3D players and shows them. */
void LifeSkinPanel_StepWaitModels(void *self) {
    u8 *arg0 = (u8 *)self;
    u8 *base;
    u8 i;
    if (Model_IsFaceSet(&((LifeSkinPanel *)arg0)->model88E0) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(LifeSkinPanel, model88E0)) != 0
        && Model_IsFaceSet(&((LifeSkinPanel *)arg0)->modelAB70) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(LifeSkinPanel, modelAB70)) != 0
        && Model_IsFaceSet(&((LifeSkinPanel *)arg0)->modelCE00) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(LifeSkinPanel, modelCE00)) != 0
        && Model_IsFaceSet(&((LifeSkinPanel *)arg0)->modelF090) != 0 && Model_IsUniformSet(arg0 + OFFSET_OF(LifeSkinPanel, modelF090)) != 0) {
        base = (u8 *)&((LifeSkinPanel *)arg0)->modelF090.pieceModelF50.model.node.node.child;
        for (i = 0; i < 4; i++) {
            ((Obj4CD330 *)(base - 0x7720 + i * 0x2290))->vf10(1);
        }
        ((LifeSkinPanel *)arg0)->unk11364 = 1;
        ((LifeSkinPanel *)arg0)->unk11360 = 6;
    }
}

}

/* Keeps the four 3D players in their places. */
void LifeSkinPanel_StepPlaceModels(void *arg0) {
    u8 *base = (u8 *)&((LifeSkinPanel *)arg0)->modelF090.pieceModelF50.model.node.node.child;
    u8 i;
    for (i = 0; i < 4; i++) {
        Model_SetPosition(((u8 (*)[0x2290])(base - 0x7720))[i], ((u8 (*)[16])(base + 0x1320))[i]);
    }
}

extern "C" void fn_1_4CDF98(void *) {}

/* 0x7C bytes */
typedef struct LifeDaySimulator {
    /* 00 */ DaySimulator simulator;
    /* 74 */ void *lifeMatch;
    /* 78 */ s8 unk78;
} LifeDaySimulator;

/* Gives the task that plays the games of the day in MLB Life its starting values. */
void *LifeDaySimulator_Create(void *arg0) {
    DaySimulator_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13EDE0);
    *(s32 *)((u8 *)&((LifeDaySimulator *)arg0)->lifeMatch) = 0;
    *((u8 *)&((LifeDaySimulator *)arg0)->unk78) = 0;
    return arg0;
}

#pragma cplusplus reset

extern void *DaySimulator_Destroy(void *, s32);
extern void fn_1_62EBE4(void *);

/* Deletes the task that plays the games of the day in MLB Life and what it holds. */
s32 LifeDaySimulator_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        DaySimulator_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void DaySimulator_AdvanceGameIndex(void *);
extern "C" void DaySimulator_UpdateStandings(void *);
/* Creates the task that plays the games of the day in MLB Life. */
extern "C" void *LifeDaySimulator_New(void *arg0) {
    void *p = Memory_New(0x7C);
    if (p != NULL) {
        p = LifeDaySimulator_Create(p);
    }
    if (p != NULL) {
        Task_Start(p, arg0, -1);
        ((Unk4CE03C *)p)->vf24();
    }
    return p;
}

/* Frees what the task that plays the games of the day made. */
extern "C" void LifeDaySimulator_Release(void *arg0) {
    Unk4C0ACC *p = ((Unk4C0ACC *)((LifeDaySimulator *)arg0)->lifeMatch);
    if (p != 0) {
        if (p != 0) {
            p->vf08(1);
        }
        ((LifeDaySimulator *)arg0)->lifeMatch = 0;
    }
    fn_1_62EBE4(arg0);
}

extern "C" void fn_1_62EB1C(void *);
extern "C" void fn_1_62EBE4(void *);
/* Makes the helper that prepares the matches of MLB Life. */
extern "C" void LifeDaySimulator_CreateParts(void *arg0) {
    fn_1_62EB1C(arg0);
    ((LifeDaySimulator *)arg0)->lifeMatch = LifeMatch_New(arg0);
}

extern "C" void DaySimulator_Start(void *);
extern "C" s32 LifeMatch_IsReady(void *);
extern "C" void DaySimulator_StepStart(void *);

/* Starts playing the games of the day; while he is in the minors, that of his major league club goes first. */
extern "C" void LifeDaySimulator_Start(u8 *arg0) {
    s32 r;
    DaySimulator_Start(arg0);
    r = Life_HasMinorsMatchToday(DaySimulator_HasMark(arg0, 0x20) == 0);
    ((LifeDaySimulator *)arg0)->unk78 = (r == 0);
}

/* Tells if the task that plays the games was started with a given mark. */
extern "C" s32 DaySimulator_HasMark(u8 *arg0, u32 arg1) {
    return ((u32)((DaySimulator *)arg0)->unk38 & arg1) != 0;
}

/* Waits for the maker of invented players before playing the first game. */
extern "C" void LifeDaySimulator_WaitReady(u8 *arg0) {
    if (LifeMatch_IsReady(((LifeDaySimulator *)arg0)->lifeMatch) != 0) {
        DaySimulator_StepStart(arg0);
    }
}

extern "C" void *DaySimulator_FindNextGame(void);
extern "C" void *Season_GetUserTeam(void);
extern "C" s32 Schedule_GetGameTeam(void *, s32);
extern "C" void fn_1_62F084(void);
extern "C" void *DaySimulator_SetupTeams(void);
static inline void *Get4CE1F8(void *arg0) {
    if (*((u8 *)arg0 + 0x78) != 0) {
        return DaySimulator_FindNextGame();
    }
    return Season_GetUserTeam();
}

/* Finds the next game to play: his club first if it was asked, then the others. */
extern "C" s32 LifeDaySimulator_FindNextGame(void *arg0, void **arg1, void **arg2) {
    void *b;
    if (*((u8 *)&((LifeDaySimulator *)arg0)->unk78) != 0) {
        return (s32)DaySimulator_FindNextGame();
    }
    b = Schedule_FindTeamGame(Season_GetToday(), (s32)Season_GetUserTeam());
    *arg1 = (void *)Schedule_GetGameTeam(b, 0);
    *arg2 = (void *)Schedule_GetGameTeam(b, 1);
    return 0;
}

/* Counts one more game played, except the first one of his club. */
extern "C" void LifeDaySimulator_CountGame(void *arg0) {
    if (*((u8 *)&((LifeDaySimulator *)arg0)->unk78) != 0) {
        DaySimulator_AdvanceGameIndex(arg0);
    }
}

extern "C" void LifeDaySimulator_CountGame(void *);

/* Works out the standings after a game; after the first one passes to the others. */
extern "C" void LifeDaySimulator_EndGame(void *arg0) {
    if (*((u8 *)&((LifeDaySimulator *)arg0)->unk78) != 0) {
        DaySimulator_UpdateStandings(arg0);
        return;
    }
    *((u8 *)&((LifeDaySimulator *)arg0)->unk78) = 1;
}

#pragma cplusplus reset
s32 fn_1_4CE2B0(void *arg0) {
    if (DaySimulator_GetGameCount(arg0)) {
        return fn_1_4CE2FC(arg0);
    }
    return 0;
}

/* Tells how many games of the day were already played by the task. */
void *DaySimulator_GetGameCount(void *arg0) {
    return ((void *)((DaySimulator *)arg0)->unk60);
}

s32 fn_1_4CE2FC(void *arg0) {
    return ((LifeDaySimulator *)arg0)->simulator.unk6E;
}

void fn_1_4CE304(void) {
    fn_1_62F084();
}

/* Prepares the two teams of the next game. */
void LifeDaySimulator_SetupTeams(void *arg0, void *arg1, void *arg2) {
    if (*((u8 *)&((LifeDaySimulator *)arg0)->unk78) != 0) {
        DaySimulator_SetupTeams();
    } else {
        LifeMatch_SetupGame(((LifeDaySimulator *)arg0)->lifeMatch, arg1, arg2, DaySimulator_GetGameCount(arg0));
    }
}

#pragma cplusplus on

extern "C" void DaySimulator_Update(void *);
extern "C" void LifeInputPanel_RunState(void *);
extern "C" void DayGames_Update(void *);
void *lbl_1_data_13ED28[12] = {
    0, 0, (void *)LifeDayGames_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DayGames_Update, (void *)DayGames_End,
    (void *)LifeDayGames_Build, (void *)fn_1_4CC5DC, (void *)fn_1_4CC5E8, (void *)LifeDayGames_CreateSimulator, 0
};
void * lbl_1_data_13ED58[6] = { 0, (void *)0x1, (void *)0x2, (void *)0x3, (void *)0x4, (void *)0x5 };
void *lbl_1_data_13ED70[28] = {
    0, 0, (void *)LifeSkinPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeSkinPanel_RunStep,
    (void *)LifeSkinPanel_Release, (void *)LifeInputPanel_SetLevel, (void *)LifeInputPanel_SetVisible,
    (void *)LifeInputPanel_IsVisible, (void *)LifeInputPanel_SetPoint, (void *)LifeInputPanel_SetPos,
    (void *)LifeInputPanel_GetPoint, (void *)LifeInputPanel_GetX, (void *)LifeInputPanel_GetY,
    (void *)LifeSkinPanel_HideCursor, (void *)LifeInputPanel_IsAccepted, (void *)LifeInputPanel_SetAccepted,
    (void *)LifeInputPanel_IsCancelled, (void *)LifeInputPanel_SetCancelled, (void *)LifeSkinPanel_Build,
    (void *)LifeInputPanel_RunState, (void *)LifeSkinPanel_Open, (void *)LifeSkinPanel_Update,
    (void *)LifeSkinPanel_Close, (void *)LifeInputPanel_KeepChoice, (void *)LifeInputPanel_NextStep,
    (void *)LifeInputPanel_PreviousStep
};
void *lbl_1_data_13EDE0[16] = {
    0, 0, (void *)LifeDaySimulator_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)DaySimulator_Update,
    (void *)LifeDaySimulator_Release, (void *)LifeDaySimulator_Start, (void *)fn_1_4CE2B0,
    (void *)LifeDaySimulator_CreateParts, (void *)LifeDaySimulator_WaitReady, (void *)LifeDaySimulator_FindNextGame,
    (void *)fn_1_4CE304, (void *)LifeDaySimulator_CountGame, (void *)LifeDaySimulator_EndGame,
    (void *)LifeDaySimulator_SetupTeams
};
