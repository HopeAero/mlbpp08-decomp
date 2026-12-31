/* Functions from 0x001B6D20 to 0x001B952C of ovl_main. */
#include "common.h"
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;
extern int Text_GetLength(u8 *, u16 *);
extern void Label_PlaceLetters(void *, void *, s32);
extern void Picture_SetLinearFilter(void *, s32);


#pragma dont_inline on


#pragma cplusplus on


#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset


#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
struct fn_1_1B4D8C_cls {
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
    virtual void vf38_();
    virtual void vf38(s32 a, s32 b);
    char pad[0x138];
    s32 f13C;
};
#pragma cplusplus reset


#pragma cplusplus reset


extern void *Label_SetFont(void *, s32);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset


extern "C" s32 FileData_LoadTexture();

/* Writes up to so many letters. */
extern "C" s32 Label_SetLetters(u8 *arg0, u16 *arg1, s32 arg2) {
    u32 n = Text_GetLength(arg0, arg1);
    u16 m;
    if (n < (u32)arg2) {
        arg2 = n;
    }
    if (arg2 == -1) {
        return -1;
    }
    m = *arg1 & lbl_1_rodata_14CF4;
    if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & m) && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & m) && lbl_1_rodata_14CF2 != (lbl_1_rodata_14CF2 & m) && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & m)) {
        arg2 = 1;
    }
    Label_PlaceLetters(arg0, arg1, arg2);
    return arg2;
}

/* Writes a whole text. */
extern "C" void Label_SetText(fn_1_1B4D8C_cls *arg0, s32 arg1) {
    arg0->vf38(arg1, arg0->f13C);
}

extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);
extern "C" s32 Label_GetLetterPage(u8 *arg0, s32 arg1);
extern "C" u16 Label_GetLetterPlace(u8 *arg0, u16 arg1);
extern "C" s32 Font_GetLetterMargin(s32 arg0, s32 arg1);
typedef struct {
    s32 x0;
    s16 left, top, right, bottom;
    s16 u0, v0, u1, v1;
    u8 color[4];
    u8 page;
    u8 palette;
    u8 pad[2];
} fn_1_1B6E08_quad;
typedef struct {
    u8 a[0x10A];
    u16 quadCount;
    u8 b[0x130 - 0x10C];
    fn_1_1B6E08_quad *quads;
    u8 c[0x148 - 0x134];
    u16 columns;
    u8 d[2];
    s32 spacing;
    s32 leading;
    u8 e[0x178 - 0x154];
    u16 glyphW, glyphH, cellW, cellH;
    s32 kind;
    s32 font;
    u16 width, height, rows;
} fn_1_1B6E08_self;
#pragma fp_contract off
/* Places each letter of the text, with colours, icons and line breaks. */
extern "C" void Label_PlaceLetters(void *arg0, void *arg1, s32 arg2) {
#define SELF ((fn_1_1B6E08_self *)arg0)
    u16 *src = (u16 *)arg1;
    s32 remaining = arg2;
    s32 palette;
    s32 count = 0;
    s32 column = 0;
    s32 row = 0;
    s32 x = 0;
    u32 i;
    u16 code;
    Text_ClearColors((u8 *)arg0);
    for (i = 0; i < arg2; i++) {
        code = *src++;
        palette = code >> 13;
        code &= 0x1FFF;
        if (code == 0) {
            column++;
            remaining--;
            x += SELF->glyphW + SELF->spacing - Font_GetLetterMargin(SELF->font, code);
        } else if (lbl_1_rodata_14CF0 == (lbl_1_rodata_14CF0 & code)) {
            remaining--;
        } else if (lbl_1_rodata_14CF2 == (lbl_1_rodata_14CF2 & code)) {
            column = 0;
            x = 0;
            row++;
            remaining--;
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & code)) {
            if (SELF->kind == 0) {
                s32 icon = code & 0xFF;
                fn_1_1B6E08_quad *q = &SELF->quads[count];
                u16 cellX;
                u16 cellY;
                q->page = Label_GetLetterPage((u8 *)arg0, code);
                q->palette = Text_UseColor((u8 *)arg0, palette);
                cellX = icon / 18;
                cellY = icon % 18;
                q->left = x - 3;
                q->top = 1.0f + row * (28.0f + SELF->leading);
                x += 98.0f + SELF->spacing - 98.0f - 3.0f;
                q->right = 98.0f + q->left;
                q->bottom = 28.0f + q->top;
                q->u0 = 98.0f * cellX;
                q->v0 = 28.0f * cellY;
                q->u1 = 98.0f + q->u0;
                q->v1 = 28.0f + q->v0;
                q->color[0] = 0xFF;
                q->color[1] = 0xFF;
                q->color[2] = 0xFF;
                q->color[3] = 0xFF;
                column++;
                count++;
            }
        } else {
            s32 glyph = Label_GetLetterPlace((u8 *)arg0, code);
            fn_1_1B6E08_quad *q = &SELF->quads[count];
            u16 cellX;
            u16 cellY;
            u16 w;
            q->page = Label_GetLetterPage((u8 *)arg0, code);
            q->palette = Text_UseColor((u8 *)arg0, palette);
            cellX = glyph & 0xF;
            cellY = glyph >> 4;
            q->left = x;
            q->top = row * (SELF->glyphH + SELF->leading);
            w = SELF->glyphW;
            x += w + SELF->spacing - Font_GetLetterMargin(SELF->font, code);
            q->right = q->left + w;
            q->bottom = q->top + SELF->glyphH;
            q->u0 = SELF->cellW * cellX;
            q->v0 = SELF->cellH * cellY;
            q->u1 = q->u0 + SELF->cellW;
            q->v1 = q->v0 + SELF->cellH;
            q->color[0] = 0xFF;
            q->color[1] = 0xFF;
            q->color[2] = 0xFF;
            q->color[3] = 0xFF;
            column++;
            count++;
        }
        if (column >= SELF->columns) {
            column = 0;
            x = 0;
            row++;
        }
    }
    SELF->quadCount = remaining;
    SELF->width = x;
    SELF->height = SELF->glyphH;
    SELF->rows = row + 1;
