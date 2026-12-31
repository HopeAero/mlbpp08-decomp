/* Functions from 0x004231D8 to 0x00425B6C of ovl_main. */
#include "common.h"
#pragma merge_float_consts on

#pragma cplusplus on
class Obj4231Sub {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
class Obj4231 {
public:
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
    virtual s32 vfB8(s32); virtual void vfBC(); virtual void vfC0(); virtual void vfC4();
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0(); virtual void vfD4();
    virtual void vfD8(); virtual s32 vfDC(s32); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8(); virtual void vfEC(); virtual void vfF0(); virtual void vfF4();
    virtual s32 *vfF8();
};
class Obj4231Item {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
    virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2C(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3C(); virtual void vf40();
    virtual void vf44(); virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
class Obj4231List {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual Obj4231Item *vf14(s32); virtual void vf18(); virtual void vf1C(s32);
};
class Obj4231Group {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual Obj4231Sub *vf14();
};
#pragma cplusplus reset

extern void *Memory_New(int);
extern void Task_Start(void *, void *, int);
extern void *lbl_1_data_13522C[];
void KeyboardScreen_Create(void *);
void ListCursor_Create(void *);
void *PictureList_Create(void *);
void Pane_Create(void *);
u8 *LifeFamilyNameList_Create(u8 *arg0);
void LifeFamilyNameMenu_SetListName(u8 *arg0, s32 arg1);
void *LifeFamilyNameList_Destroy(u8 *arg0, int arg1);
extern void Pane_Destroy(void *, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
extern void Memory_Delete(void *);
void *LifeFamilyNameMenu_Create(void *arg0);
s32 Text_HasOnlyIconCodes(u16 *p);

#pragma dont_inline on
/* Tells whether a name is one of the ready made ones, written with a picture. */
s32 Text_IsIconName(void *p) {
    return *(u16 *)p == 0xFFFF ? 0 : Text_HasOnlyIconCodes(p);
}
#pragma dont_inline reset


/* Creates the keyboard screen where a person of the family is named. */
void *LifeFamilyNameMenu_New(void *arg0) {
    void *p = Memory_New(0x2F80);
    if (p != 0) {
        p = LifeFamilyNameMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* Starts the keyboard screen where a person of the family is named. */
void *LifeFamilyNameMenu_Create(void *arg0) {
    KeyboardScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_13522C;
    ListCursor_Create((u8 *)arg0 + 0x2B60);
    PictureList_Create((u8 *)arg0 + 0x2BD4);
    PictureList_Create((u8 *)arg0 + 0x2BF0);
    PictureList_Create((u8 *)arg0 + 0x2C0C);
    Pane_Create((u8 *)arg0 + 0x2C40);
    LifeFamilyNameList_Create((u8 *)arg0 + 0x2D60);
    M2C_FIELD(arg0, s32 *, 0x2B54) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B58) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BD0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C30) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C38) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C34) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D20) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D24) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B50) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C28) = 0;
    M2C_FIELD(arg0, u16 *, 0x2D42) = 0xFFFF;
    LifeFamilyNameMenu_SetListName(arg0, 0);
    return arg0;
}

/* Deletes the keyboard screen where a person of the family is named. */
void *LifeFamilyNameMenu_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        LifeFamilyNameList_Destroy((u8 *)arg0 + 0x2D60, -1);
        Pane_Destroy((u8 *)arg0 + 0x2C40, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2C0C, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2BF0, -1);
        PictureList_Destroy((u8 *)arg0 + 0x2BD4, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2B60, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct Obj4231Vtbl {
    u8 pad0[0x10];
    void (*vf10)(void *, s32);
    u8 pad14[0xD0 - 0x14];
    void *(*vfD0)(void *);
    u8 padD4[0xE8 - 0xD4];
    void (*vfE8)(void *);
} Obj4231Vtbl;
#define OBJ4231_VT(p) (*(Obj4231Vtbl **)(p))
void KeyboardScreen_Init(void *);
void KeyboardScreen_Build(void *);
void fn_1_16070(void *, s32);
void Text_CopyLimited(u16 *, u16 *, s32);
void LifeFamilyNameMenu_BuildParts(u8 *);
void LifeFamilyNameMenu_Start(void *);
u16 LifeFamilyMenu_GetChosenPerson(void);
void *Life_GetFamilyMember(u16);
void *NamePool_New(void *);
void *Picture_AddEmpty(void *);
void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_135144[];
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u16 lbl_1_bss_1D588;
void Screen_SetState(void *, s32);
void fn_1_425768(void *);
#pragma cplusplus on
/* Takes the present name of the person to be named. */
extern "C" void LifeFamilyNameMenu_Init(u8 *arg0) {
    KeyboardScreen_Init(arg0);
    fn_1_16070(((Obj4231 *)arg0)->vfD0(), 1);
    Text_CopyLimited((u16 *)(arg0 + 0x2D42), (u16 *)((u8 *)Life_GetFamilyMember(LifeFamilyMenu_GetChosenPerson()) + 4), 10);
    if (*(void **)(arg0 + 0x2B50) == 0) {
        *(void **)(arg0 + 0x2B50) = NamePool_New(arg0);
    }
}
#pragma cplusplus reset

/* Tells which person of the family was chosen to be named. */
u16 LifeFamilyMenu_GetChosenPerson(void) {
    return lbl_1_bss_1D588;
}

#pragma optimize_for_size on
/* Copies a text up to a number of letters. */
void Text_CopyLimited(u16 *dst, u16 *src, s32 n) {
    while (*src != 0xFFFF) {
        *dst++ = *src++;
        if (--n <= 0) {
            break;
        }
    }
    *dst = 0xFFFF;
}
#pragma optimize_for_size reset
#pragma opt_propagation off
#pragma cplusplus on
struct D42347C { virtual ~D42347C(); };
extern "C" void KeyboardScreen_Release(void *);
/* Frees everything the keyboard screen where a person of the family is named built. */
extern "C" void LifeFamilyNameMenu_Release(u8 *self) {
    if (*(D42347C **)(self + 0x2B54)) {
        delete *(D42347C **)(self + 0x2B54);
        *(D42347C **)(self + 0x2B54) = 0;
    }
    if (*(D42347C **)(self + 0x2B58)) {
        delete *(D42347C **)(self + 0x2B58);
        *(D42347C **)(self + 0x2B58) = 0;
    }
    if (*(D42347C **)(self + 0x2B5C)) {
        delete *(D42347C **)(self + 0x2B5C);
        *(D42347C **)(self + 0x2B5C) = 0;
    }
    if (*(D42347C **)(self + 0x2C2C)) {
        delete *(D42347C **)(self + 0x2C2C);
        *(D42347C **)(self + 0x2C2C) = 0;
    }
    if (*(D42347C **)(self + 0x2C30)) {
        delete *(D42347C **)(self + 0x2C30);
        *(D42347C **)(self + 0x2C30) = 0;
    }
    if (*(D42347C **)(self + 0x2C38)) {
        delete *(D42347C **)(self + 0x2C38);
        *(D42347C **)(self + 0x2C38) = 0;
    }
    if (*(D42347C **)(self + 0x2C34)) {
        delete *(D42347C **)(self + 0x2C34);
        *(D42347C **)(self + 0x2C34) = 0;
    }
    if (*(D42347C **)(self + 0x2D20)) {
        delete *(D42347C **)(self + 0x2D20);
        *(D42347C **)(self + 0x2D20) = 0;
    }
    if (*(D42347C **)(self + 0x2D24)) {
        delete *(D42347C **)(self + 0x2D24);
        *(D42347C **)(self + 0x2D24) = 0;
    }
    if (*(D42347C **)(self + 0x2D28)) {
        delete *(D42347C **)(self + 0x2D28);
        *(D42347C **)(self + 0x2D28) = 0;
    }
    s32 none = 0;
    if (*(D42347C **)(self + 0x2C28)) {
        delete *(D42347C **)(self + 0x2C28);
        *(s32 *)(self + 0x2C28) = none;
    }
    ((void (*)(void *))KeyboardScreen_Release)(self);
}
#pragma cplusplus reset
#pragma opt_propagation reset


/* Asks for the files of the keyboard screen where a person of the family is named. */
void LifeFamilyNameMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)lbl_1_data_135144), 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
/* Builds the keyboard screen where a person of the family is named when its files are in. */
extern "C" void LifeFamilyNameMenu_BuildStep(void *arg0) {
    KeyboardScreen_Build(arg0);
    ((Obj4231 *)arg0)->vfE8();
    LifeFamilyNameMenu_BuildParts((u8 *)arg0);
    LifeFamilyNameMenu_Start(arg0);
    Screen_SetState(arg0, 5);
}
#pragma cplusplus reset

void LifeFamilyNameMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
void *LifeFamilyNameMenu_GetTextField(void *);
void LifeFamilyNameMenu_SetFocus(void *, s32);
void *fn_1_CA6F4(void *);
s32 Keyboard_IsShowingVariants(void *);
void TextField_CursorLeft(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 LifeFamilyNameMenu_HasText(u8 *arg0, s32 arg1);
/* Puts the help and the cursor when the name keyboard is in. */
void LifeFamilyNameMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    LifeFamilyNameMenu_DrawCursor(arg0);
}

