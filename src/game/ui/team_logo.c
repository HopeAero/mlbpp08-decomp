/* Functions from 0x00236D68 to 0x0024FF18 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/arrange_roster.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/team_mark_picture.h"
#include "game/menu/boot_scene.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/arrange/team_mark.h"
#include "game/arrange/arrange_team.h"
#include "game/match/team_logo_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *ArrangeTeam_CreatePlayers(void *);
void *TeamLogo_Create(TeamLogo *, void *, s32);
void *TeamLogo_Destroy(void *, s32);
void *TeamLogo_GetFile(s32);
s32 TeamLogo_Init(void *);
void TeamLogo_SetKind(TeamLogo *, s32);
void TeamLogo_SetTeam(TeamLogo *, s32);
void TeamLogo_SetTeamAndKind(TeamLogo *, s32, s32);
s32 TeamLogo_ShowRecord(void *, u8 *);
#ifdef __cplusplus
}
#endif

extern void __construct_array(void *, void *, void *, s32, s32);
extern void TeamLogo_SetPicture(void *, s32, s32);
extern u32 Node_IsVisible(void *);

extern void TeamLogo_LoadPicture(void *);
extern u8 *Arrange_GetTeam(s32);

#pragma auto_inline off

#pragma auto_inline reset

#pragma function_align 4
#pragma dont_inline on

#pragma dont_inline reset
#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline reset

#pragma function_align 4

#pragma dont_inline off
#pragma auto_inline off

#pragma auto_inline reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma function_align reset

#pragma function_align 4

#pragma dont_inline reset
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off

#pragma dont_inline off
#pragma auto_inline off
#pragma function_align 4

#pragma auto_inline reset
#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline reset

/* How good a pitcher is for a pitching job: the start of CpuSub_RateWarmUp and CpuSub_RateReliever. */

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma use_lmw_stmw on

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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma opt_propagation off

#pragma ppc_iro_level 1

#pragma ppc_iro_level reset

extern s32 TeamLogo_ShowArrangeTeam(void *, void *);

#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_63810[];
#pragma dont_inline on

#pragma dont_inline reset

/* Prepares a team logo without a team yet. */
void *TeamLogo_Create(TeamLogo *self, void *arg1, s32 arg2) {
    Pane_Create(self);
    self->vtable = ((u8 *)lbl_1_data_63810);
    self->unkDC = arg1;
    self->unkE0 = arg2;
    self->unkE4 = 0x92;
    Picture_Create((u8 *)self + 0xF0);
    self->unk1F0 = 0;
    self->unk1F4 = 0;
    self->unk1F8 = 0;
    self->unk1F9 = 0xFF;
    self->unk1FA = 0x92;
    self->unk1FB = 0;
    M2C_FIELD(self, s32 *, 0x1FC) = 0;
    M2C_FIELD(self, s32 *, 0x200) = 0;
    M2C_FIELD(self, s32 *, 0x204) = 0;
    M2C_FIELD(self, s32 *, 0x208) = 0;
    M2C_FIELD(self, s32 *, 0x20C) = 0;
    return self;
}

