/* Functions from 0x000E39AC to 0x000E4C78 of ovl_main. */
#include "common.h"


#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
#endif
#pragma cplusplus on
struct E5BA8Obj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14();
};
struct VItemE4408 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
};
struct VListE4408 {
    virtual void v08();
    virtual s32 v0C();
    virtual void v10();
    virtual VItemE4408 *v14(s32);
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
extern void *TextField_GetSizeKind(void *, s32);
extern void Pane_SetX(void *, f32);
extern void *Memory_New(u32);


extern void NumberText_SetFloat(void *, s32, f32, s32, s32);
extern void Memory_Delete(void *);


extern void *lbl_1_data_161F0[];
extern void Screen_Create(void *);
extern void Screen_Destroy(void *, int);
void MenuScreen_InitMarks(u8 *arg0);
extern void Memory_Delete(void *);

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

extern void *Math_SetFourFloats(void *, f32, f32, f32, f32);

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
extern "C" void *MenuScreen_Destroy(void *, int);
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
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void Quad_SetCornerColor(void *, s32, void *);
extern "C" void fn_1_E3D58(void *arg0, s32 arg1);
extern "C" void fn_1_E3D68(void *arg0, s32 arg1);
extern "C" void fn_1_E3D78(void *arg0, s32 arg1);
extern "C" void fn_1_E3D80(void *arg0, s32 arg1);
extern "C" void KeyboardText_SetLimit(void *, s32);
struct L_E39AC { virtual void v08(); virtual void v0C(); virtual void v10(void *); u8 pad[0x18]; };
struct O_E39AC { virtual void v08(); virtual void v0C(); virtual void v10(s32); };
struct S_E39AC { u8 p0[0xDC]; s32 xdc; void *xe0; u8 p1[0xF0 - 0xE4]; u8 xf0[0x1F4 - 0xF0]; s32 x1f4; L_E39AC x1f8; L_E39AC x214; };
struct R_E39AC { s32 x0; s32 x4; s32 x8; u8 xc; };
struct V_E39AC { f32 x, y, z, w; } __attribute__((aligned(16)));
struct T_E39AC { s32 v[4]; };
__declspec(section ".rodata") static T_E39AC lbl_1_rodata_E470 = { { 0x40002BCC, 0x40002C38, 0x40002BCC, 0x40002F2C } };
__declspec(section ".rodata") static T_E39AC s_E39AC_b = { { 0x40002E54, 0x40002EC0, 0x40002E54, 0x40003004 } };
extern "C" void *Picture_AddFromFileAt(void *, s32, s32, f32, f32);
extern "C" void Node_SetAlpha(void *, f32);
extern "C" void *Math_SetRect(void *, f32, f32, f32, f32);
extern "C" void Quad_SetRect(void *, void *);
extern "C" void *KeyboardText_New(void *, s32);
/* Makes the text box of a keyboard screen: a cell for each letter, the text and the cursor. */
extern "C" void TextField_Build(S_E39AC *self) {
    T_E39AC a = lbl_1_rodata_E470;
    T_E39AC b = s_E39AC_b;
    s32 i;
    void *p;
    for (i = 0; i < self->xdc; i++) {
        R_E39AC *e = (R_E39AC *)TextField_GetSizeKind(self, self->x1f4);
        f32 x = (f32)(i * e->x0);
        f32 z = 0.0f;
        if (e->xc != 0) {
            self->x1f8.v10(Picture_AddFromFileAt(self, 0x203, a.v[self->x1f4], x, z));
        }
        p = Picture_AddFromFileAt(self, 0x203, b.v[self->x1f4], 1.0f + x, 2.0f + z);
        Node_SetAlpha(p, 0.5f);
        ((O_E39AC *)p)->v10(0);
        self->x214.v10(p);
    }
    Screen_AttachNode(self->xf0, (s32)self);
    Pane_SetRoot(self->xf0, 0);
    Pane_SetPosXY(self->xf0, 1.0f, 2.0f);
    V_E39AC r;
    Quad_SetRect(self->xf0, Math_SetRect(&r, 0.0f, 0.0f, (f32)((R_E39AC *)TextField_GetSizeKind(self, self->x1f4))->x4, (f32)((R_E39AC *)TextField_GetSizeKind(self, self->x1f4))->x8));
    s32 k;
    for (k = 0; k < 4; k++) {
        V_E39AC c;
        Quad_SetCornerColor(self->xf0, k, Math_SetFourFloats(&c, 1.0f, 1.0f, 0.0f, 1.0f));
    }
    s32 flag = self->x1f4 == 2;
    self->xe0 = KeyboardText_New(self, flag);
    Pane_SetRoot(self->xe0, 0);
    if (!flag) {
        fn_1_E3D58(self->xe0, 0x1A);
        fn_1_E3D68(self->xe0, 0x20);
        fn_1_E3D78(self->xe0, 0);
        fn_1_E3D80(self->xe0, 0);
    }
    Pane_SetPosXY(self->xe0, 0.0f, 0.0f);
    KeyboardText_SetLimit(self->xe0, self->xdc);
    switch (self->x1f4) {
        case 1:
            Pane_SetPosXY(self->xe0, 2.0f, 0.0f);
            fn_1_E3D58(self->xe0, 0x13);
            fn_1_E3D78(self->xe0, 3);
            break;
        case 3:
            Pane_SetPosXY(self->xe0, 1.0f, 0.0f);
            fn_1_E3D58(self->xe0, 0x10);
            fn_1_E3D78(self->xe0, 3);
            break;
    }
}
#pragma cplusplus reset


void fn_1_E3D60(void *arg0, s32 arg1);

void fn_1_E3D58(void *arg0, s32 arg1) {
    fn_1_E3D60(M2C_FIELD(arg0, void **, 0x100), arg1);
}

void fn_1_E3D60(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x178) = arg1;
}

