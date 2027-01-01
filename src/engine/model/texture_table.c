/* Functions from 0x80017768 to 0x80017C48, found by decomp-toolkit. */
#include "common.h"
#include "engine/model/shadow.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"
#include "engine/memory.h"
#include "engine/file/file_format.h"
#include "engine/scene/types.h"

/* A texture source whose lists can be changed: its own, empty at first, or the ones of somebody else. */
typedef struct TextureTable {
    /* 00 */ void **vtbl;
    /* 04 */ u8 counted;
    /* 08 */ s32 refCount;
    /* 0C */ u8 unkC[0x10];      /* the rest of TextureSource */
    /* 1C */ s32 count;
    /* 20 */ TextureRef *textures;
    /* 24 */ PaletteRef *palettes;
    /* 28 */ TextureRef *ownTextures;
    /* 2C */ PaletteRef *ownPalettes;
    /* 30 */ void *unk30;        /* 0x34 bytes for each texture */
    /* 34 */ void *unk34;        /* 0x4C bytes for each texture */
} TextureTable;

#pragma cplusplus on
extern "C" {
    s32 TextureTable_Alloc(TextureTable *, s32);
    void TextureSource_Init(void *);
    extern void *gTextureTableVtable[];
}
extern "C" void *TextureTable_Create(s32 arg0) {
    TextureTable *obj;

    obj = (TextureTable *)Memory_New(sizeof(TextureTable));
    if (obj != 0) {
        TextureSource_Init(obj);
        obj->vtbl = gTextureTableVtable;
        obj->textures = 0;
        obj->palettes = 0;
        obj->ownTextures = 0;
        obj->ownPalettes = 0;
        obj->unk30 = 0;
        obj->unk34 = 0;
    }
    if (obj != 0) {
        if (TextureTable_Alloc(obj, arg0) == 0) {
            if (obj != 0) {
                ((RefCounted *)obj)->release();
            }
            return 0;
        }
        obj->counted = 1;
        obj->refCount += 1;
    }
    return obj;
}
#pragma cplusplus reset

extern u8 gTextureTableType[8];
int TextureSource_QueryType(int, void*, int*);
int TextureTable_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gTextureTableType) {
        *arg2 = arg0;
        return 1;
    }
    return TextureSource_QueryType(arg0, arg1, arg2);
}

void TextureTable_Apply(TextureTable *arg0) {
    M2C_UNK TexSet_Reset();
    M2C_UNK TextureSource_Apply();
    void TextureSource_AddImages(void *, void *, void *);
    TextureSource_Apply();
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    TextureSource_AddImages(arg0, arg0->textures, arg0->palettes);
}

s32 TextureTable_GetCount(TextureTable *arg0) {
    return arg0->count;
}

TextureRef *TextureTable_GetTexture(TextureTable *arg0, s32 arg1) {
    return &arg0->textures[arg1];
}

PaletteRef *TextureTable_GetPalette(TextureTable *arg0, s32 arg1) {
    return &arg0->palettes[arg1];
}

s32 TextureTable_SetTextures(TextureTable *arg0, void *arg1_) {
    TextureRef *arg1 = arg1_;
    s32 TextureTable_Alloc(TextureTable *, s32);
    s32 PairList_Count(intptr_t);
    s32 temp_r3;

    if (arg1 != 0) {
        arg0->textures = arg1;
        temp_r3 = PairList_Count((intptr_t)arg1);
        if (temp_r3 != arg0->count) {
            if (arg0->ownTextures != 0) {
                Memory_DeleteArray(arg0->ownTextures);
                arg0->ownTextures = 0;
            }
            if (arg0->ownPalettes != 0) {
                Memory_DeleteArray(arg0->ownPalettes);
                arg0->ownPalettes = 0;
            }
            if (arg0->unk30 != 0) {
                Memory_DeleteArray(arg0->unk30);
                arg0->unk30 = 0;
            }
            if (arg0->unk34 != 0) {
                Memory_DeleteArray(arg0->unk34);
                arg0->unk34 = 0;
            }
            if (TextureTable_Alloc(arg0, temp_r3) == 0) {
                return 0;
            }
        }
    } else {
        arg0->textures = arg0->ownTextures;
    }
    return 1;
}