#pragma cplusplus on
struct fn_1_425894_Holder;
extern "C" void KeyboardScreen_Update(void *);
extern "C" void LifeFamilyNameMenu_UpdateSideButtons(void *);
extern "C" s32 LifeFamilyNameMenu_UpdateNameList(void *);
extern "C" void LifeFamilyNameList_HideCursor(fn_1_425894_Holder *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsFinishPressed(s32);
extern "C" void TextField_CursorRight(void *);
extern "C" void LifeFamilyNameMenu_DeleteLetter(void *);
extern "C" s32 LifeFamilyNameMenu_CanFinish(u8 *);
extern "C" void LifeFamilyNameMenu_KeepName(void *);
extern "C" void LifeFamilyNameMenu_InventName(void *);
extern "C" void LifeFamilyNameMenu_UpdateAcceptButton(u8 *);
/* Handles the keyboard of the name: buttons at the side, letters or list of ready names. */
extern "C" void LifeFamilyNameMenu_Update(u8 *arg0) {
    KeyboardScreen_Update(arg0);
    switch (*(s32 *)(arg0 + 0x2BCC)) {
    case 0:
        LifeFamilyNameMenu_UpdateSideButtons(arg0);
        break;
    case 1:
        if (((Obj4231 *)arg0)->vfDC(0) != 0 && Keyboard_IsShowingVariants(fn_1_CA6F4(arg0)) == 0) {
            LifeFamilyNameMenu_SetFocus(arg0, 0);
        }
        break;
    case 2:
        if (LifeFamilyNameMenu_UpdateNameList(arg0) != 0) {
            LifeFamilyNameList_HideCursor((fn_1_425894_Holder *)(arg0 + 0x2D60));
            LifeFamilyNameMenu_SetFocus(arg0, 0);
        }
        break;
    }
    if (*(s32 *)(arg0 + 0x2BCC) == 0 || *(s32 *)(arg0 + 0x2BCC) == 1) {
        if (Input_IsPreviousTabPressed(0) != 0) {
            TextField_CursorLeft(LifeFamilyNameMenu_GetTextField(arg0));
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsNextTabPressed(0) != 0) {
            TextField_CursorRight(LifeFamilyNameMenu_GetTextField(arg0));
            Sound_PlayEffect(Engine_GetSound(), 0x1004);
        } else if (Input_IsDeletePressed(0) != 0) {
            LifeFamilyNameMenu_DeleteLetter(arg0);
        }
        fn_1_425768(arg0);
    }
    if (Input_IsFinishPressed(0) != 0 && LifeFamilyNameMenu_CanFinish(arg0) != 0) {
        if (LifeFamilyNameMenu_HasText(arg0, 0) != 0) {
            if (((Obj4231 *)arg0)->vfB8(0x145) != 0) {
                LifeFamilyNameMenu_KeepName(arg0);
                Sound_PlayEffect(Engine_GetSound(), 0x1001);
                Screen_SetState(arg0, 7);
            }
        } else {
            LifeFamilyNameMenu_InventName(arg0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
        }
    }
    LifeFamilyNameMenu_UpdateAcceptButton(arg0);
}
#pragma cplusplus reset

extern void Memory_Delete(void *);
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void NodeGroup_Destroy(void *, s32);
#pragma cplusplus on
class V4257C8 { public: virtual void vf08(int); };
#pragma cplusplus reset
#pragma cplusplus on
class fn_1_423F50_Obj {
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
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(s32 arg1, s32 arg2);
};
extern "C" s32 ListCursor_MoveDown(...);
extern "C" s32 Input_IsDownPressed(...);
extern "C" s32 ListCursor_MoveUp(...);
extern "C" s32 Input_IsUpPressed(...);
extern "C" s32 Input_IsRightPressed(...);
extern "C" s32 Keyboard_GoToLastColumn(...);
extern "C" s32 Input_IsLeftPressed(...);
extern "C" void LifeFamilyNameMenu_ShowSidePreview(void * self_);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 TextField_UnmarkCells(...);
extern "C" s32 TextField_MarkCells(...);
extern "C" s32 TextField_SetLimit(...);
extern "C" s32 Text_HasSpecialLetters(...);
extern "C" s32 Text_HasSmallSymbols(...);
extern "C" s32 TextField_Clear(...);
extern "C" s32 Scene_GetCurrent(...);
extern "C" s32 Input_IsCancelPressed(...);
extern "C" s32 LifeFamilyNameMenu_HasListName(u8 *arg0);
extern "C" s32 Keyboard_GoToFirstColumn(...);
extern "C" s32 LifeFamilyNameMenu_IsSideButtonEnabled(u8 *arg0, s32 arg1);
extern "C" s32 Input_IsAcceptPressed(...);
class V42394C { public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual void u42();
    virtual void u43();
    virtual void msg(s32);
    virtual void vbc();
};
extern "C" s32 ListCursor_GetIndex(void *);
#define SND(x) Sound_PlayEffect(Engine_GetSound(), x)
#define IN(k) (((k) >= 255 && (k) <= 257) || (k) == 0)
#define PAD(fn) (((s32 (*)(s32))fn)(0) != 0)
/* Handles the three buttons at the side: letters, delete and accept. */
void LifeFamilyNameMenu_UpdateSideButtons(void * self_) {
    u8 * self = (u8 *)self_;
    s32 k = ListCursor_GetIndex(self + 0x2b60);

    if (PAD(Input_IsAcceptPressed)) {
        if (IN(k)) goto a;
        if (k == 1) goto b;
        if (k == 2) goto c;
        goto done;
    a:
            if (LifeFamilyNameMenu_IsSideButtonEnabled(self, k) != 0) {
                LifeFamilyNameMenu_SetFocus(self, 1);
                ((void (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
                SND(0x1001);
            } else {
                SND(0x1003);
            }
            goto done;
    b:
            if (LifeFamilyNameMenu_HasListName(self) != 0) {
                SND(0x1005);
            }
            LifeFamilyNameMenu_DeleteLetter(self);
            goto done;
    c:
            if (LifeFamilyNameMenu_HasText(self, 0) != 0) {
                LifeFamilyNameMenu_KeepName(self);
                SND(0x1001);
                ((V42394C *)self)->msg(0x145);
                Screen_SetState(self, 7);
            } else {
                SND(0x1003);
            }
    done:;
    } else if (PAD(Input_IsCancelPressed)) {
        if (k == 2) {
            if (((s32 (*)(void *))Scene_GetCurrent)(Scene_GetManager()) == 0x149) {
                if (*(s32 *)(self + 0x2bd0) == 0) {
                    LifeFamilyNameMenu_SetListName(self, 0);
                }
                if (Text_IsIconName(self + 0x2d42) != 0) {
                    ((void (*)(void *))TextField_Clear)(LifeFamilyNameMenu_GetTextField(self));
                    ((void (*)(u8 *, void *))LifeFamilyNameMenu_SetListName)(self, self + 0x2d42);
                } else if (*(s32 *)(self + 0x2bd0) == 0) {
                    k = *(s32 *)(self + 0x2c28);
                    if (((s32 (*)(void *))Text_HasSmallSymbols)(self + 0x2d42) != 0 || ((s32 (*)(void *))Text_HasSpecialLetters)(self + 0x2d42) != 0) {
                        ((void (*)(void *, s32))TextField_SetLimit)((void *)k, 6);
                        ((void (*)(void *, s32, s32))TextField_MarkCells)((void *)k, 6, 4);
                    } else {
                        ((void (*)(void *, s32))TextField_SetLimit)((void *)k, 0xa);
                        ((void (*)(void *))TextField_UnmarkCells)((void *)k);
                    }
                }
            }
            ((V42394C *)self)->vbc();
        } else {
            ListCursor_SetIndex(self + 0x2b60, 2);
            LifeFamilyNameMenu_DrawCursor(self);
            LifeFamilyNameMenu_ShowSidePreview(self);
        }
        SND(0x1002);
    } else if (PAD(Input_IsLeftPressed)) {
        if (IN(k)) {
            if (LifeFamilyNameMenu_IsSideButtonEnabled(self, k) != 0) {
                SND(0x1000);
                LifeFamilyNameMenu_SetFocus(self, 1);
                ((void (*)(void *))Keyboard_GoToLastColumn)(fn_1_CA6F4(self));
            }
        }
    } else if (PAD(Input_IsRightPressed)) {
        if (IN(k)) {
            if (LifeFamilyNameMenu_IsSideButtonEnabled(self, k) != 0) {
                SND(0x1000);
                LifeFamilyNameMenu_SetFocus(self, 1);
                ((void (*)(void *))Keyboard_GoToFirstColumn)(fn_1_CA6F4(self));
            }
        }
    } else if (PAD(Input_IsUpPressed)) {
        ((void (*)(void *))ListCursor_MoveUp)(self + 0x2b60);
        LifeFamilyNameMenu_DrawCursor(self);
        LifeFamilyNameMenu_ShowSidePreview(self);
        SND(0x1004);
    } else if (PAD(Input_IsDownPressed)) {
        ((void (*)(void *))ListCursor_MoveDown)(self + 0x2b60);
        LifeFamilyNameMenu_DrawCursor(self);
        LifeFamilyNameMenu_ShowSidePreview(self);
        SND(0x1004);
    }
}
extern "C" void PlayerPlate_SetName(void *, u16 *);
extern "C" const u16 *lbl_1_data_135180[42];
extern "C" void LifeFamilyNameMenu_FillNameList(void *arg0);
typedef struct S423CD4 { u8 p0[0x2C38]; void *x2C38; u8 p1[0x2F50 - 0x2C3C]; s32 x2F50; s32 x2F54; s16 x2F58; s16 x2F5A; s16 x2F5C; } S423CD4;
/* Handles the list of 42 ready made names, 15 in each page. */
extern "C" s32 LifeFamilyNameMenu_UpdateNameList(void *arg) {
    s32 ret = 0;
    S423CD4 *self = (S423CD4 *)arg;
    if (((s32 (*)(s32))Input_IsUpPressed)(0)) {
        if (--self->x2F54 < 0) {
            self->x2F54 = 4;
            if (--self->x2F5A < 0) {
                self->x2F5A = self->x2F5C - 1;
            }
            LifeFamilyNameMenu_FillNameList(self);
        }
        LifeFamilyNameMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsDownPressed)(0)) {
        if (++self->x2F54 > 4) {
            self->x2F54 = 0;
            if (++self->x2F5A > self->x2F5C - 1) {
                self->x2F5A = 0;
            }
            LifeFamilyNameMenu_FillNameList(self);
        }
        LifeFamilyNameMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsLeftPressed)(0)) {
        if (--self->x2F50 < 0) {
            self->x2F50 = 2;
            ret = 1;
        }
        LifeFamilyNameMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsRightPressed)(0)) {
        if (++self->x2F50 > 2) {
            self->x2F50 = 0;
            ret = 1;
        }
        LifeFamilyNameMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
    } else if (((s32 (*)(s32))Input_IsAcceptPressed)(0)) {
        s32 idx = (self->x2F54 * 3 + self->x2F50) + self->x2F5A * 15;
        if (idx < self->x2F58) {
            s32 id = (s32)lbl_1_data_135180[idx];
            PlayerPlate_SetName(self->x2C38, (u16 *)id);
            LifeFamilyNameMenu_SetListName((u8 *)self, id);
            LifeFamilyNameMenu_GetTextField(self);
            ((s32 (*)(void))TextField_Clear)();
            ListCursor_SetIndex((u8 *)self + 0x2B60, 2);
            LifeFamilyNameMenu_DrawCursor(self);
            LifeFamilyNameMenu_ShowSidePreview(self);
            LifeFamilyNameMenu_SetFocus(self, 0);
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            ret = 1;
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (((s32 (*)(s32))Input_IsCancelPressed)(0)) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        ret = 1;
    }
    return ret;
}


/* Goes on to the next screen after the name. */
extern "C" s32 LifeFamilyNameMenu_Accept(fn_1_423F50_Obj *arg0, s32 arg1) {
    arg0->vfC0(arg1, 0);
    return 1;
}

/* Leaves the keyboard of the name without changing it. */
extern "C" s32 LifeFamilyNameMenu_GoBack(fn_1_423F50_Obj *arg0) {
    arg0->vfC0(0x1A1, 0);
    Screen_SetState(arg0, 7);
    return 1;
}
#pragma cplusplus reset

extern const s32 lbl_1_rodata_2A1D8[1];
unsigned int Node_IsVisible(void *);
void KeyboardScreen_PlaceCursorIcons(void *, s32);
void KeyboardScreen_PlaceButtonPictures(void *, s32);
void *LifeFamilyNameMenu_GetTextField(void *);
s32 TextField_GetCursor(void *);
void TextField_TypeChar(void *, s32);
s32 fn_1_E44F8(void *);
void ListCursor_SetIndex(void *, s32);
void LifeFamilyNameMenu_ShowSidePreview(void *);
void LifeFamilyNameMenu_SetFocus(void *, s32);
void LifeFamilyNameMenu_ShowText(void *);
/* Writes a letter of the name; when it is full, the cursor goes to the accept button. */
void LifeFamilyNameMenu_TypeLetter(u8 *arg0, s32 arg1) {
    s32 prev = TextField_GetCursor(LifeFamilyNameMenu_GetTextField(arg0));
    s32 cur;
    TextField_TypeChar(LifeFamilyNameMenu_GetTextField(arg0), arg1);
    fn_1_425768(arg0);
    cur = TextField_GetCursor(LifeFamilyNameMenu_GetTextField(arg0));
    if (cur == fn_1_E44F8(LifeFamilyNameMenu_GetTextField(arg0)) - 1 && cur == prev) {
        ListCursor_SetIndex(arg0 + 0x2B60, 2);
        LifeFamilyNameMenu_DrawCursor(arg0);
        LifeFamilyNameMenu_ShowSidePreview(arg0);
        LifeFamilyNameMenu_SetFocus(arg0, 0);
    }
    LifeFamilyNameMenu_ShowText(arg0);
}

void *fn_1_CA6F4(void *);
s32 Keyboard_IsShowingVariants(void *);
void Keyboard_SetLetterSet(void *, s32);
/* Leaves the letters: first the variants, then to the buttons at the side. */
void LifeFamilyNameMenu_LeaveLetters(void *arg0) {
    if (Keyboard_IsShowingVariants(fn_1_CA6F4(arg0))) {
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 3);
    } else {
        LifeFamilyNameMenu_SetFocus(arg0, 0);
    }
}

u16 *TextField_GetChars(void *);
extern void TextField_EraseAt(void *, s32);
extern void TextField_CursorLeft(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
/* Deletes a letter of the name. */
void LifeFamilyNameMenu_DeleteLetter(void *arg0) {
    u16 v = *TextField_GetChars(LifeFamilyNameMenu_GetTextField(arg0));
    s32 n = TextField_GetCursor(LifeFamilyNameMenu_GetTextField(arg0));
    TextField_EraseAt(LifeFamilyNameMenu_GetTextField(arg0), n);
    if (n > 0) {
        TextField_CursorLeft(LifeFamilyNameMenu_GetTextField(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    } else if (n == 0 && v != 0xFFFF && v != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    }
    LifeFamilyNameMenu_ShowText(arg0);
}

/* Tells whether the name can be accepted from here, or goes first to the side buttons. */
s32 LifeFamilyNameMenu_CanFinish(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x2BCC) == 0) {
        return 1;
    }
    Sound_PlayEffect(Engine_GetSound(), 0x1001);
    LifeFamilyNameMenu_SetFocus(arg0, 0);
    return 0;
}

void LifeFamilyNameMenu_BuildNamePlate(void *);
void LifeFamilyNameMenu_BuildKeyboard(void *);
void LifeFamilyNameMenu_BuildNameList(void *);
void LifeFamilyNameMenu_BuildSideButtons(void *);
void *Screen_GetLayer(void *, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetSize(void *, float, float);



extern void *Memory_New(int);
extern void Task_Start(void *, void *, int);
extern void *lbl_1_data_13522C[];
void KeyboardScreen_Create(void *);
void ListCursor_Create(void *);
void *PictureList_Create(void *);
void Pane_Create(void *);
u8 *LifeFamilyNameList_Create(u8 *arg0);
void LifeFamilyNameMenu_SetListName(u8 *arg0, s32 arg1);
void *LifeFamilyNameList_Destroy(u8 *arg0, int arg1);
extern void Pane_Destroy(void *, s32);
void PictureList_Destroy(void *, s32);
void ListCursor_Destroy(void *, s32);
void KeyboardScreen_Destroy(void *, s32);
extern void Memory_Delete(void *);
void *LifeFamilyNameMenu_Create(void *arg0);
s32 Text_HasOnlyIconCodes(u16 *p);



s32 lbl_1_data_135138 = 0xFAB;
static s32 d1 = 0x103C;
static s32 d2 = 0x456;
s32 lbl_1_data_135144[7] = { 0x1F, 0x203, 0x36B, 0, 0, 0, 0 };
s32 lbl_1_data_135160 = 0x40000448;
static s32 q1 = 0x40000304;
static s32 p30[2] = { 0x40000080, 0x40000084 };
static s32 p38[2] = { 0x40000088, 0x4000008C };
static s32 x178 = 0x40000098;
static s32 x17C = 0x400000C8;
const u16 letter2A130[2] = { 0x0F00, 0xFFFF };
const u16 letter2A134[2] = { 0x0F01, 0xFFFF };
const u16 letter2A138[2] = { 0x0F02, 0xFFFF };
const u16 letter2A13C[2] = { 0x0F03, 0xFFFF };
const u16 letter2A140[2] = { 0x0F04, 0xFFFF };
const u16 lbl_1_rodata_2A144[2] = { 0x0F05, 0xFFFF };
const u16 lbl_1_rodata_2A148[2] = { 0x0F07, 0xFFFF };
const u16 lbl_1_rodata_2A14C[2] = { 0x0F08, 0xFFFF };
const u16 lbl_1_rodata_2A150[2] = { 0x0F09, 0xFFFF };
const u16 lbl_1_rodata_2A154[2] = { 0x0F0A, 0xFFFF };
const u16 lbl_1_rodata_2A158[2] = { 0x0F0B, 0xFFFF };
const u16 lbl_1_rodata_2A15C[2] = { 0x0F0C, 0xFFFF };
const u16 lbl_1_rodata_2A160[2] = { 0x0F0D, 0xFFFF };
const u16 lbl_1_rodata_2A164[2] = { 0x0F0E, 0xFFFF };
const u16 lbl_1_rodata_2A168[2] = { 0x0F0F, 0xFFFF };
const u16 lbl_1_rodata_2A16C[2] = { 0x0F10, 0xFFFF };
const u16 lbl_1_rodata_2A170[2] = { 0x0F11, 0xFFFF };
const u16 lbl_1_rodata_2A174[2] = { 0x0F12, 0xFFFF };
const u16 lbl_1_rodata_2A178[2] = { 0x0F13, 0xFFFF };
const u16 lbl_1_rodata_2A17C[2] = { 0x0F14, 0xFFFF };
const u16 lbl_1_rodata_2A180[2] = { 0x0F15, 0xFFFF };
const u16 lbl_1_rodata_2A184[2] = { 0x0F16, 0xFFFF };
const u16 lbl_1_rodata_2A188[2] = { 0x0F17, 0xFFFF };
const u16 lbl_1_rodata_2A18C[2] = { 0x0F19, 0xFFFF };
const u16 lbl_1_rodata_2A190[2] = { 0x0F1C, 0xFFFF };
const u16 lbl_1_rodata_2A194[2] = { 0x0F1D, 0xFFFF };
const u16 lbl_1_rodata_2A198[2] = { 0x0F20, 0xFFFF };
const u16 lbl_1_rodata_2A19C[2] = { 0x0F22, 0xFFFF };
const u16 lbl_1_rodata_2A1A0[2] = { 0x0F23, 0xFFFF };
const u16 lbl_1_rodata_2A1A4[2] = { 0x0F24, 0xFFFF };
const u16 lbl_1_rodata_2A1A8[2] = { 0x0F25, 0xFFFF };
const u16 lbl_1_rodata_2A1AC[2] = { 0x0F26, 0xFFFF };
const u16 lbl_1_rodata_2A1B0[2] = { 0x0F27, 0xFFFF };
const u16 lbl_1_rodata_2A1B4[2] = { 0x0F28, 0xFFFF };
const u16 lbl_1_rodata_2A1B8[2] = { 0x0F29, 0xFFFF };
const u16 lbl_1_rodata_2A1BC[2] = { 0x0F2A, 0xFFFF };
const u16 lbl_1_rodata_2A1C0[2] = { 0x0F2B, 0xFFFF };
const u16 lbl_1_rodata_2A1C4[2] = { 0x0F2C, 0xFFFF };
const u16 letter2A1C8[2] = { 0x0F2D, 0xFFFF };
const u16 letter2A1CC[2] = { 0x0F2E, 0xFFFF };
const u16 lbl_1_rodata_2A1D0[2] = { 0x0F2F, 0xFFFF };
const u16 lbl_1_rodata_2A1D4[2] = { 0x0F30, 0xFFFF };
const u16 *lbl_1_data_135180[42] = {
    letter2A130, letter2A134, letter2A138, letter2A13C, letter2A140, lbl_1_rodata_2A144,
    lbl_1_rodata_2A148, lbl_1_rodata_2A14C, lbl_1_rodata_2A150, lbl_1_rodata_2A154, lbl_1_rodata_2A158, lbl_1_rodata_2A15C,
    lbl_1_rodata_2A160, lbl_1_rodata_2A164, lbl_1_rodata_2A168, lbl_1_rodata_2A16C, lbl_1_rodata_2A170, lbl_1_rodata_2A174,
    lbl_1_rodata_2A178, lbl_1_rodata_2A17C, lbl_1_rodata_2A180, lbl_1_rodata_2A184, lbl_1_rodata_2A188, lbl_1_rodata_2A18C,
    lbl_1_rodata_2A190, lbl_1_rodata_2A194, lbl_1_rodata_2A198, lbl_1_rodata_2A19C, lbl_1_rodata_2A1A0, lbl_1_rodata_2A1A4,
    lbl_1_rodata_2A1A8, lbl_1_rodata_2A1AC, lbl_1_rodata_2A1B0, lbl_1_rodata_2A1B4, lbl_1_rodata_2A1B8, lbl_1_rodata_2A1BC,
    lbl_1_rodata_2A1C0, lbl_1_rodata_2A1C4, letter2A1C8, letter2A1CC, lbl_1_rodata_2A1D0, lbl_1_rodata_2A1D4,
};
/* The number that each field of the screen is made with. */
const s32 lbl_1_rodata_2A1D8[1] = { 10 };
static s32 frame424784 = 1;
void KeyboardScreen_Init(void *);
void KeyboardScreen_Build(void *);
void fn_1_16070(void *, s32);
void Text_CopyLimited(u16 *, u16 *, s32);
void LifeFamilyNameMenu_BuildParts(u8 *);
void LifeFamilyNameMenu_Start(void *);
u16 LifeFamilyMenu_GetChosenPerson(void);
void *Life_GetFamilyMember(u16);
void *NamePool_New(void *);
void *Picture_AddEmpty(void *);
void Picture_Load(void *, s32, s32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern u16 lbl_1_bss_1D588;
void Screen_SetState(void *, s32);
void fn_1_425768(void *);

#pragma opt_propagation off
#pragma cplusplus on

extern "C" void KeyboardScreen_Release(void *);

#pragma cplusplus reset
#pragma opt_propagation reset


void LifeFamilyNameMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
void *LifeFamilyNameMenu_GetTextField(void *);
void LifeFamilyNameMenu_SetFocus(void *, s32);
void *fn_1_CA6F4(void *);
s32 Keyboard_IsShowingVariants(void *);
void TextField_CursorLeft(void *);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
s32 LifeFamilyNameMenu_HasText(u8 *arg0, s32 arg1);

#pragma cplusplus on
struct fn_1_425894_Holder;
extern "C" void KeyboardScreen_Update(void *);
extern "C" void LifeFamilyNameMenu_UpdateSideButtons(void *);
extern "C" s32 LifeFamilyNameMenu_UpdateNameList(void *);
extern "C" void LifeFamilyNameList_HideCursor(fn_1_425894_Holder *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" s32 Input_IsFinishPressed(s32);
extern "C" void TextField_CursorRight(void *);
extern "C" void LifeFamilyNameMenu_DeleteLetter(void *);
extern "C" s32 LifeFamilyNameMenu_CanFinish(u8 *);
extern "C" void LifeFamilyNameMenu_KeepName(void *);
extern "C" void LifeFamilyNameMenu_InventName(void *);
extern "C" void LifeFamilyNameMenu_UpdateAcceptButton(u8 *);

#pragma cplusplus reset

extern void Memory_Delete(void *);
extern void Picture_Destroy(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void NodeGroup_Destroy(void *, s32);
#pragma cplusplus on

extern "C" s32 ListCursor_MoveDown(...);
extern "C" s32 Input_IsDownPressed(...);
extern "C" s32 ListCursor_MoveUp(...);
extern "C" s32 Input_IsUpPressed(...);
extern "C" s32 Input_IsRightPressed(...);
extern "C" s32 Keyboard_GoToLastColumn(...);
extern "C" s32 Input_IsLeftPressed(...);
extern "C" void LifeFamilyNameMenu_ShowSidePreview(void * self_);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 TextField_UnmarkCells(...);
extern "C" s32 TextField_MarkCells(...);
extern "C" s32 TextField_SetLimit(...);
extern "C" s32 Text_HasSpecialLetters(...);
extern "C" s32 Text_HasSmallSymbols(...);
extern "C" s32 TextField_Clear(...);
extern "C" s32 Scene_GetCurrent(...);
extern "C" s32 Input_IsCancelPressed(...);
extern "C" s32 LifeFamilyNameMenu_HasListName(u8 *arg0);
extern "C" s32 Keyboard_GoToFirstColumn(...);
extern "C" s32 LifeFamilyNameMenu_IsSideButtonEnabled(u8 *arg0, s32 arg1);
extern "C" s32 Input_IsAcceptPressed(...);

extern "C" s32 ListCursor_GetIndex(void *);

extern "C" void PlayerPlate_SetName(void *, u16 *);
extern "C" void LifeFamilyNameMenu_FillNameList(void *arg0);


#pragma cplusplus reset

extern const s32 lbl_1_rodata_2A1D8[1];
unsigned int Node_IsVisible(void *);
void KeyboardScreen_PlaceCursorIcons(void *, s32);
void KeyboardScreen_PlaceButtonPictures(void *, s32);
void *LifeFamilyNameMenu_GetTextField(void *);
s32 TextField_GetCursor(void *);
void TextField_TypeChar(void *, s32);
s32 fn_1_E44F8(void *);
void ListCursor_SetIndex(void *, s32);
void LifeFamilyNameMenu_ShowSidePreview(void *);
void LifeFamilyNameMenu_SetFocus(void *, s32);
void LifeFamilyNameMenu_ShowText(void *);

void *fn_1_CA6F4(void *);
s32 Keyboard_IsShowingVariants(void *);
void Keyboard_SetLetterSet(void *, s32);

u16 *TextField_GetChars(void *);
extern void TextField_EraseAt(void *, s32);
extern void TextField_CursorLeft(void *);
extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

void LifeFamilyNameMenu_BuildNamePlate(void *);
void LifeFamilyNameMenu_BuildKeyboard(void *);
void LifeFamilyNameMenu_BuildNameList(void *);
void LifeFamilyNameMenu_BuildSideButtons(void *);
void *Screen_GetLayer(void *, s32);
void *CursorFrame_New(void *, s32);
void Pane_SetRoot(void *, s32);
void CursorFrame_SetSize(void *, float, float);
#pragma cplusplus on

/* Builds the parts of the keyboard of the name. */
extern "C" void LifeFamilyNameMenu_BuildParts(u8 *arg0) {
    void *o;
    ((Obj4231 *)arg0)->vfF4();
    LifeFamilyNameMenu_BuildNamePlate(arg0);
    LifeFamilyNameMenu_BuildKeyboard(arg0);
    LifeFamilyNameMenu_BuildNameList(arg0);
    LifeFamilyNameMenu_BuildSideButtons(arg0);
    o = CursorFrame_New(Screen_GetLayer(arg0, 0xB), 6);
    *(void **)(arg0 + 0x2B54) = o;
    Pane_SetRoot(o, 0);
    CursorFrame_SetSize(*(void **)(arg0 + 0x2B54), 95.0f, 27.0f);
    (*(Obj4231Sub **)(arg0 + 0x2B54))->vf10(0);
}
#pragma cplusplus reset

void LifeFamilyNameMenu_SelectText(void *, s32);
#pragma cplusplus on
/* Starts the keyboard of the name with the present text. */
extern "C" void LifeFamilyNameMenu_Start(void *arg0) {
    LifeFamilyNameMenu_SetFocus(arg0, 0);
    LifeFamilyNameMenu_SelectText(arg0, 0);
    ((Obj4231 *)arg0)->vfEC();
}

extern "C" void ScrollBar_SetPosition(void *, s32, s32);
/* Adds the title of the keyboard of the name. */
extern "C" void LifeFamilyNameMenu_AddTitle(void *arg0) {
    void *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    *(void **)((u8 *)arg0 + 0x2D20) = obj;
    Picture_Load(obj, lbl_1_data_135138, lbl_1_data_135160);
    (*(Obj4231Sub **)((u8 *)arg0 + 0x2D20))->vf10(1);
}

extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Math_ClearVec4(void *);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void KeyboardScreen_CreatePanels(void *, void *, s32);
class Obj4231Sel {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10();
    virtual void *vf14(s32);
};
#pragma cplusplus on
struct Spr424350 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
struct Obj424350 {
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
    virtual void v3C(f32, f32);
};
struct Self424350 {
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
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual s32 * vF8();
};
struct Ids424350 { s32 h[3]; s32 r[7]; s32 x28; s32 x2C; s32 p30[2]; s32 p38[2]; s32 x40; s32 x44; };
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Screen_CreatePanel(void *, s32);
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PlayerPlate_SetBack(void *, s32);
extern "C" void PlayerPlate_SetBackVisible(void *, s32);
extern "C" void Pane_SetPos(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Layout_LoadPoint(void *, s32, s32);
extern "C" void Vec_AddSelf(void *, void *);
/* Adds the plate where the name is seen, of the colour of the wife, a boy or a girl. */
extern "C" void LifeFamilyNameMenu_BuildNamePlate(void *self) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Layout_LoadPoint(a, lbl_1_data_135138, x17C);
    b[0] = 109.0f + a[0];
    b[1] = 26.0f + a[1];
    *(void **)((u8 *)self + 0x2D28) = Picture_AddEmpty(Screen_GetLayer(self, 0xC));
    Picture_Load(*(void **)((u8 *)self + 0x2D28), d1, q1);
    Pane_SetPos(*(void **)((u8 *)self + 0x2D28), b);
    (*(Spr424350 **)((u8 *)self + 0x2D28))->v10(1);
    Layout_LoadPoint(b, d1, p30[0]);
    Layout_LoadPoint(c, d1, p30[1]);
    *(void **)((u8 *)self + 0x2B58) = Screen_CreatePanel(Screen_GetLayer(self, 5), 0);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2B58), 0);
    (*(Obj424350 **)((u8 *)self + 0x2B58))->v3C(c[0] - b[0], c[1] - b[1]);
    Vec_AddSelf(b, a);
    Pane_SetPos(*(void **)((u8 *)self + 0x2B58), b);
    Panel_SetPalette(*(void **)((u8 *)self + 0x2B58), 3);
    Layout_LoadPoint(b, d1, p38[0]);
    Layout_LoadPoint(c, d1, p38[1]);
    *(void **)((u8 *)self + 0x2B5C) = Screen_CreatePanel(Screen_GetLayer(self, 5), 1);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2B5C), 0);
    (*(Obj424350 **)((u8 *)self + 0x2B5C))->v3C(c[0] - b[0], c[1] - b[1]);
    Vec_AddSelf(b, a);
    Pane_SetPos(*(void **)((u8 *)self + 0x2B5C), b);
    Layout_LoadPoint(b, d1, x178);
    *(void **)((u8 *)self + 0x2C38) = PlayerPlate_New(Screen_GetLayer(self, 0xC), 1);
    Pane_SetRoot(*(void **)((u8 *)self + 0x2C38), 0);
    Vec_AddSelf(b, a);
    Pane_SetPos(*(void **)((u8 *)self + 0x2C38), b);
    s32 type = *((Self424350 *)self)->vF8();
    if (type == 3) {
        PlayerPlate_SetBack(*(void **)((u8 *)self + 0x2C38), 0x15);
    } else if (type == 1) {
        PlayerPlate_SetBack(*(void **)((u8 *)self + 0x2C38), 0x16);
    } else {
        PlayerPlate_SetBack(*(void **)((u8 *)self + 0x2C38), 0x15);
    }
    PlayerPlate_SetBackVisible(*(void **)((u8 *)self + 0x2C38), 1);
}
#pragma cplusplus reset

#pragma opt_lifetimes off
struct V4245F0 { virtual void p0(); virtual void p1(); virtual void v10(void *);};
struct Ids4245F0 { s32 v[3]; };
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" void *Picture_AddFromFile(void *, s32, s32, s32);
extern "C" void *Picture_AddFromImageAt(void *, void *, f32, f32);
extern "C" void ListCursor_InitLine(void *, s32, s32, s32);
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroup(void *, s32, s32);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" f32 Pane_GetX(void *);
extern "C" f32 Pane_GetY(void *);
extern "C" const f32 lbl_1_rodata_2A1EC[1] = { 0.0f };
__declspec(section ".rodata") static Ids4245F0 lbl_1_rodata_2A1F0 = { { 0x4002BBB8, 0x4002BC48, 0x4002BC90 } };
/* Adds the three buttons at the side of the keyboard. */
void LifeFamilyNameMenu_BuildSideButtons(void * arg0_) {
    u8 * arg0 = (u8 *)arg0_;

    Ids4245F0 ids = lbl_1_rodata_2A1F0;
    void *h;
    void *p;
    s32 i;
    u8 *self = arg0;
    f32 x;
    f32 y;
    f32 off;
    *(void **)(self + 0x2C34) = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(*(void **)(self + 0x2C34), 0x36B, 0x40000ED0);
    h = SurfBuilder_Build(*(void **)(self + 0x2C34), 1);
    off = 23.0f;
    for (i = 0; i < 3; i++) {
        p = Picture_AddFromFile(Screen_GetLayer(self, 0xB), 0x36B, ids.v[i], 0);
        y = Pane_GetY(p) - off;
        Pane_SetPosXY(p, Pane_GetX(p), y);
        ((V4245F0 *)(self + 0x2BD4))->v10(p);
        y = Pane_GetY(p);
        x = Pane_GetX(p);
        p = Picture_AddFromImageAt(Screen_GetLayer(self, 0xB), h, x, y);
        ((V4245F0 *)p)->v10(0);
        ((V4245F0 *)(self + 0x2BF0))->v10(p);
    }
    ListCursor_InitLine(self + 0x2B60, 3, 0, 0);
}
#pragma opt_lifetimes reset

extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void Math_CopyVec4_F118(void *, void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void CursorFrame_SetStill(void *, s32);
extern "C" void KeyboardScreen_CreateKeyboard(void *, void *, s32);
extern "C" void KeyboardScreen_CreateCursorIcons(void *, void *, s32);
extern "C" void KeyboardScreen_CreateButtonPictures(void *, void *, s32);
extern "C" Obj4231Sub *KeyboardScreen_CreateTextField(void *, void *, s32, s32);
/* Adds the keyboard and the line of 10 letters. */
extern "C" void LifeFamilyNameMenu_BuildKeyboard(void *p) {
    u8 *arg0 = (u8 *)p;
    s32 i;
    f32 pos[2] __attribute__((aligned(16)));
    Screen_AttachNode(arg0 + 0x2C40, Screen_GetLayer(arg0, 4));
    Pane_SetRoot(arg0 + 0x2C40, 0);
    ((Obj4231Sub *)(arg0 + 0x2C40))->vf10(1);
    KeyboardScreen_CreatePanels(arg0, arg0 + 0x2C40, 0);
    KeyboardScreen_CreateKeyboard(arg0, arg0 + 0x2C40, 0);
    KeyboardScreen_CreateCursorIcons(arg0, arg0 + 0x2C40, 10);
    KeyboardScreen_CreateButtonPictures(arg0, arg0 + 0x2C40, 10);
    for (i = 0; i < 1; i++) {
        ((Obj4231Sub **)(arg0 + 0x2C28))[i] = KeyboardScreen_CreateTextField(arg0, arg0 + 0x2C40, lbl_1_rodata_2A1D8[i], frame424784);
        ((Obj4231Sub **)(arg0 + 0x2C28))[i]->vf10(0);
    }
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, lbl_1_data_135138, x17C);
    Pane_SetPosXY(arg0 + 0x2C40, lbl_1_rodata_2A1EC[0], (-23.0f));
}
class VObj22FCAC_4248A4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
class VObj22ECD0Item_4248A4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(void *, s32, s32);
};
class VObj22ECD0List_4248A4 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual VObj22ECD0Item_4248A4 *vf14(s32);
    virtual void vf18(); virtual void vf1C(s32);
};
extern "C" void *SurfBuilder_Create(s32);
extern "C" void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern "C" void Picture_SetData(void *, void *);
extern "C" void *SurfBuilder_Build(void *, s32);
extern "C" void *PlayerPlate_New(void *, s32);
extern "C" void PlayerPlate_SetBackVisible(void *, s32);
extern "C" void CursorFrame_SetKind(void *, s32);
extern "C" void *ScrollBar_Add(void *, void *, s32, s32, s32, s32, s32, s32, f32);
extern "C" void *fn_1_10D1C(void *);
extern "C" void ScrollBar_SetPos(void *, f32, f32);
#pragma fp_contract off
/* Adds the list of ready made names with its scroll bar. */
extern "C" void LifeFamilyNameMenu_BuildNameList(void *self) {
    u8 *list;
    u8 *arg0 = (u8 *)self;
    f32 origin[4] __attribute__((aligned(16)));
    f32 right[4] __attribute__((aligned(16)));
    f32 below[4] __attribute__((aligned(16)));
    f32 barTop[4] __attribute__((aligned(16)));
    f32 barEnd[4] __attribute__((aligned(16)));
    f32 dx;
    f32 dy;

    Math_ClearVec4(origin);
    Math_ClearVec4(right);
    Math_ClearVec4(below);
    Layout_LoadPoint(origin, 0x36B, 0x400000EC);
    Layout_LoadPoint(right, 0x36B, 0x400000F0);
    Layout_LoadPoint(below, 0x36B, 0x400000F8);
    dx = right[0] - origin[0];
    dy = below[1] - origin[1];

    Screen_AttachNode(arg0 + 0x2D60, Screen_GetLayer(arg0, 4));
    Pane_SetRoot(arg0 + 0x2D60, 0);
    ((VObj22FCAC_4248A4 *)(arg0 + 0x2D60))->vf10(0);
    list = arg0 + 0x2D60;

    *(void **)(arg0 + 0x2E44) = SurfBuilder_Create(0x40);
    for (s32 i = 0; i < 15; i++) {
        SurfBuilder_AddGroupAt(*(void **)(arg0 + 0x2E44), 0x36B, 0x4000108C, (s16)(origin[0] + dx * (f32)(i % 3)),
                    (s16)(origin[1] + dy * (f32)(i / 3)));
    }
    Screen_AttachNode(arg0 + 0x2E50, list);
    Pane_SetRoot(arg0 + 0x2E50, 0);
    Picture_SetData(arg0 + 0x2E50, SurfBuilder_Build(*(void **)(arg0 + 0x2E44), 1));

    for (s32 i = 0; i < 15; i++) {
        VObj22FCAC_4248A4 *item = (VObj22FCAC_4248A4 *)PlayerPlate_New(list, 1);
        Pane_SetRoot(item, 0);
        PlayerPlate_SetBackVisible(item, 0);
        Pane_SetPosXY(item, origin[0] + dx * (f32)(i % 3), 2.0f + (origin[1] + dy * (f32)(i / 3)));
        item->vf10(0);
        ((VObj22FCAC_4248A4 *)(arg0 + 0x2F60))->vf10((s32)item);
    }

    void *cursor = CursorFrame_New(list, 1);
    *(void **)(arg0 + 0x2E40) = cursor;
    CursorFrame_SetKind(cursor, 2);
    Pane_SetRoot(*(void **)(arg0 + 0x2E40), 0);
    (*(VObj22FCAC_4248A4 **)(arg0 + 0x2E40))->vf10(0);

    *(s16 *)(arg0 + 0x2F58) = 0x2A;
    s32 count = *(s16 *)(arg0 + 0x2F58);
    if (count > 15) {
        count = 15;
    }
    for (s32 i = 0; i < count; i++) {
        VObj22ECD0Item_4248A4 *item = ((VObj22ECD0List_4248A4 *)(arg0 + 0x2F60))->vf14(i);
        item->vf10(1);
        item->vf4C((void *)lbl_1_data_135180[i], 0, 6);
    }
    *(s16 *)(arg0 + 0x2F5C) = (*(s16 *)(arg0 + 0x2F58) + 14) / 15;

    Math_ClearVec4(barTop);
    Math_ClearVec4(barEnd);
    Layout_LoadPoint(barTop, 0x203, 0x400001B8);
    Layout_LoadPoint(barEnd, 0x203, 0x400001BC);
    void *bar = ScrollBar_Add(arg0, list, *(s16 *)(arg0 + 0x2F5C) * 5, 5, 4, (s32)(barEnd[1] - barTop[1]), 0, 0, 0.125f);
    Pane_SetRoot(fn_1_10D1C(bar), 0);
    ScrollBar_SetPos(bar, barTop[0], barTop[1]);
    *(void **)(arg0 + 0x2E48) = bar;
}
#pragma fp_contract reset


extern "C" void ScrollBar_SetPosition(void *, s32, s32);
#pragma use_lmw_stmw on
/* Writes the names of the present page of the list. */
extern "C" void LifeFamilyNameMenu_FillNameList(void *arg0) {
    s32 base, i, idx;
    u8 *p = (u8 *)arg0;
    ((Obj4231List *)(p + 0x2F60))->vf1C(0);
    base = *(s16 *)(p + 0x2F5A) * 15;
    for (i = 0; ; ) {
        Obj4231Item *item;
        idx = base + i;
        if (idx > *(s16 *)(p + 0x2F58) - 1) break;
        item = ((Obj4231List *)(p + 0x2F60))->vf14(i);
        item->vf10(1);
        item->vf4C((void *)lbl_1_data_135180[idx], 0, 6);
        i++;
        if (i >= 15) break;
    }
    if (*(s16 *)(p + 0x2F5C) > 1) {
        ScrollBar_SetPosition(*(void **)(p + 0x2E48), *(s16 *)(p + 0x2F5A) * 5 + 4, 1);
    }
}
#pragma use_lmw_stmw reset

extern "C" s32 LifeFamilyNameMenu_HasText(u8 *arg0, s32 arg1);
extern "C" void LifeFamilyNameMenu_EnableSideButton(u8 *arg0, s32 arg1, s32 arg2);
extern "C" void *LifeFamilyNameMenu_GetTextField(void *);
extern "C" u16 *TextField_GetChars(void *);
extern "C" void LifeFamilyNameMenu_SetListName(u8 *arg0, s32 arg1);
extern "C" void PlayerPlate_SetName(void *, u16 *);
extern "C" s32 Text_GetEndLength(void *);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned long);
/* Lights the accept button only when there is a name. */
extern "C" void LifeFamilyNameMenu_UpdateAcceptButton(u8 *arg0) {
    if (LifeFamilyNameMenu_HasText(arg0, 0)) {
        LifeFamilyNameMenu_EnableSideButton(arg0, 2, 1);
    } else {
        LifeFamilyNameMenu_EnableSideButton(arg0, 2, 0);
    }
}

