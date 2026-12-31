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


extern void Math_ClearVec4(f32 *);
extern const f32 lbl_1_rodata_3378[];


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
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void *Picture_Create(void *);

#pragma opt_common_subs on
#pragma optimization_level 4

#pragma opt_common_subs reset
#pragma optimization_level reset
#pragma cplusplus reset

extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsAcceptPressed(s32);
extern void ListCursor_MoveUp(void *);
extern void ListCursor_MoveDown(void *);
extern s32 ListCursor_GetIndex(void *);
void MenuScreen_Refresh(void *);
void ListCursor_Create(void *);
void *Picture_Create(void *);
void Screen_AddHelpItem(void *, s32);
void Screen_SetState(void *, s32);
extern u8 *Arrange_GetEditedSlot(void);

extern void fn_1_16070(void *, s32);
extern void Picture_Destroy(void *, s32);
extern void Memory_Delete(void *);
extern void __destroy_arr(void *, void *, s32, s32);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void MenuScreen_Create(void *);
extern void *lbl_1_data_4A30[];
extern void MenuScreen_Destroy(void *, s32);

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

extern "C" void Math_ClearVec4(f32 *);


#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
__declspec(weak) void Math_ClearVec4(f32 *v);
#pragma dont_inline reset


#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset


void *Memory_New(u32);
void Task_Start(void *, void *, s32);


void Picture_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void Memory_Delete(void *);


void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);

void ListCursor_SetIndex(void *, s32);
void *Memory_New(u32);
void *TeamNameMarkMenu_Create(void *);
void Task_Start(void *, void *, s32);
void TeamNameMenu_SetOnKeyboard(void *, s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);


#pragma cplusplus on


extern "C" void TeamNameMenu_DeleteLetter(void *);
#pragma cplusplus on
#pragma opt_optimizecontrolflow off
extern "C" {
void Screen_SetState(void *, s32);
void (TeamNameMenu_DeleteLetter)(void *arg0);
void (TeamNameMenu_SetOnKeyboard)(void *arg0, s32 arg1);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void ListCursor_SetIndex(void *, s32);
s32 ListCursor_GetIndex(void *);
void ListCursor_MoveUp(void *);
void ListCursor_MoveDown(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
}
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
/* Deletes a letter of the name of the team. */
extern "C" void TeamNameMenu_DeleteLetter(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
typedef struct { f32 x, y; } V4B1F0 __attribute__((aligned(16)));
extern "C" {
#define F(o) (*(f32 *)(tbl + (o)))
}
#pragma cplusplus reset


/* Passes the control to the keyboard or to the side buttons. */
void TeamNameMenu_SetOnKeyboard(void *arg0, s32 arg1);

/* Creates the Team Name/Mark screen for the scene manager. */
void *TeamNameMarkMenu_New(void *arg0) {
    void *p = Memory_New(0x3DF0);
    if (p != 0) {
        p = TeamNameMarkMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Prepares the Team Name/Mark screen, with eight options. */
void *TeamNameMarkMenu_Create(void *arg0) {
    MenuScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_4A30;
    __construct_array((u8 *)arg0 + 0x2940, Picture_Create, Picture_Destroy, 0x100, 8);
    __construct_array((u8 *)arg0 + 0x3140, Picture_Create, Picture_Destroy, 0x100, 8);
    Picture_Create((u8 *)arg0 + 0x3940);
    __construct_array((u8 *)arg0 + 0x3A40, Picture_Create, Picture_Destroy, 0x100, 3);
    ListCursor_Create((u8 *)arg0 + 0x3D54);
    *(s32 *)((u8 *)arg0 + 0x2938) = 0;
    *(s32 *)((u8 *)arg0 + 0x3D40) = 0;
    *(s32 *)((u8 *)arg0 + 0x3D44) = 0;
    *(s32 *)((u8 *)arg0 + 0x3D48) = 0;
    *(s32 *)((u8 *)arg0 + 0x3D4C) = 0;
    *(s32 *)((u8 *)arg0 + 0x3D50) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DC0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DC4) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DC8) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DCC) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DD0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DD4) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DD8) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DDC) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DE0) = 0;
    *(s32 *)((u8 *)arg0 + 0x3DE4) = 0;
    return arg0;
}