void fn_1_E3D70(void *arg0, s32 arg1);
void fn_1_E3D68(void *arg0, s32 arg1) {
    fn_1_E3D70(M2C_FIELD(arg0, void **, 0x100), arg1);
}

void fn_1_E3D70(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x17A) = arg1;
}

void Text_SetLetterSpacing(void *arg0, s32 arg1);
void fn_1_E3D78(void *arg0, s32 arg1) {
    Text_SetLetterSpacing(M2C_FIELD(arg0, void **, 0x100), arg1);
}

void Text_SetLineSpacing(void *arg0, s32 arg1);
void fn_1_E3D80(void *arg0, s32 arg1) {
    Text_SetLineSpacing(M2C_FIELD(arg0, void **, 0x100), arg1);
}
typedef struct { u16 a, b; } P_E3D88;
extern s32 KeyboardText_IsOverLimit(void *);
extern void KeyboardText_ReplaceChars(void *, s32, s32, u16 *);
extern void KeyboardText_Append(void *, u16 *);
extern void *Memory_NewArray(s32);
__declspec(section ".rodata") static P_E3D88 lbl_1_rodata_E4A8 = { 0, 0xFFFF };
#pragma legacy_struct_alignment on
/* Writes a letter in the text box at the cursor. */
s32 TextField_TypeChar(u8 *self, u16 *str) {
    void TextField_PlaceCursor(void *arg0);
    s32 KeyboardText_CountChars(void *);
    void KeyboardText_SetText(void *);
    u16 *Text_Append(u16 *dst, u16 *src);
    void *fn_1_E3F60(void *arg0);
    void *KeyboardText_GetChars(void *);
    s32 Text_Copy();
    s32 flag = 0;
    if (KeyboardText_IsOverLimit(*(void **)(self + 0xE0))) {
        KeyboardText_ReplaceChars(*(void **)(self + 0xE0), *(s32 *)(self + 0x1F0), 1, str);
        (*(s32 *)(self + 0x1F0))++;
        if (*(s32 *)(self + 0x1F0) > (s32)fn_1_E3F60(*(void **)(self + 0xE0)) - 1) {
            *(s32 *)(self + 0x1F0) = (s32)fn_1_E3F60(*(void **)(self + 0xE0)) - 1;
            flag = 1;
        }
    } else {
        s32 n = ((s32 (*)())KeyboardText_CountChars)(*(void **)(self + 0xE0));
        if (n == *(s32 *)(self + 0x1F0)) {
            KeyboardText_Append(*(void **)(self + 0xE0), str);
            (*(s32 *)(self + 0x1F0))++;
            if (*(s32 *)(self + 0x1F0) > (s32)fn_1_E3F60(*(void **)(self + 0xE0)) - 1) {
                *(s32 *)(self + 0x1F0) = (s32)fn_1_E3F60(*(void **)(self + 0xE0)) - 1;
                flag = 1;
            }
        } else {
            if (n <= *(s32 *)(self + 0x1F0)) {
                void *buf = Memory_NewArray((*(s32 *)(self + 0x1F0) + 1) * 2);
                s32 i;
                ((s32 (*)())Text_Copy)(buf, ((s32 (*)())KeyboardText_GetChars)(*(void **)(self + 0xE0)));
                n = *(s32 *)(self + 0x1F0) - n;
                for (i = 0; i < n; i++) {

extern void *DigitList_Destroy(void *arg0, int arg1);
extern void* DigitList_DestroyEnd(void* arg0, int arg1);
extern int fn_1_E73B4(int* arg0);
extern s32 fn_1_E73BC(void *arg0);
extern void *fn_1_E73C4(void *arg0);
                    P_E3D88 t = lbl_1_rodata_E4A8;
                    Text_Append(buf, (u16 *)&t);
                }
                Text_Append(buf, str);
                ((s32 (*)())KeyboardText_SetText)(*(void **)(self + 0xE0), buf);
                if (buf != 0) {
                    Memory_Delete(buf);
                }
            } else {
                KeyboardText_ReplaceChars(*(void **)(self + 0xE0), *(s32 *)(self + 0x1F0), 1, str);
            }
            (*(s32 *)(self + 0x1F0))++;
            if (*(s32 *)(self + 0x1F0) > (s32)fn_1_E3F60(*(void **)(self + 0xE0)) - 1) {
                *(s32 *)(self + 0x1F0) = (s32)fn_1_E3F60(*(void **)(self + 0xE0)) - 1;
                flag = 1;
            }
        }
    }
    TextField_PlaceCursor(self);
    return flag;
}
#pragma legacy_struct_alignment reset


