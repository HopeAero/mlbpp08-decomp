/* Functions from 0x00236D68 to 0x0024FF18 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void Memory_Delete(void *);
extern void *lbl_1_data_63850[];
extern void Picture_SetData(void *, void *);
extern void *TextBase_Create(void *);

extern s32 Text_GetLength();
extern void *Memory_NewArray(u32);
extern void *memset(void *, int, u32);
extern const u16 lbl_1_rodata_14CF4;
/* One letter of a text sprite: corners, texture coordinates and color. */
typedef struct TextGlyph {
    u8 pad0[0x4];
    s16 x0, y0, x1, y1;
    s16 u0, v0, u1, v1;
    u8 r, g, b, a;
    u8 x18;
    u8 x19;
    u8 pad1A[0x2];
} TextGlyph;
/* Blank columns to skip after each letter, by character code, in the two fonts (-1: no such letter). */
extern void Pane_SetScaleX(void *, f32);
/* Text sprite with its own copy of the string (NameText_SetText, NameText_SetBytes). */
typedef struct TextSprite {
    u8 pad0[0x10A];
    u16 glyphCount;
    u8 pad10C[0x24];
    TextGlyph *glyphs;
    u8 pad134[0x8];
    s32 maxLength;
    u8 pad140[0xC];
    s32 spacing;
    u8 pad150[0x28];
    s32 font;
    u8 pad17C[0x8];
    u16 *text;
    u16 glyphWidth;
    u16 glyphHeight;
    u16 cellWidth;
    u16 cellHeight;
    s32 x190;
    s32 x194;
    s32 width;
    s32 height;
    u8 fixedLength;
} TextSprite;
extern void TextBase_Destroy(void *, s32);
extern void *Memory_NewInHeap(int, int);
extern void Memory_DeleteArray(void *);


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

#pragma cplusplus on
struct Fn23C1CCObj {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(void *, s32); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(s32, s32); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C();
    u8 pad[0xE4];
    s32 unkE8;
    s32 unkEC;
    u8 unkF0;
};
#pragma cplusplus reset


extern void *fn_1_23ED6C(void *, s32, u8);


extern void *FileData_LoadTexture(s32, s32);
extern void *FileData_LoadPalette(s32, s32);
#pragma dont_inline off

#pragma dont_inline reset
extern s32 Text_GetLength(void *, u16 *);
extern void TextBase_Destroy(void *, s32);
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline off


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma dont_inline on

#pragma dont_inline off
#pragma opt_propagation off
#pragma opt_propagation reset


#pragma dont_inline reset


extern void *TextBase_Create(void *);
extern void Text_SetLetterSpacing(void *, s32);
extern void Text_SetLineSpacing(void *, s32);

/* Prepares a text with the big or the small letters of team names. */
void *NameText_Create(void *arg0, s32 arg1) {
    TextBase_Create(arg0);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_63850);
    M2C_FIELD(arg0, s32 *, 0x178) = arg1;
    M2C_FIELD(arg0, s32 *, 0x17C) = 1;
    M2C_FIELD(arg0, s32 *, 0x180) = 3;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, u8 *, 0x1A0) = 0;
    if (arg1 == 0) {
        Text_SetLetterSpacing(arg0, 0);
        Text_SetLineSpacing(arg0, 0);
        M2C_FIELD(arg0, s16 *, 0x188) = 0x20;
        M2C_FIELD(arg0, s16 *, 0x18A) = 0x22;
        M2C_FIELD(arg0, s16 *, 0x18C) = 0x20;
        M2C_FIELD(arg0, s16 *, 0x18E) = 0x22;
    } else {
        Text_SetLetterSpacing(arg0, 0);
        Text_SetLineSpacing(arg0, 0);
        M2C_FIELD(arg0, s16 *, 0x188) = 0x20;
        M2C_FIELD(arg0, s16 *, 0x18A) = 0x1C;
        M2C_FIELD(arg0, s16 *, 0x18C) = 0x20;
        M2C_FIELD(arg0, s16 *, 0x18E) = 0x1C;
    }
    return arg0;
}


