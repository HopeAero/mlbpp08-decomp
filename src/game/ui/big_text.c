/* Functions from 0x001B024C to 0x001D7B94 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void Memory_Delete(void *);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CF4;
extern int Text_GetLength(u8 *, u16 *);
extern u32 FileData_LoadPalette(int, u32);
extern void Picture_SetData(void *, void *);

extern void *Memory_New(u32);
/* Constants of the event sequence in SuccessGameOver_PlayPictures */
typedef struct { f32 one; f64 fadeOut; f32 zero; f32 speed; f64 fadeIn; } K1BBA64;

void Screen_AttachNode(void *, s32);
struct Rod32_145D8 { s32 w[8]; };
extern const struct Rod32_145D8 lbl_1_rodata_14C88;
extern void *lbl_1_data_44F68[];
extern void Memory_DeleteArray(void *);
extern void *TextBase_Destroy(void *, s32);

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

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

extern void Quad_SetCornerColor(void *, s32, f32 *);

#pragma cplusplus reset

extern void DeferredFree_Add(void *);
extern void *lbl_1_data_44F18[];
extern u8 lbl_1_data_41010[15620];
extern u8 lbl_1_data_44D14[516];
extern void *FileData_GetAddress(s32, s32);
void *Memory_NewArray(s32);
void BigText_SetSize(void *, s32);
static inline void Clr1B4740(void **pp) {
    *pp = 0;
}

/* Starts darkening or clearing the screen, from one strength to another in some frames. */
void ScreenShade_Fade(f32 *o, s32 a, f32 x, f32 y) {
    f32 t[4] __attribute__((aligned(16)));
    s32 i;
    f64 w = x;
    f32 x3, x2, x1, x0;
    x0 = o[0x100 / 4]; x1 = o[0x104 / 4]; x2 = o[0x108 / 4]; x3 = o[0x10c / 4];
    t[0] = x0; t[1] = x1; t[2] = x2; t[3] = x3;
    o[0x120 / 4] = x0; o[0x124 / 4] = x1; o[0x128 / 4] = x2;
    o[0x110 / 4] = x0; o[0x114 / 4] = x1; o[0x118 / 4] = x2;
    o[0x11c / 4] = x;
    o[0x12c / 4] = y;
    *(s32 *)&o[0x134 / 4] = a;
    *(s32 *)&o[0x130 / 4] = 0;
    o[0x100 / 4] = x0; o[0x104 / 4] = x1; o[0x108 / 4] = x2;
    o[0x10c / 4] = w;
    for (i = 0; i < 4; i++) {
        Quad_SetCornerColor(o, i, &o[0x100 / 4]);
    }
    *(u8 *)&o[0x138 / 4] = 1;
}

