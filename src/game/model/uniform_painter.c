/* UniformCanvas, UniformPaintNode and UniformPainter. Code from 0x1568C0 to 0x158E04 of ovl_main. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/files.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/system/tex_set.h"
#include "game/mii/mii_team.h"
#include "game/model/uniform_painter.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/system/quat.h"
#include "game/model/model.h"
#include "engine/model/skin_model.h"
#include "game/screen.h"

/* 0x200 bytes */
typedef struct UniformCanvas {
    /* 000 */ void *vtbl;
    /* 004 */ u32 unk4;
    /* 008 */ u32 unk8;
    /* 00C */ u32 unkC;
    /* 010 */ s32 unk10[2];
    /* 018 */ s32 unk18[0x40];
    /* 118 */ s32 unk118;
    /* 11C */ s32 unk11C;
    /* 120 */ s32 unk120;
    /* 124 */ s32 unk124;
    /* 128 */ s32 unk128[7];
    /* 144 */ s32 unk144[0x20];
    /* 1C4 */ s32 unk1C4;
    /* 1C8 */ s32 unk1C8;
    /* 1CC */ s32 unk1CC;
    /* 1D0 */ s32 unk1D0;
    /* 1D4 */ s32 unk1D4;
    /* 1D8 */ s32 unk1D8;
    /* 1DC */ s32 unk1DC;
    /* 1E0 */ s32 unk1E0;
    /* 1E4 */ s32 unk1E4;
    /* 1E8 */ s32 unk1E8;
    /* 1EC */ s32 unk1EC;
    /* 1F0 */ s32 unk1F0;
    /* 1F4 */ s32 unk1F4;
    /* 1F8 */ s32 unk1F8;
    /* 1FC */ s32 unk1FC;
} UniformCanvas;

extern void *gMotionClips[];

/* Header of a texture image as GXInitTexObj takes it: height, width, format, then the data. */
typedef struct {
    u16 height;
    u16 width;
    s32 format;
    u8 pad8[0x20];
} Bss156A0C;

typedef struct {
    u8 pad0[0x24];
    void *unk24;
} Sub83A8;
#pragma cplusplus on
struct Place {
    f32 v[4];
    Place(f32 left, f32 top, f32 right, f32 bottom) {
        v[0] = left;
        v[1] = top;
        v[2] = right;
        v[3] = bottom;
    }
};
#pragma cplusplus reset
extern struct Place sQuad83C8[1];
extern struct Place sQuad83D8[1];
static inline void Release83A8(Sub83A8 *p) {
    if (p->unk24 != 0) {
        DeferredFree_Add(p->unk24);
        p->unk24 = 0;
    }
}
extern void *lbl_1_data_25858[];
extern void *lbl_1_data_25890[];
#pragma cplusplus on
extern "C" void *memset(void *, int, unsigned long);
extern "C" {
void DCFlushRange(void *, u32);
extern u8 gMem1Heap[];
}
/* A picture to paint on, with its own memory. */
struct Target156C98 {
    u16 high, wide;
    s32 format;
    void *data;
    u8 padC[0x18];
    void *memory;
    void *get() { return memory = Heap_Alloc(gMem1Heap, 0x10000, 0x20); }
    void clear() { memset(memory, 0, 0x10000); DCFlushRange(memory, 0x10000); data = memory; }
    void release() { if (memory != 0) { DeferredFree_Add(memory); memory = 0; } }
};
#pragma cplusplus reset
extern struct Target156C98 sShirtPicture;

typedef struct {
    Bss156A0C *tex;
    s32 unk4;
} Entry157A5C;
extern struct Target156C98 sCapPicture;

void UniformCanvas_Reset(void *);
extern s32 gGraphics;
extern void *sCanvas;
extern const f32 lbl_8031BDE8;
s32 Gfx_GetTextures(intptr_t);
void TexSet_LoadImage(void *, void *, s32);
void TexSet_InvalidateImage(void *, void *);
u8 Gfx_GetAlphaUpdate(void *);
void Gfx_SetAlphaUpdate(void *, u8);
void Gfx_SetBlendType(void *, s32);
void Gfx_SetAlphaCompare(intptr_t, s32, s32, s32, s32, s32);
/* place, depth, part of the picture, colour */
void Gfx_DrawTexelRect(intptr_t, f32 *, f32, f32 *, f32 *, s32);
void *memset(void *, int, unsigned long);

static inline void DrawQuad158110(f32 *pos, f32 *uv)
{
    f32 color[4] __attribute__((aligned(16)));

    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    Gfx_DrawTexelRect(gGraphics, pos, lbl_8031BDE8, uv, color, 0);
}
static inline void Render158110(void *tex, void *pal)
{
    s32 enable;
    f32 color[4] __attribute__((aligned(16)));

    TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
    TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), tex, 0);
    TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), pal, 0);
    enable = Gfx_GetAlphaUpdate((void *)gGraphics) != 0;
    Gfx_SetAlphaUpdate((void *)gGraphics, 1);
    Gfx_SetBlendType((void *)gGraphics, 0);
    color[0] = 1.0f;
    pal = color;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    Gfx_DrawTexelRect(gGraphics, sQuad83C8[0].v, lbl_8031BDE8, sQuad83D8[0].v, pal, 0);
    Gfx_SetBlendType((void *)gGraphics, 1);
    Gfx_SetAlphaUpdate((void *)gGraphics, enable);
}

/* Gives the file that holds the motions of the field. */
s32 MotionClips_GetFile(void) {
    return FILE_PWM_mot_long_Main;
}

/* Gets where a motion of the field is inside its file. */
void *MotionClips_GetEntry(s32 arg0) {
    return gMotionClips[arg0];
}

/* 0x48 bytes */
typedef struct UniformPaintNode {
    /* 00 */ Node node;
    /* 40 */ s32 unk40;
    /* 44 */ void *painter;
} UniformPaintNode;

/* Creates the piece of the scene that makes the uniform painter start afresh each frame. */
void *UniformPaintNode_Create(void *arg0) {
    Node_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_25858);
    ((UniformPaintNode *)arg0)->unk40 = 0;
    ((UniformPaintNode *)arg0)->painter = 0;
    Node_SetDrawPass(arg0, 5);
    return arg0;
}

