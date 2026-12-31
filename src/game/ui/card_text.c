/* Functions from 0x004DC3B8 to 0x0051515C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
extern void Memory_DeleteArray(void *);
typedef struct {
    u8 *cont;
    u32 idx;
} Q4E4CFC_It;
static inline int Q4E4CFC_AtEnd(const Q4E4CFC_It *it, u8 *cont, u32 size) {
    return it->cont == cont && it->idx == size;
}
static inline u16 *Q4E4CFC_At(const Q4E4CFC_It *it) {
    u32 k;
    u8 *node;
    u32 off;
    u32 blk;
    blk = it->idx / 200;
    off = it->idx % 200;
    node = it->cont + 0x10;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return (u16 *)(node + 0xC) + off;
}
static inline u16 Q4E5140_At(u8 *self, u32 i) {
    u32 blk = i / 200;
    u32 off = i % 200;
    u8 *node = self + 0x14;
    u32 k;
    for (k = 0; k < blk; k++) node = *(u8 **)(node + 4);
    return *(u16 *)(node + 0xC + off * 2);
}
extern void *memset(void *, int, u32);
extern void *Pane_Create(void *);
void Screen_AttachNode(void *, void *);
extern void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_141F80[];
extern void TextBase_Create(void *);
extern void Picture_SetLinearFilter(void *, s32);
#pragma cplusplus on
struct V4EE3F0 {
    virtual void vf08(int); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual s32 vf44(s32, u16);
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *PictureGroup_New(void *);
extern void PictureGroup_SetParent(void *, void *);
extern void PictureGroup_Load(void *, s32, u32);
extern void PictureGroup_SetRoot(void *, s32);
extern void PictureGroup_Show(void *, s32, void *);

typedef struct Obj507160 {
    u8 pad0[0x38];
    void *root, *group, *unk40;
    void *layers[12];
    void *entries[39];
    void *unk110;
    u8 pad114[0xC];
    void *items[30];
    void *unk198;
    u8 unk19C[0x94];
    void *unk230;
    u8 pad234[8];
    void *unk23C;
    u8 pad240[0x2C];
    s32 count;
} Obj507160;

static inline void initItem507160(Obj507160 *self, void **item, s32 id, u32 offset, s32 flag) {
    *item = PictureGroup_New(self);
    PictureGroup_SetParent(*item, self->layers[2]);
    PictureGroup_Load(*item, id, offset);
    PictureGroup_SetRoot(*item, 0);
    PictureGroup_Show(*item, flag, 0);
}

static inline void initLayer507160(void **slot, void **parent) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        *slot = Pane_Create(p);
        Screen_AttachNode(*slot, *parent);
    }
}
extern void Memory_Delete(void *);
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;

extern __declspec(section ".data") u32 gPlayerSeasonData;
extern __declspec(section ".data") u32 gPlayerSeasonDataSize;
extern __declspec(section ".data") u16 gPlayerSeasonDataFirstId;

extern __declspec(section ".data") u32 lbl_1_bss_204F0;

extern __declspec(section ".data") u32 gSeasonUserInfo;

extern __declspec(section ".data") u32 gSeasonState;

extern __declspec(section ".data") u32 gLifePlayer;

extern __declspec(section ".data") u32 gLifeStats;

extern void Memory_Delete(void *);

#pragma dont_inline on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

void *memset(void *, int, unsigned long);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, u32);

#pragma dont_inline on

#pragma dont_inline reset

extern void *memset(void *, int, u32);

extern void *memset(void *, int, unsigned long);

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

/* The two sides' 40-entry tables in the state at gMatch, and the entry in use. */
typedef struct Entry4E2724 {
    u8 pad00[0xE4];
} Entry4E2724;

#pragma dont_inline on

#pragma dont_inline reset

#pragma function_align 4

#pragma cplusplus on
#pragma function_align reset
#pragma inline_depth (8)

#pragma cplusplus reset
#pragma function_align 4
#pragma inline_depth (smart)

#pragma function_align reset

#pragma cplusplus on
extern "C" void Memory_Delete(void *);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

static inline u16 H4E47E4(u8 *self, u32 i) { u32 k; u8 *node; u32 off; u32 blk; blk = i / 200; off = i % 200; node = self + 0x14; for (k = 0; k < blk; k++) node = *(u8 **)(node + 4); return *(u16 *)(node + 0xC + off * 2); }
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern u8 gCardStates[];