s32 TextureTable_SetPalettes(TextureTable *arg0, void *arg1_) {
    PaletteRef *arg1 = arg1_;
    s32 PairList_Count2(intptr_t);
    s32 TextureTable_Alloc(TextureTable *, s32);
    s32 temp_r3;

    if (arg1 != 0) {
        arg0->palettes = arg1;
        temp_r3 = PairList_Count2((intptr_t)arg1);
        if (temp_r3 != arg0->count) {
            if (arg0->ownTextures != 0) {
                Memory_DeleteArray(arg0->ownTextures);
                arg0->ownTextures = 0;
            }
            if (arg0->ownPalettes != 0) {
                Memory_DeleteArray(arg0->ownPalettes);
                arg0->ownPalettes = 0;
            }
            if (arg0->unk30 != 0) {
                Memory_DeleteArray(arg0->unk30);
                arg0->unk30 = 0;
            }
            if (arg0->unk34 != 0) {
                Memory_DeleteArray(arg0->unk34);
                arg0->unk34 = 0;
            }
            if (TextureTable_Alloc(arg0, temp_r3) == 0) {
                return 0;
            }
        }
    } else {
        arg0->palettes = arg0->ownPalettes;
    }
    return 1;
}

void *TextureTable_Destroy(TextureTable *arg0, s32 arg1) {
    extern void *gTextureTableVtable[];
    void TextureSource_Destroy(void *, s32);
    if (arg0 != 0) {
        arg0->vtbl = gTextureTableVtable;
        if (arg0->ownTextures != 0) {
            Memory_DeleteArray(arg0->ownTextures);
            arg0->ownTextures = 0;
        }
        if (arg0->ownPalettes != 0) {
            Memory_DeleteArray(arg0->ownPalettes);
            arg0->ownPalettes = 0;
        }
        if (arg0->unk30 != 0) {
            Memory_DeleteArray(arg0->unk30);
            arg0->unk30 = 0;
        }
        if (arg0->unk34 != 0) {
            Memory_DeleteArray(arg0->unk34);
            arg0->unk34 = 0;
        }
        TextureSource_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 TextureTable_Alloc(TextureTable *arg0, s32 arg1) {
    void *memset(void *, int, u32);
    s32 size;
    s32 size2;
    s32 size3;
    TextureRef *buffer;
    PaletteRef *buffer2;
    void *buffer3;
    void *buffer4;

    size = (arg1 + 1) * 8;
    buffer = Memory_NewArray(size);
    arg0->ownTextures = buffer;
    if (buffer == 0) return 0;
    memset(buffer, 0, size);
    arg0->textures = arg0->ownTextures;
    buffer2 = Memory_NewArray(size);
    arg0->ownPalettes = buffer2;
    if (buffer2 == 0) return 0;
    memset(buffer2, 0, size);
    size2 = arg1 * 0x34;
    arg0->palettes = arg0->ownPalettes;
    buffer3 = Memory_NewArray(size2);
    arg0->unk30 = buffer3;
    if (buffer3 == 0) return 0;
    memset(buffer3, 0, size2);
    size3 = arg1 * 0x4C;
    buffer4 = Memory_NewArray(size3);
    arg0->unk34 = buffer4;
    if (buffer4 == 0) return 0;
    memset(buffer4, 0, size3);
    arg0->count = arg1;
    return 1;
}


extern void TextureSource_AfterDraw(void *);
extern void TextureSource_SetLinearFilter(void *, s32);
extern void fn_8005F444(void *, s32);
extern void fn_8005F454(void *, f32);
void *gTextureTableVtable[14] = {
    0, 0, (void *)RefObject_Release, (void *)TextureTable_QueryType, (void *)TextureTable_Destroy, (void *)TextureTable_Apply, (void *)TextureSource_AfterDraw,
    (void *)TextureTable_GetCount, (void *)TextureTable_GetTexture, (void *)TextureTable_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)TextureSource_SetMatrix
};
