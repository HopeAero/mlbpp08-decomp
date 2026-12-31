/* Functions from 0x00524DA8 to 0x005404A4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

void Screen_SetState(void *, s32);
s32 Input_IsCancelPressed(s32);
void Memory_Delete(void *);
/* One result to enter in the records: two values, each tried in two tables. */
typedef struct Record52A088 {
    u16 id;
    s32 best;        /* +0x04 */
    u32 value[2];    /* +0x08 */
    s32 kindB[2];    /* +0x10 */
    s32 kindA[2];    /* +0x18 */
    s32 index[2];    /* +0x20 */
} Record52A088;
extern void *lbl_1_data_145344[];
extern void *Pane_Create(void *);
extern void ProfileNameMenu_ShowProfile(void *);
extern s32 ProfileNameMenu_StartNewProfile();
extern void *ProfileNameMenu_Create(void *);
extern void *CursorFrame_New();
extern void Pane_SetRoot();
extern void Layout_LoadPoint(void *, s32, s32);
extern void CursorFrame_SetSize();

#pragma cplusplus on
class Tgt53BA2C {
public:
    u8 run();
};
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
class Tgt52B510 {
public:
    void run();
};
typedef void (Tgt52B510::*Ptmf52B510)();
struct Pos527B60 { f32 v[4][2]; };
static inline void copyPos527B60(Pos527B60 &dst, const Pos527B60 &src) {
    dst = src;
}
static inline void setColor527B60(f32 *c, f32 r, f32 g, f32 b, f32 a) {
    c[0] = r;
    c[1] = g;
    c[2] = b;
    c[3] = a;
}
class VObj527224 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" void *Screen_CreatePanel(s32, s32);
#pragma cplusplus reset
typedef struct { s32 a, b, c; } Tri53FAD0;
typedef struct { s32 *ptr; s32 w4; s32 w8; u8 bC; } Entry53FD44;
#pragma force_active on
static Entry53FD44 s_tblA0_53FD44[0x21] = { { (s32 *)1, 0, 0, 0 } };
static Entry53FD44 s_tbl2B0_53FD44[4][6] = { { { (s32 *)1, 0, 0, 0 } } };
static Entry53FD44 s_tbl430_53FD44[9] = { { (s32 *)1, 0, 0, 0 } };
static u32 s_pad4C0_53FD44 = 1;
static Tri53FAD0 s_pmf4C4_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4D0_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4DC_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4E8_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf4F4_53FD44 = { 1, 0, 0 };
static Tri53FAD0 s_pmf500_53FD44 = { 1, 0, 0 };
#pragma force_active reset
extern void *gSeasonCharacterFiles[68];
#pragma cplusplus on
extern "C" void Picture_Load(void *, s32, u32);
static inline s32 fn_1_53FBFC_in(s32 arg0) {
    return (s32)gSeasonCharacterFiles[arg0];
}
#pragma cplusplus reset
#pragma pack(push, 2)
#pragma pack(pop)
extern void fn_1_17308(void *);
extern void Math_ClearVec4(void *);
extern void Pane_Destroy(void *, s32);
extern void Screen_AttachNode(void *, void *);
extern void *ProfileTable_GetSelectedRecord(void);
extern s32 ProfileRecord_IsUsed(void *);
extern void ProfileRecord_SetUsed(void *, s32);
extern void *Profile_GetText(s32);
extern void ProfileRecord_SetName(void *, void *);
extern void *fn_1_CA6F4(void *);
extern void Keyboard_ShowFrame(void *, s32);
extern void CursorFrame_SetStill(void *, s32);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
void ListCursor_Create(void *);

