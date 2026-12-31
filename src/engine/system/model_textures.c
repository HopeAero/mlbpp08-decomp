/* Functions from 0x8005E4C4 to 0x8005F370. */
#include "common.h"

extern u8 gModelTexturesTypeTag[4];
int TextureSource_QueryType(int, void*, int*);

void *Memory_New(s32);

void TextureSource_Init(void *);
extern void *lbl_80168998[];
extern s32 gModelTexturesCount;

extern void Memory_Delete(void *);


#pragma optimization_level 3
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma optimization_level 4


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma opt_propagation off
#pragma opt_propagation reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma opt_propagation off
#pragma opt_propagation reset


#pragma opt_propagation off
#pragma opt_propagation reset
void *NullTextures_Get(void) {
    void *Memory_New(s32);
    void TextureSource_Init(void *);
    extern u32 gNullTextures;
    extern s32 gModelTexturesCount;
    extern void *lbl_80168928[];
    void *p;

    if (gNullTextures != 0) {
        M2C_FIELD(gNullTextures, s32 *, 8) += 1;
        return (void *)gNullTextures;
    }
    p = Memory_New(0x1C);
    if (p != 0) {
        TextureSource_Init(p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_80168998);
        gModelTexturesCount += 1;
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_80168928);
    }
    if (p != 0) {
        M2C_FIELD(p, s8 *, 4) = 1;
        M2C_FIELD(p, s32 *, 8) += 1;
    }
    gNullTextures = (u32)p;
    return p;
}

void *DefaultTextures_Get(void) {
    void *Memory_New(s32);
    void TextureSource_Init(void *);
    extern u32 gDefaultTextures;
    extern s32 gModelTexturesCount;
    extern void *lbl_80168960[];
    void *p;

    if (gDefaultTextures != 0) {
        M2C_FIELD(gDefaultTextures, s32 *, 8) += 1;
        return (void *)gDefaultTextures;
    }
    p = Memory_New(0x1C);
    if (p != 0) {
        TextureSource_Init(p);
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_80168998);
        gModelTexturesCount += 1;
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_80168960);
    }
    if (p != 0) {
        M2C_FIELD(p, s8 *, 4) = 1;
        M2C_FIELD(p, s32 *, 8) += 1;
    }
    gDefaultTextures = (u32)p;
    if (p != 0) {
        M2C_FIELD(p, u8 *, 0x10) |= 0x80;
    }
    return (void *)gDefaultTextures;
}

int ModelTextures_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gModelTexturesTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return TextureSource_QueryType(arg0, arg1, arg2);
}

void ModelTextures_Apply(s32 arg0, void *arg1) {
    M2C_UNK Gfx_GetTextures(s32);
    M2C_UNK TexSet_Reset();
    M2C_UNK TextureSource_Apply();
    M2C_UNK TextureSource_AddImages(s32, s32, s32);
    extern s32 gGraphics;
    TextureSource_Apply();
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    TextureSource_AddImages(arg0, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC));
}

void TextureSource_AfterDraw(void *);
void ModelTextures_AfterDraw(void *arg0) {
    TextureSource_AfterDraw(arg0);
}

void* ModelTextures_Init(void** arg0) {
    TextureSource_Init(arg0);
    *arg0 = ((u8 *)lbl_80168998);
    gModelTexturesCount = 1 + gModelTexturesCount;
    return arg0;
}

void *ModelTextures_Destroy(register void *arg0, s32 arg1) {
    void Memory_Delete(void *);
    M2C_UNK TextureSource_Destroy(void *, s32);
    extern u32 gNullTextures;
    extern u32 gDefaultTextures;
    extern u32 lbl_8031AF8C;
    if (arg0 != 0) {
        if (gNullTextures == (u32)arg0) gNullTextures = 0U;
        if (gDefaultTextures == (u32)arg0) gDefaultTextures = 0U;
        else if (lbl_8031AF8C == (u32)arg0) lbl_8031AF8C = 0U;
        --gModelTexturesCount;
        TextureSource_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *NullTextures_Destroy(register void *arg0, s32 arg1) {
    void Memory_Delete(void *);
    M2C_UNK TextureSource_Destroy(void *, s32);
    extern u32 gNullTextures;
    extern u32 gDefaultTextures;
    extern u32 lbl_8031AF8C;

    if (arg0 != 0) {
        if (arg0 != 0) {
            if (gNullTextures == (u32)arg0) gNullTextures = 0U;
            if (gDefaultTextures == (u32)arg0) gDefaultTextures = 0U;
            else if (lbl_8031AF8C == (u32)arg0) lbl_8031AF8C = 0U;
            --gModelTexturesCount;
            TextureSource_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void NullTextures_AfterDraw(void) {

}

void NullTextures_Apply(void) {
}

void *DefaultTextures_Destroy(register void *arg0, s32 arg1) {
    void Memory_Delete(void *);
    M2C_UNK TextureSource_Destroy(void *, s32);
    extern u32 gNullTextures;
    extern u32 gDefaultTextures;
    extern u32 lbl_8031AF8C;

    if (arg0 != 0) {
        if (arg0 != 0) {
            if (gNullTextures == (u32)arg0) gNullTextures = 0U;
            if (gDefaultTextures == (u32)arg0) gDefaultTextures = 0U;
            else if (lbl_8031AF8C == (u32)arg0) lbl_8031AF8C = 0U;
            --gModelTexturesCount;
            TextureSource_Destroy(arg0, 0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void fn_8005F364(void) {

}

void fn_8005F368(void) {
}

void DefaultTextures_SetLinearFilter(void) {

}


extern void RefObject_Release(void);
extern void fn_8000F570(void);
extern void TextureSource_GetCount(void);
extern void TextureSource_GetTexture(void);
extern void TextureSource_GetPalette(void);
extern void TextureSource_SetLinearFilter(void);
extern void fn_8005F444(void);
extern void fn_8005F454(void);
void *lbl_80168928[14] = {
    0, 0, (void *)RefObject_Release, (void *)ModelTextures_QueryType, (void *)NullTextures_Destroy, (void *)NullTextures_Apply, (void *)NullTextures_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)fn_8000F570
};
void *lbl_80168960[14] = {
    0, 0, (void *)RefObject_Release, (void *)ModelTextures_QueryType, (void *)DefaultTextures_Destroy, (void *)ModelTextures_Apply, (void *)ModelTextures_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)DefaultTextures_SetLinearFilter, (void *)fn_8005F368,
    (void *)fn_8005F364, (void *)fn_8000F570
};
void *lbl_80168998[14] = {
    0, 0, (void *)RefObject_Release, (void *)ModelTextures_QueryType, (void *)ModelTextures_Destroy, (void *)ModelTextures_Apply, (void *)ModelTextures_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)fn_8000F570
};

s32 gModelTexturesCount;
u32 lbl_8031AF8C;
u32 gDefaultTextures;
u32 gNullTextures;
u8 gModelTexturesTypeTag[4];