void *fn_1_E3F60(void *arg0) {
    return M2C_FIELD(arg0, void **, 0x108);
}

/* Adds a text after another one. */
u16 *Text_Append(u16 *dst, u16 *src) {
    extern s32 Text_GetEndLength(u16 *);
    s32 n = Text_GetEndLength(dst);
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
    }
    dst[n] = 0xFFFF;
    return dst;
}

/* Counts the letters of a text up to its last mark. */
s32 Text_GetEndLength(u16 *arg0) {
    s32 n = 0;
    while (*arg0 != 0xFFFF) {
        arg0++;
        n++;
    }
    return n;
}

extern void KeyboardText_SetText(void *);
void fn_1_E4000(void *arg0) {
    KeyboardText_SetText(M2C_FIELD(arg0, void **, 0xE0));
}

extern void *KeyboardText_GetChars(void *);
/* Gives the letters written in the text box of a keyboard screen. */
void TextField_GetChars(void *arg0) {
    KeyboardText_GetChars(M2C_FIELD(arg0, void **, 0xE0));
}

typedef struct { u16 code[1]; } OneCodeE4010;
typedef struct { u16 code[2]; } CodesE4010;
__declspec(section ".rodata") static OneCodeE4010 lastCodeE4010 = { { 0xFFFF } };
__declspec(section ".rodata") static CodesE4010 blankCodesE4010 = { { 0, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma auto_inline off
/* Erases the letter at a place of the text box. */
void TextField_EraseAt(void *arg0, s32 arg1) {
    extern s32 KeyboardText_CountChars(void *);
    extern void KeyboardText_ReplaceChars(void *, s32, s32, u16 *);
    OneCodeE4010 last = lastCodeE4010;
    CodesE4010 blank __attribute__((aligned(4))) = blankCodesE4010;
    s32 n = KeyboardText_CountChars(*(void **)((u8 *)arg0 + 0xE0));
    if (n > 0) {
        if (arg1 == n) {
            KeyboardText_ReplaceChars(*(void **)((u8 *)arg0 + 0xE0), n - 1, 1, last.code);
        } else if (arg1 == n - 1) {
            KeyboardText_ReplaceChars(*(void **)((u8 *)arg0 + 0xE0), arg1, 1, last.code);
        } else {
            KeyboardText_ReplaceChars(*(void **)((u8 *)arg0 + 0xE0), arg1, 1, blank.code);
        }
    }
}
#pragma auto_inline reset
#pragma legacy_struct_alignment reset

/* Erases everything written in the text box. */
void TextField_Clear(void *arg0) {
    extern s32 KeyboardText_CountChars(void *);
    extern void TextField_EraseAt(void *, s32);
    s32 i;
    s32 n = KeyboardText_CountChars(*(void **)((u8 *)arg0 + 0xE0));
    if (n != 0) {
        for (i = 0; i < n; i++) {
            TextField_EraseAt(arg0, i);
        }
    }
}

/* Moves the cursor of the text box to the next cell, or to the first one after the last. */
void TextField_CursorRight(void *arg0) {
    extern void TextField_PlaceCursor(void *);
    M2C_FIELD(arg0, s32 *, 0x1F0)++;
    if (M2C_FIELD(arg0, s32 *, 0x1F0) > M2C_FIELD(arg0, s32 *, 0xDC) - 1) {
        M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    }
    TextField_PlaceCursor(arg0);
}

/* Moves the cursor of the text box to the cell before, or to the last one from the first. */
void TextField_CursorLeft(void *arg0) {
    extern void TextField_PlaceCursor(void *);
    M2C_FIELD(arg0, s32 *, 0x1F0)--;
    if (M2C_FIELD(arg0, s32 *, 0x1F0) < 0) {
        M2C_FIELD(arg0, s32 *, 0x1F0) = M2C_FIELD(arg0, s32 *, 0xDC) - 1;
    }
    TextField_PlaceCursor(arg0);
}

void fn_1_E4188(void *arg0, s32 arg1) {
    extern void TextField_PlaceCursor(void *);
    *(s32 *)((u8 *)arg0 + 0x1F0) = arg1;
    TextField_PlaceCursor(arg0);
}

#pragma cplusplus on
/* Shows or hides the cursor of the text box. */
extern "C" void TextField_ShowCursor(u8 *arg0) {
    ((E5BA8Obj *)(arg0 + 0xF0))->vf10();
}
#pragma cplusplus reset

#pragma dont_inline on
/* Puts the cursor of the text box under its cell. */
void TextField_PlaceCursor(void *arg0) {
    s32 a = *(s32 *)TextField_GetSizeKind(arg0, M2C_FIELD(arg0, s32 *, 0x1F4));
    Pane_SetX((u8 *)arg0 + 0xF0, (f32)(M2C_FIELD(arg0, s32 *, 0x1F0) * a + 1));
}

extern void Math_SetFourOnes(f32 *);
extern u32 Engine_GetFrameCount(void);
extern void Math_CopyFourFloats(f32 *, void *);
extern void Quad_SetCornerColor(void *, s32, void *);
extern void Pane_Draw(void *);
/* Draws the text box with its cursor blinking. */
void TextField_Draw(u8 *arg0) {
    f32 m[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 a[4] __attribute__((aligned(16)));
    s32 i;
    Math_SetFourOnes(m);
    if (((Engine_GetFrameCount() & 0xF) << 1) < 0x10) {
        Math_CopyFourFloats(m, Math_SetFourFloats(b, 1.0f, 1.0f, 0.0f, 1.0f));
    } else {
        Math_CopyFourFloats(m, Math_SetFourFloats(a, 1.0f, 1.0f, 1.0f, 1.0f));
    }
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(arg0 + 0xF0, i, m);
    }
    Pane_Draw(arg0);
}

#pragma dont_inline reset

typedef struct { u8 pad[0xE0]; void *label; } SE42E0;
/* Tells if something other than spaces has been written. */
s32 TextField_HasText(const SE42E0 *self) {
    s32 count = 0;
    const u16 *p = (const u16 *)KeyboardText_GetChars(self->label);
    while (*p != 0xFFFF) {
        if (*p != 0) {
            count++;
        }
        p++;
    }
    return count > 0;
}

#pragma cplusplus on
/* Lights some cells in a row of the text box and turns off the others. */
extern "C" void TextField_MarkCells(u8 *arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 end;
    s32 i;

    n = ((VListE4408 *)(arg0 + 0x214))->v0C();
    end = arg1 + arg2;
    for (i = 0; i < n; i++) {
        if (arg1 <= i && i <= end) {
            ((VListE4408 *)(arg0 + 0x214))->v14(i)->v10(1);
        } else {
            ((VListE4408 *)(arg0 + 0x214))->v14(i)->v10(0);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
/* Turns off the light of all the cells of the text box. */
extern "C" void TextField_UnmarkCells(u8 *arg0) {
    s32 i;
    s32 n;
    VItemE4408 *item;

    n = ((VListE4408 *)(arg0 + 0x214))->v0C();
    for (i = 0; i < n; i++) {
        item = ((VListE4408 *)(arg0 + 0x214))->v14(i);
        item->v10(0);
    }
}
#pragma cplusplus reset

extern void KeyboardText_SetLimit(void *, s32);
extern void TextField_PlaceCursor(void *);
/* Changes how many letters fit in the text box. */
void TextField_SetLimit(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != arg1) {
        M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
        KeyboardText_SetLimit(M2C_FIELD(arg0, void **, 0xE0), arg1);
        if (M2C_FIELD(arg0, s32 *, 0x1F0) > M2C_FIELD(arg0, s32 *, 0xDC) - 1) {
            M2C_FIELD(arg0, s32 *, 0x1F0) = M2C_FIELD(arg0, s32 *, 0xDC) - 1;
            TextField_PlaceCursor(arg0);
        }
    }
}

extern void *fn_1_E3F60(void *);
#pragma dont_inline on
void fn_1_E44F8(void *arg0) {
    fn_1_E3F60(M2C_FIELD(arg0, void **, 0xE0));
}

extern u8 lbl_1_data_16168[64];
/* Gives the measures of one of the sizes of text box. */
void *TextField_GetSizeKind(void *arg0, s32 arg1) {
    return lbl_1_data_16168 + arg1 * 16;
}

extern void *Memory_New(u32);
extern void *TextField_Create(void *, s32, s32);
extern void Screen_AttachNode(void *, s32);
#pragma cplusplus on
/* Makes the text box of a keyboard screen. */
extern "C" void *TextField_New(s32 arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x230);
    if (p != NULL) {
        p = TextField_Create(p, arg1, arg2);
    }
    if (p != NULL) {
        Screen_AttachNode(p, arg0);
        ((E78E4_Obj *)p)->vf40();
    }
    return p;
}
#pragma cplusplus reset
typedef struct {
    u32 key;
    u32 value;
    u32 unk8;
} UnkE4B8;
extern const u32 lbl_1_rodata_E4B8[];
extern u32 Voice_GetMainName(u32);
#pragma optimize_for_size on
/* Finds the recording that goes with a name for another commentator or list. */
u32 Voice_GetPairedName(u32 arg0, s32 arg1) {
    u32 ret = 0;
    const UnkE4B8 *e = ((const UnkE4B8 *)lbl_1_rodata_E4B8);
    while (e->key != 0) {
        if (e->key == arg0) {
            ret = e->value;
            break;
        }
        e++;
    }
    if (arg1) {
        if (0x115F7 < ret && ret < 0x1163E) {
            ret = 0;
        }
    } else {
        if (0x8DF7 < ret && ret < 0x8E3E) {
            ret = Voice_GetMainName(ret);
        }
    }
    return ret;
}
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline int InR_E4644(u32 x, u32 lo, u32 hi) { int r = 0; if (x > lo && x < hi) r = 1; return r; }
static inline int In2_E4644(u32 x, u32 a, u32 b, u32 c, u32 d) { int r = 0; if ((x > a && x < b) || (x > c && x < d)) r = 1; return r; }
/* Finds the shouted recording of a player's name. */
u32 Voice_GetExcitedName(u32 x) {
    int ok; u32 v = 0;
    if (In2_E4644(x, 0x8802, 0x8df6, 0x11002, 0x115f6)) {
        v = x+0x2000;
    } else if (In2_E4644(x, 0x8e3f, 0x91bc, 0x1163f, 0x119bc)) {
        v = x+0x2000;
    } else if (In2_E4644(x, 0x91bd, 0x963d, 0x119bd, 0x11e3d)) {
        v = x+0x2000;
    } else if (In2_E4644(x, 0x8df7, 0x8e3e, 0x115f7, 0x1163e)) {
        v = x+0x2000;
    } else { ok = 1; if (!InR_E4644(x, 0x963e, 0x9a32)) ok = 0; if (ok) {
        v = x+0x2000;
    }
    }
    return v;
}
#pragma always_inline reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
/* Finds the main commentator's recording of a player's name. */
u32 Voice_GetMainName(u32 x_) {
    s32 x = (s32)x_;
    switch (x) {
    case 0x8803 ... 0x8DF5:
        return x + 0x8800;
    case 0x8E40 ... 0x91BB:
        return x + 0x8800;
    case 0x91BE ... 0x963C:
        return x + 0x8800;
    case 0x8DF8 ... 0x8E3D:
        return x + 0x8800;
    case 0x963F ... 0x9A31:
        return 0;
    case 0xA803 ... 0xADF5:
        return x + 0x8800;
    case 0xAE40 ... 0xB1BB:
        return x + 0x8800;
    case 0xB1BE ... 0xB63C:
        return x + 0x8800;
    case 0xADF8 ... 0xAE3D:
        return x + 0x8800;
    case 0xB63F ... 0xBA31:
        return x + 0x8800;
    }
    return x;
}
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline int InR_E491C(u32 x, u32 lo, u32 hi) { int r = 0; if (x > lo && x < hi) r = 1; return r; }
static inline int In2_E491C(u32 x, u32 a, u32 b, u32 c, u32 d) { int r = 0; if ((x > a && x < b) || (x > c && x < d)) r = 1; return r; }
/* Finds the second commentator's recording of a player's name. */
u32 Voice_GetColorName(u32 x) {
    int ok; u32 v = 0;
    if (In2_E491C(x, 0x8802, 0x8df6, 0x11002, 0x115f6)) {
        v = x+0xD800;
    } else if (In2_E491C(x, 0x8e3f, 0x91bc, 0x1163f, 0x119bc)) {
        v = x+0xD800;
    } else if (In2_E491C(x, 0x91bd, 0x963d, 0x119bd, 0x11e3d)) {
        v = x+0xD800;
    } else if (In2_E491C(x, 0x8df7, 0x8e3e, 0x115f7, 0x1163e)) {
        v = x+0xD800;
    } else { ok = 1; if (!InR_E491C(x, 0x963e, 0x9a32)) ok = 0; if (ok) {
        v = x+0xD800;
    }
    }
    return v;
}
#pragma always_inline reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma ppc_iro_level reset


/* Tells whether a recorded name belongs to the second list of names. */
int Voice_IsListB(u32 x) {
    int r = 0;
    if ((0x8802 < x && x < 0x8DF6) || (0x11002 < x && x < 0x115F6)) {
        r = 1;
    }
    return r;
}

/* Tells whether a recorded name belongs to the third list of names. */
int Voice_IsListC(u32 x) {
    int r = 0;
    if ((0x8E3F < x && x < 0x91BC) || (0x1163F < x && x < 0x119BC)) {
        r = 1;
    }
    return r;
}

/* Finds another recording of a player's name so that it does not always sound the same. */
u32 Voice_GetNameVariant(u32 x, int flag) {
    int inRange;
    u32 r;
    r = 0;
    inRange = 0;
    if ((0x8802U < x && x < 0x8DF6U) || (0x11002U < x && x < 0x115F6U)) inRange = 1;
    if (inRange) {
        if (flag != 0) r = x + 0x1231;
        else r = Voice_GetMainName(x) + 0xE3E;
    }
    return r;
}

/* Starts the base of the menu screens that have a help bar at the foot. */
void *MenuScreen_Create(void *arg0) {
    u8 *p = arg0;
    Screen_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_161F0);
    MenuScreen_InitMarks(p + 0x2929);
    *(int *)(p + 0x2930) = 0;
    *(int *)(p + 0x2934) = 0;
    return arg0;
}

/* Leaves a menu with its usual parts asked for: all but the player's sheet. */
void MenuScreen_InitMarks(u8 *arg0) {
    arg0[0] = 1;
    arg0[1] = 1;
    arg0[2] = 1;
    arg0[3] = 1;
    arg0[4] = 0;
}

#pragma cplusplus on
class VObjE4BE0 { public: virtual void vf08(int); };
#pragma cplusplus reset
extern void *lbl_1_data_161F0[];
extern void Screen_Create(void *);
extern void Screen_Destroy(void *, int);
#pragma optimize_for_size reset
#pragma cplusplus on
/* Destroys the base of a menu screen and its help bar. */
extern "C" void *MenuScreen_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObjE4BE0 *obj = *(VObjE4BE0 **)((u8 *)arg0 + 0x2930);
        *(void **)arg0 = ((u8 *)lbl_1_data_161F0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(void **)((u8 *)arg0 + 0x2930) = 0;
        }
        Screen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

const s32 lbl_1_rodata_E4B4[1] = { 16 };
const u32 lbl_1_rodata_E4B8[172] = {
    35637, 36344, 0, 35737, 36345, 0, 35216, 36346, 0, 34919, 36347, 0, 35609, 36348, 0, 35656, 36349, 0, 34880,
    36350, 0, 35270, 36405, 0, 34938, 36352, 0, 35042, 36353, 0, 35043, 36354, 0, 34995, 36404, 0, 35170, 36355, 0,
    35553, 36357, 0, 35665, 36406, 0, 35619, 36358, 0, 35296, 36359, 0, 34863, 36360, 0, 35574, 36362, 0, 35438,
    36363, 0, 35616, 36365, 0, 34973, 36366, 0, 35340, 36407, 0, 35343, 36408, 0, 35156, 36409, 0, 34840, 36410, 0,
    35075, 36368, 0, 35050, 36369, 0, 34847, 36370, 0, 34848, 36411, 0, 35326, 36371, 0, 35651, 36373, 0, 34996,
    36374, 0, 35633, 36375, 0, 34920, 36412, 0, 35568, 36377, 0, 34946, 36378, 0, 35522, 36379, 0, 35295, 36384, 0,
    35636, 36385, 0, 34942, 36413, 0, 35005, 36387, 0, 34928, 36388, 0, 35586, 36390, 0, 35119, 36391, 0, 35084,
    36392, 0, 35150, 36393, 0, 35859, 36394, 0, 35302, 36395, 0, 35197, 36396, 0, 34954, 36398, 0, 35015, 36399, 0,
    35019, 36400, 0, 34886, 36402, 0, 34885, 36401, 0, 34890, 36403, 0, 0, 0, 0, 0
};


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
void Pane_SetRoot(void *, s32);
}
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma scheduling 750
/* Frees the end mark of a list of digits. */
void* DigitList_DestroyEnd(void* arg0, int arg1);
#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on
/* Puts away a list of digits. */
void *DigitList_Destroy(void *arg0, int arg1);
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


__declspec(noinline) void NumberText_SetFloat(void *arg0, s32 n, f32 x, s32 a, s32 b);


#pragma use_lmw_stmw on
#pragma function_align 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on
#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma explicit_zero_data on


#pragma dont_inline on
#pragma dont_inline reset
#pragma explicit_zero_data reset


#pragma dont_inline on
#pragma opt_lifetimes off
#pragma dont_inline reset
#pragma opt_lifetimes reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


int fn_1_E73B4(int* arg0);

s32 fn_1_E73BC(void *arg0);

void *fn_1_E73C4(void *arg0);



extern void MenuScreen_Build(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_Init(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_Refresh(void);
extern void MenuScreen_ShowSheet(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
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
extern void Screen_Update(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230268(void);
extern void fn_1_230DD0(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void fn_1_E4D1C(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_161F0[56] = {
    0, 0, (void *)MenuScreen_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)MenuScreen_Init, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)MenuScreen_Build, (void *)Screen_UpdateEnter,
    (void *)Screen_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)MenuScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, 0
};