extern void Pane_SetPosXY(void *, f32, f32);
void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
extern void Picture_Create(void *);
void fn_1_14348(void *);
s32 Screen_GetLayer(void *, s32);
#pragma cplusplus on
struct ObjVtC0 {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
struct ObjVtB8 {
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
    virtual int vfB8(int); virtual int vfBC(); virtual void vfC0(int, int);
};
#pragma cplusplus reset

void *Picture_Destroy(void *, int);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" void Screen_AddHelpItem(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on
void Picture_Load(void *, s32, u32);
#pragma cplusplus on
class O525424 { public: virtual void f8(); virtual void fC(); virtual void f10(s32); };
#define VC(o) ((O525424 *)(o))->f10(1)

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *ProfileRecord_GetName(s32);

#pragma cplusplus reset

void *ProfileNameMenu_Create(void *arg0) {
    KeyboardScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_145344);
    ListCursor_Create((u8 *)arg0 + 0x2B50);
    Picture_Create((u8 *)arg0 + 0x2BD0);
    Pane_Create((u8 *)arg0 + 0x2CD0);
    PictureList_Create((u8 *)arg0 + 0x2DB0);
    *(s32 *)((u8 *)arg0 + 0x2BBC) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC4) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC0) = 0;
    *(s32 *)((u8 *)arg0 + 0x2BC8) = 0;
    *(s32 *)((u8 *)arg0 + 0x2DCC) = 0;
    *((u8 *)arg0 + 0x2DD0) = 0;
    return arg0;
}

void *ProfileNameMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        PictureList_Destroy((u8 *)arg0 + 0x2DB0, -1);
        Pane_Destroy((u8 *)arg0 + 0x2CD0, -1);
        Picture_Destroy((u8 *)arg0 + 0x2BD0, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2B50, -1);
        KeyboardScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void fn_1_16070(void *, s32);
#pragma cplusplus on
struct Obj5269D4 {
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
    virtual void vfC8(); virtual void vfCC(); virtual void *vfD0();
};
extern "C" void KeyboardScreen_Init(void *);
extern "C" void ProfileNameMenu_Init(Obj5269D4 *arg0) {
    KeyboardScreen_Init(arg0);
    fn_1_16070(arg0->vfD0(), 1);
}
#pragma cplusplus reset

#pragma cplusplus on
class VObjDel526A1C { public: virtual void v08(s32); };
extern "C" void KeyboardScreen_Release(void *);
extern "C" void ProfileNameMenu_Release(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObjDel526A1C *p = *(VObjDel526A1C **)(self + 0x2BBC);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(self + 0x2BBC) = 0;
    }
    p = *(VObjDel526A1C **)(self + 0x2BC4);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(self + 0x2BC4) = 0;
    }
    p = *(VObjDel526A1C **)(self + 0x2BC0);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(self + 0x2BC0) = 0;
    }
    p = *(VObjDel526A1C **)(self + 0x2BC8);
    if (p != 0) {
        if (p != 0) {
            p->v08(1);
        }
        *(VObjDel526A1C **)(self + 0x2BC8) = 0;
    }
    KeyboardScreen_Release(arg0);
}
#pragma cplusplus reset

extern const s32 gProfileNameFiles[];
void ProfileNameMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gProfileNameFiles), 1);
    Screen_SetState(arg0, 2);
}

