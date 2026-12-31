/* Functions from 0x000E4C78 to 0x000E740C of ovl_main. */
#include "common.h"
extern void *ButtonBar_New(void *, s32);
#pragma cplusplus on
extern "C" void fn_1_E4D1C(void *);
#pragma cplusplus reset


#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
typedef struct E64_Obj {
    void (**vtbl)(struct E64_Obj *, int);
    struct E64_Obj *unk4;
    struct E64_Obj *unk8;
} E64_Obj;
#endif
typedef struct E58C8Rec {
    s32 a;
    s16 b, c, d, e, f, g;
    s32 h, i, j;
} E58C8Rec;
extern void NumberText_CopyStyle(E58C8Rec *, E58C8Rec *);
extern void Memory_DeleteArray(void *);
extern void *Memory_NewArrayInHeap(s32, s32);
extern void *memset(void *, int, u32);
extern void *Memory_NewInHeap(s32, s32);
extern void Picture_Create(void *);
typedef struct { u8 hi : 2; u8 lo : 6; } E51C4Bits;
extern void *DigitList_Create(void *);
extern void DigitList_Clear(void *);
#pragma cplusplus on
struct E5BA8Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
struct VObjD9998 {
    virtual ~VObjD9998();
};
class L5D0D0_Obj {
public:
    virtual void vf08(int);
    L5D0D0_Obj *unk4;
    L5D0D0_Obj *unk8;
};
struct E78E4_Obj {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual void vfDC(); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual void vfF8(); virtual void vfFC(); virtual void vf100();
    u8 pad4[0x3090];
    u8 unk3094;
    u8 pad3095[3];
    s32 unk3098;
};
#pragma cplusplus reset
typedef struct L5D0D0_Node L5D0D0_Node;
L5D0D0_Node *fn_1_E6480(void *arg0, L5D0D0_Node **arg1);
extern void *NumberText_Init(void *);
extern void *NumberText_GetKind();
extern void *NumberText_GetStyle(void *, void *);
extern u8 *NumberText_GetColorTable(void);
extern void NumberText_SetStyle(void *, s32);
extern void NumberText_SetKind(void *, s32);
extern void NumberText_SetPlaces(void *, s32);
extern void fn_1_A433C(void *, s16);
extern void *FileData_LoadTexture(void *, s32);
typedef struct E5798Bits {
    u32 pad0 : 2;
    u32 field : 8;
    u32 rest : 22;
} E5798Bits;
typedef struct E5854Bits {
    s32 pad0 : 2;
    s32 field : 8;
    s32 rest : 22;
} E5854Bits;
extern void DigitList_ClearPlace(s32 *);
extern s32 fn_1_E5B94(void *);
extern void DigitList_SetPlace(s32 *, s32 *);
extern void fn_1_E5514(void *, void *);
extern void fn_1_E5524(void *, void *);
extern int DigitList_AreDifferent(void *, void *);
extern void *DigitList_MoveNext(void *);
extern void NumberText_SetPiece(void *, s32, s32);
extern void NumberText_PlaceDigits(void *);
extern void NumberText_SplitDigits(void *, void *, u32, u32, s32);
extern const f32 lbl_1_rodata_E770;


extern void Screen_SetState(void *, int);
extern void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern void NumberText_SetDecimal(void *, s16, s32, s32, s32, s32);
extern void Memory_Delete(void *);
s32 Picture_ResolveData(s32, s32);
void *NumberText_GetPresetStyle(u32 arg0);


extern void Memory_Delete(void *);
void* Scene_GetManager(void);

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


extern void Screen_AttachNode(void *, s32);

#pragma cplusplus reset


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


#pragma use_lmw_stmw on

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_dead_assignments off

#pragma opt_dead_assignments reset


#pragma function_align 4

#pragma function_align reset


extern void Screen_AttachNode(void *, s32);

extern void Memory_Delete(void*);
#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling off


extern void *FileData_LoadPalette(s32, s32);
#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset


#pragma scheduling 750

#pragma scheduling reset


#pragma function_align 4

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma function_align reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
extern "C" void Picture_Destroy(void *, s32);
extern "C" void Memory_Delete(void *);
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

#pragma scheduling reset
extern void Screen_SetState(void *, int);
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma fp_contract off

#pragma fp_contract reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma cplusplus on
extern "C" void Pane_SetRoot(void *, s32);
struct V_E39AC { f32 x, y, z, w; } __attribute__((aligned(16)));
#pragma cplusplus reset


#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset


#pragma legacy_struct_alignment on
#pragma auto_inline off
#pragma auto_inline reset
#pragma legacy_struct_alignment reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


extern void Screen_AttachNode(void *, s32);
#pragma optimize_for_size on
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma ppc_iro_level reset


#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void fn_1_2301C8(void *);
extern "C" void fn_1_E4D14(u8 *, u8);
extern "C" void fn_1_16070(void *, s32);
extern "C" void fn_1_CC7C8(u8 *, u8);
extern "C" void fn_1_10C98(void *, s32);
/* Sets the usual parts of a menu: background, picture at the foot, frame and help bar, without the player's sheet. */
extern "C" void MenuScreen_Init(void *arg0) {
    fn_1_2301C8(arg0);
    fn_1_E4D14((u8 *)((E78E4_Obj *)arg0)->vfD0(), 1);
    fn_1_16070(((E78E4_Obj *)arg0)->vfD0(), 1);
    fn_1_CC7C8((u8 *)((E78E4_Obj *)arg0)->vfD0(), 1);
    fn_1_10C98(((E78E4_Obj *)arg0)->vfD0(), 0);
}
#pragma cplusplus reset

#pragma dont_inline reset

