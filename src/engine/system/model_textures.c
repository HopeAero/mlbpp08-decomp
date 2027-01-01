/* Functions from 0x8005E4C4 to 0x8005F370. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/gfx/types.h"
#include "engine/memory.h"
#include "engine/model/shadow.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"

extern u8 gModelTexturesTypeTag[4];
int TextureSource_QueryType(int, void*, int*);


void TextureSource_Init(void *);
extern void *gModelTexturesVtable[];
extern s32 gModelTexturesCount;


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
    void TextureSource_Init(void *);
    extern uptr gNullTextures;
    extern s32 gModelTexturesCount;
    extern void *gNullTexturesVtable[];
    void *p;

    if (gNullTextures != 0) {
        ((RefObject *)gNullTextures)->refCount += 1;
        return (void *)gNullTextures;
    }
    p = Memory_New(sizeof(TextureSource));
    if (p != 0) {
        TextureSource_Init(p);
        ((RefObject *)p)->vtbl = (void *)gModelTexturesVtable;
        gModelTexturesCount += 1;
        ((RefObject *)p)->vtbl = (void *)gNullTexturesVtable;
    }
    if (p != 0) {
        ((RefObject *)p)->counted = 1;
        ((RefObject *)p)->refCount += 1;
    }
    gNullTextures = (uptr)p;
    return p;
}

void *DefaultTextures_Get(void) {
    void TextureSource_Init(void *);
    extern uptr gDefaultTextures;
    extern s32 gModelTexturesCount;
    extern void *gDefaultTexturesVtable[];
    void *p;

    if (gDefaultTextures != 0) {
        ((RefObject *)gDefaultTextures)->refCount += 1;
        return (void *)gDefaultTextures;
    }
    p = Memory_New(sizeof(TextureSource));
    if (p != 0) {
        TextureSource_Init(p);
        ((RefObject *)p)->vtbl = ((u8 *)gModelTexturesVtable);
        gModelTexturesCount += 1;
        ((RefObject *)p)->vtbl = ((u8 *)gDefaultTexturesVtable);
    }
    if (p != 0) {
        ((RefObject *)p)->counted = 1;
        ((RefObject *)p)->refCount += 1;
    }
    gDefaultTextures = (uptr)p;
    if (p != 0) {
        ((TextureSource *)p)->linearFilter = 1;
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

void ModelTextures_Apply(void *arg0, void *arg1) {
    M2C_UNK TexSet_Reset();
    M2C_UNK TextureSource_Apply();
    void TextureSource_AddImages(void *, sptr, sptr);
    TextureSource_Apply();
    Gfx_GetTextures(gGraphics);
    TexSet_Reset();
    TextureSource_AddImages(arg0, (sptr)((ShapeData *)arg1)->textures, (sptr)((ShapeData *)arg1)->palettes);
}

void TextureSource_AfterDraw(void *);
void ModelTextures_AfterDraw(void *arg0) {
    TextureSource_AfterDraw(arg0);
}

void* ModelTextures_Init(void** arg0) {
    TextureSource_Init(arg0);
    *arg0 = ((u8 *)gModelTexturesVtable);
    gModelTexturesCount = 1 + gModelTexturesCount;
    return arg0;
}

void *ModelTextures_Destroy(register void *arg0, s32 arg1) {
    M2C_UNK TextureSource_Destroy(void *, s32);
    extern uptr gNullTextures;
    extern uptr gDefaultTextures;
    extern uptr lbl_8031AF8C;
    if (arg0 != 0) {
        if (gNullTextures == (uptr)arg0) gNullTextures = 0U;
        if (gDefaultTextures == (uptr)arg0) gDefaultTextures = 0U;
        else if (lbl_8031AF8C == (uptr)arg0) lbl_8031AF8C = 0U;
        --gModelTexturesCount;
        TextureSource_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *NullTextures_Destroy(register void *arg0, s32 arg1) {
    M2C_UNK TextureSource_Destroy(void *, s32);
    extern uptr gNullTextures;
    extern uptr gDefaultTextures;
    extern uptr lbl_8031AF8C;

    if (arg0 != 0) {
        if (arg0 != 0) {
            if (gNullTextures == (uptr)arg0) gNullTextures = 0U;
            if (gDefaultTextures == (uptr)arg0) gDefaultTextures = 0U;
            else if (lbl_8031AF8C == (uptr)arg0) lbl_8031AF8C = 0U;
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
    M2C_UNK TextureSource_Destroy(void *, s32);
    extern uptr gNullTextures;
    extern uptr gDefaultTextures;
    extern uptr lbl_8031AF8C;

    if (arg0 != 0) {
        if (arg0 != 0) {
            if (gNullTextures == (uptr)arg0) gNullTextures = 0U;
            if (gDefaultTextures == (uptr)arg0) gDefaultTextures = 0U;
            else if (lbl_8031AF8C == (uptr)arg0) lbl_8031AF8C = 0U;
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


extern s32 TextureSource_GetCount(void *);
extern sptr TextureSource_GetTexture(void *, s32);
extern sptr TextureSource_GetPalette(void *, s32);
extern void TextureSource_SetLinearFilter(void *, s32);
extern void fn_8005F444(void *, s32);
extern void fn_8005F454(void *, f32);
void *gNullTexturesVtable[14] = {
    0, 0, (void *)RefObject_Release, (void *)ModelTextures_QueryType, (void *)NullTextures_Destroy, (void *)NullTextures_Apply, (void *)NullTextures_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)TextureSource_SetMatrix
};
void *gDefaultTexturesVtable[14] = {
    0, 0, (void *)RefObject_Release, (void *)ModelTextures_QueryType, (void *)DefaultTextures_Destroy, (void *)ModelTextures_Apply, (void *)ModelTextures_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)DefaultTextures_SetLinearFilter, (void *)fn_8005F368,
    (void *)fn_8005F364, (void *)TextureSource_SetMatrix
};
void *gModelTexturesVtable[14] = {
    0, 0, (void *)RefObject_Release, (void *)ModelTextures_QueryType, (void *)ModelTextures_Destroy, (void *)ModelTextures_Apply, (void *)ModelTextures_AfterDraw,
    (void *)TextureSource_GetCount, (void *)TextureSource_GetTexture, (void *)TextureSource_GetPalette, (void *)TextureSource_SetLinearFilter, (void *)fn_8005F444,
    (void *)fn_8005F454, (void *)TextureSource_SetMatrix
};

s32 gModelTexturesCount;
uptr lbl_8031AF8C;
uptr gDefaultTextures;
uptr gNullTextures;
u8 gModelTexturesTypeTag[4];