void ProfileNameMenu_ShowProfile(void *);
void ProfileNameMenu_BuildParts(void *);
s32 ProfileNameMenu_StartNewProfile();
void ProfileNameMenu_Build(void *arg0) {
    KeyboardScreen_Build(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpItem(arg0, 4);
    *((u8 *)arg0 + 0x2DD0) = ProfileNameMenu_StartNewProfile(arg0);
    ProfileNameMenu_BuildParts(arg0);
    ProfileNameMenu_ShowProfile(arg0);
    Screen_SetState(arg0, 5);
}

extern void *fn_1_CA6FC(void *);
extern s32 *TextField_GetChars(void *);
extern void fn_1_E4000(void *, void *);
extern void ProfileTable_SetDirty(s32);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern void *ProfileRecord_GetSlot(void);
extern void ProfileTable_SetSideSlot(s32, void *);
extern void *ProfileRecord_GetName(s32);
extern void *ProfileNameMenu_ShowCard(void *);
extern s32 TextField_TypeChar(void *, s32);
extern s32 Keyboard_IsShowingVariants(void *);
extern void Keyboard_SetLetterSet(void *, s32);
extern void *Picture_AddFromFile();
extern void ListCursor_InitLine(void *, s32, s32, s32);
extern void ListCursor_SetIndex(void *, s32);
#pragma cplusplus on
struct Obj527440C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(void *); virtual void *vf14(s32);
};
#pragma cplusplus reset
void ProfileNameMenu_SetFocus(void *, s32);
void ProfileNameMenu_DrawCursor(void *);
void MenuScreen_Refresh(void *);
void ProfileNameMenu_Refresh(void *arg0) {
    MenuScreen_Refresh(arg0);
    ProfileNameMenu_DrawCursor(arg0);
}

#pragma cplusplus on
struct VObj526BF4 {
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
    virtual void vfD8(); virtual s32 vfDC(s32); virtual void vfE0(); virtual void vfE4();
    virtual void vfE8();
};
class VObj526D14 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual s32 vf3C();
};
extern "C" void KeyboardScreen_Update(void *);
extern "C" s32 ListCursor_GetIndex(void *);
extern "C" s32 Input_IsUpPressed(s32);
extern "C" s32 Input_IsDownPressed(s32);
extern "C" s32 Input_IsRightPressed(s32);
extern "C" s32 Input_IsLeftPressed(s32);
extern "C" s32 Input_IsAcceptPressed(s32);
extern "C" void Keyboard_GoToFirstColumn(void *);
extern "C" void Keyboard_GoToLastColumn(void *);
extern "C" void ProfileNameMenu_SaveName(void *);
extern "C" s32 ProfileTable_GetSideRecord(s32);
extern "C" void *ProfileTable_GetSelectedRecord(void);
extern "C" void YesNoWindow_Open(void *, s32, s32);
extern "C" void *ProfileTable_GetSelectedSlot(void);
extern "C" void ProfileTable_ClearSlot(void *);
extern "C" void ListCursor_MoveUp(void *);
extern "C" void ListCursor_MoveDown(void *);
extern "C" void ProfileNameMenu_UpdateList(void *);
extern "C" void ProfileNameMenu_UpdateQuestion(u8 *);
extern "C" s32 Input_IsPreviousTabPressed(s32);
extern "C" s32 Input_IsNextTabPressed(s32);
extern "C" s32 Input_IsDeletePressed(s32);
extern "C" void TextField_CursorRight(void *);
extern "C" void TextField_CursorLeft(void *);
extern "C" void ProfileNameMenu_Update(VObj526BF4 *arg0) {
    KeyboardScreen_Update(arg0);
    switch (*(s32 *)((u8 *)arg0 + 0x2DCC)) {
    case 0:
        ProfileNameMenu_UpdateList(arg0);
        break;
    case 1:
        if (arg0->vfDC(0) != 0 && Keyboard_IsShowingVariants(fn_1_CA6F4(arg0)) == 0) {
            ProfileNameMenu_SetFocus(arg0, 0);
        }
        break;
    case 2:
        ProfileNameMenu_UpdateQuestion((u8 *)arg0);
        break;
    }
    if (Input_IsPreviousTabPressed(0) != 0) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsNextTabPressed(0) != 0) {
        TextField_CursorRight(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDeletePressed(0) != 0) {
        arg0->vfE8();
    }
}