extern void *BigText_Create(void *, s32);
extern void *Label_SetFont(void *, s32);
extern void *TextBase_Create(u8 *);
#pragma cplusplus on
struct V1B68B0 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32, s32);
};
struct V1B4550 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32, s32);
};
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
/* Makes a text with big letters and puts it on a screen. */
extern "C" void *BigText_Add(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_New(0x1D0);
    if (p != 0) {
        p = BigText_Create(p, arg4);
    }
    if (p != 0) {
        if (arg3 != 1) {
            M2C_FIELD(p, s32 *, 0x17C) = 1;
        } else {
            M2C_FIELD(p, s32 *, 0x17C) = 2;
        }
        if (((V1B4550 *)p)->vf44(arg1, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((V1B4550 *)p)->vf08(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}

/* Sets up a text with big letters. */
void *BigText_Create(void *arg0, s32 arg1) {
    TextBase_Create((u8 *)arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_44F18);
    *(s32 *)((u8 *)arg0 + 0x194) = arg1;
    *(s32 *)((u8 *)arg0 + 0x198) = 0;
    *(void **)((u8 *)arg0 + 0x19C) = (arg1 == 1) ? (void *)FileData_GetAddress(0xED7, 0x40000020) : (void *)lbl_1_data_41010;
    *(void **)((u8 *)arg0 + 0x1A0) = (arg1 == 1) ? 0 : lbl_1_data_44D14;
    *(s32 *)((u8 *)arg0 + 0x1A4) = 3;
    *(u8 *)((u8 *)arg0 + 0x1A8) = 0;
    *(s16 *)((u8 *)arg0 + 0x1AA) = 0x1A;
    *(s16 *)((u8 *)arg0 + 0x1AC) = 0x20;
    *(s16 *)((u8 *)arg0 + 0x1AE) = 0;
    *(s16 *)((u8 *)arg0 + 0x1B0) = 0;
    *(s16 *)((u8 *)arg0 + 0x1B2) = 0;
    *(s32 *)((u8 *)arg0 + 0x1B4) = 0;
    *(s32 *)((u8 *)arg0 + 0x1B8) = 0;
    *(s32 *)((u8 *)arg0 + 0x1BC) = 0;
    *(s32 *)((u8 *)arg0 + 0x178) = 0;
    *(s32 *)((u8 *)arg0 + 0x17C) = 1;
    *(s32 *)((u8 *)arg0 + 0x180) = 0;
    *(s32 *)((u8 *)arg0 + 0x184) = 0;
    *(s32 *)((u8 *)arg0 + 0x188) = 0;
    *(s32 *)((u8 *)arg0 + 0x18C) = 0;
    *(u8 *)((u8 *)arg0 + 0x190) = 0;
    *(u8 *)((u8 *)arg0 + 0x1C0) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C4) = 0;
    *(void **)((u8 *)arg0 + 0x1BC) = Memory_NewArray(0x200);
    BigText_SetSize(arg0, 3);
    return arg0;
}

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Frees a text with big letters. */
void *BigText_Destroy(void *arg0, s32 arg1) {
    u32 i;
    long off;
    register u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        *(void **)self = ((u8 *)lbl_1_data_44F18);
        if (M2C_FIELD(arg0, void **, 0x1C4) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x1C4));
            M2C_FIELD(arg0, void **, 0x1C4) = 0;
        }
        if (M2C_FIELD(arg0, void **, 0x1BC) != 0) {
            Memory_DeleteArray(M2C_FIELD(arg0, void **, 0x1BC));
            M2C_FIELD(arg0, void **, 0x1BC) = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 8) {
            void **pp;
            u8 *q = self + off;
            pp = (void **)(q + 0x180);
            if (*(void **)(q + 0x180) != 0) {
                if (*(void **)(q + 0x180) != 0) {
                    DeferredFree_Add(*(void **)(q + 0x180));
                    q = self + off;
                    *(void **)(q + 0x180) = 0;
                    pp = (void **)(q + 0x180);
                }
                *pp = 0;
                *(void **)(q + 0x184) = 0;
            }
        }
        TextBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

extern u8 gMem2Heap[32];
extern void *Heap_Alloc(void *, s32, s32);
extern void *memset(void *, int, unsigned long);
extern s32 BigText_Allocate(void *arg0, s32 n, s16 kind);
#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
/* Gets the memory for a text of up to so many letters. */
extern "C" s32 BigText_Allocate(void *arg0, s32 n, s16 kind) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
    };
    typedef struct { u32 sig; s32 size; s32 r; s16 w, h, x, y; s32 r2; void *a, *b, *c; } H;
    typedef struct { void *a, *b; } Buf;
    typedef struct { s16 a, b; s32 c; u8 r[0x1C]; } Row;
    typedef struct { u8 a[0x40]; f32 w, h; u8 b[0xAC]; H hd; u8 c[8]; struct { s32 n; void *p; } t0; struct { s32 r; void *p; } t1; void *x130; s32 *x134; void *x138; s32 n; u8 d[8]; s16 kind; u8 e[0x32]; u32 cnt; Buf buf[3]; s32 rows; u8 f[0x24]; u8 x1C0; u8 g[3]; Row *x1C4; } S;
    S *p = (S *)arg0;
    s32 k;
    s32 i;
    s32 j;
    s32 size;
    p->n = n;
    p->kind = kind;
    if (n > 0x200) {
        return 0;
    }
    p->rows = (n + 15) / 16;
    for (i = 0; i < 2u; i++) {
        if (p->buf[i].a != 0) {
            if (p->buf[i].a != 0) {
                DeferredFree_Add(p->buf[i].a);
                p->buf[i].a = 0;
            }
            p->buf[i].a = 0;
            p->buf[i].b = 0;
        }
    }
    if (p->n == 6) {
        for (j = 0; j < p->cnt; j++) {
            p->buf[j].a = (void *)Heap_Alloc(&gMem2Heap, 0x1000, 0x20);
            memset(p->buf[j].a, 0, 0x1000);
            p->buf[j].b = p->buf[j].a;
        }
        p->x1C0 = 1;
    } else {
        size = p->rows << 13;
        for (k = 0; k < p->cnt; k++) {
            p->buf[k].a = (void *)Heap_Alloc(&gMem2Heap, size, 0x20);
            if (p->buf[k].a == 0) {
                return 0;
            }
            memset(p->buf[k].a, 0, size);
            p->buf[k].b = p->buf[k].a;
        }
        p->x1C0 = 0;
    }
    if (p->x134 != 0) {
        Memory_DeleteArray(p->x134);
        p->x134 = 0;
    }
    p->x134 = (s32 *)Memory_NewArray((p->rows + 1) * 4);
    if (p->x134 == 0) {
        return 0;
    }
    memset(p->x134, 0, (p->rows + 1) * 4);
    if (p->x1C4 != 0) {
        Memory_DeleteArray(p->x1C4);
        p->x1C4 = 0;
    }
    p->x1C4 = (Row *)Memory_NewArray((p->rows + 1) * 0x24);
    if (p->x1C4 == 0) {
        return 0;
    }
    memset(p->x1C4, 0, (p->rows + 1) * 0x24);
    for (k = 0; (u32)k < (u32)(p->rows + 1); k++) {
        p->x1C4[k].b = 0x80;
        p->x1C4[k].a = 0x80;
        p->x1C4[k].c = 8;
    }
    if (p->x138 != 0) {
        Memory_DeleteArray(p->x138);
        p->x138 = 0;
    }
    p->x138 = (void *)Memory_NewArray(0x20);
    if (p->x138 == 0) {
        return 0;
    }
    memset(p->x138, 0, 0x20);
    ((V *)p)->v48();
    if (p->x130 != 0) {
        Memory_DeleteArray(p->x130);
        p->x130 = 0;
    }
    p->x130 = (void *)Memory_NewArray((p->n + 1) * 0x1C);
    if (p->x130 == 0) {
        return 0;
    }
    memset(p->x130, 0, (p->n + 1) * 0x1C);
    memset(&p->hd, 0, 0x2C);
    memset(&p->t0, 0, 8);
    memset(&p->t1, 0, 8);
    p->hd.sig = 0x53555246;
    p->hd.size = 0x2C;
    p->hd.w = (s32)p->w;
    p->hd.h = (s32)p->h;
    p->hd.x = 100;
    p->hd.y = 100;
    p->hd.a = p->x130;
    p->hd.b = &p->t0;
    p->hd.c = &p->t1;
    p->t0.n = 0;
    p->t0.p = p->x134;
    p->t1.p = p->x138;
    Picture_SetData(p, &p->hd);
    return 1;
}
extern "C" void Picture_Draw(void *);
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