/* Frees the Team Name/Mark screen. */
void *TeamNameMarkMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x3D54, -1);
        __destroy_arr((u8 *)arg0 + 0x3A40, Picture_Destroy, 0x100, 3);
        Picture_Destroy((u8 *)arg0 + 0x3940, -1);
        __destroy_arr((u8 *)arg0 + 0x3140, Picture_Destroy, 0x100, 8);
        __destroy_arr((u8 *)arg0 + 0x2940, Picture_Destroy, 0x100, 8);
        MenuScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
class VRet4B8EC {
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
    virtual void vC8(); virtual void vCC(); virtual void *vD0();
};
extern "C" void MenuScreen_Init(void *);
/* Gets the Team Name/Mark screen ready before its files load. */
extern "C" void TeamNameMarkMenu_Init(VRet4B8EC *arg0) {
    MenuScreen_Init(arg0);
    fn_1_16070(arg0->vD0(), 0);
}
#pragma cplusplus reset
#pragma cplusplus on
struct D4B934 { virtual ~D4B934(); };
extern "C" void fn_1_E4D1C(void *);
#define DEL(o) if (*(D4B934 **)(self + o) != 0) { delete *(D4B934 **)(self + o); *(D4B934 **)(self + o) = 0; }
/* Frees the parts of the Team Name/Mark screen when it closes. */
extern "C" void TeamNameMarkMenu_Release(u8 *self) {
    DEL(0x2938);
    DEL(0x3D40);
    DEL(0x3D44);
    DEL(0x3D48);
    DEL(0x3D4C);
    DEL(0x3D50);
    DEL(0x3DC0);
    DEL(0x3DC4);
    DEL(0x3DC8);
    DEL(0x3DCC);
    DEL(0x3DD0);
    DEL(0x3DD4);
    DEL(0x3DD8);
    DEL(0x3DDC);
    DEL(0x3DE0);
    fn_1_E4D1C(self);
}
#undef DEL
#pragma cplusplus reset

#pragma dont_inline on
typedef struct { s32 v[9]; } Tbl4BBFC;
__declspec(section ".rodata") static Tbl4BBFC t4BBFC = { { 0x1F, 0x687, 0xBDD, 0x929, 0x93B, 0x21A, 0x219, 0x84, 0 } };
/* Asks for the files of the Team Name/Mark screen. */
void TeamNameMarkMenu_LoadFiles(void *self) {
    void *list[20] = { 0 };
    Tbl4BBFC t = t4BBFC;
    s32 n = 0;
    u8 id;
    u8 *p;
    while (t.v[n] != 0) {
        list[n] = (void *)t.v[n];
        n++;
    }
    p = Arrange_GetEditedSlot();
    if (p[0x5D] & 2) {
        list[n++] = (void *)TeamMarkPicture_GetFile(p[0x59]);
        list[n++] = (void *)TeamMarkPicture_GetFile(((u8 *)Arrange_GetKeptRecord(1))[0x17]);
    }
    id = p[2];
    if (Team_IsExpansion(id) == 0) {
        list[n++] = (void *)TeamLogo_GetFile(id);
        list[n++] = (void *)TeamWordmark_GetFile(id);
    }
    list[n] = 0;
    Scene_SetFiles(Scene_GetManager(), list, 1);
    Screen_SetState(self, 2);
}
#pragma dont_inline reset


void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
void MenuScreen_Build(void *);
void TeamNameMarkMenu_Build(void *);
/* The step in which the Team Name/Mark screen is built. */
void TeamNameMarkMenu_BuildStep(void *arg0) {
    MenuScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 0x10, 4);
    TeamNameMarkMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