#pragma cplusplus on
extern "C" void ProfileNameMenu_UpdateList(void *arg0) {
    u8 *self = (u8 *)arg0;
    s32 sel = ListCursor_GetIndex(self + 0x2B50);
    if (Input_IsAcceptPressed(0) != 0) {
        switch (sel) {
        case 0:
        case 0xFF:
        case 0x100:
        case 0x101:
            ProfileNameMenu_SetFocus(self, 1);
            Keyboard_GoToFirstColumn(fn_1_CA6F4(self));
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            break;
        case 1:
            ((VObj526BF4 *)self)->vfE8();
            break;
        case 2:
            if (((VObj526D14 *)fn_1_CA6FC(self))->vf3C() != 0) {
                if (((ObjVtB8 *)self)->vfB8(sel) != 0) {
                    ProfileNameMenu_SaveName(self);
                    Sound_PlayEffect(Engine_GetSound(), 0x1001);
                    s32 id = ProfileTable_GetSideRecord(0);
                    if (ProfileTable_GetSelectedRecord() == (void *)id) {
                        Screen_SetState(self, 7);
                    } else {
                        YesNoWindow_Open(*(void **)(self + 0x2BC8), 1, 1);
                        ProfileNameMenu_SetFocus(self, 2);
                    }
                }
            } else {
                Sound_PlayEffect(Engine_GetSound(), 0x1003);
            }
            break;
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (ListCursor_GetIndex(self + 0x2B50) != 2) {
            ListCursor_SetIndex(self + 0x2B50, 2);
            ProfileNameMenu_DrawCursor(self);
        } else if (((ObjVtB8 *)self)->vfBC() != 0) {
            if (self[0x2DD0] != 0) {
                ProfileTable_ClearSlot(ProfileTable_GetSelectedSlot());
            }
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        switch (sel) {
        case 0:
        case 0xFF:
        case 0x100:
        case 0x101:
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ProfileNameMenu_SetFocus(self, 1);
            Keyboard_GoToLastColumn(fn_1_CA6F4(self));
            break;
        }
    } else if (Input_IsRightPressed(0) != 0) {
        switch (sel) {
        case 0:
        case 0xFF:
        case 0x100:
        case 0x101:
            Sound_PlayEffect(Engine_GetSound(), 0x1000);
            ProfileNameMenu_SetFocus(self, 1);
            Keyboard_GoToFirstColumn(fn_1_CA6F4(self));
            break;
        }
    } else if (Input_IsUpPressed(0) != 0) {
        ListCursor_MoveUp(self + 0x2B50);
        ProfileNameMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    } else if (Input_IsDownPressed(0) != 0) {
        ListCursor_MoveDown(self + 0x2B50);
        ProfileNameMenu_DrawCursor(self);
        Sound_PlayEffect(Engine_GetSound(), 0x1004);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void ProfileNameMenu_UpdateQuestion(u8 *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)(arg0 + 0x2BC8)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)(arg0 + 0x2BC8)) != 0) {
            ProfileTable_GetSelectedRecord();
            ProfileTable_SetSideSlot(0, ProfileRecord_GetSlot());
        }
        Screen_SetState(arg0, 7);
    }
}

void ProfileNameMenu_SaveName(void *arg0) {
    void *p = ProfileTable_GetSelectedRecord();
    ProfileRecord_SetName(p, (void *)TextField_GetChars(fn_1_CA6FC(arg0)));
    ProfileTable_SetDirty(1);
}

s32 ProfileNameMenu_SelectOption(void *arg0) {
    ((struct ObjVtC0 *)arg0)->vfC0(0x74, 0);
    return 1;
}