/* Puts the cursor on the present part: side button, letters or list. */
extern "C" void LifeFamilyNameMenu_DrawCursor(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 pos[2] __attribute__((aligned(16)));
    f32 t1[2] __attribute__((aligned(16)));
    f32 t2[2] __attribute__((aligned(16)));
    s32 mode;
    (*(Obj4231Sub **)(arg0 + 0x2B54))->vf10(0);
    Math_ClearVec4(pos);
    mode = *(s32 *)(arg0 + 0x2BCC);
    if (mode == 0) {
        (*(Obj4231Sub **)(arg0 + 0x2B54))->vf10(1);
        CursorFrame_SetStill(*(void **)(arg0 + 0x2B54), 0);
        Pane_GetWorldPos(t1, ((Obj4231Sel *)(arg0 + 0x2BD4))->vf14(ListCursor_GetIndex(arg0 + 0x2B60)));
        Math_CopyVec4_F118(pos, t1);
        Pane_SetPosXY(*(void **)(arg0 + 0x2B54), pos[0], pos[1]);
    } else if (mode == 1) {
        (*(Obj4231Sub **)(arg0 + 0x2B54))->vf10(1);
        CursorFrame_SetStill(*(void **)(arg0 + 0x2B54), 1);
    } else if (mode == 2) {
        (*(Obj4231Sub **)(arg0 + 0x2E40))->vf10(1);
        Pane_GetWorldPos(t2, ((Obj4231Sel *)(arg0 + 0x2F60))->vf14(*(s32 *)(arg0 + 0x2F50) + *(s32 *)(arg0 + 0x2F54) * 3));
        Math_CopyVec4_F118(pos, t2);
        Pane_SetPosXY(*(void **)(arg0 + 0x2E40), pos[0], pos[1]);
    }
}