extern void Screen_Release(void *);
extern void Screen_Build(void *);
extern void Screen_SetState(void *, int);
extern s32 fn_1_E4DF0(void *);
extern s32 PlayerSheet_CreateIn(s32, s32);
extern s32 PlayerSheet_GetNode();
extern void Pane_SetY(s32, f32);
extern void PlayerSheet_SetInputLocked(s32, int);
void fn_1_E4D14(u8 *arg0, u8 arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_E4D1C(void *arg0) { Screen_Release(arg0); }
#pragma dont_inline reset

s32 fn_1_E4DE8(void *);
#pragma cplusplus on
#pragma cplusplus on
class ScreenE4D20 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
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
    virtual void v3C();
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
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void onClose();     /* +0xD4 */
    virtual void afterClose();  /* +0xD8 */
};
/* Builds the common parts of a menu screen and lets it enter. */
extern "C" void MenuScreen_Build(void *arg0) {
    ((ScreenE4D20 *)arg0)->onClose();
    Screen_Build(arg0);
    ((ScreenE4D20 *)arg0)->afterClose();
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset
#pragma cplusplus reset


/* Creates the big player sheet of a menu, hidden. */
void MenuScreen_CreateSheet(void *arg0) {
    s32 temp = fn_1_E4DF0(arg0);
    M2C_FIELD(arg0, s32 *, 0x2934) = PlayerSheet_CreateIn(fn_1_E4DE8(arg0), temp);
    Pane_SetY(PlayerSheet_GetNode(), 32.0f);
    PlayerSheet_SetInputLocked(M2C_FIELD(arg0, s32 *, 0x2934), 1);
}

s32 fn_1_E4DE8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

s32 fn_1_E4DF0(void *arg0) {
    return (s32)((char *)arg0 + 0x18B0);
}

/* Gives the picture node of the big player sheet, to move or hide it. */
s32 PlayerSheet_GetNode(void* arg0) {
    return *(s32*)((char*)arg0 + 0x4C);
}

#pragma dont_inline on
/* Stops or lets the big player sheet react to the controller. */
void PlayerSheet_SetInputLocked(s32 arg0, int arg1) {
    *(u8 *)(arg0 + 0x3D) = arg1;
}
#pragma dont_inline reset

void* fn_1_E4E08(void* arg0) {
    return *(void**)((char*)arg0 + 0x2934);
}

void fn_1_E4E10(void* arg0) {
    extern void PlayerSheet_ShowPlayer(void*);
    PlayerSheet_ShowPlayer(*(void**)((char*)arg0 + 0x2934));
}

s32 fn_1_E4E64(u8 *arg0);
extern void Scene_ShowBackground(void *);
extern void Scene_HideBackground(void *);
#pragma cplusplus on
struct VObjE4E18 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual u8 *v50();
};
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
/* Shows the moving background of the menus, or takes it away, as the menu asks. */
extern "C" void MenuScreen_BuildBackground(void *arg0) {
    if (fn_1_E4E64(((VObjE4E18 *)arg0)->v50())) {
        Scene_ShowBackground(Scene_GetManager());
    } else {
        Scene_HideBackground(Scene_GetManager());
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_1_E4E64(u8 *arg0) {
    return *arg0;
}

#pragma cplusplus on
extern "C" {
s32 fn_1_E4F60(u8 *);
s32 fn_1_E4F68(u8 *);
s32 fn_1_E4F70(u8 *);
s32 fn_1_E4F78(void *);
void *Screen_GetLayer(void *, s32);
void Pane_SetRoot(void *, s32);
void Screen_AddPictureGroup(void *, s32, s32, s32);
}
struct fn_1_E4E6C_Obj {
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
    virtual void vfC8(); virtual void vfCC(); virtual u8 *vfD0();
};
#pragma dont_inline on
/* Creates the parts a menu asked for: help bar, picture at the foot and player's sheet. */
extern "C" void MenuScreen_BuildParts(void *arg0) {
    fn_1_E4E6C_Obj *o = (fn_1_E4E6C_Obj *)arg0;
    s32 flag = 0;
    if (fn_1_E4F60(o->vfD0())) {
        flag = 1;
    }
    if (fn_1_E4F68(o->vfD0())) {
        M2C_FIELD(arg0, void **, 0x2930) = ButtonBar_New(Screen_GetLayer(arg0, 6), flag);
        Pane_SetRoot(M2C_FIELD(arg0, void **, 0x2930), 0);
    }
    if (fn_1_E4F70(o->vfD0())) {
        Screen_AddPictureGroup(arg0, 0x647, 0x400775D0, 7);
    }
    if (fn_1_E4F78(o->vfD0())) {
        MenuScreen_CreateSheet(arg0);
    }
}
#pragma dont_inline reset
#pragma cplusplus reset

s32 fn_1_E4F60(u8* arg0) {
    return arg0[2];
}

s32 fn_1_E4F68(u8* arg0) {
    return arg0[3];
}

s32 fn_1_E4F70(u8 *arg0) {
    return arg0[1];
}

s32 fn_1_E4F78(void *arg0) {
    return ((u8 *)arg0)[4];
}

#pragma dont_inline on
void fn_1_E4F80(void* arg0, s32 arg1) {
    extern void Screen_AddLoadedPicture(void*, s32, s32);
    Screen_AddLoadedPicture(arg0, arg1, 7);
}

/* Puts the title picture of a screen, from a file. */
void Screen_AddTitle(void *arg0, s32 arg1, s32 arg2) {
    fn_1_E4F80(arg0, Picture_ResolveData(arg1, arg2));
}
#pragma dont_inline reset

M2C_UNK fn_1_E4FC8(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    extern M2C_UNK Screen_AddLoadedPictureAt(s32, s32, s32, f32, f32);
    return Screen_AddLoadedPictureAt(arg0, arg1, 7, farg0, farg1);
}

#pragma dont_inline on
/* Puts the title picture of a screen, from a file, at a given place. */
void Screen_AddTitleAt(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1) {
    s32 Picture_ResolveData(s32, s32);
    M2C_UNK fn_1_E4FC8(s32, s32, f32, f32);
    fn_1_E4FC8(arg0, Picture_ResolveData(arg1, arg2), farg0, farg1);
}
#pragma dont_inline reset

void fn_1_E5030(void* arg0, s32 arg1, s32 arg2) {
    extern void Screen_AddPictureGroup(void*, s32, s32, s32);
    Screen_AddPictureGroup(arg0, arg1, arg2, 7);
}

#pragma cplusplus on
extern "C" void ButtonBar_AddImageFromFile(void *);
/* Adds a picture without a button to the help bar of a screen. */
extern "C" void Screen_AddHelpPicture(void *arg0) {
    void *p = *(void **)((u8 *)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_AddImageFromFile(p);
    }
}
#pragma cplusplus reset
/* Adds a button to the help bar of the screen, with a label already loaded. */
void Screen_AddHelpButtonPicture(void *arg0, void *arg1, void *arg2) {
    extern void ButtonBar_AddPicture(void *, void *, void *);
    void *p = *(void **)((char *)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_AddPicture(p, arg1, arg2);
    }
}

/* Adds a button to the help bar of the screen, with a label from a picture file. */
void Screen_AddHelpLabel(void* arg0) {
    extern void ButtonBar_AddLabel(void*);
    void* p = *(void**)((char*)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_AddLabel(p);
    }
}

/* Adds a button and what it does to the help line at the bottom of a screen. */
void Screen_AddHelpButton(void* arg0) {
    extern void ButtonBar_AddButton(void*);
    void* p = *(void**)((char*)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_AddButton(p);
    }
}
/* Adds one of the ready made helps to the bar of a screen, such as accept or back. */
void Screen_AddHelpItem(void *arg0, s32 arg1) {
    extern void ButtonBar_AddItem(void *, s32);
    void *p = *(void **)((char *)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_AddItem(p, arg1);
    }
}

void Screen_FinishHelpBar(void *);
void fn_1_2304A0(void *);
/* Joins the fixed pictures of a menu and draws its help bar. */
void MenuScreen_CompilePictures(void *arg0) {
    fn_1_2304A0(arg0);
    Screen_FinishHelpBar(arg0);
}

#pragma cplusplus on
class VClsE50D0 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); };
extern "C" void Screen_ShowHelpBar(void* arg0);
#pragma cplusplus reset

#pragma cplusplus on
/* Shows or hides the help bar of a screen. */
extern "C" void Screen_ShowHelpBar(void* arg0) {
    VClsE50D0 *obj = *(VClsE50D0 **)((char*)arg0 + 0x2930);
    if (obj != 0) {
        obj->vf10();
    }
}
#pragma cplusplus reset
/* Empties the help bar of a screen, to write other buttons. */
void Screen_ClearHelpBar(void *arg0) {
    extern void ButtonBar_Clear(void *);
    void *p = *(void **)((char *)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_Clear(p);
    }
}