/* Frees a text with the letters of team names. */
void *NameText_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *p;
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_1_data_63850);
        p = M2C_FIELD(arg0, void **, 0x184);
        if (p != 0) {
            if (p != 0) {
                Memory_DeleteArray(p);
                M2C_FIELD(arg0, void **, 0x184) = 0;
            }
        }
        TextBase_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
typedef struct Hdr23E4EC { u32 magic; u32 size; u8 p8[4]; u16 w; u16 h; u16 sx; u16 sy; u8 p14[4]; void *verts; void *a; void *b; u8 p24[8]; } Hdr23E4EC;
typedef struct Pair23E4EC { s32 n; void *p; } Pair23E4EC;
typedef struct S23E4EC {
    u8 p0[0x40]; f32 w; f32 h; u8 p48[0xF4 - 0x48];
    Hdr23E4EC hdr;
    Pair23E4EC a;
    Pair23E4EC b;
    void *verts; void **tex0; void **tex1; s32 n; u8 p140[8]; u16 m; u8 p14A[0x178 - 0x14A];
    s32 kind; s32 n0; s32 n1;
} S23E4EC;
void *FileData_LoadTexture(s32, s32);
void *FileData_LoadPalette(s32, s32);
void Picture_SetData(void *, void *);
void *Memory_NewArray(u32);
void Memory_DeleteArray(void *);
/* Makes room for the letters of a team name and loads its picture and palettes. */
s32 NameText_Init(S23E4EC *s, s32 n, u16 m) {
    s->n = n;
    s->m = m;
    if (n > 0x200) return 0;
    if (s->tex0 != 0) {
        Memory_DeleteArray(s->tex0);
        s->tex0 = 0;
    }
    s->tex0 = (void **)Memory_NewArray((s->n0 + 1) * 4);
    if (s->tex0 == 0) return 0;
    memset(s->tex0, 0, (s->n0 + 1) * 4);
    if (s->tex1 != 0) {
        Memory_DeleteArray(s->tex1);
        s->tex1 = 0;
    }
    s->tex1 = (void **)Memory_NewArray((s->n1 + 1) * 4);
    if (s->tex1 == 0) return 0;
    memset(s->tex1, 0, (s->n1 + 1) * 4);
    if (s->kind == 0) {
        s->tex0[0] = FileData_LoadTexture(0x1F, 0x400502E0);
        s->n0 = 1;
        s->tex1[0] = FileData_LoadPalette(0x1F, 0x40070520);
        s->tex1[1] = FileData_LoadPalette(0x1F, 0x40070740);
        s->tex1[2] = FileData_LoadPalette(0x1F, 0x40070960);
        s->n1 = 3;
    } else {
        s->tex0[0] = FileData_LoadTexture(0x29, 0x40013900);
        s->n0 = 1;
        s->tex1[0] = FileData_LoadPalette(0x29, 0x400239A0);
        s->tex1[1] = FileData_LoadPalette(0x29, 0x400239E0);
        s->tex1[2] = FileData_LoadPalette(0x29, 0x40023A20);
        s->tex1[3] = FileData_LoadPalette(0x29, 0x40023960);
        s->n1 = 4;
    }
    if (s->verts != 0) {
        Memory_DeleteArray(s->verts);
        s->verts = 0;
    }
    s->verts = Memory_NewArray((s->n + 1) * 0x1C);
    if (s->verts == 0) return 0;
    memset(s->verts, 0, (s->n + 1) * 0x1C);
    memset(&s->hdr, 0, 0x2C);
    memset(&s->a, 0, 8);
    memset(&s->b, 0, 8);
    s->hdr.magic = 0x53555246;
    s->hdr.size = 0x2C;
    s->hdr.w = (s32)s->w;
    s->hdr.h = (s32)s->h;
    s->hdr.sx = 100;
    s->hdr.sy = 100;
    s->hdr.verts = s->verts;
    s->hdr.a = &s->a;
    s->hdr.b = &s->b;
    s->a.n = s->n0;
    s->a.p = s->tex0;
    s->b.n = s->n1;
    s->b.p = s->tex1;
    Picture_SetData(s, &s->hdr);
    return 1;
}