/* Destroys that piece of the scene of the uniform painter. */
void* UniformPaintNode_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { Node_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* Hangs from the scene the piece that starts or ends the uniform painter. */
int UniformPaintNode_Init(void *arg0, s32 arg1, s32 arg2) {
    Screen_AttachNode(arg0, (void *)arg1);
    ((UniformPaintNode *)arg0)->unk40 = arg2;
    return 1;
}

/* Tells that piece of the scene which uniform painter it belongs to. */
void UniformPaintNode_SetPainter(void *arg0, s32 arg1) {
    *(s32 *)&((UniformPaintNode *)arg0)->painter = arg1;
}

/* At its turn in the drawing, starts or ends the uniform painter. */
void UniformPaintNode_Draw(void *arg0) {
    void *p;
    switch (((UniformPaintNode *)arg0)->unk40) {
    case 0:
        p = ((UniformPaintNode *)arg0)->painter;
        if (p != NULL) {
            UniformCanvas_Begin(p);
        }
        break;
    case 1:
        p = ((UniformPaintNode *)arg0)->painter;
        if (p != NULL) {
            fn_1_156C94(p);
        }
        break;
    }
}

/* Creates the painter of shirts and caps with its two pictures: shirt of 128 x 128 and cap of 64 x 32. */
void *UniformCanvas_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((UniformCanvas *)fields)->vtbl = (u32)((u8 *)lbl_1_data_25890);
    ((UniformCanvas *)fields)->unk4 = 0;
    ((UniformCanvas *)fields)->unk8 = 0;
    ((UniformCanvas *)fields)->unkC = 0;
    sShirtPicture.wide = 0x80;
    sShirtPicture.high = 0x80;
    sShirtPicture.format = 4;
    sCapPicture.wide = 0x40;
    sCapPicture.high = 0x20;
    sCapPicture.format = 4;
    UniformCanvas_Reset(arg0);
    return arg0;
}
#pragma cplusplus on
struct Mtx44_156C98 { u32 m[16]; };
struct Mtx34_156C98 { u32 m[12]; };
struct View156C98 { u32 v[6]; };
struct Color156C98 { f32 x, y, z, w; Color156C98(const Color156C98 &o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct Rect156C98 { s32 x, y, w, h; Rect156C98() {} Rect156C98(const Rect156C98 &o) { x = o.x; y = o.y; w = o.w; h = o.h; } };
extern "C" {
s32 Gfx_GetViewport(intptr_t);
u8 Gfx_GetZCompare(void *);
u8 Gfx_GetZUpdate(void *);
s32 Gfx_GetAlphaComp0(void *);
u8 Gfx_GetAlphaRef0(void *);
s32 Gfx_GetAlphaOp(void *);
s32 Gfx_GetAlphaComp1(void *);
u8 Gfx_GetAlphaRef1(void *);
s32 Gfx_IsLightingOn(void *);
s32 Gfx_IsFogEnabled(intptr_t);
s32 Gfx_GetTevColor(intptr_t);
u8 Gfx_GetCopyAntiAlias(void *);
u8 Gfx_GetCopyVertFilter(void *);
s32 Gfx_GetScissor(intptr_t);
void Gfx_SetScreenCamera(void *);
void Gfx_SetZCompare(void *, u8);
void Gfx_SetLighting(void *, s32);
void Gfx_SetFogEnable(void *, s32);
void Gfx_SetZUpdate(void *, u8);
void Gfx_SetBlendMode(void *, s32, s32, s32, s32);
void Gfx_SetLinearFilter(void *, s32);
s32 Gfx_GetLinearFilter(void *);
void Gfx_SetTevColor(void *, f32 *);
void Gfx_SetTextured(void *, s32);
void Gfx_SetCopyAntiAlias(void *, u8);
void Gfx_SetCopyVertFilter(void *, u8);
void Gfx_SetScissor(void *, void *);
void GXFlush(void);
void GXSetTexCopySrc(s32, s32, s32, s32);
void GXSetTexCopyDst(s32, s32, s32, s32);
void GXCopyTex(void *, s32);
void GXPixModeSync(void);
void Gfx_SetProjection(void *, void *);
void Gfx_SetModelMatrix(void *, void *);
void Gfx_SetViewMatrix(void *, void *);
void Gfx_SetViewport(void *, void *);
void UniformCanvas_PaintShirtBase(void *);
void UniformPainter_PaintNumber(void *);
void UniformCanvas_PaintCapBase(void *);
void UniformCanvas_RestoreScreen(void);
void *memcpy(void *, const void *, unsigned long);
}
static inline f32 *set4(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0] = x; v[1] = y; v[2] = z; v[3] = w; return v; }
static inline Rect156C98 *setRect(Rect156C98 *r, s32 x, s32 y, s32 w, s32 h) { r->x = x; r->y = y; r->w = w; r->h = h; return r; }
/* The file's own data, one object each and in this order. */
/* A rectangle of a picture: left, top, right and bottom. */
Place sQuad83A8[1] = { Place(0.0f, 0.0f, 128.0f, 128.0f) };
Place sQuad83B8[1] = { Place(0.0f, 0.0f, 128.0f, 128.0f) };
Place sQuad83C8[1] = { Place(0.0f, 0.0f, 64.0f, 32.0f) };
Place sQuad83D8[1] = { Place(0.0f, 0.0f, 64.0f, 32.0f) };
Place sQuad83E8[8] = {
    Place(36.0f, 47.0f, 44.0f, 59.0f), Place(4.0f, 28.0f, 12.0f, 40.0f),
    Place(4.0f, 37.0f, 12.0f, 49.0f), Place(4.0f, 42.0f, 12.0f, 54.0f),
    Place(2.0f, 28.0f, 10.0f, 40.0f), Place(2.0f, 37.0f, 10.0f, 49.0f),
    Place(2.0f, 42.0f, 10.0f, 54.0f), Place(38.0f, 47.0f, 46.0f, 59.0f),
};
Place sQuad8468[8] = {
    Place(44.0f, 47.0f, 52.0f, 59.0f), Place(12.0f, 28.0f, 20.0f, 40.0f),
    Place(12.0f, 37.0f, 20.0f, 49.0f), Place(12.0f, 42.0f, 20.0f, 54.0f),
    Place(10.0f, 28.0f, 18.0f, 40.0f), Place(10.0f, 37.0f, 18.0f, 49.0f),
    Place(10.0f, 42.0f, 18.0f, 54.0f), Place(46.0f, 47.0f, 54.0f, 59.0f),
};
Place sQuad84E8[8] = {
    Place(52.0f, 47.0f, 60.0f, 59.0f), Place(20.0f, 28.0f, 28.0f, 40.0f),
    Place(20.0f, 37.0f, 28.0f, 49.0f), Place(20.0f, 42.0f, 28.0f, 54.0f),
    Place(18.0f, 28.0f, 26.0f, 40.0f), Place(18.0f, 37.0f, 26.0f, 49.0f),
    Place(18.0f, 42.0f, 26.0f, 54.0f), Place(54.0f, 47.0f, 62.0f, 59.0f),
};
Place sQuad8568[8] = {
    Place(36.0f, 47.0f, 48.0f, 59.0f), Place(4.0f, 28.0f, 16.0f, 40.0f),
    Place(4.0f, 37.0f, 16.0f, 49.0f), Place(4.0f, 42.0f, 16.0f, 54.0f),
    Place(2.0f, 28.0f, 14.0f, 40.0f), Place(2.0f, 37.0f, 14.0f, 49.0f),
    Place(2.0f, 42.0f, 14.0f, 54.0f), Place(38.0f, 47.0f, 50.0f, 59.0f),
};
Place sQuad85E8[8] = {
    Place(48.0f, 47.0f, 60.0f, 59.0f), Place(16.0f, 28.0f, 28.0f, 40.0f),
    Place(16.0f, 37.0f, 28.0f, 49.0f), Place(16.0f, 42.0f, 28.0f, 54.0f),
    Place(14.0f, 28.0f, 26.0f, 40.0f), Place(14.0f, 37.0f, 26.0f, 49.0f),
    Place(14.0f, 42.0f, 26.0f, 54.0f), Place(50.0f, 47.0f, 62.0f, 59.0f),
};
Place sQuad8668[8] = {
    Place(42.0f, 47.0f, 54.0f, 59.0f), Place(10.0f, 28.0f, 22.0f, 40.0f),
    Place(10.0f, 37.0f, 22.0f, 49.0f), Place(10.0f, 42.0f, 22.0f, 54.0f),
    Place(8.0f, 28.0f, 20.0f, 40.0f), Place(8.0f, 37.0f, 20.0f, 49.0f),
    Place(8.0f, 42.0f, 20.0f, 54.0f), Place(44.0f, 47.0f, 56.0f, 59.0f),
};
Place sQuad86E8[1] = { Place(64.0f, 88.0f, 85.0f, 120.0f) };
Place sQuad86F8[1] = { Place(85.0f, 88.0f, 106.0f, 120.0f) };
Place sQuad8708[1] = { Place(106.0f, 88.0f, 127.0f, 120.0f) };
Place sQuad8718[1] = { Place(64.0f, 88.0f, 96.0f, 120.0f) };
Place sQuad8728[1] = { Place(96.0f, 88.0f, 128.0f, 120.0f) };
Place sQuad8738[1] = { Place(80.0f, 88.0f, 112.0f, 120.0f) };
Place sQuad8748[10] = {
    Place(56.0f, 16.0f, 64.0f, 32.0f), Place(8.0f, 0.0f, 16.0f, 16.0f),
    Place(16.0f, 0.0f, 24.0f, 16.0f), Place(24.0f, 0.0f, 32.0f, 16.0f),
    Place(32.0f, 0.0f, 40.0f, 16.0f), Place(40.0f, 0.0f, 48.0f, 16.0f),
    Place(48.0f, 0.0f, 56.0f, 16.0f), Place(56.0f, 0.0f, 64.0f, 16.0f),
    Place(40.0f, 16.0f, 48.0f, 32.0f), Place(48.0f, 16.0f, 56.0f, 32.0f),
};
Place sQuad87E8[10] = {
    Place(16.0f, 16.0f, 32.0f, 32.0f), Place(0.0f, 32.0f, 16.0f, 48.0f),
    Place(16.0f, 32.0f, 32.0f, 48.0f), Place(32.0f, 32.0f, 48.0f, 48.0f),
    Place(48.0f, 32.0f, 64.0f, 48.0f), Place(0.0f, 48.0f, 16.0f, 64.0f),
    Place(16.0f, 48.0f, 32.0f, 64.0f), Place(32.0f, 48.0f, 48.0f, 64.0f),
    Place(48.0f, 48.0f, 64.0f, 64.0f), Place(0.0f, 16.0f, 16.0f, 32.0f),
};
Place sQuad8888[10] = {
    Place(112.0f, 32.0f, 128.0f, 64.0f), Place(16.0f, 0.0f, 32.0f, 32.0f),
    Place(32.0f, 0.0f, 48.0f, 32.0f), Place(48.0f, 0.0f, 64.0f, 32.0f),
    Place(64.0f, 0.0f, 80.0f, 32.0f), Place(80.0f, 0.0f, 96.0f, 32.0f),
    Place(96.0f, 0.0f, 112.0f, 32.0f), Place(112.0f, 0.0f, 128.0f, 32.0f),
    Place(80.0f, 32.0f, 96.0f, 64.0f), Place(96.0f, 32.0f, 112.0f, 64.0f),
};
Place sQuad8928[10] = {
    Place(32.0f, 32.0f, 64.0f, 64.0f), Place(0.0f, 64.0f, 32.0f, 96.0f),
    Place(32.0f, 64.0f, 64.0f, 96.0f), Place(64.0f, 64.0f, 96.0f, 96.0f),
    Place(96.0f, 64.0f, 128.0f, 96.0f), Place(0.0f, 96.0f, 32.0f, 128.0f),
    Place(32.0f, 96.0f, 64.0f, 128.0f), Place(64.0f, 96.0f, 96.0f, 128.0f),
    Place(96.0f, 96.0f, 128.0f, 128.0f), Place(0.0f, 32.0f, 32.0f, 64.0f),
};
Place sQuad89C8[4] = {
    Place(0.0f, 19.0f, 64.0f, 51.0f), Place(0.0f, 15.0f, 64.0f, 47.0f),
    Place(0.0f, 0.0f, 64.0f, 64.0f), Place(16.0f, 19.0f, 80.0f, 51.0f),
};
Place sQuad8A08[1] = { Place(0.0f, 0.0f, 64.0f, 32.0f) };
Place sQuad8A18[1] = { Place(0.0f, 0.0f, 64.0f, 32.0f) };
static s32 sPainters;
void *sCanvas;
Target156C98 sShirtPicture;
Target156C98 sCapPicture;
/* What a look holds for the uniform painter: pictures and palettes, each with the index in use (-1 none). */
struct Painter156C98 {
    void *vt;
    u8 *who;
    Entry157A5C *pictures;
    Entry157A5C *palettes;
    void *digits[2];
    void *digitPalettes[64];
    s32 digit;
    s32 digitPalette;
    s32 chestDigit;
    s32 chestDigitPalette;
    void *shirt[7];
    void *shirtPalette[32];
    s32 shirtNow;
    s32 shirtPaletteNow;
    void *cap[1];
    s32 capNow;
    s32 unk1D4;
    void *badge[1];
    void *badgePalette[1];
    s32 badgeNow;
    s32 badgePaletteNow;
    void *capBadge[1];
    void *capBadgePalette[1];
    s32 capBadgeNow;
    s32 capBadgePaletteNow;
    void *helmetPalette[1];
    s32 helmetPaletteNow;
    void setShirt(s32 i, void *x) { shirt[i] = x; shirtNow = i; }
    void setShirtPalette(s32 i, void *x) { shirtPalette[i] = x; shirtPaletteNow = i; }
    void setDigits(s32 i, void *x) { digits[i] = x; digit = i; }
    void setDigitPalette(s32 i, void *x) { digitPalettes[i] = x; digitPalette = i; }
    void setChestDigits(s32 i, void *x) { digits[i] = x; chestDigit = i; }
    void setChestDigitPalette(s32 i, void *x) { digitPalettes[i] = x; chestDigitPalette = i; }
    void setBadge(s32 i, void *x) { badge[i] = x; badgeNow = i; }
    void setBadgePalette(s32 i, void *x) { badgePalette[i] = x; badgePaletteNow = i; }
    void setCap(s32 i, void *x) { cap[i] = x; capNow = i; }
    void setCapBadge(s32 i, void *x) { capBadge[i] = x; capBadgeNow = i; }
    void setCapBadgePalette(s32 i, void *x) { capBadgePalette[i] = x; capBadgePaletteNow = i; }
    void setHelmetPalette(s32 i, void *x) { helmetPalette[i] = x; helmetPaletteNow = i; }
};
/* Puts the painter away; the last one frees the memory. */
extern "C" void *UniformCanvas_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
            ((UniformCanvas *)arg0)->vtbl = ((u8 *)lbl_1_data_25890);
        if (--sPainters == 0) {
            if (sCanvas != 0) {
                DeferredFree_Add(sCanvas);
                sCanvas = 0;
            }
            sShirtPicture.release();
            sCapPicture.release();
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
/* Gets the memory the uniforms are painted on: one buffer to work and two for the results. */
extern "C" s32 UniformCanvas_Init(void *arg0) {
    fn_1_1795E8();
    if (sPainters == 0) {
        sCanvas = Heap_Alloc(gMem1Heap, 0x10000, 0x20);
        if (sCanvas == 0) {
            return 0;
        }
        memset(sCanvas, 0, 0x10000);
        DCFlushRange(sCanvas, 0x10000);
        if (!sShirtPicture.get()) {
            return 0;
        }
        sShirtPicture.clear();
        if (!sCapPicture.get()) {
            return 0;
        }
        sCapPicture.clear();
    }
    sPainters++;
    return 1;
}
#pragma cplusplus reset

/* Forgets the shirt, cap, number and patch chosen, before painting the next one. */
void UniformCanvas_Begin(void *arg0) {
    UniformCanvas_Reset(arg0);
}

void fn_1_156C94(void *arg0) {
}
#pragma cplusplus on
static inline u16 wideOf(u16 *picture) { return picture[1]; }
static inline u16 highOf(u16 *picture) { return picture[0]; }
/* Paints a uniform: the shirt, the number and the badge, one over the other on a 128 by 128 picture. */
extern "C" void UniformPainter_PaintShirt(Painter156C98 *p, Entry157A5C *pictures, Entry157A5C *palettes, char *who) {
    void *palette;
    u16 *picture;
    p->who = (u8 *)who;
    p->pictures = pictures;
    p->palettes = palettes;
    p->shirtNow = -1;
    p->shirtPaletteNow = -1;
    if (Look_GetBodyShirtPlace((char *)who) < 0) {
        return;
    }
    if (*(void **)(p->who + 0x54) != 0) {
        p->shirt[0] = *(void **)(p->who + 0x54);
    } else {
        p->shirt[0] = p->pictures[Look_GetBodyShirtPlace((char *)p->who)].tex;
    }
    p->shirtNow = 0;
    if (*(void **)(p->who + 0x64) != 0) {
        p->shirtPalette[0] = *(void **)(p->who + 0x64);
    } else {
        p->shirtPalette[0] = p->palettes[Look_GetBodyShirtPlace((char *)p->who)].tex;
    }
    p->shirtPaletteNow = 0;
    p->digit = -1;
    p->digitPalette = -1;
    p->chestDigit = -1;
    p->chestDigitPalette = -1;
    {
    u8 *w = p->who;
    void *x = *(void **)(w + 0x84);
    if (x) {
        p->setDigits(0, x);
        p->setDigitPalette(0, *(void **)(w + 0xA4));
    }
    }
    {
    u8 *w = p->who;
    void *x = *(void **)(w + 0x74);
    if (x) {
        p->setChestDigits(1, x);
        p->setChestDigitPalette(1, *(void **)(w + 0x94));
    }
    }
    p->badgeNow = -1;
    p->badgePaletteNow = -1;
    {
    u8 *w = p->who;
    void *x = *(void **)(w + 0xD4);
    if (x) {
        p->setBadge(0, x);
        p->setBadgePalette(0, *(void **)(w + 0x104));
    }
    }
    Mtx44_156C98 projection;
    memcpy(&projection, (void *)(gGraphics + 0x1F8C), 0x40);
    Mtx34_156C98 view = *(Mtx34_156C98 *)(gGraphics + 0x1FCC);
    Mtx34_156C98 model = *(Mtx34_156C98 *)(gGraphics + 0x1F5C);
    View156C98 port = *(View156C98 *)Gfx_GetViewport(gGraphics);
    u8 depthTest = Gfx_GetZCompare((void *)gGraphics);
    u8 depthWrite = Gfx_GetZUpdate((void *)gGraphics);
    s32 alpha0 = Gfx_GetAlphaComp0((void *)gGraphics);
    u8 alpha1 = Gfx_GetAlphaRef0((void *)gGraphics);
    s32 alpha2 = Gfx_GetAlphaOp((void *)gGraphics);
    s32 alpha3 = Gfx_GetAlphaComp1((void *)gGraphics);
    u8 alpha4 = Gfx_GetAlphaRef1((void *)gGraphics);
    s32 cull = Gfx_IsLightingOn((void *)gGraphics);
    s32 fog = Gfx_IsFogEnabled(gGraphics);
    Color156C98 tint = *(Color156C98 *)Gfx_GetTevColor(gGraphics);
    u8 colorWrite = Gfx_GetCopyAntiAlias((void *)gGraphics);
    u8 alphaWrite = Gfx_GetCopyVertFilter((void *)gGraphics);
    Rect156C98 clip = *(Rect156C98 *)Gfx_GetScissor(gGraphics);
    Gfx_SetScreenCamera((void *)gGraphics);
    Gfx_SetZCompare((void *)gGraphics, 0);
    Gfx_SetAlphaCompare(gGraphics, 7, 0, 1, 7, 0);
    Gfx_SetLighting((void *)gGraphics, 0);
    Gfx_SetFogEnable((void *)gGraphics, 0);
    Gfx_SetZUpdate((void *)gGraphics, 0);
    Gfx_SetAlphaUpdate((void *)gGraphics, 0);
    Gfx_SetBlendMode((void *)gGraphics, 1, 4, 5, 0);
    Gfx_SetLinearFilter((void *)gGraphics, 0);
    {
        f32 white[4] __attribute__((aligned(16)));
        Gfx_SetTevColor((void *)gGraphics, set4(white, 1.0f, 1.0f, 1.0f, 1.0f));
    }
    Gfx_SetTextured((void *)gGraphics, 1);
    Gfx_SetCopyAntiAlias((void *)gGraphics, 0);
    Gfx_SetCopyVertFilter((void *)gGraphics, 0);
    {
        Rect156C98 all;
        Gfx_SetScissor((void *)gGraphics, setRect(&all, 0, 0, 128, 128));
    }
    GXFlush();
    GXSetTexCopySrc(0, 0, 128, 128);
    GXSetTexCopyDst(128, 128, 6, 0);
    GXCopyTex(sCanvas, 1);
    GXPixModeSync();
    UniformCanvas_PaintShirtBase(p);
    if (Look_IsNumberVisible(p->who)) {
        UniformPainter_PaintNumber(p);
    }
    if (Look_IsChestLetterVisible(p->who) && p->shirtNow >= 0 && p->shirtPaletteNow >= 0 && p->badgeNow >= 0 && p->badgePaletteNow >= 0) {
        picture = (u16 *)p->badge[p->badgeNow];
        palette = p->badgePalette[p->badgePaletteNow];
        f32 color[4] __attribute__((aligned(16)));
        f32 part[4] __attribute__((aligned(16)));
        set4(part, 0.0f, 0.0f, wideOf(picture), highOf(picture));
        TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
        TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), palette, 0);
        TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), picture, 0);
        Gfx_DrawTexelRect(gGraphics, sQuad89C8[*(s32 *)(p->who + 0x128)].v, lbl_8031BDE8, part, set4(color, 1.0f, 1.0f, 1.0f, 1.0f), 0);
    }
    GXFlush();
    GXSetTexCopySrc(0, 0, 128, 128);
    GXSetTexCopyDst(128, 128, 4, 0);
    {
        Target156C98 *made = &sShirtPicture;
        GXCopyTex(made->memory, 0);
        TexSet_InvalidateImage((void *)Gfx_GetTextures(gGraphics), made);
        GXPixModeSync();
    }
    ((void (*)(void *))UniformCanvas_RestoreScreen)(p);
    Gfx_SetProjection((void *)gGraphics, &projection);
    Gfx_SetModelMatrix((void *)gGraphics, &view);
    Gfx_SetViewMatrix((void *)gGraphics, &model);
    Gfx_SetViewport((void *)gGraphics, &port);
    Gfx_SetZCompare((void *)gGraphics, depthTest);
    Gfx_SetZUpdate((void *)gGraphics, depthWrite);
    Gfx_SetAlphaCompare(gGraphics, alpha0, alpha1, alpha2, alpha3, alpha4);
    Gfx_SetLighting((void *)gGraphics, cull);
    Gfx_SetFogEnable((void *)gGraphics, fog);
    Gfx_SetTevColor((void *)gGraphics, &tint.x);
    Gfx_SetCopyAntiAlias((void *)gGraphics, colorWrite);
    Gfx_SetCopyVertFilter((void *)gGraphics, alphaWrite);
    Gfx_SetScissor((void *)gGraphics, &clip);
    if (Look_GetBodyShirtPlace((char *)p->who) >= 0) {
        p->pictures[Look_GetBodyShirtPlace((char *)p->who)].tex = (Bss156A0C *)&sShirtPicture;
    }
}
#pragma cplusplus reset

