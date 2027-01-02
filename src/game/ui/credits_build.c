/* CreditsScreen, CreditsDaylight and SET. Code from 0x2B917C to 0x2BB170 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/quick_play/mini_match_state.h"
#include "game/ui/credits_daylight_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/game_root.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "engine/gfx/random.h"
#include "engine/gfx/render_state.h"
#include "engine/math/vec.h"
#include "engine/model/texture_set.h"
#include "game/anim/umpire_anim_and_dressing.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/model/model.h"
#include "game/roster/player_card.h"
#include "game/ui/credits_screen.h"
#include "engine/gfx/camera.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/mii/mii_teams.h"
#include "game/roster/player_pack.h"
#include "game/ui/batter_grade_row.h"
#include "engine/file/file_data.h"
#include "engine/sound/sound_director.h"
#include "game/life/life_player.h"
#include "game/match/hud/runner_boxes.h"
#include "game/menu/main_menu.h"
#include "game/model/model_files.h"
#include "game/model/piece_textures.h"
#include "game/ui/credits_screen_data.h"
/* Packs this screen loads (0 ends the list). */
extern const u32 packs_2A1114[12];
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
extern void *Picture_ResolveData(s32, uintptr_t);
extern f32 *Math_SetVec4(f32 *, f32, f32, f32);
extern void Node3D_SetPosition(void *, void *);
extern void Node3D_SetRotation(void *, void *);
#pragma cplusplus on
class Obj2B9E48 {
public:
    virtual ~Obj2B9E48();
    virtual void vf0(int);
};
class Obj2B9E48Owner {
public:
    virtual ~Obj2B9E48Owner();
    virtual void vf0(int);
    virtual void vf1(int);
    char pad[0xF0 - 4];
    Obj2B9E48 *m_F0;
    char pad2[0xD70 - 0xF4];
    Obj2B9E48 *m_D70;
    char pad3[0xF60 - 0xD74];
    u8 m_F60;
};
#pragma cplusplus reset
extern void CreditsScreen_RemoveItem(void *, void *);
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

extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].state != 0) return 1;
    if (((MiniMatchState *)gMiniMatch)->run[i].step >= 2) return 1;
    return 0;
}

void *memset(void *, int, unsigned long);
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

static s32 panelIds298F54[] = {
    0x400BADF4, 0x400BADF8
};

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void Quad_SetRect(void *, void *);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
static u8 order298F54[2][6] = {
    {1, 2, 5, 4, 3, 0}, {1, 2, 5, 4, 3, 0}
};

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

extern void Player_Unpack(void *, void *);

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
/* A position, a size or a colour, always on a 16 byte boundary. */
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2B917C;
extern "C" {
extern void CreditsScreen_BuildLights(u8 *, s32);
extern void CreditsScreen_LoadTimeline(u8 *);
extern void CreditsDaylight_SetHour(void *, f32);
extern void CreditsDaylight_SetSpeed(void *, f32);
extern void fn_1_2B9774(void);
extern void CreditsScreen_BuildSky(u8 *, u8 *);
extern void CreditsScreen_BuildShade(u8 *);
extern void CreditsScreen_BuildTitle(u8 *);
extern void CreditsScreen_BuildBands(u8 *);
extern void CreditsScreen_BuildBatter(u8 *, s32, s32);
extern void CreditsScreen_PlaceGlobe(void *, VDelObj *);
extern s32 VIEnableDimming(s32);
}
#define SET_2B917C(dst, tmp, x, y, z) ((void (*)(void *, void *))Math_CopyVec4_F118)(dst, Math_SetVec4(tmp.v, x, y, z))

