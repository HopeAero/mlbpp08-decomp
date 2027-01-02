/* TeamPanel, CityLabel and NameText. Code from 0x255A4 to 0x260F8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/arrange/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/2d/pane.h"
#include "game/arrange/color_number_label.h"
#include "game/arrange/team_panel.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/team_logo.h"
#include "engine/2d/picture_group.h"
#include "game/ui/batter_grade_row.h"
#include "engine/memory.h"
#include "game/arrange/team_name_mark_menu.h"
#include "game/ui/name_text_data.h"

/* Mark Name Label: 0x100 bytes. */
#include "game/arrange/mark_name_label_data.h"

/* Team Panel: 0x400 bytes. */
typedef struct TeamPanel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 0DC */ s32 unkDC;
    /* 0E0 */ void *teamNameText;
    /* 0E4 */ void *teamInitial;
    /* 0E8 */ void *unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ s32 unkF0;
    /* 00F4 */ s32 unkF4;
    /* 0F8 */ void *cityLabel;
    /* 00FC */ u8 padFC[0x4];
    /* 0100 */ u8 obj100[0x4];
    /* 0104 */ u8 pad104[0x2FC];
} TeamPanel;
extern void __destroy_arr(void *, void *, s32, s32);
extern void *lbl_1_data_2D38[];
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_2CF8[];