void fn_1_157384(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
}
#pragma cplusplus on
static inline void putPicture(Painter156C98 *p, s32 i, Target156C98 *x) {
    Entry157A5C *entry = &p->pictures[i];
    entry->tex = (Bss156A0C *)x;
}
/* Paints the cap or the helmet with its colours and badge, on a 64 by 32 picture. */
extern "C" void UniformPainter_PaintCap(Painter156C98 *p, Entry157A5C *pictures, Entry157A5C *palettes, char *who) {
    Target156C98 *made;
    void *palette;
    void *picture;
    p->who = (u8 *)who;
    p->pictures = pictures;
    p->palettes = palettes;
    p->capNow = -1;
    if (Look_GetCapFrontPlace(who) >= 0) {
        p->setCap(0, p->pictures[Look_GetCapFrontPlace(p->who)].tex);
        p->capBadgeNow = -1;
        p->capBadgePaletteNow = -1;
        {
        u8 *w = p->who;
        void *x = *(void **)(w + 0xE4);
        if (x) {
            p->setCapBadge(0, x);
            p->setCapBadgePalette(0, *(void **)(w + 0x114));
        }
        }
        p->helmetPaletteNow = -1;
        if (Look_GetHeadGearPlace(p->who) >= 0) {
            u8 *own = p->who + 0x15C;
            if (own != 0) {
                { void *x = *(void **)(own + 0xC); p->setHelmetPalette(0, x); }
                p->setHelmetPalette(0, *(void **)(own + 0xC));
            }
        }
    } else if (Look_GetHelmetFrontPlace(p->who) >= 0) {
        p->setCap(0, p->pictures[Look_GetHelmetFrontPlace(p->who)].tex);
        p->capBadgeNow = -1;
        p->capBadgePaletteNow = -1;
        {
        u8 *w = p->who;
        void *x = *(void **)(w + 0xF4);
        if (x) {
            p->setCapBadge(0, x);
            p->setCapBadgePalette(0, *(void **)(w + 0x124));
        }
        }
    }
    if (p->capNow >= 0) {
        Mtx44_156C98 projection;
        memcpy(&projection, (void *)(gGraphics + 0x1F8C), 0x40);
        Mtx34_156C98 view = *(Mtx34_156C98 *)(gGraphics + 0x1FCC);
        Mtx34_156C98 model = *(Mtx34_156C98 *)(gGraphics + 0x1F5C);
        View156C98 port = *(View156C98 *)Gfx_GetViewport(gGraphics);
        u8 depthTest = Gfx_GetZCompare((void *)gGraphics);
        u8 depthWrite = Gfx_GetZUpdate((void *)gGraphics);
        s32 alpha0 = Gfx_GetAlphaComp0((void *)gGraphics);
        u8 alpha1 = Gfx_GetAlphaRef0((void *)gGraphics);
        s32 alpha2 = Gfx_GetAlphaOp((void *)gGraphics);
        s32 alpha3 = Gfx_GetAlphaComp1((void *)gGraphics);
        u8 alpha4 = Gfx_GetAlphaRef1((void *)gGraphics);
        s32 cull = Gfx_IsLightingOn((void *)gGraphics);
        s32 fog = Gfx_IsFogEnabled(gGraphics);
        Color156C98 tint = *(Color156C98 *)Gfx_GetTevColor(gGraphics);
        u8 colorWrite = Gfx_GetCopyAntiAlias((void *)gGraphics);
        u8 alphaWrite = Gfx_GetCopyVertFilter((void *)gGraphics);
        Rect156C98 clip = *(Rect156C98 *)Gfx_GetScissor(gGraphics);
        Gfx_SetScreenCamera((void *)gGraphics);
        Gfx_SetZCompare((void *)gGraphics, 0);
        Gfx_SetAlphaCompare(gGraphics, 7, 0, 1, 7, 0);
        Gfx_SetLighting((void *)gGraphics, 0);
        Gfx_SetFogEnable((void *)gGraphics, 0);
        Gfx_SetZUpdate((void *)gGraphics, 0);
        Gfx_SetAlphaUpdate((void *)gGraphics, 0);
        Gfx_SetBlendMode((void *)gGraphics, 1, 4, 5, 0);
        Gfx_SetLinearFilter((void *)gGraphics, 0);
        {
            f32 white[4] __attribute__((aligned(16)));
            Gfx_SetTevColor((void *)gGraphics, set4(white, 1.0f, 1.0f, 1.0f, 1.0f));
        }
        Gfx_SetTextured((void *)gGraphics, 1);
        Gfx_SetCopyAntiAlias((void *)gGraphics, 0);
        Gfx_SetCopyVertFilter((void *)gGraphics, 0);
        {
            Rect156C98 all;
            Gfx_SetScissor((void *)gGraphics, setRect(&all, 0, 0, 128, 128));
        }
        GXFlush();
        GXSetTexCopySrc(0, 0, 128, 128);
        GXSetTexCopyDst(128, 128, 6, 0);
        GXCopyTex(sCanvas, 1);
        GXPixModeSync();
        UniformCanvas_PaintCapBase(p);
        if (Look_IsCapLetterVisible(p->who) && p->capNow >= 0 && p->shirtPaletteNow >= 0 && p->capBadgeNow >= 0 && p->capBadgePaletteNow >= 0) {
            picture = p->capBadge[p->capBadgeNow];
            palette = p->capBadgePalette[p->capBadgePaletteNow];
            f32 color[4] __attribute__((aligned(16)));
            TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
            TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), palette, 0);
            TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), picture, 0);
            Gfx_DrawTexelRect(gGraphics, sQuad8A08[0].v, lbl_8031BDE8, sQuad8A18[0].v, set4(color, 1.0f, 1.0f, 1.0f, 1.0f), 0);
        }
        GXFlush();
        GXSetTexCopySrc(0, 0, 64, 32);
        GXSetTexCopyDst(64, 32, 4, 0);
        {
            made = &sCapPicture;
            GXCopyTex(made->memory, 1);
            TexSet_InvalidateImage((void *)Gfx_GetTextures(gGraphics), made);
            GXPixModeSync();
        }
        ((void (*)(void *))UniformCanvas_RestoreScreen)(p);
        Gfx_SetProjection((void *)gGraphics, &projection);
        Gfx_SetModelMatrix((void *)gGraphics, &view);
        Gfx_SetViewMatrix((void *)gGraphics, &model);
        Gfx_SetViewport((void *)gGraphics, &port);
        Gfx_SetZCompare((void *)gGraphics, depthTest);
        Gfx_SetZUpdate((void *)gGraphics, depthWrite);
        Gfx_SetAlphaCompare(gGraphics, alpha0, alpha1, alpha2, alpha3, alpha4);
        Gfx_SetLighting((void *)gGraphics, cull);
        Gfx_SetFogEnable((void *)gGraphics, fog);
        Gfx_SetTevColor((void *)gGraphics, &tint.x);
        Gfx_SetCopyAntiAlias((void *)gGraphics, colorWrite);
        Gfx_SetCopyVertFilter((void *)gGraphics, alphaWrite);
        Gfx_SetScissor((void *)gGraphics, &clip);
    }
    if (Look_GetHeadShirtPlace(p->who) >= 0 && Look_GetBodyShirtPlace((char *)p->who) >= 0) {
        putPicture(p, Look_GetHeadShirtPlace(p->who), &sShirtPicture);
    }
    if (Look_GetCapFrontPlace(p->who) >= 0) {
        putPicture(p, Look_GetCapFrontPlace(p->who), &sCapPicture);
    } else if (Look_GetHelmetFrontPlace(p->who) >= 0) {
        putPicture(p, Look_GetHelmetFrontPlace(p->who), &sCapPicture);
    }
}
#pragma cplusplus reset