#pragma cplusplus on
/* Frees a team logo. */
extern "C" void *TeamLogo_Destroy(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    Fn24036CDel *o;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_1_data_63810);
        o = *(Fn24036CDel **)(p + 0x200);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x200) = 0;
        }
        o = *(Fn24036CDel **)(p + 0x204);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x204) = 0;
        }
        o = *(Fn24036CDel **)(p + 0x208);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x208) = 0;
        }
        o = *(Fn24036CDel **)(p + 0x20C);
        if (o != NULL) {
            delete o;
            *(s32 *)(p + 0x20C) = 0;
        }
        Picture_Destroy(p + 0xF0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
struct Fn23D1B4Sub {
    virtual void vf08(s32); virtual void vf0C(s32); virtual void vf10(s32);
};
struct Fn23D1B4Cls {
    u8 pad0[0xF0];
    Fn23D1B4Sub sub;
};
/* Hangs the picture of a team logo from it, hidden. */
extern "C" s32 TeamLogo_Init(void *arg0) {
    Fn23D1B4Cls *o = (Fn23D1B4Cls *)arg0;
    Screen_AttachNode(&o->sub, o);
    Pane_SetRoot(&o->sub, 0);
    Picture_SetLinearFilter(&o->sub, 1);
    Picture_SetAutoPos(&o->sub, 0);
    o->sub.vf10(0);
    return 1;
}
#pragma cplusplus reset

/* Changes the kind of a team logo: icon, mark or big picture. */
void TeamLogo_SetKind(TeamLogo *self, s32 arg1) {
    if (arg1 == 5) {
        TeamLogo_SetPicture(self, FILE_env_team_logo, 0);
    } else {
        self->unk1F0 = arg1;
    }
    if (arg1 == 2) {
        Picture_SetInset((u8 *)self + 0xF0, 1.0f);
    } else {
        Picture_SetInset((u8 *)self + 0xF0, 0.0f);
    }
    TeamLogo_LoadPicture(self);
}

#pragma dont_inline on
#pragma cplusplus on
/* Makes a team logo show a given picture. */
extern "C" void TeamLogo_SetPicture(void *arg0, s32 file, s32 offset) {
    Fn23D1B4Cls *obj = (Fn23D1B4Cls *)arg0;

    ((TeamLogo *)arg0)->unk1F0 = 5;
    Picture_SetAutoPos(&obj->sub, 0);
    Picture_Load(&obj->sub, file, offset);
}

#pragma cplusplus on
/* Shows only the drawing of a team logo that suits its team and its kind. */
extern "C" void TeamLogo_ShowKind(void *arg0) {
    class View {
    public:
        virtual void vf08(s32) = 0; virtual void vf0C() = 0; virtual void vf10(s32) = 0;
        u8 pad4[0xFC];
    };
    class Base {
    public:
        u8 pad0[0xE4];
        s32 id;
        u8 padE8[0x8];
    };
    class Panel : public Base, public View {
    public:
        s32 mode;
        u8 pad1F4[0xC];
        View *view200;
        View *view204;
        View *view208;
        View *view20C;
    };
    Panel *panel = (Panel *)arg0;

    panel->vf10(0);
    if (panel->view204 != 0) {
        panel->view204->vf10(0);
    }
    if (panel->view200 != 0) {
        panel->view200->vf10(0);
    }
    if (panel->view208 != 0) {
        panel->view208->vf10(0);
    }
    if (panel->view20C != 0) {
        panel->view20C->vf10(0);
    }
    if (Team_IsArrange(panel->id) || Team_IsExpansion(panel->id)) {
        if (panel->mode == 0 || panel->mode == 3) {
            if (panel->view204 != 0) {
                panel->view204->vf10(1);
            }
        } else if (panel->mode == 1 || panel->mode == 4) {
            if (panel->view200 != 0) {
                panel->view200->vf10(1);
            }
        } else if (panel->mode == 2) {
            if (panel->view208 != 0) {
                panel->view208->vf10(1);
            }
        }
    } else if (Team_IsNone(panel->id) || Team_IsMlb(panel->id) || Team_IsMinorLeague(panel->id) ||
               Team_IsLeagueLogo(panel->id) || Team_IsSuccess(panel->id)) {
        panel->vf10(1);
    } else if (Team_IsPlayerList(panel->id)) {
        if (panel->view20C != 0) {
            panel->view20C->vf10(1);
        }
    } else if (Team_IsMii(panel->id)) {
        if (panel->mode == 2) {
            if (panel->view208 != 0) {
                panel->view208->vf10(1);
            }
        } else {
            panel->vf10(1);
        }
    } else if (panel->mode == 2) {
        if (panel->view208 != 0) {
            panel->view208->vf10(1);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma dont_inline reset

/* Pictures of the id sprite (lbl_1_data_61890): six rows, one per display mode, for each kind of id;
 * the second set is the one used when the sprite's 0xE0 flag is on. */
extern void TeamLogo_CreateListDrawing(u8 *);

/* Tells whether a team logo is showing the big mark of an Arrange team. */
s32 TeamLogo_HasBigMark(void *__restrict arg0) {
    void *p = ((TeamLogo *)arg0)->teamMarkPicture;

    if (p != 0 && Node_IsVisible(p) != 0) {
        return 1;
    }
    return 0;
}

#pragma opt_propagation off
#pragma cplusplus on
static PictureRef sLeaguePictures[6][10] = {
    { {1073750632,FILE_env_team_logo}, {1073750776,FILE_env_team_logo}, {1073750704,FILE_env_team_logo},
    {1073750416,FILE_env_team_logo}, {1073750560,FILE_env_team_logo}, {1073750488,FILE_env_team_logo},
    {1073748400,FILE_env_team_logo}, {1073749768,FILE_env_team_logo}, {1073749912,FILE_env_team_logo}, {0,0} },
    { {1073826064,FILE_env_team_logo}, {1073826208,FILE_env_team_logo}, {1073826136,FILE_env_team_logo},
    {1073825848,FILE_env_team_logo}, {1073825992,FILE_env_team_logo}, {1073825920,FILE_env_team_logo},
    {1073823780,FILE_env_team_logo}, {1073825344,FILE_env_team_logo}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sTeamPictures[6][33] = {
    { {1073749840,FILE_env_team_logo}, {1073746096,FILE_env_team_logo}, {1073746168,FILE_env_team_logo},
    {1073746240,FILE_env_team_logo}, {1073746312,FILE_env_team_logo}, {1073746384,FILE_env_team_logo},
    {1073746456,FILE_env_team_logo}, {1073746528,FILE_env_team_logo}, {1073746600,FILE_env_team_logo},
    {1073746672,FILE_env_team_logo}, {1073746744,FILE_env_team_logo}, {1073746816,FILE_env_team_logo},
    {1073746888,FILE_env_team_logo}, {1073746960,FILE_env_team_logo}, {1073747032,FILE_env_team_logo},
    {1073747104,FILE_env_team_logo}, {1073747176,FILE_env_team_logo}, {1073747248,FILE_env_team_logo},
    {1073747320,FILE_env_team_logo}, {1073747392,FILE_env_team_logo}, {1073747464,FILE_env_team_logo},
    {1073747536,FILE_env_team_logo}, {1073747608,FILE_env_team_logo}, {1073747680,FILE_env_team_logo},
    {1073747752,FILE_env_team_logo}, {1073747824,FILE_env_team_logo}, {1073747896,FILE_env_team_logo},
    {1073747968,FILE_env_team_logo}, {1073748040,FILE_env_team_logo}, {1073748112,FILE_env_team_logo},
    {1073748184,FILE_env_team_logo}, {1073748256,FILE_env_team_logo}, {1073748328,FILE_env_team_logo} },
    { {1073825416,FILE_env_team_logo}, {1073821476,FILE_env_team_logo}, {1073821548,FILE_env_team_logo},
    {1073821620,FILE_env_team_logo}, {1073821692,FILE_env_team_logo}, {1073821764,FILE_env_team_logo},
    {1073821836,FILE_env_team_logo}, {1073821908,FILE_env_team_logo}, {1073821980,FILE_env_team_logo},
    {1073822052,FILE_env_team_logo}, {1073822124,FILE_env_team_logo}, {1073822196,FILE_env_team_logo},
    {1073822268,FILE_env_team_logo}, {1073822340,FILE_env_team_logo}, {1073822412,FILE_env_team_logo},
    {1073822484,FILE_env_team_logo}, {1073822556,FILE_env_team_logo}, {1073822628,FILE_env_team_logo},
    {1073822700,FILE_env_team_logo}, {1073822772,FILE_env_team_logo}, {1073822844,FILE_env_team_logo},
    {1073822916,FILE_env_team_logo}, {1073822988,FILE_env_team_logo}, {1073823060,FILE_env_team_logo},
    {1073823132,FILE_env_team_logo}, {1073823204,FILE_env_team_logo}, {1073823276,FILE_env_team_logo},
    {1073823348,FILE_env_team_logo}, {1073823420,FILE_env_team_logo}, {1073823492,FILE_env_team_logo},
    {1073823564,FILE_env_team_logo}, {1073823636,FILE_env_team_logo}, {1073823708,FILE_env_team_logo} },
    { {0,0}, {1073742292,FILE_env_teamlogo01}, {1073742292,FILE_env_teamlogo02}, {1073742292,FILE_env_teamlogo03},
    {1073742288,FILE_env_teamlogo04}, {1073742292,FILE_env_teamlogo05}, {1073742292,FILE_env_teamlogo06},
    {1073742292,FILE_env_teamlogo07}, {1073742292,FILE_env_teamlogo08}, {1073742288,FILE_env_teamlogo09},
    {1073742292,FILE_env_teamlogo10}, {1073742292,FILE_env_teamlogo11}, {1073742292,FILE_env_teamlogo12},
    {1073742292,FILE_env_teamlogo13}, {1073742292,FILE_env_teamlogo14}, {1073742292,FILE_env_teamlogo15},
    {1073742292,FILE_env_teamlogo16}, {1073742292,FILE_env_teamlogo17}, {1073742292,FILE_env_teamlogo18},
    {1073742292,FILE_env_teamlogo19}, {1073742292,FILE_env_teamlogo20}, {1073742292,FILE_env_teamlogo21},
    {1073742292,FILE_env_teamlogo22}, {1073742292,FILE_env_teamlogo23}, {1073742292,FILE_env_teamlogo24},
    {1073742292,FILE_env_teamlogo25}, {1073742292,FILE_env_teamlogo26}, {1073742292,FILE_env_teamlogo27},
    {1073742292,FILE_env_teamlogo28}, {1073742288,FILE_env_teamlogo29}, {1073742288,FILE_env_teamlogo30},
    {1073742288,FILE_env_teamlogo31}, {1073742288,FILE_env_teamlogo32} },
    { {0,0}, {1073961576,FILE_env_team_logo}, {1073961648,FILE_env_team_logo}, {1073961720,FILE_env_team_logo},
    {1073961792,FILE_env_team_logo}, {1073961864,FILE_env_team_logo}, {1073961936,FILE_env_team_logo},
    {1073962008,FILE_env_team_logo}, {1073962080,FILE_env_team_logo}, {1073962152,FILE_env_team_logo},
    {1073962224,FILE_env_team_logo}, {1073962296,FILE_env_team_logo}, {1073962368,FILE_env_team_logo},
    {1073962440,FILE_env_team_logo}, {1073962512,FILE_env_team_logo}, {1073962584,FILE_env_team_logo},
    {1073962656,FILE_env_team_logo}, {1073962728,FILE_env_team_logo}, {1073962800,FILE_env_team_logo},
    {1073962872,FILE_env_team_logo}, {1073962944,FILE_env_team_logo}, {1073963016,FILE_env_team_logo},
    {1073963088,FILE_env_team_logo}, {1073963160,FILE_env_team_logo}, {1073963232,FILE_env_team_logo},
    {1073963304,FILE_env_team_logo}, {1073963376,FILE_env_team_logo}, {1073963448,FILE_env_team_logo},
    {1073963520,FILE_env_team_logo}, {1073963592,FILE_env_team_logo}, {1073963664,FILE_env_team_logo},
    {1073963736,FILE_env_team_logo}, {1073963808,FILE_env_team_logo} },
    { {0,0}, {1074034292,FILE_env_team_logo}, {1074034364,FILE_env_team_logo}, {1074034436,FILE_env_team_logo},
    {1074034508,FILE_env_team_logo}, {1074034580,FILE_env_team_logo}, {1074034652,FILE_env_team_logo},
    {1074034724,FILE_env_team_logo}, {1074034796,FILE_env_team_logo}, {1074034868,FILE_env_team_logo},
    {1074034940,FILE_env_team_logo}, {1074035012,FILE_env_team_logo}, {1074035084,FILE_env_team_logo},
    {1074035156,FILE_env_team_logo}, {1074035228,FILE_env_team_logo}, {1074035300,FILE_env_team_logo},
    {1074035372,FILE_env_team_logo}, {1074035444,FILE_env_team_logo}, {1074035516,FILE_env_team_logo},
    {1074035588,FILE_env_team_logo}, {1074035660,FILE_env_team_logo}, {1074035732,FILE_env_team_logo},
    {1074035804,FILE_env_team_logo}, {1074035876,FILE_env_team_logo}, {1074035948,FILE_env_team_logo},
    {1074036020,FILE_env_team_logo}, {1074036092,FILE_env_team_logo}, {1074036164,FILE_env_team_logo},
    {1074036236,FILE_env_team_logo}, {1074036308,FILE_env_team_logo}, {1074036380,FILE_env_team_logo},
    {1074036452,FILE_env_team_logo}, {1074036524,FILE_env_team_logo} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sFarmPictures[6][30] = {
    { {1073744032,FILE_env_team_logo_aaa}, {1073744104,FILE_env_team_logo_aaa}, {1073744176,FILE_env_team_logo_aaa},
    {1073744248,FILE_env_team_logo_aaa}, {1073744320,FILE_env_team_logo_aaa}, {1073744392,FILE_env_team_logo_aaa},
    {1073744464,FILE_env_team_logo_aaa}, {1073744536,FILE_env_team_logo_aaa}, {1073744608,FILE_env_team_logo_aaa},
    {1073744680,FILE_env_team_logo_aaa}, {1073744752,FILE_env_team_logo_aaa}, {1073744824,FILE_env_team_logo_aaa},
    {1073744896,FILE_env_team_logo_aaa}, {1073744968,FILE_env_team_logo_aaa}, {1073745040,FILE_env_team_logo_aaa},
    {1073745112,FILE_env_team_logo_aaa}, {1073745184,FILE_env_team_logo_aaa}, {1073745256,FILE_env_team_logo_aaa},
    {1073745328,FILE_env_team_logo_aaa}, {1073745400,FILE_env_team_logo_aaa}, {1073745472,FILE_env_team_logo_aaa},
    {1073745544,FILE_env_team_logo_aaa}, {1073745616,FILE_env_team_logo_aaa}, {1073745688,FILE_env_team_logo_aaa},
    {1073745760,FILE_env_team_logo_aaa}, {1073745832,FILE_env_team_logo_aaa}, {1073745904,FILE_env_team_logo_aaa},
    {1073745976,FILE_env_team_logo_aaa}, {1073746048,FILE_env_team_logo_aaa}, {1073746120,FILE_env_team_logo_aaa} },
    { {1073781888,FILE_env_team_logo_aaa}, {1073781960,FILE_env_team_logo_aaa}, {1073782032,FILE_env_team_logo_aaa},
    {1073782104,FILE_env_team_logo_aaa}, {1073782176,FILE_env_team_logo_aaa}, {1073782248,FILE_env_team_logo_aaa},
    {1073782320,FILE_env_team_logo_aaa}, {1073782392,FILE_env_team_logo_aaa}, {1073782464,FILE_env_team_logo_aaa},
    {1073782536,FILE_env_team_logo_aaa}, {1073782608,FILE_env_team_logo_aaa}, {1073782680,FILE_env_team_logo_aaa},
    {1073782752,FILE_env_team_logo_aaa}, {1073782824,FILE_env_team_logo_aaa}, {1073782896,FILE_env_team_logo_aaa},
    {1073782968,FILE_env_team_logo_aaa}, {1073783040,FILE_env_team_logo_aaa}, {1073783112,FILE_env_team_logo_aaa},
    {1073783184,FILE_env_team_logo_aaa}, {1073783256,FILE_env_team_logo_aaa}, {1073783328,FILE_env_team_logo_aaa},
    {1073783400,FILE_env_team_logo_aaa}, {1073783472,FILE_env_team_logo_aaa}, {1073783544,FILE_env_team_logo_aaa},
    {1073783616,FILE_env_team_logo_aaa}, {1073783688,FILE_env_team_logo_aaa}, {1073783760,FILE_env_team_logo_aaa},
    {1073783832,FILE_env_team_logo_aaa}, {1073783904,FILE_env_team_logo_aaa}, {1073783976,FILE_env_team_logo_aaa} },
    { {1073742380,FILE_env_teamlogo_aaa01}, {1073742380,FILE_env_teamlogo_aaa02}, {1073742380,FILE_env_teamlogo_aaa03},
    {1073742364,FILE_env_teamlogo_aaa04}, {1073742380,FILE_env_teamlogo_aaa05}, {1073742380,FILE_env_teamlogo_aaa06},
    {1073742380,FILE_env_teamlogo_aaa07}, {1073742380,FILE_env_teamlogo_aaa08}, {1073742364,FILE_env_teamlogo_aaa09},
    {1073742380,FILE_env_teamlogo_aaa10}, {1073742380,FILE_env_teamlogo_aaa11}, {1073742380,FILE_env_teamlogo_aaa12},
    {1073742380,FILE_env_teamlogo_aaa13}, {1073742380,FILE_env_teamlogo_aaa14}, {1073742380,FILE_env_teamlogo_aaa15},
    {1073742380,FILE_env_teamlogo_aaa16}, {1073742380,FILE_env_teamlogo_aaa17}, {1073742380,FILE_env_teamlogo_aaa18},
    {1073742380,FILE_env_teamlogo_aaa19}, {1073742380,FILE_env_teamlogo_aaa20}, {1073742380,FILE_env_teamlogo_aaa21},
    {1073742380,FILE_env_teamlogo_aaa22}, {1073742380,FILE_env_teamlogo_aaa23}, {1073742380,FILE_env_teamlogo_aaa24},
    {1073742380,FILE_env_teamlogo_aaa25}, {1073742380,FILE_env_teamlogo_aaa26}, {1073742380,FILE_env_teamlogo_aaa27},
    {1073742380,FILE_env_teamlogo_aaa28}, {1073742364,FILE_env_teamlogo_aaa29}, {1073742364,FILE_env_teamlogo_aaa30} },
    { {1073852496,FILE_env_team_logo_aaa}, {1073852568,FILE_env_team_logo_aaa}, {1073852640,FILE_env_team_logo_aaa},
    {1073852712,FILE_env_team_logo_aaa}, {1073852784,FILE_env_team_logo_aaa}, {1073852856,FILE_env_team_logo_aaa},
    {1073852928,FILE_env_team_logo_aaa}, {1073853000,FILE_env_team_logo_aaa}, {1073853072,FILE_env_team_logo_aaa},
    {1073853144,FILE_env_team_logo_aaa}, {1073853216,FILE_env_team_logo_aaa}, {1073853288,FILE_env_team_logo_aaa},
    {1073853360,FILE_env_team_logo_aaa}, {1073853432,FILE_env_team_logo_aaa}, {1073853504,FILE_env_team_logo_aaa},
    {1073853576,FILE_env_team_logo_aaa}, {1073853648,FILE_env_team_logo_aaa}, {1073853720,FILE_env_team_logo_aaa},
    {1073853792,FILE_env_team_logo_aaa}, {1073853864,FILE_env_team_logo_aaa}, {1073853936,FILE_env_team_logo_aaa},
    {1073854008,FILE_env_team_logo_aaa}, {1073854080,FILE_env_team_logo_aaa}, {1073854152,FILE_env_team_logo_aaa},
    {1073854224,FILE_env_team_logo_aaa}, {1073854296,FILE_env_team_logo_aaa}, {1073854368,FILE_env_team_logo_aaa},
    {1073854440,FILE_env_team_logo_aaa}, {1073854512,FILE_env_team_logo_aaa}, {1073854584,FILE_env_team_logo_aaa} },
    { {1073890320,FILE_env_team_logo_aaa}, {1073890392,FILE_env_team_logo_aaa}, {1073890464,FILE_env_team_logo_aaa},
    {1073890536,FILE_env_team_logo_aaa}, {1073890608,FILE_env_team_logo_aaa}, {1073890680,FILE_env_team_logo_aaa},
    {1073890752,FILE_env_team_logo_aaa}, {1073890824,FILE_env_team_logo_aaa}, {1073890896,FILE_env_team_logo_aaa},
    {1073890968,FILE_env_team_logo_aaa}, {1073891040,FILE_env_team_logo_aaa}, {1073891112,FILE_env_team_logo_aaa},
    {1073891184,FILE_env_team_logo_aaa}, {1073891256,FILE_env_team_logo_aaa}, {1073891328,FILE_env_team_logo_aaa},
    {1073891400,FILE_env_team_logo_aaa}, {1073891472,FILE_env_team_logo_aaa}, {1073891544,FILE_env_team_logo_aaa},
    {1073891616,FILE_env_team_logo_aaa}, {1073891688,FILE_env_team_logo_aaa}, {1073891760,FILE_env_team_logo_aaa},
    {1073891832,FILE_env_team_logo_aaa}, {1073891904,FILE_env_team_logo_aaa}, {1073891976,FILE_env_team_logo_aaa},
    {1073892048,FILE_env_team_logo_aaa}, {1073892120,FILE_env_team_logo_aaa}, {1073892192,FILE_env_team_logo_aaa},
    {1073892264,FILE_env_team_logo_aaa}, {1073892336,FILE_env_team_logo_aaa}, {1073892408,FILE_env_team_logo_aaa} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesDB0[6][11] = {
    { {1073749048,FILE_env_team_logo}, {1073749120,FILE_env_team_logo}, {1073749192,FILE_env_team_logo},
    {1073749264,FILE_env_team_logo}, {1073749336,FILE_env_team_logo}, {1073749408,FILE_env_team_logo},
    {1073749480,FILE_env_team_logo}, {1073749552,FILE_env_team_logo}, {1073749624,FILE_env_team_logo},
    {1073749696,FILE_env_team_logo}, {0,0} },
    { {1073824624,FILE_env_team_logo}, {1073824696,FILE_env_team_logo}, {1073824768,FILE_env_team_logo},
    {1073824840,FILE_env_team_logo}, {1073824912,FILE_env_team_logo}, {1073824984,FILE_env_team_logo},
    {1073825056,FILE_env_team_logo}, {1073825128,FILE_env_team_logo}, {1073825200,FILE_env_team_logo},
    {1073825272,FILE_env_team_logo}, {0,0} },
    { {1073742340,FILE_env_scs_teamlogo01}, {1073742340,FILE_env_scs_teamlogo02}, {1073742340,FILE_env_scs_teamlogo03},
    {1073742340,FILE_env_scs_teamlogo04}, {1073742340,FILE_env_scs_teamlogo05}, {1073742340,FILE_env_scs_teamlogo06},
    {1073742340,FILE_env_scs_teamlogo07}, {1073742340,FILE_env_scs_teamlogo08}, {1073742340,FILE_env_scs_teamlogo09},
    {1073742340,FILE_env_scs_teamlogo10}, {0,0} },
    { {1073963952,FILE_env_team_logo}, {1073964024,FILE_env_team_logo}, {1073964096,FILE_env_team_logo},
    {1073964168,FILE_env_team_logo}, {1073964240,FILE_env_team_logo}, {1073964312,FILE_env_team_logo},
    {1073964384,FILE_env_team_logo}, {1073964456,FILE_env_team_logo}, {1073964528,FILE_env_team_logo},
    {1073964600,FILE_env_team_logo}, {0,0} },
    { {1074036832,FILE_env_team_logo}, {1074036904,FILE_env_team_logo}, {1074036976,FILE_env_team_logo},
    {1074037048,FILE_env_team_logo}, {1074037120,FILE_env_team_logo}, {1074037192,FILE_env_team_logo},
    {1074037264,FILE_env_team_logo}, {1074037336,FILE_env_team_logo}, {1074037408,FILE_env_team_logo},
    {1074037480,FILE_env_team_logo}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesFC0[6][5] = {
    { {1073750272,FILE_env_team_logo}, {1073750056,FILE_env_team_logo}, {1073750128,FILE_env_team_logo},
    {1073750344,FILE_env_team_logo}, {0,0} },
    { {1073825488,FILE_env_team_logo}, {1073825560,FILE_env_team_logo}, {1073825632,FILE_env_team_logo},
    {1073825776,FILE_env_team_logo}, {0,0} },
    { {1073742364,FILE_env_mii_teamlogo01}, {1073742412,FILE_env_mii_teamlogo02}, {1073742412,FILE_env_mii_teamlogo03},
    {1073742364,FILE_env_mii_teamlogo04}, {0,0} },
    { {1073964672,FILE_env_team_logo}, {1073964744,FILE_env_team_logo}, {1073964816,FILE_env_team_logo},
    {1073964888,FILE_env_team_logo}, {0,0} },
    { {1074037552,FILE_env_team_logo}, {1074037624,FILE_env_team_logo}, {1074037696,FILE_env_team_logo},
    {1074037768,FILE_env_team_logo}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sTeamPicturesAlt[6][33] = {
    { {0,0}, {1073742436,FILE_env_teamlogo01}, {1073742436,FILE_env_teamlogo02}, {1073742436,FILE_env_teamlogo03},
    {1073742432,FILE_env_teamlogo04}, {1073742436,FILE_env_teamlogo05}, {1073742436,FILE_env_teamlogo06},
    {1073742436,FILE_env_teamlogo07}, {1073742436,FILE_env_teamlogo08}, {1073742432,FILE_env_teamlogo09},
    {1073742436,FILE_env_teamlogo10}, {1073742436,FILE_env_teamlogo11}, {1073742436,FILE_env_teamlogo12},
    {1073742436,FILE_env_teamlogo13}, {1073742436,FILE_env_teamlogo14}, {1073742436,FILE_env_teamlogo15},
    {1073742436,FILE_env_teamlogo16}, {1073742436,FILE_env_teamlogo17}, {1073742436,FILE_env_teamlogo18},
    {1073742436,FILE_env_teamlogo19}, {1073742436,FILE_env_teamlogo20}, {1073742436,FILE_env_teamlogo21},
    {1073742436,FILE_env_teamlogo22}, {1073742436,FILE_env_teamlogo23}, {1073742436,FILE_env_teamlogo24},
    {1073742436,FILE_env_teamlogo25}, {1073742436,FILE_env_teamlogo26}, {1073742436,FILE_env_teamlogo27},
    {1073742436,FILE_env_teamlogo28}, {1073742432,FILE_env_teamlogo29}, {1073742432,FILE_env_teamlogo30},
    {1073742432,FILE_env_teamlogo31}, {1073742432,FILE_env_teamlogo32} },
    { {0,0}, {1073742364,FILE_env_teamlogo01}, {1073742364,FILE_env_teamlogo02}, {1073742364,FILE_env_teamlogo03},
    {1073742360,FILE_env_teamlogo04}, {1073742364,FILE_env_teamlogo05}, {1073742364,FILE_env_teamlogo06},
    {1073742364,FILE_env_teamlogo07}, {1073742364,FILE_env_teamlogo08}, {1073742360,FILE_env_teamlogo09},
    {1073742364,FILE_env_teamlogo10}, {1073742364,FILE_env_teamlogo11}, {1073742364,FILE_env_teamlogo12},
    {1073742364,FILE_env_teamlogo13}, {1073742364,FILE_env_teamlogo14}, {1073742364,FILE_env_teamlogo15},
    {1073742364,FILE_env_teamlogo16}, {1073742364,FILE_env_teamlogo17}, {1073742364,FILE_env_teamlogo18},
    {1073742364,FILE_env_teamlogo19}, {1073742364,FILE_env_teamlogo20}, {1073742364,FILE_env_teamlogo21},
    {1073742364,FILE_env_teamlogo22}, {1073742364,FILE_env_teamlogo23}, {1073742364,FILE_env_teamlogo24},
    {1073742364,FILE_env_teamlogo25}, {1073742364,FILE_env_teamlogo26}, {1073742364,FILE_env_teamlogo27},
    {1073742364,FILE_env_teamlogo28}, {1073742360,FILE_env_teamlogo29}, {1073742360,FILE_env_teamlogo30},
    {1073742360,FILE_env_teamlogo31}, {1073742360,FILE_env_teamlogo32} },
    { {0,0}, {1073742292,FILE_env_teamlogo01}, {1073742292,FILE_env_teamlogo02}, {1073742292,FILE_env_teamlogo03},
    {1073742288,FILE_env_teamlogo04}, {1073742292,FILE_env_teamlogo05}, {1073742292,FILE_env_teamlogo06},
    {1073742292,FILE_env_teamlogo07}, {1073742292,FILE_env_teamlogo08}, {1073742288,FILE_env_teamlogo09},
    {1073742292,FILE_env_teamlogo10}, {1073742292,FILE_env_teamlogo11}, {1073742292,FILE_env_teamlogo12},
    {1073742292,FILE_env_teamlogo13}, {1073742292,FILE_env_teamlogo14}, {1073742292,FILE_env_teamlogo15},
    {1073742292,FILE_env_teamlogo16}, {1073742292,FILE_env_teamlogo17}, {1073742292,FILE_env_teamlogo18},
    {1073742292,FILE_env_teamlogo19}, {1073742292,FILE_env_teamlogo20}, {1073742292,FILE_env_teamlogo21},
    {1073742292,FILE_env_teamlogo22}, {1073742292,FILE_env_teamlogo23}, {1073742292,FILE_env_teamlogo24},
    {1073742292,FILE_env_teamlogo25}, {1073742292,FILE_env_teamlogo26}, {1073742292,FILE_env_teamlogo27},
    {1073742292,FILE_env_teamlogo28}, {1073742288,FILE_env_teamlogo29}, {1073742288,FILE_env_teamlogo30},
    {1073742288,FILE_env_teamlogo31}, {1073742288,FILE_env_teamlogo32} },
    { {0,0}, {1073742580,FILE_env_teamlogo01}, {1073742580,FILE_env_teamlogo02}, {1073742580,FILE_env_teamlogo03},
    {1073742576,FILE_env_teamlogo04}, {1073742580,FILE_env_teamlogo05}, {1073742580,FILE_env_teamlogo06},
    {1073742580,FILE_env_teamlogo07}, {1073742580,FILE_env_teamlogo08}, {1073742576,FILE_env_teamlogo09},
    {1073742580,FILE_env_teamlogo10}, {1073742580,FILE_env_teamlogo11}, {1073742580,FILE_env_teamlogo12},
    {1073742580,FILE_env_teamlogo13}, {1073742580,FILE_env_teamlogo14}, {1073742580,FILE_env_teamlogo15},
    {1073742580,FILE_env_teamlogo16}, {1073742580,FILE_env_teamlogo17}, {1073742580,FILE_env_teamlogo18},
    {1073742580,FILE_env_teamlogo19}, {1073742580,FILE_env_teamlogo20}, {1073742580,FILE_env_teamlogo21},
    {1073742580,FILE_env_teamlogo22}, {1073742580,FILE_env_teamlogo23}, {1073742580,FILE_env_teamlogo24},
    {1073742580,FILE_env_teamlogo25}, {1073742580,FILE_env_teamlogo26}, {1073742580,FILE_env_teamlogo27},
    {1073742580,FILE_env_teamlogo28}, {1073742576,FILE_env_teamlogo29}, {1073742576,FILE_env_teamlogo30},
    {1073742576,FILE_env_teamlogo31}, {1073742576,FILE_env_teamlogo32} },
    { {0,0}, {1073742508,FILE_env_teamlogo01}, {1073742508,FILE_env_teamlogo02}, {1073742508,FILE_env_teamlogo03},
    {1073742504,FILE_env_teamlogo04}, {1073742508,FILE_env_teamlogo05}, {1073742508,FILE_env_teamlogo06},
    {1073742508,FILE_env_teamlogo07}, {1073742508,FILE_env_teamlogo08}, {1073742504,FILE_env_teamlogo09},
    {1073742508,FILE_env_teamlogo10}, {1073742508,FILE_env_teamlogo11}, {1073742508,FILE_env_teamlogo12},
    {1073742508,FILE_env_teamlogo13}, {1073742508,FILE_env_teamlogo14}, {1073742508,FILE_env_teamlogo15},
    {1073742508,FILE_env_teamlogo16}, {1073742508,FILE_env_teamlogo17}, {1073742508,FILE_env_teamlogo18},
    {1073742508,FILE_env_teamlogo19}, {1073742508,FILE_env_teamlogo20}, {1073742508,FILE_env_teamlogo21},
    {1073742508,FILE_env_teamlogo22}, {1073742508,FILE_env_teamlogo23}, {1073742508,FILE_env_teamlogo24},
    {1073742508,FILE_env_teamlogo25}, {1073742508,FILE_env_teamlogo26}, {1073742508,FILE_env_teamlogo27},
    {1073742508,FILE_env_teamlogo28}, {1073742504,FILE_env_teamlogo29}, {1073742504,FILE_env_teamlogo30},
    {1073742504,FILE_env_teamlogo31}, {1073742504,FILE_env_teamlogo32} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sFarmPicturesAlt[6][30] = {
    { {1073742524,FILE_env_teamlogo_aaa01}, {1073742524,FILE_env_teamlogo_aaa02}, {1073742524,FILE_env_teamlogo_aaa03},
    {1073742508,FILE_env_teamlogo_aaa04}, {1073742524,FILE_env_teamlogo_aaa05}, {1073742524,FILE_env_teamlogo_aaa06},
    {1073742524,FILE_env_teamlogo_aaa07}, {1073742524,FILE_env_teamlogo_aaa08}, {1073742508,FILE_env_teamlogo_aaa09},
    {1073742524,FILE_env_teamlogo_aaa10}, {1073742524,FILE_env_teamlogo_aaa11}, {1073742524,FILE_env_teamlogo_aaa12},
    {1073742524,FILE_env_teamlogo_aaa13}, {1073742524,FILE_env_teamlogo_aaa14}, {1073742524,FILE_env_teamlogo_aaa15},
    {1073742524,FILE_env_teamlogo_aaa16}, {1073742524,FILE_env_teamlogo_aaa17}, {1073742524,FILE_env_teamlogo_aaa18},
    {1073742524,FILE_env_teamlogo_aaa19}, {1073742524,FILE_env_teamlogo_aaa20}, {1073742524,FILE_env_teamlogo_aaa21},
    {1073742524,FILE_env_teamlogo_aaa22}, {1073742524,FILE_env_teamlogo_aaa23}, {1073742524,FILE_env_teamlogo_aaa24},
    {1073742524,FILE_env_teamlogo_aaa25}, {1073742524,FILE_env_teamlogo_aaa26}, {1073742524,FILE_env_teamlogo_aaa27},
    {1073742524,FILE_env_teamlogo_aaa28}, {1073742508,FILE_env_teamlogo_aaa29}, {1073742508,FILE_env_teamlogo_aaa30} },
    { {1073742452,FILE_env_teamlogo_aaa01}, {1073742452,FILE_env_teamlogo_aaa02}, {1073742452,FILE_env_teamlogo_aaa03},
    {1073742436,FILE_env_teamlogo_aaa04}, {1073742452,FILE_env_teamlogo_aaa05}, {1073742452,FILE_env_teamlogo_aaa06},
    {1073742452,FILE_env_teamlogo_aaa07}, {1073742452,FILE_env_teamlogo_aaa08}, {1073742436,FILE_env_teamlogo_aaa09},
    {1073742452,FILE_env_teamlogo_aaa10}, {1073742452,FILE_env_teamlogo_aaa11}, {1073742452,FILE_env_teamlogo_aaa12},
    {1073742452,FILE_env_teamlogo_aaa13}, {1073742452,FILE_env_teamlogo_aaa14}, {1073742452,FILE_env_teamlogo_aaa15},
    {1073742452,FILE_env_teamlogo_aaa16}, {1073742452,FILE_env_teamlogo_aaa17}, {1073742452,FILE_env_teamlogo_aaa18},
    {1073742452,FILE_env_teamlogo_aaa19}, {1073742452,FILE_env_teamlogo_aaa20}, {1073742452,FILE_env_teamlogo_aaa21},
    {1073742452,FILE_env_teamlogo_aaa22}, {1073742452,FILE_env_teamlogo_aaa23}, {1073742452,FILE_env_teamlogo_aaa24},
    {1073742452,FILE_env_teamlogo_aaa25}, {1073742452,FILE_env_teamlogo_aaa26}, {1073742452,FILE_env_teamlogo_aaa27},
    {1073742452,FILE_env_teamlogo_aaa28}, {1073742436,FILE_env_teamlogo_aaa29}, {1073742436,FILE_env_teamlogo_aaa30} },
    { {1073742380,FILE_env_teamlogo_aaa01}, {1073742380,FILE_env_teamlogo_aaa02}, {1073742380,FILE_env_teamlogo_aaa03},
    {1073742364,FILE_env_teamlogo_aaa04}, {1073742380,FILE_env_teamlogo_aaa05}, {1073742380,FILE_env_teamlogo_aaa06},
    {1073742380,FILE_env_teamlogo_aaa07}, {1073742380,FILE_env_teamlogo_aaa08}, {1073742364,FILE_env_teamlogo_aaa09},
    {1073742380,FILE_env_teamlogo_aaa10}, {1073742380,FILE_env_teamlogo_aaa11}, {1073742380,FILE_env_teamlogo_aaa12},
    {1073742380,FILE_env_teamlogo_aaa13}, {1073742380,FILE_env_teamlogo_aaa14}, {1073742380,FILE_env_teamlogo_aaa15},
    {1073742380,FILE_env_teamlogo_aaa16}, {1073742380,FILE_env_teamlogo_aaa17}, {1073742380,FILE_env_teamlogo_aaa18},
    {1073742380,FILE_env_teamlogo_aaa19}, {1073742380,FILE_env_teamlogo_aaa20}, {1073742380,FILE_env_teamlogo_aaa21},
    {1073742380,FILE_env_teamlogo_aaa22}, {1073742380,FILE_env_teamlogo_aaa23}, {1073742380,FILE_env_teamlogo_aaa24},
    {1073742380,FILE_env_teamlogo_aaa25}, {1073742380,FILE_env_teamlogo_aaa26}, {1073742380,FILE_env_teamlogo_aaa27},
    {1073742380,FILE_env_teamlogo_aaa28}, {1073742364,FILE_env_teamlogo_aaa29}, {1073742364,FILE_env_teamlogo_aaa30} },
    { {1073742668,FILE_env_teamlogo_aaa01}, {1073742668,FILE_env_teamlogo_aaa02}, {1073742668,FILE_env_teamlogo_aaa03},
    {1073742652,FILE_env_teamlogo_aaa04}, {1073742668,FILE_env_teamlogo_aaa05}, {1073742668,FILE_env_teamlogo_aaa06},
    {1073742668,FILE_env_teamlogo_aaa07}, {1073742668,FILE_env_teamlogo_aaa08}, {1073742652,FILE_env_teamlogo_aaa09},
    {1073742668,FILE_env_teamlogo_aaa10}, {1073742668,FILE_env_teamlogo_aaa11}, {1073742668,FILE_env_teamlogo_aaa12},
    {1073742668,FILE_env_teamlogo_aaa13}, {1073742668,FILE_env_teamlogo_aaa14}, {1073742668,FILE_env_teamlogo_aaa15},
    {1073742668,FILE_env_teamlogo_aaa16}, {1073742668,FILE_env_teamlogo_aaa17}, {1073742668,FILE_env_teamlogo_aaa18},
    {1073742668,FILE_env_teamlogo_aaa19}, {1073742668,FILE_env_teamlogo_aaa20}, {1073742668,FILE_env_teamlogo_aaa21},
    {1073742668,FILE_env_teamlogo_aaa22}, {1073742668,FILE_env_teamlogo_aaa23}, {1073742668,FILE_env_teamlogo_aaa24},
    {1073742668,FILE_env_teamlogo_aaa25}, {1073742668,FILE_env_teamlogo_aaa26}, {1073742668,FILE_env_teamlogo_aaa27},
    {1073742668,FILE_env_teamlogo_aaa28}, {1073742652,FILE_env_teamlogo_aaa29}, {1073742652,FILE_env_teamlogo_aaa30} },
    { {1073742596,FILE_env_teamlogo_aaa01}, {1073742596,FILE_env_teamlogo_aaa02}, {1073742596,FILE_env_teamlogo_aaa03},
    {1073742580,FILE_env_teamlogo_aaa04}, {1073742596,FILE_env_teamlogo_aaa05}, {1073742596,FILE_env_teamlogo_aaa06},
    {1073742596,FILE_env_teamlogo_aaa07}, {1073742596,FILE_env_teamlogo_aaa08}, {1073742580,FILE_env_teamlogo_aaa09},
    {1073742596,FILE_env_teamlogo_aaa10}, {1073742596,FILE_env_teamlogo_aaa11}, {1073742596,FILE_env_teamlogo_aaa12},
    {1073742596,FILE_env_teamlogo_aaa13}, {1073742596,FILE_env_teamlogo_aaa14}, {1073742596,FILE_env_teamlogo_aaa15},
    {1073742596,FILE_env_teamlogo_aaa16}, {1073742596,FILE_env_teamlogo_aaa17}, {1073742596,FILE_env_teamlogo_aaa18},
    {1073742596,FILE_env_teamlogo_aaa19}, {1073742596,FILE_env_teamlogo_aaa20}, {1073742596,FILE_env_teamlogo_aaa21},
    {1073742596,FILE_env_teamlogo_aaa22}, {1073742596,FILE_env_teamlogo_aaa23}, {1073742596,FILE_env_teamlogo_aaa24},
    {1073742596,FILE_env_teamlogo_aaa25}, {1073742596,FILE_env_teamlogo_aaa26}, {1073742596,FILE_env_teamlogo_aaa27},
    {1073742596,FILE_env_teamlogo_aaa28}, {1073742580,FILE_env_teamlogo_aaa29}, {1073742580,FILE_env_teamlogo_aaa30} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesDB0Alt[6][11] = {
    { {1073742484,FILE_env_scs_teamlogo01}, {1073742484,FILE_env_scs_teamlogo02}, {1073742484,FILE_env_scs_teamlogo03},
    {1073742484,FILE_env_scs_teamlogo04}, {1073742484,FILE_env_scs_teamlogo05}, {1073742484,FILE_env_scs_teamlogo06},
    {1073742484,FILE_env_scs_teamlogo07}, {1073742484,FILE_env_scs_teamlogo08}, {1073742484,FILE_env_scs_teamlogo09},
    {1073742484,FILE_env_scs_teamlogo10}, {0,0} },
    { {1073742412,FILE_env_scs_teamlogo01}, {1073742412,FILE_env_scs_teamlogo02}, {1073742412,FILE_env_scs_teamlogo03},
    {1073742412,FILE_env_scs_teamlogo04}, {1073742412,FILE_env_scs_teamlogo05}, {1073742412,FILE_env_scs_teamlogo06},
    {1073742412,FILE_env_scs_teamlogo07}, {1073742412,FILE_env_scs_teamlogo08}, {1073742412,FILE_env_scs_teamlogo09},
    {1073742412,FILE_env_scs_teamlogo10}, {0,0} },
    { {1073742340,FILE_env_scs_teamlogo01}, {1073742340,FILE_env_scs_teamlogo02}, {1073742340,FILE_env_scs_teamlogo03},
    {1073742340,FILE_env_scs_teamlogo04}, {1073742340,FILE_env_scs_teamlogo05}, {1073742340,FILE_env_scs_teamlogo06},
    {1073742340,FILE_env_scs_teamlogo07}, {1073742340,FILE_env_scs_teamlogo08}, {1073742340,FILE_env_scs_teamlogo09},
    {1073742340,FILE_env_scs_teamlogo10}, {0,0} },
    { {1073742628,FILE_env_scs_teamlogo01}, {1073742628,FILE_env_scs_teamlogo02}, {1073742628,FILE_env_scs_teamlogo03},
    {1073742628,FILE_env_scs_teamlogo04}, {1073742628,FILE_env_scs_teamlogo05}, {1073742628,FILE_env_scs_teamlogo06},
    {1073742628,FILE_env_scs_teamlogo07}, {1073742628,FILE_env_scs_teamlogo08}, {1073742628,FILE_env_scs_teamlogo09},
    {1073742628,FILE_env_scs_teamlogo10}, {0,0} },
    { {1073742556,FILE_env_scs_teamlogo01}, {1073742556,FILE_env_scs_teamlogo02}, {1073742556,FILE_env_scs_teamlogo03},
    {1073742556,FILE_env_scs_teamlogo04}, {1073742556,FILE_env_scs_teamlogo05}, {1073742556,FILE_env_scs_teamlogo06},
    {1073742556,FILE_env_scs_teamlogo07}, {1073742556,FILE_env_scs_teamlogo08}, {1073742556,FILE_env_scs_teamlogo09},
    {1073742556,FILE_env_scs_teamlogo10}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesFC0Alt[6][5] = {
    { {1073742508,FILE_env_mii_teamlogo01}, {1073742484,FILE_env_mii_teamlogo02}, {1073742484,FILE_env_mii_teamlogo03},
    {1073742508,FILE_env_mii_teamlogo04}, {0,0} },
    { {1073742436,FILE_env_mii_teamlogo01}, {1073742412,FILE_env_mii_teamlogo02}, {1073742412,FILE_env_mii_teamlogo03},
    {1073742436,FILE_env_mii_teamlogo04}, {0,0} },
    { {1073742364,FILE_env_mii_teamlogo01}, {1073742412,FILE_env_mii_teamlogo02}, {1073742412,FILE_env_mii_teamlogo03},
    {1073742364,FILE_env_mii_teamlogo04}, {0,0} },
    { {1073742652,FILE_env_mii_teamlogo01}, {1073742628,FILE_env_mii_teamlogo02}, {1073742628,FILE_env_mii_teamlogo03},
    {1073742652,FILE_env_mii_teamlogo04}, {0,0} },
    { {1073742580,FILE_env_mii_teamlogo01}, {1073742556,FILE_env_mii_teamlogo02}, {1073742556,FILE_env_mii_teamlogo03},
    {1073742580,FILE_env_mii_teamlogo04}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
#pragma cplusplus on
/* Loads the picture of a team logo by its team and kind, from the tables of clubs, farm teams, Success, Miis and
   leagues. */
extern "C" void TeamLogo_LoadPicture(void *arg0) {
    struct Base {
        u8 pad0[0xE0];
        u8 useAlt;
        u8 padE1[0x3];
        s32 id;
        u8 padE8[0x8];
    };
    struct Sprite {
        u8 pad0[0x100];
        void setPicture(s32 resource, s32 archive) { Picture_Load(this, archive, resource); }
        void setSmooth(s32 on) { Picture_SetLinearFilter(this, on); }
    };
    struct Panel : public Base, public Sprite {
        s32 mode;
        s32 source;
        u8 group[4];
        void *player;
    };
    Panel *panel = (Panel *)arg0;

    if (Team_IsNone(panel->id) || Team_IsMlb(panel->id)) {
        if (panel->mode == 5) {
            TeamLogo_SetPicture(panel, FILE_env_team_logo, 0);
        } else if (panel->useAlt) {
            panel->setPicture(sTeamPicturesAlt[panel->mode][panel->id].resource, sTeamPicturesAlt[panel->mode][panel->id].archive);
            panel->setSmooth(panel->mode == 2);
        } else {
            panel->setPicture(sTeamPictures[panel->mode][panel->id].resource, sTeamPictures[panel->mode][panel->id].archive);
            panel->setSmooth(panel->mode == 2);
        }
    } else if (Team_IsMinorLeague(panel->id)) {
        if (panel->mode == 5) {
            TeamLogo_SetPicture(panel, FILE_env_team_logo, 0);
        } else if (panel->useAlt) {
            s32 index = panel->id - 0x5D;
            panel->setPicture(sFarmPicturesAlt[panel->mode][index].resource, sFarmPicturesAlt[panel->mode][index].archive);
            panel->setSmooth(panel->mode == 2);
        } else {
            s32 index = panel->id - 0x5D;
            panel->setPicture(sFarmPictures[panel->mode][index].resource, sFarmPictures[panel->mode][index].archive);
            panel->setSmooth(panel->mode == 2);
        }
    } else if (Team_IsLeagueLogo(panel->id)) {
        if (panel->mode == 5) {
            TeamLogo_SetPicture(panel, FILE_env_team_logo, 0);
        } else if (!panel->useAlt) {
            s32 index = panel->id - 0x93;
            panel->setPicture(sLeaguePictures[panel->mode][index].resource, sLeaguePictures[panel->mode][index].archive);
            panel->setSmooth(panel->mode == 2);
        }
    } else if (Team_IsArrange(panel->id) || Team_IsExpansion(panel->id)) {
        switch (panel->source) {
        case 1:
            TeamLogo_ShowArrangeTeam(panel, (void *)Arrange_BuildWorkTeam(panel->group[0], panel->group[1], panel->group[2], panel->group[3],
                                          panel->player));
            break;
        case 2:
            TeamLogo_ShowRecord(panel, (u8 *)panel->player);
            break;
        }
    } else if (Team_IsSuccess(panel->id)) {
        s32 index = panel->id - 0x43;
        if (panel->useAlt) {
            panel->setPicture(sPicturesDB0Alt[panel->mode][index].resource, sPicturesDB0Alt[panel->mode][index].archive);
            panel->setSmooth(panel->mode == 2);
        } else {
            panel->setPicture(sPicturesDB0[panel->mode][index].resource, sPicturesDB0[panel->mode][index].archive);
            panel->setSmooth(panel->mode == 2);
        }
    } else if (Team_IsMii(panel->id)) {
        s32 index = panel->id - 0x4D;
        if (panel->useAlt) {
            if (panel->mode != 2) {
                panel->setPicture(sPicturesFC0Alt[panel->mode][index].resource, sPicturesFC0Alt[panel->mode][index].archive);
                panel->setSmooth(panel->mode == 2);
            }
        } else {
            if (panel->mode != 2) {
                panel->setPicture(sPicturesFC0[panel->mode][index].resource, sPicturesFC0[panel->mode][index].archive);
                panel->setSmooth(panel->mode == 2);
            }
        }
    } else if (Team_IsPlayerList(panel->id)) {
        TeamLogo_CreateListDrawing((u8 *)panel);
    }
    TeamLogo_ShowKind(panel);
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_propagation reset

/* Changes the team whose logo is shown. */
void TeamLogo_SetTeam(TeamLogo *self, s32 arg1) {
    if (self->unk1F0 != 5) {
        if (Team_IsMlb(arg1) || Team_IsArrange(arg1) || Team_IsExpansion(arg1) || Team_IsLeagueLogo(arg1) ||
            Team_IsPlayerList(arg1) || Team_IsSuccess(arg1) || Team_IsMii(arg1) || Team_IsMinorLeague(arg1)) {
            self->unkE4 = arg1;
        } else {
            self->unkE4 = 0x92;
        }
        self->unk1F4 = 0;
        self->unk1F8 = 0;
        self->unk1F9 = 0xFF;
        self->unk1FA = 0x92;
        self->unk1FB = 0;
        M2C_FIELD(self, s32 *, 0x1FC) = 0;
        TeamLogo_LoadPicture(self);
    }
}

#pragma dont_inline on
/* Changes the team and the kind of a team logo. */
void TeamLogo_SetTeamAndKind(TeamLogo *self, s32 arg1, s32 arg2) {
    if (arg2 == 5) {
        TeamLogo_SetKind(self, arg2);
    } else {
        self->unk1F0 = arg2;
    }
    if (arg2 == 2) {
        Picture_SetInset((u8 *)self + 0xF0, 1.0f);
    } else {
        Picture_SetInset((u8 *)self + 0xF0, 0.0f);
    }
    TeamLogo_SetTeam(self, arg1);
    TeamLogo_LoadPicture(self);
}

#pragma dont_inline off
#pragma opt_propagation off
/* Tells which file has the logo of a team. */
void *TeamLogo_GetFile(s32 id) {

    if (Team_IsMlb(id)) {
        return (void *)sTeamPictures[2][id].archive;
    }
    if (Team_IsMinorLeague(id)) {
        s32 index = id - 0x5D;
        return (void *)sFarmPictures[2][index].archive;
    }
    if (Team_IsArrange(id)) {
        u8 *p = Arrange_GetTeam(id);
        if (p[0x5D] & 2) {
            return TeamMarkPicture_GetFile(p[0x59]);
        }
        return (void *)sTeamPictures[2][p[2]].archive;
    }
    if (Team_IsSuccess(id)) {
        s32 index = id - 0x43;
        return (void *)sPicturesDB0[2][index].archive;
    }
    if (Team_IsMii(id)) {
        s32 index = id - 0x4D;
        return (void *)sPicturesFC0[2][index].archive;
    }
    return 0;
}
#pragma opt_propagation reset
extern s32 TeamLogo_CreateArrangeDrawing(TeamLogo *, s32);
extern void fn_1_23E2F0(void *, s32);
/* Shows the logo of an Arrange team from the data of its look. */
s32 TeamLogo_ShowRecord(void *arg0, u8 *arg1) {
    extern void TeamLogo_ShowKind(void *);
    s32 state = ((TeamLogo *)arg0)->unk1F0;

    ((TeamLogo *)arg0)->unk1F4 = 2;
    ((TeamLogo *)arg0)->unk1F8 = 0;
    ((TeamLogo *)arg0)->unk1F9 = 0xFF;
    ((TeamLogo *)arg0)->unk1FA = 0x92;
    ((TeamLogo *)arg0)->unk1FB = 0;
    ((TeamLogo *)arg0)->unk1FC = arg1;
    if (state == 5) {
        TeamLogo_SetPicture(arg0, FILE_env_team_logo, 0);
    } else if (state == 1) {
        if (((TeamLogo *)arg0)->unk200 == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 1);
        }
        if (((TeamLogo *)arg0)->unk1FC != 0) {
            TeamMark_ShowRecord(((TeamLogo *)arg0)->unk200, ((TeamLogo *)arg0)->unk1FC);
        }
    } else if (state == 0) {
        if (((TeamLogo *)arg0)->unk204 == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 0);
        }
        if (((TeamLogo *)arg0)->unk1FC != 0) {
            TeamFlag_ShowRecord(((TeamLogo *)arg0)->unk204, ((TeamLogo *)arg0)->unk1FC);
        }
    } else if (state == 2) {
        u8 *info;
        if (((TeamLogo *)arg0)->teamMarkPicture == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 2);
        }
        info = ((TeamLogo *)arg0)->unk1FC;
        if (info != 0) {
            u8 side = info[0x18];
            TeamMarkPicture_SetMark(((TeamLogo *)arg0)->teamMarkPicture, info[0x17]);
            TeamMarkPicture_SetColor(((TeamLogo *)arg0)->teamMarkPicture, side);
        }
    } else if (state == 4) {
        if (((TeamLogo *)arg0)->unk200 == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 4);
        }
        if (((TeamLogo *)arg0)->unk1FC != 0) {
            TeamMark_ShowRecord(((TeamLogo *)arg0)->unk200, ((TeamLogo *)arg0)->unk1FC);
        }
    } else if (state == 3) {
        if (((TeamLogo *)arg0)->unk204 == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 3);
        }
        if (((TeamLogo *)arg0)->unk1FC != 0) {
            TeamFlag_ShowRecord(((TeamLogo *)arg0)->unk204, ((TeamLogo *)arg0)->unk1FC);
        }
    }
    TeamLogo_ShowKind(arg0);
}

/* Shows the logo of a team made in Arrange. */
s32 TeamLogo_ShowArrangeTeam(void *arg0, void *arg1) {
    TeamLogo *self = (TeamLogo *)arg0;
    extern void TeamLogo_ShowKind(void *);
    s32 state = self->unk1F0;
    u8 *info = (u8 *)arg1 + 0x42;

    self->unk1F4 = 1;
    self->unk1F8 = M2C_FIELD(arg1, u8 *, 0);
    self->unk1F9 = M2C_FIELD(arg1, u8 *, 1);
    self->unk1FA = M2C_FIELD(arg1, u8 *, 2);
    self->unk1FB = M2C_FIELD(arg1, u8 *, 0x2445);
    self->unk1FC = info;
    if (state == 5) {
        TeamLogo_SetPicture(self, FILE_env_team_logo, 0);
    } else if (state == 1) {
        if (self->unk200 == 0) {
            TeamLogo_CreateArrangeDrawing(self, 1);
        }
        if (arg1 != 0) {
            TeamMark_ShowTeam(self->unk200, arg1);
        }
    } else if (state == 0) {
        if (self->unk204 == 0) {
            TeamLogo_CreateArrangeDrawing(self, 0);
        }
        if (self->unk1FC != 0) {
            TeamFlag_ShowSlot(self->unk204, arg1);
        }
    } else if (state == 2) {
        if (info[0x1B] & 2) {
            u8 side;
            if (self->teamMarkPicture == 0) {
                TeamLogo_CreateArrangeDrawing(self, 2);
            }
            side = info[0x18];
            TeamMarkPicture_SetMark(self->teamMarkPicture, info[0x17]);
            TeamMarkPicture_SetColor(self->teamMarkPicture, side);
        } else {
            TeamLogo_SetTeam(self, M2C_FIELD(arg1, u8 *, 2));
        }
    } else if (state == 4) {
        if (self->unk200 == 0) {
            TeamLogo_CreateArrangeDrawing(self, 4);
        }
        if (arg1 != 0) {
            TeamMark_ShowTeam(self->unk200, arg1);
        }
    } else if (state == 3) {
        if (self->unk204 == 0) {
            TeamLogo_CreateArrangeDrawing(self, 3);
        }
        if (self->unk1FC != 0) {
            TeamFlag_ShowSlot(self->unk204, arg1);
        }
    }
    TeamLogo_ShowKind(self);
}

#pragma dont_inline reset
/* Shows a made-up mark for a club, of one colour for each side. */
void TeamLogo_ShowDefaultMark(void *arg0, s32 arg1, s32 arg2) {
    u8 group[0x2448];

    ArrangeTeam_CreatePlayers(group);
    group[2] = arg1;
    group[0x59] = 0xC;
    group[0x5A] = arg2 != 0;
    group[0x5D] = 2;
    TeamLogo_ShowArrangeTeam(arg0, group);
    fn_1_2CF18(group, -1);
}

/* Prepares the forty empty players of an Arrange team. */
void *ArrangeTeam_CreatePlayers(void *arg0) {
    __construct_array((u8 *)arg0 + 0x7C, Player_Create, Player_Destroy, 0xE4, 0x28);
    return arg0;
}

#pragma cplusplus on
/* Creates, the first time it is needed, the icon, the mark or the big picture of an Arrange team inside a logo. */
extern "C" s32 TeamLogo_CreateArrangeDrawing(TeamLogo *self, s32 arg1) {
    if (arg1 == 0 || arg1 == 3) {
        if (self->unk204 != 0) {
            return 1;
        }
        if (self->unkE0 != 0) {
            self->unk204 = TeamFlag_CreateOtherIn(self);
        } else {
            self->unk204 = TeamFlag_CreateIn(self);
        }
        if (self->unk204 == 0) {
            return 0;
        }
        Pane_SetRoot(self->unk204, 0);
        M2C_FIELD(self, V2443C0 **, 0x204)->vf10(0);
        TeamFlag_SetCapColor(self->unk204, 9);
        TeamFlag_SetLetter(self->unk204, 1, 0x13);
    } else if (arg1 == 1 || arg1 == 4) {
        if (self->unk200 != 0) {
            return 1;
        }
        if (self->unkE0 != 0) {
            self->unk200 = TeamMark_CreateOtherIn(self, -1);
        } else {
            self->unk200 = TeamMark_CreateIn(self, -1);
        }
        if (self->unk200 == 0) {
            return 0;
        }
        fn_1_23E2F0(self->unk200, 0);
        Pane_SetRoot(self->unk200, 0);
        M2C_FIELD(self, V2443C0 **, 0x200)->vf10(0);
    } else if (arg1 == 2) {
        if (self->teamMarkPicture != 0) {
            return 1;
        }
        self->teamMarkPicture = TeamMarkPicture_Create(self, self->unk1FC[0x17]);
        if (self->teamMarkPicture == 0) {
            return 0;
        }
        Pane_SetRoot(self->teamMarkPicture, 0);
        M2C_FIELD(self, V2443C0 **, 0x208)->vf10(0);
    }
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_23E2F0(void *arg0, s32 arg1) {
    ((V244B94 *)((u8 *)arg0 + 0x2D0))->vf10();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Creates the drawing that stands for a list of players without a club inside a logo. */
extern "C" void TeamLogo_CreateListDrawing(u8 *arg0) {
    TeamLogo *self = (TeamLogo *)arg0;
    if (self->playerListMark == 0) {
        self->playerListMark = PlayerListMark_New((u8 *)self);
        Pane_SetRoot(self->playerListMark, 0);
    }
    fn_1_85874(self->playerListMark, self->unk1F0 != 0);
    PlayerListMark_Show(self->playerListMark, self->unkE4);
    (*(V2443C0 **)((u8 *)self + 0x20C))->vf10(0);
}
#pragma cplusplus reset

extern s32 TeamLogo_ShowArrangeTeam(void *, void *);

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
void *lbl_1_data_63810[16] = {
    0, 0, (void *)TeamLogo_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