/* Draws the help bar of a screen once all its buttons are added. */
void Screen_FinishHelpBar(void *arg0) {
    extern void ButtonBar_Finish(void *);
    void *p = *(void **)((char *)arg0 + 0x2930);
    if (p != 0) {
        ButtonBar_Finish(p);
    }
}

/* Opens the big player sheet of a menu, if it has one. */
void MenuScreen_OpenSheet(void* arg0) {
    extern void Screen_OpenSheet(void*);
    if (*(void**)((char*)arg0 + 0x2934) != 0) {
        Screen_OpenSheet(arg0);
    }
}


/* Shows the player sheet over the menu, with the accept sound. */
void MenuScreen_ShowSheet(void *arg0) {
    extern void Screen_ShowSheetLayer(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    Screen_ShowSheetLayer(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x2934) != 0) {
        PlayerSheet_SetInputLocked(M2C_FIELD(arg0, s32 *, 0x2934), 0);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
}

/* Hides the player sheet of the menu, with the back sound. */
void MenuScreen_HideSheet(void *arg0) {
    extern void Screen_HideSheetLayer(void *);
    extern void *Engine_GetSound(void);
    extern void Sound_PlayEffect(void *, s32);
    Screen_HideSheetLayer(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x2934) != 0) {
        PlayerSheet_SetInputLocked(M2C_FIELD(arg0, s32 *, 0x2934), 1);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1002);
}

/* Prepares a number made of digit pictures, still without digits. */
void *NumberText_Init(void *arg0) {
    extern void *lbl_1_data_162F8[];
    u8 *p = (u8 *)arg0;
    Picture_Create(arg0);
    *(s32 *)(p + 0xF8) = 0;
    ((E51C4Bits *)(p + 0xF4))->hi = 0;
    *(void **)p = ((u8 *)lbl_1_data_162F8);
    *(u32 *)(p + 0xF4) = (*(u32 *)(p + 0xF4) | 0x3FC00000) & 0xFFC0003F;
    *(s32 *)(p + 0xFC) = 0;
    *(s32 *)(p + 0x100) = 0;
    *(u8 *)(p + 0x140) = 0;
    *(s16 *)(p + 0x142) = 0;
    DigitList_Create(p + 0x144);
    *(s16 *)(p + 0x15C) = 0;
    *(s16 *)(p + 0x15E) = 0;
    *(s32 *)(p + 0x160) = 0;
    memset(p + 0x104, 0, 0x2C);
    memset(p + 0x130, 0, 8);
    memset(p + 0x138, 0, 8);
    *(s32 *)(p + 0x104) = 0x53555246;
    *(s32 *)(p + 0x108) = 0x2C;
    *(s16 *)(p + 0x110) = 0;
    *(s16 *)(p + 0x112) = 0;
    *(s16 *)(p + 0x114) = 100;
    *(s16 *)(p + 0x116) = 100;
    *(void **)(p + 0x120) = p + 0x130;
    *(void **)(p + 0x124) = p + 0x138;
    DigitList_Clear(p + 0x144);
    return arg0;
}

/* Prepares the empty list of the digits of a number. */
void *DigitList_Create(void *arg0) {
    extern void *lbl_1_data_16338[];
    extern void *DigitList_CreateEnd(void *);
    *(void **)arg0 = ((u8 *)lbl_1_data_16338);
    DigitList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x14) = 0;
    return arg0;
}