#pragma cplusplus on
/* Puts the cursor of Team Name/Mark on the option chosen last time and draws it. */
extern "C" void TeamNameMarkMenu_RefreshStep(VObj48DB4 *arg0) {
    MenuScreen_Refresh(arg0);
    arg0->vE4();
    arg0->vE0();
}
#pragma cplusplus reset
extern void Screen_Update(void *);
extern void YesNoWindow_SetText(void *, const f32 *, s32, s32, s32);
extern void YesNoWindow_Open(void *, s32, s32);
extern s32 TeamNameMarkMenu_IsChanged(void *);
extern s32 TeamNameMarkMenu_HasLogoText(void *);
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
#pragma cplusplus on
class O4BE40 { public:
    virtual void v0();
    virtual void v1();
    virtual void Show(s32 on);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 M44(s32 k);
    virtual s32 M45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void M53();
    virtual void M54();
    virtual void v55();
    virtual void v56();
};
/* One frame of the Team Name/Mark screen: the options or the question of undoing. */
extern "C" void TeamNameMarkMenu_Update(void *self) {
    O4BE40 *o = (O4BE40 *)self;
    u8 *s = (u8 *)self;
    Screen_Update(self);
    switch (*(s32 *)(s + 0x3DE4)) {
    case 0:
        if (Input_IsAcceptPressed(0) != 0) {
            s32 k = ListCursor_GetIndex(s + 0x3D54);
            if (k == 7) {
                if (TeamNameMarkMenu_IsChanged(self) != 0) {
                    YesNoWindow_SetText(*(void **)(s + 0x3DE0), lbl_1_rodata_3378, 1, 0, 0x19);
                    (*(O4BE40 **)(s + 0x3DE0))->Show(1);
                    YesNoWindow_Open(*(void **)(s + 0x3DE0), 1, 1);
                    *(s32 *)(s + 0x3DE4) = 1;
                } else {
                    Sound_PlayEffect(Engine_GetSound(), 0x1003);
                }
            } else if (k == 6 && TeamNameMarkMenu_HasLogoText(self) == 0) {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            } else if (o->M44(k)) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
            }
        } else if (Input_IsCancelPressed(0) != 0) {
            if (o->M45()) {
                Screen_SetState(self, 7);
                Sound_PlayEffect(Engine_GetSound(), 0x1002);
            }
        } else if (Input_IsUpPressed(0) != 0) {
            ListCursor_MoveUp(s + 0x3D54);
            o->M54();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        } else if (Input_IsDownPressed(0) != 0) {
            ListCursor_MoveDown(s + 0x3D54);
            o->M54();
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
        }
        break;
    case 1:
        o->M53();
        break;
    }
}
#pragma cplusplus reset


extern void Node_SetVisible(void *);
void fn_1_4C058(void *arg0) {
    Node_SetVisible(arg0);
}

#pragma cplusplus on
extern "C" void Scene_SaveCursor(void *, s32, s32);
/* Opens the screen of the option chosen: name, city, initial, mark, logo text or logo colour. */
extern "C" int TeamNameMarkMenu_SelectOption(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
        break;
    case 1:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x55, 0);
        break;
    case 2:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x56, 0);
        break;
    case 3:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x57, 0);
        break;
    case 4:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x58, 0);
        break;
    case 5:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x59, 0);
        break;
    case 6:
        ((struct VObjC0 *)arg0)->vfC0((void *)0x5A, 0);
        break;
    }
    Scene_SaveCursor(Scene_GetManager(), 0x54, arg1);
    return 1;
}
#pragma cplusplus reset

s32 Scene_HasCursor(void *, s32);
s32 Scene_LoadCursor(void *, s32, s32);
/* Puts the cursor on the option chosen the last time. */
void TeamNameMarkMenu_LoadCursor(void *arg0) {
    if (Scene_HasCursor(Scene_GetManager(), 0x54) != 0) {
        ListCursor_SetIndex((u8 *)arg0 + 0x3D54, Scene_LoadCursor(Scene_GetManager(), 0x54, 1));
    }
}


