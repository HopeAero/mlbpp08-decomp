/* Functions from 0x007114D8 to 0x00713520 of ovl_main. */
#include "common.h"

extern s32 Match_GetGameMode_6D3988(void);
extern s32 Team_GetLeague(s32);


extern void Memory_Delete(void *);
struct TextImage711110;
extern void TextPicture_CopyIn256Tones(struct TextImage711110 *);
extern void TextPicture_CopyIn16Tones(struct TextImage711110 *);
extern void Memory_DeleteArray(void *);
extern void *Memory_NewArray(s32);
extern void *memset(void *, int, u32);
extern void *lbl_1_data_1675A8[4];
extern void Memory_Free(void *);
#pragma cplusplus on
struct V71311C { virtual void vf04(); virtual void vf08(); virtual void vf0C(); };
#pragma cplusplus reset
typedef struct { u32 unk0; void *unk4; u8 unk8_0 : 1; u8 unk8_1 : 1; u8 unk8_rest : 6; } Unk713184;


#pragma function_align 4


#pragma function_align reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline reset


#pragma fp_contract off

#pragma fp_contract reset


#pragma dont_inline on


#pragma dont_inline off


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


#pragma cplusplus on

extern "C" u8 gMem1Heap[];
extern "C" void *Heap_Alloc(void *, s32, s32);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset


#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on


#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset


#pragma dont_inline off

#pragma dont_inline reset


#pragma dont_inline off

#pragma dont_inline reset

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma dont_inline off


#pragma dont_inline reset

#pragma cplusplus reset
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif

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


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#ifndef VOBJ_CLASSES
#define VOBJ_CLASSES
#endif


#pragma dont_inline on

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline on


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on


extern void Memory_DeleteArray(void *);


#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on


#pragma cplusplus on
extern "C" void *fn_1_71311C(void *arg0, s32 arg1);
extern "C" void fn_1_713184(Unk713184 *arg0);
extern "C" void fn_1_713200(Unk713184 *arg0);
extern "C" void *fn_1_71327C(void *arg0, s32 arg1);

#pragma cplusplus reset


#pragma dont_inline reset


#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* a tree of boxes: marks the entries of the leaves that the view touches */
typedef struct { f32 v[4]; } Box71091C __attribute__((aligned(16)));
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma cplusplus reset
#pragma function_align 4

#pragma function_align reset

#pragma dont_inline on

/* a picture that text is drawn on (I8 or I4), and the blocks it owns */
typedef struct {
    void *vt;
    void *block;
    u8 isArray : 1;
    u8 isNew : 1;
} DeferredFree711110;
extern DeferredFree711110 *lbl_8031AAE0;
extern s32 lbl_8031AAE4;
extern s32 lbl_8031AAE8;
extern void *lbl_1_data_167598[];
typedef struct TextImage711110 {
    u32 flags;
    u32 cellWidth;
    u32 cellHeight;
    u32 maxWidth;
    u32 maxHeight;
    u32 width;
    u32 height;
    s32 format;
    u32 style;
    u32 color;
    u32 size;
    void *texObj;
    u8 *pixels;
    void *tlutObj;
    u8 *texels;
    void *palette;
} TextImage711110;
static inline void freeLater711110(void *block) {
    if (block != 0) {
        DeferredFree711110 *pool = lbl_8031AAE0;
        if (pool != 0 && lbl_8031AAE8 < lbl_8031AAE4) {
            DeferredFree711110 *item = &pool[lbl_8031AAE8];
            if (item != 0) {
                item->block = block;
                item->isArray = 1;
                item->isNew = 1;
                item->vt = ((u8 *)lbl_1_data_167598);
            }
            lbl_8031AAE8++;
        }
    }
}
static inline void release711110(TextImage711110 *self) {
    if (self->texObj != 0) {
        if (self->texObj != 0) {
            Memory_DeleteArray(self->texObj);
            self->texObj = 0;
        }
        self->texObj = 0;
    }
    self->size = 0;
    if (self->pixels != 0) {
        freeLater711110(self->pixels);
        self->pixels = 0;
    }
    if (self->texels != 0) {
        freeLater711110(self->texels);
        self->texels = 0;
    }
    self->flags &= ~4;
}
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma dont_inline reset