/* Draws the text and changes to the other page of letters if it was rewritten. */
void BigText_Draw(void *arg0) {
    Picture_Draw(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x190) != 0) {
        M2C_FIELD(arg0, u32 *, 0x178) += 1;
        if (M2C_FIELD(arg0, u32 *, 0x178) >= M2C_FIELD(arg0, u32 *, 0x17C)) {
            M2C_FIELD(arg0, u32 *, 0x178) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x190) = 0;
    }
}

#pragma cplusplus on
extern "C" void BigText_PaintLetters(u8 *, u16 *, s32);
extern "C" const u16 lbl_1_rodata_14CEC;
extern "C" u8 lbl_1_data_790E0[];
extern "C" u8 lbl_1_data_742A0[];
#pragma ppc_iro_level 0
/* Writes a text of up to so many letters. */
extern "C" s32 BigText_SetLetters(u8 *arg0, u16 *arg1, u32 arg2) {
    struct Obj1B4C4C {
        u8 pad0[0x194];
        s32 f194;
        s32 f198;
        u8 *f19C;
        u8 *f1A0;
        u8 pad1A4[4];
        u8 f1A8;
        u8 pad1A9[0xB];
        u8 *f1B4;
        void *f1B8;
    };
    Obj1B4C4C *self = (Obj1B4C4C *)arg0;
    s32 len = Text_GetLength(arg0, arg1);
    s32 rows;
    u16 m;
    len = ((u32)len < arg2) ? len : arg2;
    if (len == -1) {
        return -1;
    }
    rows = (len + 15) / 16;
    m = *arg1 & lbl_1_rodata_14CF4;
    self->f198 = rows;
    if (m < lbl_1_rodata_14CEE || m >= lbl_1_rodata_14CEC) {
        self->f1B4 = self->f19C + 4;
        self->f1B8 = (self->f194 == 1) ? FileData_GetAddress(0xED7, 0x40003D40) : (void *)lbl_1_data_790E0;
        self->f1A8 = 0;
    } else {
        self->f1B4 = self->f1A0 + 4;
        self->f1B8 = (self->f194 == 1) ? NULL : (void *)lbl_1_data_742A0;
        self->f1A8 = 1;
    }
    BigText_PaintLetters(arg0, arg1, len);
    return len;
}
#pragma ppc_iro_level reset
extern "C" s32 BigText_SetLetters(u8 *arg0, u16 *arg1, u32 arg2);
#pragma cplusplus reset

extern const u8 lbl_1_rodata_14C80[8];
extern const s32 lbl_1_rodata_14CF8;
extern const s32 lbl_1_rodata_14CFC;
extern void *Engine_GetGraphics(void);
extern void *Gfx_GetTextures(void *);
extern void TexSet_InvalidateAll_80053914(void *, void *);
extern void *memcpy(void *, const void *, unsigned long);
#pragma cplusplus on
extern "C" void Text_ClearColors(u8 *arg0);
extern "C" u32 Text_UseColor(u8 *arg0, s32 arg1);
extern "C" u8 *Glyph_Unpack(u8 *src, u8 *dst, s32 width, s32 height);
extern "C" void Image_ConvertToTiles(void *self, u8 *src, u8 *dst, u32 mode);
/* Writes a whole text. */
extern "C" void BigText_SetText(fn_1_1B4D8C_cls *arg0, s32 arg1) {
    arg0->vf38(arg1, arg0->f13C);
}

