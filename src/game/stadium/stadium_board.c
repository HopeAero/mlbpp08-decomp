/* StadiumBoard. Code from 0x707248 to 0x70CDE4 of ovl_main. */
#pragma ipa file
#include "common.h"
#include "game/types.h"
#include "engine/memory.h"
#include "engine/gfx/texture_scroll.h"
#include "game/stadium/comerica_park.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/match/match_state.h"
#include "engine/scene/types.h"

extern void Node3D_SetChanged(void *, s32);

/* raise a part's height (+0x44) by step, and report once it reaches limit */
#pragma cplusplus on
static inline void RaisePart6F6068(u8 *part, f32 step, f32 limit) {
    step = ((Node3D *)part)->position.y + step;
    ((Node3D *)part)->position.y = step;
    if (step >= limit) {
        ((Node3D *)part)->position.y = limit;
        Node3D_SetChanged(part, 1);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
struct FieldVec {
    f32 x, y, z, w;
    FieldVec(f32 x_, f32 y_, f32 z_, f32 w_) { x = x_; y = y_; z = z_; w = w_; }
    FieldVec(const FieldVec &v) { x = v.x; y = v.y; z = v.z; w = v.w; }
} __attribute__((aligned(16)));
#pragma cplusplus reset
static inline void Q6FBA00_set(f32 *p, f32 a, f32 b) {
    p[0] = a;
    p[1] = a;
    p[2] = a;
    p[3] = b;
}
extern void *TextPicture_Destroy(void *, s32);
static inline void fn_1_6FBB60_release(s32 *slot) {
    if (*slot != 0) {
        Fountains_Destroy(*slot, 1);
        *slot = 0;
    }
}
extern void *memset(void *, int, u32);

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

extern void *ModelNode_Init(void *);

static inline s32 fn_1_6FCECC_init(u8 *p) {
    s32 i;
    s32 j = 4;
    *(s32 *)(p + 0x40) = FireworkBurst_Open(*(s32 *)(p + 0x38), 0);
    for (i = 1; i < 25; i++) {
        s32 t = FireworkBurst_Open(*(s32 *)(p + 0x38), fn_1_6FC8C0(*(u8 **)(p + 0x40)));
        *(s32 *)(p + 0x40 + j) = t;
        if (t == 0) {
            return 0;
        }
        j += 4;
    }
    return 1;
}

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma optimize_for_size on
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma function_align 4

#pragma function_align reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma push
#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma dont_inline off
struct A6FFDDC {
    u8 pad[0x1C];
    A6FFDDC() { PieceMesh_Init(this); }
};

struct B6FFDDC {
    u8 pad[0x110];
    B6FFDDC() { ModelNode_Init(this); }
};


struct T6FFDDC {
    s32 f0;
    s32 f4;
    s32 f8;
    A6FFDDC m0C;
    u8 pad28[0x8];
    B6FFDDC m30;
    A6FFDDC m140;
    u8 pad15C[0x4];
    B6FFDDC m160;
    u8 pad270[0x124];
    s32 f394;
    u8 pad398[0x8];
    Q6FFDDC q3A0[4];
    Q6FFDDC q3E0;
    u8 f3F0;
    u8 pad3F1[0xF];

    static void *operator new(unsigned long size) { return (void *)Memory_New(size); }
    T6FFDDC(s32 a0, s32 a1) : f0(a1), f4(a0), f8(0), f394(0), f3F0(0) {}
};

#pragma push
#pragma opt_unroll_loops off

#pragma pop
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

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma dont_inline off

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

/* Removes the pictures of the scoreboard of the stadium. */
extern "C" s32 StadiumBoard_Destroy(s32 arg0, s32 arg1) {
    void **p;
    s32 i;
    if (arg0 != 0) {
        p = (void **)arg0;
        for (i = 0; i < 2; i++) {
            if (p[3] != 0) {
                if (p[3] != 0) {
                    TextPicture_Destroy(p[3], 1);
                    p[3] = 0;
                }
            }
            p++;
        }
        if (M2C_FIELD((void *)arg0, void **, 0x14) != 0) {
            if (M2C_FIELD((void *)arg0, void **, 0x14) != 0) {
                TextPicture_Destroy(M2C_FIELD((void *)arg0, void **, 0x14), 1);
                M2C_FIELD((void *)arg0, void **, 0x14) = 0;
            }
        }
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
#pragma dont_reuse_strings on
typedef struct { u8 pad0[0xC]; s32 maxWidth; s32 maxHeight; u8 pad14[0x2C]; } Img711110;
typedef struct { u8 pad0[8]; void **textures; s32 *palettes; } PaneTex800156D8;
typedef struct { u8 pad0[0xC]; PaneTex800156D8 *textureSet; } Pane800156D8;

/* 0x70 bytes: two small names (0, 1) and the score table (2), each with its picture and its two colour lists */
typedef struct {
    void **tex[3];
    Img711110 *img[3];
    s32 colA[6];
    s32 colB[6];
    s32 unk48;
    s32 unk4C[7];
    u8 balls;
    u8 strikes;
    u8 outs;
    void *pane;
} Board7072E8;

extern "C" void *TextPicture_Create(void *);
extern "C" void TextPicture_SetFormat(void *, s32);
extern "C" void fn_1_7113E0(void *, s32);
extern "C" void TextPicture_SetStyle(void *, s32);
extern "C" s32 TextPicture_SetSize(void *, u32, u32);
extern "C" void TextPicture_SetGlyphSize(void *, s32, s32);
extern "C" s32 TextPicture_DrawText(void *, u16, u16, u16, u16, u16 *);
extern "C" void *TextPicture_GetTexture(void *);
extern "C" void *TextPicture_MakePalette(void *, s32, s32, s32 *);
extern "C" Pane800156D8 *ModelNode_GetModel(void *);
extern "C" void StadiumBoard_DrawInningNumbers(Board7072E8 *, s32);
extern "C" void StadiumBoard_DrawInningRuns(Board7072E8 *, s32, s32, s32, s32);
extern "C" void StadiumBoard_UpdatePictures(Board7072E8 *, s32);
extern "C" void StadiumBoard_ClearInnings(Board7072E8 *);
extern "C" void StadiumBoard_DrawRuns(Board7072E8 *, s32, s32);
extern "C" void StadiumBoard_DrawHits(Board7072E8 *, s32, s32);
extern "C" void StadiumBoard_DrawErrors(Board7072E8 *, s32, s32);
extern "C" void StadiumBoard_DrawCount(Board7072E8 *, s32, s32, s32);
extern "C" int sprintf(char *, const char *, ...);
extern "C" u32 strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" void *memset(void *, int, u32);
extern char numberFormatB3CD8[];
extern char lbl_1_data_EC24[];
extern u16 gNumberText[32];

/* 16-bit text ends in 0xFFFF; these four are Text_GetEndLength, Text_Copy, Text_AppendLetters and Text_FormatNumber of other files, inlined here */
typedef struct { u16 code[11]; } Digits7072E8;
typedef struct { u16 code[2]; } Codes7072E8;
/* the same, on a word boundary */
typedef struct { Digits7072E8 text; } __attribute__((aligned(4))) DigitsCell7072E8;
typedef struct { Codes7072E8 text; } __attribute__((aligned(4))) CodesCell7072E8;
typedef struct { u16 code[32]; } __attribute__((aligned(8))) Text7072E8;
/* one value for each team */
typedef struct { u8 *of[2]; } __attribute__((aligned(8))) TeamPair7072E8;
typedef struct { char c[128]; } __attribute__((aligned(8))) Chars7072E8;
__declspec(section ".rodata") static Digits7072E8 digitCodes_45CD8 = { { 203, 204, 205, 206, 207, 208, 209, 210, 211, 212, 0xFFFF } };
__declspec(section ".rodata") static CodesCell7072E8 minusCodes_45CF0 = { { { 27, 0xFFFF } } };
#pragma legacy_struct_alignment on
static inline s32 textLen7072E8(const u16 *s) {
    s32 n = 0;
    while (s[n] != 0xFFFF) {
        n++;
    }
    return n;
}

static inline void textCopy7072E8(u16 *dst, const u16 *src) {
    while (*src != 0xFFFF) {
        *dst++ = *src++;
    }
    *dst = 0xFFFF;
}

static inline u16 *textCat7072E8(u16 *dst, const u16 *src, s32 cnt) {
    s32 n = textLen7072E8(dst);
    while (*src != 0xFFFF) {
        dst[n++] = *src++;
        if (--cnt <= 0) {
            break;
        }
    }
    dst[n] = 0xFFFF;
    return dst;
}

static inline u16 *textNumber7072E8(s32 n) {
    DigitsCell7072E8 digits;
    Text7072E8 rev;
    s32 len;
    digits.text = digitCodes_45CD8;
    memset(gNumberText, 0xFFFF, 32);
    memset(rev.code, 0xFFFF, 32);
    if (n < 0) {
        Codes7072E8 minus = minusCodes_45CF0.text;
        textCopy7072E8(gNumberText, minus.code);
        n = -n;
    }
    {
        Chars7072E8 buf = { { 0 } };
        sprintf(buf.c, numberFormatB3CD8, n);
        len = strlen(buf.c);
        strcpy(buf.c, lbl_1_data_EC24);
    }
    for (s32 i = 0; i < len; i++) {
        textCat7072E8(rev.code, &digits.text.code[n % 10], 1);
        n /= 10;
    }
    for (s32 i = len - 1; i >= 0; i--) {
        textCat7072E8(gNumberText, &rev.code[i], 1);
    }
    return gNumberText;
}
/* object made with Memory_New and set up by TextPicture_Create, which returns it like a constructor */
static inline Img711110 *newImg7072E8(void) {
    void *p = (void *)Memory_New(0x40);
    if (p != 0) {
        p = TextPicture_Create(p);
    }
    return (Img711110 *)p;
}

static inline void setCell7072E8(Img711110 *img, s32 w, s32 h) {
    img->maxWidth = w;
    img->maxHeight = h;
}

extern "C" void StadiumBoard_Create(Board7072E8 *self);
/* Creates the scoreboard of the stadium. */
extern "C" Board7072E8 *StadiumBoard_Open(void) {
    Board7072E8 *self = (Board7072E8 *)Memory_New(0x70);
    if (self == 0) {
        return 0;
    }
    StadiumBoard_Create(self);
    return self;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Makes the three pictures of the scoreboard: the two team names and the figures. */
extern "C" void StadiumBoard_Create(Board7072E8 *self) {
    s32 i;
    for (i = 0; i < 2; i++) {
        self->img[i] = newImg7072E8();
        TextPicture_SetFormat(self->img[i], 20);
        fn_1_7113E0(self->img[i], 0);
        TextPicture_SetStyle(self->img[i], 2);
        TextPicture_SetStyle(self->img[i], 0x10);
        TextPicture_SetSize(self->img[i], 0x40, 0x20);
        TextPicture_SetGlyphSize(self->img[i], 26, 26);
        setCell7072E8(self->img[i], 0x20, 0x20);
    }
    self->img[2] = newImg7072E8();
    TextPicture_SetFormat(self->img[2], 20);
    fn_1_7113E0(self->img[2], 0);
    TextPicture_SetStyle(self->img[2], 2);
    TextPicture_SetStyle(self->img[2], 0x10);
    TextPicture_SetSize(self->img[2], 0x100, 0x80);
    TextPicture_SetGlyphSize(self->img[2], 26, 26);
    setCell7072E8(self->img[2], 0x20, 0x20);
    self->colA[0] = 0;
    self->colA[1] = 0xFF48C0D8;
    self->colA[2] = 0xFF50AAFA;
    self->colB[0] = 0;
    self->colB[1] = 0xFF48C0D8;
    self->colB[2] = 0xFF50AAFA;
    self->unk48 = 1;
    self->unk4C[0] = 0;
    self->unk4C[1] = 0;
    self->unk4C[3] = 0;
    self->unk4C[5] = 0;
    self->unk4C[2] = 0;
    self->unk4C[4] = 0;
    self->unk4C[6] = 0;
    StadiumBoard_DrawInningNumbers(self, 1);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the final score, with an X when the home team did not need its last turn. */
extern "C" void StadiumBoard_ShowFinal(Board7072E8 *self, u8 *game, u8 **teams) {
    s32 i;
    s32 no;
    s32 first;
    StadiumBoard_ClearInnings(self);
    StadiumBoard_DrawInningNumbers(self, ((MatchState *)game)->inning);
    first = ((MatchState *)game)->inning; if (first % 10 == 0) { first--; }
    for (no = first / 10 * 10 + 1; no < ((MatchState *)game)->inning + 1; no++) {
        StadiumBoard_DrawInningRuns(self, 0, no, (teams[2] + no)[0x806], 0);
        StadiumBoard_DrawInningRuns(self, 1, no, (teams[3] + no)[0x806], 0);
    }
    StadiumBoard_DrawCount(self, 0, 0, 0);
    {
        TeamPair7072E8 team = { { teams[2], teams[3] } };
        for (i = 0; i < 2; i++) {
            StadiumBoard_DrawHits(self, i, team.of[i][0x804]);
            StadiumBoard_DrawErrors(self, i, team.of[i][0x805]);
            StadiumBoard_DrawRuns(self, i, team.of[i][0x803]);
        }
    }
    if (teams[3] == teams[0]) {
        StadiumBoard_DrawInningRuns(self, 1, ((MatchState *)game)->inning, (teams[3] + ((MatchState *)game)->inning)[0x806], 1);
    } else {
        StadiumBoard_DrawInningRuns(self, 0, ((MatchState *)game)->inning, 0, 0);
        StadiumBoard_DrawInningRuns(self, 1, ((MatchState *)game)->inning, 0, 1);
    }
    StadiumBoard_UpdatePictures(self, 0);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Leaves the scoreboard empty, for practices and the Home Run mode. */
extern "C" void StadiumBoard_Clear(Board7072E8 *self) {
    s32 i;
    s32 j;
    StadiumBoard_ClearInnings(self);
    static const u16 blankSrc[] = { 0, 0xFFFF };
    const u16 *src = blankSrc;
    u16 blank[] = { *src++, *src++ };
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 10; j++) {
            s32 x = j * 24 + 2;
            s32 y = i * 24;
            TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, (u16 *)blank);
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the whole scoreboard: innings, count, runs, hits and errors. */
extern "C" void StadiumBoard_Refresh(Board7072E8 *self, u8 *game, u8 **teams, s32 all) {
    s32 no;
    s32 half;
    s32 halves;
    s32 inning;
    if (teams[2] == 0 || teams[3] == 0) {
        return;
    }
    StadiumBoard_ClearInnings(self);
    if (Match_IsHomeRunMode() || Match_IsPracticeMode()) {
        return;
    }
    StadiumBoard_DrawInningNumbers(self, ((MatchState *)game)->inning);
    inning = ((MatchState *)game)->inning;
    if (((MatchState *)game)->inning % 10 == 0) {
        inning--;
    }
    no = inning / 10 * 10 + 1;
    half = no * 2 - 1;
    halves = ((MatchState *)game)->inning * 2;
    if (((MatchState *)game)->bottom != 0) {
        halves++;
    }
    for (s32 i = 0; i < 10; i++) {
        s32 runs[] = { (teams[2] + no)[0x806], (teams[3] + no)[0x806] };
        for (s32 j = 0; j < 2; j++) {
            if (half >= halves) {
                break;
            }
            if (all == 0 && half == halves - 1 && runs[j] == 0) {
                break;
            }
            StadiumBoard_DrawInningRuns(self, j, no, runs[j], 0);
            half++;
        }
        no++;
    }
    StadiumBoard_DrawCount(self, ((MatchState *)game)->strikes, ((MatchState *)game)->balls, ((MatchState *)game)->outs);
    {
        TeamPair7072E8 team = { { teams[2], teams[3] } };
        for (s32 i = 0; i < 2; i++) {
            StadiumBoard_DrawHits(self, i, team.of[i][0x804]);
            StadiumBoard_DrawErrors(self, i, team.of[i][0x805]);
            StadiumBoard_DrawRuns(self, i, team.of[i][0x803]);
        }
    }
    StadiumBoard_UpdatePictures(self, 0);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the scoreboard as it was when the recorded play began. */
extern "C" void StadiumBoard_RefreshForReplay(Board7072E8 *self, u8 *const *teams, const u8 *game) {
    Codes7072E8 blank = { { 0, 0xFFFF } };
    s32 no = game[4] / 10;
    s32 half = 0;
    s32 halves = game[4] * 2;
    if (game[5] != 0) {
        halves++;
    }
    StadiumBoard_DrawInningNumbers(self, 1);
    for (s32 i = 0; i < 10; i++) {
        s32 runs[] = { (teams[2] + no)[0x806], (teams[3] + no)[0x806] };

        for (s32 j = 0; j < 2; j++) {
            s32 x = i * 24 + 2;
            s32 y = j * 24;
            if (half < halves) {
                TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, (u16 *)textNumber7072E8(runs[j]));
            } else {
                TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, (u16 *)blank.code);
            }
            half++;
        }
        no++;
    }
    StadiumBoard_DrawCount(self, game[6], game[7], game[8]);
    for (s32 i = 0; i < 2; i++) {
        StadiumBoard_DrawHits(self, i, game[i + 0xB]);
        StadiumBoard_DrawErrors(self, i, game[i + 0xD]);
        StadiumBoard_DrawRuns(self, i, game[i + 9]);
    }
    StadiumBoard_UpdatePictures(self, 0);
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Changes one of the three colours of the team names of the scoreboard. */
void StadiumBoard_SetNameColour(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x18) = arg2;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        break;
    }
}

/* Changes one of the three colours of the figures of the scoreboard. */
void StadiumBoard_SetFigureColour(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x30) = arg2;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x34) = arg2;
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x38) = arg2;
        break;
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Puts the newly written pictures on the piece of the scoreboard. */
extern "C" void StadiumBoard_UpdatePictures(Board7072E8 *self, s32 all) {
    void *tex;
    Img711110 *img = 0;
    s32 *col;
    void **from = ModelNode_GetModel(self->pane)->textureSet->textures;
    s32 *to = ModelNode_GetModel(self->pane)->textureSet->palettes;
    s32 found = 0;
    while ((tex = *from) != 0) {
        if (TextPicture_GetTexture(self->img[2]) == tex) {
            img = self->img[2];
            col = self->colB;
            found = 1;
        } else if (all == 1) {
            tex = *from;
            if (TextPicture_GetTexture(self->img[0]) == tex) {
                img = self->img[0];
                col = self->colA;
                found = 1;
            } else {
                tex = *from;
                if (TextPicture_GetTexture(self->img[1]) == tex) {
                    img = self->img[1];
                    col = self->colA;
                    found = 1;
                }
            }
        }
        if (found) {
            *from = TextPicture_GetTexture(img);
            *to = (s32)TextPicture_MakePalette(img, 0, 0, col);
            found = 0;
        }
        from += 2;
        to += 2;
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Finds in a piece of the stadium the three pictures of the scoreboard and takes their place. */
extern "C" void StadiumBoard_AttachPiece(Board7072E8 *self, void *pane) {
    s32 found;
    Img711110 *img = 0;
    s32 *col = 0;
    void **from = ModelNode_GetModel(pane)->textureSet->textures;
    s32 *to = ModelNode_GetModel(pane)->textureSet->palettes;
    found = 0;
    self->pane = pane;
    while (*from != 0) {
        if (*self->tex[1] == *from) {
            img = self->img[0];
            col = self->colA;
            found = 1;
        } else if (*self->tex[2] == *from) {
            img = self->img[1];
            col = self->colA;
            found = 1;
        } else if (*self->tex[0] == *from) {
            img = self->img[2];
            col = self->colB;
            found = 1;
        }
        if (found) {
            *from = TextPicture_GetTexture(img);
            *to = (s32)TextPicture_MakePalette(img, 0, 2, col);
            found = 0;
        }
        from += 2;
        to += 2;
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the two team names on the scoreboard. */
extern "C" void StadiumBoard_DrawTeamNames(Board7072E8 *self, const u16 *a, const u16 *b, s32 cutA, s32 cutB) {
    s32 i;
    if (cutA) {
        u16 s[12];
        s[10] = 0xFFFF;
        for (i = 0; i < 10; i++) {
            s[i] = a[i];
        }
        TextPicture_DrawText(self->img[0], 0, 0, 0x40, 0x1C, (u16 *)s);
    } else {
        TextPicture_DrawText(self->img[0], 0, 0, 0x40, 0x1C, (u16 *)a);
    }
    if (cutB) {
        u16 s[12];
        s[10] = 0xFFFF;
        for (i = 0; i < 10; i++) {
            s[i] = b[i];
        }
        TextPicture_DrawText(self->img[1], 0, 0, 0x40, 0x1C, (u16 *)s);
    } else {
        TextPicture_DrawText(self->img[1], 0, 0, 0x40, 0x1C, (u16 *)b);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* 255 and 128 are in the constants of this file, but no function reads them */
extern const f32 spareLevels7072E8[2];
const f32 spareLevels7072E8[2] = { 255.0f, 128.0f };
/* Writes the numbers of the innings on the scoreboard, ten by ten. */
extern "C" void StadiumBoard_DrawInningNumbers(Board7072E8 *self, s32 inning) {
    s32 no; s32 last = 9; s32 i;
    Codes7072E8 blank = { { 0, 0xFFFF } };
    if (inning >= 10) {
        last = inning;
    }
    if (inning % 10 == 0) {
        inning--;
    }
    no = inning / 10 * 10 + 1;
    for (i = 0; i < 10; i++) {
        s32 x = i * 24 + 2;
        s32 w = 24;
        if (no < 10) {
            x += 2.0f;
            w -= 4.0f;
        }
        if (last < no) {
            TextPicture_DrawText(self->img[2], x, 0x60, x + w, 0x77, (u16 *)blank.code);
        } else {
            TextPicture_DrawText(self->img[2], x, 0x60, x + w, 0x77, (u16 *)textNumber7072E8(no));
        }
        no++;
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the runs of a team in an inning on the scoreboard. */
extern "C" void StadiumBoard_DrawInningRuns(Board7072E8 *self, s32 team, s32 inning, s32 runs, s32 cross) {
    s32 i;
    s32 x;
    s32 y;
    s32 w = 24;
    s32 done;
    u16 text[6];
    inning %= 10;
    if (inning == 0) {
        x = team * 24 + 2;
        y = 48;
    } else {
        x = inning % 10 * 24 + 2;
        y = team * 24;
    }
    if (cross == 0 && runs < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    done = 0;
    textNumber7072E8(runs);
    for (i = 0; i < 5; i++) {
        text[i] = gNumberText[i];
        if (text[i] == 0xFFFF) {
            done = 1;
            break;
        }
    }
    if (cross != 0 && runs == 0) {
        text[0] = 243;
        text[1] = 0xFFFF;
        done = 1;
    }
    if (done) {
        TextPicture_DrawText(self->img[2], x, y, x + w, y + 23, (u16 *)text);
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Clears the runs of every inning of the scoreboard. */
extern "C" void StadiumBoard_ClearInnings(Board7072E8 *self) {
    s32 i;
    s32 j;
    static const u16 blankSrc[] = { 0, 0xFFFF };
    const u16 *src = blankSrc;
    u16 blank[] = { *src++, *src++ };
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            s32 x = j * 24 + 2;
            s32 y = i * 24;
            if (j == 0) {
                x = i * 24 + 2;
                y = 48;
            }
            TextPicture_DrawText(self->img[2], x, y, x + 24, y + 23, (u16 *)blank);
        }
    }
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the total runs of a team on the scoreboard. */
extern "C" void StadiumBoard_DrawRuns(Board7072E8 *self, s32 col, s32 n) {
    char s[8];
    s32 x = (col * 3 + 2) * 24 + 2;
    s32 w = 24;
    if (n < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    sprintf(s, "%d", n);
    TextPicture_DrawText(self->img[2], x, 0x30, x + w, 0x47, (u16 *)textNumber7072E8(n));
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the hits of a team on the scoreboard. */
extern "C" void StadiumBoard_DrawHits(Board7072E8 *self, s32 col, s32 n) {
    char s[8];
    s32 x = (col + 1) * 72 + 2;
    s32 w = 24;
    if (n < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    sprintf(s, "%d", n);
    TextPicture_DrawText(self->img[2], x, 0x30, x + w, 0x47, (u16 *)textNumber7072E8(n));
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes the errors of a team on the scoreboard. */
extern "C" void StadiumBoard_DrawErrors(Board7072E8 *self, s32 col, s32 n) {
    s32 x = (col * 3 + 4) * 24 + 2;
    s32 w = 24;
    if (n < 10) {
        x += 2.0f;
        w -= 4.0f;
    }
    TextPicture_DrawText(self->img[2], x, 0x30, x + w, 0x47, (u16 *)textNumber7072E8(n));
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma function_align 4
/* Writes strikes, balls and outs on the scoreboard, and keeps them. */
extern "C" void StadiumBoard_DrawCount(Board7072E8 *self, s32 strikes, s32 balls, s32 outs) {
    TextPicture_DrawText(self->img[2], 0x4A, 0x48, 0x62, 0x5F, (u16 *)textNumber7072E8(balls));
    TextPicture_DrawText(self->img[2], 0x62, 0x48, 0x7A, 0x5F, (u16 *)textNumber7072E8(strikes));
    TextPicture_DrawText(self->img[2], 0x7A, 0x48, 0x92, 0x5F, (u16 *)textNumber7072E8(outs));
    self->strikes = strikes;
    self->balls = balls;
    self->outs = outs;
}
#pragma function_align reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

const s32 lbl_1_rodata_45D20[2] = { 5, 0 };

/* The functions of this file are compiled at its end: this puts their "%d" strings at multiples of 4. */
#pragma align_array_members on
