/* Functions from 0x00236D68 to 0x0024FF18 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Memory_Delete(void *);
extern void Pane_Destroy(void *, s32);
#pragma cplusplus on
class Fn24036CDel { public: virtual ~Fn24036CDel(); };
#pragma cplusplus reset
#pragma cplusplus on
class V2443C0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
class V244B94 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(void *);
};
#pragma cplusplus reset
extern void *PlayerListMark_New(void *);
extern void fn_1_85874(void *, s32);
extern void PlayerListMark_Show(void *, s32);
extern void Player_Create(void *);
extern void Player_Destroy(void *, s32);
extern void Picture_Load(void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *Picture_Create(void *);
extern void Picture_Destroy();
extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetAutoPos(void *, s32);
extern void Picture_SetInset(void *, f32);
extern void TeamLogo_SetPicture(void *, s32, s32);
extern u32 Node_IsVisible(void *);

extern void TeamLogo_LoadPicture(void *);
extern u8 *Arrange_GetTeam(s32);
extern void *Pane_Create(void *);


extern void Picture_SetLinearFilter(void *, s32);
extern void Memory_Delete(void *);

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
extern void TeamLogo_SetTeam(void *, s32);
extern void *ArrangeTeam_CreatePlayers(void *);
extern void *fn_1_2CF18(void *, s32);


#pragma dont_inline off

#pragma dont_inline reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off

extern void *TeamLogo_Create(void *, void *, s32);
extern s32 TeamLogo_Init(void *);
extern void TeamLogo_SetTeamAndKind(void *, s32, s32);


#pragma dont_inline on

#pragma dont_inline reset

extern void *lbl_1_data_63810[];
#pragma dont_inline on

#pragma dont_inline reset

/* Prepares a team logo without a team yet. */
void *TeamLogo_Create(void *arg0, void *arg1, s32 arg2) {
    Pane_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_63810);
    M2C_FIELD(arg0, void **, 0xDC) = arg1;
    M2C_FIELD(arg0, u8 *, 0xE0) = arg2;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0x92;
    Picture_Create((u8 *)arg0 + 0xF0);
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    M2C_FIELD(arg0, u8 *, 0x1F8) = 0;
    M2C_FIELD(arg0, u8 *, 0x1F9) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x1FA) = 0x92;
    M2C_FIELD(arg0, u8 *, 0x1FB) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 0;
    return arg0;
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
void TeamLogo_SetKind(void *arg0, s32 arg1) {
    if (arg1 == 5) {
        TeamLogo_SetPicture(arg0, 0x687, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1F0) = arg1;
    }
    if (arg1 == 2) {
        Picture_SetInset((u8 *)arg0 + 0xF0, 1.0f);
    } else {
        Picture_SetInset((u8 *)arg0 + 0xF0, 0.0f);
    }
    TeamLogo_LoadPicture(arg0);
}

#pragma dont_inline on
#pragma cplusplus on
/* Makes a team logo show a given picture. */
extern "C" void TeamLogo_SetPicture(void *arg0, s32 arg1, s32 arg2) {
    Fn23D1B4Cls *obj = (Fn23D1B4Cls *)arg0;

    M2C_FIELD(arg0, s32 *, 0x1F0) = 5;
    Picture_SetAutoPos(&obj->sub, 0);
    Picture_Load(&obj->sub, arg1, arg2);
}

#pragma cplusplus on
extern "C" s32 Team_IsMlb(s32);
extern "C" s32 Team_IsArrange(s32);
extern "C" s32 Team_IsExpansion(s32);
extern "C" s32 Team_IsNone(s32);
extern "C" s32 Team_IsLeagueLogo(s32);
extern "C" s32 Team_IsSuccess(s32);
extern "C" s32 Team_IsMii(s32);
extern "C" s32 Team_IsMinorLeague(s32);
extern "C" s32 Team_IsPlayerList(s32);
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
typedef struct PictureRef { s32 resource; s32 archive; } PictureRef;
extern s32 TeamLogo_ShowRecord(void *, u8 *);
extern void TeamLogo_CreateListDrawing(u8 *);
extern void *Arrange_BuildWorkTeam(u8, u8, u8, u8, void *);

/* Tells whether a team logo is showing the big mark of an Arrange team. */
s32 TeamLogo_HasBigMark(void *__restrict arg0) {
    void *p = M2C_FIELD(arg0, void **, 0x208);

    if (p != 0 && Node_IsVisible(p) != 0) {
        return 1;
    }
    return 0;
}