void fn_1_157A58(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
}
#pragma cplusplus on
/* Leaves the picture of another place where the uniform goes. */
extern "C" void UniformPainter_UseShirtPicture(void *arg0, void *arg1, void *arg2, char *arg3) {
    Painter156C98 *p = (Painter156C98 *)arg0;
    p->who = (u8 *)arg3;
    p->pictures = (Entry157A5C *)arg1;
    p->palettes = (Entry157A5C *)arg2;
    if (Look_GetBodyShirtPlace((char *)p->who) >= 0) {
        Bss156A0C **at = &p->pictures[Look_GetBodyShirtPlace((char *)p->who)].tex;
        *at = (Bss156A0C *)&sShirtPicture;
    }
}
#pragma cplusplus reset

/* Keeps which character's pictures the painter is working with. */
void UniformCanvas_SetTarget(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((UniformCanvas *)arg0)->unk4 = arg3;
    ((UniformCanvas *)arg0)->unk8 = arg1;
    ((UniformCanvas *)arg0)->unkC = arg2;
}
#pragma cplusplus on
/* Paints the shirt itself over the whole picture. */
extern "C" void UniformCanvas_PaintShirtBase(void *arg0) {
    Painter156C98 *p = (Painter156C98 *)arg0;
    void *picture;
    void *palette;
    s32 enable;
    f32 color[4] __attribute__((aligned(16)));
    if (p->shirtNow < 0 || p->shirtPaletteNow < 0) {
        return;
    }
    picture = p->shirt[p->shirtNow];
    palette = p->shirtPalette[p->shirtPaletteNow];
    Gfx_SetBlendType((void *)gGraphics, 0);
    TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
    TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), palette, 0);
    TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), picture, 0);
    enable = Gfx_GetAlphaUpdate((void *)gGraphics) != 0;
    Gfx_SetAlphaUpdate((void *)gGraphics, 1);
    Gfx_DrawTexelRect(gGraphics, sQuad83A8[0].v, lbl_8031BDE8, sQuad83B8[0].v, set4(color, 1.0f, 1.0f, 1.0f, 1.0f), 0);
    Gfx_SetBlendType((void *)gGraphics, 1);
    Gfx_SetAlphaUpdate((void *)gGraphics, enable);
}
#pragma cplusplus reset
#pragma cplusplus on
#define DRAW_DIGIT(at, digit) \
    { \
        f32 color[4] __attribute__((aligned(16))); \
        Gfx_DrawTexelRect(gGraphics, at.v, lbl_8031BDE8, digit.v, set4(color, 1.0f, 1.0f, 1.0f, 1.0f), 0); \
    }
