/* Functions from 0x00048DB4 to 0x00050F38 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct VObjC0 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset


extern s32 FileData_LoadPalette(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void Math_ClearVec4(f32 *);
extern void Layout_LoadPoint(f32 *, s32, u32);
extern void *Screen_GetLayer(void *, s32);
extern void *Screen_CreatePanel(void *, s32);
typedef struct { s32 a[4]; } Tbl3368;
extern const Tbl3368 lbl_1_rodata_3368;
extern void *Picture_AddFromFile(s32, s32, s32, s32);
#pragma cplusplus on
class V4B470 { public: virtual void v0(); virtual void v1(); virtual void vf10(void *); virtual void v3(); };
#pragma cplusplus reset


extern void KeyboardScreen_Release(void *);
#pragma cplusplus on
class VObjDel4A8B4 { public: virtual void v08(s32); };
#pragma cplusplus reset
#pragma cplusplus on
class VObj48DB4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8(); virtual void vFC(); virtual void v100(); virtual void v104();
    virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114();
    virtual void v118(); virtual void v11C(); virtual void v120(); virtual void v124();
    virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134();
    virtual void v138(); virtual void v13C(); virtual void v140(); virtual void v144();
    virtual void v148(); virtual void v14C(); virtual void v150(); virtual void v154();
    virtual s32 v158();
};
struct VObj4B584 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void *v14(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void *Picture_Create(void *);

extern "C" {
extern void Pane_SetRoot(void *, s32);
}
#pragma opt_common_subs on
#pragma optimization_level 4

#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
extern void Pane_GetWorldPos(void *, void *);
extern void *fn_1_CA6F4(void *);
extern void Keyboard_ShowCursors(void *, s32);
extern void fn_1_CC690(void *, s32);
extern void *lbl_1_data_4920[62];
void KeyboardScreen_Create(void *);
void KeyboardScreen_Init(void *);
void KeyboardScreen_Build(void *);
void MenuScreen_Refresh(void *);
void ListCursor_Create(void *);
void PictureList_Create(void *);
void *Picture_Create(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_SetState(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);
extern void *memcpy(void *, const void *, u32);

extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void Screen_AttachNode(void *, void *);

#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma use_lmw_stmw on
#pragma opt_common_subs on
#pragma optimization_level 4

#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma dont_inline on

extern "C" void Pane_SetRoot(void *, s32);
extern "C" s32 Pane_SetPos(void *, f32 *);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" s32 TeamMark_GetBackground(void *);
extern "C" void TeamMark_BuildMark(u8 *);
extern "C" void TeamMark_BuildInitial(u8 *);
extern "C" void TeamMark_BuildLogo(u8 *);
extern "C" void TeamMark_BuildStateMark(u8 *);
extern "C" void TeamMark_BuildNumber(u8 *);
extern "C" void Math_ClearVec4(f32 *);
extern "C" void Layout_LoadPoint(f32 *, s32, u32);
extern "C" void TeamMark_ShowEmpty(u8 *, void *);

typedef struct { s32 v[2]; } Ids2;
static const Ids2 lbl_1_rodata_3008 = { { 0x40004748, 0x40000228 } };
static const Ids2 lbl_1_rodata_3010 = { { 0x400173C0, 0x4001B740 } };
/* Creates the background, the mark, the letter, the logo and the number of the icon of a team. */
extern "C" void TeamMark_Build(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));

    if (*(s32 *)(arg0 + 0xDC) != -1) {
        Ids2 ids = lbl_1_rodata_3008;
        Screen_AttachNode(arg0 + 0xE0, arg0);
        Pane_SetRoot(arg0 + 0xE0, 0);
        Picture_Load(arg0 + 0xE0, 0xBDD, ids.v[TeamMark_GetBackground(arg0)]);
    } else if (*(u8 *)(arg0 + 0x1E8) != 0) {
        Screen_AttachNode(arg0 + 0xE0, arg0);
        Pane_SetRoot(arg0 + 0xE0, 0);
        Picture_Load(arg0 + 0xE0, 0xBDD, 0x40004748);
        ((VObj4B584 *)(arg0 + 0xE0))->v10(0);
    }
    Screen_AttachNode(arg0 + 0x1F0, arg0);
    Pane_SetRoot(arg0 + 0x1F0, 0);
    TeamMark_BuildMark(arg0);
    TeamMark_BuildInitial(arg0);
    TeamMark_BuildLogo(arg0);
    TeamMark_BuildStateMark(arg0);
    TeamMark_BuildNumber(arg0);
    Math_ClearVec4(v);
    if (*(s32 *)(arg0 + 0xDC) != -1) {
        Ids2 ids2 = lbl_1_rodata_3010;
        Layout_LoadPoint(v, 0x219, ids2.v[TeamMark_GetBackground(arg0)]);
        Pane_SetPos(arg0 + 0x1F0, v);
        TeamMark_ShowEmpty(arg0, 0);
    }
}

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(f32 *v) { v[0] = v[1] = v[2] = 0.0f; v[3] = 1.0f; }
#pragma dont_inline reset
/* Tells which background the icon of a team has; -1 is none. */
s32 TeamMark_GetBackground(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

extern void Pane_SetRoot(void *, s32);
extern s32 Pane_SetPos();
void Picture_Load(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
extern void Picture_SetAutoPos(void *, s32);
/* Creates the place of the mark in the icon of a team. */
void TeamMark_BuildMark(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Screen_AttachNode(arg0 + 0x3E0, arg0 + 0x1F0);
    Pane_SetRoot(arg0 + 0x3E0, 0);
    Layout_LoadPoint(v, 0x219, 0x4001737C);
    Pane_SetPos(arg0 + 0x3E0, v);
    Picture_SetAutoPos(arg0 + 0x3E0, 0);
    *(s32 *)(arg0 + 0x4E0) = 1;
    *(void **)(arg0 + 0x4E4) = arg0 + 0x4E8;
}

extern void *TeamInitial_CreateIn(void *, s32);
/* Creates the letter of the icon of a team. */
void TeamMark_BuildInitial(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *p;
    Math_ClearVec4(v);
    p = TeamInitial_CreateIn(arg0 + 0x1F0, 0);
    *(void **)(arg0 + 0x4EC) = p;
    Pane_SetRoot(p, 0);
    Layout_LoadPoint(v, 0x219, 0x40017374);
    Pane_SetPos(*(void **)(arg0 + 0x4EC), v);
}

extern void *TeamLogo_CreateOtherIn(void *);
extern void *TeamLogo_CreateIn(void *);
extern void TeamLogo_SetKind(void *, s32);
/* Creates the place of the MLB logo in the icon of a team. */
void TeamMark_BuildLogo(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    u8 *sub = arg0 + 0x1F0;
    Math_ClearVec4(v);
    if (*(u8 *)(arg0 + 0x1E8) != 0) {
        *(void **)(arg0 + 0x4FC) = TeamLogo_CreateOtherIn(sub);
    } else {
        *(void **)(arg0 + 0x4FC) = TeamLogo_CreateIn(sub);
    }
    Pane_SetRoot(*(void **)(arg0 + 0x4FC), 0);
    TeamLogo_SetKind(*(void **)(arg0 + 0x4FC), 0);
    Layout_LoadPoint(v, 0x219, 0x40017380);
    Pane_SetPos(*(void **)(arg0 + 0x4FC), v);
}

/* Creates the small picture behind the number, whose colour tells the state of the team. */
void TeamMark_BuildStateMark(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    *(s32 *)(arg0 + 0x3D0) = 1;
    *(void **)(arg0 + 0x3D4) = arg0 + 0x3D8;
    Screen_AttachNode(arg0 + 0x2D0, arg0 + 0x1F0);
    Pane_SetRoot(arg0 + 0x2D0, 0);
    Picture_Load(arg0 + 0x2D0, 0x219, 0x400169D8);
    Layout_LoadPoint(v, 0x219, 0x40017378);
    Pane_SetPos(arg0 + 0x2D0, v);
    Picture_SetPalettes(arg0 + 0x2D0, arg0 + 0x3D0);
}

extern void *NumberText_Create(void *, s32, s32);
extern void NumberText_SetAlign(void *, s32);
extern void NumberText_SetColor(void *, s32);
/* Creates the number of the icon of a team. */
void TeamMark_BuildNumber(u8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    void *p;
    Math_ClearVec4(v);
    p = NumberText_Create(arg0 + 0x1F0, 1, 0x10);
    *(void **)(arg0 + 0x4F0) = p;
    Pane_SetRoot(p, 0);
    NumberText_SetAlign(*(void **)(arg0 + 0x4F0), 1);
    Layout_LoadPoint(v, 0x219, 0x40017370);
    Pane_SetPos(*(void **)(arg0 + 0x4F0), v);
    NumberText_SetColor(*(void **)(arg0 + 0x4F0), 3);
}

typedef struct Ids4987C { s32 v[4]; } Ids4987C;
__declspec(section ".rodata") static Ids4987C lbl_1_rodata_3020 = { { 0x40017280, 0x400172C0, 0x40017300, 0x40017340 } };
extern s32 FileData_LoadPalette(s32, s32);
s32 TeamMark_GetState(void *arg0);
#pragma opt_common_subs off
/* Changes the colour that tells the state of a team in its icon. */
void TeamMark_SetState(void *arg0, u32 arg1) {
    Ids4987C ids;
    if (arg1 > 3) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x1E0) = arg1;
    ids = lbl_1_rodata_3020;
    M2C_FIELD(arg0, s32 *, 0x3D8) = FileData_LoadPalette(0x219, ids.v[TeamMark_GetState(arg0)]);
}
#pragma opt_common_subs reset

/* Tells which state colour the icon of a team has. */
s32 TeamMark_GetState(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1E0);
}

