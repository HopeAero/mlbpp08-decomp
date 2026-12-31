/* Functions from 0x0001F874 to 0x0002CE88 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Pane_Destroy(void *, s32);
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Screen_AttachNode(void *, void *);
extern void Picture_Create(void*);
extern void Pane_Create(void *);
extern s32 Memory_New(s32);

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
extern void Picture_Load(void *, s32, u32);
extern void Pane_SetRoot(void *, s32);
extern void Memory_Delete(void*);
extern const u32 lbl_1_rodata_688[2];
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, u32);
extern void Pane_SetPosXY(void *, f32, f32);
#pragma cplusplus on
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetValue(void *, s32, s32, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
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

const u32 lbl_1_rodata_610[3] = { 0x1F, 0x95A, 0 };
const u32 lbl_1_rodata_620[4] = { 0x28, 0x29, 0x2A, 0x2B };
const u32 lbl_1_rodata_630[3] = { 0x2C, 0x2D, 0x2E };
const u32 lbl_1_rodata_63C[3] = { 0x2F, 0x30, 0x31 };
const u32 lbl_1_rodata_648[3] = { 0x32, 0x33, 0x34 };
const u32 lbl_1_rodata_654[3] = { 0x35, 0x36, 0x37 };
const u32 lbl_1_rodata_660[3] = { 0x38, 0x39, 0x3A };
const u32 lbl_1_rodata_66C[3] = { 0x3B, 0x3C, 0x3D };
const u32 lbl_1_rodata_678[3] = { 0x3E, 0x3F, 0x40 };
const u32 lbl_1_rodata_688[2] = { 0x41, 0x42 };

#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus on
class V241A4 { public:
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23();
    virtual void m24();
    virtual void m25();
    virtual void m26();
    virtual void m27();
    virtual void m28();
    virtual void m29();
    virtual void m30();
    virtual void m31();
    virtual void m32();
    virtual void m33();
    virtual void m34();
    virtual void m35();
    virtual void m36();
    virtual void m37();
    virtual void m38();
    virtual void m39();
    virtual void m40();
    virtual void m41();
    virtual void m42();
    virtual void m43();
    virtual s32 m44(s32);
    virtual s32 m45();
};
class W241A4 { public: virtual void m0(); virtual void m1(); virtual void m2(s32); };
static inline s32 v44_241A4(void *o, s32 a) { return ((V241A4 *)o)->m44(a); }
static inline s32 v45_241A4(void *o) { return ((V241A4 *)o)->m45(); }
static inline void w2_241A4(void *o, s32 a) { ((W241A4 *)o)->m2(a); }
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

/* 0.0f and 1.0f of this file's own copy of the vector constructor (Math_ClearVec4): the original
   keeps its constants here, though the linker merged the code. */
const f32 lbl_1_rodata_6A0[2] = { 0.0f, 1.0f };

extern void Picture_SetAutoPos(void *, s32);
extern void Pane_Destroy(void *, s32);
extern void ColorNumberLabel_Build(void *);
extern u8 lbl_1_data_2DB0[64];
void *ColorNumberLabel_Init(void *);

/* Creates the label that says which colour is chosen, COLOR and its number. */
void *ColorNumberLabel_Create(void *arg0) {
    s32 obj = Memory_New(0x1F0);
    if (obj != 0) {
        obj = (s32)ColorNumberLabel_Init((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    ColorNumberLabel_Build((void *)obj);
    return (void *)obj;
}

/* Prepares the empty label of the chosen colour. */
void *ColorNumberLabel_Init(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = lbl_1_data_2DB0;
    Picture_Create((char *)arg0 + 0xE0);
    *(int *)((char *)arg0 + 0x1E0) = 0;
    *(int *)((char *)arg0 + 0x1E4) = 0;
    return arg0;
}

#pragma cplusplus on
/* Frees the label of the chosen colour. */
extern "C" void *ColorNumberLabel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj *obj = *(VObj **)((char *)arg0 + 0x1E0);
        *(void **)arg0 = lbl_1_data_2DB0;
        if (obj != 0) {
            delete obj;
            *(VObj **)((char *)arg0 + 0x1E0) = 0;
        }
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Writes the number of the chosen colour. */
extern "C" void ColorNumberLabel_SetNumber(void *arg0, s32 arg1) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    if (arg1 < 10) {
        Layout_LoadPoint(pos, 0x93B, 0x4000004C);
    } else {
        Layout_LoadPoint(pos, 0x93B, 0x40000044);
    }
    NumberText_SetSpacing(*(void **)((u8 *)arg0 + 0x1E0), -7);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x1E0), pos[0], pos[1]);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x1E0), arg1, 1, 0);
    *(s32 *)((u8 *)arg0 + 0x1E4) = arg1;
}