#pragma cplusplus on
class VObj {
public:
    virtual ~VObj();
    virtual void vf0C();
    virtual void vf10(int);
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#define D(x) if (x) { delete x; x = 0; }

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

extern void __destroy_arr(void *, void *, s32, s32);

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
static inline s32 v44_241A4(V241A4 *self, s32 a) { return self->m44(a); }
static inline s32 v45_241A4(V241A4 *self) { return self->m45(); }
static inline void w2_241A4(W241A4 *self, s32 a) { self->m2(a); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* 0.0f and 1.0f of this file's own copy of the vector constructor (Math_ClearVec4): the original
   keeps its constants here, though the linker merged the code. */
extern const f32 lbl_1_rodata_6A0[2];

extern void *lbl_1_data_2DB0[];

extern void *lbl_1_data_2D74[];

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma function_align 4

#pragma dont_inline on
extern "C" __declspec(weak) void Math_ClearVec4(void *p) { f32 *v = (f32 *)p; v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
/* Gives the picture with the name of one of the 38 marks. */
extern "C" u32 MarkNameLabel_GetPicture(void *arg0, s32 arg1) {
    u32 table[38] = {
        0x40027F24, 0x40027F90, 0x40027FFC, 0x40028068, 0x400280D4, 0x40028140, 0x400281AC, 0x40028218,
        0x40028284, 0x400282F0, 0x4002835C, 0x400283C8, 0x40028434, 0x400284A0, 0x4002850C, 0x40028578,
        0x400285E4, 0x40028650, 0x400286BC, 0x40028728, 0x40028794, 0x40028800, 0x4002886C, 0x400288D8,
        0x40028944, 0x400289B0, 0x40028A1C, 0x40028A88, 0x40028AF4, 0x40028B60, 0x40028BCC, 0x40028C38,
        0x40028CA4, 0x40028D10, 0x40028EC0, 0x40028D7C, 0x40028DE8, 0x40028E54
    };
    return table[arg1];
}
#pragma function_align reset
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
/* Creates the dashes that are shown while there is no mark. */
extern "C" void MarkNameLabel_Build(void *arg0) {
    MarkNameLabel *self = (MarkNameLabel *)arg0;
    void *obj;
    Picture_Load(self, FILE_env_arrange_original_common, 0x40000588);
    obj = NumberText_Create(self, 0xB, 0x10);
    self->numberText = obj;
    Pane_SetRoot(obj, 0);
    NumberText_SetAlign(self->numberText, 0);
    NumberText_SetSpacing(self->numberText, -5);
    NumberText_SetValue(self->numberText, 0, 3, 1);
    Pane_SetPosXY(self->numberText, 16.0f, 0.0f);
    (((VObj *)((MarkNameLabel *)self)->numberText))->vf10(0);
}
#pragma cplusplus reset

/* Prepares the panel with the name, city, initial and stadium of the edited team. */
void *TeamPanel_Create(void *arg0, s32 arg1) {
    Pane_Create(arg0);
    ((TeamPanel *)arg0)->vtable = ((u8 *)lbl_1_data_2CF8);
    ((TeamPanel *)arg0)->unkDC = arg1;
    *(s32 *)((u8 *)&((TeamPanel *)arg0)->teamNameText) = 0;
    *(s32 *)((u8 *)&((TeamPanel *)arg0)->teamInitial) = 0;
    *(s32 *)((u8 *)&((TeamPanel *)arg0)->unkE8) = 0;
    *(s32 *)((u8 *)&((TeamPanel *)arg0)->cityLabel) = 0;
    __construct_array(((TeamPanel *)arg0)->obj100, Picture_Create, Picture_Destroy, 0x100, 3);
    ((TeamPanel *)arg0)->unkEC = 0;
    ((TeamPanel *)arg0)->unkF0 = 0;
    ((TeamPanel *)arg0)->unkF4 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees the panel of the edited team. */
extern "C" void *TeamPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        s32 off;
        s32 i;
        ((TeamPanel *)arg0)->vtable = ((u8 *)lbl_1_data_2CF8);
        if (((VObjDel44E4D4 *)((TeamPanel *)arg0)->teamNameText) != 0) {
            delete ((VObjDel44E4D4 *)((TeamPanel *)arg0)->teamNameText);
            *(VObjDel44E4D4 **)((u8 *)&((TeamPanel *)arg0)->teamNameText) = 0;
        }
        if (((VObjDel44E4D4 *)((TeamPanel *)arg0)->teamInitial) != 0) {
            delete ((VObjDel44E4D4 *)((TeamPanel *)arg0)->teamInitial);
            *(VObjDel44E4D4 **)((u8 *)&((TeamPanel *)arg0)->teamInitial) = 0;
        }
        if (((VObjDel44E4D4 *)((TeamPanel *)arg0)->cityLabel) != 0) {
            delete ((VObjDel44E4D4 *)((TeamPanel *)arg0)->cityLabel);
            *(VObjDel44E4D4 **)((u8 *)&((TeamPanel *)arg0)->cityLabel) = 0;
        }
        if (((VObjDel44E4D4 *)((TeamPanel *)arg0)->unkE8) != 0) {
            delete ((VObjDel44E4D4 *)((TeamPanel *)arg0)->unkE8);
            *(VObjDel44E4D4 **)((u8 *)&((TeamPanel *)arg0)->unkE8) = 0;
        }
        for (i = 0, off = 0; i < 3; i++, off += 4) {
            if (*(VObjDel44E4D4 * *)((u8 *)&((TeamPanel *)arg0)->unkEC + off) != 0) {
                delete *(VObjDel44E4D4 **)((u8 *)&((TeamPanel *)arg0)->unkEC + off);
                *(VObjDel44E4D4 * *)((u8 *)&((TeamPanel *)arg0)->unkEC + off) = 0;
            }
        }
        __destroy_arr(((TeamPanel *)arg0)->obj100, (void *)Picture_Destroy, 0x100, 3);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma pop
#pragma cplusplus reset

/* Frees the label with the name of the city. */
void* CityLabel_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Picture_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}
#pragma cplusplus on
#pragma fp_contract off
#pragma opt_optimizecontrolflow off
typedef struct { f32 x, y, z, w; } Vec258FC __attribute__((aligned(16)));
class Obj258FC {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(f32, f32);
};
extern u32 lbl_1_rodata_14CE8;
extern "C" void NameText_SetPos(void *, f32, f32);
extern "C" void *CityLabel_CreateIn(void *);
extern "C" void CityLabel_SetCity(void *, s32);
extern "C" void *TeamInitial_CreateIn(void *, s32);

extern "C" void TeamInitial_SetColor(void *);
extern "C" void TeamInitial_SetLetter(void *);
/* Builds the panel of the edited team: three frames, name, city, initial and, in one of its two forms, the
   stadium. */
extern "C" void TeamPanel_Build(u8 *self, s32 mode) {
    Vec258FC v;
    f32 h;
    f32 z;
    Math_ClearVec4(&v);
    h = 0.0f;
    if (mode == 0) {
        h = 0.0f;
    } else if (mode == 1) {
        Vec258FC t;
        Math_ClearVec4(&t);
        Layout_LoadPoint(&t, FILE_env_arrange_original_common, 0x40005e78);
        h = t.y;
    }
    {
        u32 tbl[3] = { 0x40005e30, 0x40005e34, 0x40005e38 };
        s32 i;
        for (i = 0; i < 3; i++) {
            Obj258FC *p;
            Layout_LoadPoint(&v, FILE_env_arrange_original_common, tbl[i]);
            p = (Obj258FC *)Screen_CreatePanel(self, 1);
            p->v3C(310.0f, 37.0f);
            Pane_SetRoot(p, 0);
            Pane_SetPosXY(p, v.x, v.y + (f32)i * h);
            ((void **)((u8 *)&((TeamPanel *)self)->unkEC))[i] = p;
        }
    }
    {
        u32 ta[2][3] = { { 0x400061e8, 0x40006230, 0x40006278 }, { 0x400061e8, 0x40006230, 0x400062c0 } };
        u32 tb[2][3] = { { 0x40005e7c, 0x40005e80, 0x40005e84 }, { 0x40005e7c, 0x40005e80, 0x40005e84 } };
        s32 j;
        for (j = 0; j < 3; j++) {
            Layout_LoadPoint(&v, FILE_env_arrange_original_common, tb[((TeamPanel *)self)->unkDC][j]);
            Screen_AttachNode(((TeamPanel *)self)->obj100 + j * 0x100, self);
            Pane_SetRoot(((TeamPanel *)self)->obj100 + j * 0x100, 0);
            Picture_Load(((TeamPanel *)self)->obj100 + j * 0x100, FILE_env_arrange_original_common, ta[((TeamPanel *)self)->unkDC][j]);
            Pane_SetPosXY(((TeamPanel *)self)->obj100 + j * 0x100, v.x, v.y + (f32)j * h);
        }
    }
    {
        z = 0.0f;
        Layout_LoadPoint(&v, FILE_env_arrange_original_common, 0x40005e5c);
        ((TeamPanel *)self)->teamNameText = TeamNameText_CreateIn(self, 0, (u16)lbl_1_rodata_14CE8);
        fn_1_25CF0(((TeamPanel *)self)->teamNameText, 0);
        NameText_SetPos(((TeamPanel *)self)->teamNameText, v.x, v.y + z);
        NameText_SetColor(((TeamPanel *)self)->teamNameText, 2);
    }
    Layout_LoadPoint(&v, FILE_env_arrange_original_common, 0x40005e60);
    ((TeamPanel *)self)->cityLabel = CityLabel_CreateIn(self);
    Pane_SetRoot(((TeamPanel *)self)->cityLabel, 0);
    CityLabel_SetCity(((TeamPanel *)self)->cityLabel, 0x1c);
    Pane_SetPosXY(((TeamPanel *)self)->cityLabel, v.x, v.y + h);
    {
        z = 2.0f * h;
        if (((TeamPanel *)self)->unkDC == 0) {
            Layout_LoadPoint(&v, FILE_env_arrange_original_common, 0x40005e3c);
            ((TeamPanel *)self)->teamInitial = TeamInitial_CreateIn(self, 0);
            Pane_SetRoot(((TeamPanel *)self)->teamInitial, 0);
            Pane_SetPosXY(((TeamPanel *)self)->teamInitial, v.x, v.y + z);
            ((void (*)(void *, s32))TeamInitial_SetColor)(((TeamPanel *)self)->teamInitial, 0);
            ((void (*)(void *, s32))TeamInitial_SetLetter)(((TeamPanel *)self)->teamInitial, 0);
        } else if (((TeamPanel *)self)->unkDC == 1) {
            s32 obj;
            Layout_LoadPoint(&v, FILE_env_arrange_original_common, 0x40005e64);
            obj = (s32)Memory_New(0x100);
            if (obj != 0) {
                obj = (s32)((void *(*)(void *))Picture_Create)((void *)obj);
            }
            ((TeamPanel *)self)->unkE8 = (void *)obj;
            Screen_AttachNode((void *)obj, self);
            Pane_SetRoot(((TeamPanel *)self)->unkE8, 0);
            Pane_SetPosXY(((TeamPanel *)self)->unkE8, v.x, v.y + z);
        }
    }
}
#pragma cplusplus reset
#pragma opt_optimizecontrolflow reset
#pragma fp_contract reset

void fn_1_25CF0(void *arg0, s32 arg1) {
    Pane_SetRoot(arg0, arg1);
}

/* Puts the text with the name of the team at a place. */
void NameText_SetPos(void *arg0, f32 arg1, f32 arg2) {
    Pane_SetPosXY(arg0, arg1, arg2);
}

#pragma cplusplus on
extern "C" s32 NameText_GetHeight(void *);
/* Writes the name of the team in its panel, centred. */
extern "C" void TeamPanel_SetName(u8 *arg0, void *arg1) {
    TeamPanel *self = (TeamPanel *)arg0;
    f32 pos[2] __attribute__((aligned(16)));
    s32 width;
    s32 height;
    (((VObjD0 *)((TeamPanel *)self)->teamNameText))->v40();
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, FILE_env_arrange_original_common, 0x40005E5C);
    width = NameText_GetWidth(self->teamNameText);
    height = NameText_GetHeight(self->teamNameText);
    pos[0] -= (f32)(0.5f * width);
    pos[1] -= (f32)(0.5f * height);
    NameText_SetPos(self->teamNameText, pos[0], pos[1]);
}
#pragma cplusplus reset

/* Tells how wide a name written with the game's letters is. */
s32 NameText_GetWidth(void *arg0) {
    return ((NameText *)arg0)->width;
}

/* Tells how tall a name written with the game's letters is. */
s32 NameText_GetHeight(void *arg0) {
    return ((NameText *)arg0)->height;
}

extern u32 lbl_1_data_2B68[];
void CityLabel_SetCity(void *arg0, s32 arg1);

/* Shows the city of the team in its panel. */
void TeamPanel_SetCity(void *arg0, s32 arg1) {
    CityLabel_SetCity(((TeamPanel *)arg0)->cityLabel, arg1);
}

/* Passes the letter under the cursor to the initial of the panel. */
void TeamPanel_ShowInitial(void *arg0, u16 arg1) {
    void TeamInitial_SetChar(void *);
    void *p = ((TeamPanel *)arg0)->teamInitial;
    if (p != NULL) {
        TeamInitial_SetChar(p);
    }
}

/* Changes the initial of the team in its panel. */
void TeamPanel_SetInitial(TeamPanel *self, s32 arg1) {
    void TeamInitial_SetLetter(void *);
    void *p = self->teamInitial;
    if (p != NULL) {
        TeamInitial_SetLetter(p);
    }
}

/* Changes the colour of the initial of the team in its panel. */
void TeamPanel_SetInitialColor(TeamPanel *self, s32 arg1) {
    void TeamInitial_SetColor(void *);
    void *p = self->teamInitial;
    if (p != NULL) {
        TeamInitial_SetColor(p);
    }
}

/* Shows the name of the team's stadium on the original team screen. */
void TeamPanel_DrawStadiumName(void *arg0, s32 arg1) {
    TeamPanel *self = (TeamPanel *)arg0;
    if (self->unkE8 != 0) {
        Picture_SetAutoPos(self->unkE8, 0);
        Picture_Load(self->unkE8, FILE_env_arrange_original_common, TeamPanel_GetStadiumPicture(arg1));
    }
}

extern void *TeamPanel_Create(void *, s32);
#pragma cplusplus on
class VObj3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(s32);
};
/* Creates the panel of the edited team and hangs it from a screen. */
extern "C" void *TeamPanel_CreateIn(void *arg0, s32 arg1, s32 arg2) {
    void *p = (void *)Memory_New(0x400);
    if (p != 0) {
        p = TeamPanel_Create(p, arg1);
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj3C *)p)->v3C(arg2);
    }
    return p;
}
#pragma cplusplus reset