#pragma dont_inline on
/* Works out the state colour of a team's icon from the marks of its place. */
void TeamMark_ShowState(void *arg0, u8 *arg1) {
    u8 f = arg1[0x2445];
    s32 v;
    if ((f & 3) == 0) {
        v = 0;
    } else if (f & 1) {
        if (f & 4) {
            v = 1;
        } else {
            v = 2;
        }
    } else if (f & 2) {
        if (f & 4) {
            v = 1;
        } else {
            v = 3;
        }
    } else {
        v = 0;
    }
    TeamMark_SetState(arg0, v);
}
#pragma dont_inline reset

void NumberText_SetValue(void *, void *, s32, s32);
void Picture_Load(void *, s32, s32);
void Picture_SetPalettes(void *, void *);
void TeamMark_SetMode(void *, s32);
extern void ListCursor_InitLine(void *, s32, s32, s32);
typedef struct Ids49964 { s32 v[38]; } Ids49964;
static const Ids49964 lbl_1_rodata_3030 = { {
    0x400016FC, 0x40001984, 0x40001E28, 0x40001CE4, 0x40001AC8, 0x40001BA0,
    0x40001840, 0x400018AC, 0x40001C78, 0x40001C0C, 0x40001690, 0x40001FD8,
    0x40001918, 0x40001624, 0x40001D50, 0x40001E94, 0x40001B34, 0x40001F00,
    0x40001768, 0x40001DBC, 0x40001F6C, 0x400017D4, 0x40001A5C, 0x400019F0,
    0x40002044, 0x400020B0, 0x4000211C, 0x40002188, 0x400021F4, 0x40002260,
    0x400022CC, 0x40002338, 0x400023A4, 0x40002410, 0x4000247C, 0x400024E8,
    0x40002554, 0x400025C0
} };
/* Writes the number of the team in its icon. */
void TeamMark_SetNumber(void *arg0, void *arg1) {
    NumberText_SetValue(M2C_FIELD(arg0, void **, 0x4F0), arg1, 1, 0);
}