/* Paints the number: on the chest where the uniform says, and on the back; each has places for one, two or three digits. */
extern "C" void UniformPainter_PaintNumber(void *arg0) {
    Painter156C98 *p = (Painter156C98 *)arg0;
    void *picture;
    void *palette;
    s32 ones;
    s32 tens;
    s32 hundreds;
    s32 chest;
    if (p->shirtNow < 0 || p->shirtPaletteNow < 0) {
        return;
    }
    if (p->digit < 0 || p->digitPalette < 0) {
        return;
    }
    ones = *(s32 *)(p->who + 0xA8);
    tens = *(s32 *)(p->who + 0xAC);
    hundreds = *(s32 *)(p->who + 0xB0);
    chest = *(s32 *)(p->who + 0xB4);
    if (ones < 0 && tens < 0 && hundreds < 0) {
        return;
    }
    if (chest == -2) {
        return;
    }
    if (chest >= 0) {
        s32 saved;
        picture = p->digits[p->chestDigit];
        palette = p->digitPalettes[p->chestDigitPalette];
        saved = Gfx_GetLinearFilter((void *)gGraphics);
        Gfx_SetLinearFilter((void *)gGraphics, 1);
        TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
        TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), palette, 0);
        TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), picture, 0);
        if (hundreds >= 0) {
            DRAW_DIGIT(sQuad83E8[chest], sQuad87E8[hundreds])
            if (tens >= 0) {
                DRAW_DIGIT(sQuad8468[chest], sQuad87E8[tens])
            }
            if (ones >= 0) {
                DRAW_DIGIT(sQuad84E8[chest], sQuad87E8[ones])
            }
        } else if (tens >= 0) {
            DRAW_DIGIT(sQuad8568[chest], sQuad87E8[tens])
            if (ones >= 0) {
                DRAW_DIGIT(sQuad85E8[chest], sQuad87E8[ones])
            }
        } else if (ones >= 0) {
            DRAW_DIGIT(sQuad8668[chest], sQuad87E8[ones])
        }
        Gfx_SetLinearFilter((void *)gGraphics, saved);
    }
    picture = p->digits[p->digit];
    palette = p->digitPalettes[p->digitPalette];
    TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
    TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), palette, 0);
    TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), picture, 0);
    if (hundreds >= 0) {
        DRAW_DIGIT(sQuad86E8[0], sQuad8888[hundreds])
        if (tens >= 0) {
            DRAW_DIGIT(sQuad86F8[0], sQuad8888[tens])
        }
        if (ones >= 0) {
            DRAW_DIGIT(sQuad8708[0], sQuad8888[ones])
        }
    } else if (tens >= 0) {
        DRAW_DIGIT(sQuad8718[0], sQuad8928[tens])
        if (ones >= 0) {
            DRAW_DIGIT(sQuad8728[0], sQuad8928[ones])
        }
    } else if (ones >= 0) {
        DRAW_DIGIT(sQuad8738[0], sQuad8928[ones])
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Paints the cap or helmet itself over its picture. */
extern "C" void UniformCanvas_PaintCapBase(void *arg0) {
    Painter156C98 *p = (Painter156C98 *)arg0;
    void *picture;
    void *palette;
    s32 enable;
    f32 color[4] __attribute__((aligned(16)));
    if (p->capNow < 0 || p->shirtPaletteNow < 0) {
        return;
    }
    picture = p->cap[p->capNow];
    if (Look_GetHeadGearPlace(p->who) >= 0 && *(s32 *)(p->who + 0x168) != 0) {
        palette = p->helmetPalette[p->helmetPaletteNow];
    } else {
        palette = p->shirtPalette[p->shirtPaletteNow];
    }
    TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
    TexSet_LoadPalette((void *)Gfx_GetTextures(gGraphics), palette, 0);
    TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), picture, 0);
    enable = Gfx_GetAlphaUpdate((void *)gGraphics) != 0;
    Gfx_SetAlphaUpdate((void *)gGraphics, 1);
    Gfx_SetBlendType((void *)gGraphics, 0);
    Gfx_DrawTexelRect(gGraphics, sQuad83C8[0].v, lbl_8031BDE8, sQuad83D8[0].v, set4(color, 1.0f, 1.0f, 1.0f, 1.0f), 0);
    Gfx_SetBlendType((void *)gGraphics, 1);
    Gfx_SetAlphaUpdate((void *)gGraphics, enable);
}
#pragma cplusplus reset