/* Chooses the size of the letters. */
extern "C" void BigText_SetSize(void *p_, s32 k) {
    typedef struct { u8 a[0x14C]; s32 x, y; u8 b[0x40]; s32 mode; u8 c[0xC]; s32 kind; u8 d[2]; s16 w, h; } S;
    S *p = (S *)p_;
    if (p->mode == 1) {
        p->w = 0x15;
        p->h = 0x1A;
        p->x = -3;
        p->y = -3;
        return;
    }
    p->kind = k;
    switch (k) {
    case 3:
        p->w = 0x19;
        p->h = 0x1E;
        p->x = -4;
        p->y = 0;
        break;
    case 4:
        p->w = 0x1A;
        p->h = 0x1E;
        p->x = 0;
        p->y = 0;
        break;
    case 5:
        p->w = 0x15;
        p->h = 0x1A;
        p->x = -2;
        p->y = 0;
        break;
    case 6:
        p->w = 0x16;
        p->h = 0x1E;
        p->x = 0;
        p->y = 0;
        break;
    case 7:
        p->w = 0x12;
        p->h = 0x1E;
        p->x = 0;
        p->y = 0;
        break;
    case 8:
        p->w = 0x12;
        p->x = 0;
        p->y = 0;
        break;
    }
}

#pragma fp_contract off
#pragma opt_common_subs off
// glyph sizes of the fonts of this file (its first constants)
const s32 lbl_1_rodata_14C20[19] = { 26, 32, 25, 30, 21, 26, 21, 26, 18, 16, 18, 22, 11, 28, 4, 4, 16, 64, 128 };
typedef struct {
    s32 x0;
    s16 left, top, right, bottom;
    s16 u0, v0, u1, v1;
    u8 color[4];
    u8 page;
    u8 palette;
    u8 pad[2];
} Quad_1B4EC4;
typedef struct { s16 a, b; s32 c; u8 *image; u8 r[0x18]; } Page_1B4EC4;
typedef struct { u8 *mem; u8 *image; } Buffer_1B4EC4;
typedef struct {
    u8 a[0x10A];
    u16 quadCount;
    u8 b[0x120 - 0x10C];
    s32 pageCount;
    u8 c[0x130 - 0x124];
    Quad_1B4EC4 *quads;
    Page_1B4EC4 **pageList;
    u8 d[0x140 - 0x138];
    f32 originX, originY;
    u16 columns;
    u8 e[2];
    s32 spacing, leading;
    u8 f[0x178 - 0x154];
    s32 current;
    s32 bufferCount;
    Buffer_1B4EC4 buffers[2];
    u8 changed;
    u8 g[3];
    s32 mode;
    s32 pages;
    u8 h[8];
    s32 kind;
    u8 kanji;
    u8 i;
    u16 width, height;
    u16 textWidth, lineHeight, rows;
    u8 *offsets;
    u8 *glyphs;
    u8 *work;
    u8 tileMode;
    u8 k[3];
    Page_1B4EC4 *pageData;
} Self_1B4EC4;
static inline u8 *Image_1B4EC4(Self_1B4EC4 *self, s32 page) {
    return self->buffers[self->current].image + page * 0x2000;
}
static inline u8 *Line_1B4EC4(Self_1B4EC4 *self, s32 page, s32 at) {
    return self->buffers[self->current].image + page * 0x2000 + at;
}
static inline u8 *Work_1B4EC4(Self_1B4EC4 *self, s32 at) {
    return self->work + at;
}
/* Paints each letter in the picture and places it on its line. */
extern "C" void BigText_PaintLetters(u8 *arg0, u16 *text, s32 length) {
    u8 buffer[0x2000];
    Self_1B4EC4 *self = (Self_1B4EC4 *)arg0;
    u16 *src = text;
    s32 page;
    s32 i;
    s32 palette;
    s32 column;
    s32 row;
    s32 half;
    s32 line;
    s32 cellX;
    s32 cellY;
    u16 code;
    u8 *entry;
    u32 offset;
    Quad_1B4EC4 *quad;

    Text_ClearColors(arg0);
    self->quadCount = length;
    self->pageCount = self->pages;
    s32 width = lbl_1_rodata_14CF8;
    s32 height = lbl_1_rodata_14CFC;
    row = 0;
    column = 0;
    for (page = 0; page < self->pages; page++) {
        TexSet_InvalidateAll_80053914(Gfx_GetTextures(Engine_GetGraphics()), (self->buffers[self->current].image + page * 0x2000));
        self->pageList[page] = &self->pageData[page];
        self->pageData[page].image = (self->buffers[self->current].image + page * 0x2000);
        for (i = 0; i < 16; i++) {
            half = 0;
            code = *src++;
            palette = code >> 13;
            code &= 0x1FFF;
            if (self->kanji != 0) {
                if (code == 0) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    palette = 0;
                } else {
                    if (code & lbl_1_rodata_14CEE) {
                        code -= lbl_1_rodata_14CEE;
                    }
                    entry = self->offsets + code * 4;
                    offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
                    Glyph_Unpack((u8 *)(offset + (u32)self->glyphs), self->work, 26, 32);
                    for (line = 0; line < 32; line++) {
                        u8 *dst = self->buffers[self->current].image + page * 0x2000;
                        dst += i / 4 * 0x800 + i % 4 * 16 + line * 64;
                        memcpy(dst, self->work + line * 16, 16);
                    }
                }
                quad = &self->quads[page * 16 + i];
                quad->page = page;
                quad->palette = Text_UseColor(arg0, palette);
                quad->left = (f32)(-width / 2 + column * 22) - self->originX - 4.0f;
                quad->top = (f32)(-height / 2 + row * 32) - self->originY;
                quad->right = quad->left + 26;
                quad->bottom = quad->top + self->height;
                quad->u0 = i % 4 * 32;
                quad->v0 = i / 4 * 32;
                quad->u1 = quad->u0 + 26;
                quad->v1 = quad->v0 + 32;
                quad->color[0] = 0xFF;
                quad->color[1] = 0xFF;
                quad->color[2] = 0xFF;
                quad->color[3] = 0xFF;
            } else {
                s32 advance;
                s32 lineHeight;
                if (code == 0 && self->kind == 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    palette = 0;
                } else if (lbl_1_rodata_14CF0 == (cellX = lbl_1_rodata_14CF0 & code) && self->kind == 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    half = 1;
                    palette = 0;
                } else if (code == 0 && self->kind != 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    half = 1;
                    palette = 0;
                } else if (lbl_1_rodata_14CF0 == cellX && self->kind != 3) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    half = 1;
                    palette = 0;
                } else if (lbl_1_rodata_14CF2 == (lbl_1_rodata_14CF2 & code)) {
                    for (line = 0; line < 32; line++) {
                        memset((self->buffers[self->current].image + page * 0x2000) + (i % 4 * 16 + (i / 4 * 0x800 + line * 64)), 0, 16);
                    }
                    column = -1;
                    palette = 0;
                    row++;
                } else {
                    if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & code)) {
                        return;
                    }
                    if (code >= lbl_1_rodata_14CEC) {
                        code -= lbl_1_rodata_14CEC;
                        half = 1;
                    }
                    entry = self->offsets + code * 4;
                    offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
                    offset += (u32)self->glyphs;
                    if (half != 0) {
                        Glyph_Unpack((u8 *)offset, self->work, 16, 32);
                    } else {
                        Glyph_Unpack((u8 *)offset, self->work, 26, 32);
                    }
                    for (line = 0; line < 32; line++) {
                        u8 *dst = self->buffers[self->current].image + page * 0x2000;
                        dst += i / 4 * 0x800 + i % 4 * 16 + line * 64;
                        memcpy(dst, self->work + line * 16, 16);
                    }
                }
                quad = &self->quads[page * 16 + i];
                quad->page = page;
                quad->palette = Text_UseColor(arg0, palette);
                quad->color[3] = 0xFF;
                quad->color[2] = 0xFF;
                quad->color[1] = 0xFF;
                quad->color[0] = 0xFF;
                advance = self->width + self->spacing;
                lineHeight = self->height + self->leading;
                if (half != 0) {
                    quad->left = (f32)-(width / 2) + (f32)column * (0.5f + (f32)advance) - self->originX - 1.0f;
                    quad->right = quad->left + self->width - 1u;
                } else {
                    quad->left = (f32)(column * advance - width / 2) - self->originX - 1.0f;
                    quad->right = quad->left + self->width - 1u;
                }
                quad->top = (f32)(-height / 2 + row * lineHeight) - self->originY;
                quad->bottom = quad->top + self->height;
                quad->u0 = i % 4 * 32;
                quad->v0 = i / 4 * 32;
                if (self->mode == 1) {
                    quad->u1 = quad->u0 + 21;
                    quad->v1 = quad->v0 + 26;
                } else if (half != 0) {
                    quad->u1 = quad->u0 + 16;
                    quad->v1 = quad->v0 + 32;
                } else {
                    quad->u1 = quad->u0 + 26;
                    quad->v1 = quad->v0 + 32;
                }
            }
            if (--length == 0) {
                break;
            }
            if (++column >= self->columns) {
                column = 0;
                row++;
            }
        }
        memcpy(buffer, (self->buffers[self->current].image + page * 0x2000), 0x2000);
        Image_ConvertToTiles(arg0, buffer, (self->buffers[self->current].image + page * 0x2000), self->tileMode);
    }
    self->textWidth = (column + 1) * (self->width + self->spacing);
    self->lineHeight = self->height;
    self->rows = row + 1;
    self->pageList[self->pages] = 0;
    self->changed = 1;
}
#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on
/* Makes the drawing of a letter smaller, mixing the points. */
extern "C" void Glyph_Shrink(u8 (*image)[32], s32 srcH, s32 srcW, s32 dstH, s32 dstW) {
    u8 work[32][32];
    s32 x;
    s32 y;
    s32 stepX = srcW * 10 / dstW;
    s32 stepY = srcH * 10 / dstH;
    s32 posY;
    s32 posX;

    for (x = 0; x < 32; x++) {
        for (y = 0; y < 32; y++) {
            work[y][x] = image[y][x];
        }
    }
    for (x = 0, posX = 0; x < dstW; x++, posX += stepX) {
        s32 fracX = posX % 10;
        s32 col = posX / 10;
        for (y = 0, posY = 0; y < dstH; y++, posY += stepY) {
            s32 fracY = posY % 10;
            s32 row = posY / 10;
            u32 p00 = work[row][col];
            u32 p10 = work[row + 1][col];
            u32 p01 = work[row][col + 1];
            u32 p11 = work[row + 1][col + 1];
            u32 sum = p00 * ((9 - fracY) * (9 - fracX));
            sum += p10 * (fracY * (9 - fracX));
            sum += p01 * ((9 - fracY) * fracX);
            sum += p11 * (fracY * fracX);
            image[y][x] = (sum + 40) / 81;
        }
        for (y = dstH; y < 32; y++) {
            image[y][x] = 0;
        }
    }
    for (x = dstW; x < 32; x++) {
        for (y = 0; y < 32; y++) {
            image[y][x] = 0;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0
/* Finds the packed drawing of a letter. */
extern "C" u8 *Glyph_Find(u16 code, s32 mode) {
    u16 index = code & 0x1FFF;
    u8 *wide = (mode == 1) ? (u8 *)FileData_GetAddress(0xED7, 0x40000020) : lbl_1_data_41010;
    u8 *narrow = (mode == 1) ? (u8 *)0 : lbl_1_data_44D14;
    u8 *offsets;
    u8 *glyphs;
    u8 *entry;
    u32 offset;

    if (index < lbl_1_rodata_14CEE || index >= lbl_1_rodata_14CEC) {
        if (index >= lbl_1_rodata_14CEC) {
            index -= lbl_1_rodata_14CEC;
        }
        offsets = wide + 4;
        glyphs = (mode == 1) ? (u8 *)FileData_GetAddress(0xED7, 0x40003D40) : lbl_1_data_790E0;
        entry = offsets + index * 4;
        offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
    } else {
        offsets = narrow + 4;
        glyphs = (mode == 1) ? (u8 *)0 : lbl_1_data_742A0;
        index -= lbl_1_rodata_14CEE;
        entry = offsets + index * 4;
        offset = entry[0] | (entry[1] << 8) | (entry[2] << 16) | (entry[3] << 24);
    }
    return (u8 *)(offset + (u32)glyphs);
}

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on
/* Unpacks the drawing of a letter. */
extern "C" u8 *Glyph_Unpack(u8 *src, u8 *dst, s32 width, s32 height) {
#define NEXT_BIT(v) \
    v = (lbl_1_rodata_14C80[bitPos] & bits[bytePos]) != 0; \
    bitPos++; \
    if (bitPos > 7) { \
        bitPos = 0; \
        bytePos++; \
    }
    u8 tile[32][32];
    u8 counts[11];
    u8 values[11];
    u8 *bits = src + 1;
    s32 bitPos = 0;
    s32 bytePos = 0;
    s32 run;
    s32 len;
    u8 *start = dst;
    s32 row;
    s32 col;
    s32 i;

    src = bits + src[0];
    for (i = 0; i < 11; i++) {
        counts[i] = 0;
    }
    for (row = 0; row < 28; row++) {
        for (col = 0; col < 11; col++) {
            if (counts[col] == 0) {
                s32 bit;
                NEXT_BIT(bit);
                if (bit != 0) {
                    s32 value;
                    NEXT_BIT(bit);
                    run = bit << 1;
                    NEXT_BIT(bit);
                    run += bit;
                    if (run == 0) {
                        NEXT_BIT(bit);
                        run = (bit << 3) + 4;
                        NEXT_BIT(bit);
                        run += bit << 2;
                        NEXT_BIT(bit);
                        run += bit << 1;
                        NEXT_BIT(bit);
                        run += bit;
                    }
                    NEXT_BIT(bit);
                    len = bit << 1;
                    NEXT_BIT(bit);
                    len += bit;
                    if (len == 0) {
                        NEXT_BIT(bit);
                        len = (bit << 3) + 4;
                        NEXT_BIT(bit);
                        len += bit << 2;
                        NEXT_BIT(bit);
                        len += bit << 1;
                        NEXT_BIT(bit);
                        len += bit;
                    }
                    value = *src++;
                    for (i = 0; i < run; i++) {
                        if (col + i >= 11) {
                            break;
                        }
                        counts[col + i] = len;
                        values[col + i] = value;
                    }
                    counts[col]--;
                    *dst++ = values[col];
                } else {
                    *dst++ = *src++;
                }
            } else {
                counts[col]--;
                *dst++ = values[col];
            }
        }
        for (i = 0; i < 5; i++) {
            *dst++ = 0;
        }
    }
    for (row = 0; row < 4; row++) {
        for (i = 0; i < 16; i++) {
            *dst++ = 0;
        }
    }
    if (width == 26 && height == 32) {
        return src;
    }
    dst = start;
    for (row = 0; row < 32; row++) {
        for (col = 0; col < 16; col++) {
            s32 pixels = *start++;
            tile[col << 1][row] = (pixels >> 4) & 0xFF;
            tile[(col << 1) + 1][row] = pixels & 0xF;
        }
    }
    Glyph_Shrink(tile, 26, 32, width, height);
    for (row = 0; row < 32; row++) {
        for (col = 0; col < 16; col++) {
            *dst++ = (tile[(col << 1) + 1][row] & 0xF) + (tile[col << 1][row] << 4);
        }
    }
    return src;
#undef NEXT_BIT
}
#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

extern "C" void DCStoreRange(void *, u32);
#pragma push
#pragma opt_strength_reduction off
#pragma opt_propagation off
/* Reorders a picture into the blocks the console draws from. */
extern "C" void Image_ConvertToTiles(void *self, u8 *src, u8 *dst, u32 mode) {
    u32 base;
    s32 offset;
    s32 line;
    s32 height = 0x80;
    s32 ofs, x, y, i, k;
    u8 *row;
    u8 *out;
    if (mode == 1) {
        height = 0x40;
    }
    out = dst;
    for (y = 0; y < height; y += 8) {
        for (x = 0, ofs = 0; x < 0x80; x += 8, ofs += 4) {
            base = ofs + (u32)src;
            for (i = 0; i < 8; i++) {
                line = y + i;
                offset = line * 0x40;
                for (k = 0; k < 4; k++) {
                    row = (u8 *)(offset + base);
                    *out++ = row[k];
                }
            }
        }
    }
    DCStoreRange(dst, 0x2000);
}
#pragma pop
extern "C" void Text_LoadCommonColors(u8 *);
/* Loads the eight colour sets of the text. */
extern "C" void BigText_LoadColors(u8 *arg0) {
    struct Rod32_145D8 t;
    u32 *src;
    u32 *dst;
    u32 i;
    if (*(s32 *)(arg0 + 0x194) == 0) {
        Text_LoadCommonColors(arg0);
        return;
    }
    t = lbl_1_rodata_14C88;
    src = (u32 *)t.w;
    dst = (u32 *)arg0;
    for (i = 0; i < 8; i++) {
        u32 v = *src;
        dst[0x158 / 4] = v;
        dst[0x158 / 4] = FileData_LoadPalette(0xED7, v);
        src++;
        dst++;
    }
}

#pragma cplusplus on
/* Makes a line of text and puts it on a screen. */
extern "C" void *Label_Add(s32 arg0, s32 arg1, s32 arg2) {
    void *p = Memory_New(0x190);
    if (p != 0) {
        TextBase_Create((u8 *)p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_1_data_44F68);
        M2C_FIELD(p, s16 *, 0x178) = 0;
        M2C_FIELD(p, s16 *, 0x17A) = 0;
        M2C_FIELD(p, s16 *, 0x17C) = 0xE;
        M2C_FIELD(p, s16 *, 0x17E) = 0x1C;
        M2C_FIELD(p, s32 *, 0x180) = 0;
        M2C_FIELD(p, s32 *, 0x184) = 0;
        M2C_FIELD(p, s16 *, 0x188) = 0;
        M2C_FIELD(p, s16 *, 0x18A) = 0;
        M2C_FIELD(p, s16 *, 0x18C) = 0;
        Label_SetFont(p, 0);
    }
    if (p != 0) {
        if (((V1B68B0 *)p)->vf44(arg1, arg2) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((V1B68B0 *)p)->vf08(1);
                }
            }
            return 0;
        }
        if (arg0 != 0) {
            Screen_AttachNode(p, arg0);
        }
    }
    return p;
}
#pragma cplusplus reset

extern "C" void *lbl_1_data_44F68[];
extern "C" void Memory_DeleteArray(void *);
/* Frees a line of text. */
extern "C" void *Label_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_44F68);
        if (*(void **)((u8 *)arg0 + 0x130) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x130));
            *(void **)((u8 *)arg0 + 0x130) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x134) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x134));
            *(void **)((u8 *)arg0 + 0x134) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x138) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x138));
            *(void **)((u8 *)arg0 + 0x138) = 0;
        }
        TextBase_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