#undef SELF
}
extern "C" void Label_PlaceLetters(void *, void *, s32);
#pragma fp_contract reset

#pragma cplusplus on
/* Chooses the letters of a line of text. */
void * Label_SetFont(void * arg0_, s32 k) {
    s32 FileData_LoadTexture();
    u8 * arg0 = (u8 *)arg0_;
    typedef struct { u8 a[0x134]; s32 *font; u8 b[0x14]; s32 x, y; u8 c[0x24]; s16 w, h, w2, h2; s32 kind; s32 mode; } S;
    S *p = (S *)arg0;
    p->mode = k;
    switch (k) {
    case 0:
        p->w = 0x10;
        p->h = 0x1C;
        p->w2 = 0x10;
        p->h2 = 0x1C;
        p->x = 0;
        p->y = 2;
        p->kind = 0;
        Picture_SetLinearFilter(p, 0);
        break;
    case 1:
        p->w = 0xE;
        p->h = 0x12;
        p->w2 = 0xE;
        p->h2 = 0x12;
        p->x = 0;
        p->y = 0;
        p->kind = 1;
        Picture_SetLinearFilter(p, 0);
        break;
    case 2:
        p->w = 0x16;
        p->h = 0x1C;
        p->w2 = 0x16;
        p->h2 = 0x1C;
        p->x = 0;
        p->y = 0;
        p->kind = 2;
        Picture_SetLinearFilter(p, 1);
        break;
    }
    if (p->font != 0) {
        switch (p->kind) {
        default:
            p->font[0] = (s32)((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x40000020));
            p->font[1] = (s32)((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x40020060));
            p->font[2] = (s32)((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x400300A0));
            break;
        case 1:
            p->font[0] = (s32)((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x40000020));
            break;
        case 2:
            p->font[0] = (s32)((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x40010060));
            p->font[1] = (s32)((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x400500A0));
            break;
        }
    }
}
#pragma cplusplus reset

/* Tells which picture has a letter. */
extern "C" s32 Label_GetLetterPage(u8 *arg0, s32 arg1) {
    s32 ret = 0;
    switch (*(s32 *)(arg0 + 0x180)) {
    case 0:
        if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & arg1)) { ret = 2; } else if ((u32)arg1 <= 0x284) { ret = 0; } else { ret = 1; }
        break;
    case 2:
        ret = (0x20D - arg1) < 0;
        break;
    }
    return ret;
}

/* Tells the place of a letter inside its picture. */
extern "C" u16 Label_GetLetterPlace(u8 *arg0, u16 arg1) {
    if (*(s32 *)(arg0 + 0x180) == 2) {
        if (arg1 > 0x20D) {
            if (arg1 <= 0x284) {
                arg1 = arg1 - 0x230;
            } else {
                arg1 = arg1 - 0xE40;
            }
        }
    } else {
        if (arg1 > 0x20D) {
            if (arg1 <= 0x254) {
                arg1 = arg1 - 0x20;
            } else if (arg1 <= 0x284) {
                arg1 = arg1 - 0x260;
            } else {
                arg1 = arg1 - 0xE70;
            }
        }
    }
    return arg1;
}

extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;


#pragma cplusplus reset


#pragma auto_inline off
#pragma auto_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on
/* Counts the letters of a text up to its end mark. */
int Text_GetLength(u8 *arg0, u16 *arg1);
#pragma optimize_for_size reset

/* Forgets which colours the text was using. */
void Text_ClearColors(u8 *arg0);

/* Notes a colour the text needs and gives its place in the list. */
u32 Text_UseColor(u8 *arg0, s32 arg1);


#pragma dont_inline off
#pragma dont_inline reset


#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma peephole reset


#pragma peephole reset


#pragma dont_inline reset

#pragma cplusplus on


struct fn_1_1B8064_cls {};
typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off
#pragma dont_inline reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma dont_inline reset


#pragma optimize_for_size reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw off