s32 Gfx_GetLinearFilter(void *);
void Gfx_SetLinearFilter(void *, s32);
static inline void InitRect158284(f32 *rect, u32 width, u32 height)
{
    rect[0] = 0.0f;
    rect[1] = 0.0f;
    rect[2] = width;
    rect[3] = height;
}

/* Puts back the corner of the screen that was used to paint the uniform. */
void UniformCanvas_RestoreScreen(void)
{
    Bss156A0C desc;
    f32 rect[4] __attribute__((aligned(16)));
    f32 color[4] __attribute__((aligned(16)));

    Gfx_SetAlphaCompare(gGraphics, 7, 0, 1, 7, 0);
    Gfx_SetAlphaUpdate((void *)gGraphics, 1);
    Gfx_SetBlendType((void *)gGraphics, 0);
    memset(&desc, 0, 0x24);
    desc.width = 0x80;
    desc.height = 0x80;
    desc.format = 6;
    *(s32 *)desc.pad8 = (s32)sCanvas;
    TexSet_InvalidateImage((void *)Gfx_GetTextures(gGraphics), &desc);
    TexSet_Reset((void *)Gfx_GetTextures(gGraphics));
    TexSet_LoadImage((void *)Gfx_GetTextures(gGraphics), &desc, 0);
    InitRect158284(rect, 128, 128);
    color[0] = 1.0f;
    color[1] = 1.0f;
    color[2] = 1.0f;
    color[3] = 1.0f;
    Gfx_DrawTexelRect(gGraphics, rect, lbl_8031BDE8, rect, color, 0);
}

/* Leaves the painter with no shirt, cap, number or patch chosen. */
void UniformCanvas_Reset(void *arg0)
{
    s32 i;

    for (i = 0; i < 2; i++) {
        ((UniformCanvas *)arg0)->unk10[i] = 0;
    }
    for (i = 0; i < 64; i++) {
        ((UniformCanvas *)arg0)->unk18[i] = 0;
    }
    ((UniformCanvas *)arg0)->unk118 = -1;
    ((UniformCanvas *)arg0)->unk11C = -1;
    ((UniformCanvas *)arg0)->unk120 = -1;
    ((UniformCanvas *)arg0)->unk124 = -1;
    for (i = 0; i < 7; i++) {
        ((UniformCanvas *)arg0)->unk128[i] = 0;
    }
    for (i = 0; i < 32; i++) {
        ((UniformCanvas *)arg0)->unk144[i] = 0;
    }
    ((UniformCanvas *)arg0)->unk1C4 = -1;
    ((UniformCanvas *)arg0)->unk1C8 = -1;
    ((UniformCanvas *)arg0)->unk1CC = 0;
    ((UniformCanvas *)arg0)->unk1D0 = -1;
    ((UniformCanvas *)arg0)->unk1D4 = -1;
    ((UniformCanvas *)arg0)->unk1D8 = 0;
    ((UniformCanvas *)arg0)->unk1DC = 0;
    ((UniformCanvas *)arg0)->unk1E0 = -1;
    ((UniformCanvas *)arg0)->unk1E4 = -1;
    ((UniformCanvas *)arg0)->unk1E8 = 0;
    ((UniformCanvas *)arg0)->unk1EC = 0;
    ((UniformCanvas *)arg0)->unk1F0 = -1;
    ((UniformCanvas *)arg0)->unk1F4 = -1;
    ((UniformCanvas *)arg0)->unk1F8 = 0;
    ((UniformCanvas *)arg0)->unk1FC = -1;
}