extern s32 TextPicture_DrawTextIn256Tones(struct TextImage711110 *, s32, s32, s32, u16, u16 *);
extern s32 TextPicture_DrawTextIn16Tones(struct TextImage711110 *, s32, s32, s32, u16, u16 *);
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma function_align 4
/* the sheet cell the letter reader fills: 26 x 32, two pixels in a byte */
extern u32 lbl_1_bss_25788[];
extern u32 __cvt_fp2unsigned(f32); /* f32 to u32, from the compiler library */
extern s32 Glyph_Find(s32, s32);
extern void Glyph_Unpack(s32, void *, s32, s32);
static inline s32 textLength711110(u16 *text) {
    s32 n = 0;
    if (text != 0) {
        while ((*text++ & 0x1FFF) != 0x1FFF) n++;
    }
    return n;
}

/* draws a line of text into an I8 picture */
s32 TextPicture_DrawTextIn256Tones(TextImage711110 *self, s32 x, s32 y, s32 right, u16 bottom, u16 *text) {
    f32 stepX, stepY;
    s32 cellW, cellH;
    u32 penX, penY;
    s32 gapX, gapY;
    s32 columns, rows, count;
    u32 color;
    s32 i;
    u32 row;
    u8 *dst;
    u32 col;

    if ((s32)(self->flags & 7) != 7) return 0;
    penX = x;
    penY = y;
    gapX = 0;
    gapY = 0;
    columns = (self->style & 2) ? textLength711110(text) : 1;
    rows = (self->style & 1) ? textLength711110(text) : 1;
    count = columns > rows ? columns : rows;
    if (columns == 0 || rows == 0) return 0;
    if (self->maxWidth == 0) {
        cellW = (right - x) / columns;
    } else {
        cellW = (right - x) / columns;
        if (cellW > self->maxWidth) cellW = self->maxWidth;
    }
    if (self->maxHeight == 0) {
        cellH = (bottom - y) / rows;
    } else {
        cellH = (bottom - y) / rows;
        if (cellH > self->maxHeight) cellH = self->maxHeight;
    }
    stepX = (f32)self->cellWidth / (f32)cellW;
    stepY = (f32)self->cellHeight / (f32)cellH;
    if (self->style & 0x10) {
        if (self->style & 1) {
            gapX = right - x;
            gapY = (bottom - y - count * cellH) / (count + 1);
        }
        if (self->style & 2) {
            gapY = bottom - y;
            gapX = (right - x - count * cellW) / (count + 1);
        }
    }
    color = self->color << 4;
    for (i = 0; i < count; i++) {
        Glyph_Unpack(Glyph_Find(text[i] & 0x1FFF, 0), ((u8 *)lbl_1_bss_25788), 0x1A, 0x20);
        if (self->style & 0x10) {
            u32 gapRow, gapCol;
            for (gapRow = 0; gapRow < gapY; gapRow++) {
                u8 *gap = self->pixels + penX + self->width * (penY + gapRow);
                for (gapCol = 0; gapCol < gapX; gapCol++) *gap++ = color;
            }
            if (self->style & 2) penX += gapX;
            if (!(self->style & 2)) penY += gapY;
        }
        if (self->style & 4) {
            /* smoothed between the four nearest pixels */
            for (row = 0; row < cellH; ++row) {
                f32 fy;
                f32 dy;
                u32 line1;
                u32 top;
                u32 under;
                u32 line0;
                dst = self->pixels + penX + self->width * (penY + row);
                fy = stepY * row;
                top = __cvt_fp2unsigned(fy);
                under = top + 1;
                line0 = top * 32 / 2;
                line1 = (top + 1) * 32 / 2;
                dy = fy - top;
                if (under >= self->cellHeight) line1 = (self->cellHeight - 1) * 32 / 2;

                for (col = 0; col < cellW; col++) {
                    u32 nextHalf;
                    u32 half;
                    u8 up, down;
                    u8 d;
                    f32 dx;
                    u32 left;
                    u8 c;
                    u8 a;
                    f32 fx;
                    u8 b;
                    u32 next;
                    fx = stepX * col;
                    left = __cvt_fp2unsigned(fx);
                    next = left + 1;
                    dx = fx - left;
                    half = left / 2;
                    nextHalf = next / 2;
                    if (next >= self->cellWidth) nextHalf = (self->cellWidth - 1) / 2;
                    a = (left & 1) ? ((u8 *)lbl_1_bss_25788)[line0 + half] & 0xF : ((u8 *)lbl_1_bss_25788)[line0 + half] >> 4;
                    b = !(left & 1) ? ((u8 *)lbl_1_bss_25788)[line0 + nextHalf] & 0xF : ((u8 *)lbl_1_bss_25788)[line0 + nextHalf] >> 4;
                    c = (left & 1) ? ((u8 *)lbl_1_bss_25788)[line1 + half] & 0xF : ((u8 *)lbl_1_bss_25788)[line1 + half] >> 4;
                    d = !(left & 1) ? ((u8 *)lbl_1_bss_25788)[line1 + nextHalf] & 0xF : ((u8 *)lbl_1_bss_25788)[line1 + nextHalf] >> 4;
                    up = 0.5f + (a * (1.0f - dx) + b * dx);
                    down = 0.5f + (c * (1.0f - dx) + d * dx);
                    *dst++ = color + (u8)(0.5f + (up * (1.0f - dy) + down * dy));
                }
            }
        } else {
            u8 *line;
            u32 plainRow;
            u8 *out;
            u32 plainCol;
            for (plainRow = 0; plainRow < cellH; plainRow++) {
                out = self->pixels + penX + self->width * (penY + plainRow);
                line = &((u8 *)lbl_1_bss_25788)[__cvt_fp2unsigned(stepY * plainRow) * 32 / 2];
                for (plainCol = 0; plainCol < cellW; plainCol++) {
                    u32 at = __cvt_fp2unsigned(stepX * plainCol);
                    u8 value = (at & 1) ? line[at / 2] & 0xF : line[at / 2] >> 4;
                    *out++ = value + color;
                }
            }
        }
        if (self->style & 2) penX += cellW;
        if (!(self->style & 2)) penY += cellH;
    }
    for (; penY < bottom; penY++) {
        u8 *rest = self->pixels + penX + penY * self->width;
        u32 restCol;
        for (restCol = penX; restCol < right; restCol++) *rest++ = color;
    }
    TextPicture_CopyIn256Tones(self);
    return 1;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
#pragma function_align 4
/* draws a line of text into an I4 picture, two pixels in a byte */
s32 TextPicture_DrawTextIn16Tones(TextImage711110 *self, s32 x, s32 y, s32 right, u16 bottom, u16 *text) {
    s32 cellW;
    s32 cellH;
    u32 odd;
    s32 columns, rows, count;
    u32 penX;
    u32 penY;
    s32 gapX;
    f32 stepX, stepY;
    s32 gapY;
    s32 i;
    u32 row;
    u8 *dst;
    u32 col;

    if ((s32)(self->flags & 7) != 7) return 0;
    penX = x;
    penY = y;
    gapX = 0;
    gapY = 0;
    columns = (self->style & 2) ? textLength711110(text) : 1;
    rows = (self->style & 1) ? textLength711110(text) : 1;
    count = columns > rows ? columns : rows;
    if (columns == 0 || rows == 0) return 0;
    if (self->maxWidth == 0) {
        cellW = (right - x) / columns;
    } else {
        cellW = (right - x) / columns;
        if (cellW > self->maxWidth) cellW = self->maxWidth;
    }
    if (self->maxHeight == 0) {
        cellH = (bottom - y) / rows;
    } else {
        cellH = (bottom - y) / rows;
        if (cellH > self->maxHeight) cellH = self->maxHeight;
    }
    stepX = (f32)self->cellWidth / (f32)cellW;
    stepY = (f32)self->cellHeight / (f32)cellH;
    if (self->style & 0x10) {
        if (self->style & 1) {
            gapX = right - x;
            gapY = (bottom - y - count * cellH) / (count + 1);
        }
        if (self->style & 2) {
            gapY = bottom - y;
            gapX = (right - x - count * cellW) / (count + 1);
        }
    }
    for (i = 0; i < count; i++) {
        Glyph_Unpack(Glyph_Find(text[i] & 0x1FFF, 0), ((u8 *)lbl_1_bss_25788), 0x1A, 0x20);
        if (self->style & 0x10) {
            u32 gapRow, gapCol;
            for (gapRow = 0; gapRow < gapY; gapRow++) {
                u32 at;
                u32 gapOdd;
                u8 *gap;
                at = penX + self->width * (penY + gapRow);
                gap = self->pixels + at / 2;
                gapOdd = at & 1;
                for (gapCol = 0; gapCol < gapX; gapCol++) {
                    if (gapOdd & 1) {
                        *gap &= 0xF0;
                        gap++;
                    } else {
                        *gap &= 0x0F;
                    }
                    gapOdd++;
                }
            }
            if (self->style & 2) penX += gapX;
            if (!(self->style & 2)) penY += gapY;
        }
        if (self->style & 4) {
            /* smoothed between the four nearest pixels */
            for (row = 0; row < cellH; ++row) {
                u32 at;
                u32 line1;
                u32 under;
                f32 dy;
                u32 top;
                u32 line0;
                f32 fy;
                at = penX + self->width * (penY + row);
                dst = self->pixels + at / 2;
                fy = stepY * row;
                top = __cvt_fp2unsigned(fy);
                under = top + 1;
                line0 = top * 32 / 2;
                line1 = (top + 1) * 32 / 2;
                dy = fy - top;
                if (under >= self->cellHeight) line1 = (self->cellHeight - 1) * 32 / 2;
                odd = at & 1;
                for (col = 0; col < cellW; col++) {
                    u32 nextHalf;
                    f32 dx;
                    u32 half;
                    u8 b;
                    u8 d;
                    u8 c;
                    u8 a;
                    f32 fx;
                    u32 up, down;
                    u32 left;
                    u32 next;
                    fx = stepX * col;
                    left = __cvt_fp2unsigned(fx);
                    next = left + 1;
                    dx = fx - left;
                    half = left / 2;
                    nextHalf = next / 2;
                    if (next >= self->cellWidth) nextHalf = (self->cellWidth - 1) / 2;
                    a = (left & 1) ? ((u8 *)lbl_1_bss_25788)[line0 + half] & 0xF : ((u8 *)lbl_1_bss_25788)[line0 + half] >> 4;
                    b = !(left & 1) ? ((u8 *)lbl_1_bss_25788)[line0 + nextHalf] & 0xF : ((u8 *)lbl_1_bss_25788)[line0 + nextHalf] >> 4;
                    c = (left & 1) ? ((u8 *)lbl_1_bss_25788)[line1 + half] & 0xF : ((u8 *)lbl_1_bss_25788)[line1 + half] >> 4;
                    d = !(left & 1) ? ((u8 *)lbl_1_bss_25788)[line1 + nextHalf] & 0xF : ((u8 *)lbl_1_bss_25788)[line1 + nextHalf] >> 4;
                    up = (u8)(0.5f + (a * (1.0f - dx) + b * dx));
                    down = (u8)(0.5f + (c * (1.0f - dx) + d * dx));
                    if (odd & 1) {
                        u8 v;
                        *dst &= 0xF0;
                        v = (u8)(0.5f + (up * (1.0f - dy) + down * dy));
                        *dst = *dst | v;
                        dst++;
                    } else {
                        u8 v;
                        *dst &= 0x0F;
                        v = (u8)(0.5f + (up * (1.0f - dy) + down * dy));
                        *dst = *dst | (v << 4);
                    }
                    odd++;
                }
            }
        } else {
            u8 *line;
            u32 odd;
            u32 plainRow;
            u8 *out;
            u32 plainCol;
            u32 at;
            for (plainRow = 0; plainRow < cellH; plainRow++) {
                at = penX + self->width * (penY + plainRow);
                out = self->pixels + at / 2;
                line = &((u8 *)lbl_1_bss_25788)[__cvt_fp2unsigned(stepY * plainRow) * 32 / 2];
                odd = at & 1;
                for (plainCol = 0; plainCol < cellW; plainCol++) {
                    u32 left = __cvt_fp2unsigned(stepX * plainCol);
                    u8 value = (left & 1) ? line[left / 2] & 0xF : line[left / 2] >> 4;
                    if (odd & 1) {
                        *out = (*out & 0xF0) | value;
                        out++;
                    } else {
                        *out = value << 4;
                    }
                    odd++;
                }
            }
        }
        if (self->style & 2) penX += cellW;
        if (!(self->style & 2)) penY += cellH;
    }
    for (; penY < bottom; penY++) {
        u32 restOdd;
        u32 at;
        u8 *rest;
        u32 restCol;
        at = penX + penY * self->width;
        rest = self->pixels + at / 2;
        restOdd = at & 1;
        for (restCol = penX; restCol < right; restCol++) {
            if (restOdd & 1) {
                *rest &= 0xF0;
                rest++;
            } else {
                *rest &= 0x0F;
            }
            restOdd++;
        }
    }
    TextPicture_CopyIn16Tones(self);
    return 1;
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* bytes of a picture of this format */
static inline u32 textureSize711110(const TextImage711110 *self) {
    u32 size;
    switch (self->format) {
    case 0:
        size = self->width * self->height * 4;
        break;
    case 1:
        size = self->width * self->height * 3;
        break;
    case 2:
        size = self->width * self->height * 2;
        break;
    case 0x13:
        size = self->width * self->height;
        break;
    case 0x14:
        size = self->width * self->height / 2;
        break;
    default:
        size = 0;
        break;
    }
    return size;
}
/* I8: tiles of 8 x 4 */
void TextPicture_CopyIn256Tones(TextImage711110 *self) {
    u8 *dst = self->texels;
    u32 y, x;
    s32 row, col;
    for (y = 0; y < self->height; y += 4) {
        for (x = 0; x < self->width; x += 8) {
            for (row = 0; row < 4; row++) {
                for (col = 0; col < 8; col++) *dst++ = self->pixels[x + col + self->width * (y + row)];
            }
        }
    }
    DCFlushRange(self->texels, textureSize711110(self));
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)

/* I4: tiles of 8 x 8, two pixels in a byte */
void TextPicture_CopyIn16Tones(TextImage711110 *self) {
    u8 *dst = self->texels;
    u32 y, x;
    s32 row, col;
    for (y = 0; y < self->height; y += 8) {
        for (x = 0; x < self->width; x += 8) {
            for (row = 0; row < 8; row++) {
                for (col = 0; col < 8; col += 2) dst[col / 2] = self->pixels[((y + row) * self->width + x + col) >> 1];
                dst += 4;
            }
        }
    }
    DCFlushRange(self->texels, textureSize711110(self));
}
#pragma pop


#pragma opt_optimizecontrolflow off
typedef struct { s32 flags; u8 a[0x10]; u32 w; u32 h; s32 fmt; u8 b[0xC]; void *obj; u8 *src; u8 c[4]; void *dst; } Img71275C;
typedef struct { u16 h; u16 w; s32 fmt; void *data; s32 a; s32 b; s32 c; s32 d; f32 lod; u8 e; u8 f; u8 g; u8 i; } Tpl71275C;
/* Gives a text picture ready to be drawn. */
void *TextPicture_GetTexture(Img71275C *m) {
    s32 f;
    Tpl71275C *t;
    u32 size;
    if ((m->flags & 6) != 6) return 0;
    if (m->fmt == 0x13) goto f13;
    if (m->fmt == 0x14) goto f14;
    if (m->fmt == 0) goto z0;
    if (m->fmt == 1) goto z1;
    if (m->fmt == 2) goto z2;
    goto done;
f13: f = 9; goto done;
f14: f = 8; goto done;
z0: return 0;
z1: return 0;
z2: return 0;
done:
    t = (Tpl71275C *)m->obj;
    t->h = m->h;
    t->w = m->w;
    t->fmt = f;
    t->data = m->dst;
    t->a = 0;
    t->b = 0;
    t->c = 1;
    t->d = 1;
    t->lod = 0.0f;
    t->e = 0;
    t->f = 0;
    t->g = 0;
    t->i = 0;
    if (m->fmt == 0) goto s0;
    if (m->fmt == 1) goto s1;
    if (m->fmt == 2) goto s2;
    if (m->fmt == 0x13) goto s13;
    if (m->fmt == 0x14) goto s14;
    goto none;
s0: size = m->w * m->h * 4; goto end;
s1: size = m->w * m->h * 3; goto end;
s2: size = m->w * m->h * 2; goto end;
s13: size = m->w * m->h; goto end;
s14: size = m->w * m->h / 2; goto end;
none: size = 0;
end:
    DCFlushRange(m->dst, size);
    return m->obj;
}
#pragma opt_optimizecontrolflow reset
#pragma push
#pragma use_lmw_stmw on
#pragma function_align 4

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct {
    u16 count;
    u8 unk2;
    u8 unk3;
    s32 format;
    u16 *colors;
} Palette711110;
static inline s32 makePalette711110(TextImage711110 *self, u32 size) {
    if (self->tlutObj == 0) {
        self->tlutObj = Heap_Alloc(gMem1Heap, 0x10, 0x20);
        if (self->tlutObj == 0) return 0;
        memset(self->tlutObj, 0, 0x10);
    }
    if (self->palette == 0) {
        self->palette = Heap_Alloc(gMem1Heap, size, 0x20);
        if (self->palette == 0) return 0;
        memset(self->palette, 0, size);
    }
    return 1;
}
/* palettes (RGB5A3) that go from the first color to the second, by way of the third if there is one */
void *TextPicture_MakePalette(TextImage711110 *self, s32 is256, s32 unused, u32 *colors) {
    s32 dr;
    s32 dg;
    s32 db;
    u32 *tone;
    s32 da;
    s32 size;
    Palette711110 *palette;
    int i;
    s32 count;
    count = 256;
    if (is256 == 0) count = 16;
    size = count * 2;
    if (!makePalette711110(self, size)) return 0;
    palette = (Palette711110 *)self->tlutObj;
    palette->count = count;
    palette->unk2 = 0;
    palette->unk3 = 0;
    palette->format = 2;
    palette->colors = (u16 *)self->palette;
    for (i = 0, tone = colors; i < count / 16; i++, tone += 3) {
        s32 r0;
        s32 g0;
        s32 b0;
        s32 a0;
        s32 r2;
        s32 g2;
        s32 b2;
        s32 a2;
        s32 step;
        u16 *out;
        r0 = tone[0] & 0xFF;
        g0 = (tone[0] >> 8) & 0xFF;
        b0 = (tone[0] >> 16) & 0xFF;
        a0 = tone[0] >> 24;
        dr = (tone[1] & 0xFF) - r0;
        dg = ((tone[1] >> 8) & 0xFF) - g0;
        db = ((tone[1] >> 16) & 0xFF) - b0;
        da = (tone[1] >> 24) - a0;
        r2 = tone[2] & 0xFF;
        g2 = (tone[2] >> 8) & 0xFF;
        b2 = (tone[2] >> 16) & 0xFF;
        a2 = tone[2] >> 24;
        out = &palette->colors[i * 16];
        for (step = 0; step < 16; step++) {
            s32 b;
            s32 g;
            s32 a;
            s32 r;
            if (tone[2] != 0 && 2 <= step && step <= 12) {
                if (step <= 8) {
                    r = r2 * step / 8 + r0 * (8 - step) / 8;
                    g = g2 * step / 8 + g0 * (8 - step) / 8;
                    b = b2 * step / 8 + b0 * (8 - step) / 8;
                    a = a2 * step / 8 + a0 * (8 - step) / 8;
                } else {
                    s32 k = step - 9;
                    r = r2 * (5 - k) / 5 + (r0 + dr * step / 15) * k / 5;
                    g = g2 * (5 - k) / 5 + (g0 + dg * step / 15) * k / 5;
                    b = b2 * (5 - k) / 5 + (b0 + db * step / 15) * k / 5;
                    a = a2 * (5 - k) / 5 + (a0 + da * step / 15) * k / 5;
                }
            } else {
                r = r0 + dr * step / 15;
                g = g0 + dg * step / 15;
                b = b0 + db * step / 15;
                a = a0 + da * step / 15;
            }
            a *= 2;
            if (a >= 0xFF) {
                out[step] = 0x8000 | (r >> 3 << 10) | (g >> 3 << 5) | (b >> 3);
            } else {
                out[step] = ((b >> 4) | ((g >> 4) << 4)) | (((a >> 5) << 12) | ((r >> 4) << 8));
            }
        }
    }
    DCFlushRange(self->palette, size);
    return self->tlutObj;
}
#pragma pop
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
#pragma ppc_iro_level 1
/* Gets the memory of a text picture and clears it. */
s32 TextPicture_AllocBuffers(TextImage711110 *self, u32 size) {
    u32 words, bytes;
    u32 i;
    u32 *word;
    u8 *byte;
    u32 *clear;
    u8 *fill;
    release711110(self);
    self->texObj = Memory_NewArray(0x24);
    self->pixels = (u8 *)Memory_NewArray(size);
    self->texels = (u8 *)Memory_NewArray(size);
    if (self->texObj == 0) return 0;
    if (self->pixels == 0) return 0;
    if (self->texels == 0) return 0;
    memset(self->texObj, 0, 0x24);
    memset(self->pixels, 0, size);
    memset(self->texels, 0, size);
    self->size = size;
    words = size >> 2;
    word = (u32 *)self->pixels;
    for (i = 0; i < words; i++) *word++ = 0;
    bytes = size & 3;
    byte = (u8 *)word;
    for (i = 0; i < bytes; i++) *byte++ = 0;
    clear = (u32 *)self->texels;
    for (i = 0; i < words; i++) *clear++ = 0;
    fill = (u8 *)clear;
    for (i = 0; i < bytes; i++) *fill++ = 0;
    return 1;
}
#pragma ppc_iro_level reset
#pragma function_align reset
#pragma inline_depth(smart)
#pragma dont_inline reset


#pragma cplusplus on
extern "C" void *fn_1_71311C(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = lbl_1_data_1675A8;
        ((V71311C *)arg0)->vf08();
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void fn_1_713184(Unk713184 *arg0) {
    if (arg0->unk4 != 0) {
        if (arg0->unk8_1) {
            if (arg0->unk8_0) {
                Memory_DeleteArray(arg0->unk4);
            } else {
                Memory_Delete(arg0->unk4);
            }
        } else {
            Memory_Free(arg0->unk4);
        }
        arg0->unk4 = 0;
        arg0->unk8_0 = 0;
    }
}

void fn_1_713200(Unk713184 *arg0) {
    if (arg0->unk4 != 0) {
        if (arg0->unk8_1) {
            if (arg0->unk8_0) {
                Memory_DeleteArray(arg0->unk4);
            } else {
                Memory_Delete(arg0->unk4);
            }
        } else {
            Memory_Free(arg0->unk4);
        }
        arg0->unk4 = 0;
        arg0->unk8_0 = 0;
    }
}

#pragma cplusplus on
extern "C" void *fn_1_71327C(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            *(void **)arg0 = lbl_1_data_1675A8;
            ((V71311C *)arg0)->vf08();
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 fn_1_7132E8(s32 arg0) {
    return Team_GetLeague(arg0);
}

/* Tells the real league of a club outside Season and MLB Life: 0 American, 1 National, 2 none. */
s32 Team_GetMlbLeague(s32 arg0) {
    s32 r = Match_GetGameMode_6D3988();
    if (r != 1 && r != 11) {
        if (1 <= arg0 && arg0 <= 14) {
            return 0;
        }
        if (15 <= arg0 && arg0 <= 30) {
            return 1;
        }
        if (arg0 == 31) {
            return 0;
        }
        if (arg0 == 32) {
            return 1;
        }
    }
    return 2;
}

void * lbl_1_data_1675A8[4] = { 0, 0, (void *)fn_1_71311C, (void *)fn_1_713184 };
/* Tells the city of a club, as the number the Original Team screen uses. */
s32 Team_GetCity(u32 arg0) {
    switch (arg0) {
    case 3:
    case 17: return 0x10;
    case 2: return 4;
    case 1: return 3;
    case 5: return 0x1B;
    case 4: return 0x19;
    case 10: return 0xF;
    case 7: return 7;
    case 6:
    case 20: return 5;
    case 8: return 9;
    case 9: return 0xD;
    case 13: return 0x16;
    case 11: return 0;
    case 12: return 0x11;
    case 14: return 0x18;
    case 18: return 0x12;
    case 15: return 2;
    case 16: return 0xA;
    case 19: return 0x1A;
    case 25: return 0x17;
    case 23: return 0xE;
    case 22: return 0xB;
    case 21: return 6;
    case 24: return 0x13;
    case 26: return 1;
    case 28: return 0xC;
    case 27: return 8;
    case 30: return 0x15;
    case 29: return 0x14;
    }
    return 0x7F;
}

/* Tells which club of the other league is the natural rival of a club. */
s32 Team_GetInterleagueRival(s32 arg0) {
    switch (arg0) {
    case 25: return 9;
    case 9: return 25;
    case 6: return 20;
    case 20: return 6;
    case 3: return 17;
    case 17: return 3;
    case 4: return 16;
    case 16: return 4;
    case 11: return 28;
    case 28: return 11;
    case 12: return 30;
    case 30: return 12;
    case 14: return 22;
    case 22: return 14;
    }
    return 0x92;
}

extern void *lbl_1_data_167598[4];
u32 lbl_1_bss_25788[128];