#pragma opt_common_subs off
/* Changes the mark of the small icon of a team. */
void TeamMark_SetMark(void *arg0, u32 arg1) {
    Ids49964 ids;
    if (arg1 <= 0x25) {
        M2C_FIELD(arg0, u32 *, 0x4F4) = arg1;
        ids = lbl_1_rodata_3030;
        Picture_Load((u8 *)arg0 + 0x3E0, 0x219, ids.v[arg1]);
        Picture_SetPalettes((u8 *)arg0 + 0x3E0, (u8 *)arg0 + 0x4E0);
        TeamMark_SetMode(arg0, 0);
    }
}
#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 TeamMark_GetMode(void *);
/* Changes the colour, A to D, of the mark of the small icon of a team. */
extern "C" void TeamMark_SetColor(void *a, s32 b) {
    u8 *p = (u8 *)a;
    if ((u32)b <= 3 && TeamMark_GetMode(a) == 0) {
        *(s32 *)(p + 0x4F8) = b;
        s32 t0[4] = {0x40003f80, 0x400286a0, 0x400286e0, 0x40028720};
        s32 t1[4] = {0x40007280, 0x40028b20, 0x40028b60, 0x40028ba0};
        s32 t2[4] = {0x4000d000, 0x40029360, 0x400293a0, 0x400293e0};
        s32 t3[4] = {0x4000b680, 0x40029120, 0x40029160, 0x400291a0};
        s32 t4[4] = {0x40008c00, 0x40028d60, 0x40028da0, 0x40028de0};
        s32 t5[4] = {0x40009d00, 0x40028ee0, 0x40028f20, 0x40028f60};
        s32 t6[4] = {0x40005900, 0x400288e0, 0x40028920, 0x40028960};
        s32 t7[4] = {0x40006180, 0x400289a0, 0x400289e0, 0x40028a20};
        s32 t8[4] = {0x4000ae00, 0x40029060, 0x400290a0, 0x400290e0};
        s32 t9[4] = {0x4000a580, 0x40028fa0, 0x40028fe0, 0x40029020};
        s32 t10[4] = {0x40003700, 0x400285e0, 0x40028620, 0x40028660};
        s32 t11[4] = {0x4000f200, 0x40029660, 0x400296a0, 0x400296e0};
        s32 t12[4] = {0x40006a00, 0x40028a60, 0x40028aa0, 0x40028ae0};
        s32 t13[4] = {0x40002e80, 0x40028520, 0x40028560, 0x400285a0};
        s32 t14[4] = {0x4000bf00, 0x400291e0, 0x40029220, 0x40029260};
        s32 t15[4] = {0x4000d880, 0x40029420, 0x40029460, 0x400294a0};
        s32 t16[4] = {0x40009480, 0x40028e20, 0x40028e60, 0x40028ea0};
        s32 t17[4] = {0x4000e100, 0x400294e0, 0x40029520, 0x40029560};
        s32 t18[4] = {0x40004800, 0x40028760, 0x400287a0, 0x400287e0};
        s32 t19[4] = {0x4000c780, 0x400292a0, 0x400292e0, 0x40029320};
        s32 t20[4] = {0x4000e980, 0x400295a0, 0x400295e0, 0x40029620};
        s32 t21[4] = {0x40005080, 0x40028820, 0x40028860, 0x400288a0};
        s32 t22[4] = {0x40008380, 0x40028ca0, 0x40028ce0, 0x40028d20};
        s32 t23[4] = {0x40007b00, 0x40028be0, 0x40028c20, 0x40028c60};
        s32 t24[4] = {0x4000fa80, 0x4000fa80, 0x4000fa80, 0x4000fa80};
        s32 t25[4] = {0x40010300, 0x40010300, 0x40010300, 0x40010300};
        s32 t26[4] = {0x40010b80, 0x40010b80, 0x40010b80, 0x40010b80};
        s32 t27[4] = {0x40011400, 0x40011400, 0x40011400, 0x40011400};
        s32 t28[4] = {0x40011c80, 0x40011c80, 0x40011c80, 0x40011c80};
        s32 t29[4] = {0x40012500, 0x40012500, 0x40012500, 0x40012500};
        s32 t30[4] = {0x40012d80, 0x40012d80, 0x40012d80, 0x40012d80};
        s32 t31[4] = {0x40013600, 0x40013600, 0x40013600, 0x40013600};
        s32 t32[4] = {0x40013e80, 0x40013e80, 0x40013e80, 0x40013e80};
        s32 t33[4] = {0x40014700, 0x40014700, 0x40014700, 0x40014700};
        s32 t34[4] = {0x40014f80, 0x40014f80, 0x40014f80, 0x40014f80};
        s32 t35[4] = {0x40015800, 0x40015800, 0x40015800, 0x40015800};
        s32 t36[4] = {0x40016080, 0x40016080, 0x40016080, 0x40016080};
        s32 t37[4] = {0x40016900, 0x40016900, 0x40016900, 0x40016900};
        s32 *list[38] = {t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37};
        ((void (*)(void *, void *))Picture_SetPalettes)(p + 0x3E0, p + 0x4E0);
        *(s32 *)(p + 0x4E8) = FileData_LoadPalette(0x219, list[*(s32 *)(p + 0x4F4)][*(s32 *)(p + 0x4F8)]);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Tells whether the icon shows the made-up mark or the MLB logo. */
s32 TeamMark_GetMode(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1E4);
}

extern void TeamMark_SetMode(void *, s32);
extern s32 Team_IsMlb(void *);
extern void TeamLogo_SetTeam(void *, void *);
extern void TeamInitial_SetLetter(void *);
extern void TeamInitial_SetColor(void *, u32);
extern void TeamMark_SetNumber(void *, void *);
/* Shows the logo of a club in the icon. */
void TeamMark_ShowClubLogo(void *arg0, void *arg1) {
    if (Team_IsMlb(arg1) != 0) {
        TeamLogo_SetTeam(M2C_FIELD(arg0, void **, 0x4FC), arg1);
        TeamMark_SetMode(arg0, 1);
    }
}

/* Shows the team's initial with its colour over the mark of the icon. */
void TeamMark_SetLetterAndColor(void *arg0, s32 arg1, u32 arg2) {
    if (arg2 <= 0x1F) {
        TeamInitial_SetLetter(M2C_FIELD(arg0, void **, 0x4EC));
        TeamInitial_SetColor(M2C_FIELD(arg0, void **, 0x4EC), arg2);
        TeamMark_SetMode(arg0, 0);
    }
}

#pragma dont_inline on
/* Puts the team's initial over the mark of its small icon. */
void TeamMark_SetInitial(void *arg0, s32 arg1, u8 *arg2) {
    TeamMark_SetLetterAndColor(arg0, arg1, *arg2);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
struct VObj {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
/* Leaves the icon with only its number, for a place without a team. */
extern "C" void TeamMark_ShowEmpty(u8 *arg0, void *arg1) {
    TeamMark_SetMode(arg0, 0);
    ((VObj *)(arg0 + 0x3E0))->vf10(0);
    (*(VObj **)(arg0 + 0x4EC))->vf10(0);
    ((VObj *)(arg0 + 0x2D0))->vf10(0);
    TeamMark_SetNumber(arg0, arg1);
}

extern "C" s32 Arrange_IsTeamUnedited(u8 *a);
extern "C" void TeamMark_SetColor(void *a, s32 b);
/* Shows the small icon of a team made in Arrange: its mark, or the logo of the club it comes from. */
extern "C" void TeamMark_ShowTeam(u8 *arg0, u8 *arg1) {
    if (arg1 != 0) {
        u8 *sub = arg1 + 0x42;
        u8 *name = sub + 0x1C;
        ((VObj *)(arg0 + 0x2D0))->vf10(1);
        (*(VObj **)(arg0 + 0x4F0))->vf10(1);
        if (arg1[0] == 0) {
            TeamMark_ShowEmpty(arg0, (void *)(u8)(arg1[1] + 1));
        } else {
            TeamMark_ShowState(arg0, arg1);
            TeamMark_SetNumber(arg0, (void *)(u8)(arg1[1] + 1));
            if (Arrange_IsTeamUnedited(sub) == 0) {
                TeamMark_SetMark(arg0, sub[0x17]);
                TeamMark_SetColor(arg0, sub[0x18]);
                TeamMark_SetInitial(arg0, sub[0x15], name);
            } else {
                TeamMark_ShowClubLogo(arg0, (void *)arg1[2]);
            }
        }
    }
}

/* Tells whether an arrange team still has the identity of its base team. */
extern "C" s32 Arrange_IsTeamUnedited(u8 *arg0) {
    return arg0[0x1B] == 0;
}

extern "C" void TeamMark_SetMark(void *, u32);
extern "C" void TeamMark_SetColor(void *, s32);
/* Shows the small icon of a team from the data of its look, without its number. */
extern "C" void TeamMark_ShowRecord(u8 *arg0, u8 *arg1) {
    if (arg1 != 0) {
        TeamMark_SetMark(arg0, arg1[0x17]);
        TeamMark_SetColor(arg0, arg1[0x18]);
        TeamMark_SetInitial(arg0, arg1[0x15], arg1 + 0x1C);
        ((VObj *)(arg0 + 0x2D0))->vf10(0);
        (*(VObj **)(arg0 + 0x4F0))->vf10(0);
    }
}

#pragma cplusplus on
#pragma dont_inline on
/* Chooses whether a team's emblem shows the custom mark with its letter or the MLB logo. */
extern "C" void TeamMark_SetMode(void *obj, s32 state) {
    u8 *arg0 = (u8 *)obj;
    *(s32 *)(arg0 + 0x1E4) = state;
    if (*(u8 *)(arg0 + 0x1E8) != 0) {
        ((VObj *)(arg0 + 0xE0))->vf10(0);
    }
    switch (TeamMark_GetMode(arg0)) {
    case 0:
        ((VObj *)(arg0 + 0x3E0))->vf10(1);
        if (*(u32 *)(arg0 + 0x4F4) - 0x18 <= 0xD) {
            (*(VObj **)(arg0 + 0x4EC))->vf10(0);
            if (*(u8 *)(arg0 + 0x1E8) != 0) {
                ((VObj *)(arg0 + 0xE0))->vf10(1);
            }
        } else {
            (*(VObj **)(arg0 + 0x4EC))->vf10(1);
        }
        (*(VObj **)(arg0 + 0x4FC))->vf10(0);
        break;
    case 1:
        ((VObj *)(arg0 + 0x3E0))->vf10(0);
        (*(VObj **)(arg0 + 0x4EC))->vf10(0);
        (*(VObj **)(arg0 + 0x4FC))->vf10(1);
        if (*(u8 *)(arg0 + 0x1E8) != 0) {
            ((VObj *)(arg0 + 0xE0))->vf10(1);
        }
        break;
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

/* Tells whether a place of the name has a letter that is not a space. */
s32 TeamNameMenu_IsLetter(u16 arg0) {
    if (arg0 == 0xFFFF) {
        return 0;
    }
    return arg0 != 0;
}

void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *TeamNameMenu_Create(u8 *arg0);
/* Creates the Arrange screen where the name of the team is written. */
void *TeamNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2D10);
    if (p != 0) {
        p = TeamNameMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the team name screen with the name the team has. */
void *TeamNameMenu_Create(u8 *arg0) {
    KeyboardScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_4920;
    ListCursor_Create(arg0 + 0x2B5C);
    PictureList_Create(arg0 + 0x2BD0);
    Picture_Create(arg0 + 0x2BF0);
    *(s32 *)(arg0 + 0x2BCC) = 0;
    *(s32 *)(arg0 + 0x2B50) = 0;
    *(s32 *)(arg0 + 0x2B54) = 0;
    *(s32 *)(arg0 + 0x2B58) = 0;
    *(s32 *)(arg0 + 0x2BC8) = 0;
    memcpy(arg0 + 0x2CF0, Arrange_GetEditedSlot() + 0x42, 0x14);
    *(u16 *)(arg0 + 0x2D04) = 0xFFFF;
    return arg0;
}

void Picture_Destroy(void *, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
void Memory_Delete(void *);
/* Frees the team name screen. */
void *TeamNameMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((u8 *)arg0 + 0x2BF0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2BD0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2B5C, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Base step before the files of the team name screen load. */
void TeamNameMenu_Init(void *arg0) {
    KeyboardScreen_Init(arg0);
}

#pragma cplusplus on
/* Frees the parts of the team name screen when it closes. */
extern "C" void TeamNameMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel4A8B4 *p = *(VObjDel4A8B4 **)(self + 0x2B50);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel4A8B4 **)(self + 0x2B50) = 0;
    }
    p = *(VObjDel4A8B4 **)(self + 0x2BCC);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel4A8B4 **)(self + 0x2BCC) = 0;
    }
    p = *(VObjDel4A8B4 **)(self + 0x2B54);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel4A8B4 **)(self + 0x2B54) = 0;
    }
    p = *(VObjDel4A8B4 **)(self + 0x2B58);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel4A8B4 **)(self + 0x2B58) = 0;
    }
    KeyboardScreen_Release(arg0);
}
#pragma cplusplus reset