extern u8 gCardStates[];

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern u8 gCardStates[1232];

#pragma optimize_for_size on

#pragma optimize_for_size reset

static inline u8 *fn_1_4E9894_at(s32 x, s32 y) {
    if (y >= 1 && y <= 30 && (u32)x <= 0x28) {
        return gCardStates + (y - 1) * 41 + x;
    }
    return 0;
}

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
/* How AlbumCard_PlaceNumber shows one number: where it goes and, when it has a format, how to print it as a fraction. */
typedef struct NumberLayout4EA854 {
    s32 kind;
    s32 digits;
    s32 positionId;
    void *format;
    u8 decimals;
} NumberLayout4EA854;

s32 FileData_LoadTexture(s32, s32);
s32 FileData_LoadPalette(s32, s32);
void Picture_SetData(void *, s32);

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma dont_inline reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

extern "C" void *CardText_New(void *arg0, s32 arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x190, 1);
    if (p != 0) {
        TextBase_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_141F80);
        *(s16 *)(p + 0x178) = 0x10;
        *(s16 *)(p + 0x17A) = 0x1C;
        *(s16 *)(p + 0x17C) = 0x10;
        *(s16 *)(p + 0x17E) = 0x1C;
        *(s16 *)(p + 0x180) = 0;
        *(s16 *)(p + 0x182) = 0;
        Picture_SetLinearFilter(p, 0);
        *(s32 *)(p + 0x150) = 2;
    }
    if (p != 0) {
        if (((V4EE3F0 *)p)->vf44(arg1, arg1) == 0) {
            if (p != 0) {
                if (p != 0) {
                    ((V4EE3F0 *)p)->vf08(1);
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

extern void TextBase_Destroy(void *, int);
s32 CardText_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TextBase_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
/* a line of text drawn from the picture of the letters: one square for each letter */
typedef struct Letter_4EE554 {
    s32 unk0;
    s16 left, top, right, bottom;       /* where it goes */
    s16 texLeft, texTop, texRight, texBottom;   /* where the letter is in the picture */
    u8 r, g, b, a;
    u8 image;
    u8 palette;
    u8 pad1A[2];
} Letter_4EE554;
typedef struct Surface_4EE554 {
    u32 tag;                /* 'SURF' */
    s32 size;
    s32 unk8;
    s16 x, y;
    s16 scaleX, scaleY;
    s16 unk14;
    s16 letterCount;
    Letter_4EE554 *letters;
    void *images;
    void *palettes;
    s32 unk24, unk28;
} Surface_4EE554;
typedef struct List_4EE554 { s32 count; s32 *items; } List_4EE554;
struct TextSprite_4EE554 {
    u8 pad0[0x40];
    f32 x, y;               /* 0x40 */
    u8 pad48[0xF4 - 0x48];
    Surface_4EE554 surface; /* 0xF4 */
    List_4EE554 images;     /* 0x120 */
    List_4EE554 palettes;   /* 0x128 */
    Letter_4EE554 *letters; /* 0x130 */
    s32 *imageData;         /* 0x134 */
    s32 *paletteData;       /* 0x138 */
    s32 maxLetters;         /* 0x13C */
    u8 pad140[8];
    u16 colour;             /* 0x148 */
    u8 pad14A[2];
    s32 spacing;            /* 0x14C */
    s32 lineSpacing;        /* 0x150 */
    u8 pad154[0x178 - 0x154];
    u16 width, height;      /* 0x178: size of a letter on the screen */
    u16 texWidth, texHeight;    /* 0x17C: and in the picture */
    u16 textWidth, textHeight;  /* 0x180 */
};
typedef struct TextSprite_4EE554 TextSprite_4EE554;
extern void *Memory_NewArrayInHeap(s32, s32);
extern void Text_LoadCommonColors(void *);
/* gets the memory for a text of up to that many letters and loads the letters' picture and its colours */
s32 CardText_Allocate(TextSprite_4EE554 *self, s32 maxLetters, u16 colour) {
    self->maxLetters = maxLetters;
    self->colour = colour;
    if (maxLetters > 0x200) {
        return 0;
    }
    if (self->imageData != 0) {
        Memory_DeleteArray(self->imageData);
        self->imageData = 0;
    }
    self->imageData = Memory_NewArrayInHeap(4, 1);
    if (self->imageData == 0) {
        return 0;
    }
    memset(self->imageData, 0, 4);
    if (self->paletteData != 0) {
        Memory_DeleteArray(self->paletteData);
        self->paletteData = 0;
    }
    self->paletteData = Memory_NewArrayInHeap(0x20, 1);
    if (self->paletteData == 0) {
        return 0;
    }
    memset(self->paletteData, 0, 0x20);
    self->imageData[0] = FileData_LoadTexture(0xBEC, 0x40000020);
    self->paletteData[0] = FileData_LoadPalette(0xBEC, 0x40010080);
    self->paletteData[1] = FileData_LoadPalette(0xBEC, 0x400100C0);
    self->paletteData[2] = FileData_LoadPalette(0xBEC, 0x40010100);
    self->paletteData[3] = FileData_LoadPalette(0xBEC, 0x40010240);
    self->paletteData[4] = FileData_LoadPalette(0xBEC, 0x40010140);
    self->paletteData[5] = FileData_LoadPalette(0xBEC, 0x40010180);
    self->paletteData[6] = FileData_LoadPalette(0xBEC, 0x400101C0);
    self->paletteData[7] = FileData_LoadPalette(0xBEC, 0x40010200);
    Text_LoadCommonColors(self);
    if (self->letters != 0) {
        Memory_DeleteArray(self->letters);
        self->letters = 0;
    }
    self->letters = Memory_NewArrayInHeap((self->maxLetters + 1) * sizeof(Letter_4EE554), 1);
    if (self->letters == 0) {
        return 0;
    }
    memset(self->letters, 0, (self->maxLetters + 1) * sizeof(Letter_4EE554));
    memset(&self->surface, 0, sizeof(self->surface));
    memset(&self->images, 0, sizeof(self->images));
    memset(&self->palettes, 0, sizeof(self->palettes));
    self->surface.tag = 0x53555246;
    self->surface.size = sizeof(self->surface);
    self->surface.x = self->x;
    self->surface.y = self->y;
    self->surface.scaleX = 100;
    self->surface.scaleY = 100;
    self->surface.letters = self->letters;
    self->surface.images = &self->images;
    self->surface.palettes = &self->palettes;
    self->images.count = 1;
    self->images.items = self->imageData;
    self->palettes.count = 8;
    self->palettes.items = self->paletteData;
    Picture_SetData(self, (s32)&self->surface);
    return 1;
}

extern s32 Text_GetLength(void *, u16 *);
struct TextSprite_4EE554;
extern void CardText_PlaceLetters(struct TextSprite_4EE554 *, u16 *, s32);
#pragma opt_propagation off
s32 CardText_SetLetters(TextSprite_4EE554 *self, u16 *text, s32 count) {
    u16 *next = text;
    u32 n = Text_GetLength(self, next);
    if (n < count) count = n;
    if (count == -1) {
        return -1;
    }
    CardText_PlaceLetters(self, next, count);
    return count;
}
#pragma opt_propagation reset

#pragma cplusplus on
#pragma inline_depth (8)
struct Cls4EE878 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38();
    virtual void vf3C(s32 a, s32 b);
    u8 pad[0x13C - 4];
    s32 f13C;
};

extern "C" void CardText_SetText(Cls4EE878 *arg0, s32 arg1) {
    arg0->vf3C(arg1, arg0->f13C);
}
#pragma cplusplus reset
extern const s32 letterGaps_4EE88C[288] ;
extern void Text_ClearColors(void *);
extern u8 Text_UseColor(void *, s32);
extern const u16 lbl_1_rodata_14CEE;    /* marks of the text: its end */
extern const u16 lbl_1_rodata_14CF0;    /* a mark that is not drawn */
extern const u16 lbl_1_rodata_14CF2;    /* a new line */
#pragma use_lmw_stmw on
/* works out the square of each letter of the text */
void CardText_PlaceLetters(TextSprite_4EE554 *self, u16 *text, s32 count) {
    u16 *next = text;
    s32 shown = count;
    s32 line = 0;
    u16 column, row;
    s32 x = 0;
    u32 i;
    s32 used = 0;

    Text_ClearColors(self);
    for (i = 0; i < count; i++) {
        u16 code = *next++;
        s32 palette = code >> 13;
        code &= 0x1FFF;
        if (code == 0) {
            shown--;
            x += self->width + self->spacing - letterGaps_4EE88C[code];
        } else if ((lbl_1_rodata_14CF0 & code) == lbl_1_rodata_14CF0) {
            shown--;
        } else if ((lbl_1_rodata_14CF2 & code) == lbl_1_rodata_14CF2) {
            x = 0;
            line++;
            shown--;
        } else if ((lbl_1_rodata_14CEE & code) == lbl_1_rodata_14CEE) {
            return;
        } else {
            Letter_4EE554 *letter;
            s32 gap, advance;
            if (code <= 0x115) {
                column = code % 16;
                row = code / 16;
            } else if (code <= 0x20D) {
                column = (code - 0x60) % 16;
                row = (code - 0x60) / 16;
            } else {
                column = (code - 0x80) % 16;
                row = (code - 0x80) / 16;
            }
            letter = &self->letters[used];
            letter->image = 0;
            letter->palette = Text_UseColor(self, palette);
            gap = letterGaps_4EE88C[code];
            used++;
            letter->left = x;
            letter->top = line * (self->height + self->lineSpacing);
            advance = self->width + self->spacing - gap;
            letter->right = letter->left + self->width;
            x += advance;
            letter->bottom = letter->top + self->height;
            letter->texLeft = self->texWidth * column;
            letter->texTop = self->texHeight * row;
            letter->texRight = letter->texLeft + self->texWidth;
            letter->texBottom = letter->texTop + self->texHeight;
            letter->r = 255;
            letter->g = 255;
            letter->b = 255;
            letter->a = 255;
        }
    }
    self->surface.letterCount = shown;
    self->textWidth = x;
    self->textHeight = self->height;
}
#pragma use_lmw_stmw reset

#pragma inline_depth (smart)

extern void Screen_AttachNodeAt(void);
extern void Text_Draw(void);
extern void CardText_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_EndClip(void);
extern void Picture_TryCast(void);
extern void Picture_GetLocalRect(void);
const s32 letterGaps_4EE88C[288] = {
    11, 11, -1, 12, 12, 10, 12, 12, 7, 11, 9, -1, -1, -1, 9, 7, 10, 7, -1, -1, -1, -1, -1, -1, -1, -1, -1, 8, -1, 8,
    9, 9, 8, -1, 12, -1, 10, 11, 11, 9, 9, 11, 11, -1, -1, 11, 11, 9, 9, -1, -1, -1, -1, 8, 8, -1, -1, -1, -1, 7, 7,
    7, 2, -1, 7, -1, 7, 7, -1, -1, 3, 4, -1, -1, 11, 10, 9, -1, 7, 4, 7, 5, 4, 5, 4, 7, 4, 7, 3, 1, 2, 3, 3, 3, 3,
    3, 3, 3, 3, 3, 3, 3, 4, 3, 3, 6, 6, 6, 7, 4, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, 6, 7, 3, 3, 3, 3, -1, -1, -1, -1, -1, -1, -1, 3, 3, 3, 2, 2, 2, 2, 2, 2, 2, 2, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, 3, -1, -1, -1, 2, 3, 2, 2, 2, 4, 2, 2, -1, 5, 8, 6, -1, -1, 6, 3, 3, 3, 2, 3, 2, 2, 2, 2, 5,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 7, 11, 7, 7, 7, 7, 7, 7, 7, 7, -1, -1, -1, -1, -1, -1, -1, 7, 7, 7, 7,
    7, 7, 7, 7, 12, 8, 7, 8, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, 7, -1, -1, -1, -1, -1, -1, 7, 7, 7, 7, 7, 7, 7,
    7, 12, 10, 7, 11, 7, 8, 7, 7, 7, 9, 7, 8, 8, 7, 7, 7, 8, 8, -1, -1, -1, -1, 5, 2, 5, 2, 5, 3
};
void *lbl_1_data_141F80[18] = {
    0, 0, (void *)CardText_Destroy, (void *)Picture_TryCast, (void *)CardText_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Text_Draw, (void *)Pane_EndClip, (void *)Picture_GetLocalRect, (void *)CardText_SetLetters, (void *)CardText_SetText,
    (void *)CardText_Allocate
};