void *CityLabel_Create(void *arg0);
/* Creates the label with the name of the city and hangs it from a panel. */
void *CityLabel_CreateIn(void *arg0) {
    s32 obj = (s32)Memory_New(0x100);
    if (obj != 0) {
        obj = (s32)CityLabel_Create((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    CityLabel_SetCity((void *)obj, 0x1C);
    return (void *)obj;
}

typedef struct CityLabel {
    /* 0000 */ void *vtable;
} CityLabel;
/* Prepares the label with the name of the city. */
void* CityLabel_Create(void* arg0) {
    void* result = arg0;
    Picture_Create(result);
    ((CityLabel *)result)->vtable = ((u8 *)lbl_1_data_2D38);
    return result;
}

/* Shows the name of a city in its label. */
void CityLabel_SetCity(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, FILE_env_arrange_original_common, CityLabel_GetPicture(arg1));
}

/* Gives the picture with the name of a city. */
u32 CityLabel_GetPicture(u32 arg0) {
    u32 i = arg0 - 0x1C;
    return lbl_1_data_2B68[i];
}

s32 fn_1_26040(s32 arg0) {
    return fn_1_26044(arg0);
}

s32 fn_1_26044(s32 arg0) {
    s32 table[4] = { 0x40004BCC, 0x40004C14, 0x40004C5C, 0x40004CA4 };
    return table[arg0];
}

s32 fn_1_26080(s32 arg0) {
    s32 table[3] = { 0x40004AF4, 0x40004D1C, 0x40004B60 };
    return table[arg0];
}

#pragma function_align 4
/* Gives the number of the picture with the name of a stadium. */
s32 TeamPanel_GetStadiumPicture(s32 arg0) {
    s32 table[38] = {
        0x4011512C, 0x4011512C, 0x40115198, 0x40115204, 0x40115270, 0x401152DC,
        0x40115348, 0x401153B4, 0x40115420, 0x4011548C, 0x401154F8, 0x40115564,
        0x401155D0, 0x4011563C, 0x401156A8, 0x40115714, 0x40115780, 0x401157EC,
        0x40115858, 0x401158C4, 0x40115930, 0x4011599C, 0x40115A08, 0x40115A74,
        0x40115AE0, 0x40115B4C, 0x40115BB8, 0x40115C24, 0x40115C90, 0x40115CFC,
        0x40115D68, 0x40115DD4, 0x40115E40, 0x40115EAC, 0x40115F18, 0x40115F84,
        0x40115FF0, 0x4011605C
    };
    return table[arg0];
}

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
extern void Picture_GetLocalRect(void);
u32 lbl_1_data_2B68[100] = {
    0x4003cfc4, 0x4003d030, 0x4003d09c, 0x4003d108, 0x4003d174, 0x4003d1e0, 0x4003d24c, 0x4003d2b8, 0x4003d324,
    0x4003d390, 0x4003d3fc, 0x4003d468, 0x4003d4d4, 0x4003d540, 0x4003d5ac, 0x4003d618, 0x4003d684, 0x4003d6f0,
    0x4003d75c, 0x4003d7c8, 0x4003d834, 0x4003d8a0, 0x4003d90c, 0x4003d978, 0x4003d9e4, 0x4003da50, 0x4003dabc,
    0x4003db28, 0x4003db94, 0x4003dc00, 0x4003dc6c, 0x4003dcd8, 0x4003dd44, 0x4003ddb0, 0x4003de1c, 0x4003de88,
    0x4003def4, 0x4003df60, 0x4003dfcc, 0x4003e038, 0x4003e0a4, 0x4003e110, 0x4003e17c, 0x4003e1e8, 0x4003e254,
    0x4003e2c0, 0x4003e32c, 0x4003f76c, 0x4003f7d8, 0x4003f844, 0x4003f8b0, 0x4003f91c, 0x4003e398, 0x4003e404,
    0x4003e470, 0x4003e4dc, 0x4003e548, 0x4003e5b4, 0x4003e620, 0x4003e68c, 0x4003e6f8, 0x4003e764, 0x4003e7d0,
    0x4003e83c, 0x4003e8a8, 0x4003e914, 0x4003e980, 0x4003e9ec, 0x4003ea58, 0x4003eac4, 0x4003eb30, 0x4003eb9c,
    0x4003ec08, 0x4003ec74, 0x4003ece0, 0x4003ed4c, 0x4003edb8, 0x4003ee24, 0x4003ee90, 0x4003eefc, 0x4003ef68,
    0x4003efd4, 0x4003f040, 0x4003f0ac, 0x4003f118, 0x4003f184, 0x4003f1f0, 0x4003f25c, 0x4003f2c8, 0x4003f334,
    0x4003f3a0, 0x4003f40c, 0x4003f478, 0x4003f4e4, 0x4003f550, 0x4003f5bc, 0x4003f628, 0x4003f694, 0x4003f700, 0
};
void *lbl_1_data_2CF8[16] = {
    0, 0, (void *)TeamPanel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)TeamPanel_Build
};
void *lbl_1_data_2D38[15] = {
    0, 0, (void *)CityLabel_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_2D74[15] = {
    0, 0, (void *)MarkNameLabel_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect
};
void *lbl_1_data_2DB0[16] = {
    0, 0, (void *)ColorNumberLabel_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