/* Prepares the screen: its three cameras, the layers that use each one, the background, and the player model of the current mode. */
extern "C" void CreditsScreen_Build(u8 *self) {
    Vec4_2B917C unused;
    Vec4_2B917C eye;
    Vec4_2B917C target;
    Vec4_2B917C up;
    Vec4_2B917C t0, t1, t2, t3, t4, t5, t6, t7, t8;

    Math_ClearVec4(&unused);
    Math_ClearVec4(&eye);
    Math_ClearVec4(&target);
    Math_ClearVec4(&up);
    Screen_Build(self);
    CreditsScreen_LoadTimeline(self);
    Screen_AttachNode(&((CreditsScreen *)self)->scene2930, GameRoot_GetScreenLayer());
    CreditsScreen_BuildLights(self, 0x35);
    SET_2B917C(((CreditsScreen *)self)->obj3AF0, t0, -12.6f, 16.2f, 214.0f);
    SET_2B917C(&target, t1, -12.6f, 16.2f, 1.0f);
    SET_2B917C(&up, t2, 0.0f, 1.0f, 0.0f);
    Screen_AttachNode(&((CreditsScreen *)self)->camera2A30, self + OFFSET_OF(CreditsScreen, scene2930));
    Camera_SetLookAt(self + OFFSET_OF(CreditsScreen, camera2A30), self + OFFSET_OF(CreditsScreen, obj3AF0), &target, &up);
    SET_2B917C(&eye, t3, -12.6f, 16.2f, 214.0f);
    SET_2B917C(&target, t4, -12.6f, 16.2f, 1.0f);
    SET_2B917C(&up, t5, 0.0f, 1.0f, 0.0f);
    Screen_AttachNode(&((CreditsScreen *)self)->camera2CF0, self + OFFSET_OF(CreditsScreen, scene2930));
    Camera_SetLookAt(self + OFFSET_OF(CreditsScreen, camera2CF0), &eye, &target, &up);
    Screen_AttachNode(&((CreditsScreen *)self)->scene2FB0, GameRoot_GetScreenLayer());
    Screen_AttachNode(&((CreditsScreen *)self)->camera30B0, self + OFFSET_OF(CreditsScreen, scene2FB0));
    SET_2B917C(&eye, t6, 0.0f, 50.0f, 400.0f);
    SET_2B917C(&target, t7, 0.0f, 50.0f, -2000.0f);
    SET_2B917C(&up, t8, 0.0f, 1.0f, 0.0f);
    Camera_SetLookAt(self + OFFSET_OF(CreditsScreen, camera30B0), &eye, &target, &up);
    Screen_AttachNode(&((CreditsScreen *)self)->node3370, self + OFFSET_OF(CreditsScreen, camera2A30));
    Screen_AttachNode(((CreditsScreen *)self)->node3550, self + OFFSET_OF(CreditsScreen, camera2A30));
    Screen_AttachNode(&((CreditsScreen *)self)->node3460, self + OFFSET_OF(CreditsScreen, camera2CF0));
    Screen_AttachNode(&((CreditsScreen *)self)->node3550[1], self + OFFSET_OF(CreditsScreen, camera2CF0));
    Screen_AttachNode(&((CreditsScreen *)self)->node3730, self + OFFSET_OF(CreditsScreen, camera2CF0));
    Screen_AttachNode(&((CreditsScreen *)self)->node3820, self + OFFSET_OF(CreditsScreen, camera30B0));
    Screen_AttachNode(&((CreditsScreen *)self)->pane, self + OFFSET_OF(CreditsScreen, camera30B0));
    CreditsScreen_BuildSky(self, ((CreditsScreen *)self)->quad);
    CreditsScreen_BuildShade(self);
    ((void (*)(void *, void *, void *))CreditsScreen_PlaceGlobe)(self, &((CreditsScreen *)self)->creditsModel, self + OFFSET_OF(CreditsScreen, node3460));
    switch (Scene_GetPrevious(Scene_GetManager())) {
        case 0x197:
            CreditsScreen_BuildBatter(self, 2, ((CreditsScreen *)self)->unk56248);
            break;
        case 0x130:
        case 0xD1:
            CreditsScreen_BuildBatter(self, 0, ((CreditsScreen *)self)->unk56248);
            break;
        default:
            CreditsScreen_BuildBatter(self, 1, ((CreditsScreen *)self)->unk56248);
            break;
    }
    ((void (*)(void *))fn_1_2B9774)(self);
    CreditsScreen_BuildTitle(self);
    CreditsScreen_BuildBands(self);
    CreditsDaylight_SetHour(&((CreditsScreen *)self)->creditsDaylight, 7.0f);
    CreditsDaylight_SetSpeed(self + OFFSET_OF(CreditsScreen, creditsDaylight), 0.0f);
    VIEnableDimming(0);
    Screen_SetState(self, 5);
}
#undef SET_2B917C
#pragma cplusplus reset

void CreditsDaylight_SetHour(void *arg0, f32 farg0) {
    ((CreditsDaylight *)arg0)->time = 3600.0f * farg0;
}

void CreditsDaylight_SetSpeed(void *arg0, f32 farg0) {
    ((CreditsDaylight *)arg0)->speed = farg0;
}

extern u32 lbl_1_data_72750[];
void CreditsScreen_LoadTimeline(u8 *self) {
    u8 *p;
    u32 i;
    ((CreditsScreen *)self)->unk560A0 = FileData_GetAddress(FILE_env_credit_animetion, 0x40005864);
    memset(((CreditsScreen *)self)->unk560B8, 0, 0x64);
    p = self;
    for (i = 0; i < 0x2C; i++, p += 4) {
        ((CreditsScreen *)self)->unk560B8[i] = FileData_GetAddress(FILE_env_credit_animetion, lbl_1_data_72750[i]);
    }
    ((CreditsScreen *)self)->unk560AC = FileData_GetAddress(FILE_env_credit_animetion, 0x400054E0);
    ((CreditsScreen *)self)->unk560B0 = FileData_GetAddress(FILE_env_credit_animetion, 0x40005608);
    ((CreditsScreen *)self)->unk560B4 = FileData_GetAddress(FILE_env_credit_animetion, 0x40005730);
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
extern void Player_Unpack(void *, void *);
}
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
class C2B95D0 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B95D0;
extern "C" void CreditsScreen_BuildSky(u8 *self, u8 *o) {
    V2B95D0 v;
    V2B95D0 c0;
    V2B95D0 c1;
    V2B95D0 c2;
    V2B95D0 c3;
    Math_ClearRect(&v);
    v.v[0] = 0.0f;
    v.v[1] = 0.0f;
    v.v[2] = Layout_GetWidth();
    v.v[3] = Layout_GetHeight();
    Screen_AttachNode(o, &((CreditsScreen *)self)->node3370);
    Pane_SetClipping(o, 1);
    Quad_SetRect(o, &v);
    Pane_SetX(o, 0.0f);
    Pane_SetY(o, 0.0f);
    Quad_SetCornerColor(o, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.0f));
    Quad_SetCornerColor(o, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.0f));
    Quad_SetCornerColor(o, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.0f));
    Quad_SetCornerColor(o, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.0f));
    ((C2B95D0 *)o)->v10(1);
    Node_SetDrawPass(o, 5);
}
#pragma cplusplus reset

void fn_1_2B9774(void) {
}

