/* MatchTitle and DELETE. Code from 0xC16D4 to 0xC40CC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/match_title.h"
#include "game/match/hud/runner_boxes.h"
#include "engine/file/file_data.h"
#include "engine/gfx/render_state.h"
#include "engine/math/math.h"
#include "engine/scene/node3d.h"
#include "engine/sound/sound_director.h"
#include "engine/system/scene.h"
#include "game/arrange/arrange_team.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_match_card.h"
#include "game/menu/boot_scene.h"
#include "game/ui/team_logo.h"
#include "game/match/hud/replay_wipe.h"
#include "game/match/hud/pitching_practice_panel.h"
#include "game/season/menu/season_team_picker.h"
#include "game/season/ui/season_team_logo.h"
#include "game/ui/team_wordmark.h"

/* Match Title: 0x19E0 bytes. */
typedef struct MatchTitle {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0xF0];
    /* 0130 */ s32 unk130;
    /* 0134 */ f32 unk134;
    /* 0138 */ u8 pad138[0x18];
    /* 0150 */ u8 obj150[0x410];
    /* 0560 */ u8 obj560[0xE0];
    /* 0640 */ void *unk640;
    /* 0644 */ void *unk644;
    /* 0648 */ void *surf648;
    /* 064C */ u8 pad64C[0x4];
    /* 0650 */ u8 obj650[0x100];
    /* 0750 */ void *surfBuilder750;
    /* 0754 */ u8 pad754[0xC];
    /* 0760 */ u8 obj760[0x7A0];
    /* 0F00 */ void *unkF00;
    /* 0F04 */ void *unkF04;
    /* 0F08 */ void *surfF08;
    /* 0F0C */ u8 padF0C[0x4];
    /* 0F10 */ u8 objF10[0x100];
    /* 1010 */ u8 obj1010[0xE0];
    /* 10F0 */ void *surfBuilder10F0;
    /* 10F4 */ u8 pad10F4[0xC];
    /* 1100 */ u8 obj1100[0x4];
    /* 1104 */ u8 pad1104[0x8DC];
} MatchTitle;

extern void __construct_array(void *, void *, void *, s32, s32);

extern s32 lbl_1_bss_79E0;
extern void FileSet_FreeAll(void *);
extern void FileSet_Delete(void *);
extern s32 FileSet_AreLoaded(void *);

extern unsigned char *fn_1_C4074(void);

extern MatchState *gMatch;
extern void TeamWordmark_SetTeam(void *, s32);

extern void PitchChart_AttachTo(void *, void *);
extern void *MatchTitle_Create(void *, void *);
extern void MatchTitle_BuildByKind(void *);
extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
extern void *Surf_Create(s32, void **, s32, void **, s32);