extern const u32 lbl_1_rodata_3328[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the team name screen. */
void TeamNameMenu_LoadFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_rodata_3328), 1);
    Screen_SetState(arg0, 2);
}

void ListCursor_SetIndex(void *, s32);
void *fn_1_CA6FC(void *);
void *TextField_GetChars(void *);
s32 TeamNameMenu_IsLetter(u16);
void TeamPanel_SetName(void *, void *);
void TeamPanel_SetInitial(void *, s32);
void TeamPanel_SetInitialColor(void *, s32);
void TeamPanel_SetCity(void *, s32);
void fn_1_E4000(void *, void *);
void Keyboard_SetLetterSet(void *, s32);
void *Memory_New(u32);
void Task_Start(void *, void *, s32);
void *fn_1_CA6F4(void *);
void TeamNameMenu_SetOnKeyboard(void *, s32);
s32 TextField_TypeChar(void *, s32);
s32 KeyboardScreen_CompareText(u16 *, u16 *, s32);
s32 TextField_GetCursor(void *);
void TextField_EraseAt(void *, s32);
void TextField_CursorLeft(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
struct VObjDC {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC(s32);
};
extern "C" void KeyboardScreen_Update(void *);
extern "C" void TeamNameMenu_UpdateButtons(void *);
extern "C" s32 Keyboard_IsShowingVariants(void *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" void TextField_CursorRight(void *);
#pragma cplusplus reset

#pragma cplusplus on
/* Builds the team name screen. */
extern "C" void TeamNameMenu_Build(VObj48DB4 *arg0) {
    KeyboardScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    arg0->vE8();
    arg0->vEC();
    Screen_SetState(arg0, 5);
}

/* Draws the highlight of the team name screen again. */
extern "C" void TeamNameMenu_Refresh(VObj48DB4 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vF0();
}

extern "C" void TeamNameMenu_DeleteLetter(void *);
#pragma cplusplus on
/* One frame of the team name screen: buttons or keyboard, moving in the text and delete. */
extern "C" void TeamNameMenu_Update(void *arg0) {
    KeyboardScreen_Update(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0x2BC8)) {
    case 0:
        TeamNameMenu_UpdateButtons(arg0);
        break;
    case 1:
        if (((VObjDC *)arg0)->vfDC(0) != 0 && Keyboard_IsShowingVariants(fn_1_CA6F4(arg0)) == 0) {
            TeamNameMenu_SetOnKeyboard(arg0, 0);
        }
        break;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsNextTabPressed(0) != 0) {
        TextField_CursorRight(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDeletePressed(0) != 0) {
        TeamNameMenu_DeleteLetter(arg0);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
class V4ABA4 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual s32 v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual s32 vB8(s32);
    virtual s32 vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
};
extern "C" {
void Screen_SetState(void *, s32);
s32 KeyboardScreen_CompareText(u16 *a, u16 *b, s32 n);
void (TeamNameMenu_DeleteLetter)(void *arg0);
void (TeamNameMenu_SetOnKeyboard)(void *arg0, s32 arg1);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void *fn_1_CA6F4(void *);
void *fn_1_CA6FC(void *);
s32 Keyboard_GoToFirstColumn(void *);
s32 Keyboard_GoToLastColumn(void *);
void fn_1_E4000(void *, void *);
void * TextField_GetChars(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void TeamPanel_SetName(void *, void *);
/* Moves through the side buttons of the team name screen: letters, delete, cancel and OK. */
void TeamNameMenu_UpdateButtons(void * self_) {
    u8 * self = (u8 *)self_;
    if (Input_IsAcceptPressed(0)) {
        s32 n = ListCursor_GetIndex(self + 0x2B5C);
        if (n == 0) goto c0;
        if (n == 1) goto c1;
        if (n == 2) goto c2;
        if (n == 3) goto c3;
        return;
    c0:
        (TeamNameMenu_SetOnKeyboard)(self, 1);
        Keyboard_GoToFirstColumn(fn_1_CA6F4(self));
        Sound_PlayEffect(Engine_GetSound(), 0x1001);
        return;
    c1:
        (TeamNameMenu_DeleteLetter)(self);
        return;
    c2:
        if (KeyboardScreen_CompareText((u16 *)(self + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(self)), 0xA)) {
            fn_1_E4000(fn_1_CA6FC(self), self + 0x2CF0);
            TeamPanel_SetName(*(void **)(self + 0x2BCC), (void *)TextField_GetChars(fn_1_CA6FC(self)));
            ((V4ABA4 *)(self + 0x2BF0))->v10(1);
            Sound_PlayEffect(Engine_GetSound(), 0x1002);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
        return;
    c3:
        if (((V4ABA4 *)fn_1_CA6FC(self))->v3C()) {
            if (((V4ABA4 *)self)->vB8(ListCursor_GetIndex(self + 0x2B5C))) {
                ((V4ABA4 *)self)->vF4();
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self + 0x2B5C) != 3) {
            ListCursor_SetIndex(self + 0x2B5C, 3);
            ((V4ABA4 *)self)->vF0();
        } else if (((V4ABA4 *)self)->vBC()) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0)) {
        if (ListCursor_GetIndex(self + 0x2B5C) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (TeamNameMenu_SetOnKeyboard)(self, 1);
            Keyboard_GoToLastColumn(fn_1_CA6F4(self));
        }
    } else if (Input_IsRightPressed(0)) {
        if (ListCursor_GetIndex(self + 0x2B5C) == 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            (TeamNameMenu_SetOnKeyboard)(self, 1);
            Keyboard_GoToFirstColumn(fn_1_CA6F4(self));
        }
    } else if (Input_IsUpPressed(0)) {
        ListCursor_MoveUp(self + 0x2B5C);
        ((V4ABA4 *)self)->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDownPressed(0)) {
        ListCursor_MoveDown(self + 0x2B5C);
        ((V4ABA4 *)self)->vF0();
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


/* Leaves the team name screen. */
extern "C" int TeamNameMenu_SelectOption(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

#pragma cplusplus on
/* Adds a letter to the name of the team. */
extern "C" void TeamNameMenu_TypeLetter(VObj48DB4 *arg0, s32 arg1) {
    if (TextField_TypeChar(fn_1_CA6FC(arg0), arg1) != 0) {
        ListCursor_SetIndex((u8 *)arg0 + 0x2B5C, 3);
        arg0->vF0();
        TeamNameMenu_SetOnKeyboard(arg0, 0);
    }

    TeamPanel_SetName(M2C_FIELD(arg0, void **, 0x2BCC), TextField_GetChars(fn_1_CA6FC(arg0)));
    if (KeyboardScreen_CompareText((u16 *)((u8 *)arg0 + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)), 10) != 0) {
        ((VObj *)((u8 *)arg0 + 0x2BF0))->vf10(0);
    } else {
        ((VObj *)((u8 *)arg0 + 0x2BF0))->vf10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* Goes back from the keyboard to the side buttons. */
extern "C" void TeamNameMenu_LeaveKeyboard(VObj48DB4 *arg0) {
    ListCursor_SetIndex((u8 *)arg0 + 0x2B5C, 0);
    arg0->vF0();
    TeamNameMenu_SetOnKeyboard(arg0, 0);
}

#pragma cplusplus on
/* Deletes a letter of the name of the team. */
extern "C" void TeamNameMenu_DeleteLetter(void *arg0) {
    u16 v = *(u16 *)TextField_GetChars(fn_1_CA6FC(arg0));
    s32 n = TextField_GetCursor(fn_1_CA6FC(arg0));
    TextField_EraseAt(fn_1_CA6FC(arg0), n);
    if (n > 0) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    } else if (n == 0 && v != 0xFFFF && v != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    }
    TeamPanel_SetName(M2C_FIELD(arg0, void **, 0x2BCC), TextField_GetChars(fn_1_CA6FC(arg0)));
    if (KeyboardScreen_CompareText((u16 *)((u8 *)arg0 + 0x2CF0), (u16 *)TextField_GetChars(fn_1_CA6FC(arg0)), 10) != 0) {
        ((VObj *)((u8 *)arg0 + 0x2BF0))->vf10(0);
    } else {
        ((VObj *)((u8 *)arg0 + 0x2BF0))->vf10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
/* Saves the name written for the arrange team. */
void Arrange_ConfirmTeamName(void *arg0) {
    u8 *p = Arrange_GetEditedSlot();
    s32 i;
    memcpy(p + 0x42, TextField_GetChars(fn_1_CA6FC(arg0)), 0x14);
    for (i = 9; i >= 0; i--) {
        if (TeamNameMenu_IsLetter(*(u16 *)(p + i * 2 + 0x42)) != 0) {
            break;
        }
        *(u16 *)(p + i * 2 + 0x42) = 0xFFFF;
    }
    p[0x5D] |= 1;
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void TeamNameMenu_BuildButtons(u8 *arg0);
class C4B1F0 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V4B1F0 __attribute__((aligned(16)));
extern "C" {
void Panel_SetPalette(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
s32 TeamPanel_CreateIn(...);
void KeyboardScreen_BuildParts(void *, s32, s32, s32, s32);
void *CursorFrame_New(s32, s32);
void CursorFrame_SetSize(void *, f32, f32);
#define F(o) (*(f32 *)(tbl + (o)))
/* Creates the panels, the team panel and the buttons of the team name screen. */
void TeamNameMenu_BuildParts(u8 *p) {
    u8 *tbl = ((u8 *)lbl_1_rodata_3328);
    V4B1F0 v;
    C4B1F0 *o;

    Math_ClearVec4((f32 *)&v);
    Layout_LoadPoint((f32 *)&v, 0x947, 0x40000070);
    o = (C4B1F0 *)(Screen_CreatePanel)((Screen_GetLayer)(p, 5), 0);
    *(C4B1F0 **)(p + 0x2b54) = o;
    Pane_SetRoot(o, 0);
    (*(C4B1F0 **)(p + 0x2b54))->m13(F(0x20), F(0x24));
    Pane_SetPosXY(*(C4B1F0 **)(p + 0x2b54), v.x, v.y);
    Layout_LoadPoint((f32 *)&v, 0x947, 0x40000074);
    o = (C4B1F0 *)(Screen_CreatePanel)((Screen_GetLayer)(p, 5), 0);
    *(C4B1F0 **)(p + 0x2b58) = o;
    Pane_SetRoot(o, 0);
    (*(C4B1F0 **)(p + 0x2b58))->m13(F(0x28), F(0x2c));
    Pane_SetPosXY(*(C4B1F0 **)(p + 0x2b58), v.x, v.y);
    Panel_SetPalette(*(C4B1F0 **)(p + 0x2b58), 3);
    Screen_AddPictureGroup(p, 0x947, 0x40000790, 0xc);
    Layout_LoadPoint((f32 *)&v, 0x947, 0x40000080);
    o = (C4B1F0 *)((s32 (*)(void *, s32, s32))TeamPanel_CreateIn)((Screen_GetLayer)(p, 0xc), 0, 0);
    *(C4B1F0 **)(p + 0x2bcc) = o;
    Pane_SetRoot(o, 0);
    Pane_SetPosXY(*(C4B1F0 **)(p + 0x2bcc), v.x, v.y);
    (KeyboardScreen_BuildParts)(p, (s32)(Screen_GetLayer)(p, 0xb), 0xa, 0, 1);
    TeamNameMenu_BuildButtons(p);
    o = (C4B1F0 *)(CursorFrame_New)((s32)(Screen_GetLayer)(p, 0xb), 6);
    *(C4B1F0 **)(p + 0x2b50) = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(*(C4B1F0 **)(p + 0x2b50), F(0x30), F(0x34));
    (*(C4B1F0 **)(p + 0x2b50))->m2(0);
}
}
#pragma cplusplus reset


/* Shows the name, initial and city the team has now. */
void TeamNameMenu_Start(void *arg0) {
    u8 *p = Arrange_GetEditedSlot() + 0x42;
    TeamPanel_SetName(M2C_FIELD(arg0, void **, 0x2BCC), p);
    TeamPanel_SetInitial(M2C_FIELD(arg0, void **, 0x2BCC), p[0x15]);
    TeamPanel_SetInitialColor(M2C_FIELD(arg0, void **, 0x2BCC), p[0x1C]);
    TeamPanel_SetCity(M2C_FIELD(arg0, void **, 0x2BCC), p[0x16]);
    fn_1_E4000(fn_1_CA6FC(arg0), (u8 *)arg0 + 0x2CF0);
    Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 7);
    TeamNameMenu_SetOnKeyboard(arg0, 0);
}

#pragma cplusplus on
/* Creates the four side buttons of the team name screen and the grey OK. */
extern "C" void TeamNameMenu_BuildButtons(u8 *arg0) {
    Tbl3368 tbl;
    s32 i;
    Screen_GetLayer(arg0, 0xC);
    tbl = lbl_1_rodata_3368;
    for (i = 0; i < 4; i++) {
        ((V4B470 *)(arg0 + 0x2BD0))->vf10(Picture_AddFromFile((s32)Screen_GetLayer(arg0, 0xB), 0x947, tbl.a[i], 0));
    }
    ListCursor_InitLine(arg0 + 0x2B5C, 4, 0, 0);
    Screen_AttachNode(arg0 + 0x2BF0, Screen_GetLayer(arg0, 0xB));
    Pane_SetRoot(arg0 + 0x2BF0, 0);
    Picture_Load(arg0 + 0x2BF0, 0x947, 0x40000548);
    ((V4B470 *)(arg0 + 0x2BF0))->vf10((void *)1);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Puts the highlight on the chosen side button of the team name screen. */
extern "C" void TeamNameMenu_MoveHighlight(void *arg0) {
    f32 v[2] __attribute__((aligned(16)));
    s32 n;
    M2C_FIELD(arg0, VObj4B584 **, 0x2B50)->v10(1);
    n = ListCursor_GetIndex((u8 *)arg0 + 0x2B5C);
    Pane_GetWorldPos(v, ((VObj4B584 *)((u8 *)arg0 + 0x2BD0))->v14(n));
    Pane_SetPosXY(M2C_FIELD(arg0, void **, 0x2B50), v[0], v[1]);
    switch (n) {
    case 0:
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        break;
    case 1:
    case 2:
    default:
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
        fn_1_CC690(fn_1_CA6F4(arg0), 0);
        break;
    }
}
#pragma cplusplus reset

void Keyboard_ShowFrame(void *, s32);
void CursorFrame_SetStill(void *, s32);
/* Passes the control to the keyboard or to the side buttons. */
void TeamNameMenu_SetOnKeyboard(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BC8) = arg1;
    if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 1);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2B50), 1);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2B50), 0);
    }
}


#pragma cplusplus on
struct D4B934 { virtual ~D4B934(); };
#define DEL(o) if (*(D4B934 **)(self + o) != 0) { delete *(D4B934 **)(self + o); *(D4B934 **)(self + o) = 0; }
#undef DEL
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset


void Screen_AddHelpItem(void *, s32);

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 ListCursor_GetIndex(void *);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void Screen_SetState(void *, s32);


extern void Pane_SetRoot(void *, s32);

extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const u32 lbl_1_rodata_3328[16] = {
    31, 1671, 3037, 515, 2363, 537, 2375, 0, 0x43e90000, 0x42400000, 0x43ae0000, 0x42fa0000, 0x42be0000, 0x41d80000,
    0, 0x3f800000
};
const Tbl3368 lbl_1_rodata_3368 = { { 0x400007cc, 0x4000085c, 0x40000814, 0x40000500 } };
void * lbl_1_data_4920[62] = {
    0, 0, (void *)TeamNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)TeamNameMenu_Release, (void *)TeamNameMenu_Init, (void *)Screen_AreFilesReady,
    (void *)TeamNameMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)TeamNameMenu_Build,
    (void *)Screen_UpdateEnter, (void *)TeamNameMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone,
    (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)TeamNameMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)TeamNameMenu_SelectOption, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)TeamNameMenu_TypeLetter, (void *)TeamNameMenu_LeaveKeyboard,
    (void *)TeamNameMenu_BuildParts, (void *)TeamNameMenu_Start, (void *)TeamNameMenu_MoveHighlight,
    (void *)Arrange_ConfirmTeamName
};
