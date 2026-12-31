/* Functions from 0x80017768 to 0x80017C48, found by decomp-toolkit. */
#include "common.h"
#include "engine/model/shadow.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"
#include "engine/memory.h"

#pragma cplusplus on
struct Obj80017768 {
    virtual void release();
};
extern "C" {
    s32 TextureTable_Alloc(void *, s32);
    void TextureSource_Init(void *);
    extern void *lbl_80146810[];
}
extern "C" void *TextureTable_Create(s32 arg0) {
    s32 *obj;

    obj = (s32 *)Memory_New(0x38);
    if (obj != 0) {
        TextureSource_Init(obj);
        *(u32 **)obj = ((u32 *)lbl_80146810);
        obj[8] = 0;
        obj[9] = 0;
        obj[10] = 0;
        obj[11] = 0;
        obj[12] = 0;
        obj[13] = 0;
    }
    if (obj != 0) {
        if (TextureTable_Alloc(obj, arg0) == 0) {
            if (obj != 0) {
                ((Obj80017768 *)obj)->release();
            }
            return 0;
        }
        *((u8 *)obj + 4) = 1;
        obj[2] += 1;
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

void fn_80017850(void *arg0) {
    M2C_UNK TexSet_Reset();
    M2C_UNK TextureSource_Apply();
    void TextureSource_AddImages(void *, s32, s32);
    extern s32 gGraphics;
    TextureSource_Apply();
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    TextureSource_AddImages(arg0, M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24));
}

s32 TextureTable_GetCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 TextureTable_GetTexture(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x20) + (arg1 * 8);
}

s32 TextureTable_GetPalette(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x24) + (arg1 * 8);
}

s32 TextureTable_SetTextures(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    s32 TextureTable_Alloc(void *, s32);
    s32 PairList_Count(s32);
    s32 temp_r3;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = arg1;
        temp_r3 = PairList_Count(arg1);
        if (temp_r3 != M2C_FIELD(arg0, s32 *, 0x1C)) {
            if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x28));
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x2C));
                M2C_FIELD(arg0, s32 *, 0x2C) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x30));
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x34));
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
            }
            if (TextureTable_Alloc(arg0, temp_r3) == 0) {
                return 0;
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x28);
    }
    return 1;
}

s32 TextureTable_SetPalettes(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    s32 PairList_Count2(s32);
    s32 TextureTable_Alloc(void *, s32);
    s32 temp_r3;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        temp_r3 = PairList_Count2(arg1);
        if (temp_r3 != M2C_FIELD(arg0, s32 *, 0x1C)) {
            if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x28));
                M2C_FIELD(arg0, s32 *, 0x28) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x2C));
                M2C_FIELD(arg0, s32 *, 0x2C) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x30));
                M2C_FIELD(arg0, s32 *, 0x30) = 0;
            }
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x34));
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
            }
            if (TextureTable_Alloc(arg0, temp_r3) == 0) {
                return 0;
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x2C);
    }
    return 1;
}

void *TextureTable_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_80146810[];
    void TextureSource_Destroy(void *, s32);
    if (arg0 != 0) {
        M2C_FIELD(arg0, u32 **, 0) = ((u32 *)lbl_80146810);
        if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
            Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x28));
            M2C_FIELD(arg0, s32 *, 0x28) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
            Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x2C));
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x30));
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
            Memory_DeleteArray((void *)M2C_FIELD(arg0, s32 *, 0x34));
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
        }
        TextureSource_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 TextureTable_Alloc(void *arg0, s32 arg1) {
    void *memset(void *, int, u32);
    s32 size;
    s32 size2;
    s32 size3;
    s32 buffer;
    s32 buffer2;
    s32 buffer3;
    s32 buffer4;

    size = (arg1 + 1) * 8;
    buffer = (s32)Memory_NewArray((s32)size);
    M2C_FIELD(arg0, s32 *, 0x28) = buffer;
    if (buffer == 0) return 0;
    memset((void *)buffer, 0, size);
    M2C_FIELD(arg0, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x28);
    buffer2 = (s32)Memory_NewArray((s32)size);
    M2C_FIELD(arg0, s32 *, 0x2C) = buffer2;
    if (buffer2 == 0) return 0;
    memset((void *)buffer2, 0, size);
    size2 = arg1 * 0x34;
    M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x2C);
    buffer3 = (s32)Memory_NewArray((s32)size2);
    M2C_FIELD(arg0, s32 *, 0x30) = buffer3;
    if (buffer3 == 0) return 0;
    memset((void *)buffer3, 0, size2);
    size3 = arg1 * 0x4C;
    buffer4 = (s32)Memory_NewArray((s32)size3);
    M2C_FIELD(arg0, s32 *, 0x34) = buffer4;
    if (buffer4 == 0) return 0;
    memset((void *)buffer4, 0, size3);
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    return 1;
}


extern void TextureSource_AfterDraw(void *);
extern void TextureSource_SetLinearFilter(void *, s32);
extern void fn_8005F444(void *, s32);
extern void fn_8005F454(void *, f32);
void *lbl_80146810[14] = {
    0, 0, (void *)RefObject_Release, (void *)TextureTable_QueryType, (void *)TextureTable_Destroy, (void *)fn_80017850, (void *)TextureSource_AfterDraw,
    (void *)TextureTable_GetCount, (void *)TextureTable_GetTexture, (void *)TextureTable_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)fn_8000F570
};