/* Writes on the plate the name typed so far. */
extern "C" void LifeFamilyNameMenu_ShowText(void *arg0) {
    u16 *p = TextField_GetChars(LifeFamilyNameMenu_GetTextField(arg0));
    if (*(s32 *)((u8 *)arg0 + 0x2BD0) == 0) {
        LifeFamilyNameMenu_SetListName((u8 *)arg0, 0);
    }
    if (*(s32 *)((u8 *)arg0 + 0x2BD0) == 0) {
        PlayerPlate_SetName(*(void **)((u8 *)arg0 + 0x2C38), p);
    }
}

#pragma cplusplus on
extern "C" void Keyboard_ShowFrame(void *, s32);
extern "C" void fn_1_CC690(void *, s32);
extern "C" void Keyboard_ShowCursors(void *, s32);
extern "C" void LifeFamilyNameList_ShowCursor(fn_1_425894_Holder *);
extern "C" void TextField_ShowCursor(void *, s32);
/* Gives the buttons to the side buttons, the letters or the list of names. */
extern "C" void LifeFamilyNameMenu_SetFocus(void *p, s32 arg1) {
    u8 *arg0 = (u8 *)p;
    *(s32 *)(arg0 + 0x2BCC) = arg1;
    if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        TextField_ShowCursor(LifeFamilyNameMenu_GetTextField(arg0), 1);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        TextField_ShowCursor(LifeFamilyNameMenu_GetTextField(arg0), 1);
        LifeFamilyNameMenu_ShowSidePreview(arg0);
    } else if (arg1 == 2) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        fn_1_CC690(fn_1_CA6F4(arg0), 0);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
        (*(Obj4231Sub **)(arg0 + 0x2B54))->vf10(1);
        CursorFrame_SetStill(*(void **)(arg0 + 0x2B54), 1);
        TextField_ShowCursor(LifeFamilyNameMenu_GetTextField(arg0), 0);
        LifeFamilyNameList_ShowCursor((fn_1_425894_Holder *)(arg0 + 0x2D60));
    }
    LifeFamilyNameMenu_DrawCursor(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
/* Chooses the line being written and puts its marks. */
extern "C" void LifeFamilyNameMenu_SelectText(void *arg0, s32 arg1) {
    s32 v;
    (*(Obj4231Sub **)((u8 *)arg0 + 0x2C28))->vf10(0);
    (*(Obj4231Sub **)((u8 *)arg0 + arg1 * 4 + 0x2C28))->vf10(1);
    v = lbl_1_rodata_2A1D8[arg1];
    KeyboardScreen_PlaceCursorIcons(arg0, v);
    KeyboardScreen_PlaceButtonPictures(arg0, v);
    *(s32 *)((u8 *)arg0 + 0x2BD0) = arg1;
}
#pragma cplusplus reset
/* Gives the line that is being written. */
extern "C" void *LifeFamilyNameMenu_GetTextField(void *arg0) {
    return ((void **)((u8 *)arg0 + 0x2C28))[*(s32 *)((u8 *)arg0 + 0x2BD0)];
}

extern "C" s32 LifeFamilyNameMenu_HasListName(u8 *arg0);
extern "C" void *memset(void *, int, unsigned long);
extern "C" void *memcpy(void *, const void *, unsigned long);

/* Lights or darkens a button at the side. */
extern "C" void LifeFamilyNameMenu_EnableSideButton(u8 *arg0, s32 arg1, s32 arg2) {
    if (arg1 <= 3) {
        ((Obj4231Group *)(arg0 + 0x2BF0))->vf14()->vf10(arg2 == 0);
    }
}

/* Tells whether a button at the side can be used. */
extern "C" s32 LifeFamilyNameMenu_IsSideButtonEnabled(u8 *arg0, s32 arg1) {
    if (arg1 > 3) {
        return 0;
    }
    return Node_IsVisible(((Obj4231Group *)(arg0 + 0x2BF0))->vf14()) == 0;
}
#pragma dont_inline on
#pragma cplusplus on
struct V4252BC { virtual void p0(); virtual void p1(); virtual void v10(s32); };
extern "C" void *LifeFamilyNameMenu_GetTextField(void *arg0);
extern "C" s32 LifeFamilyNameMenu_IsSideButtonEnabled(u8 *arg0, s32 arg1);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void *fn_1_CA6F4(void *);
extern "C" void KeyboardScreen_ShowIcons(void *, s32);
extern "C" void Keyboard_ShowLetters(void *, s32);
extern "C" void Keyboard_ShowCursors(void *, s32);
extern "C" void Keyboard_SetLetterSet(void *, s32);
extern "C" void fn_1_CC690(void *, s32);
/* Shows on the keyboard the letters that go with the chosen side button. */
void LifeFamilyNameMenu_ShowSidePreview(void * self_) {
    u8 * self = (u8 *)self_;
    Keyboard_ShowCursors(fn_1_CA6F4(self), 0);
    fn_1_CC690(fn_1_CA6F4(self), 0);
    Keyboard_ShowLetters(fn_1_CA6F4(self), 1);
    ((V4252BC *)LifeFamilyNameMenu_GetTextField(self))->v10(1);
    KeyboardScreen_ShowIcons(self, 1);
    ((V4252BC *)(self + 0x2D60))->v10(0);
    switch (ListCursor_GetIndex(self + 0x2B60)) {
    case 0xFF:
        if (LifeFamilyNameMenu_IsSideButtonEnabled(self, 0xFF)) {
            Keyboard_SetLetterSet(fn_1_CA6F4(self), 0);
            Keyboard_ShowCursors(fn_1_CA6F4(self), 1);
            fn_1_CC690(fn_1_CA6F4(self), 1);
        }
        break;
    case 0x100:
        if (LifeFamilyNameMenu_IsSideButtonEnabled(self, 0x100)) {
            Keyboard_SetLetterSet(fn_1_CA6F4(self), 1);
            Keyboard_ShowCursors(fn_1_CA6F4(self), 1);
            fn_1_CC690(fn_1_CA6F4(self), 1);
        }
        break;
    case 0:
        if (LifeFamilyNameMenu_IsSideButtonEnabled(self, 0)) {
            Keyboard_SetLetterSet(fn_1_CA6F4(self), 2);
            Keyboard_ShowCursors(fn_1_CA6F4(self), 1);
            fn_1_CC690(fn_1_CA6F4(self), 1);
        }
        break;
    case 0x101:
        if (LifeFamilyNameMenu_IsSideButtonEnabled(self, 0x101)) {
            Keyboard_SetLetterSet(fn_1_CA6F4(self), 3);
            Keyboard_ShowCursors(fn_1_CA6F4(self), 1);
            fn_1_CC690(fn_1_CA6F4(self), 1);
        } else {
            Keyboard_SetLetterSet(fn_1_CA6F4(self), 3);
        }
        break;
    }
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma function_align 4
#pragma dont_inline on
#pragma opt_common_subs off
// w
#pragma opt_propagation off
#pragma cplusplus on
extern "C" s32 Text_IsIconName(void *);
#pragma cplusplus reset
#pragma cplusplus on
void fn_1_E4000(void *, void *);
/* Puts a name in the line or, if it is a ready made one, on the plate. */
extern "C" void LifeFamilyNameMenu_SetText(void *__restrict arg0_, s32 idx, void * __restrict src) {
#define self ((u8 *)arg0_)
    void *obj = *(void **)(self + idx * 4 + 0x2C28);
    u16 buf[15] = { 0 };
    if (idx == 0) {
        s32 found;
        int i;
        LifeFamilyNameMenu_SetListName(self, 0);
        memcpy(buf, src, 0x14);
        found = 0;
        for (i = 9; i >= 0; i--) {
            if (buf[i] != 0) {
                buf[i + 1] = 0xFFFF;
                found = 1;
                break;
            }
        }
        if (!found) {
            buf[0] = 0xFFFF;
        }
        if (Text_IsIconName(buf) == 0) {
            ((void (*)(void *, u16 *))fn_1_E4000)(obj, buf);
        } else {
            ((void (*)(u8 *, u16 *))LifeFamilyNameMenu_SetListName)(self, buf);
        }
        PlayerPlate_SetName(*(void **)(self + 0x2C38), buf);
    }
}

#pragma cplusplus reset
#pragma opt_propagation reset

#pragma opt_common_subs reset
#pragma dont_inline reset
#undef self
#pragma function_align reset


/* Gives the name written or the ready made one. */
extern "C" void LifeFamilyNameMenu_GetText(void *arg0, s32 arg1, void *arg2) {
    u16 *src = TextField_GetChars(((void **)((u8 *)arg0 + 0x2C28))[arg1]);
    s32 len = Text_GetEndLength(src);
    if (arg1 == 0) {
        memset(arg2, 0, 0x14);
        if (LifeFamilyNameMenu_HasListName((u8 *)arg0)) {
            s32 n = Text_GetEndLength((void *)lbl_1_data_135180[0]);
            memcpy(arg2, (u8 *)arg0 + 0x2D2C, n * 2);
        } else {
            memcpy(arg2, src, len * 2);
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
class fn_1_425690_Obj {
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
    virtual s32 vf3C();
};

extern "C" s32 Text_IsIconName(void *);
extern "C" s32 LifeFamilyNameMenu_HasListName(u8 *arg0);

/* Tells whether there is a name. */
extern "C" s32 LifeFamilyNameMenu_HasText(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        if (LifeFamilyNameMenu_HasListName(arg0)) {
            return 1;
        }
        return (*(fn_1_425690_Obj **)(arg0 + 0x2C28))->vf3C();
    }
    return ((fn_1_425690_Obj **)(arg0 + 0x2C28))[arg1]->vf3C();
}

/* Tells whether the name was taken from the list of ready made ones. */
extern "C" s32 LifeFamilyNameMenu_HasListName(u8 *arg0) {
    return Text_IsIconName(arg0 + 0x2D2C);
}
#pragma cplusplus reset

extern u8 lbl_1_bss_1D590[24];
void *memset(void *, int, unsigned long);
void Text_Copy(void *);
void LifeFamilyNameMenu_SetText(void *, s32, void *);
void *Life_GetFamilyMember(u16);
/* Keeps the name taken from the list, or forgets it. */
void LifeFamilyNameMenu_SetListName(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        memset(arg0 + 0x2D2C, 0, 0x14);
        *(u16 *)(arg0 + 0x2D40) = 0xFFFF;
    } else {
        Text_Copy(arg0 + 0x2D2C);
    }
}

void fn_1_425768(void *arg0) {
}

void Pane_Create(void *);
void Picture_Create(void *);
void NodeGroup_Create(void *);
/* Starts the list of ready made names of the keyboard. */
u8 *LifeFamilyNameList_Create(u8 *arg0) {
    Pane_Create(arg0);
    Picture_Create(arg0 + 0xF0);
    NodeGroup_Create(arg0 + 0x200);
    *(s32 *)(arg0 + 0xE0) = 0;
    *(s32 *)(arg0 + 0x1F0) = 0;
    *(s32 *)(arg0 + 0x1F4) = 0;
    *(s16 *)(arg0 + 0x1F8) = 0;
    *(s16 *)(arg0 + 0x1FA) = 0;
    *(s16 *)(arg0 + 0x1FC) = 0;
    return arg0;
}

#pragma cplusplus on
/* Deletes the list of ready made names of the keyboard. */
extern "C" void *LifeFamilyNameList_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        V4257C8 *p = *(V4257C8 **)(arg0 + 0xE0);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(V4257C8 **)(arg0 + 0xE0) = 0;
        }
        p = *(V4257C8 **)(arg0 + 0xE4);
        if (p != 0) {
            if (p != 0) {
                p->vf08(1);
            }
            *(V4257C8 **)(arg0 + 0xE4) = 0;
        }
        NodeGroup_Destroy(arg0 + 0x200, -1);
        Picture_Destroy(arg0 + 0xF0, -1);
        Pane_Destroy(arg0, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
class fn_1_425894_Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(int arg);
};

struct fn_1_425894_Holder {
    char pad[0xE0];
    fn_1_425894_Obj *obj;
};

/* Shows the cursor of the list of ready made names. */
extern "C" void LifeFamilyNameList_ShowCursor(fn_1_425894_Holder *arg0) {
    arg0->obj->vf10(1);
}

/* Hides the cursor of the list of ready made names. */
extern "C" void LifeFamilyNameList_HideCursor(fn_1_425894_Holder *arg0) {
    arg0->obj->vf10(0);
}
#pragma cplusplus reset

#pragma dont_inline on
/* Puts at the start the name that was kept before. */
void LifeFamilyNameMenu_LoadText(void *arg0) {
    LifeFamilyNameMenu_SetText(arg0, 0, lbl_1_bss_1D590);
}

void LifeFamilyNameMenu_GetText(void *, s32, void *);
/* Keeps the name written so far. */
void LifeFamilyNameMenu_StoreText(void *arg0) {
    LifeFamilyNameMenu_GetText(arg0, 0, lbl_1_bss_1D590);
}

/* Gives the person of the family that is being named. */
void LifeFamilyNameMenu_GetPerson(void) {
    Life_GetFamilyMember(LifeFamilyMenu_GetChosenPerson());
}

#pragma cplusplus on
/* Gives the person the written name, or leaves the old one if nothing was written. */
extern "C" void LifeFamilyNameMenu_KeepName(void *arg0) {
    u8 *self = (u8 *)arg0;
    u16 *name = TextField_GetChars(LifeFamilyNameMenu_GetTextField(arg0));
    u16 buf[10] = { 0 };
    u8 *out = (u8 *)((Obj4231 *)arg0)->vfF8();

    if (LifeFamilyNameMenu_HasListName(self)) {
        if (*(u16 *)(self + 0x2D2C) != 0xFFFF) {
            LifeFamilyNameMenu_GetText(self, 0, self + 0x2D2C);
            memcpy(out + 4, self + 0x2D2C, 0x14);
        } else {
            LifeFamilyNameMenu_GetText(self, 0, self + 0x2D42);
            memcpy(out + 4, self + 0x2D42, 0x14);
        }
    } else if (name[0] != 0xFFFF) {
        memcpy(buf, name, 0x14);
        LifeFamilyNameMenu_GetText(self, 0, buf);
        memcpy(out + 4, buf, 0x14);
    } else {
        LifeFamilyNameMenu_GetText(self, 0, self + 0x2D42);
        memcpy(out + 4, self + 0x2D42, 0x14);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 NamePool_IsReady(void *);
extern "C" void NamePool_PickPitchName(void *, s32, void *);
/* Invents a name of man or woman and writes it. */
extern "C" void LifeFamilyNameMenu_InventName(void *arg0) {
    s32 buf[5];
    s32 *p;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    p = ((Obj4231 *)arg0)->vfF8();
    if (NamePool_IsReady(*(void **)((u8 *)arg0 + 0x2B50))) {
        if (*p == 1) {
            NamePool_PickPitchName(*(void **)((u8 *)arg0 + 0x2B50), 1, buf);
        } else if (*p == 2 || *p == 3) {
            NamePool_PickPitchName(*(void **)((u8 *)arg0 + 0x2B50), 0, buf);
        } else {
            return;
        }
    }
    PlayerPlate_SetName(*(void **)((u8 *)arg0 + 0x2C38), (u16 *)buf);
    LifeFamilyNameMenu_SetText(arg0, 0, buf);
}
#pragma cplusplus reset

s32 LifeFamilyNameMenu_HasText(u8 *arg0, s32 arg1);
void LifeFamilyNameMenu_EnableSideButton(u8 *arg0, s32 arg1, s32 arg2);
void PlayerPlate_SetName(void *, u16 *);
s32 Text_GetEndLength(void *);
s32 LifeFamilyNameMenu_HasListName(u8 *arg0);
void *memcpy(void *, const void *, unsigned long);
void Screen_AddHelpItem(void *, s32);
void Screen_AddHelpButton(void *, s32, s32);
/* Puts the button help of the keyboard of the name. */
void LifeFamilyNameMenu_AddHelp(void *arg0) {
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 2, 0x14);
    Screen_AddHelpButton(arg0, 0xD, 6);
}

#pragma dont_inline reset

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
void *lbl_1_data_13522C[111] = {
    0, 0, (void *)LifeFamilyNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey,
    (void *)Screen_RunState, (void *)LifeFamilyNameMenu_Release, (void *)LifeFamilyNameMenu_Init,
    (void *)Screen_AreFilesReady, (void *)LifeFamilyNameMenu_RequestFiles, (void *)Screen_WaitFiles,
    (void *)Screen_StartBuild, (void *)LifeFamilyNameMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeFamilyNameMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifeFamilyNameMenu_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LifeFamilyNameMenu_Accept, (void *)LifeFamilyNameMenu_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)KeyboardScreen_UpdateKeyboard, (void *)LifeFamilyNameMenu_TypeLetter,
    (void *)LifeFamilyNameMenu_LeaveLetters, (void *)LifeFamilyNameMenu_AddHelp,
    (void *)LifeFamilyNameMenu_LoadText, (void *)LifeFamilyNameMenu_StoreText, (void *)LifeFamilyNameMenu_AddTitle,
    (void *)LifeFamilyNameMenu_GetPerson, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_1_bss_1D590[24];