extern "C" s32 FileData_LoadTexture();
#pragma push
#pragma ppc_iro_level 0
/* Gets the memory for a line of up to so many letters and its letter pictures. */
extern "C" s32 Label_Allocate(void *arg0, s32 n, s16 kind) {
    extern void *memset(void *, int, unsigned long);
    typedef struct { u32 sig; s32 size; s32 r; s16 w, h, x, y; s32 r2; void *a, *b, *c; } H;
    typedef struct { u8 a[0x40]; f32 w, h; u8 b[0xAC]; H hd; u8 c[8]; struct { s32 n; void *p; } t0; struct { s32 r; void *p; } t1; void *x130; s32 *x134; void *x138; s32 n; u8 d[8]; s16 kind; u8 e[0x36]; s32 mode; } S;
    S *p = (S *)arg0;
    s32 k;
    p->n = n;
    p->kind = kind;
    if (n > 0x200) {
        return 0;
    }
    if (p->x134 != 0) {
        Memory_DeleteArray(p->x134);
        p->x134 = 0;
    }
    p->x134 = (s32 *)Memory_NewArray(0xC);
    if (p->x134 == 0) {
        return 0;
    }
    memset(p->x134, 0, 0xC);
    if (p->x138 != 0) {
        Memory_DeleteArray(p->x138);
        p->x138 = 0;
    }
    p->x138 = (void *)Memory_NewArray(0x20);
    if (p->x138 == 0) {
        return 0;
    }
    memset(p->x138, 0, 0x20);
    if (p->x134 != 0) {
        switch (p->mode) {
        case 0:
            (void)p;
        default:
            p->x134[0] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x40000020));
            p->x134[1] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x40020060));
            p->x134[2] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x1F), (s32)(0x400300A0));
            break;
        case 1:
            p->x134[0] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x40000020));
            break;
        case 2:
            p->x134[0] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x40010060));
            p->x134[1] = ((s32 (*)(s32, s32))FileData_LoadTexture)((s32)(0x647), (s32)(0x400500A0));
            break;
        }
    }
    ((s32 (*)(s32))Text_LoadCommonColors)((s32)(p));
    if (p->x130 != 0) {
        Memory_DeleteArray(p->x130);
        p->x130 = 0;
    }
    p->x130 = (void *)Memory_NewArray((p->n + 1) * 0x1C);
    if (p->x130 == 0) {
        return 0;
    }
    memset(p->x130, 0, (p->n + 1) * 0x1C);
    memset(&p->hd, 0, 0x2C);
    memset(&p->t0, 0, 8);
    memset(&p->t1, 0, 8);
    p->hd.sig = 0x53555246;
    p->hd.size = 0x2C;
    p->hd.w = (s32)p->w;
    p->hd.h = (s32)p->h;
    p->hd.x = 100;
    p->hd.y = 100;
    p->hd.a = p->x130;
    p->hd.b = &p->t0;
    p->hd.c = &p->t1;
    p->t0.n = 3;
    p->t0.p = p->x134;
    p->t1.p = p->x138;
    Picture_SetData(p, &p->hd);
    return 1;
}
#pragma pop