#pragma cplusplus on
extern "C" int Surf_Create(int, u32 *, int, u32 *, int);
extern "C" void CreditsScreen_BuildTitle(u8 *arg0) {
    ((CreditsScreen *)arg0)->unk3D00 = (u32)FileData_LoadTexture(FILE_env_credit, 0x40076F80);
    ((CreditsScreen *)arg0)->unk3D04 = (u32)FileData_LoadPalette(FILE_env_credit, 0x400871C0);
    ((CreditsScreen *)arg0)->surf = Surf_Create(1, (u32 *)(arg0 + OFFSET_OF(CreditsScreen, unk3D00)), 1, (u32 *)(arg0 + OFFSET_OF(CreditsScreen, unk3D04)), 1);
    Picture_SetPieceArea((void *)(((CreditsScreen *)arg0)->surf), 0, 0, 0, 0, 0x200, 0x50, 0);
    Screen_AttachNode(((CreditsScreen *)arg0)->quad + 256, &((CreditsScreen *)arg0)->pane);
    Node_SetDrawPass(arg0 + OFFSET_OF(CreditsScreen, quad[256]), 9);
    Pane_SetRoot(arg0 + OFFSET_OF(CreditsScreen, quad[256]), 0);
    Picture_SetData(arg0 + OFFSET_OF(CreditsScreen, quad[256]), (void *)fn_1_B9BC8((void *)(((CreditsScreen *)arg0)->surf)));
    Pane_SetY(arg0 + OFFSET_OF(CreditsScreen, quad[256]), (f32)((Layout_GetHeight() - 0x50) / 2));
    ((VObj2B485C *)(arg0 + OFFSET_OF(CreditsScreen, quad[256])))->vf10(0);
}
#pragma cplusplus reset
#pragma cplusplus on
class C2B9890 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) V2B9890;
extern "C" void CreditsScreen_BuildShade(u8 *self) {
    V2B9890 v;
    V2B9890 c0;
    V2B9890 c1;
    V2B9890 c2;
    V2B9890 c3;
    Math_ClearRect(&v);
    v.v[0] = 0.0f;
    v.v[1] = 0.0f;
    v.v[2] = Layout_GetWidth();
    v.v[3] = Layout_GetHeight();
    Screen_AttachNode(&((CreditsScreen *)self)->creditsShade, &((CreditsScreen *)self)->pane);
    Pane_SetClipping(self + OFFSET_OF(CreditsScreen, creditsShade), 1);
    Quad_SetRect(self + OFFSET_OF(CreditsScreen, creditsShade), &v);
    Pane_SetX(self + OFFSET_OF(CreditsScreen, creditsShade), 0.0f);
    Pane_SetY(self + OFFSET_OF(CreditsScreen, creditsShade), 0.0f);
    Quad_SetCornerColor(self + OFFSET_OF(CreditsScreen, creditsShade), 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(self + OFFSET_OF(CreditsScreen, creditsShade), 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(self + OFFSET_OF(CreditsScreen, creditsShade), 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 1.0f));
    Quad_SetCornerColor(self + OFFSET_OF(CreditsScreen, creditsShade), 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
    ((C2B9890 *)(self + OFFSET_OF(CreditsScreen, creditsShade)))->v10(1);
    Node_SetDrawPass(self + OFFSET_OF(CreditsScreen, creditsShade), 9);
}
#pragma cplusplus reset
#pragma cplusplus on
class Panel2B9A6C { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2B9A6C;
/* The three full-screen panels: the whole picture (clear), the top band and the picture without it (white). */
extern "C" void CreditsScreen_BuildBands(u8 *self) {
    Vec4_2B9A6C area[3];
    s32 i;
    f32 band;

    Math_ClearRect(&area[0]);
    Math_ClearRect(&area[1]);
    Math_ClearRect(&area[2]);
    band = 24.0f;
    area[0].v[0] = 0.0f;
    area[0].v[1] = 0.0f;
    area[0].v[2] = Layout_GetWidth();
    area[0].v[3] = Layout_GetHeight();
    area[1].v[0] = 0.0f;
    area[1].v[2] = Layout_GetWidth();
    area[1].v[1] = 0.0f;
    area[1].v[3] = band;
    area[2].v[0] = 0.0f;
    area[2].v[1] = Layout_GetHeight() - band;
    area[2].v[2] = Layout_GetWidth();
    area[2].v[3] = Layout_GetHeight();
    for (i = 0; i < 3; i++) {
        u8 *panel = self + OFFSET_OF(CreditsScreen, quads) + i * 0x100;
        Screen_AttachNode(panel, self + OFFSET_OF(CreditsScreen, pane));
        Pane_SetClipping(panel, 1);
        Quad_SetRect(panel, &area[i]);
        Pane_SetX(panel, 0.0f);
        Pane_SetY(panel, 0.0f);
        switch (i) {
            case 0: {
                Vec4_2B9A6C c0, c1, c2, c3;
                Quad_SetCornerColor(panel, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 0.0f));
                Quad_SetCornerColor(panel, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 0.0f));
                Quad_SetCornerColor(panel, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 0.0f));
                Quad_SetCornerColor(panel, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 0.0f));
                break;
            }
            case 1: {
                Vec4_2B9A6C c0, c1, c2, c3;
                Quad_SetCornerColor(panel, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
                break;
            }
            case 2: {
                Vec4_2B9A6C c0, c1, c2, c3;
                Quad_SetCornerColor(panel, 0, Math_SetFourFloats(&c0, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 1, Math_SetFourFloats(&c1, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 2, Math_SetFourFloats(&c2, 0.0f, 0.0f, 0.0f, 1.0f));
                Quad_SetCornerColor(panel, 3, Math_SetFourFloats(&c3, 0.0f, 0.0f, 0.0f, 1.0f));
                break;
            }
        }
        ((Panel2B9A6C *)panel)->v10(0);
        Node_SetDrawPass(panel, 9);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void CreditsScreen_RemoveItem(void *arg0, void *p) {
    Obj2B9E48Owner *arg1 = (Obj2B9E48Owner *)p;
    if (arg1->m_F0 != 0) {
        if (arg1->m_F0 != 0) {
            delete arg1->m_F0;
            arg1->m_F0 = 0;
        }
        arg1->m_F0 = 0;
    }
    if (arg1->m_D70 != 0) {
        if (arg1->m_D70 != 0) {
            delete arg1->m_D70;
            arg1->m_D70 = 0;
        }
        arg1->m_D70 = 0;
    }
    arg1->m_F60 = 0;
    arg1->vf1(0);
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" int CreditsScreen_GetBatterUniform(u8 *arg0, int arg1) {
    u8 buf[0xDC];
    int r;
    u8 b;
    int a;
    if (arg1 == 0x197) {
        Player_Create(buf);
        a = (s32)Life_GetPlayerRecord();
        b = PackedPlayer_GetRecordTeam((Bits50x *)a);
        Player_Unpack(buf, (void *)a);
        Look_DressForClub(&((CreditsScreen *)arg0)->menuBatterModel, buf, 0);
        r = (s32)Uniform_GetClubUniform(b - 1, 0);
        Player_Destroy(buf, -1);
        return r;
    }
    return (s32)Uniform_GetSuccessUniform(1, 1);
}
#pragma cplusplus reset
#pragma dont_inline reset

void fn_1_2B9FAC(s32 arg0) {
}

void fn_1_2B9FB0(void *arg0, s32 arg1, void *arg2) {
}
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2B9FB4;
/* A picture inside a line of text (a button, a stick, a team mark). */
struct TextIcon_2B9FB4 {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
    u8 pad4[0xF0 - 4];
    void *quad;                 /* 0xF0 */
    u8 padF4[0x100 - 0xF4];
    f32 position[4];            /* 0x100 */
    u8 pad110[0x10];
    f32 rotation[4];            /* 0x120 */
    f32 scale[4];               /* 0x130 */
    u8 pad140[0xD70 - 0x140];
    s32 unkD70;
    u8 padD74[0xDA4 - 0xD74];
    s32 palette;                /* 0xDA4 */
    s32 shownPalette;           /* 0xDA8 */
    u8 padDAC[4];
    f32 unkDB0[4];
    u8 padDC0[0x20];
    f32 unkDE0[4];
    u8 padDF0[0x14];
    f32 phase;                  /* 0xE04 */
    f32 unkE08;
    f32 unkE0C;
    s32 unkE10;
    s32 unkE14;
    u8 padE18[4];
    s32 unkE1C;
    u8 padE20[4];
    s32 unkE24;
    u8 padE28[0xF58 - 0xE28];
    s32 unkF58;
    f32 unkF5C;
    u8 unkF60;
    u8 unkF61;
    u8 unkF62;
    u8 unkF63;
    u8 unkF64;
    u8 unkF65;
    u8 unkF66;
    u8 unkF67;
    u8 unkF68;
};
extern "C" {
extern u32 lbl_1_data_72800[];
extern u32 lbl_1_data_7284C[];
extern void Node3D_SetScale(void *, void *);
extern void *TexQuad_New(void *, uintptr_t, intptr_t, s32, Vec4_2B9FB4, Vec4_2B9FB4, Vec4_2B9FB4, Vec4_2B9FB4);
extern void TexQuad_SetIgnoreParent(void *, s32);
extern void TexQuad_SetSize(void *, f32, f32);
extern void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
}
#define SET_2B9FB4(dst, tmp, x, y, z) ((void (*)(void *, void *))Math_CopyVec4_F118)(dst, Math_SetVec4(tmp.v, x, y, z))
#pragma dont_inline off
struct NewColour_2B9FB4 { f32 v[4]; NewColour_2B9FB4() {} } __attribute__((aligned(16)));
#define WHITE_2B9FB4 (*((Vec4_2B9FB4 *(*)(const NewColour_2B9FB4 &, f32, f32, f32, f32))Math_SetFourFloats)(NewColour_2B9FB4(), 1.0f, 1.0f, 1.0f, 1.0f))

#pragma function_align 4
/* Makes the picture number `id`: finds its sheet, cuts it out of there and gives it its size. */
extern "C" int CreditsScreen_BuildTextItem(u8 *self, u32 id, TextIcon_2B9FB4 *icon) {
    s32 perSheet[19] = { 34, 34, 34, 34, 25, 25, 25, 25, 25, 25, 25, 25, 25, 25, 1, 2, 2, 1, 6 };
    s32 sheet = 0;
    s32 index = id;
    while (index >= perSheet[sheet]) {
        index -= perSheet[sheet];
        sheet++;
    }
    f32 size[19][2] = {
        { 256.0f, 30.0f }, { 256.0f, 30.0f }, { 256.0f, 30.0f }, { 256.0f, 30.0f }, { 256.0f, 40.0f },
        { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f },
        { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 256.0f, 40.0f }, { 128.0f, 128.0f },
        { 256.0f, 128.0f }, { 256.0f, 128.0f }, { 256.0f, 128.0f }, { 512.0f, 0.0f },
    };
    s32 top;
    s32 right = size[sheet][0];
    top = index * size[sheet][1];
    s32 bottom = top + size[sheet][1];
    s32 width = size[sheet][0];
    s32 height = size[sheet][1];
    if (sheet == 18) {
        s32 heights[6] = { 97, 93, 73, 45, 59, 81 };
        s32 tops[6] = { 0, 97, 190, 263, 308, 367 };
        height = heights[index];
        top = tops[index];
        bottom = top + height;
    }
    if (id >= 0x185 && id <= 0x186) {
        width *= 1.25f;
        height *= 1.25f;
    }
    if (id >= 0 && id <= 0x65) {
        width *= 1.15f;
        height *= 1.15f;
    }
    Vec4_2B9FB4 t0, t1, t2, t3, t4, t5;
    icon->unkF60 = 1;
    icon->unkF61 = 1;
    icon->unkF62 = 0;
    icon->unkF65 = 0;
    icon->unkF66 = 0;
    icon->unkF64 = 0;
    icon->unkF68 = 0;
    icon->unkE14 = 0;
    icon->unkE1C = 0;
    icon->unkE10 = 0;
    SET_2B9FB4(icon->position, t0, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->rotation, t1, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDE0, t2, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDB0, t3, 0.0f, 0.0f, 0.0f);
    icon->unkE24 = 0;
    icon->unkE08 = 0.0f;
    icon->phase = Random_GetFloatRange_800195E4(-5.0f, 5.0f);
    if (id >= 0x182 && id <= 0x18D) {
        SET_2B9FB4(icon->scale, t4, 1.1764705f, 1.0f, 1.0f);
    } else {
        SET_2B9FB4(icon->scale, t5, 1.0f, 1.0f, 1.0f);
    }
    u32 texture = (u32)FileData_LoadTexture(FILE_env_credit, (u32)lbl_1_data_72800[sheet]);
    icon->shownPalette = icon->palette = (u32)FileData_LoadPalette(FILE_env_credit, (u32)lbl_1_data_7284C[sheet]);
    icon->quad = TexQuad_New(icon, texture, icon->palette, 0x10, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4);
    TexQuad_SetIgnoreParent(icon->quad, 0);
    TexQuad_Show(icon->quad, 1);
    TexQuad_SetSize(icon->quad, width, height);
    TexQuad_SetTexelRect(icon->quad, 0, top, right, bottom);
    icon->vf10(1);
    Screen_AttachNode(icon, &((CreditsScreen *)self)->node3820);
    Node3D_SetPosition(icon, icon->position);
    Node3D_SetScale(icon, icon->scale);
    Node3D_SetRotation(icon, icon->rotation);
    return 1;
}
#pragma function_align reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
struct IconFile_2BA534 { s32 width; s32 height; s32 file; };
struct IconRect_2BA534 { u8 pad0[0xC]; s16 left; s16 top; s16 right; s16 bottom; };
struct IconPart_2BA534 { s32 unk0; u32 *image; };
struct IconSheet_2BA534 {
    u8 pad0[0x18];
    IconRect_2BA534 *rect;      /* 0x18 */
    IconPart_2BA534 *texture;   /* 0x1C */
    IconPart_2BA534 *palette;   /* 0x20 */
};
extern "C" {
extern IconFile_2BA534 lbl_1_data_72588[];
extern void *Picture_ResolveData(s32, uintptr_t);
extern void *TexQuad_GetRenderState(void *);
extern void *TexQuad_GetModel(void *);
}
#pragma dont_inline off
/* Makes the picture number `id` (0x18E on) from its own file, at `percent` of its size. */
extern "C" int CreditsScreen_BuildPictureItem(u8 *self, s32 id, s32 percent, TextIcon_2B9FB4 *icon) {
    IconFile_2BA534 *file = &lbl_1_data_72588[id - 0x18E];
    Vec4_2B9FB4 t0, t1, t2, t3, t4;
    IconSheet_2BA534 *sheet;
    IconRect_2BA534 *rect;
    u32 texture;
    s32 format;
    f32 scale;

    icon->unkF60 = 1;
    icon->unkF61 = 1;
    icon->unkF62 = 0;
    icon->unkF65 = 0;
    icon->unkF66 = 0;
    icon->unkF64 = 0;
    icon->unkE14 = 0;
    icon->unkE1C = 0;
    icon->unkE10 = 0;
    SET_2B9FB4(icon->position, t0, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->rotation, t1, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDE0, t2, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->unkDB0, t3, 0.0f, 0.0f, 0.0f);
    SET_2B9FB4(icon->scale, t4, 1.0f, 1.0f, 1.0f);
    icon->unkE24 = 0;
    icon->unkE08 = 0.0f;
    icon->phase = Random_GetFloatRange_800195E4(-5.0f, 5.0f);
    icon->unkF68 = 0;
    icon->unkF58 = 0;
    icon->unkF5C = 0.0f;
    icon->unkE0C = 0.0f;
    sheet = (IconSheet_2BA534 *)Picture_ResolveData(FILE_env_credit, file->file);
    texture = *sheet->texture->image;
    icon->shownPalette = icon->palette = *sheet->palette->image;
    format = 0x22;
    if (id >= 0x18E && id <= 0x194) {
        format = 0x12;
    }
    icon->quad = TexQuad_New(icon, texture, icon->palette, format, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4, WHITE_2B9FB4);
    TexQuad_SetIgnoreParent(icon->quad, 0);
    TexQuad_Show(icon->quad, 1);
    scale = percent / 100.0f;
    TexQuad_SetSize(icon->quad, file->width * scale, file->height * scale);
    if (id == 0x1A4) {
        rect = sheet->rect;
        TexQuad_SetTexelRect(icon->quad, rect->right, rect->top + 1, rect->left, rect->bottom);
    } else {
        rect = sheet->rect;
        TexQuad_SetTexelRect(icon->quad, rect->left, rect->top + 1, rect->right, rect->bottom);
    }
    if (id >= 0x18E && id <= 0x1AA) {
        Node_SetDrawPass(TexQuad_GetModel(icon->quad), 8);
        Screen_AttachNode(icon, ((CreditsScreen *)self)->node3550);
    } else {
        RenderState_SetLighting(TexQuad_GetRenderState(icon->quad), 0);
        RenderState_SetDepthTest(TexQuad_GetRenderState(icon->quad), 1);
        RenderState_SetDepthWrite(TexQuad_GetRenderState(icon->quad), 1);
        RenderState_SetBlend(TexQuad_GetRenderState(icon->quad), 1);
        Node_SetDrawPass(TexQuad_GetModel(icon->quad), 8);
        Screen_AttachNode(icon, &((CreditsScreen *)self)->node3460);
    }
    icon->vf10(1);
    Node3D_SetPosition(icon, icon->position);
    Node3D_SetScale(icon, icon->scale);
    Node3D_SetRotation(icon, icon->rotation);
    icon->unkD70 = 0;
    return 1;
}
#pragma dont_inline reset
#undef WHITE_2B9FB4
#undef SET_2B9FB4
#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec4_2BA978;
/* The player's model: loads itself from its description. */
struct Model_2BA978 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(void *);
};
extern "C" {
extern s32 ModelSet_Init(void *, void *, void *);
extern void Model_SetPosition(void *, void *);
extern void Model_SetRotation(void *, void *);
extern void Model_SetFieldRole(void *, s32);
extern void Model_SetGloveShape(void *, s32);
extern void Model_SetExpression(void *, s32);
extern void Model_SetSkinColor(void *, s32);
extern void Model_SetUniform(void *, void *);
extern void Model_SetLoadsOwnFiles(void *, s32);
extern void CreditsScreen_StartBatterMotion(u8 *, int, float);
}
/* Puts the player model in the scene and dresses it for the mode: 2 the created player, 0 and 1 a sample one. */
extern "C" void CreditsScreen_BuildBatter(u8 *self, s32 kind, s32 unused) {
    Screen_AttachNode(&((CreditsScreen *)self)->node55640, &((CreditsScreen *)self)->node3730);
    ModelSet_Init(&((CreditsScreen *)self)->modelSet, self + OFFSET_OF(CreditsScreen, node55640), 0);
    ((Model_2BA978 *)(self + OFFSET_OF(CreditsScreen, menuBatterModel)))->vf58(self + OFFSET_OF(CreditsScreen, modelSet));
    Vec4_2BA978 position, scale, rotation;
    Model_SetPosition(&((CreditsScreen *)self)->menuBatterModel, Math_SetVec4(position.v, 10.0f, 0.6f, 0.0f));
    Model_SetScale(self + OFFSET_OF(CreditsScreen, menuBatterModel), Math_SetVec4(scale.v, 1.0f, 1.0f, 1.0f));
    Model_SetRotation(self + OFFSET_OF(CreditsScreen, menuBatterModel), Math_SetVec4(rotation.v, 0.0f, 0.0f, 0.0f));
    Model_SetFieldRole(self + OFFSET_OF(CreditsScreen, menuBatterModel), 2);
    Model_SetGloveShape(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0);
    MenuBatterModel_SetSide(self + OFFSET_OF(CreditsScreen, menuBatterModel), 1);
    ((Model_2BA978 *)(self + OFFSET_OF(CreditsScreen, menuBatterModel)))->vf10(0);
    Model_SetLoadsOwnFiles(self + OFFSET_OF(CreditsScreen, menuBatterModel), 1);
    switch (kind) {
        case 2: {
            u8 player[0xE4];
            Player_Create(player);
            Player_Unpack(player, (void *)Life_GetPlayerRecord());
            Look_DressForClub(self + OFFSET_OF(CreditsScreen, menuBatterModel), player, 0);
            Player_Destroy(player, -1);
            break;
        }
        case 0:
            ((CreditsScreen *)self)->unk5569C = (s32)Look_GetSpecialUniform(7, 0);
            Model_SetSkinColor(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0);
            Model_SetFace(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0xF6);
            Model_SetExpression(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0);
            break;
        default:
            ((CreditsScreen *)self)->unk5569C = (s32)Look_GetSpecialUniform(5, 0);
            Model_SetSkinColor(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0);
            Model_SetFace(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0xF6);
            Model_SetExpression(self + OFFSET_OF(CreditsScreen, menuBatterModel), 0);
            break;
    }
    Model_SetUniform(self + OFFSET_OF(CreditsScreen, menuBatterModel), (void *)(((CreditsScreen *)self)->unk5569C));
    ((CreditsScreen *)self)->unk55694 = 0.5f;
    ((CreditsScreen *)self)->unk55684 = 0x40072CC4;
    ((CreditsScreen *)self)->unk55688 = 0x40073844;
    ((CreditsScreen *)self)->unk5568C = 0x40075144;
    ((CreditsScreen *)self)->unk55690 = 0x40076924;
    CreditsScreen_StartBatterMotion(self, 0, ((CreditsScreen *)self)->unk55694);
    ((CreditsScreen *)self)->unk56274 = 1;
    ((CreditsScreen *)self)->unk56278 = 5;
}
#pragma cplusplus reset

extern void CreditsScreen_BuildGlobe(void *, u8 *, void *);
extern void Node3D_SetUniformScale(void *, f32);
#pragma cplusplus on
extern "C" void CreditsScreen_PlaceGlobe(void *arg0, VDelObj *arg1) {
    f32 v[4] __attribute__((aligned(16)));
    ((void (*)(void *))CreditsScreen_BuildGlobe)(arg0);
    Node3D_SetUniformScale(arg1, 1.0f);
    Node3D_SetPosition(arg1, Math_SetVec4(v, 10.0f, -48.0f, 0.0f));
    arg1->vf10(0);
}

extern "C" {
struct Rod12_2BACA4 { u32 v[3]; };
__declspec(section ".rodata") static Rod12_2BACA4 textures_2BACA4 = { 0x400709C0, 0x40071C00, 0x40072460 };
__declspec(section ".rodata") static Rod12_2BACA4 palettes_2BACA4 = { 0x400709E4, 0x40071C24, 0x40072484 };
}
extern "C" void CreditsScreen_SetGlobeTexture(int arg0, u8 arg1, u8 *arg2) {
    Rod12_2BACA4 b = textures_2BACA4;
    Rod12_2BACA4 a = palettes_2BACA4;
    *(u32 *)(arg2 + 0x130) = (u32)FileData_LoadPalette(FILE_env_credit, (u32)a.v[arg1]);
    *(u32 *)(arg2 + 0x134) = (u32)FileData_LoadTexture(FILE_env_credit, (u32)b.v[arg1]);
    TextureSwap_SetPictures(arg2 + 0x110, arg2 + 0x134, 1);
    TextureSwap_SetPalettes(arg2 + 0x110, (s32)(arg2 + 0x130), 1);
}
extern "C" void SceneObject_SetShape(void *, s32, s32);
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void ModelNode_SetRenderState(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void TextureSet_AddHook(void *, void *);
extern "C" void *Node3D_GetPosition(void *);
struct V2BAD58 { virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
struct F2BAD58 { f32 v[4]; } __attribute__((aligned(16)));
extern "C" void CreditsScreen_BuildGlobe(void *self, u8 *arg1, void *arg2) {
    void *o = RenderState_Create();
    RenderState_SetLighting(o, 1);
    RenderState_SetCulling(o, 1);
    RenderState_SetBlend(o, 1);
    RenderState_SetDepthTest(o, 1);
    RenderState_SetDepthWrite(o, 1);
    Screen_AttachNode(arg1, arg2);
    SceneObject_SetShape(arg1, FILE_env_credit, 0x4006AA30);
    ((V2BAD58 *)arg1)->vf10(0);
    Node3D_SetChanged(arg1, 1);
    ModelNode_SetRenderState(arg1, o);
    {
        F2BAD58 a, b, c;
        void *p;
        Node3D_SetPosition(arg1, Math_SetVec4(a.v, 0.0f, 0.0f, 0.0f));
        Node_SetAlpha(arg1, 1.0f);
        ((void (*)(void *, s32, void *))CreditsScreen_SetGlobeTexture)(self, 0, arg1);
        p = TextureSet_Create();
        ModelNode_SetTextureSet(arg1, p);
        TextureSet_AddHook(p, arg1 + 0x110);
        if (p) ((V2BAD58 *)p)->vf08();
        ((void (*)(void *, void *))Math_CopyVec4_F118)(arg1 + 0x140, Node3D_GetPosition(arg1));
        ((void (*)(void *, void *))Math_CopyVec4_F118)(arg1 + 0x160, Math_SetVec4(b.v, 0.0f, 0.0f, 0.0f));
        ((void (*)(void *, void *))Math_CopyVec4_F118)(arg1 + 0x150, Math_SetVec4(c.v, 0.0f, 0.0f, 0.0f));
    }
    *(u8 *)(arg1 + 0x185) = 0;
    *(u8 *)(arg1 + 0x184) = 0;
    *(s32 *)(arg1 + 0x180) = 0;
    *(f32 *)(arg1 + 0x18C) = 0.0f;
    if (o) ((V2BAD58 *)o)->vf08();
}

#pragma cplusplus on
extern "C" void Node_SetColor(void *, void *);
extern "C" void *Vec_NormalizeSelf(void *);
#pragma cplusplus on
/* Sets the scene's lights from setting number `index` of the light file: a header word, then five colours for each setting. */
extern "C" void CreditsScreen_BuildLights(u8 *self, s32 index) {
    V2B9890 a, b, c, d, e;
    f32 *set;
    void *light;
    u32 i;

    set = (f32 *)FileData_GetAddress(FILE_PWM_light_desc, 0x40000020) + index * 15;
    ((void (*)(void *, void *))Node_SetColor)(((CreditsScreen *)self)->ambientLight, Math_SetFourFloats(&a, set[1], set[2], set[3], 1.0f));
    Screen_AttachNode(((CreditsScreen *)self)->directionalLights, &((CreditsScreen *)self)->scene2930);
    ((void (*)(void *, void *))Node_SetColor)(self + OFFSET_OF(CreditsScreen, directionalLights), Math_SetFourFloats(&b, set[4], set[5], set[6], 1.0f));
    Vec4_Set(((CreditsScreen *)self)->directionalLights[0].direction, set[7], set[8], set[9], 1.0f);
    Vec_NormalizeSelf(self + OFFSET_OF(CreditsScreen, directionalLights[0].direction));
    ((void (*)(void *, void *))Node_SetColor)(&((CreditsScreen *)self)->directionalLights[1], Math_SetFourFloats(&c, set[10], set[11], set[12], 1.0f));
    Vec4_Set(((CreditsScreen *)self)->directionalLights[1].direction, set[13], set[14], set[15], 1.0f);
    Vec_NormalizeSelf(self + OFFSET_OF(CreditsScreen, directionalLights[1].direction));
    Screen_AttachNode(self + OFFSET_OF(CreditsScreen, ambientLight), self + OFFSET_OF(CreditsScreen, scene2930));
    ((void (*)(void *, void *))Node_SetColor)(self + OFFSET_OF(CreditsScreen, ambientLight), Math_SetFourFloats(&d, 0.63f, 0.63f, 0.63f, 1.0f));
    for (i = 0, light = self + OFFSET_OF(CreditsScreen, directionalLights); i < 2; i++, *(u8 **)&light += 0x60) {
        Screen_DetachNode(light);
        Screen_AttachNode(light, self + OFFSET_OF(CreditsScreen, scene2930));
        ((void (*)(void *, void *))Node_SetColor)(light, Math_SetFourFloats(&e, 0.4f, 0.4f, 0.4f, 1.0f));
    }
}
#pragma cplusplus reset
#pragma cplusplus reset

extern "C" void *CreditsScreen_New(void *arg0) {
    void *p = Memory_NewInHeap(0x60000 - 0x5EF0, 1);
    if (p != 0) {
        p = CreditsScreen_Create(p);
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, arg0, -1);
    return p;
}

IconFile_2BA534 lbl_1_data_72588[38] = {
    { 16, 16, 0x40000fc4 },
    { 16, 16, 0x4000100c },
    { 16, 16, 0x40000f7c },
    { 26, 19, 0x40000bf8 },
    { 26, 7, 0x40000c40 },
    { 26, 16, 0x40000c88 },
    { 26, 7, 0x40000cd0 },
    { 26, 26, 0x40000aa8 },
    { 26, 26, 0x40000af0 },
    { 26, 26, 0x40000b38 },
    { 26, 26, 0x40000b80 },
    { 19, 22, 0x40001650 },
    { 26, 17, 0x40001080 },
    { 26, 17, 0x400010c8 },
    { 26, 17, 0x40001110 },
    { 26, 17, 0x40001158 },
    { 26, 18, 0x400012d4 },
    { 26, 18, 0x4000131c },
    { 26, 19, 0x40001364 },
    { 26, 19, 0x400013ac },
    { 33, 30, 0x400015c0 },
    { 19, 30, 0x40001608 },
    { 19, 30, 0x40001608 },
    { 10, 9, 0x40000d48 },
    { 16, 9, 0x40000d90 },
    { 26, 12, 0x400011a0 },
    { 26, 12, 0x400011e8 },
    { 18, 10, 0x400013f4 },
    { 18, 10, 0x4000143c },
    { 26, 52, 0x40001268 },
    { 23, 26, 0x400014bc },
    { 17, 26, 0x40001504 },
    { 12, 26, 0x4000154c },
    { 4, 10, 0x40000e68 },
    { 8, 10, 0x40000eb0 },
    { 10, 10, 0x40000ef8 },
    { 14, 10, 0x40000dd8 },
    { 14, 10, 0x40000e20 }
};
u32 lbl_1_data_72750[44] = {
    0x40000020, 0x40000174, 0x400002c8, 0x4000041c, 0x40000790, 0x400008e4, 0x40000ac0, 0x40000dac, 0x40000f88,
    0x400013c8, 0x4000140c, 0x40001450, 0x40001808, 0x400018d4, 0x400019a0, 0x400020cc, 0x4000250c, 0x400025d8,
    0x40002770, 0x40002908, 0x40002c7c, 0x40002dd0, 0x40002ff0, 0x40003ba0, 0x40003cf4, 0x40003e48, 0x40003f9c,
    0x400040f0, 0x40004178, 0x40004200, 0x40004354, 0x400045fc, 0x400044a8, 0x40004750, 0x400048a4, 0x400049f8,
    0x40004b4c, 0x40004ca0, 0x40004df4, 0x40004f48, 0x4000509c, 0x400051f0, 0x400052bc, 0x400053cc
};
u32 lbl_1_data_72800[19] = {
    0x400d3540, 0x400f35c0, 0x40113640, 0x401336c0, 0x40134740, 0x401547c0, 0x40174840, 0x401948c0, 0x401b4940,
    0x401d49c0, 0x401f4a40, 0x40214ac0, 0x40234b40, 0x40254bc0, 0x40264c40, 0x40266cc0, 0x400c7440, 0x400cf4c0,
    0x400871e0
};
u32 lbl_1_data_7284C[19] = {
    0x400f35a0, 0x40113620, 0x401336a0, 0x40134720, 0x401547a0, 0x40174820, 0x401948a0, 0x401b4920, 0x401d49a0,
    0x401f4a20, 0x40214aa0, 0x40234b20, 0x40254ba0, 0x40264c20, 0x40266ca0, 0x40276f00, 0x400cf4a0, 0x400d3520,
    0x400c7420
};