#pragma cplusplus on
class VObj5270E4 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); };
extern "C" {
extern u32 lbl_1_data_145330[3];
extern const f32 lbl_1_rodata_3661C;
extern const f32 lbl_1_rodata_36620;
void Screen_AddTitle(void *, s32, u32);
void ProfileNameMenu_BuildCard(void *);
void ProfileNameMenu_BuildKeyboard(void *);
void ProfileNameMenu_BuildButtons(u8 *);
void *YesNoWindow_Add(s32, s32, s32, s32, s32);
void YesNoWindow_SetText(void *, void *, s32, s32, s32);
}
extern "C" void ProfileNameMenu_BuildParts(void *arg0) {
    u8 *self = (u8 *)arg0;
    VObj5270E4 *obj;
    Screen_AddTitle(arg0, 0xC5D, lbl_1_data_145330[0]);
    ProfileNameMenu_BuildCard(arg0);
    ProfileNameMenu_BuildKeyboard(arg0);
    ProfileNameMenu_BuildButtons(self);
    obj = (VObj5270E4 *)CursorFrame_New(Screen_GetLayer(arg0, 0xB), 6);
    *(VObj5270E4 **)(self + 0x2BBC) = obj;
    Pane_SetRoot(obj, 0);
    CursorFrame_SetSize(*(void **)(self + 0x2BBC), lbl_1_rodata_3661C, lbl_1_rodata_36620);
    obj = *(VObj5270E4 **)(self + 0x2BBC);
    obj->vf10(0);
    *(void **)(self + 0x2BC8) = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    YesNoWindow_SetText(*(void **)(self + 0x2BC8), Profile_GetText(8), 1, 1, 0x19);
}
#pragma cplusplus reset

void ProfileNameMenu_ShowProfile(void *arg0) {
    void *p = ProfileTable_GetSelectedRecord();
    ProfileNameMenu_ShowCard(arg0);
    fn_1_E4000(fn_1_CA6FC(arg0), ProfileRecord_GetName((s32)p));
}