extern "C" void Label_SetLetters(void);
extern "C" void Label_SetText(void);
extern "C" void Screen_AttachNodeAt(void);
extern "C" void Text_Draw(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_Draw(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_EndClip(void);
extern "C" void Picture_TryCast(void);
extern "C" void Picture_GetLocalRect(void);
const u8 lbl_1_rodata_14C80[8] = { 128, 64, 32, 16, 8, 4, 2, 1 };
const struct Rod32_145D8 lbl_1_rodata_14C88 = {
    { 0x40068260, 0x400682a0, 0x400682e0, 0x40068320, 0x40068360, 0x400683a0, 0x400683e0, 0x40068420 }
};
u8 lbl_1_data_41010[15620] = {
#include "assets/lbl_1_data_41010.inc"
};
u8 lbl_1_data_44D14[516] = {
#include "assets/lbl_1_data_44D14.inc"
};
void *lbl_1_data_44F18[20] = {
    0, 0, (void *)BigText_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)BigText_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)BigText_SetLetters,
    (void *)BigText_SetText, (void *)BigText_Allocate, (void *)BigText_LoadColors, 0
};
void *lbl_1_data_44F68[18] = {
    0, 0, (void *)Label_Destroy, (void *)Picture_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)Label_SetLetters, (void *)Label_SetText,
    (void *)Label_Allocate
};