extern s32 Match_IsSeasonMode(void);
extern s32 Match_IsLifeMode(void);
extern void *MatchTitle_Create(void *, void *);
extern void MatchTitle_BuildByKind(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

/* Creates the title seen before a match: which game it is, the teams and the stadium. */
void *MatchTitle_New(void *arg0, void *arg1) {
    void *p = Memory_New(0x19e0);
    if (p != 0) {
        p = MatchTitle_Create(p, arg1);
    }
    if (p == 0) {
        return 0;
    }
    PitchChart_AttachTo(p, arg0);
    MatchTitle_BuildByKind(p);
    return p;
}
#pragma dont_inline on
typedef struct TC284C {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
} TC284C;
extern TC284C *lbl_1_data_11320[];
typedef struct SC284C {
    u8 pad[0x230];
    void *x230[3];
    void *x23C[3];
    void *x248[3];
} SC284C;
/* screen that announces the game: title of the kind of game, stadium and the emblems and names of the two teams */
/* name plate, place of the emblem and place of the name of each side */
s32 namePlates_C1758[2] = { 0x400042F4, 0x400042F8 };
s32 emblemPlaces_C1758[2] = { 0x400042FC, 0x40004300 };
s32 namePlaces_C1758[2] = { 0x40004304, 0x40004308 };
const s32 commonFile_C1758[2] = { FILE_env_start_demo, 0 };
/* file of every kind of game (see MatchTitle_GetKind) */
const s32 kindFiles_C1758[25] = {
    0, FILE_env_start_demo_i70_seriese, FILE_env_start_demo_windy_city_classic, FILE_env_start_demo_subway_series,
    FILE_env_start_demo_citrus_series, FILE_env_start_demo_free_way_series, FILE_env_start_demo_bay_bridge_series,
    FILE_env_start_demo_lone_star_series, FILE_env_start_demo_beltway_series, FILE_env_start_demo_season_start,
    FILE_env_start_demo_allster_match, FILE_env_start_demo_inter_league, FILE_env_start_demo_division_series_start,
    FILE_env_start_demo_division_series_game, FILE_env_start_demo_league_series_start,
    FILE_env_start_demo_league_series_game, FILE_env_start_demo_world_series_start,
    FILE_env_start_demo_world_series_game, FILE_env_start_demo_exhibition, FILE_env_start_demo_one_match_playoff,
    FILE_env_start_demo_play_off, FILE_env_start_demo_league_start, FILE_env_start_demo_league_game_x,
    FILE_env_start_demo_league_game_xx, 0,
};
#pragma cplusplus on
struct Part_C1758 { virtual void vf08(); virtual void vf0C(); virtual void show(s32 visible); };
struct Group_C1758 : Part_C1758 { u8 pad4[0xE0 - 4]; };
struct Sprite_C1758 { u8 pad0[0x100]; };
struct Node_C1758 { u8 pad0[0xF0]; };
struct View_C1758 : Part_C1758 { u8 pad4[0x100 - 4]; };
struct Camera_C1758 : Part_C1758 { virtual void vf14(); virtual void place(); u8 pad4[0x2C0 - 4]; };
struct Announce_C1758 {
    void *vt;
    u8 pad4[0x34];
    void *parent;                /* 0x38 */
    u8 pad3C[4];
    Group_C1758 group;           /* 0x40 */
    u8 *teams[2];                /* 0x120 */
    s32 teamIds[2];              /* 0x128 */
    s32 stadium;                 /* 0x130 */
    f32 time;                    /* 0x134 */
    u8 withTeams;                /* 0x138 */
    s32 state;                   /* 0x13C */
    u8 start;                    /* 0x140 */
    u8 close;                    /* 0x141 */
    u8 pad142[0xE];
    Group_C1758 title;           /* 0x150 */
    void *titleImages[3];        /* 0x230 */
    void *titlePalettes[3];      /* 0x23C */
    void *titleTextures[3];      /* 0x248 */
    u8 pad254[0xC];
    Sprite_C1758 titleSprites[3]; /* 0x260 */
    Group_C1758 number;          /* 0x560 */
    void *numberImage;           /* 0x640 */
    void *numberPalette;         /* 0x644 */
    void *numberTexture;         /* 0x648 */
    u8 pad64C[4];
    Sprite_C1758 numberSprite;   /* 0x650 */
    void *stadiumImage;          /* 0x750 */
    u8 pad754[0xC];
    Sprite_C1758 stadiumSprite;  /* 0x760 */
    Group_C1758 sides[2];        /* 0x860 */
    void *sideImages[2];         /* 0xA20 */
    u8 padA28[8];
    Sprite_C1758 sideSprites[2]; /* 0xA30 */
    Group_C1758 emblemGroups[2]; /* 0xC30 */
    void *emblems[2];            /* 0xDF0 */
    void *names[2];              /* 0xDF8 */
    Sprite_C1758 versus;         /* 0xE00 */
    void *photoImage;            /* 0xF00 */
    void *photoPalette;          /* 0xF04 */
    void *photoTexture;          /* 0xF08 */
    u8 padF0C[4];
    Sprite_C1758 photoSprite;    /* 0xF10 */
    Group_C1758 back;            /* 0x1010 */
    void *backImage;             /* 0x10F0 */
    u8 pad10F4[0xC];
    Sprite_C1758 backSprite;     /* 0x1100 */
    View_C1758 view;             /* 0x1200 */
    Camera_C1758 camera;         /* 0x1300 */
    void *rayImage;              /* 0x15C0 */
    void *rayPalette;            /* 0x15C4 */
    void *rayQuads[2][2];        /* 0x15C8 */
    u8 pad15D8[8];
    Node_C1758 halos[2];         /* 0x15E0 */
    void *haloQuads[2][4];       /* 0x17C0 */
    Node_C1758 rings[2];         /* 0x17E0 */
    void *ringQuads[2][4];       /* 0x19C0 */
};
extern "C" void *lbl_1_data_11430[];
/* Prepares the empty title of a match. */
extern "C" void *MatchTitle_Create(void *arg0, void *parent) {
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    s32 i;
    s32 j;
    UpdateTask_Create(self);
    self->parent = parent;
    self->vt = lbl_1_data_11430;
    Pane_Create(&self->group);
    self->stadium = 0;
    self->time = 0.0f;
    self->withTeams = 0;
    self->state = 0;
    self->start = 0;
    self->close = 0;
    Pane_Create(&self->title);
    __construct_array(self->titleSprites, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 3);
    Pane_Create(&self->number);
    self->numberImage = 0;
    self->numberPalette = 0;
    self->numberTexture = 0;
    Picture_Create(&self->numberSprite);
    self->stadiumImage = 0;
    Picture_Create(&self->stadiumSprite);
    __construct_array(self->sides, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    __construct_array(self->sideSprites, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
    __construct_array(self->emblemGroups, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
    Picture_Create(&self->versus);
    self->photoImage = 0;
    self->photoPalette = 0;
    self->photoTexture = 0;
    Picture_Create(&self->photoSprite);
    Pane_Create(&self->back);
    self->backImage = 0;
    Picture_Create(&self->backSprite);
    Scene_Init(&self->view);
    Camera_Create(&self->camera);
    self->rayImage = 0;
    self->rayPalette = 0;
    __construct_array(self->halos, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    __construct_array(self->rings, (void *)Node3D_Init, (void *)Node3D_Destroy, 0xF0, 2);
    for (i = 0; i < 3; i++) {
        self->titleImages[i] = 0;
        self->titlePalettes[i] = 0;
        self->titleTextures[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        self->sideImages[i] = 0;
        self->emblems[i] = 0;
        self->names[i] = 0;
        for (j = 0; j < 2; j++) {
            self->rayQuads[i][j] = 0;
        }
        for (j = 0; j < 4; j++) {
            self->haloQuads[i][j] = 0;
        }
        for (j = 0; j < 4; j++) {
            self->ringQuads[i][j] = 0;
        }
    }
    self->teams[1] = *(u8 **)(((u8 *)gMatch) + 0x20000 - 0x6104);
    self->teams[0] = *(u8 **)(((u8 *)gMatch) + 0x20000 - 0x6108);
    self->teamIds[1] = **(u8 **)(((u8 *)gMatch) + 0x20000 - 0x6104);
    self->teamIds[0] = **(u8 **)(((u8 *)gMatch) + 0x20000 - 0x6108);
    self->stadium = gMatch->unk4;
    return self;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {
void __destroy_arr(void *, void *, s32, s32);
void Camera_Destroy(void *, s32);
}
class Owned_C19D4 { public: virtual ~Owned_C19D4(); };
#define DELETE_C19D4(slot) if (*(Owned_C19D4 **)&(slot)) { if (*(Owned_C19D4 **)&(slot)) { delete *(Owned_C19D4 **)&(slot); *(Owned_C19D4 **)&(slot) = 0; } }
#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
/* Frees the title of a match. */
extern "C" void *MatchTitle_Destroy(void *arg0, s32 deleting) {
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    s32 off4;
    s32 off8;
    s32 off16;
    s32 titleOff;
    s32 title;
    s32 i;
    u8 *slot;
    if (arg0 != 0) {
        self->vt = lbl_1_data_11430;
        Screen_DetachNode(&self->view);
        for (title = 0, titleOff = 0; title < 3; title++, titleOff += 4) {
            slot = (u8 *)self + titleOff;
            if (*(Owned_C19D4 **)(slot + 0x248)) {
                if (*(Owned_C19D4 **)(slot + 0x248)) {
                    delete *(Owned_C19D4 **)(slot + 0x248);
                    *(Owned_C19D4 **)(((u8 *)self + titleOff) + 0x248) = 0;
                }
            }
        }
        DELETE_C19D4(self->numberTexture)
        DELETE_C19D4(self->stadiumImage)
        DELETE_C19D4(self->photoTexture)
        for (i = 0, off4 = 0, off8 = 0, off16 = 0; i < 2; off4 += 4, off8 += 8, off16 += 16, i++) {
            slot = (u8 *)self + off4;
            if (*(Owned_C19D4 **)(slot + 0xA20)) {
                if (*(Owned_C19D4 **)(slot + 0xA20)) {
                    delete *(Owned_C19D4 **)(slot + 0xA20);
                    slot = (u8 *)self + off4;
                    *(Owned_C19D4 **)(slot + 0xA20) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0xDF0)) {
                if (*(Owned_C19D4 **)(slot + 0xDF0)) {
                    delete *(Owned_C19D4 **)(slot + 0xDF0);
                    slot = (u8 *)self + off4;
                    *(Owned_C19D4 **)(slot + 0xDF0) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0xDF8)) {
                if (*(Owned_C19D4 **)(slot + 0xDF8)) {
                    delete *(Owned_C19D4 **)(slot + 0xDF8);
                    *(Owned_C19D4 **)(((u8 *)self + off4) + 0xDF8) = 0;
                }
            }
            slot = (u8 *)self + off8;
            if (*(Owned_C19D4 **)(slot + 0x15C8)) {
                if (*(Owned_C19D4 **)(slot + 0x15C8)) {
                    delete *(Owned_C19D4 **)(slot + 0x15C8);
                    slot = (u8 *)self + off8;
                    *(Owned_C19D4 **)(slot + 0x15C8) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x15CC)) {
                if (*(Owned_C19D4 **)(slot + 0x15CC)) {
                    delete *(Owned_C19D4 **)(slot + 0x15CC);
                    *(Owned_C19D4 **)(((u8 *)self + off8) + 0x15CC) = 0;
                }
            }
            slot = (u8 *)self + off16;
            if (*(Owned_C19D4 **)(slot + 0x17C0)) {
                if (*(Owned_C19D4 **)(slot + 0x17C0)) {
                    delete *(Owned_C19D4 **)(slot + 0x17C0);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17C0) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x17C4)) {
                if (*(Owned_C19D4 **)(slot + 0x17C4)) {
                    delete *(Owned_C19D4 **)(slot + 0x17C4);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17C4) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x17C8)) {
                if (*(Owned_C19D4 **)(slot + 0x17C8)) {
                    delete *(Owned_C19D4 **)(slot + 0x17C8);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17C8) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x17CC)) {
                if (*(Owned_C19D4 **)(slot + 0x17CC)) {
                    delete *(Owned_C19D4 **)(slot + 0x17CC);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x17CC) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19C0)) {
                if (*(Owned_C19D4 **)(slot + 0x19C0)) {
                    delete *(Owned_C19D4 **)(slot + 0x19C0);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x19C0) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19C4)) {
                if (*(Owned_C19D4 **)(slot + 0x19C4)) {
                    delete *(Owned_C19D4 **)(slot + 0x19C4);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x19C4) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19C8)) {
                if (*(Owned_C19D4 **)(slot + 0x19C8)) {
                    delete *(Owned_C19D4 **)(slot + 0x19C8);
                    slot = (u8 *)self + off16;
                    *(Owned_C19D4 **)(slot + 0x19C8) = 0;
                }
            }
            if (*(Owned_C19D4 **)(slot + 0x19CC)) {
                if (*(Owned_C19D4 **)(slot + 0x19CC)) {
                    delete *(Owned_C19D4 **)(slot + 0x19CC);
                    *(Owned_C19D4 **)(((u8 *)self + off16) + 0x19CC) = 0;
                }
            }
        }
        DELETE_C19D4(self->backImage)
        gMatch->unk9B = 2;
        __destroy_arr(self->rings, (void *)Node3D_Destroy, 0xF0, 2);
        __destroy_arr(self->halos, (void *)Node3D_Destroy, 0xF0, 2);
        Camera_Destroy(&self->camera, -1);
        Scene_Destroy(&self->view, -1);
        Picture_Destroy(&self->backSprite, -1);
        Pane_Destroy(&self->back, -1);
        Picture_Destroy(&self->photoSprite, -1);
        Picture_Destroy(&self->versus, -1);
        __destroy_arr(self->emblemGroups, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr(self->sideSprites, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(self->sides, (void *)Pane_Destroy, 0xE0, 2);
        Picture_Destroy(&self->stadiumSprite, -1);
        Picture_Destroy(&self->numberSprite, -1);
        Pane_Destroy(&self->number, -1);
        __destroy_arr(self->titleSprites, (void *)Picture_Destroy, 0x100, 3);
        Pane_Destroy(&self->title, -1);
        Pane_Destroy(&self->group, -1);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset
#pragma cplusplus off
typedef struct Color_C1F0C { f32 r, g, b, a; } __attribute__((aligned(16))) Color_C1F0C;
#pragma cplusplus reset
#pragma cplusplus on
extern "C" Color_C1F0C *Math_SetVec4(Color_C1F0C *, f32, f32, f32);
extern "C" void Node3D_SetScale(void *, void *);
extern "C" void Screen_SetQuadAlpha(void *, f32);
extern "C" f32 MatchTitle_GetProgress(void *arg0, f32 a, f32 b);
/* moves the screen one frame: it waits for the start, everything comes in, and it fades out when it is told to close */
#pragma push
#pragma fp_contract off
/* Moves the title of a match: comes in with light, waits and fades away. */
extern "C" void MatchTitle_Update(Announce_C1758 *self) {
    s32 i;
    switch (self->state) {
    case 0:
        if (self->start != 0) {
            self->group.show(1);
            self->view.show(1);
            self->time += 1.0f;
            Node_SetAlphaTree(&self->back, MatchTitle_GetProgress(self, 10.0f, 20.0f));
            f32 gone = MatchTitle_GetProgress(self, 20.0f, 30.0f);
            if (gone > 0.0f) {
                Node_SetAlphaTree(&self->back, 1.0f - gone);
            }
            if (self->withTeams != 0) {
                f32 come = MatchTitle_GetProgress(self, 20.0f, 25.0f);
                for (i = 0; i < 2; i++) {
                    Node_SetAlphaTree(&self->halos[i], 0.6f * come);
                    Node_SetAlphaTree(&self->rings[i], 0.6f * come);
                    { Color_C1F0C scale; Node3D_SetScale(&self->halos[i], Math_SetVec4(&scale, 1.0500001f, 1.2f, 1.0f)); }
                    { Color_C1F0C scale; Node3D_SetScale(&self->rings[i], Math_SetVec4(&scale, 1.0500001f, 1.2f, 1.0f)); }
                }
            }
            if (self->withTeams != 0) {
                f32 grow = MatchTitle_GetProgress(self, 25.0f, 40.0f);
                if (grow > 0.0f) {
                    f32 alpha, width, height;
                    height = 1.2f + grow;
                    alpha = 1.0f - grow;
                    width = 0.875f * height;
                    for (i = 0; i < 2; i++) {
                        Node_SetAlphaTree(&self->halos[i], 0.6f * alpha);
                        Node_SetAlphaTree(&self->rings[i], 0.6f * alpha);
                        { Color_C1F0C scale; Node3D_SetScale(&self->halos[i], Math_SetVec4(&scale, width, height, 1.0f)); }
                        { Color_C1F0C scale; Node3D_SetScale(&self->rings[i], Math_SetVec4(&scale, width, height, 1.0f)); }
                    }
                }
            }
            f32 size, x, y, done;
            f32 come = MatchTitle_GetProgress(self, 10.0f, 30.0f);
            done = come;
            size = 1.0f + 2.0f * (1.0f - come);
            f32 wide = 145.0f;
            f32 high = 170.0f;
            x = 0.5f * (wide - wide * size);
            y = 0.5f * (high - high * size);
            Node_SetAlphaTree(&self->title, done);
            Node_SetAlphaTree(&self->number, done);
            if (self->withTeams != 0) {
                for (i = 0; i < 2; i++) {
                    Pane_SetScaleX(self->emblems[i], size);
                    Pane_SetScaleY(self->emblems[i], size);
                    Pane_SetX(self->emblems[i], x);
                    Pane_SetY(self->emblems[i], y);
                    Node_SetAlphaTree(self->emblems[i], done);
                    Pane_SetScaleY(self->names[i], done);
                    Node_SetAlphaTree(self->names[i], done);
                    Node_SetAlphaTree(&self->sideSprites[i], done);
                }
                Node_SetAlphaTree(&self->versus, done);
            }
            Node_SetAlphaTree(&self->stadiumSprite, done);
            if (self->withTeams != 0) {
                f32 rays = MatchTitle_GetProgress(self, 25.0f, 35.0f);
                f32 alpha = rays;
                f32 scale = rays;
                for (i = 0; i < 2; i++) {
                    Screen_SetQuadAlpha(self->rayQuads[i][0], alpha);
                    Screen_SetQuadAlpha(self->rayQuads[i][0], alpha);
                    Screen_SetQuadAlpha(self->rayQuads[i][1], alpha);
                    Screen_SetQuadAlpha(self->rayQuads[i][1], alpha);
                    Quad_SetScaleX(self->rayQuads[i][0], scale);
                    Quad_SetScaleY(self->rayQuads[i][0], scale);
                    Quad_SetScaleX(self->rayQuads[i][1], scale);
                    Quad_SetScaleY(self->rayQuads[i][1], scale);
                }
            }
            if (self->withTeams != 0) {
                f32 fade = MatchTitle_GetProgress(self, 45.0f, 50.0f);
                if (fade > 0.0f) {
                    f32 left = 1.0f - fade;
                    for (i = 0; i < 2; i++) {
                        Screen_SetQuadAlpha(self->rayQuads[i][0], left);
                        Screen_SetQuadAlpha(self->rayQuads[i][0], left);
                        Screen_SetQuadAlpha(self->rayQuads[i][1], left);
                        Screen_SetQuadAlpha(self->rayQuads[i][1], left);
                        Quad_SetScaleX(self->rayQuads[i][0], left);
                        Quad_SetScaleY(self->rayQuads[i][0], left);
                        Quad_SetScaleX(self->rayQuads[i][1], left);
                        Quad_SetScaleY(self->rayQuads[i][1], left);
                    }
                }
            }
            if (self->withTeams != 0) {
                f32 turn = MatchTitle_GetProgress(self, 25.0f, 50.0f);
                f32 angle0 = Angle_WrapOnce(3.1415927f * (180.0f * turn) / 180.0f);
                f32 angle1 = Angle_WrapOnce(3.1415927f * (-180.0f * turn) / 180.0f);
                for (i = 0; i < 2; i++) {
                    Quad_SetAngle(self->rayQuads[i][0], angle0);
                    Quad_SetAngle(self->rayQuads[i][1], angle1);
                }
                Quad_SetX(self->rayQuads[0][0], -82.0f - 86.0f * turn);
                Quad_SetY(self->rayQuads[0][0], 105.0f);
                Quad_SetX(self->rayQuads[0][1], -168.0f + 86.0f * turn);
                Quad_SetY(self->rayQuads[0][1], -69.0f);
                Quad_SetX(self->rayQuads[1][0], 178.0f - 86.0f * turn);
                Quad_SetY(self->rayQuads[1][0], 105.0f);
                Quad_SetX(self->rayQuads[1][1], 92.0f + 86.0f * turn);
                Quad_SetY(self->rayQuads[1][1], -69.0f);
            }
            if (self->time > 50.0f) {
                self->time = 0.0f;
                self->state = 1;
            }
        }
        break;
    case 1:
        if (self->close != 0) {
            self->time = 0.0f;
            self->state = 2;
        }
        break;
    case 2: {
        self->time += 1.0f;
        f32 left = 1.0f - MatchTitle_GetProgress(self, 0.0f, 20.0f);
        Node_SetAlphaTree(&self->title, left);
        Node_SetAlphaTree(&self->number, left);
        if (self->withTeams != 0) {
            for (i = 0; i < 2; i++) {
                Node_SetAlphaTree(self->emblems[i], left);
                Node_SetAlphaTree(self->names[i], left);
                Node_SetAlphaTree(&self->sideSprites[i], left);
            }
            Node_SetAlphaTree(&self->versus, left);
        }
        Node_SetAlphaTree(&self->stadiumSprite, left);
        if (self->time > 20.0f) {
            self->time = 0.0f;
            self->state = 3;
        }
        break;
    }
    }
}
#pragma pop
#pragma cplusplus reset
/* builds the parts that every kind of game needs */
#pragma cplusplus on
extern "C" void MatchTitle_BuildBackground(u8 *);
extern "C" void MatchTitle_BuildStadium(u8 *);
extern "C" void MatchTitle_BuildName(u8 *);
extern "C" void MatchTitle_BuildGameNumber(u8 *);
extern "C" void MatchTitle_BuildDay(u8 *);
extern "C" void MatchTitle_BuildLongDay(u8 *);
extern "C" void MatchTitle_Build(u8 *);
extern "C" s32 lbl_1_bss_79E4;
extern "C" void UpdateTask_End_4B1C(void);
extern u8 lbl_1_data_10E28[48];
extern u8 lbl_1_data_10E58[48];
extern u8 lbl_1_data_10E88[48];
extern u8 lbl_1_data_10EB8[48];
extern u8 lbl_1_data_10EE8[48];
extern u8 lbl_1_data_10F18[48];
extern u8 lbl_1_data_10F48[48];
extern u8 lbl_1_data_10F78[48];
extern u8 lbl_1_data_10FA8[48];
extern u8 lbl_1_data_10FD8[48];
extern u8 lbl_1_data_11008[48];
extern u8 lbl_1_data_11038[72];
extern u8 lbl_1_data_11080[72];
extern u8 lbl_1_data_110C8[72];
extern u8 lbl_1_data_11110[72];
extern u8 lbl_1_data_11158[72];
extern u8 lbl_1_data_111A0[72];
extern u8 lbl_1_data_111E8[48];
extern u8 lbl_1_data_11218[48];
extern u8 lbl_1_data_11248[48];
extern u8 lbl_1_data_11278[72];
extern u8 lbl_1_data_112C0[48];
extern u8 lbl_1_data_112F0[48];
s32 lbl_1_data_10B78[43][4] = {
    { 0, 0, 0, 0 },
    { FILE_env_start_demo_stadium01, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium02, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium03, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium04, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium05, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium06, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium07, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium08, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium09, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium10, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium11, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium12, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium13, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium14, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium15, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium16, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium17, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium18, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium19, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium20, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium21, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium22, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium23, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium24, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium25, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium26, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium27, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium28, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium29, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium30, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium31, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium32, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium33, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium34, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium35, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium36, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium100, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium35, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium36, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium01, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { FILE_env_start_demo_stadium01, 0x40000020, FILE_env_start_demo, 0x40039600 },
    { 0, 0, 0, 0 }
};
u8 lbl_1_data_10E28[48] = {
    0, 0, 6, 224, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10E58[48] = {
    0, 0, 7, 15, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10E88[48] = {
    0, 0, 7, 14, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10EB8[48] = {
    0, 0, 6, 219, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10EE8[48] = {
    0, 0, 6, 223, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10F18[48] = {
    0, 0, 6, 218, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10F48[48] = {
    0, 0, 7, 10, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10F78[48] = {
    0, 0, 9, 214, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10FA8[48] = {
    0, 0, 7, 13, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_10FD8[48] = {
    0, 0, 6, 217, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11008[48] = {
    0, 0, 7, 19, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11038[72] = {
    0, 0, 6, 221, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 6, 221, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11080[72] = {
    0, 0, 6, 220, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 6, 220, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_110C8[72] = {
    0, 0, 7, 8, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 8, 64, 1, 0, 96,
    0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11110[72] = {
    0, 0, 7, 7, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 7, 64, 1, 0, 96,
    0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11158[72] = {
    0, 0, 7, 17, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 17, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_111A0[72] = {
    0, 0, 7, 16, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 16, 64, 1, 0,
    96, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_111E8[48] = {
    0, 0, 6, 222, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11218[48] = {
    0, 0, 7, 11, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11248[48] = {
    0, 0, 7, 12, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_11278[72] = {
    0, 0, 7, 9, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 208, 0, 0, 7, 9, 64, 1, 0, 96,
    0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 216, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_112C0[48] = {
    0, 0, 7, 5, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_data_112F0[48] = {
    0, 0, 7, 6, 64, 0, 0, 32, 0, 0, 6, 225, 64, 3, 147, 224, 0, 0, 6, 225, 64, 0, 66, 220, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
TC284C * lbl_1_data_11320[25] = {
    0, (TC284C *)&lbl_1_data_10E28, (TC284C *)&lbl_1_data_10E58, (TC284C *)&lbl_1_data_10E88,
    (TC284C *)&lbl_1_data_10EB8, (TC284C *)&lbl_1_data_10EE8, (TC284C *)&lbl_1_data_10F18,
    (TC284C *)&lbl_1_data_10F48, (TC284C *)&lbl_1_data_10F78, (TC284C *)&lbl_1_data_10FA8,
    (TC284C *)&lbl_1_data_10FD8, (TC284C *)&lbl_1_data_11008, (TC284C *)&lbl_1_data_11038,
    (TC284C *)&lbl_1_data_11080, (TC284C *)&lbl_1_data_110C8, (TC284C *)&lbl_1_data_11110,
    (TC284C *)&lbl_1_data_11158, (TC284C *)&lbl_1_data_111A0, (TC284C *)&lbl_1_data_111E8,
    (TC284C *)&lbl_1_data_11218, (TC284C *)&lbl_1_data_11248, (TC284C *)&lbl_1_data_11278,
    (TC284C *)&lbl_1_data_112C0, (TC284C *)&lbl_1_data_112F0, 0
};

/* Creates the parts of the title that the kind of match needs. */
extern "C" void MatchTitle_BuildByKind(void *arg0) {
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    Screen_AttachNode(&self->group, (void *)self->parent);
    self->group.show(0);
    MatchTitle_BuildBackground((u8 *)self);
    MatchTitle_BuildStadium((u8 *)self);
    switch (lbl_1_bss_79E4) {
    case 0:
        break;
    case 1:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 2:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 3:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 4:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 5:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 6:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 7:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 8:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 9:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 10:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 11:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 12:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 13:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildGameNumber((u8 *)self);
        break;
    case 14:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 15:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildGameNumber((u8 *)self);
        break;
    case 16:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 17:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildGameNumber((u8 *)self);
        break;
    case 18:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 19:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 20:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 21:
        MatchTitle_BuildName((u8 *)self);
        break;
    case 22:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildDay((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 23:
        MatchTitle_BuildName((u8 *)self);
        MatchTitle_BuildLongDay((u8 *)self);
        MatchTitle_Build((u8 *)self);
        break;
    case 24:
        MatchTitle_Build((u8 *)self);
        break;
    }
}
#pragma cplusplus reset

/* Creates the pictures with the name of the match, such as opening day or a playoff round. */
void MatchTitle_BuildName(u8 *self) {
    void fn_1_C2A38(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s16 arg8, s32 arg9);
    u16 fn_1_C2A30(void *arg0);
    u16 fn_1_C2A28(void *arg0);
    extern s32 lbl_1_bss_79E4;
    s32 i;
    s16 a;
    s16 b;
    s16 *pos;

    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->obj150, ((MatchTitle *)self)->obj40);
    Pane_SetRoot(self + 0x150, 0);
    Node_SetAlphaTree(self + 0x150, 0.0f);
    for (i = 0; lbl_1_data_11320[lbl_1_bss_79E4][i].a != 0; i++) {
        ((SC284C *)self)->x230[i] = FileData_LoadTexture(lbl_1_data_11320[lbl_1_bss_79E4][i].a, lbl_1_data_11320[lbl_1_bss_79E4][i].b);
        ((SC284C *)self)->x23C[i] = FileData_LoadPalette(lbl_1_data_11320[lbl_1_bss_79E4][i].c, lbl_1_data_11320[lbl_1_bss_79E4][i].d);
        a = fn_1_C2A28(((SC284C *)self)->x230[i]);
        b = fn_1_C2A30(((SC284C *)self)->x230[i]);
        ((SC284C *)self)->x248[i] = Surf_Create(1, &((SC284C *)self)->x230[i], 1, &((SC284C *)self)->x23C[i], 1);
        fn_1_C2A38(((SC284C *)self)->x248[i], 0, 0, 0, 0, 0, 0, a, b, 0);
        ((void (*)(void *, void *))Screen_AttachNode)(self + 0x260 + i * 0x100, self + 0x150);
        Pane_SetRoot(self + 0x260 + i * 0x100, 0);
        ((s32 (*)())Picture_SetData)(self + 0x260 + i * 0x100, ((s32 (*)())fn_1_B9BC8)(((SC284C *)self)->x248[i]));
        pos = Layout_GetPlace(lbl_1_data_11320[lbl_1_bss_79E4][i].e, lbl_1_data_11320[lbl_1_bss_79E4][i].f);
        Pane_SetPosXY(self + 0x260 + i * 0x100, (f32)pos[0], (f32)pos[1]);
    }
}
#pragma dont_inline reset

u16 fn_1_C2A28(void *arg0) { return *(u16 *)((char *)arg0 + 2); }

u16 fn_1_C2A30(void *arg0) { return *(u16 *)arg0; }

void fn_1_C2A38(void *arg0, u8 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s16 arg8, s32 arg9) {
    extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
    Surf_SetQuad(arg0, 0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
}
#pragma dont_inline on
#pragma cplusplus  on
class VC2AA8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4(s32 a, s32 b);
    virtual u8 v5(s32 a, s32 b, s32 c);
};
extern "C" VC2AA8 *ModeMatch_Get(void);
extern "C" s32 MatchTeam_GetSeasonTeam(u8 *);
extern "C" void fn_1_C2A38(void *, u8, u8, s32, s32, s32, s32, s32, s16, s32);
/* Creates the number of the game of a playoff series, from 2 to 7. */
extern "C" void MatchTitle_BuildGameNumber(u8 *self) {
    s32 c;
    u32 n;
    s16 *pos;

    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->obj560, ((MatchTitle *)self)->obj40);
    Pane_SetRoot(self + 0x560, 0);
    Node_SetAlphaTree(self + 0x560, 0.0f);
    ((MatchTitle *)self)->unk640 = FileData_LoadTexture(FILE_env_start_demo, 0x40019160);
    ((MatchTitle *)self)->unk644 = FileData_LoadPalette(FILE_env_start_demo, 0x400393E0);
    c = ModeMatch_Get()->v4(MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6104))), MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6108))));
    n = ModeMatch_Get()->v5(c, MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6104))), MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6108))));
    if ((u32)(u8)n < 2) {
        n = 2;
    }
    if ((u32)(u8)n > 7) {
        n = 7;
    }
    ((MatchTitle *)self)->surf648 = Surf_Create(1, (void **)(self + 0x640), 1, (void **)(self + 0x644), 1);
    fn_1_C2A38(((MatchTitle *)self)->surf648, 0, 0, 0, 0, (s16)(((u8)n - 2) * 0x48), 0, 0x48, 0x80, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->obj650, self + 0x560);
    Pane_SetRoot(self + 0x650, 0);
    Picture_SetData(self + 0x650, fn_1_B9BC8(((MatchTitle *)self)->surf648));
    pos = Layout_GetPlace(FILE_env_start_demo, 0x400042D4);
    Pane_SetPosXY(self + 0x650, (f32)pos[0], (f32)pos[1]);
}
#pragma cplusplus reset
#pragma dont_inline reset

/* Creates the number of the day of a League, with one digit. */
void MatchTitle_BuildDay(u8 *self) {
    extern void Surf_SetQuad(void *, s32, u8, u8, s32, s32, s32, s32, s32, s32, s32);
    extern void *Surf_Create(s32, void **, s32, void **, s32);
    s16 *pos;
    u8 n;

    Screen_AttachNode(((MatchTitle *)self)->obj560, (void *)(((MatchTitle *)self)->obj40));
    Pane_SetRoot(self + 0x560, 0);
    Node_SetAlphaTree(self + 0x560, 0.0f);
    ((MatchTitle *)self)->unk640 = FileData_LoadTexture(FILE_env_start_demo, 0x400291A0);
    ((MatchTitle *)self)->unk644 = FileData_LoadPalette(FILE_env_start_demo, 0x400393E0);
    n = League_GetHeadToHeadGameNumber();
    if (n > 9) {
        n = 9;
    }
    ((MatchTitle *)self)->surf648 = Surf_Create(1, (void **)(self + 0x640), 1, (void **)(self + 0x644), 1);
    Surf_SetQuad(((MatchTitle *)self)->surf648, 0, 0, 0, 0, 0, (s16)(n * 0x33), 0, 0x33, 0x41, 0);
    Screen_AttachNode(((MatchTitle *)self)->obj650, (void *)(self + 0x560));
    Pane_SetRoot(self + 0x650, 0);
    Picture_SetData(self + 0x650, fn_1_B9BC8(((MatchTitle *)self)->surf648));
    pos = Layout_GetPlace(FILE_env_start_demo, 0x400042E0);
    Pane_SetPosXY(self + 0x650, (f32)pos[0], (f32)pos[1]);
}
#pragma dont_inline on
/* Creates the number of the day of a League, with two digits. */
void MatchTitle_BuildLongDay(u8 *self) {
    u32 n;
    s16 *pos;

    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->obj560, ((MatchTitle *)self)->obj40);
    Pane_SetRoot(self + 0x560, 0);
    Node_SetAlphaTree(self + 0x560, 0.0f);
    ((MatchTitle *)self)->unk640 = FileData_LoadTexture(FILE_env_start_demo, 0x400291A0);
    ((MatchTitle *)self)->unk644 = FileData_LoadPalette(FILE_env_start_demo, 0x400393E0);
    n = ((s32 (*)())League_GetHeadToHeadGameNumber)();
    if ((u32)(u8)n < 10) {
        n = 10;
    }
    if ((u32)(u8)n > 99) {
        n = 99;
    }
    ((MatchTitle *)self)->surf648 = Surf_Create(1, (void **)(self + 0x640), 1, (void **)(self + 0x644), 2);
    Surf_SetQuad(((MatchTitle *)self)->surf648, 0, 0, 0, 0, 0, (s16)((u8)((u8)n % 10) * 0x33), 0, 0x33, 0x41, 0);
    Surf_SetQuad(((MatchTitle *)self)->surf648, 1, 0, 0, -0x2E, 0, (s16)((u8)((u8)n / 10) * 0x33), 0, 0x33, 0x41, 0);
    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->obj650, self + 0x560);
    Pane_SetRoot(self + 0x650, 0);
    ((s32 (*)())Picture_SetData)(self + 0x650, ((s32 (*)())fn_1_B9BC8)(((MatchTitle *)self)->surf648));
    pos = Layout_GetPlace(FILE_env_start_demo, 0x400042E8);
    Pane_SetPosXY(self + 0x650, (f32)pos[0], (f32)pos[1]);
}
#pragma dont_inline reset
/* builds the two teams: emblem, name, rays and the two rings that open behind */
#pragma cplusplus on
extern "C" void Camera_SetMode(void *, s32);
extern "C" void *TeamWordmark_CreateIn(void *, s32, s32);
extern "C" s32 TeamLogo_ShowArrangeTeam(void *, void *);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" u16 fn_1_C2A28(void *);
extern "C" u16 fn_1_C2A30(void *);
extern "C" void Node3D_SetX(void *, f32);
extern "C" void Node3D_SetY(void *, f32);
extern "C" void *TexQuad_New(void *, void *, void *, s32, Color_C1F0C *, Color_C1F0C *, Color_C1F0C *, Color_C1F0C *);
extern "C" void TexQuad_SetIgnoreParent(void *, s32);
extern "C" void TexQuad_SetSize(void *, f32, f32);
extern "C" void TexQuad_SetTexelRect(void *, s32, s32, s32, s32);
extern "C" void *TexQuad_GetRenderState(void *);
#pragma dont_inline on
/* Builds the title before a match with both teams, visitor at home team. */
extern "C" void MatchTitle_Build(u8 *arg0) {
    Color_C1F0C cornerD, d, cornerC, c, cornerB, b, cornerA, a;
    s32 i;
    s32 j;
    s16 *place;
    void *image;
    void *palette;
    s16 width;
    s16 height;
    Announce_C1758 *self = (Announce_C1758 *)arg0;
    Screen_AttachNode(&self->view, (void *)Engine_GetRootNode());
    self->view.show(0);
    Screen_AttachNode(&self->camera, (void *)&self->view);
    Camera_SetMode(&self->camera, 3);
    self->camera.place();
    self->rayImage = FileData_LoadTexture(FILE_env_start_demo, 0x40000020);
    self->rayPalette = FileData_LoadPalette(FILE_env_start_demo, 0x40000044);
    Screen_AttachNode(&self->versus, (void *)&self->group);
    Pane_SetRoot(&self->versus, 0);
    Picture_Load(&self->versus, FILE_env_start_demo, 0x40004970);
    for (i = 0; i < 2; i++) {
        Screen_AttachNode(&self->sides[i], (void *)&self->group);
        Pane_SetRoot(&self->sides[i], 0);
        Pane_SetClipping(&self->sides[i], 1);
        self->sideImages[i] = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroupAtPlace(self->sideImages[i], FILE_env_start_demo, 0x40004C84, FILE_env_start_demo, namePlates_C1758[i]);
        Screen_AttachNode(&self->sideSprites[i], (void *)&self->sides[i]);
        Pane_SetRoot(&self->sideSprites[i], 0);
        Picture_SetData(&self->sideSprites[i], SurfBuilder_Build(self->sideImages[i], 1));
        self->names[i] = TeamWordmark_CreateIn(&self->sides[i], 2, 0);
        Pane_SetRoot(self->names[i], 0);
        place = Layout_GetPlace(FILE_env_start_demo, namePlaces_C1758[i]);
        Pane_SetPosXY(self->names[i], place[0], place[1]);
        Screen_AttachNode(&self->emblemGroups[i], (void *)&self->sides[i]);
        Pane_SetRoot(&self->emblemGroups[i], 0);
        place = Layout_GetPlace(FILE_env_start_demo, emblemPlaces_C1758[i]);
        Pane_SetPosXY(&self->emblemGroups[i], place[0], place[1]);
        self->emblems[i] = TeamLogo_CreateOtherIn(&self->emblemGroups[i]);
        Pane_SetRoot(self->emblems[i], 0);
        TeamLogo_SetKind(self->emblems[i], 2);
        width = fn_1_C2A28(self->rayImage);
        height = fn_1_C2A30(self->rayImage);
        for (j = 0; j < 2; j++) {
            cornerA = *(Color_C1F0C *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(Color_C1F0C *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(Color_C1F0C *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(Color_C1F0C *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->rayQuads[i][j] = TexQuad_New(&self->camera, self->rayImage, self->rayPalette, 0x12, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetTexelRect(self->rayQuads[i][j], 0, 0, width, height);
            TexQuad_SetSize(self->rayQuads[i][j], width, height);
            RenderState_SetBlend(TexQuad_GetRenderState(self->rayQuads[i][j]), 1);
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->rayQuads[i][j]), 1);
        }
        image = FileData_LoadTexture(FILE_env_replay_catchy, 0x4000A480);
        palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x4000E6C0);
        Screen_AttachNode(&self->halos[i], (void *)&self->camera);
        Node3D_SetX(&self->halos[i], i == 0 ? -124.0f : 128.0f);
        Node3D_SetY(&self->halos[i], 15.0f);
        for (j = 0; j < 4; j++) {
            Color_C1F0C d, c, b, a;
            cornerA = *(Color_C1F0C *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(Color_C1F0C *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(Color_C1F0C *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(Color_C1F0C *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->haloQuads[i][j] = TexQuad_New(&self->halos[i], image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->haloQuads[i][j], 0);
            TexQuad_SetSize(self->haloQuads[i][j], 128.0f, 128.0f);
            TexQuad_SetTexelRect(self->haloQuads[i][j], 1, 1, 63, 63);
            Quad_SetAngle(self->haloQuads[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->haloQuads[i][j]), 1);
        }
        image = FileData_LoadTexture(FILE_env_replay_catchy, 0x40006220);
        palette = FileData_LoadPalette(FILE_env_replay_catchy, 0x4000A460);
        Screen_AttachNode(&self->rings[i], (void *)&self->camera);
        Node3D_SetX(&self->rings[i], i == 0 ? -124.0f : 128.0f);
        Node3D_SetY(&self->rings[i], 15.0f);
        for (j = 0; j < 4; j++) {
            Color_C1F0C d, c, b, a;
            cornerA = *(Color_C1F0C *)Math_SetFourFloats(&a, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerB = *(Color_C1F0C *)Math_SetFourFloats(&b, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerC = *(Color_C1F0C *)Math_SetFourFloats(&c, 1.0f, 1.0f, 1.0f, 1.0f);
            cornerD = *(Color_C1F0C *)Math_SetFourFloats(&d, 1.0f, 1.0f, 1.0f, 1.0f);
            self->ringQuads[i][j] = TexQuad_New(&self->rings[i], image, palette, 0x24, &cornerD, &cornerC, &cornerB, &cornerA);
            TexQuad_SetIgnoreParent(self->ringQuads[i][j], 0);
            TexQuad_SetSize(self->ringQuads[i][j], 108.0f, 108.0f);
            TexQuad_SetTexelRect(self->ringQuads[i][j], 0, 0, 107, 107);
            Quad_SetAngle(self->ringQuads[i][j], Angle_WrapOnce(3.1415927f * (90.0f * j) / 180.0f));
            RenderState_SetBlendMode(TexQuad_GetRenderState(self->ringQuads[i][j]), 1);
        }
        if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
            SeasonTeamLogo_SetMatchTeam(self->emblems[i], self->teams[i]);
            TeamWordmark_ShowMatchTeam(self->names[i], self->teams[i]);
        } else if (Team_IsArrange(self->teamIds[i]) != 0) {
            s32 made = Arrange_BuildMatchTeam(self->teams[i]);
            TeamLogo_ShowArrangeTeam(self->emblems[i], (void *)made);
            TeamWordmark_RefreshArrangeTeam(self->names[i], (void *)made);
        } else if (Team_IsMii(self->teamIds[i]) != 0) {
            TeamLogo_ShowDefaultMark(self->emblems[i], self->teamIds[i], gMatch->unk3 != 0 ? i ^ 1 : i);
            TeamWordmark_SetTeam(self->names[i], self->teamIds[i]);
        } else {
            TeamLogo_SetTeam(self->emblems[i], self->teamIds[i]);
            TeamWordmark_SetTeam(self->names[i], self->teamIds[i]);
        }
        place = Layout_GetPlace(FILE_env_start_demo, emblemPlaces_C1758[i]);
        if (TeamLogo_HasBigMark(self->emblems[i]) != 0) {
            Pane_SetPosXY(&self->emblemGroups[i], 5.0f + place[0], place[1]);
        } else {
            Pane_SetPosXY(&self->emblemGroups[i], place[0], place[1]);
        }
    }
    self->withTeams = 1;
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Creates the name of the stadium of the title. */
void MatchTitle_BuildStadium(u8 *self) {
    void fn_1_C3BF4(void* arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
    s32 fn_1_B9B98();
    extern s32 lbl_1_data_10B78[][4];
    s16 a;
    s16 b;
    s16 *pos;

    ((MatchTitle *)self)->surfBuilder750 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((MatchTitle *)self)->surfBuilder750, FILE_env_start_demo, 0x400048EC);
    SurfBuilder_AddGroup(((MatchTitle *)self)->surfBuilder750, FILE_env_start_demo, 0x40004A7C);
    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->obj760, ((MatchTitle *)self)->obj40);
    Pane_SetRoot(self + 0x760, 0);
    ((s32 (*)())Picture_SetData)(self + 0x760, SurfBuilder_Build(((MatchTitle *)self)->surfBuilder750, 1));
    ((MatchTitle *)self)->unkF00 = FileData_LoadTexture(lbl_1_data_10B78[((MatchTitle *)self)->unk130][0], lbl_1_data_10B78[((MatchTitle *)self)->unk130][1]);
    ((MatchTitle *)self)->unkF04 = FileData_LoadPalette(lbl_1_data_10B78[((MatchTitle *)self)->unk130][2], lbl_1_data_10B78[((MatchTitle *)self)->unk130][3]);
    ((MatchTitle *)self)->surfF08 = Surf_Create(1, (void **)(self + 0xF00), 1, (void **)(self + 0xF04), 1);
    a = fn_1_C2A28(((MatchTitle *)self)->unkF00);
    b = fn_1_C2A30(((MatchTitle *)self)->unkF00);
    ((void (*)(void *, s32, s32, s16, s16))fn_1_B9B98)(((MatchTitle *)self)->surfF08, 0, 0, a, b);
    fn_1_C3BF4(((MatchTitle *)self)->surfF08, 0, 0, a, b);
    ((void (*)(void *, void *))Screen_AttachNode)(((MatchTitle *)self)->objF10, self + 0x760);
    Pane_SetRoot(self + 0xF10, 0);
    ((s32 (*)())Picture_SetData)(self + 0xF10, ((s32 (*)())fn_1_B9BC8)(((MatchTitle *)self)->surfF08));
    pos = Layout_GetPlace(FILE_env_start_demo, 0x40004324);
    Pane_SetPosXY(self + 0xF10, (f32)pos[0], (f32)pos[1]);
}
#pragma dont_inline reset

void Surf_SetQuadRect(void*, s32, s16, s16, s16, s16);
void fn_1_C3BF4(void* arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    Surf_SetQuadRect(arg0, 0, arg1, arg2, arg3, arg4);
}

/* Creates the band behind the title of a match. */
void MatchTitle_BuildBackground(u8 *arg0) {
    Screen_AttachNode(((MatchTitle *)arg0)->obj1010, (void *)(((MatchTitle *)arg0)->obj40));
    Pane_SetPosXY(arg0 + 0x1010, 256.0f, 224.0f);
    ((MatchTitle *)arg0)->surfBuilder10F0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((MatchTitle *)arg0)->surfBuilder10F0, FILE_env_replay_catchy, 0x40000948);
    SurfBuilder_AddGroup(((MatchTitle *)arg0)->surfBuilder10F0, FILE_env_replay_catchy, 0x40000BC8);
    Screen_AttachNode(((MatchTitle *)arg0)->obj1100, (void *)(arg0 + 0x1010));
    Pane_SetRoot(arg0 + 0x1100, 0);
    Picture_SetData(arg0 + 0x1100, SurfBuilder_Build(((MatchTitle *)arg0)->surfBuilder10F0, 1));
    Pane_SetPosXY(arg0 + 0x1100, -256.0f, -224.0f);
}

/* Asks for the files of the title and decides which kind of match it is. */
void MatchTitle_RequestFiles(void) {
    extern s32 lbl_1_bss_79E0;
    extern s32 lbl_1_bss_79E4;
    extern s32 lbl_1_data_10B78[][4];
    extern void *FileSet_New(void);
    extern void Scene_UpdateFileSet(s32, const char *, s32);
    extern s32 FileSet_Add(s32, s32);
    if (lbl_1_bss_79E0 == 0) {
        lbl_1_bss_79E0 = (s32)FileSet_New();
        Scene_UpdateFileSet(lbl_1_bss_79E0, (const char *)commonFile_C1758, 0);
        FileSet_Add(lbl_1_bss_79E0, (s32)((const char *)lbl_1_data_10B78[gMatch->unk4][0]));
        lbl_1_bss_79E4 = MatchTitle_GetKind();
        if (lbl_1_bss_79E4 != 0 && lbl_1_bss_79E4 != 0x18) {
            FileSet_Add(lbl_1_bss_79E0, (s32)((const char *)kindFiles_C1758[lbl_1_bss_79E4]));
        }
    }
}

/* Frees the files of the title of a match. */
void MatchTitle_FreeFiles(void) {
    if (lbl_1_bss_79E0 != 0) {
        FileSet_FreeAll((void *)lbl_1_bss_79E0);
        FileSet_Delete((void *)lbl_1_bss_79E0);
        lbl_1_bss_79E0 = 0;
    }
}

/* Tells whether the files of the title are in memory. */
s32 MatchTitle_AreFilesLoaded(void) {
    if (lbl_1_bss_79E0 != 0) {
        return FileSet_AreLoaded((void *)lbl_1_bss_79E0);
    }
    return 1;
}
/* which kind of game it is: 1-0x13 season and tournaments, 0x14-0x17 the player's own career, 0x18 an ordinary one */
#pragma cplusplus on
enum Game_C3DE4 { GAME_0_C3DE4, GAME_13_C3DE4 = 13, GAME_15_C3DE4 = 15, GAME_17_C3DE4 = 17, GAME_23_C3DE4 = 23, GAME_24_C3DE4 = 24 };
struct Calendar_C3DE4 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual u32 kindOf(s32 team, s32 rival);
    virtual u32 gameOf(u32 kind, s32 team, s32 rival);
};
/* Tells which title goes with the match: spring, playoffs, All-Star, a day of the League or a plain one. */
extern "C" s32 MatchTitle_GetKind(void) {
    if (Match_IsSeasonMode() != 0 || Match_IsLifeMode() != 0) {
        u32 kind = ((Calendar_C3DE4 *)ModeMatch_Get())->kindOf(MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6104))), MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6108))));
        u32 game = ((Calendar_C3DE4 *)ModeMatch_Get())->gameOf(kind, MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6104))), MatchTeam_GetSeasonTeam((u8 *)(*(s32 *)(((u8 *)gMatch) + 0x20000 - 0x6108))));
        switch (kind) {
        case 7:
            return 1;
        case 8:
            return 2;
        case 9:
            return 3;
        case 10:
            return 4;
        case 11:
            return 5;
        case 12:
            return 6;
        case 13:
            return 7;
        case 14:
            return 8;
        case 0:
            return 9;
        case 1:
            return 10;
        case 2:
            return 11;
        case 3:
            if (game == 1) {
                return 12;
            }
            return game != 0 ? GAME_13_C3DE4 : GAME_0_C3DE4;
        case 4:
            if (game == 1) {
                return 14;
            }
            return game != 0 ? GAME_15_C3DE4 : GAME_24_C3DE4;
        case 5:
            if (game == 1) {
                return 16;
            }
            return game != 0 ? GAME_17_C3DE4 : GAME_24_C3DE4;
        case 6:
            return 18;
        case 15:
            return 19;
        case 16:
            return 21;
        case 17:
            return 20;
        default:
            return 0x18;
        }
    }
    if (Match_IsLeagueMode() != 0) {
        if (fn_1_C4044() != 0) {
            return 0x14;
        }
        if (League_IsOpeningMatch() != 0) {
            return 0x15;
        }
        u8 day = League_GetHeadToHeadGameNumber();
        if (day >= 1 && day <= 9) {
            return 0x16;
        }
        return day <= 99 ? GAME_23_C3DE4 : GAME_24_C3DE4;
    }
    return 0x18;
}
#pragma cplusplus reset

s32 fn_1_C4044(void) { return *(s32 *)fn_1_C4074() == 1; }

#pragma scheduling off

#pragma scheduling reset
extern void __destroy_arr(void *, void *, s32, s32);
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus reset

extern s32 TeamLogo_ShowArrangeTeam(void *, void *);

#pragma dont_inline on
unsigned char *fn_1_C4074(void) { return League_GetSaveData(); }
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset
/* Tells how much of a stretch of the title has gone by, from 0 to 1. */
f32 MatchTitle_GetProgress(void *arg0, f32 a, f32 b) {
    f32 range;
    f32 pos;
    if (a > b) {
        a = b;
    }
    range = b - a;
    if (range < 0.0f) {
        range = 0.0f;
    }
    pos = ((MatchTitle *)arg0)->unk134 - a;
    if (pos < 0.0f) {
        pos = 0.0f;
    }
    if (pos > range) {
        pos = range;
    }
    return pos / range;
}

void * lbl_1_data_11430[8] = {
    0, 0, (void *)MatchTitle_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MatchTitle_Update,
    (void *)UpdateTask_End_4B1C, 0
};
s32 lbl_1_bss_79E4;
s32 lbl_1_bss_79E0;