extern void NameText_PlaceLetters(TextSprite *, u16 *, u32);
/* Writes a text of the game with the letters of team names. */
s32 NameText_SetText(TextSprite *arg0, u16 *arg1) {
    u16 *src = arg1;
    s32 length = Text_GetLength(arg0, arg1);
    s32 i;
    if (length == -1) {
        return -1;
    }
    if (arg0->text == NULL) {
        arg0->text = Memory_NewArray((arg0->maxLength + 1) * sizeof(u16));
    }
    memset(arg0->text, 0, (arg0->maxLength + 1) * sizeof(u16));
    for (i = 0; i < length; i++) {
        u16 c = *src++;
        c &= 0x1FFF;
        if (c == 0) {
            arg0->text[i] = 0;
        } else if (c == 0x1D || c == 0x1B) {
            arg0->text[i] = 0x5E;
        } else {
            arg0->text[i] = c - 0xC0;
        }
    }
    NameText_PlaceLetters(arg0, arg0->text, length);
    return length;
}

#pragma push
#pragma opt_propagation off
/* Writes a name kept with one byte a letter, as in the saved teams, with the letters of team names. */
s32 NameText_SetBytes(TextSprite *arg0, u8 *arg1) {
    s32 length = 0;
    u8 *src = arg1;
    s32 i;
    while ((s32)*arg1 != 0xFF) {
        arg1++;
        length++;
    }
    if (arg0->text == NULL) {
        arg0->text = Memory_NewArray((arg0->maxLength + 1) * sizeof(u16));
    }
    memset(arg0->text, 0, (arg0->maxLength + 1) * sizeof(u16));
    for (i = 0; i < length; i++) {
        u8 c = src[i];
        if (c == 0) {
            arg0->text[i] = 0;
        } else if (c == 0x3F) {
            arg0->text[i] = 0x5E;
        } else if (c <= 10) {
            arg0->text[i] = c + 0xA;
        } else if (c <= 36) {
            arg0->text[i] = c + 0x11;
        } else if (c <= 62) {
            arg0->text[i] = c + 0x17;
        }
    }
    arg0->text[length] = lbl_1_rodata_14CF4;
    NameText_PlaceLetters(arg0, arg0->text, length);
    return length;
}
#pragma pop
/* Changes the colour of a name written with the game's letters. */
void NameText_SetColor(void *arg0, s32 arg1) {
    s32 i;

    M2C_FIELD(arg0, s32 *, 0x194) = arg1;
    for (i = 0; i < M2C_FIELD(arg0, u16 *, 0x10A); i++) {
        M2C_FIELD(arg0, u8 **, 0x130)[i * 0x1C + 0x19] = M2C_FIELD(arg0, s32 *, 0x194);
    }
}

static const s32 letterGapSmall[96] = {
    9, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 10, 17, 10, 10, 10,
    10, 10, 10, 10, 10, -1, -1, -1, -1, -1, -1, -1, 9, 10, 10, 10,
    11, 11, 10, 10, 18, 11, 10, 12, 9, 10, 7, 10, 10, 10, 10, 12,
    11, 10, 8, 10, 11, 10, -1, -1, -1, -1, -1, -1, 13, 12, 14, 12,
    14, 16, 12, 13, 18, 14, 12, 19, 11, 13, 13, 12, 11, 15, 13, 16,
    13, 13, 9, 12, 12, 13, -1, -1, -1, -1, -1, -1, -1, -1, 12, -1
};
static const s32 letterGapLarge[96] = {
    18, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 19, 19, 19, 19, 19,
    19, 19, 19, 19, 19, -1, -1, -1, -1, -1, -1, -1, 17, 19, 19, 19,
    20, 20, 20, 19, 26, 20, 19, 20, 15, 19, 19, 19, 18, 19, 20, 19,
    20, 19, 17, 19, 19, 19, -1, -1, -1, -1, -1, -1, 21, 21, 22, 21,
    22, 22, 20, 20, 26, 14, 20, 26, 16, 19, 20, 20, 20, 20, 22, 22,
    21, 21, 16, 20, 20, 22, -1, -1, -1, -1, -1, -1, -1, -1, 20, -1
};