#pragma opt_propagation off
#pragma cplusplus on
static PictureRef sLeaguePictures[6][10] = {
    { {1073750632,1671}, {1073750776,1671}, {1073750704,1671}, {1073750416,1671}, {1073750560,1671}, {1073750488,1671}, {1073748400,1671}, {1073749768,1671}, {1073749912,1671}, {0,0} },
    { {1073826064,1671}, {1073826208,1671}, {1073826136,1671}, {1073825848,1671}, {1073825992,1671}, {1073825920,1671}, {1073823780,1671}, {1073825344,1671}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sTeamPictures[6][33] = {
    { {1073749840,1671}, {1073746096,1671}, {1073746168,1671}, {1073746240,1671}, {1073746312,1671}, {1073746384,1671}, {1073746456,1671}, {1073746528,1671}, {1073746600,1671}, {1073746672,1671}, {1073746744,1671}, {1073746816,1671}, {1073746888,1671}, {1073746960,1671}, {1073747032,1671}, {1073747104,1671}, {1073747176,1671}, {1073747248,1671}, {1073747320,1671}, {1073747392,1671}, {1073747464,1671}, {1073747536,1671}, {1073747608,1671}, {1073747680,1671}, {1073747752,1671}, {1073747824,1671}, {1073747896,1671}, {1073747968,1671}, {1073748040,1671}, {1073748112,1671}, {1073748184,1671}, {1073748256,1671}, {1073748328,1671} },
    { {1073825416,1671}, {1073821476,1671}, {1073821548,1671}, {1073821620,1671}, {1073821692,1671}, {1073821764,1671}, {1073821836,1671}, {1073821908,1671}, {1073821980,1671}, {1073822052,1671}, {1073822124,1671}, {1073822196,1671}, {1073822268,1671}, {1073822340,1671}, {1073822412,1671}, {1073822484,1671}, {1073822556,1671}, {1073822628,1671}, {1073822700,1671}, {1073822772,1671}, {1073822844,1671}, {1073822916,1671}, {1073822988,1671}, {1073823060,1671}, {1073823132,1671}, {1073823204,1671}, {1073823276,1671}, {1073823348,1671}, {1073823420,1671}, {1073823492,1671}, {1073823564,1671}, {1073823636,1671}, {1073823708,1671} },
    { {0,0}, {1073742292,224}, {1073742292,228}, {1073742292,229}, {1073742288,230}, {1073742292,231}, {1073742292,232}, {1073742292,233}, {1073742292,234}, {1073742288,235}, {1073742292,236}, {1073742292,237}, {1073742292,238}, {1073742292,239}, {1073742292,240}, {1073742292,241}, {1073742292,242}, {1073742292,243}, {1073742292,244}, {1073742292,245}, {1073742292,246}, {1073742292,247}, {1073742292,248}, {1073742292,249}, {1073742292,250}, {1073742292,251}, {1073742292,252}, {1073742292,253}, {1073742292,254}, {1073742288,255}, {1073742288,256}, {1073742288,257}, {1073742288,258} },
    { {0,0}, {1073961576,1671}, {1073961648,1671}, {1073961720,1671}, {1073961792,1671}, {1073961864,1671}, {1073961936,1671}, {1073962008,1671}, {1073962080,1671}, {1073962152,1671}, {1073962224,1671}, {1073962296,1671}, {1073962368,1671}, {1073962440,1671}, {1073962512,1671}, {1073962584,1671}, {1073962656,1671}, {1073962728,1671}, {1073962800,1671}, {1073962872,1671}, {1073962944,1671}, {1073963016,1671}, {1073963088,1671}, {1073963160,1671}, {1073963232,1671}, {1073963304,1671}, {1073963376,1671}, {1073963448,1671}, {1073963520,1671}, {1073963592,1671}, {1073963664,1671}, {1073963736,1671}, {1073963808,1671} },
    { {0,0}, {1074034292,1671}, {1074034364,1671}, {1074034436,1671}, {1074034508,1671}, {1074034580,1671}, {1074034652,1671}, {1074034724,1671}, {1074034796,1671}, {1074034868,1671}, {1074034940,1671}, {1074035012,1671}, {1074035084,1671}, {1074035156,1671}, {1074035228,1671}, {1074035300,1671}, {1074035372,1671}, {1074035444,1671}, {1074035516,1671}, {1074035588,1671}, {1074035660,1671}, {1074035732,1671}, {1074035804,1671}, {1074035876,1671}, {1074035948,1671}, {1074036020,1671}, {1074036092,1671}, {1074036164,1671}, {1074036236,1671}, {1074036308,1671}, {1074036380,1671}, {1074036452,1671}, {1074036524,1671} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sFarmPictures[6][30] = {
    { {1073744032,4150}, {1073744104,4150}, {1073744176,4150}, {1073744248,4150}, {1073744320,4150}, {1073744392,4150}, {1073744464,4150}, {1073744536,4150}, {1073744608,4150}, {1073744680,4150}, {1073744752,4150}, {1073744824,4150}, {1073744896,4150}, {1073744968,4150}, {1073745040,4150}, {1073745112,4150}, {1073745184,4150}, {1073745256,4150}, {1073745328,4150}, {1073745400,4150}, {1073745472,4150}, {1073745544,4150}, {1073745616,4150}, {1073745688,4150}, {1073745760,4150}, {1073745832,4150}, {1073745904,4150}, {1073745976,4150}, {1073746048,4150}, {1073746120,4150} },
    { {1073781888,4150}, {1073781960,4150}, {1073782032,4150}, {1073782104,4150}, {1073782176,4150}, {1073782248,4150}, {1073782320,4150}, {1073782392,4150}, {1073782464,4150}, {1073782536,4150}, {1073782608,4150}, {1073782680,4150}, {1073782752,4150}, {1073782824,4150}, {1073782896,4150}, {1073782968,4150}, {1073783040,4150}, {1073783112,4150}, {1073783184,4150}, {1073783256,4150}, {1073783328,4150}, {1073783400,4150}, {1073783472,4150}, {1073783544,4150}, {1073783616,4150}, {1073783688,4150}, {1073783760,4150}, {1073783832,4150}, {1073783904,4150}, {1073783976,4150} },
    { {1073742380,4120}, {1073742380,4121}, {1073742380,4122}, {1073742364,4123}, {1073742380,4124}, {1073742380,4125}, {1073742380,4126}, {1073742380,4127}, {1073742364,4128}, {1073742380,4129}, {1073742380,4130}, {1073742380,4131}, {1073742380,4132}, {1073742380,4133}, {1073742380,4134}, {1073742380,4135}, {1073742380,4136}, {1073742380,4137}, {1073742380,4138}, {1073742380,4139}, {1073742380,4140}, {1073742380,4141}, {1073742380,4142}, {1073742380,4143}, {1073742380,4144}, {1073742380,4145}, {1073742380,4146}, {1073742380,4147}, {1073742364,4148}, {1073742364,4149} },
    { {1073852496,4150}, {1073852568,4150}, {1073852640,4150}, {1073852712,4150}, {1073852784,4150}, {1073852856,4150}, {1073852928,4150}, {1073853000,4150}, {1073853072,4150}, {1073853144,4150}, {1073853216,4150}, {1073853288,4150}, {1073853360,4150}, {1073853432,4150}, {1073853504,4150}, {1073853576,4150}, {1073853648,4150}, {1073853720,4150}, {1073853792,4150}, {1073853864,4150}, {1073853936,4150}, {1073854008,4150}, {1073854080,4150}, {1073854152,4150}, {1073854224,4150}, {1073854296,4150}, {1073854368,4150}, {1073854440,4150}, {1073854512,4150}, {1073854584,4150} },
    { {1073890320,4150}, {1073890392,4150}, {1073890464,4150}, {1073890536,4150}, {1073890608,4150}, {1073890680,4150}, {1073890752,4150}, {1073890824,4150}, {1073890896,4150}, {1073890968,4150}, {1073891040,4150}, {1073891112,4150}, {1073891184,4150}, {1073891256,4150}, {1073891328,4150}, {1073891400,4150}, {1073891472,4150}, {1073891544,4150}, {1073891616,4150}, {1073891688,4150}, {1073891760,4150}, {1073891832,4150}, {1073891904,4150}, {1073891976,4150}, {1073892048,4150}, {1073892120,4150}, {1073892192,4150}, {1073892264,4150}, {1073892336,4150}, {1073892408,4150} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesDB0[6][11] = {
    { {1073749048,1671}, {1073749120,1671}, {1073749192,1671}, {1073749264,1671}, {1073749336,1671}, {1073749408,1671}, {1073749480,1671}, {1073749552,1671}, {1073749624,1671}, {1073749696,1671}, {0,0} },
    { {1073824624,1671}, {1073824696,1671}, {1073824768,1671}, {1073824840,1671}, {1073824912,1671}, {1073824984,1671}, {1073825056,1671}, {1073825128,1671}, {1073825200,1671}, {1073825272,1671}, {0,0} },
    { {1073742340,1142}, {1073742340,1143}, {1073742340,1144}, {1073742340,1145}, {1073742340,1146}, {1073742340,1147}, {1073742340,1148}, {1073742340,1149}, {1073742340,1150}, {1073742340,3330}, {0,0} },
    { {1073963952,1671}, {1073964024,1671}, {1073964096,1671}, {1073964168,1671}, {1073964240,1671}, {1073964312,1671}, {1073964384,1671}, {1073964456,1671}, {1073964528,1671}, {1073964600,1671}, {0,0} },
    { {1074036832,1671}, {1074036904,1671}, {1074036976,1671}, {1074037048,1671}, {1074037120,1671}, {1074037192,1671}, {1074037264,1671}, {1074037336,1671}, {1074037408,1671}, {1074037480,1671}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesFC0[6][5] = {
    { {1073750272,1671}, {1073750056,1671}, {1073750128,1671}, {1073750344,1671}, {0,0} },
    { {1073825488,1671}, {1073825560,1671}, {1073825632,1671}, {1073825776,1671}, {0,0} },
    { {1073742364,3484}, {1073742412,3485}, {1073742412,3486}, {1073742364,3487}, {0,0} },
    { {1073964672,1671}, {1073964744,1671}, {1073964816,1671}, {1073964888,1671}, {0,0} },
    { {1074037552,1671}, {1074037624,1671}, {1074037696,1671}, {1074037768,1671}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sTeamPicturesAlt[6][33] = {
    { {0,0}, {1073742436,224}, {1073742436,228}, {1073742436,229}, {1073742432,230}, {1073742436,231}, {1073742436,232}, {1073742436,233}, {1073742436,234}, {1073742432,235}, {1073742436,236}, {1073742436,237}, {1073742436,238}, {1073742436,239}, {1073742436,240}, {1073742436,241}, {1073742436,242}, {1073742436,243}, {1073742436,244}, {1073742436,245}, {1073742436,246}, {1073742436,247}, {1073742436,248}, {1073742436,249}, {1073742436,250}, {1073742436,251}, {1073742436,252}, {1073742436,253}, {1073742436,254}, {1073742432,255}, {1073742432,256}, {1073742432,257}, {1073742432,258} },
    { {0,0}, {1073742364,224}, {1073742364,228}, {1073742364,229}, {1073742360,230}, {1073742364,231}, {1073742364,232}, {1073742364,233}, {1073742364,234}, {1073742360,235}, {1073742364,236}, {1073742364,237}, {1073742364,238}, {1073742364,239}, {1073742364,240}, {1073742364,241}, {1073742364,242}, {1073742364,243}, {1073742364,244}, {1073742364,245}, {1073742364,246}, {1073742364,247}, {1073742364,248}, {1073742364,249}, {1073742364,250}, {1073742364,251}, {1073742364,252}, {1073742364,253}, {1073742364,254}, {1073742360,255}, {1073742360,256}, {1073742360,257}, {1073742360,258} },
    { {0,0}, {1073742292,224}, {1073742292,228}, {1073742292,229}, {1073742288,230}, {1073742292,231}, {1073742292,232}, {1073742292,233}, {1073742292,234}, {1073742288,235}, {1073742292,236}, {1073742292,237}, {1073742292,238}, {1073742292,239}, {1073742292,240}, {1073742292,241}, {1073742292,242}, {1073742292,243}, {1073742292,244}, {1073742292,245}, {1073742292,246}, {1073742292,247}, {1073742292,248}, {1073742292,249}, {1073742292,250}, {1073742292,251}, {1073742292,252}, {1073742292,253}, {1073742292,254}, {1073742288,255}, {1073742288,256}, {1073742288,257}, {1073742288,258} },
    { {0,0}, {1073742580,224}, {1073742580,228}, {1073742580,229}, {1073742576,230}, {1073742580,231}, {1073742580,232}, {1073742580,233}, {1073742580,234}, {1073742576,235}, {1073742580,236}, {1073742580,237}, {1073742580,238}, {1073742580,239}, {1073742580,240}, {1073742580,241}, {1073742580,242}, {1073742580,243}, {1073742580,244}, {1073742580,245}, {1073742580,246}, {1073742580,247}, {1073742580,248}, {1073742580,249}, {1073742580,250}, {1073742580,251}, {1073742580,252}, {1073742580,253}, {1073742580,254}, {1073742576,255}, {1073742576,256}, {1073742576,257}, {1073742576,258} },
    { {0,0}, {1073742508,224}, {1073742508,228}, {1073742508,229}, {1073742504,230}, {1073742508,231}, {1073742508,232}, {1073742508,233}, {1073742508,234}, {1073742504,235}, {1073742508,236}, {1073742508,237}, {1073742508,238}, {1073742508,239}, {1073742508,240}, {1073742508,241}, {1073742508,242}, {1073742508,243}, {1073742508,244}, {1073742508,245}, {1073742508,246}, {1073742508,247}, {1073742508,248}, {1073742508,249}, {1073742508,250}, {1073742508,251}, {1073742508,252}, {1073742508,253}, {1073742508,254}, {1073742504,255}, {1073742504,256}, {1073742504,257}, {1073742504,258} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sFarmPicturesAlt[6][30] = {
    { {1073742524,4120}, {1073742524,4121}, {1073742524,4122}, {1073742508,4123}, {1073742524,4124}, {1073742524,4125}, {1073742524,4126}, {1073742524,4127}, {1073742508,4128}, {1073742524,4129}, {1073742524,4130}, {1073742524,4131}, {1073742524,4132}, {1073742524,4133}, {1073742524,4134}, {1073742524,4135}, {1073742524,4136}, {1073742524,4137}, {1073742524,4138}, {1073742524,4139}, {1073742524,4140}, {1073742524,4141}, {1073742524,4142}, {1073742524,4143}, {1073742524,4144}, {1073742524,4145}, {1073742524,4146}, {1073742524,4147}, {1073742508,4148}, {1073742508,4149} },
    { {1073742452,4120}, {1073742452,4121}, {1073742452,4122}, {1073742436,4123}, {1073742452,4124}, {1073742452,4125}, {1073742452,4126}, {1073742452,4127}, {1073742436,4128}, {1073742452,4129}, {1073742452,4130}, {1073742452,4131}, {1073742452,4132}, {1073742452,4133}, {1073742452,4134}, {1073742452,4135}, {1073742452,4136}, {1073742452,4137}, {1073742452,4138}, {1073742452,4139}, {1073742452,4140}, {1073742452,4141}, {1073742452,4142}, {1073742452,4143}, {1073742452,4144}, {1073742452,4145}, {1073742452,4146}, {1073742452,4147}, {1073742436,4148}, {1073742436,4149} },
    { {1073742380,4120}, {1073742380,4121}, {1073742380,4122}, {1073742364,4123}, {1073742380,4124}, {1073742380,4125}, {1073742380,4126}, {1073742380,4127}, {1073742364,4128}, {1073742380,4129}, {1073742380,4130}, {1073742380,4131}, {1073742380,4132}, {1073742380,4133}, {1073742380,4134}, {1073742380,4135}, {1073742380,4136}, {1073742380,4137}, {1073742380,4138}, {1073742380,4139}, {1073742380,4140}, {1073742380,4141}, {1073742380,4142}, {1073742380,4143}, {1073742380,4144}, {1073742380,4145}, {1073742380,4146}, {1073742380,4147}, {1073742364,4148}, {1073742364,4149} },
    { {1073742668,4120}, {1073742668,4121}, {1073742668,4122}, {1073742652,4123}, {1073742668,4124}, {1073742668,4125}, {1073742668,4126}, {1073742668,4127}, {1073742652,4128}, {1073742668,4129}, {1073742668,4130}, {1073742668,4131}, {1073742668,4132}, {1073742668,4133}, {1073742668,4134}, {1073742668,4135}, {1073742668,4136}, {1073742668,4137}, {1073742668,4138}, {1073742668,4139}, {1073742668,4140}, {1073742668,4141}, {1073742668,4142}, {1073742668,4143}, {1073742668,4144}, {1073742668,4145}, {1073742668,4146}, {1073742668,4147}, {1073742652,4148}, {1073742652,4149} },
    { {1073742596,4120}, {1073742596,4121}, {1073742596,4122}, {1073742580,4123}, {1073742596,4124}, {1073742596,4125}, {1073742596,4126}, {1073742596,4127}, {1073742580,4128}, {1073742596,4129}, {1073742596,4130}, {1073742596,4131}, {1073742596,4132}, {1073742596,4133}, {1073742596,4134}, {1073742596,4135}, {1073742596,4136}, {1073742596,4137}, {1073742596,4138}, {1073742596,4139}, {1073742596,4140}, {1073742596,4141}, {1073742596,4142}, {1073742596,4143}, {1073742596,4144}, {1073742596,4145}, {1073742596,4146}, {1073742596,4147}, {1073742580,4148}, {1073742580,4149} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesDB0Alt[6][11] = {
    { {1073742484,1142}, {1073742484,1143}, {1073742484,1144}, {1073742484,1145}, {1073742484,1146}, {1073742484,1147}, {1073742484,1148}, {1073742484,1149}, {1073742484,1150}, {1073742484,3330}, {0,0} },
    { {1073742412,1142}, {1073742412,1143}, {1073742412,1144}, {1073742412,1145}, {1073742412,1146}, {1073742412,1147}, {1073742412,1148}, {1073742412,1149}, {1073742412,1150}, {1073742412,3330}, {0,0} },
    { {1073742340,1142}, {1073742340,1143}, {1073742340,1144}, {1073742340,1145}, {1073742340,1146}, {1073742340,1147}, {1073742340,1148}, {1073742340,1149}, {1073742340,1150}, {1073742340,3330}, {0,0} },
    { {1073742628,1142}, {1073742628,1143}, {1073742628,1144}, {1073742628,1145}, {1073742628,1146}, {1073742628,1147}, {1073742628,1148}, {1073742628,1149}, {1073742628,1150}, {1073742628,3330}, {0,0} },
    { {1073742556,1142}, {1073742556,1143}, {1073742556,1144}, {1073742556,1145}, {1073742556,1146}, {1073742556,1147}, {1073742556,1148}, {1073742556,1149}, {1073742556,1150}, {1073742556,3330}, {0,0} },
    { {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0}, {0,0} },
};
static PictureRef sPicturesFC0Alt[6][5] = {
    { {1073742508,3484}, {1073742484,3485}, {1073742484,3486}, {1073742508,3487}, {0,0} },
    { {1073742436,3484}, {1073742412,3485}, {1073742412,3486}, {1073742436,3487}, {0,0} },
    { {1073742364,3484}, {1073742412,3485}, {1073742412,3486}, {1073742364,3487}, {0,0} },
    { {1073742652,3484}, {1073742628,3485}, {1073742628,3486}, {1073742652,3487}, {0,0} },
    { {1073742580,3484}, {1073742556,3485}, {1073742556,3486}, {1073742580,3487}, {0,0} },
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
            TeamLogo_SetPicture(panel, 0x687, 0);
        } else if (panel->useAlt) {
            panel->setPicture(sTeamPicturesAlt[panel->mode][panel->id].resource, sTeamPicturesAlt[panel->mode][panel->id].archive);
            panel->setSmooth(panel->mode == 2);
        } else {
            panel->setPicture(sTeamPictures[panel->mode][panel->id].resource, sTeamPictures[panel->mode][panel->id].archive);
            panel->setSmooth(panel->mode == 2);
        }
    } else if (Team_IsMinorLeague(panel->id)) {
        if (panel->mode == 5) {
            TeamLogo_SetPicture(panel, 0x687, 0);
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
            TeamLogo_SetPicture(panel, 0x687, 0);
        } else if (!panel->useAlt) {
            s32 index = panel->id - 0x93;
            panel->setPicture(sLeaguePictures[panel->mode][index].resource, sLeaguePictures[panel->mode][index].archive);
            panel->setSmooth(panel->mode == 2);
        }
    } else if (Team_IsArrange(panel->id) || Team_IsExpansion(panel->id)) {
        switch (panel->source) {
        case 1:
            TeamLogo_ShowArrangeTeam(panel, Arrange_BuildWorkTeam(panel->group[0], panel->group[1], panel->group[2], panel->group[3],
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
void TeamLogo_SetTeam(void *arg0, s32 arg1) {
    extern s32 Team_IsMlb(s32);
    extern s32 Team_IsArrange(s32);
    extern s32 Team_IsExpansion(s32);
    extern s32 Team_IsLeagueLogo(s32);
    extern s32 Team_IsPlayerList(s32);
    extern s32 Team_IsSuccess(s32);
    extern s32 Team_IsMii(s32);
    extern s32 Team_IsMinorLeague(s32);
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != 5) {
        if (Team_IsMlb(arg1) || Team_IsArrange(arg1) || Team_IsExpansion(arg1) || Team_IsLeagueLogo(arg1) ||
            Team_IsPlayerList(arg1) || Team_IsSuccess(arg1) || Team_IsMii(arg1) || Team_IsMinorLeague(arg1)) {
            M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
        } else {
            M2C_FIELD(arg0, s32 *, 0xE4) = 0x92;
        }
        M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
        M2C_FIELD(arg0, u8 *, 0x1F8) = 0;
        M2C_FIELD(arg0, u8 *, 0x1F9) = 0xFF;
        M2C_FIELD(arg0, u8 *, 0x1FA) = 0x92;
        M2C_FIELD(arg0, u8 *, 0x1FB) = 0;
        M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
        TeamLogo_LoadPicture(arg0);
    }
}

#pragma dont_inline on
/* Changes the team and the kind of a team logo. */
void TeamLogo_SetTeamAndKind(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 5) {
        TeamLogo_SetKind(arg0, arg2);
    } else {
        M2C_FIELD(arg0, s32 *, 0x1F0) = arg2;
    }
    if (arg2 == 2) {
        Picture_SetInset((u8 *)arg0 + 0xF0, 1.0f);
    } else {
        Picture_SetInset((u8 *)arg0 + 0xF0, 0.0f);
    }
    TeamLogo_SetTeam(arg0, arg1);
    TeamLogo_LoadPicture(arg0);
}

#pragma dont_inline off
#pragma opt_propagation off
/* Tells which file has the logo of a team. */
void *TeamLogo_GetFile(s32 id) {
    extern s32 Team_IsMlb(s32);
    extern s32 Team_IsMinorLeague(s32);
    extern s32 Team_IsArrange(s32);
    extern s32 Team_IsSuccess(s32);
    extern s32 Team_IsMii(s32);
    extern void *TeamMarkPicture_GetFile(u8);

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
extern s32 TeamLogo_CreateArrangeDrawing(void *, s32);
extern void fn_1_23E2F0(void *, s32);
/* Shows the logo of an Arrange team from the data of its look. */
s32 TeamLogo_ShowRecord(void *arg0, u8 *arg1) {
    extern void TeamMark_ShowRecord(void *, void *);
    extern void TeamFlag_ShowRecord(void *, void *);
    extern void TeamMarkPicture_SetMark(void *, s32);
    extern void TeamMarkPicture_SetColor(void *, s32);
    extern void TeamLogo_ShowKind(void *);
    s32 state = M2C_FIELD(arg0, s32 *, 0x1F0);

    M2C_FIELD(arg0, s32 *, 0x1F4) = 2;
    M2C_FIELD(arg0, u8 *, 0x1F8) = 0;
    M2C_FIELD(arg0, u8 *, 0x1F9) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x1FA) = 0x92;
    M2C_FIELD(arg0, u8 *, 0x1FB) = 0;
    M2C_FIELD(arg0, u8 **, 0x1FC) = arg1;
    if (state == 5) {
        TeamLogo_SetPicture(arg0, 0x687, 0);
    } else if (state == 1) {
        if (M2C_FIELD(arg0, void **, 0x200) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 1);
        }
        if (M2C_FIELD(arg0, u8 **, 0x1FC) != 0) {
            TeamMark_ShowRecord(M2C_FIELD(arg0, void **, 0x200), M2C_FIELD(arg0, u8 **, 0x1FC));
        }
    } else if (state == 0) {
        if (M2C_FIELD(arg0, void **, 0x204) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 0);
        }
        if (M2C_FIELD(arg0, u8 **, 0x1FC) != 0) {
            TeamFlag_ShowRecord(M2C_FIELD(arg0, void **, 0x204), M2C_FIELD(arg0, u8 **, 0x1FC));
        }
    } else if (state == 2) {
        u8 *info;
        if (M2C_FIELD(arg0, void **, 0x208) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 2);
        }
        info = M2C_FIELD(arg0, u8 **, 0x1FC);
        if (info != 0) {
            u8 side = info[0x18];
            TeamMarkPicture_SetMark(M2C_FIELD(arg0, void **, 0x208), info[0x17]);
            TeamMarkPicture_SetColor(M2C_FIELD(arg0, void **, 0x208), side);
        }
    } else if (state == 4) {
        if (M2C_FIELD(arg0, void **, 0x200) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 4);
        }
        if (M2C_FIELD(arg0, u8 **, 0x1FC) != 0) {
            TeamMark_ShowRecord(M2C_FIELD(arg0, void **, 0x200), M2C_FIELD(arg0, u8 **, 0x1FC));
        }
    } else if (state == 3) {
        if (M2C_FIELD(arg0, void **, 0x204) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 3);
        }
        if (M2C_FIELD(arg0, u8 **, 0x1FC) != 0) {
            TeamFlag_ShowRecord(M2C_FIELD(arg0, void **, 0x204), M2C_FIELD(arg0, u8 **, 0x1FC));
        }
    }
    TeamLogo_ShowKind(arg0);
}

/* Shows the logo of a team made in Arrange. */
s32 TeamLogo_ShowArrangeTeam(void *arg0, void *arg1) {
    extern void TeamMark_ShowTeam(void *, void *);
    extern void TeamFlag_ShowSlot(void *, void *);
    extern void TeamMarkPicture_SetMark(void *, s32);
    extern void TeamMarkPicture_SetColor(void *, s32);
    extern void TeamLogo_ShowKind(void *);
    s32 state = M2C_FIELD(arg0, s32 *, 0x1F0);
    u8 *info = (u8 *)arg1 + 0x42;

    M2C_FIELD(arg0, s32 *, 0x1F4) = 1;
    M2C_FIELD(arg0, u8 *, 0x1F8) = M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 0x1F9) = M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(arg0, u8 *, 0x1FA) = M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, u8 *, 0x1FB) = M2C_FIELD(arg1, u8 *, 0x2445);
    M2C_FIELD(arg0, u8 **, 0x1FC) = info;
    if (state == 5) {
        TeamLogo_SetPicture(arg0, 0x687, 0);
    } else if (state == 1) {
        if (M2C_FIELD(arg0, void **, 0x200) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 1);
        }
        if (arg1 != 0) {
            TeamMark_ShowTeam(M2C_FIELD(arg0, void **, 0x200), arg1);
        }
    } else if (state == 0) {
        if (M2C_FIELD(arg0, void **, 0x204) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 0);
        }
        if (M2C_FIELD(arg0, u8 **, 0x1FC) != 0) {
            TeamFlag_ShowSlot(M2C_FIELD(arg0, void **, 0x204), arg1);
        }
    } else if (state == 2) {
        if (info[0x1B] & 2) {
            u8 side;
            if (M2C_FIELD(arg0, void **, 0x208) == 0) {
                TeamLogo_CreateArrangeDrawing(arg0, 2);
            }
            side = info[0x18];
            TeamMarkPicture_SetMark(M2C_FIELD(arg0, void **, 0x208), info[0x17]);
            TeamMarkPicture_SetColor(M2C_FIELD(arg0, void **, 0x208), side);
        } else {
            TeamLogo_SetTeam(arg0, M2C_FIELD(arg1, u8 *, 2));
        }
    } else if (state == 4) {
        if (M2C_FIELD(arg0, void **, 0x200) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 4);
        }
        if (arg1 != 0) {
            TeamMark_ShowTeam(M2C_FIELD(arg0, void **, 0x200), arg1);
        }
    } else if (state == 3) {
        if (M2C_FIELD(arg0, void **, 0x204) == 0) {
            TeamLogo_CreateArrangeDrawing(arg0, 3);
        }
        if (M2C_FIELD(arg0, u8 **, 0x1FC) != 0) {
            TeamFlag_ShowSlot(M2C_FIELD(arg0, void **, 0x204), arg1);
        }
    }
    TeamLogo_ShowKind(arg0);
}

#pragma dont_inline reset
/* Shows a made-up mark for a club, of one colour for each side. */
void TeamLogo_ShowDefaultMark(void *arg0, u8 arg1, s32 arg2) {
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
extern "C" void *TeamFlag_CreateOtherIn(void *);
extern "C" void *TeamFlag_CreateIn(void *);
extern "C" void TeamFlag_SetCapColor(void *, u32);
extern "C" void TeamFlag_SetLetter(void *, s32, u32);
extern "C" void *TeamMark_CreateOtherIn(void *, s32);
extern "C" void *TeamMark_CreateIn(void *, s32);
extern "C" void *TeamMarkPicture_Create(void *, s32);
/* Creates, the first time it is needed, the icon, the mark or the big picture of an Arrange team inside a logo. */
extern "C" s32 TeamLogo_CreateArrangeDrawing(void *arg0, s32 arg1) {
    if (arg1 == 0 || arg1 == 3) {
        if (M2C_FIELD(arg0, void **, 0x204) != 0) {
            return 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
            M2C_FIELD(arg0, void **, 0x204) = TeamFlag_CreateOtherIn(arg0);
        } else {
            M2C_FIELD(arg0, void **, 0x204) = TeamFlag_CreateIn(arg0);
        }
        if (M2C_FIELD(arg0, void **, 0x204) == 0) {
            return 0;
        }
        Pane_SetRoot(M2C_FIELD(arg0, void **, 0x204), 0);
        M2C_FIELD(arg0, V2443C0 **, 0x204)->vf10(0);
        TeamFlag_SetCapColor(M2C_FIELD(arg0, void **, 0x204), 9);
        TeamFlag_SetLetter(M2C_FIELD(arg0, void **, 0x204), 1, 0x13);
    } else if (arg1 == 1 || arg1 == 4) {
        if (M2C_FIELD(arg0, void **, 0x200) != 0) {
            return 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0xE0) != 0) {
            M2C_FIELD(arg0, void **, 0x200) = TeamMark_CreateOtherIn(arg0, -1);
        } else {
            M2C_FIELD(arg0, void **, 0x200) = TeamMark_CreateIn(arg0, -1);
        }
        if (M2C_FIELD(arg0, void **, 0x200) == 0) {
            return 0;
        }
        fn_1_23E2F0(M2C_FIELD(arg0, void **, 0x200), 0);
        Pane_SetRoot(M2C_FIELD(arg0, void **, 0x200), 0);
        M2C_FIELD(arg0, V2443C0 **, 0x200)->vf10(0);
    } else if (arg1 == 2) {
        if (M2C_FIELD(arg0, void **, 0x208) != 0) {
            return 1;
        }
        M2C_FIELD(arg0, void **, 0x208) = TeamMarkPicture_Create(arg0, M2C_FIELD(arg0, u8 **, 0x1FC)[0x17]);
        if (M2C_FIELD(arg0, void **, 0x208) == 0) {
            return 0;
        }
        Pane_SetRoot(M2C_FIELD(arg0, void **, 0x208), 0);
        M2C_FIELD(arg0, V2443C0 **, 0x208)->vf10(0);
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
    if (*(void **)(arg0 + 0x20C) == 0) {
        *(void **)(arg0 + 0x20C) = PlayerListMark_New(arg0);
        Pane_SetRoot(*(void **)(arg0 + 0x20C), 0);
    }
    fn_1_85874(*(void **)(arg0 + 0x20C), *(s32 *)(arg0 + 0x1F0) != 0);
    PlayerListMark_Show(*(void **)(arg0 + 0x20C), *(s32 *)(arg0 + 0xE4));
    (*(V2443C0 **)(arg0 + 0x20C))->vf10(0);
}
#pragma cplusplus reset


extern void *fn_1_2CF18(void *, s32);
extern s32 TeamLogo_ShowArrangeTeam(void *, void *);
extern void TeamLogo_SetTeam(void *, s32);


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
void *lbl_1_data_63810[16] = {
    0, 0, (void *)TeamLogo_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