#pragma cplusplus on
extern "C" void *ProfileCard_Create(s32);
extern "C" void Picture_Load(void *, s32, u32);
extern "C" void KeyboardScreen_ReceiveKey(void);
extern "C" void KeyboardScreen_UpdateKeyboard(void);
extern "C" void MenuScreen_BuildBackground(void);
extern "C" void MenuScreen_BuildParts(void);
extern "C" void MenuScreen_CompilePictures(void);
extern "C" void MenuScreen_HideSheet(void);
extern "C" void MenuScreen_OpenSheet(void);
extern "C" void MenuScreen_ShowSheet(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void Screen_EndSheet(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void Screen_Resume(void);
extern "C" void Screen_RunState(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_StartBuild(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_UpdateEnter(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void Screen_UpdateLeave(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void fn_1_10CA0(void);
extern "C" void fn_1_1431C(void);
extern "C" void fn_1_14320(void);
extern "C" void fn_1_14330(void);
extern "C" void fn_1_14334(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_14344(void);
extern "C" void fn_1_230DD0(void);
extern "C" void ProfileNameMenu_TypeLetter(u8 *arg0, s32 arg1);
extern "C" void ProfileNameMenu_LeaveLetters(u8 *arg0);
extern "C" void ProfileNameMenu_DeleteLetter(void *arg0);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void UpdateTask_TryCast(void);
const s32 gProfileNameFiles[5] = { 31, 3165, 3164, 515, 0 };
const f32 lbl_1_rodata_3661C = 95.0f;
const f32 lbl_1_rodata_36620 = 27.0f;

extern "C" void ProfileNameMenu_BuildCard(void *arg0) {
    u8 *self = (u8 *)arg0;
    u32 *tbl = lbl_1_data_145330;
    f32 v[4] __attribute__((aligned(16)));
    Math_ClearVec4(v);
    Layout_LoadPoint(v, 0xC5D, tbl[2]);
    *(void **)(self + 0x2BC0) = Screen_CreatePanel(Screen_GetLayer(arg0, 0xC), 0);
    Pane_SetRoot(*(void **)(self + 0x2BC0), 0);
    ((VObj527224 *)*(void **)(self + 0x2BC0))->vf3C(450.0f, 79.0f);
    Pane_SetPosXY(*(void **)(self + 0x2BC0), v[0], v[1]);
    Layout_LoadPoint(v, 0xC5D, tbl[4]);
    *(void **)(self + 0x2BC4) = ProfileCard_Create(Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(*(void **)(self + 0x2BC4), 0);
    Pane_SetPosXY(*(void **)(self + 0x2BC4), v[0], v[1]);
    Screen_AttachNode(self + 0x2BD0, (void *)Screen_GetLayer(arg0, 0xC));
    Pane_SetRoot(self + 0x2BD0, 0);
    Picture_Load(self + 0x2BD0, 0xC5D, tbl[1]);
}
#pragma cplusplus reset

extern u32 lbl_1_data_14533C[];
extern void KeyboardScreen_BuildParts(void *, void *, s32, s32, s32);
extern void Keyboard_ShowCursors(void *, s32);
extern void fn_1_CC690(void *, s32);
extern void Pane_SetY(void *, f32);
void ProfileNameMenu_BuildKeyboard(void *self) {
    u8 *arg0 = self;
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, 0xC5D, (*(s32 *)lbl_1_data_14533C));
    Layout_LoadPoint(b, 0x203, 0x40000110);
    {
        f32 d = a[1] - b[1];
        Screen_AttachNode(arg0 + 0x2CD0, (void *)Screen_GetLayer(arg0, 0xB));
        Pane_SetRoot(arg0 + 0x2CD0, 0);
        Pane_SetY(arg0 + 0x2CD0, d);
    }
    KeyboardScreen_BuildParts(arg0, arg0 + 0x2CD0, 10, 0, 1);
    Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
    fn_1_CC690(fn_1_CA6F4(arg0), 0);
}

#pragma cplusplus on
extern "C" void ProfileNameMenu_BuildButtons(u8 *arg0) {
    s32 tbl[3] = { 0x400001FC, 0x4000028C, 0x400002D4 };
    s32 i;
    for (i = 0; i < 3; i++) {
        ((Obj527440C *)(arg0 + 0x2DB0))->vf10(Picture_AddFromFile(Screen_GetLayer(arg0, 0xB), 0xC5D, tbl[i], 0));
    }
    ListCursor_InitLine(arg0 + 0x2B50, 3, 0, 0);
}
#pragma cplusplus reset
extern void *ProfileCard_Show(void *, void *);
extern s32 ProfileTable_GetSideRecord(s32);
extern void ProfileCard_SetPrompt(void *, s32, s32);
extern void ProfileCard_SetName(void *, void *);
extern void Keyboard_SetLetterSet(void *, s32);
void *ProfileNameMenu_ShowCard(void *arg0) {
    ProfileTable_GetSelectedRecord();
    ProfileCard_Show(M2C_FIELD(arg0, void **, 0x2BC4), ProfileRecord_GetSlot());
    if (ProfileTable_GetSideRecord(0) != 0) {
        ProfileCard_SetPrompt(M2C_FIELD(arg0, void **, 0x2BC4), 1, 0);
    }
}

#pragma cplusplus on
extern "C" void Pane_GetWorldPos(void *, void *);
extern "C" void *fn_1_CA6F4(void *);
extern "C" void Keyboard_SetLetterSet(void *, s32);
extern "C" void Keyboard_ShowCursors(void *, s32);
extern "C" void fn_1_CC690(void *, s32);
extern "C" void ProfileNameMenu_DrawCursor(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 v[4] __attribute__((aligned(16)));
    s32 idx;

    (*(VObj5270E4 **)(self + 0x2BBC))->vf10(1);
    idx = ListCursor_GetIndex(self + 0x2B50);
    Pane_GetWorldPos(v, ((Obj527440C *)(self + 0x2DB0))->vf14(idx));
    Pane_SetPosXY(*(void **)(self + 0x2BBC), v[0], v[1]);
    switch (idx) {
    case 0xFF:
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 0);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        break;
    case 0x100:
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 1);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        break;
    case 0:
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 2);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        break;
    case 0x101:
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 3);
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 1);
        fn_1_CC690(fn_1_CA6F4(arg0), 1);
        break;
    case 1:
    case 2:
    case 3:
    default:
        Keyboard_ShowCursors(fn_1_CA6F4(arg0), 0);
        fn_1_CC690(fn_1_CA6F4(arg0), 0);
        break;
    }
}
#pragma cplusplus reset

void ProfileNameMenu_TypeLetter(u8 *arg0, s32 arg1) {
    if (TextField_TypeChar(fn_1_CA6FC(arg0), arg1) != 0) {
        ListCursor_SetIndex(arg0 + 0x2B50, 2);
        ProfileNameMenu_DrawCursor(arg0);
        ProfileNameMenu_SetFocus(arg0, 0);
    }
    ProfileCard_SetName(M2C_FIELD(arg0, void **, 0x2BC4), TextField_GetChars(fn_1_CA6FC(arg0)));
}

void ProfileNameMenu_LeaveLetters(u8 *arg0) {
    if (Keyboard_IsShowingVariants(fn_1_CA6F4(arg0)) != 0) {
        Keyboard_SetLetterSet(fn_1_CA6F4(arg0), 3);
        ProfileNameMenu_DrawCursor(arg0);
    } else {
        ListCursor_SetIndex(arg0 + 0x2B50, 0);
        ProfileNameMenu_DrawCursor(arg0);
        ProfileNameMenu_SetFocus(arg0, 0);
    }
}

#pragma cplusplus on
extern "C" void *fn_1_CA6FC(void *);
extern "C" s32 TextField_GetCursor(void *);
extern "C" void TextField_EraseAt(void *, s32);
extern "C" void ProfileCard_SetName(void *, void *);
extern "C" void ProfileNameMenu_DeleteLetter(void *arg0) {
    u16 v = *(u16 *)TextField_GetChars(fn_1_CA6FC(arg0));
    s32 n = TextField_GetCursor(fn_1_CA6FC(arg0));
    TextField_EraseAt(fn_1_CA6FC(arg0), n);
    if (n > 0) {
        TextField_CursorLeft(fn_1_CA6FC(arg0));
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    } else if (n == 0 && v != 0xFFFF && v != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1005);
    }
    ProfileCard_SetName(M2C_FIELD(arg0, void **, 0x2BC4), TextField_GetChars(fn_1_CA6FC(arg0)));
}
#pragma cplusplus reset

void ProfileNameMenu_SetFocus(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2DCC) = arg1;
    if (arg1 == 1) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 1);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2BBC), 1);
    } else if (arg1 == 0) {
        Keyboard_ShowFrame(fn_1_CA6F4(arg0), 0);
        CursorFrame_SetStill(M2C_FIELD(arg0, void **, 0x2BBC), 0);
    }
}