/* Writes dashes in place of the number when no colour was chosen. */
extern "C" void ColorNumberLabel_SetNone(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x93B, 0x40000044);
    NumberText_SetValue(*(void **)((u8 *)arg0 + 0x1E0), 0, 2, 1);
    NumberText_SetSpacing(*(void **)((u8 *)arg0 + 0x1E0), -5);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x1E0), pos[0], pos[1]);
}

/* Creates the word and the number of the label of the chosen colour. */
extern "C" void ColorNumberLabel_Build(void *arg0) {
    f32 pos[2] __attribute__((aligned(16)));
    void *obj;
    Screen_AttachNode((char *)arg0 + 0xE0, arg0);
    Pane_SetRoot((char *)arg0 + 0xE0, 0);
    Picture_Load((char *)arg0 + 0xE0, 0x93B, 0x40000588);
    Math_ClearVec4(pos);
    Layout_LoadPoint(pos, 0x93B, 0x4000004C);
    obj = NumberText_Create(arg0, 0xB, 0x10);
    *(void **)((u8 *)arg0 + 0x1E0) = obj;
    Pane_SetRoot(obj, 0);
    NumberText_SetAlign(*(void **)((u8 *)arg0 + 0x1E0), 0);
    NumberText_SetSpacing(*(void **)((u8 *)arg0 + 0x1E0), -7);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x1E0), pos[0], pos[1]);
}

#pragma cplusplus reset

extern u8 lbl_1_data_2D74[60];
extern u32 MarkNameLabel_GetPicture(void *, s32);
extern void MarkNameLabel_Build(void *);
void *MarkNameLabel_Init(void *arg0);
void MarkNameLabel_SetMark(void *arg0, s32 arg1);

/* Creates the label with the name of a team mark, such as LION or DOG. */
void *MarkNameLabel_Create(void *arg0, s32 arg1) {
    s32 obj = Memory_New(0x100);
    if (obj != 0) {
        obj = (s32)MarkNameLabel_Init((void *)obj);
    }
    Screen_AttachNode((void *)obj, arg0);
    MarkNameLabel_Build((void *)obj);
    MarkNameLabel_SetMark((void *)obj, arg1);
    return (void *)obj;
}

/* Prepares the empty label with the name of a mark. */
void *MarkNameLabel_Init(void *arg0) {
    Picture_Create(arg0);
    *(void **)arg0 = lbl_1_data_2D74;
    *(s32 *)((char *)arg0 + 0xF4) = 0;
    return arg0;
}

#pragma cplusplus on
/* Destroys the label with the name of a team mark. */
extern "C" void *MarkNameLabel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj *obj = *(VObj **)((char *)arg0 + 0xF4);
        *(void **)arg0 = lbl_1_data_2D74;
        if (obj != 0) {
            delete obj;
            *(VObj **)((char *)arg0 + 0xF4) = 0;
        }
        Picture_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
/* Shows the name of a team mark in its label. */
extern "C" void MarkNameLabel_SetMark(void *arg0, s32 arg1) {
    Picture_SetAutoPos(arg0, 0);
    Picture_Load(arg0, 0x93B, MarkNameLabel_GetPicture(arg0, arg1));
    (*(VObj **)((char *)arg0 + 0xF4))->vf10(0);
}
extern "C" void MarkNameLabel_ShowNone(void *arg0);
#pragma cplusplus on
/* Shows the name of the mark a team has, or none if it never chose one. */
extern "C" void MarkNameLabel_ShowTeam(void *arg0, u8 *arg1) {
    if (arg1[0x1B] & 2) {
        MarkNameLabel_SetMark(arg0, arg1[0x17]);
    } else {
        MarkNameLabel_ShowNone(arg0);
    }
}
#pragma cplusplus reset
extern "C" void Picture_SetData(void *, s32);
#pragma cplusplus on
/* Shows dashes in place of the name of the mark. */
extern "C" void MarkNameLabel_ShowNone(void *arg0) {
    Picture_SetData(arg0, 0);
    (*(VObj **)((char *)arg0 + 0xF4))->vf10(1);
}
#pragma cplusplus reset
#pragma function_align 4