/* Places the letters of a team name with their own gaps, and squeezes the name if it is too wide. */
void NameText_PlaceLetters(TextSprite *arg0, u16 *arg1, u32 arg2) {
    u16 col;
    u16 row;
    s32 x = 0;
    u32 count = arg2;
    s32 n = 0;
    u32 i;
    TextGlyph *glyph;
    for (i = 0; i < arg2; i++) {
        u16 c = *arg1++;
        c &= 0x1FFF;
        if (c == 0) {
            if (arg0->fixedLength == 0) {
                if (arg0->font == 0) {
                    x += arg0->glyphWidth + arg0->spacing - letterGapSmall[c];
                } else {
                    x += arg0->glyphWidth + arg0->spacing - letterGapLarge[c];
                }
            }
            count--;
        } else {
            glyph = &arg0->glyphs[n];
            col = c % 16;
            row = c >> 4;
            glyph->x18 = arg0->x190;
            glyph->x19 = arg0->x194;
            glyph->x0 = x;
            glyph->y0 = 0;
            if (arg0->font == 0) {
                x += arg0->glyphWidth + arg0->spacing - letterGapSmall[c];
            } else {
                x += arg0->glyphWidth + arg0->spacing - letterGapLarge[c];
            }
            glyph->x1 = glyph->x0 + arg0->glyphWidth;
            glyph->y1 = glyph->y0 + arg0->glyphHeight;
            glyph->u0 = arg0->cellWidth * col;
            glyph->v0 = arg0->cellHeight * row;
            glyph->u1 = glyph->u0 + arg0->cellWidth;
            glyph->v1 = glyph->v0 + arg0->cellHeight;
            glyph->r = 0xFF;
            glyph->g = 0xFF;
            glyph->b = 0xFF;
            glyph->a = 0xFF;
            n++;
        }
    }
    arg0->glyphCount = count;
    arg0->width = x;
    arg0->height = arg0->glyphHeight;
    if (arg0->font == 0) {
        if (206.0f < x) {
            arg0->width = 206;
            Pane_SetScaleX(arg0, 206.0f / x);
        }
    } else {
        if (136.0f < x) {
            arg0->width = 136;
            Pane_SetScaleX(arg0, 136.0f / x);
        }
    }
}

#pragma cplusplus on
/* Creates the written logo of a team and hangs it from a part of the screen. */
extern "C" void *TeamWordmark_CreateIn(void *arg0, s32 arg1, u8 arg2) {
    void *obj = Memory_NewInHeap(0x7E0, 1);

    if (obj != 0) {
        obj = fn_1_23ED6C(obj, arg1, arg2);
    }
    if (obj == 0) {
        return 0;
    }
    ((Fn23C1CCObj *)obj)->vf20(arg0, -1);
    return obj;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

extern "C" void Screen_AttachNodeAt(void);
extern "C" void Text_Draw(void);
extern "C" void fn_1_1B7688(void);
extern "C" void fn_1_4D364(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
void *lbl_1_data_63850[18] = {
    0, 0, (void *)NameText_Destroy, (void *)Picture_TryCast, (void *)fn_1_4D364, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)fn_1_1B7688,
    (void *)NameText_SetText, (void *)NameText_Init
};