extern void Node_Update(void *);
void * gMotionClips[820] = {
    0, 0, (void *)0x40000024, (void *)0x40001084, (void *)0x40002724, (void *)0x40004064, (void *)0x40005564,
    (void *)0x40006b44, (void *)0x40008284, (void *)0x400098a4, (void *)0x4000ab44, (void *)0x4000c1e4,
    (void *)0x4000cea4, (void *)0x4000daa4, (void *)0x4000e744, (void *)0x4000f3a4, (void *)0x40010184,
    (void *)0x40010f24, (void *)0x40011044, (void *)0x40011164, (void *)0x40011284, (void *)0x400113a4,
    (void *)0x40011424, (void *)0x40011764, (void *)0x40011da4, (void *)0x40012344, (void *)0x400129e4,
    (void *)0x400130c4, (void *)0x40013e24, (void *)0x40014bc4, (void *)0x40014d04, (void *)0x40015084,
    (void *)0x400153c4, (void *)0x40015804, (void *)0x40015964, (void *)0x40015bc4, (void *)0x40015f84,
    (void *)0x40016404, (void *)0x40016a04, (void *)0x40016b84, (void *)0x40016e44, (void *)0x40017264,
    (void *)0x40018784, (void *)0x40018924, (void *)0x40018d64, (void *)0x400191a4, (void *)0x400194c4,
    (void *)0x40019644, (void *)0x40019964, (void *)0x40019d44, (void *)0x4001a144, (void *)0x4001a8c4,
    (void *)0x4001b004, (void *)0x4001b4a4, (void *)0x4001b9c4, (void *)0x4001bf04, (void *)0x4001c144,
    (void *)0x4001c4c4, (void *)0x4001c844, (void *)0x4001cc84, (void *)0x4001d084, (void *)0x4001d224,
    (void *)0x4001d544, (void *)0x4001d844, (void *)0x4001dcc4, (void *)0x4001e0e4, (void *)0x4001e264,
    (void *)0x4001e6e4, (void *)0x4001e264, (void *)0x4001e264, (void *)0x4001e9c4, (void *)0x4001eb04,
    (void *)0x4001ee64, (void *)0x4001f1c4, (void *)0x4001f544, (void *)0x4001f9a4, (void *)0x4001fba4,
    (void *)0x4001fea4, (void *)0x400200c4, (void *)0x400205c4, (void *)0x40020944, (void *)0x40020ac4,
    (void *)0x40020de4, (void *)0x400210a4, (void *)0x40021484, (void *)0x40021884, (void *)0x40021a24,
    (void *)0x40021e64, (void *)0x40022264, (void *)0x40022704, (void *)0x40022d44, (void *)0x40022f04,
    (void *)0x40023264, (void *)0x40023564, (void *)0x40023944, (void *)0x40023e64, (void *)0x40023f84,
    (void *)0x40024524, (void *)0x40024784, (void *)0x40024f44, (void *)0x40025604, (void *)0x40025ce4,
    (void *)0x40026304, (void *)0x400268a4, (void *)0x40026be4, (void *)0x40026de4, (void *)0x40027004,
    (void *)0x40027204, (void *)0x40027524, (void *)0x400276c4, (void *)0x40027904, (void *)0x40027b64,
    (void *)0x40027f24, (void *)0x40028124, (void *)0x40028364, (void *)0x400288a4, (void *)0x40028d24,
    (void *)0x40028f84, (void *)0x40029224, (void *)0x40029884, (void *)0x40029a84, (void *)0x40029fe4,
    (void *)0x4002a1a4, (void *)0x4002a3e4, (void *)0x4002a904, (void *)0x4002ade4, (void *)0x4002b2e4,
    (void *)0x4002b4a4, (void *)0x4002b5c4, (void *)0x4002ba64, (void *)0x4002bf04, (void *)0x4002c1c4,
    (void *)0x4002c524, (void *)0x4002c744, (void *)0x4002c964, (void *)0x4002ce04, (void *)0x4002d284,
    (void *)0x4002d604, (void *)0x4002d8c4, (void *)0x4002dce4, (void *)0x4002e1e4, (void *)0x4002e3a4,
    (void *)0x4002e524, (void *)0x4002ea64, (void *)0x4002eee4, (void *)0x4002f164, (void *)0x4002f3e4,
    (void *)0x4002f4e4, (void *)0x4002fac4, (void *)0x40030044, (void *)0x40030324, (void *)0x400306a4,
    (void *)0x400309a4, 0, (void *)0x40030ac4, (void *)0x40030c64, (void *)0x40030fa4, (void *)0x40031564,
    (void *)0x40031924, (void *)0x40031d04, (void *)0x40031ea4, (void *)0x40032244, (void *)0x40032844,
    (void *)0x40032c24, (void *)0x40032dc4, (void *)0x400330c4, (void *)0x40033664, (void *)0x40033aa4,
    (void *)0x40033e84, (void *)0x40034244, (void *)0x400344c4, (void *)0x40034664, (void *)0x400348c4,
    (void *)0x40034a64, (void *)0x40034f04, (void *)0x400351e4, (void *)0x40035524, (void *)0x400356a4,
    (void *)0x40035904, (void *)0x40035a84, (void *)0x40035f44, (void *)0x400364e4, (void *)0x40036b84,
    (void *)0x400374a4, (void *)0x40037de4, (void *)0x40038364, (void *)0x400386e4, (void *)0x40038944,
    (void *)0x40038b84, (void *)0x40038f24, (void *)0x400392e4, (void *)0x40039544, (void *)0x400399c4,
    (void *)0x40039e84, (void *)0x4003a0e4, (void *)0x4003a484, (void *)0x4003a944, (void *)0x4003aba4,
    (void *)0x4003b044, (void *)0x4003b2a4, (void *)0x4003ba04, (void *)0x4003bfe4, (void *)0x4003c384,
    (void *)0x4003c944, (void *)0x4003cbc4, (void *)0x4003d484, (void *)0x4003d804, (void *)0x4003dd64,
    (void *)0x4003dfc4, (void *)0x4003e2c4, (void *)0x4003e864, (void *)0x4003eb04, (void *)0x4003ee44,
    (void *)0x4003f404, (void *)0x4003f684, (void *)0x4003f9e4, (void *)0x4003ff84, (void *)0x40040224,
    (void *)0x40040504, (void *)0x40040aa4, (void *)0x40040d44, (void *)0x40041024, (void *)0x400412e4,
    (void *)0x400415e4, (void *)0x40041864, (void *)0x40041b64, (void *)0x400420e4, (void *)0x40042384,
    (void *)0x400424c4, (void *)0x400427c4, (void *)0x40042d04, (void *)0x40042e64, (void *)0x40043164,
    (void *)0x400436a4, (void *)0x400437e4, (void *)0x40043ae4, (void *)0x40044004, (void *)0x40044304,
    (void *)0x40044464, (void *)0x40044984, (void *)0x40044c44, (void *)0x40044ec4, (void *)0x400451e4,
    (void *)0x40045464, (void *)0x40045784, (void *)0x40045d04, (void *)0x40045fa4, (void *)0x400462a4,
    (void *)0x40046824, (void *)0x40046ac4, (void *)0x40046dc4, (void *)0x40047344, (void *)0x400475c4,
    (void *)0x40047904, (void *)0x40047e84, (void *)0x40048124, (void *)0x40048424, (void *)0x400488a4,
    (void *)0x40048ae4, (void *)0x40048de4, (void *)0x40049264, (void *)0x400494a4, (void *)0x40049644,
    (void *)0x40049804, (void *)0x40049bc4, (void *)0x40049d64, (void *)0x4004a0c4, (void *)0x4004a244,
    (void *)0x4004a464, (void *)0x4004a5c4, (void *)0x4004ac04, (void *)0x4004b324, (void *)0x4004c484,
    (void *)0x4004c764, (void *)0x4004c8a4, (void *)0x4004cb04, (void *)0x4004cc64, (void *)0x4004d2a4,
    (void *)0x4004da44, (void *)0x4004dd24, (void *)0x4004de64, (void *)0x4004e0c4, (void *)0x4004e224,
    (void *)0x4004e864, (void *)0x4004efc4, (void *)0x4004fe04, (void *)0x40050104, (void *)0x400505c4,
    (void *)0x400506e4, (void *)0x40050a84, (void *)0x40050e04, (void *)0x40051024, (void *)0x400514c4,
    (void *)0x400515c4, (void *)0x40051964, (void *)0x40051c24, (void *)0x40051f04, (void *)0x40052564,
    (void *)0x400533c4, (void *)0x40054924, (void *)0x40055a84, (void *)0x40055e44, (void *)0x400570a4,
    (void *)0x40058324, (void *)0x40059b64, (void *)0x4005ab84, (void *)0x4005bf24, (void *)0x4005d444,
    (void *)0x4005e884, (void *)0x4005f1e4, (void *)0x4005f824, (void *)0x40060044, (void *)0x400607c4,
    (void *)0x40060c24, (void *)0x40061144, (void *)0x40061644, (void *)0x40062aa4, (void *)0x40063c24,
    (void *)0x40064ca4, (void *)0x40066204, (void *)0x400672e4, (void *)0x40068304, (void *)0x40069724,
    (void *)0x4006ac64, (void *)0x4006c1c4, (void *)0x4006d804, (void *)0x4006eda4, (void *)0x4006f1e4,
    (void *)0x400704c4, (void *)0x40071844, 0, (void *)0x40071964, (void *)0x40071a84, (void *)0x40072004, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, (void *)0x40072884, (void *)0x40073104, (void *)0x40073cc4, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, (void *)0x40074524, (void *)0x40074c24, (void *)0x400754a4, (void *)0x40075cc4,
    (void *)0x40076544, (void *)0x40076da4, (void *)0x40077544, (void *)0x40077c84, (void *)0x40078544,
    (void *)0x40078ce4, (void *)0x40079584, (void *)0x40079e44, (void *)0x4007a624, (void *)0x4007a9e4,
    (void *)0x4007ade4, (void *)0x4007b204, (void *)0x4007b564, (void *)0x4007b824, (void *)0x4007bac4,
    (void *)0x4007c064, (void *)0x4007c624, (void *)0x4007cc44, (void *)0x4007d224, (void *)0x4007d704,
    (void *)0x4007dc04, (void *)0x4007e5c4, (void *)0x4007f0c4, (void *)0x4007fa44, (void *)0x40080284,
    (void *)0x40080c84, (void *)0x40081764, (void *)0x400820c4, (void *)0x400828c4, (void *)0x400832c4,
    (void *)0x40083d84, (void *)0x40084724, (void *)0x40084f64, (void *)0x40085964, (void *)0x400864a4,
    (void *)0x40086e44, (void *)0x40087664, (void *)0x40087c44, (void *)0x40088144, (void *)0x40088644,
    (void *)0x40088bc4, (void *)0x40089484, (void *)0x40089a44, (void *)0x4008a284, (void *)0x4008a844,
    (void *)0x4008ab04, (void *)0x4008adc4, (void *)0x4008b324, (void *)0x4008b764, (void *)0x4008ca64,
    (void *)0x4008cc04, (void *)0x4008d124, (void *)0x4008e224, (void *)0x4008e584, (void *)0x4008e924,
    (void *)0x4008ee84, (void *)0x4008f444, (void *)0x4008f944, (void *)0x4008fe04, (void *)0x400906a4,
    (void *)0x40090f24, (void *)0x400911c4, (void *)0x40091b64, (void *)0x40092464, (void *)0x40092b44,
    (void *)0x400933e4, (void *)0x40093bc4, (void *)0x40094464, (void *)0x40094d04, (void *)0x40095504,
    (void *)0x40095dc4, (void *)0x40096684, (void *)0x40096e84, (void *)0x40097744, (void *)0x40098004,
    (void *)0x40098804, (void *)0x400990c4, (void *)0x40099864, (void *)0x40099f64, (void *)0x4009a704,
    (void *)0x4009aea4, (void *)0x4009b5a4, (void *)0x4009bd44, (void *)0x4009c4e4, (void *)0x4009cc04,
    (void *)0x4009d3a4, (void *)0x4009db44, (void *)0x4009e264, (void *)0x4009ea04, (void *)0x4009f284,
    (void *)0x4009fe64, (void *)0x400a06c4, (void *)0x400a12c4, (void *)0x400a1b44, (void *)0x400a2724,
    (void *)0x400a2fc4, (void *)0x400a3b84, (void *)0x400a4424, (void *)0x400a5044, (void *)0x400a58c4,
    (void *)0x400a6484, (void *)0x400a6ce4, (void *)0x400a78e4, (void *)0x400a8164, (void *)0x400a8d64,
    (void *)0x400a9044, (void *)0x400a9384, (void *)0x400a9844, (void *)0x400aa044, (void *)0x400ab1c4,
    (void *)0x400abb84, (void *)0x400abfe4, (void *)0x400ac504, (void *)0x400ac964, (void *)0x400ace84,
    (void *)0x400ad2e4, (void *)0x400ad7e4, (void *)0x400adc44, (void *)0x400ae164, (void *)0x400ae5c4,
    (void *)0x400aeac4, (void *)0x400aef24, (void *)0x400af444, (void *)0x400afd84, (void *)0x400b0704,
    (void *)0x400b1104, (void *)0x400b1844, (void *)0x400b1f44, (void *)0x400b2524, (void *)0x400b2be4,
    (void *)0x400b31c4, (void *)0x400b3884, (void *)0x400b3e64, (void *)0x400b4524, (void *)0x400b4b04,
    (void *)0x400b51a4, (void *)0x400b5784, (void *)0x400b5e44, (void *)0x400b6404, (void *)0x400b6ba4,
    (void *)0x400b6ba4, (void *)0x400b7624, (void *)0x400b7624, (void *)0x400b7e24, (void *)0x400b8324,
    (void *)0x400b88e4, (void *)0x400b8dc4, (void *)0x400b93c4, (void *)0x400b98e4, (void *)0x400b9f24,
    (void *)0x400ba484, (void *)0x400ba964, (void *)0x400bafc4, (void *)0x400bb5a4, (void *)0x400bc344,
    (void *)0x400bc464, (void *)0x400bc724, (void *)0x400bcf04, (void *)0x400bd464, (void *)0x400bd884,
    (void *)0x400bdfe4, (void *)0x400be404, (void *)0x400be844, (void *)0x400beb44, (void *)0x400bf1a4,
    (void *)0x400bf5a4, (void *)0x400bfc24, (void *)0x400bff84, (void *)0x400c0744, (void *)0x400c0ae4,
    (void *)0x400c1224, (void *)0x400c14a4, (void *)0x400c1b24, (void *)0x400c1e44, (void *)0x400c2484,
    (void *)0x400c27a4, (void *)0x400c2d64, (void *)0x400c3084, (void *)0x400c3644, (void *)0x400c3884,
    (void *)0x400c3fe4, (void *)0x400c45a4, (void *)0x400c4e64, (void *)0x400c5404, (void *)0x400c5ce4,
    (void *)0x400c6244, (void *)0x400c6b84, (void *)0x400c72a4, (void *)0x400c7b24, (void *)0x400c8244,
    (void *)0x400c8a24, (void *)0x400c9164, (void *)0x400c9ac4, (void *)0x400c9e44, (void *)0x400ca1a4,
    (void *)0x400ca624, (void *)0x400cb524, (void *)0x400cc604, (void *)0x400cc724, (void *)0x400cc844,
    (void *)0x400cd924, (void *)0x400cea04, (void *)0x400ced64, (void *)0x400cf3e4, (void *)0x400cf864,
    (void *)0x400cff84, (void *)0x400d03c4, (void *)0x400d0a24, (void *)0x400d11c4, (void *)0x400d1b84,
    (void *)0x400d2344, (void *)0x400d2d24, (void *)0x400d34c4, (void *)0x400d3e64, (void *)0x400d4ea4,
    (void *)0x400d5f44, (void *)0x400d62c4, (void *)0x400d66e4, (void *)0x400d6cc4, (void *)0x400d7a44,
    (void *)0x400d8484, (void *)0x400d91e4, (void *)0x400d9c84, (void *)0x400daa04, (void *)0x400db4e4,
    (void *)0x400db884, (void *)0x400dbbe4, (void *)0x400dc544, (void *)0x400dcec4, (void *)0x400dd844,
    (void *)0x400de1e4, (void *)0x400deb84, (void *)0x400df4c4, (void *)0x400df824, (void *)0x400dfe44,
    (void *)0x400e01e4, (void *)0x400e0844, (void *)0x400e0b84, (void *)0x400e11e4, (void *)0x400e1984,
    (void *)0x400e2324, (void *)0x400e2aa4, (void *)0x400e3484, (void *)0x400e3c24, (void *)0x400e45e4,
    (void *)0x400e53a4, (void *)0x400e6344, (void *)0x400e7884, (void *)0x400e9384, (void *)0x400eaf44,
    (void *)0x400ecf64, (void *)0x400edfc4, (void *)0x400ef024, (void *)0x400f0544, (void *)0x400f25c4,
    (void *)0x400f3b64, (void *)0x400f50e4, (void *)0x400f6664, (void *)0x400f7c44, (void *)0x400f8ec4,
    (void *)0x400fa744, (void *)0x400fbf84, (void *)0x400fd864, (void *)0x400ff0c4, (void *)0x400ff424,
    (void *)0x400ff784, (void *)0x400ffae4, (void *)0x400ffda4, (void *)0x400fff24, (void *)0x401004c4,
    (void *)0x40100844, (void *)0x40101424, (void *)0x401016a4, (void *)0x40101924, (void *)0x40101ce4,
    (void *)0x401020c4, (void *)0x40102524, (void *)0x40102924, (void *)0x40102a04, (void *)0x40102f84,
    (void *)0x401032c4, (void *)0x40103844, (void *)0x40104444, (void *)0x40104b24, (void *)0x40104fe4,
    (void *)0x40105584, (void *)0x40106644, (void *)0x40107024, (void *)0x40107684, (void *)0x40107c44,
    (void *)0x401083a4, (void *)0x40108bc4, (void *)0x40109064, (void *)0x40109184, (void *)0x40109344,
    (void *)0x40109504, (void *)0x401097c4, (void *)0x40109f04, (void *)0x4010b684, (void *)0x4010bd84,
    (void *)0x4010c7c4, (void *)0x4010c8e4, (void *)0x4010ca04, (void *)0x4010cb24, (void *)0x4010d024,
    (void *)0x4010d4c4, (void *)0x4010e264, (void *)0x4010e9a4, (void *)0x4010f744, (void *)0x401101e4,
    (void *)0x40110a04, (void *)0x40111044, (void *)0x401117e4, (void *)0x40112464, (void *)0x40113184,
    (void *)0x40113844, (void *)0x40114164, (void *)0x40114be4, (void *)0x40115804, (void *)0x40115fa4,
    (void *)0x40116e84, (void *)0x401175a4, (void *)0x401180a4, (void *)0x40118d24, (void *)0x40119be4,
    (void *)0x4011a964, (void *)0x4011b604, (void *)0x4011c504, (void *)0x4011d2c4, (void *)0x4011de44,
    (void *)0x4011e744, (void *)0x4011ef44, (void *)0x4011f5a4, (void *)0x401202c4, (void *)0x40141644,
    (void *)0x40141d24, (void *)0x40142364, (void *)0x40142ac4, (void *)0x401431e4, (void *)0x401431e4,
    (void *)0x40144124, (void *)0x40144824, (void *)0x40120f24, (void *)0x40121824, (void *)0x40122d64,
    (void *)0x40123024, (void *)0x401238c4, (void *)0x40124fc4, (void *)0x40125484, (void *)0x40125d24,
    (void *)0x401261c4, (void *)0x40126364, (void *)0x40127284, (void *)0x401282c4, (void *)0x40129904,
    (void *)0x4012a064, (void *)0x4012a984, (void *)0x4012b0e4, (void *)0x4012b664, (void *)0x4012bd44,
    (void *)0x4012c744, (void *)0x4012ce04, (void *)0x4012d204, (void *)0x4012de64, (void *)0x4012e2c4,
    (void *)0x4012e7e4, (void *)0x4012efc4, (void *)0x4012fa84, 0, 0, 0, 0, (void *)0x40130204, (void *)0x401307a4,
    (void *)0x40130b24, (void *)0x40130c44, (void *)0x40130d64, (void *)0x40130e84, (void *)0x401310e4,
    (void *)0x40131344, (void *)0x401315e4, (void *)0x401319e4, (void *)0x40131da4, (void *)0x401321c4,
    (void *)0x401325a4, (void *)0x40132a04, (void *)0x40132e44, (void *)0x40133524, (void *)0x40133524,
    (void *)0x401339a4, (void *)0x40134004, (void *)0x40134304, (void *)0x40134704, (void *)0x40134fa4,
    (void *)0x401357e4, (void *)0x40136284, (void *)0x40136944, (void *)0x40136ec4, (void *)0x40137ee4, 0, 0, 0, 0,
    0, 0, 0, 0, (void *)0x401382c4, (void *)0x40138864, (void *)0x40138984, (void *)0x40138b44, (void *)0x40138d24,
    (void *)0x40139004, (void *)0x40139344, (void *)0x401395e4, (void *)0x40139924, (void *)0x4013a864,
    (void *)0x4013bd44, (void *)0x4013d344, (void *)0x4013e624, (void *)0x4013eca4, (void *)0x4013f3c4,
    (void *)0x4013fb24, (void *)0x40140364, (void *)0x40076544, (void *)0x4010e264, (void *)0x40144dc4,
    (void *)0x40146a64, (void *)0x40148564, (void *)0x4014a5c4, (void *)0x4014c524, (void *)0x4014da44,
    (void *)0x4014f9a4, (void *)0x40150ce4, (void *)0x40151564, (void *)0x40151f84, (void *)0x40153684,
    (void *)0x40154d24, (void *)0x401566a4, (void *)0x40158104, (void *)0x40159e04, (void *)0x4015b624,
    (void *)0x4015cf24, (void *)0x4015e804, (void *)0x40160264, (void *)0x40161064, (void *)0x40161ba4,
    (void *)0x40162424, (void *)0x40162d44, (void *)0x401633a4, 0
};
void *lbl_1_data_25858[14] = {
    0, 0, (void *)UniformPaintNode_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw,
    (void *)Node_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)fn_1_11457C,
    (void *)fn_1_114578, (void *)UniformPaintNode_Draw, (void *)fn_1_DD6A4
};
void *lbl_1_data_25890[4] = { 0, 0, (void *)UniformCanvas_Destroy, 0 };