extern void *lbl_1_data_16348[];
void *DigitList_CreateEnd(void *);
void DigitList_InitLink(void *);
/* Makes the end mark of a list of digits point at itself. */
void *DigitList_CreateEnd(void *arg0) {
    DigitList_InitLink(arg0);
    *(void **)arg0 = ((unsigned char *)lbl_1_data_16348);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

extern s32 lbl_1_data_16360[];
/* Base step of a link of a list of digits. */
void DigitList_InitLink(void *arg0) {
    *(void **)arg0 = ((unsigned char *)lbl_1_data_16360);
}

extern void *DigitList_DestroyLink(void*, int);
extern void fn_1_E53B4(void*);
#pragma scheduling 750
/* Frees the end mark of a list of digits. */
void* DigitList_DestroyEnd(void* arg0, int arg1) {
    if (arg0 != 0) {
        DigitList_DestroyLink(arg0, 0);
        if (arg1 > 0) fn_1_E53B4(arg0);
    }
    return arg0;
}
#pragma scheduling reset
void fn_1_E53B4(void *arg0) {
    extern void Memory_Delete(void *);
    Memory_Delete(arg0);
}

#pragma scheduling reset

#pragma dont_inline on
/* Puts away a list of digits. */
void *DigitList_Destroy(void *arg0, int arg1) {
    extern void *lbl_1_data_16338[];
    extern void DigitList_Clear(void *);
    extern void Memory_Delete(void *);
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_16338);
        DigitList_Clear(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        DigitList_DestroyEnd((char *)arg0 + 4, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma dont_inline reset

/* Empties a list of digits. */
void DigitList_Clear(void *arg0) {
    extern void DigitList_RemoveLast(void *);
    extern void fn_1_E5524(void *, void *);
    extern void fn_1_E5514(void *, void *);
    void *begin;
    void *end;
    while ((fn_1_E5524)(&end, arg0), (fn_1_E5514)(&begin, arg0), DigitList_AreDifferent(&begin, &end))
        DigitList_RemoveLast(arg0);
}

#pragma cplusplus on
/* Takes the last digit out of a list. */
extern "C" void DigitList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (VObjD9998 *)node;
    }
    list[5]--;
}
#pragma cplusplus reset

#pragma cplusplus on
struct E55F0Obj {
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
    virtual void vf3C(s32, s32, s32);
};
static inline void E55F0_vf3C(void *obj, s32 arg1, s32 arg2) {
    ((E55F0Obj *)obj)->vf3C(arg1, arg2, 0);
}
static inline void E5698_vf3C(void *obj, s32 arg1, s32 arg2, s32 arg3) {
    ((E55F0Obj *)obj)->vf3C(arg1, arg2, arg3);
}
#pragma cplusplus reset

void fn_1_E551C(int* arg0, int arg1);
void fn_1_E5514(void *arg0, void *arg1) { fn_1_E551C((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void fn_1_E551C(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void fn_1_E5524(void *arg0, void *arg1) { fn_1_E551C((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

/* Tells whether two places of a list of digits are not the same. */
int DigitList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

/* Puts away a number made of digit pictures. */
void *NumberText_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_1_data_162F8[];
    extern void Picture_Destroy(void *, s32);
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_162F8);
        if (*(void **)((char *)arg0 + 0xf8) != 0) {
            Memory_Delete(*(void **)((char *)arg0 + 0xf8));
            *(void **)((char *)arg0 + 0xf8) = 0;
        }
        if (*(void **)((char *)arg0 + 0x160) != 0) {
            Memory_Delete(*(void **)((char *)arg0 + 0x160));
            *(void **)((char *)arg0 + 0x160) = 0;
        }
        DigitList_Destroy((char *)arg0 + 0x144, -1);
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates a number made of digit pictures and hangs it from a part of the screen. */
void *NumberText_Create(void *arg0, s32 arg1, s32 arg2) {
    extern void *NumberText_Init(void *);
    void *obj = (void *)Memory_NewInHeap(0x170, 1);
    if (obj != 0) {
        obj = NumberText_Init(obj);
    }
    if (obj != 0 && arg0 != 0) {
        Screen_AttachNode(obj, (s32)arg0);
    }
    E55F0_vf3C(obj, arg1, arg2);
    return obj;
}

/* Creates a number with a set of digit pictures of its own. */
void *NumberText_CreateWithStyle(void *arg0, s32 arg1, s32 arg2) {
    extern void *NumberText_Init(void *);
    void *obj = (void *)Memory_NewInHeap(0x170, 1);
    if (obj != 0) obj = NumberText_Init(obj);
    if (obj != 0 && arg0 != 0) {
        Screen_AttachNode(obj, (s32)arg0);
    }
    E5698_vf3C(obj, 0x10, arg2, arg1);
    return obj;
}

extern void NumberText_SetStyle(void *, s32);
extern void NumberText_SetKind(void *, s32);
extern void NumberText_SetPlaces(void *, s32);
extern void NumberText_SetColor(void *, s32);
extern void fn_1_A433C(void *, s16);
extern void Picture_SetData(void *, void *);
extern void *FileData_LoadTexture(void *, s32);
/* Chooses the digits of a number and how many places it has. */
void NumberText_SetUp(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 == 0) {
        NumberText_SetKind(arg0, arg1);
    } else {
        NumberText_SetStyle(arg0, arg3);
    }
    NumberText_SetPlaces(arg0, arg2);
}

#pragma dont_inline on
/* Chooses one of the ready made sets of digits for a number. */
void NumberText_SetKind(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    u8 *r;
    s32 v;
    ((E5798Bits *)(p + 0xF4))->field = arg1;
    r = (u8 *)NumberText_GetStyle(arg0, NumberText_GetKind());
    if (r != 0) {
        v = *(s32 *)(r + 0x10);
        *(s32 *)(p + 0xFC) = v;
        *(void **)(p + 0xFC) = FileData_LoadTexture(*(void **)r, v);
        *(s32 *)(p + 0x130) = 1;
        *(void **)(p + 0x134) = p + 0xFC;
        *(s16 *)(p + 0x15C) = *(s16 *)(r + 8);
        *(s16 *)(p + 0x15E) = *(s16 *)(r + 0xA);
        NumberText_SetColor(p, 0);
        Picture_SetData(p, p + 0x104);
        fn_1_A433C(p, (s16)(*(s16 *)(p + 0x15C) + *(s16 *)(r + 0xE)));
    }
}

/* Tells which set of digits a number uses. */
void *NumberText_GetKind(void *arg0) {
    return (void *)((E5854Bits *)((u8 *)arg0 + 0xF4))->field;
}

/* Gives a number its own set of digit pictures. */
void NumberText_SetStyle(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    if (arg1 != 0) {
        *(void **)(p + 0x160) = Memory_NewInHeap(0x1C, 1);
    }
    {
        NumberText_CopyStyle(*(E58C8Rec **)(p + 0x160), (E58C8Rec *)arg1);
        NumberText_SetKind(arg0, 0x10);
    }
}
#pragma dont_inline reset
/* Copies the description of a set of digits. */
void NumberText_CopyStyle(E58C8Rec *arg0, E58C8Rec *__restrict arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = arg1->e;
    arg0->f = arg1->f;
    arg0->g = arg1->g;
    arg0->h = arg1->h;
    arg0->i = arg1->i;
    arg0->j = arg1->j;
}

/* Gets room for so many digits in a number. */
void NumberText_SetPlaces(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;
    s32 n;
    void *buf;
    if (arg1 != 0) {
        if (*(void **)(p + 0xF8) != 0) {
            if (*(void **)(p + 0xF8) != 0) {
                Memory_DeleteArray(*(void **)(p + 0xF8));
                *(void **)(p + 0xF8) = 0;
            }
            *(void **)(p + 0xF8) = 0;
        }
        n = (arg1 + 1) * 0x1C;
        buf = Memory_NewArrayInHeap(n, 1);
        *(void **)(p + 0xF8) = buf;
        if (buf != 0) {
            memset(buf, 0, n);
            *(void **)(p + 0x11C) = *(void **)(p + 0xF8);
            *(u8 *)(p + 0x140) = arg1;
        }
    }
}

/* Chooses the colour of a number. */
void NumberText_SetColor(void *arg0, s32 arg1) {
    struct T { s32 type; s32 pad[4]; s32 f14; s32 *f18; } *p;
    struct O { u8 pad[0xF4]; u32 a : 10; u32 b : 8; u32 c : 14; u8 pad2[0x100 - 0xF8]; s32 f100; u8 pad3[0x138 - 0x104]; s32 f138; s32 *f13c; } *o = arg0;
    s32 type;
    p = NumberText_GetStyle(arg0, NumberText_GetKind(arg0));
    if (p != 0) {
        if (p->f18 != 0) {
            o->f100 = p->f18[arg1];
            type = p->type;
        } else if (p->f14 != 0) {
            if (arg1 != 0) {
                return;
            }
            o->f100 = p->f14;
            type = p->type;
        } else {
            if ((u32)arg1 > 7) {
                return;
            }
            o->f100 = ((s32 *)NumberText_GetColorTable())[arg1];
            type = 0x1F;
        }
        o->b = arg1;
        o->f100 = (s32)FileData_LoadPalette(type, o->f100);
        o->f138 = 1;
        o->f13c = &o->f100;
    }
}

extern void *DigitList_GetEntry(void *);
#pragma dont_inline on
/* Changes the number shown. */
void NumberText_SetValue(u8 *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 it;
    s32 begin;
    s32 end;
    s32 i;
    DigitList_ClearPlace(&it);
    NumberText_SplitDigits(arg0, arg0 + 0x144, arg1, arg2, arg3);
    *(s16 *)(arg0 + 0x11A) = fn_1_E5B94(arg0 + 0x144);
    fn_1_E5514(&begin, arg0 + 0x144);
    DigitList_SetPlace(&it, &begin);
    for (i = 0; (fn_1_E5524(&end, arg0 + 0x144), DigitList_AreDifferent(&it, &end)); i += 0x1C) {
        NumberText_SetPiece(arg0, *(s32 *)(arg0 + 0xF8) + i, *(s32 *)DigitList_GetEntry(&it));
        DigitList_MoveNext(&it);
    }
    NumberText_PlaceDigits(arg0);
}
#pragma dont_inline reset

/* Empties a place of a list of digits. */
void DigitList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

s32 fn_1_E5B94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

/* Copies a place of a list of digits. */
void DigitList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
/* Gives the digit at a place of the list. */
extern "C" void *DigitList_GetEntry(void *arg0) {
    return (*(E5BA8Obj **)arg0)->vf14();
}

struct E5BBCObj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes to the next digit of a list. */
extern "C" void *DigitList_MoveNext(void *arg0) {
    *(void **)arg0 = (*(E5BBCObj **)arg0)->vf10();
    return arg0;
}
#pragma cplusplus reset
const f32 lbl_1_rodata_E770 = 0.0f;

__declspec(noinline) void NumberText_SetFloat(void *arg0, s32 n, f32 x, s32 a, s32 b) {
    s32 m, i, w;
    s16 q;
    f32 v;
    if (n >= 1) {
        m = 1;
        for (i = 0; i < n; i++) {
            m *= 10;
        }
        if (x >= 0.0f) {
            v = x * (f32)m;
        } else {
            v = x * (f32)-m;
        }
        w = (s32)(0.1f + v);
        q = w / m;
        NumberText_SetDecimal(arg0, q, (s16)(w - q * m), n, a, b);
    }
}


/* Writes a number with decimals, or a blank one when it is a special value. */
void NumberText_SetDecimalOrBlank(void *arg0, s32 arg1, f32 arg2) {
    if (0.0f == arg2) {
        NumberText_SetValue(arg0, 0, 3, 1);
    } else {
        NumberText_SetFloat(arg0, arg1, arg2, 1, 0);
    }
}

/* Writes a batting average, such as .305; 1.00 for the full thousand and blanks when there is none. */
void NumberText_SetAverage(void *arg0, u16 arg1, s32 arg2) {
    if (arg1 == 0x3FF) {
        NumberText_SetValue(arg0, 9999, 1, 1);
    } else if (arg1 >= 1000) {
        NumberText_SetDecimal(arg0, 1, 0, 2, 1, arg2);
    } else {
        NumberText_SetDecimal(arg0, 0, (s16)arg1, 3, 0, arg2);
    }
}

/* Writes a rate in thousandths up to 5.00, such as on-base plus slugging. */
void NumberText_SetRateToFive(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 5000) {
        NumberText_SetDecimal(arg0, 5, 0, 2, 1, arg2);
    } else if (arg1 >= 1000) {
        NumberText_SetDecimal(arg0, (s32)arg1 / 1000, (s16)(((s32)arg1 % 1000) / 10), 2, 1, arg2);
    } else {
        NumberText_SetDecimal(arg0, 0, (s16)arg1, 3, 0, arg2);
    }
}

/* Writes a rate in thousandths up to 1.00. */
void NumberText_SetRateToOne(void *arg0, u16 arg1, s32 arg2) {
    if (arg1 == 0x3FF) {
        NumberText_SetValue(arg0, 9999, 1, 1);
    } else if (arg1 >= 1000) {
        NumberText_SetDecimal(arg0, 1, 0, 2, 1, arg2);
    } else {
        NumberText_SetDecimal(arg0, 0, (s16)arg1, 3, 0, arg2);
    }
}

/* Writes a slugging percentage, up to 4.00. */
void NumberText_SetSlugging(void *arg0, u32 arg1, s32 arg2) {
    if (arg1 >= 4000) {
        NumberText_SetDecimal(arg0, 4, 0, 2, 1, arg2);
    } else if (arg1 >= 1000) {
        NumberText_SetDecimal(arg0, (s32)arg1 / 1000, (s16)(((s32)arg1 % 1000) / 10), 2, 1, arg2);
    } else {
        NumberText_SetDecimal(arg0, 0, (s16)arg1, 3, 0, arg2);
    }
}
/* Writes an earned run average, such as 3.25. */
void NumberText_SetEra(u8 *arg0, u32 n, s32 e) {
    s16 q, f, d;
    if (n == 0x3fff) {
        NumberText_SetValue(arg0, 9999, 1, 1);
        return;
    }
    if (n >= 9990) {
        NumberText_SetDecimal(arg0, 99, 9, 1, 1, e);
        return;
    }
    q = (s32)n / 100;
    f = (s32)n % 100;
    if (n >= 1000) {
        d = f / 10 + (f % 10 >= 5);
        if (d >= 10) {
            q += d / 10;
            d = d % 10;
        }
        if (q >= 100) {
            NumberText_SetDecimal(arg0, 99, 9, 1, 1, e);
        } else {
            NumberText_SetDecimal(arg0, q, (s16)d, 1, 1, e);
        }
    } else {
        NumberText_SetDecimal(arg0, q, (s16)f, 2, 1, e);
    }
}


/* Writes a winning percentage or other rate in thousandths. */
void NumberText_SetPercentage(void *arg0, u16 arg1, s32 arg2) {
    if (arg1 == 0x3FF) {
        NumberText_SetValue(arg0, 9999, 1, 1);
    } else if (arg1 >= 1000) {
        NumberText_SetDecimal(arg0, 1, 0, 2, 1, arg2);
    } else {
        NumberText_SetDecimal(arg0, 0, (s16)arg1, 3, 0, arg2);
    }
}
extern void DigitList_ClearPlace(s32 *);
extern void *DigitList_MovePrevious(void *);
extern void DigitList_CopyPlace(s32 *, s32 *);
struct L5D0D0_Node;
extern void DigitList_RemoveAt(int *, void *, struct L5D0D0_Node **);
extern void DigitList_InsertBefore(int *, void *, struct L5D0D0_Node **, void *);
extern void fn_1_E5524(void *, void *);
extern void fn_1_E5514(void *, void *);
extern int DigitList_AreDifferent(void *, void *);
extern s32 fn_1_E5B94(void *);
extern void DigitList_SetPlace(s32 *, s32 *);
extern void *DigitList_GetEntry(void *);
extern void *DigitList_MoveNext(void *);
extern void NumberText_SplitDigits(void *, void *, u32, u32, s32);
extern void NumberText_SetPiece(void *, s32, s32);
extern void NumberText_PlaceDigits(void *);
extern u8 lbl_1_data_162D0[];
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
/* Writes a number with its decimals and point. */
void NumberText_SetDecimal(void *self, s16 a, s32 b, s32 n, s32 c, s32 d) {
    u16 m;
    u16 p;
    s16 x;
    s32 neg;
    s16 w;
    s32 digits;
    s32 i;
    if (n >= 1) {
        neg = 0;
        if (a < 0) {
            neg = 1;
            x = -a;
        } else {
            x = a;
        }
        if (b < 0) {
            neg = 1;
            b = (s16)-b;
        }
        {
            w = b;
            if (w == 0) {
                digits = 1;
            } else {
                digits = 0;
                p = 1;
                while (w >= p) {
                    p *= 10;
                    digits++;
                }
            }
        }
        if (digits <= n) {
            s32 v;
            s32 j;
            s32 it1;
            s32 it2;
            s32 t20;
            s32 t1c;
            s32 t18;
            s32 t14;
            s32 t10;
            s32 tC;
            s32 t8;
            m = 1;
            for (i = 0; i < n; i++) {
                m *= 10;
            }
            v = (s16)b + x * m;
            if (neg) {
                v = -v;
            }
            DigitList_ClearPlace(&it1);
            DigitList_ClearPlace(&it2);
            NumberText_SplitDigits(self, (u8 *)self + 0x144, v, n + 1, d);
            fn_1_E5524(&t20, (u8 *)self + 0x144);
            DigitList_SetPlace(&it1, &t20);
            for (j = 0; j < n; j++) {
                DigitList_MovePrevious(&it1);
            }
            DigitList_InsertBefore((int *)&t1c, (u8 *)self + 0x144, (struct L5D0D0_Node **)((void *(*)(s32 *, s32 *))DigitList_CopyPlace)(&t18, &it1), lbl_1_data_162D0);
            DigitList_SetPlace(&it2, &t1c);
            if (c == 0 && a == 0) {
                DigitList_SetPlace(&it1, &it2);
                DigitList_MovePrevious(&it1);
                DigitList_RemoveAt((int *)&t14, (u8 *)self + 0x144, (struct L5D0D0_Node **)((void *(*)(s32 *, s32 *))DigitList_CopyPlace)(&t10, &it1));
            }
            {
                s32 len = fn_1_E5B94((u8 *)self + 0x144);
                if ((u32)fn_1_E5B94((u8 *)self + 0x144) <= ((u8 *)self)[0x140]) {
                    *(s16 *)((u8 *)self + 0x11A) = len;
                    fn_1_E5514(&tC, (u8 *)self + 0x144);
                    DigitList_SetPlace(&it1, &tC);
                    for (i = 0; fn_1_E5524(&t8, (u8 *)self + 0x144), DigitList_AreDifferent(&it1, &t8); DigitList_MoveNext(&it1), i += 0x1C) {
                        NumberText_SetPiece(self, *(s32 *)((u8 *)self + 0xF8) + i, *(s32 *)DigitList_GetEntry(&it1));
                    }
                    NumberText_PlaceDigits(self);
                }
            }
        }
    }
}
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
struct VObjE6380 { virtual void vf08(); virtual void *vf0C(); };
/* Goes to the digit before in a list. */
extern "C" void *DigitList_MovePrevious(void *arg0) {
    *(void **)arg0 = (*(VObjE6380 **)arg0)->vf0C();
    return arg0;
}
#pragma cplusplus reset

#pragma dont_inline on
/* Makes a new place of a list of digits equal to another one. */
void DigitList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }
#pragma dont_inline reset

void *DigitList_CreateLink(void *, void *);
#pragma dont_inline on
/* Puts a digit before a place of a list. */
void DigitList_InsertBefore(int *arg0, void *arg1, L5D0D0_Node **arg2, void *arg3) {
    E64_Obj *pos = (E64_Obj *)fn_1_E6480(arg1, arg2);
    E64_Obj *node = (E64_Obj *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = (E64_Obj *)DigitList_CreateLink(node, *(void **)arg3);
    }
    node->unk4 = pos->unk4;
    node->unk8 = pos;
    if (pos->unk4 != 0) pos->unk4->unk8 = node;
    pos->unk4 = node;
    *(s32 *)((char *)arg1 + 0x14) += 1;
    fn_1_E551C(arg0, (int)node);
}
#pragma dont_inline reset

#pragma dont_inline on
L5D0D0_Node *fn_1_E6480(void *arg0, L5D0D0_Node **arg1) { return *arg1; }

/* Prepares a link of a list of digits with its digit. */
void *DigitList_CreateLink(void *arg0, void *arg1) {
    DigitList_InitLink(arg0);
    *(void **)((char *)arg0 + 0xC) = arg1;
    *(void **)arg0 = ((unsigned char *)lbl_1_data_16348);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on
#pragma cplusplus on
/* Takes out the digit at a place of a list. */
extern "C" void DigitList_RemoveAt(int *arg0, void *arg1, L5D0D0_Node **arg2) {
    L5D0D0_Obj *node = (L5D0D0_Obj *)fn_1_E6480(arg1, arg2);
    fn_1_E551C(arg0, (int)node->unk8);
    if (node->unk4 != 0) node->unk4->unk8 = node->unk8;
    if (node->unk8 != 0) node->unk8->unk4 = node->unk4;
    node->unk4 = 0;
    node->unk8 = 0;
    if (node != 0) node->vf08(1);
    M2C_FIELD(arg1, s32 *, 0x14)--;
}
#pragma cplusplus reset
#pragma scheduling reset
#pragma dont_inline reset
extern u8 lbl_1_data_162D4[];
#pragma dont_inline on
/* Writes a big number with a comma every three digits. */
void NumberText_SetWithCommas(u8 *arg0, s32 n, s32 a) {
    void DigitList_AddLast(void *arg0, void *arg1);
    u32 list[6];
    s32 it;
    s32 b1;
    s32 e1;
    s32 b2;
    s32 e2;
    s32 i;
    s32 j;
    s32 k;
    if (n <= 999999999) {
        DigitList_Create(list);
        DigitList_ClearPlace(&it);
        DigitList_Clear(arg0 + 0x144);
        NumberText_SplitDigits(arg0, list, n, 0, a);
        i = 0;
        k = (u32)fn_1_E5B94(list) % 3 - 1;
        fn_1_E5514(&b1, list);
        DigitList_SetPlace(&it, &b1);
        while ((fn_1_E5524(&e1, list), DigitList_AreDifferent(&it, &e1))) {
            DigitList_AddLast(arg0 + 0x144, DigitList_GetEntry(&it));
            if (k <= i && (u32)(fn_1_E5B94(list) - 1) > i && (i - k) % 3 == 0) {
                if (n >= 0 || i != 0) {
                    DigitList_AddLast(arg0 + 0x144, lbl_1_data_162D4);
                }
            }
            i++;
            DigitList_MoveNext(&it);
        }
        *(s16 *)(arg0 + 0x11A) = fn_1_E5B94(arg0 + 0x144);
        fn_1_E5514(&b2, arg0 + 0x144);
        DigitList_SetPlace(&it, &b2);
        for (j = 0; (fn_1_E5524(&e2, arg0 + 0x144), DigitList_AreDifferent(&it, &e2)); j += 0x1C) {
            NumberText_SetPiece(arg0, *(s32 *)(arg0 + 0xF8) + j, *(s32 *)DigitList_GetEntry(&it));
            DigitList_MoveNext(&it);
        }
        NumberText_PlaceDigits(arg0);
        DigitList_Destroy(list, -1);
    }
}
#pragma dont_inline reset

void DigitList_AddLast(void *, void *);
void *DigitList_CreateLink(void *, void *);
/* Adds a digit at the end of a list. */
void DigitList_AddLast(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = DigitList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 4) = *(void **)((char *)arg0 + 8);
    *(void **)((char *)node + 8) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 8) + 8) = node;
    *(void **)((char *)arg0 + 8) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

extern void NumberText_SetPiece(void *, s32, s32);
extern void NumberText_GetDigitArea(void *, s16 *, s32);
extern void NumberText_PlaceDigits(void *);
extern void *NumberText_GetStyle(void *, void *);
void DigitList_AddFirst(void *arg0, void *arg1);
/* Adds a digit at the beginning of a list. */
void DigitList_AddFirst(void *arg0, void *arg1) {
    void *node = (void *)Memory_NewInHeap(0x10, 1);
    if (node != 0) {
        node = DigitList_CreateLink(node, *(void **)arg1);
    }
    *(void **)((char *)node + 8) = *(void **)((char *)arg0 + 0xC);
    *(void **)((char *)node + 4) = (char *)arg0 + 4;
    *(void **)((char *)*(void **)((char *)arg0 + 0xC) + 4) = node;
    *(void **)((char *)arg0 + 0xC) = node;
    *(unsigned int *)((char *)arg0 + 0x14) += 1;
}

#pragma dont_inline on
/* Adds a sign before the digits of a number. */
void NumberText_AddSymbol(u8 *arg0, s32 arg1) {
    s32 it;
    s32 begin;
    s32 end;
    s32 i;
    DigitList_ClearPlace(&it);
    DigitList_AddLast(arg0 + 0x144, &arg1);
    *(s16 *)(arg0 + 0x11A) = fn_1_E5B94(arg0 + 0x144);
    fn_1_E5514(&begin, arg0 + 0x144);
    DigitList_SetPlace(&it, &begin);
    for (i = 0; (fn_1_E5524(&end, arg0 + 0x144), DigitList_AreDifferent(&it, &end)); i += 0x1C) {
        NumberText_SetPiece(arg0, *(s32 *)(arg0 + 0xF8) + i, *(s32 *)DigitList_GetEntry(&it));
        DigitList_MoveNext(&it);
    }
    NumberText_PlaceDigits(arg0);
}
#pragma dont_inline reset
/* Sets how close the digits of a number are. */
void NumberText_SetSpacing(void *arg0, s32 arg1) {
    if (NumberText_GetStyle(arg0, NumberText_GetKind(arg0))) {
        *(s16 *)((char *)arg0 + 0x142) = *(s16 *)((char *)arg0 + 0x15C) + arg1;
        NumberText_PlaceDigits(arg0);
    }
}

/* Tells the space between digits that a set of digits brings. */
s16 NumberText_GetDefaultSpacing(void *arg0) {
    return *(s16 *)((char *)NumberText_GetStyle(arg0, NumberText_GetKind(arg0)) + 0xE);
}

/* Tells the width and height of the digits of a number. */
void NumberText_GetDigitSize(void *arg0, s16 *arg1, s16 *arg2) {
    if (NumberText_GetStyle(arg0, NumberText_GetKind(arg0)) != 0) {
        *arg1 = *(s16 *)((u8 *)arg0 + 0x15C);
        *arg2 = *(s16 *)((u8 *)arg0 + 0x15E);
    }
}

extern void Pane_MeasureOwnBox(void *, void *);
void NumberText_ClearBox(s32 *arg0);
/* Measures the width and height that a whole number takes. */
void NumberText_GetSize(void *arg0, s16 *arg1, s16 *arg2) {
    s32 sp8[4];
    NumberText_ClearBox(sp8);
    Pane_MeasureOwnBox(sp8, arg0);
    *arg1 = sp8[2] - sp8[0];
    *arg2 = sp8[3] - sp8[1];
}

/* Leaves a rectangle at zero. */
void NumberText_ClearBox(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
}
#pragma explicit_zero_data on
typedef struct { u8 pad[0xF4]; u8 plus : 1; } SE6CF8;
static s32 a0_E6CF8 = 10;
static s32 a1_E6CF8 = 14;
static s32 a2_E6CF8 = 13;
static s32 a3_E6CF8 = 12;
static s32 a4_E6CF8 = 0;
static s32 a5_E6CF8 = 12;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
extern s32 a6_E6CF8;
s32 a6_E6CF8 = 12;
static s32 a7_E6CF8 = 0;
static s32 a8_E6CF8 = 12;
static s32 a9_E6CF8 = 11;
#pragma dont_inline on
/* Splits a number into digits, with zeros in front and sign if asked. */
void NumberText_SplitDigits(void *self, void *str, u32 value, u32 width, s32 flag) {
    s32 count;
    s32 neg;
    s32 v;
    s32 d;
    s32 p;
    s32 i;
    neg = 0;
    DigitList_Clear(str);
    count = 0;
    if ((s32)value == 0) {
        if (flag) {
            DigitList_AddFirst(str, &a3_E6CF8);
        } else {
            DigitList_AddFirst(str, &a4_E6CF8);
        }
        count = 1;
    } else {
        v = value;
        if ((s32)value < 0) {
            neg = 1;
            v = value - value * 2;
        }
        while (v > 0) {
            if (flag) {
                DigitList_AddFirst(str, &a5_E6CF8);
            } else {
                d = v % 10;
                DigitList_AddFirst(str, &d);
            }
            count++;
            v /= 10;
        }
    }
    if (count == (u32)fn_1_E5B94(str)) {
        if ((s32)width > 1) {
            p = 1;
            for (i = 0; i < (s32)(width - 1); i++) {
                p *= 10;
            }
            v = (s32)value == 0 ? 1 : ((((s32)value >> 31) ^ (s32)value) - ((s32)value >> 31));
            while (v < p) {
                if (flag) {
                    DigitList_AddFirst(str, &a6_E6CF8);
                } else {
                    DigitList_AddFirst(str, &a7_E6CF8);
                }
                v *= 10;
            }
        }
        if (!flag && (s32)value != 0) {
            if (neg) {
                DigitList_AddFirst(str, &a8_E6CF8);
            } else if (((SE6CF8 *)self)->plus) {
                DigitList_AddFirst(str, &a9_E6CF8);
            }
        }
        fn_1_E5B94(str);
    }
}
#pragma dont_inline reset
#pragma explicit_zero_data reset


/* Chooses the part of the picture that draws one digit. */
void NumberText_SetPiece(void *arg0, s32 arg1, s32 arg2) {
    s16 sp8[4];
    NumberText_GetDigitArea(arg0, sp8, arg2);
    if (NumberText_GetStyle(arg0, NumberText_GetKind(arg0)) != 0) {
        u8 *p = (u8 *)arg1;
        *(s16 *)(p + 0x0C) = sp8[0];
        *(s16 *)(p + 0x0E) = sp8[1];
        *(s16 *)(p + 0x10) = sp8[2];
        *(s16 *)(p + 0x12) = sp8[3];
        p[0x14] = 0xFF;
        p[0x15] = 0xFF;
        p[0x16] = 0xFF;
        p[0x17] = 0xFF;
        p[0x18] = 0;
        p[0x19] = 0;
    }
}

/* Tells which part of the picture of a set has a digit. */
void NumberText_GetDigitArea(void *arg0, s16 *arg1, s32 arg2) {
    s16 *p;
    s16 x;
    s16 y;
    if ((u32)arg2 > 0xE) {
        return;
    }
    p = (s16 *)NumberText_GetStyle(arg0, NumberText_GetKind(arg0));
    if (p != NULL) {
        if (p[6] == 0) {
            x = p[4] * arg2;
            y = 0;
        } else {
            x = p[4] * (arg2 % p[6]);
            y = p[5] * (arg2 / p[6]);
        }
        arg1[0] = p[2] + x;
        arg1[1] = p[3] + y;
        arg1[2] = arg1[0] + p[4];
        arg1[3] = arg1[1] + p[5];
    }
}
void *NumberText_GetStyle(void *arg0, void *arg1);
u32 NumberText_HasNarrowPoint(void *arg0);
void DigitList_StepNext(void *arg0, void *arg1, int arg2);
int DigitList_AreSame(void *arg0, void *arg1);
#pragma dont_inline on
typedef struct { s32 p : 18; s32 type : 8; s32 q : 6; } BE70A4;
typedef struct { u8 p[4]; s16 left, top, right, bottom; u8 q[0x10]; } GE70A4;
typedef struct { u8 p0[0xF4]; BE70A4 bits; GE70A4 *glyph; u8 pFC[0x1E]; u16 count; u8 p11C[0x26]; s16 step; u8 list[0x18]; s16 width; s16 height; } SE70A4;
#pragma opt_lifetimes off
/* Places the digits of a number one after another, by its side or centre. */
void NumberText_PlaceDigits(void *arg0) {
    s32 iter, cur, begin, old, end, end2, old2;
    s16 y;
    s16 x;
    s32 found;
    s16 step;
    s16 lastY;
    s32 i;
    SE70A4 *self;
    self = (SE70A4 *)arg0;
    if (NumberText_GetStyle(self, NumberText_GetKind(self))) {
        y = 0;
        x = 0;
        if (self->bits.type == 1 || self->bits.type == 2) {
            i = self->count;
            if (NumberText_HasNarrowPoint(self)) {
                DigitList_ClearPlace(&iter);
                found = 0;
                fn_1_E5514(&begin, self->list);
                for (DigitList_SetPlace(&iter, &begin); fn_1_E5524(&end, self->list), DigitList_AreDifferent(&iter, &end); DigitList_StepNext(&old, &iter, 0)) {
                    if (*(s32 *)DigitList_GetEntry(&iter) == 10) {
                        found = 1;
                        break;
                    }
                }
                if (found) x = -(self->width / 2 + self->step * (i - 2));
                else x = -(self->step * (i - 1));
            } else {
                x = -(self->step * (i - 1));
            }
            x = x - self->width;
            y = -self->height;
            if (self->bits.type == 2) {
                x /= 2;
                y /= 2;
            }
        }
        lastY = y;
        fn_1_E5514(&cur, self->list);
        for (i = 0; i < self->count; i++, DigitList_StepNext(&old2, &cur, 0)) {
            s32 kind;
            s32 top;
            s32 left;
            s16 lineY;
            GE70A4 *glyph;
            fn_1_E5524(&end2, self->list);
            DigitList_AreSame(&cur, &end2);
            kind = *(s32 *)DigitList_GetEntry(&cur);
            lineY = y;
            if (kind == 14) lineY = lastY + 3;
            glyph = &self->glyph[i];
            left = x;
            lastY = lineY;
            top = lastY;
            glyph->left = left;
            glyph->top = top;
            glyph->right = left + self->width;
            glyph->bottom = top + self->height;
            if (NumberText_HasNarrowPoint(self)) {
                if (*(s32 *)DigitList_GetEntry(&cur) == 10) step = self->width / 2;
                else step = self->step;
            } else {
                step = self->step;
            }
            x += step;
        }
    }
}
#pragma dont_inline reset
#pragma opt_lifetimes reset


/* Tells whether the point of a number takes only half the room. */
u32 NumberText_HasNarrowPoint(void *arg0) {
    return (*(u8 *)((u8 *)arg0 + 0xF4) >> 6) & 1;
}

#pragma cplusplus on
struct VObjE733C { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
/* Goes to the next digit of a list and gives the place before. */
extern "C" void DigitList_StepNext(void *arg0, void *arg1, int arg2) {
    DigitList_CopyPlace((s32 *)arg0, (s32 *)arg1);
    *(void **)arg1 = (*(VObjE733C **)arg1)->vf10();
}
#pragma cplusplus reset
extern u8 lbl_1_data_162D8[];
#pragma dont_inline on
/* Writes two numbers with a bar between them, such as page 2/5. */
void NumberText_SetPageOf(u8 *arg0, void *a1, void *a2, u32 a3, u32 a4, s32 a5) {
    u32 list[6];
    s32 it;
    s32 b1;
    s32 e1;
    s32 b2;
    s32 e2;
    s32 b3;
    s32 e3;
    s32 i;
    DigitList_Create(list);
    DigitList_ClearPlace(&it);
    DigitList_Clear(arg0 + 0x144);
    NumberText_SplitDigits(arg0, list, (u32)a1, a3, a5);
    fn_1_E5514(&b1, list);
    DigitList_SetPlace(&it, &b1);
    while ((fn_1_E5524(&e1, list), DigitList_AreDifferent(&it, &e1))) {
        DigitList_AddLast(arg0 + 0x144, DigitList_GetEntry(&it));
        DigitList_MoveNext(&it);
    }
    DigitList_AddLast(arg0 + 0x144, lbl_1_data_162D8);
    NumberText_SplitDigits(arg0, list, (u32)a2, a4, a5);
    fn_1_E5514(&b2, list);
    DigitList_SetPlace(&it, &b2);
    while ((fn_1_E5524(&e2, list), DigitList_AreDifferent(&it, &e2))) {
        DigitList_AddLast(arg0 + 0x144, DigitList_GetEntry(&it));
        DigitList_MoveNext(&it);
    }
    *(s16 *)(arg0 + 0x11A) = fn_1_E5B94(arg0 + 0x144);
    fn_1_E5514(&b3, arg0 + 0x144);
    DigitList_SetPlace(&it, &b3);
    for (i = 0; (fn_1_E5524(&e3, arg0 + 0x144), DigitList_AreDifferent(&it, &e3)); i += 0x1C) {
        NumberText_SetPiece(arg0, *(s32 *)(arg0 + 0xF8) + i, *(s32 *)DigitList_GetEntry(&it));
        DigitList_MoveNext(&it);
    }
    NumberText_PlaceDigits(arg0);
    DigitList_Destroy(list, -1);
}
#pragma dont_inline reset


/* Writes a uniform number with the digits it is worn with, such as 07. */
void NumberText_SetUniformNumber(void *arg0, u32 arg1, s32 arg2) {
    NumberText_SetValue(arg0, arg1 & 0x3FF, (arg1 >> 10) & 3, arg2);
}

#pragma dont_inline on
/* Writes only a sign in place of a number, such as a dash. */
void NumberText_SetSymbol(u8 *arg0, s32 arg1) {
    DigitList_Clear(arg0 + 0x144);
    DigitList_AddFirst(arg0 + 0x144, &arg1);
    *(s16 *)(arg0 + 0x11A) = fn_1_E5B94(arg0 + 0x144);
    NumberText_SetPiece(arg0, *(s32 *)(arg0 + 0xF8), arg1);
    NumberText_PlaceDigits(arg0);
}
#pragma dont_inline reset

int DigitList_AreSame(void *, void *);
/* Tells whether two places of a list of digits are the same. */
int DigitList_AreSame(void *arg0, void *arg1) {
    return *(s32 *)arg0 == *(s32 *)arg1;
}

#pragma push
#pragma peephole on
#pragma global_optimizer on
/* Gives the description of a set of digits. */
void *NumberText_GetStyle(void *arg0, void *arg1) {
    return (s32)arg1 == 0x10 ? *(void **)((u8 *)arg0 + 0x160) : NumberText_GetPresetStyle((u32)arg1);
}
#pragma pop

int fn_1_E73B4(int* arg0) { return arg0[1]; }

s32 fn_1_E73BC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *fn_1_E73C4(void *arg0) {
    return (char *)arg0 + 0xC;
}

/* Destroys a link of a list of digits. */
void *DigitList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Pane_ClearChanged(void);
extern void Pane_Update(void);
extern void Picture_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Picture_Draw(void);
extern void Pane_EndClip(void);
extern void Picture_GetLocalRect(void);
void *lbl_1_data_162F8[16] = {
    0, 0, (void *)NumberText_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void
    *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void
    *)Pane_ClearChanged, (void *)Picture_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)NumberText_SetUp
};
void *lbl_1_data_16338[4] = { 0, 0, (void *)DigitList_Destroy, 0 };
void *lbl_1_data_16348[6] = {
    0, 0, (void *)DigitList_DestroyEnd, (void *)fn_1_E73B4, (void *)fn_1_E73BC, (void *)fn_1_E73C4
};
#pragma explicit_zero_data on
s32 lbl_1_data_16360[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset

extern void Picture_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Picture_Draw(void);
extern void Pane_EndClip(void);
extern void Picture_GetLocalRect(void);
