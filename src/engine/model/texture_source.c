/* Functions from 0x8005F37C to 0x8005F554, found by decomp-toolkit. */
#include "common.h"
#include "engine/memory.h"
#include "engine/model/shadow.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"
#include "engine/system/tex_set.h"

s32 TextureSource_GetCurrent(void) {
    extern s32 gCurrentTextureSource;
    return gCurrentTextureSource;
}

extern u8 gTextureSourceTypeTag[4];
s32 TextureSource_QueryType(s32 arg0, void *arg1, s32 *arg2) {
    if (arg1 == gTextureSourceTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return 0;
}

void TextureSource_Apply(void *arg0, s32 arg1) {
    extern s32 gCurrentTextureSource;
    gCurrentTextureSource = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

void TextureSource_AfterDraw(void *arg0) {
    extern s32 gCurrentTextureSource;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if ((u32)gCurrentTextureSource == (u32)arg0) {
        gCurrentTextureSource = 0;
    }
}

extern s32 gTextureSourceCount;
extern void *lbl_801689D0[];
extern u8 lbl_8031A080[8];
s32 TextureSource_GetCount(void *arg0) {
    s32 PairList_Count(s32);
    s32 object = M2C_FIELD(arg0, s32 *, 0x18);
    if (object == 0) return 0;
    return PairList_Count(M2C_FIELD(object, s32 *, 8));
}

s32 TextureSource_GetTexture(void *arg0, s32 arg1) {
    s32 object = M2C_FIELD(arg0, s32 *, 0x18);
    if (object == 0) return 0;
    return M2C_FIELD(object, s32 *, 8) + arg1 * 8;
}

s32 TextureSource_GetPalette(void *arg0, s32 arg1) {
    s32 object = M2C_FIELD(arg0, s32 *, 0x18);
    if (object == 0) return 0;
    return M2C_FIELD(object, s32 *, 0xC) + arg1 * 8;
}

void TextureSource_SetLinearFilter(void *arg0, s32 arg1) {
    struct { u8 pad[0x10]; u8 linearFilter : 1; u8 b6 : 1; u8 rest : 6; } *p = arg0;
    p->linearFilter = arg1;
}

void fn_8005F444(void *arg0, s32 arg1) {
    struct { u8 pad[0x10]; u8 linearFilter : 1; u8 b6 : 1; u8 rest : 6; } *p = arg0;
    p->b6 = arg1;
}

void fn_8005F454(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
}

void TextureSource_AddImages(void *arg0, s32 arg1, s32 arg2) {
    void Gfx_SetLinearFilter(void *, s32);
    extern s32 gGraphics;
    if (arg1 > 0U) {
        Gfx_SetLinearFilter((void *)gGraphics, (M2C_FIELD(arg0, u8 *, 0x10) >> 7) & 1);
        TexSet_AddImages((void *)Gfx_GetTextures(gGraphics), (void *)arg1, (void *)arg2);
    }
}

void TextureSource_Init(void *arg0) {
    struct {
        void *vtbl;
        u8 heapAllocated;
        s32 refs;
        void *unkC;
        u8 linearFilter : 1;
        u8 b6 : 1;
        u8 rest : 6;
        f32 unk14;
        s32 source;
    } *p = arg0;
    p->heapAllocated = 0;
    p->refs = 0;
    p->unkC = lbl_8031A080;
    p->vtbl = ((u8 *)lbl_801689D0);
    gTextureSourceCount++;
    p->unk14 = -7.0f;
    p->linearFilter = 1;
    p->b6 = 0;
    p->source = 0;
}

void *TextureSource_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gTextureSourceCount--;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}


void *lbl_801689D0[14] = {
    0, 0, (void *)RefObject_Release, (void *)TextureSource_QueryType, (void *)TextureSource_Destroy, (void *)TextureSource_Apply, (void *)TextureSource_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)fn_8000F570
};
u32 gap_10_8031AFA4_sbss;
s32 gCurrentTextureSource;
s32 gTextureSourceCount;
u8 gTextureSourceTypeTag[4];