s32 ProfileNameMenu_StartNewProfile(void *arg0) {
    void *p = ProfileTable_GetSelectedRecord();
    if (ProfileRecord_IsUsed(p) == 0) {
        ProfileRecord_SetUsed(p, 1);
        ProfileRecord_SetName(p, Profile_GetText(3));
        return 1;
    }
    return 0;
}

u32 lbl_1_data_145330[3] = { 0x4000034c, 0x400003b8, 0x40000060 };
u32 lbl_1_data_14533C[2] = { 0x40000064, 0x4000006C };
void *lbl_1_data_145344[83] = {
    0, 0, (void *)ProfileNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey, (void *)Screen_RunState,
    (void *)ProfileNameMenu_Release, (void *)ProfileNameMenu_Init, (void *)Screen_AreFilesReady, (void *)ProfileNameMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)ProfileNameMenu_Build, (void *)Screen_UpdateEnter,
    (void *)ProfileNameMenu_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)ProfileNameMenu_Refresh, (void *)Screen_StartSlideIn,
    (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338,
    (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver,
    (void *)ProfileNameMenu_SelectOption, (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320,
    (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground,
    (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard, (void *)ProfileNameMenu_TypeLetter, (void *)ProfileNameMenu_LeaveLetters,
    (void *)ProfileNameMenu_DeleteLetter, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};
