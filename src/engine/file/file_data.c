/* Functions from 0x8000BBFC to 0x8000DCA0. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/types.h"
#include "engine/file/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/file/file_data.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/model_render.h"
#include "engine/model/shape.h"
#include "engine/system/tex_set.h"
#include "engine/file/disc_queue.h"
#include "engine/math/math.h"

#pragma cplusplus on
static inline s32 AdditiveShader_MakeTypeTag(void) { return 0x23D; }
/* The colour of the reflections; it starts as opaque white. */
struct ReflectionColor {
    f32 c[4];
    ReflectionColor() { c[0] = c[1] = c[2] = c[3] = 1.0f; }
} __attribute__((aligned(16)));
extern "C" {
s32 gAdditiveShaderTypeTag = AdditiveShader_MakeTypeTag();
ReflectionColor gReflectionColor;
}
#pragma cplusplus reset

extern void *gTextureHookVtable[];
extern void *gTextureSetHookVtable[];

#pragma cplusplus on
/* a Shape: its method table is after the links of its list */
struct ShapeLinks { s32 unk0, unk4, unk8; };
class ShapeMethods : public ShapeLinks {
public:
    virtual void Delete(s32);
};
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma scheduling off

#pragma scheduling on
#pragma always_inline on
#pragma dont_inline off

#pragma always_inline reset
#pragma dont_inline reset

#pragma scheduling reset

#pragma pop

extern s32 gModelRenderPass;
void DefaultRender_DrawPass(void *, void *);
void AdditiveShader_DrawReflection(void *, void *);
void ModelRender_SetTexture(void *);

#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size off
#pragma use_lmw_stmw on
#pragma fp_contract off
#pragma cplusplus on
extern "C" {
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColor(s32, const GXColor &);
void GXSetTevOrder(s32, s32, s32, s32);
}
static inline void AdditiveShader_SetTevColor(s32 reg, GXColor color) {
    GXSetTevColor(reg, color);
}
extern "C" void *TextureSetHook_Destroy(TextureSetHook *arg0, s32 arg1);
extern "C" void TextureSwap_ApplyLists(u8 *arg0, u32 *arg1, u32 *arg2);
extern "C" void TextureSetHook_EditLists(void);
extern "C" void *TextureHook_Remove(TextureSetHook *arg0, s32 arg1);
extern "C" void AdditiveShader_QueryType(void);
extern "C" void AdditiveShader_DrawPass(void *arg0, void *arg1);
extern "C" void *AdditiveShader_Destroy(void *arg0, s32 arg1);
extern "C" void AdditiveShader_SetSurface(void *arg0, u8 *arg1);
extern "C" void AdditiveShader_SetModelTexture(void *arg0);
extern "C" void AdditiveShader_LoadMatrixList(void);
extern "C" s32 AdditiveShader_GetPassCount(void);
extern "C" void ModelRender_BeginModel(void);
extern "C" void ModelRender_SetVertexFormat(void *, u32);
extern "C" void ModelRender_EndModel(void);
extern "C" void ModelRender_DrawModel(void *, void *);

#pragma cplusplus reset
#pragma pop

s32 PackFile_FindOffset(void *, intptr_t);
void *FileLoader_GetBuffer(void *, s32);

#pragma push
#pragma optimize_for_size off
/* Turns a reference inside a loaded file (0x4... an offset, 0x6... through the table of the file) into an address. */
void *FileData_GetAddress(s32 file, intptr_t offset) {
    u32 context[3];
    u8 *base;

    if (offset == 0) {
        return 0;
    }
    PackFile_Init(context);
    switch ((u32)offset & 0xF0000000) {
    case 0x40000000:
        base = FileLoader_GetBuffer(Engine_GetFiles(), file);
        if (base == 0) {
            PackFile_Destroy(context, -1);
            return 0;
        }
        offset = (intptr_t)(base + (offset & 0x0FFFFFFF));
        break;
    case 0x60000000:
        base = FileLoader_GetBuffer(Engine_GetFiles(), file);
        if (base == 0) {
            PackFile_Destroy(context, -1);
            return 0;
        }
        PackFile_Open(context, FileLoader_GetBuffer(Engine_GetFiles(), file), file);
        offset = (intptr_t)(base + (PackFile_FindOffset(context, offset) & 0x0FFFFFFF));
        break;
    }
    PackFile_Destroy(context, -1);
    return (void *)offset;
}
#pragma pop
s32 FileData_GetOffset(s32 file, s32 offset) {
    u32 context[3];
    s32 result;

    if (offset == 0) {
        return 0;
    }
    PackFile_Init(context);
    switch ((u32)offset & 0xF0000000) {
    case 0x40000000:
        PackFile_Destroy(context, -1);
        return offset - 0x40000000;
    case 0x60000000:
        if (FileLoader_GetBuffer(Engine_GetFiles(), file) == 0) {
            PackFile_Destroy(context, -1);
            return 0;
        }
        PackFile_Open(context, FileLoader_GetBuffer(Engine_GetFiles(), file), file);
        result = PackFile_FindOffset(context, offset);
        PackFile_Destroy(context, -1);
        return result;
    }
    PackFile_Destroy(context, -1);
    return 0;
}

/* Tables for KeyTable_Find: the code of the file and the number of GX. The key -1 ends them; a code that is not there stays as it is. */
/* These: palette formats, wrap modes and filters; at the end of the file, texture formats. */
typedef struct KeyValue { u32 key; u32 value; } KeyValue;
extern const KeyValue gTextureFormatKeys[14];
KeyValue gPaletteFormatKeys[4] = {
    { 0x81004000, 0 },
    { 0x81003000, 1 },
    { 0x81006000, 2 },
    { 0xFFFFFFFF, 1 }
};
KeyValue gTextureWrapKeys[4] = {
    { 0x82000000, 0 },
    { 0x80000000, 1 },
    { 0x81000000, 2 },
    { 0xFFFFFFFF, 1 }
};
KeyValue gTextureFilterKeys[7] = {
    { 0x82000000, 1 },
    { 0x81000000, 0 },
    { 0x86000000, 2 },
    { 0x87000000, 4 },
    { 0x88000000, 3 },
    { 0x89000000, 5 },
    { 0xFFFFFFFF, 1 }
};
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
/* tables of {code in the file, GX constant}: palette formats, wrap modes, filters */
static inline void FileData_FixTexture(s32 file, TextureData *t) {
    s32 KeyTable_Find(void *, s32);
    extern const KeyValue gTextureFormatKeys[14];
    t->pixels = FileData_GetAddress(file, (intptr_t)t->pixels);
    t->format = KeyTable_Find((void *)gTextureFormatKeys, t->format);
    t->wrapS = KeyTable_Find(gTextureWrapKeys, t->wrapS);
    t->wrapT = KeyTable_Find(gTextureWrapKeys, t->wrapT);
    t->minFilter = KeyTable_Find(gTextureFilterKeys, t->minFilter);
    t->magFilter = KeyTable_Find(gTextureFilterKeys, t->magFilter);
}
static inline TextureData *FileData_ReadTexture(s32 file, intptr_t offset) {
    TextureData *t = FileData_GetAddress(file, offset);
    if (t != 0) {
        FileData_FixTexture(file, t);
    }
    return t;
}
static inline TextureData *FileData_ReadPalette(s32 file, intptr_t offset) {
    s32 KeyTable_Find(void *, s32);
    s32 Texture_IsPaletteFormat(void *);
    s32 Texture_IsImageFormat(void *);
    TextureData *t = FileData_GetAddress(file, offset);
    if (t != 0) {
        PaletteData head = *(PaletteData *)t;
        head.colors = FileData_GetAddress(file, (intptr_t)t->pixels);
        head.format = KeyTable_Find(gPaletteFormatKeys, t->format);
        if (Texture_IsPaletteFormat(&head) != 0) {
            t->pixels = FileData_GetAddress(file, (intptr_t)t->pixels);
            t->format = KeyTable_Find(gPaletteFormatKeys, t->format);
        } else if (Texture_IsImageFormat(&head) != 0) {
            t = FileData_ReadTexture(file, (intptr_t)t);
        }
    }
    return t;
}
static inline TextureRef *FileData_ReadTextures(s32 file, intptr_t offset) {
    TextureRef *slots = FileData_GetAddress(file, offset);
    TextureRef *slot;
    if (slots == 0) {
        return 0;
    }
    for (slot = slots; slot->texture != 0; slot++) {
        slot->texture = FileData_ReadTexture(file, (intptr_t)slot->texture);
    }
    return slots;
}
void *FileData_LoadShape(s32 file, intptr_t offset) {
    void *FileData_LoadGeometry(void *, void *);
    s32 KeyTable_Find(void *, s32);
    s32 Texture_IsPaletteFormat(void *);
    s32 Texture_IsImageFormat(void *);
    TextureData *t;
    PaletteRef *slot;
    PaletteRef *slots;
    ShapeData *block;
    block = FileData_GetAddress(file, offset);
    if (block != 0) {
        block->geometry = FileData_LoadGeometry((void *)file, block->geometry);
        block->textures = FileData_ReadTextures(file, (intptr_t)block->textures);
        slots = FileData_GetAddress(file, (intptr_t)block->palettes);
        if (slots == 0) {
            slots = 0;
        } else {
            for (slot = slots; slot->palette != 0; slot++) {
                t = FileData_ReadPalette(file, (intptr_t)slot->palette);
                slot->palette = (PaletteData *)t;
            }
        }
        block->palettes = slots;
        block->boneLinks = FileData_GetAddress(file, (intptr_t)block->boneLinks);
        block->restMatrices = FileData_GetAddress(file, (intptr_t)block->restMatrices);
        block->influences = FileData_GetAddress(file, (intptr_t)block->influences);
        block->unk24 = FileData_GetAddress(file, (intptr_t)block->unk24);
        block->restPlaces = FileData_GetAddress(file, (intptr_t)block->restPlaces);
        block->restScales = FileData_GetAddress(file, (intptr_t)block->restScales);
    }
    return block;
}
#pragma pop

void *FileData_LoadMotion(s32 file, u32 offset) {
    MotionData *p = FileData_GetAddress(file, offset);
    if (p != 0) {
        p->keyTimes = FileData_GetAddress(file, (intptr_t)p->keyTimes);
        p->bones = FileData_GetAddress(file, (intptr_t)p->bones);
        p->rotationKeys = FileData_GetAddress(file, (intptr_t)p->rotationKeys);
        p->placeBones = FileData_GetAddress(file, (intptr_t)p->placeBones);
        p->placeKeys = FileData_GetAddress(file, (intptr_t)p->placeKeys);
        p->scaleBones = FileData_GetAddress(file, (intptr_t)p->scaleBones);
        p->scaleKeys = FileData_GetAddress(file, (intptr_t)p->scaleKeys);
        p->boneLinks = FileData_GetAddress(file, (intptr_t)p->boneLinks);
    }
    return p;
}
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size off
void *FileData_LoadGeometry(void *base, void *data) {
    GeometryData *p = (GeometryData *)FileData_GetAddress((intptr_t)base, (intptr_t)data);
    u32 n;
    u32 i;
    MeshGroup *group;
    s32 j;
    MeshData *mesh;
    s32 k;
    MeshPart *part;

    if (p == NULL) {
        return NULL;
    }
    p->groups = (MeshGroup *)FileData_GetAddress((intptr_t)base, (intptr_t)p->groups);
    p->matrixLists = (void **)FileData_GetAddress((intptr_t)base, (intptr_t)p->matrixLists);
    p->textureUses = FileData_GetAddress((intptr_t)base, (intptr_t)p->textureUses);
    p->materials = FileData_GetAddress((intptr_t)base, (intptr_t)p->materials);
    for (n = 0; n < p->matrixListCount; n++) {
        p->matrixLists[n] = FileData_GetAddress((intptr_t)base, (intptr_t)p->matrixLists[n]);
    }
    for (i = 0; i < p->groupCount; i++) {
        group = &p->groups[i];
        group->meshes = (MeshData *)FileData_GetAddress((intptr_t)base, (intptr_t)group->meshes);
        for (j = 0; j < group->count; j++) {
            mesh = &group->meshes[j];
            mesh->parts = (MeshPart *)FileData_GetAddress((intptr_t)base, (intptr_t)mesh->parts);
            for (k = 0; k < mesh->partCount; k++) {
                part = &mesh->parts[k];
                part->list = FileData_GetAddress((intptr_t)base, (intptr_t)part->list);
                part->positions = FileData_GetAddress((intptr_t)base, (intptr_t)part->positions);
                part->normals = FileData_GetAddress((intptr_t)base, (intptr_t)part->normals);
                part->colors = FileData_GetAddress((intptr_t)base, (intptr_t)part->colors);
                part->texCoords = FileData_GetAddress((intptr_t)base, (intptr_t)part->texCoords);
            }
        }
    }
    return p;
}
#pragma pop

void *FileData_LoadTexture(s32 file, intptr_t offset) {
    s32 KeyTable_Find(void *, s32);
    extern const KeyValue gTextureFormatKeys[14];
    extern KeyValue gTextureWrapKeys[4];
    extern KeyValue gTextureFilterKeys[7];
    TextureData *p = FileData_GetAddress(file, offset);
    if (p != NULL) {
        p->pixels = FileData_GetAddress(file, (intptr_t)p->pixels);
        p->format = KeyTable_Find((void *)gTextureFormatKeys, p->format);
        p->wrapS = KeyTable_Find(gTextureWrapKeys, p->wrapS);
        p->wrapT = KeyTable_Find(gTextureWrapKeys, p->wrapT);
        p->minFilter = KeyTable_Find(gTextureFilterKeys, p->minFilter);
        p->magFilter = KeyTable_Find(gTextureFilterKeys, p->magFilter);
    }
    return p;
}

#pragma push
#pragma optimize_for_size off
void *FileData_LoadPalette(s32 file, intptr_t offset) {
    s32 KeyTable_Find(void *, s32);
    s32 Texture_IsPaletteFormat(void *);
    s32 Texture_IsImageFormat(void *);
    extern const KeyValue gTextureFormatKeys[14];
    TextureData *p = FileData_GetAddress(file, offset);
    if (p != NULL) {
        PaletteData head = *(PaletteData *)p;
        head.colors = FileData_GetAddress(file, (intptr_t)p->pixels);
        head.format = KeyTable_Find(gPaletteFormatKeys, p->format);
        if (Texture_IsPaletteFormat(&head) != 0) {
            p->pixels = FileData_GetAddress(file, (intptr_t)p->pixels);
            p->format = KeyTable_Find(gPaletteFormatKeys, p->format);
        } else if (Texture_IsImageFormat(&head) != 0) {
            p = FileData_GetAddress(file, (intptr_t)p);
            if (p != NULL) {
                p->pixels = FileData_GetAddress(file, (intptr_t)p->pixels);
                p->format = KeyTable_Find((void *)gTextureFormatKeys, p->format);
                p->wrapS = KeyTable_Find(gTextureWrapKeys, p->wrapS);
                p->wrapT = KeyTable_Find(gTextureWrapKeys, p->wrapT);
                p->minFilter = KeyTable_Find(gTextureFilterKeys, p->minFilter);
                p->magFilter = KeyTable_Find(gTextureFilterKeys, p->magFilter);
            }
        }
    }
    return p;
}
#pragma pop
/* all the matrices of a shape: bones, blends and the last three numbers */
typedef struct ShapeMatrixCounts { u8 pad0[0x2C]; s32 bones[2]; s32 others[3]; } ShapeMatrixCounts;

s32 Model_GetMatrixCount(void *arg0) {
    ShapeMatrixCounts *s = arg0;
    return s->bones[0] + s->bones[1] + s->others[0] + s->others[1] + s->others[2];
}

/* the shapes of the detail levels of a model */
typedef struct ShapeLevels { ShapeMatrixCounts **shapes; } ShapeLevels;
typedef struct ShapeLevelSource { s32 unk0; ShapeLevels *levels; } ShapeLevelSource;
static inline s32 Shape_SumMatrices(const ShapeMatrixCounts *s) { return s->bones[0] + s->bones[1] + s->others[0] + s->others[1] + s->others[2]; }
#pragma push
#pragma optimize_for_size off
s32 Model_GetMaxMatrixCount(void *arg0, void *arg1) {
    const ShapeMatrixCounts *self = arg0; const ShapeLevelSource *source = arg1;
    if (source->levels != NULL) {
        ShapeMatrixCounts **shapes = source->levels->shapes;
        s32 best = 0;
        s32 i;
        for (i = 0; i < 3; i++) {
            s32 n = Shape_SumMatrices(shapes[i]); if (best < n) best = n;
        }
        return best;
    }
    return Shape_SumMatrices(self);
}
#pragma pop

/* Puts another image in the place of one, and another palette in the place of one. */
typedef struct TextureSwap {
    /* 00 */ TextureSetHook hook;
    /* 10 */ s32 image;
    /* 14 */ s32 newImage;
    /* 18 */ s32 palette;
    /* 1C */ s32 newPalette;
} TextureSwap;

/* Draws a model twice: as usual, and then a reflection added to it. */
typedef struct AdditiveShader {
    /* 00 */ void *vtbl;
    /* 04 */ u8 counted;
    /* 08 */ s32 refCount;
    /* 0C */ u8 unkC[4];
    /* 10 */ void *texture;      /* of the reflection */
    /* 14 */ void *palette;
    /* 18 */ void *shape;        /* copy of the model for the second pass, with its own texture coordinates; 0: there is none */
    /* 1C */ u32 meshCount;
    /* 20 */ u8 **boneIndices;   /* for each mesh: the bone matrix of each vertex */
    /* 24 */ void *model;
} AdditiveShader;

void TextureSwap_Init(void *arg0) {
    extern void *gTextureSwapVtable[];
    ((TextureSwap *)arg0)->hook.next = 0;
    ((TextureSwap *)arg0)->hook.prevLink = 0;
    ((TextureSwap *)arg0)->hook.set = 0;
    ((TextureSwap *)arg0)->hook.vtbl = (void **)gTextureSwapVtable;
    ((TextureSwap *)arg0)->image = 0;
    ((TextureSwap *)arg0)->newImage = 0;
    ((TextureSwap *)arg0)->palette = 0;
    ((TextureSwap *)arg0)->newPalette = 0;
}

void *TextureSetHook_Destroy(TextureSetHook *arg0, s32 arg1) {
    void TextureSet_RemoveHook(void *, void *);
    void *value;
    TextureSetHook **prev;
    TextureSetHook *next;
    if (arg0 != NULL) {
        value = arg0->set;
        arg0->vtbl = (void **)gTextureSetHookVtable;
        if (value != 0) {
            TextureSet_RemoveHook(value, arg0);
        }
        if (arg0 != NULL) {
            prev = arg0->prevLink;
            next = arg0->next;
            arg0->vtbl = (void **)gTextureHookVtable;
            arg0->prevLink = NULL;
            arg0->next = NULL;
            if (prev != NULL) {
                *prev = next;
            }
            if (next != NULL) {
                next->prevLink = prev;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *TextureSwap_Destroy_8000C71C(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(void *, void *);
    void *value;
    TextureSetHook *next;
    TextureSetHook **prev;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            value = ((TextureSwap *)arg0)->hook.set;
            ((TextureSwap *)arg0)->hook.vtbl = (void **)gTextureSetHookVtable;
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if (arg0 != NULL) {
                prev = ((TextureSwap *)arg0)->hook.prevLink;
                next = ((TextureSwap *)arg0)->hook.next;
                ((TextureSwap *)arg0)->hook.vtbl = (void **)gTextureHookVtable;
                ((TextureSwap *)arg0)->hook.prevLink = NULL;
                ((TextureSwap *)arg0)->hook.next = NULL;
                if (prev != NULL) { *prev = next; }
                if (next != NULL) { next->prevLink = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

void TextureSwap_SetPicturePair(void *arg0, s32 arg1, s32 arg2) {
    ((TextureSwap *)arg0)->image = arg1;
    ((TextureSwap *)arg0)->newImage = arg2;
}

void TextureSwap_SetPalettePair(void *arg0, s32 arg1, s32 arg2) {
    ((TextureSwap *)arg0)->palette = arg1;
    ((TextureSwap *)arg0)->newPalette = arg2;
}

void TextureSwap_ApplyLists(u8 *arg0, u32 *arg1, u32 *arg2) {
    if ((u32)((TextureSwap *)arg0)->image != 0) {
        while (*arg1 != 0) {
            if (*arg1 == (u32)((TextureSwap *)arg0)->image) {
                *arg1 = (u32)((TextureSwap *)arg0)->newImage;
            }
            arg1 += 2;
        }
    }
    if ((u32)((TextureSwap *)arg0)->palette != 0) {
        while (*arg2 != 0) {
            if (*arg2 == (u32)((TextureSwap *)arg0)->palette) {
                *arg2 = (u32)((TextureSwap *)arg0)->newPalette;
            }
            arg2 += 2;
        }
    }
}

void TextureSetHook_AfterDraw(void) {

}

void TextureSetHook_AfterLoad(void) {

}

void TextureSetHook_EditLists(void) {

}

void *TextureHook_Remove(TextureSetHook *arg0, s32 arg1) {
    TextureSetHook *next;
    TextureSetHook **prev;
    if (arg0 != NULL) {
        prev = arg0->prevLink;
        next = arg0->next;
        arg0->vtbl = (void **)gTextureHookVtable;
        arg0->prevLink = NULL;
        arg0->next = NULL;
        if (prev != NULL) {
            *prev = next;
        }
        if (next != NULL) {
            next->prevLink = prev;
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *DefaultRender_Init(void *);
extern void *gAdditiveShaderVtable[];
void* AdditiveShader_Create(void) {
    AdditiveShader *result = Memory_New(sizeof(AdditiveShader));
    if (result != NULL) {
        DefaultRender_Init(result);
        result->vtbl = gAdditiveShaderVtable;
        result->texture = 0;
        result->palette = 0;
        result->shape = 0;
        result->meshCount = 0;
        result->boneIndices = 0;
        result->model = 0;
    }
    if (result != NULL) {
        result->counted = 1;
        result->refCount += 1;
    }
    return result;
}

void AdditiveShader_QueryType(void) {
    M2C_UNK DefaultRender_QueryType();
    DefaultRender_QueryType();
}

void AdditiveShader_DrawPass(void *arg0, void *arg1) {
    if (gModelRenderPass == 0) {
        DefaultRender_DrawPass(arg0, arg1);
    } else if (((AdditiveShader *)arg0)->shape != 0) {
        AdditiveShader_DrawReflection(arg0, arg1);
    }
}

void AdditiveShader_SetTexture(void *arg0, void *arg1_) {
    void *arg1 = arg1_;
    ((AdditiveShader *)arg0)->texture = arg1;
}

void AdditiveShader_SetPalette(void *arg0, void *arg1_) {
    void *arg1 = arg1_;
    ((AdditiveShader *)arg0)->palette = arg1;
}

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
/* deletes the copy of the shape and what was read from it */
static inline void AdditiveShader_FreeShape(AdditiveShader *self) {
    s32 at;
    u32 i;
    if (self->boneIndices != 0) {
        for (i = 0, at = 0; i < self->meshCount; at += sizeof(u8 *), i++) {
            if (*(u8 **)((u8 *)self->boneIndices + at) != 0) {
                Memory_DeleteArray(*(u8 **)((u8 *)self->boneIndices + at));
                *(u8 **)((u8 *)self->boneIndices + at) = 0;
            }
        }
        if (self->boneIndices != 0) {
            Memory_DeleteArray(self->boneIndices);
            self->boneIndices = 0;
        }
    }
    ShapeMethods *shape = (ShapeMethods *)self->shape;
    if (shape != 0) {
        if (shape != 0) {
            shape->Delete(1);
        }
        self->shape = 0;
    }
}
extern "C" s32 AdditiveShader_CopyShape(void *, void *);
extern "C" s32 AdditiveShader_SetModel(void *arg0, void *arg1) {
    AdditiveShader *self = (AdditiveShader *)arg0;
    s32 at;
    u32 i;
    AdditiveShader_FreeShape((AdditiveShader *)arg0);
    ((AdditiveShader *)arg0)->model = arg1;
    if (arg1 != 0 && AdditiveShader_CopyShape(arg0, ((ModelData *)arg1)->shape->geometry) == 0) {
        /* AdditiveShader_FreeShape again: written out, it takes the registers of the original */
        if (self->boneIndices != 0) {
            for (i = 0, at = 0; i < self->meshCount; at += sizeof(u8 *), i++) {
                if (*(u8 **)((u8 *)self->boneIndices + at) != 0) {
                    Memory_DeleteArray(*(u8 **)((u8 *)self->boneIndices + at));
                    *(u8 **)((u8 *)self->boneIndices + at) = 0;
                }
            }
            if (self->boneIndices != 0) {
                Memory_DeleteArray(self->boneIndices);
                self->boneIndices = 0;
            }
        }
        ShapeMethods *shape = (ShapeMethods *)self->shape;
        if (shape != 0) {
            if (shape != 0) {
                shape->Delete(1);
            }
            self->shape = 0;
        }
        return 0;
    }
    return 1;
}
#pragma pop
#pragma cplusplus reset

extern void *DefaultRender_Destroy(void *, s32);
extern u8 gModelRenderSurfaceLighting;
extern f32 lbl_802B5940[4];
extern void ModelRender_SetSurface(void *, void *);
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
extern "C" void *AdditiveShader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ((AdditiveShader *)arg0)->vtbl = gAdditiveShaderVtable;
        AdditiveShader_FreeShape((AdditiveShader *)arg0);
        DefaultRender_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern u8 gModelRenderSurfaceLighting;
extern "C" void AdditiveShader_SetSurface(void *arg0, u8 *arg1) {
    MaterialData *material = (MaterialData *)arg1;
    f32 color[4] __attribute__((aligned(16)));
    f32 result[4] __attribute__((aligned(16)));

    if (gModelRenderSurfaceLighting != 0) {
        ModelRender_SetSurface(arg0, arg1);
        if (gModelRenderPass == 1 && !(material->flags & 1)) {
            f32 a = (1.0f / 255.0f) * material->light[1].a;
            f32 b = (1.0f / 255.0f) * material->light[1].b;
            f32 g = (1.0f / 255.0f) * material->light[1].g;
            f32 r = (1.0f / 255.0f) * material->light[1].r;
            color[3] = a;
            color[2] = b;
            color[1] = g;
            color[0] = r;
            Math_MultiplyVec4InPlace(color, lbl_802B5940);
            Math_MultiplyVec4(result, gReflectionColor.c, color);
            Gfx_SetTevColor(gGraphics, result);
        }
    }
}

#pragma pop
#pragma cplusplus reset
/* the buffers of a Shape: a GeometryData each */
typedef struct ShapeBuffers {
    /* 00 */ u8 pad0[0x10];
    /* 10 */ u8 *geometries;
    /* 14 */ s32 geometrySize;
    /* 18 */ s32 buffer;        /* the one in use */
} ShapeBuffers;
#pragma cplusplus on
/* AdditiveShader, with its methods (gAdditiveShaderVtable) */
class AdditiveShaderMethods {
public:
    virtual void Release(); virtual void QueryType(); virtual void Destroy(); virtual void GetPassCount();
    virtual void BeginPass(); virtual void EndPass(); virtual void DrawPass(); virtual void DrawModel();
    virtual void BeginModel(u32); virtual void SetVertexFormat(u32);
    virtual void SetSurface(MaterialData *); virtual void SetModelTexture(TextureUse *);
    virtual void EndModel();
    u8 pad4[0x14];
    ShapeBuffers *shape;
};
extern "C" {
void AdditiveShader_UpdateReflection(AdditiveShader *);
void AdditiveShader_SetupTev(void *);
extern s32 gReflectionTexCoord;
extern GeometryData *gModelRenderModel;
void ModelRender_DrawMesh(void *, void *);
void GXSetTexCoordScaleManually(s32, s32, s32, s32);
void GXSetTexCoordBias(s32, s32, s32);
}
/* Second pass: the model again with the reflection texture, added to what is there (no light, no depth write). */
extern "C" void AdditiveShader_DrawReflection(void *arg0, void *arg1) {
    AdditiveShaderMethods *self = (AdditiveShaderMethods *)arg0;
    GeometryData *model;
    bool lighting;
    u8 zUpdate;
    s32 alphaComp0;
    u8 alphaRef0;
    s32 alphaOp, alphaComp1;
    u8 alphaRef1;
    s32 blendMode, blendSrc, blendDst, blendLogic;
    s32 linearFilter, wrapS, wrapT;
    u32 format;
    MeshGroup *group;
    s32 groups;
    MaterialData *lastMaterial;
    TextureUse *lastTexture;

    AdditiveShader_UpdateReflection((AdditiveShader *)arg0);
    AdditiveShader_SetupTev(self);
    model = (GeometryData *)(self->shape->geometries + self->shape->geometrySize * self->shape->buffer);
    gModelRenderModel = model;
    lighting = ((bool (*)(GfxState *))Gfx_IsLightingOn)(gGraphics); /* the original returned a bool */
    Gfx_SetLighting(gGraphics, 0);
    {
        NodeColor *color = (NodeColor *)Gfx_GetTevColor(gGraphics);
        gReflectionColor.c[0] = color->r;
        gReflectionColor.c[1] = color->g;
        gReflectionColor.c[2] = color->b;
        gReflectionColor.c[3] = color->a;
    }
    zUpdate = Gfx_GetZUpdate(gGraphics);
    Gfx_SetZUpdate(gGraphics, 0);
    alphaComp0 = Gfx_GetAlphaComp0(gGraphics);
    alphaRef0 = Gfx_GetAlphaRef0(gGraphics);
    alphaOp = Gfx_GetAlphaOp(gGraphics);
    alphaComp1 = Gfx_GetAlphaComp1(gGraphics);
    alphaRef1 = Gfx_GetAlphaRef1(gGraphics);
    Gfx_SetAlphaCompare(gGraphics, 4, 0, 1, 0, 0xFF);
    Gfx_SetZCompLoc(gGraphics, 0);
    blendMode = Gfx_GetBlendType(gGraphics);
    blendSrc = Gfx_GetBlendSrc(gGraphics);
    blendDst = Gfx_GetBlendDst(gGraphics);
    blendLogic = Gfx_GetBlendOp(gGraphics);
    Gfx_SetBlendMode(gGraphics, 1, 4, 1, 0);
    linearFilter = Gfx_GetLinearFilter(gGraphics);
    wrapS = Gfx_GetTextureWrapS(gGraphics);
    wrapT = Gfx_GetTextureWrapT(gGraphics);
    Gfx_SetLinearFilter(gGraphics, 1);
    Gfx_SetTextureWrap(gGraphics, 0, 0);

    format = model->vertexFormat;
    self->BeginModel(format);
    self->SetVertexFormat(format);
    lastMaterial = 0;
    lastTexture = 0;
    group = model->groups;
    for (groups = model->groupCount; groups > 0; groups--, group++) {
        MeshData *mesh = group->meshes;
        s32 meshes;
        for (meshes = group->count; meshes > 0; meshes--, mesh++) {
            MaterialData *material = &model->materials[mesh->material];
            if (lastMaterial != material) {
                self->SetSurface(material);
                if (format != material->vertexFormat) {
                    self->SetVertexFormat(format);
                    format = material->vertexFormat;
                }
                if (material->textureUse >= 0) {
                    TextureUse *texture = &model->textureUses[material->textureUse];
                    if (lastTexture != texture) {
                        self->SetModelTexture(texture);
                        Gfx_SetTextured(gGraphics, 1);
                        lastTexture = texture;
                    }
                } else {
                    Gfx_SetTextured(gGraphics, 0);
                }
                lastMaterial = material;
            }
            ModelRender_DrawMesh(self, mesh);
        }
    }
    self->EndModel();

    Gfx_SetTevColor(gGraphics, gReflectionColor.c);
    Gfx_SetLighting(gGraphics, lighting);
    Gfx_SetZUpdate(gGraphics, zUpdate);
    Gfx_SetAlphaCompare(gGraphics, alphaComp0, alphaRef0, alphaOp, alphaComp1, alphaRef1);
    Gfx_SetBlendMode(gGraphics, blendMode, blendSrc, blendDst, blendLogic);
    Gfx_SetLinearFilter(gGraphics, linearFilter);
    Gfx_SetTextureWrap(gGraphics, wrapS, wrapT);
    GXSetTexCoordScaleManually(gReflectionTexCoord, 0, 0, 0);
    GXSetTexCoordBias(gReflectionTexCoord, 0, 0);
}
#pragma cplusplus reset

void AdditiveShader_SetModelTexture(void *arg0) {
    if (gModelRenderPass == 0) {
        ModelRender_SetTexture(arg0);
    }
}

void AdditiveShader_LoadMatrixList(void) {
    M2C_UNK ModelRender_LoadMatrixList();
    ModelRender_LoadMatrixList();
}
#pragma cplusplus on
extern "C" {
extern s32 gReflectionTevStage;
void TexSet_LoadImage(void *, void *, s32);
void GXSetBlendMode(s32, s32, s32, s32);
}
/* The reflection texture and a single TEV stage: texture x tevColor. */
extern "C" void AdditiveShader_SetupTev(void *arg0) {
    AdditiveShader *self = (AdditiveShader *)arg0;
    s32 stage;
    s32 texCoord;
    NodeColor *source;
    NodeColor color __attribute__((aligned(16)));
    GXColor tev;

    Gfx_ClearTevMode(gGraphics);
    Gfx_ResetTevStages(gGraphics);
    TexSet_Reset(Gfx_GetTextures(gGraphics));
    if (self->palette != 0 && Texture_IsBadPalette(self->palette) == 0) {
        TexSet_LoadPalette(Gfx_GetTextures(gGraphics), self->palette, 0);
    }
    TexSet_LoadImage(Gfx_GetTextures(gGraphics), self->texture, 0);
    stage = Gfx_AddTevStage(gGraphics);
    gReflectionTevStage = stage;
    texCoord = Gfx_GetLastTexCoord(gGraphics);
    gReflectionTexCoord = texCoord;
    GXSetTevOrder(stage, texCoord, Gfx_GetLastTexMap(gGraphics), 0xFF);
    source = (NodeColor *)Gfx_GetTevColor(gGraphics);
    color.r = source->r;
    color.g = source->g;
    color.b = source->b;
    color.a = source->a;
    GXSetBlendMode(1, 4, 5, 0);
    tev.r = 255.9f * color.r;
    tev.g = 255.9f * color.g;
    tev.b = 255.9f * color.b;
    tev.a = 255.9f * color.a;
    AdditiveShader_SetTevColor(1, tev);
    GXSetTevColorOp(stage, 0, 0, 0, 1, 0);
    GXSetTevColorIn(stage, 0xF, 8, 2, 0xF);
    GXSetTevAlphaOp(stage, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(stage, 7, 4, 1, 7);
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
/* the drawing commands of a mesh */
typedef struct MeshCommands {
    s32 unk0;
    s32 size;
    u8 *data;
} MeshCommands;
extern "C" void *Shape_Create(void *, s32);
extern "C" void **Shape_GetMesh(void *, u32);
extern "C" void AdditiveShader_ReadBoneIndices(void *, u8 **, const MeshCommands *, void *);
/* Own copy of the shape of the model, with its own texture coordinates, and the bone of each vertex. */
extern "C" s32 AdditiveShader_CopyShape(void *arg0, void *arg1) {
    u32 j;
    s32 off2;
    AdditiveShader_FreeShape((AdditiveShader *)arg0);
    if ((((AdditiveShader *)arg0)->shape = Shape_Create(arg1, 2)) == 0) {
        return 0;
    }
    if (Shape_CopyUVs(((AdditiveShader *)arg0)->shape) == 0) {
        return 0;
    }
    ((AdditiveShader *)arg0)->meshCount = Shape_GetMeshCount(((AdditiveShader *)arg0)->shape);
    if ((((AdditiveShader *)arg0)->boneIndices = (u8 **)Memory_NewArray(((AdditiveShader *)arg0)->meshCount * sizeof(u8 *))) == 0) {
        return 0;
    }
    for (j = 0, off2 = 0; j < ((AdditiveShader *)arg0)->meshCount; off2 += sizeof(u8 *), j++) {
        AdditiveShader_ReadBoneIndices(arg0, (u8 **)((u8 *)((AdditiveShader *)arg0)->boneIndices + off2),
                    (MeshCommands *)*Shape_GetMesh(((AdditiveShader *)arg0)->shape, j), (void *)(uintptr_t)((GeometryData *)arg1)->vertexFormat);
    }
    return 1;
}
#pragma pop
#pragma cplusplus reset
typedef struct ShapeVec { f32 x, y, z; } ShapeVec;
typedef struct ShapeUv { f32 u, v; } ShapeUv;
typedef struct UvScale { f32 x, y, z, w; } __attribute__((aligned(16))) UvScale;
#pragma push
#pragma optimize_for_size off
#pragma opt_optimizecontrolflow off
/* Bytes of a vertex in a display list with this vertex format (ModelRender_SetVertexFormat); 0 if it is not one that it can read. */
s32 AdditiveShader_GetVertexSize(void *arg0, uintptr_t flags) {
    s32 n;
    s32 size;

    if (!(flags & 1)) {
        return 0;
    }
    switch (flags & 2) { case 0: return 0; }
    if (flags & 0x2000) {
        return 0;
    }
    n = 0;
    if (flags & 8) {
        for (n = 0; n < 8; n++) {
            if (!(flags & (0x4000 << n))) {
                break;
            }
        }
    }
    size = n * 2 + 5;
    if (flags & 0x10) {
        size += 2;
    }
    for (n = 0; n < 8; n++) {
        if (!(flags & (0x20 << n))) {
            break;
        }
    }
    return size + n * 2;
}
#pragma pop
#pragma push
#pragma cplusplus on
extern "C" s32 AdditiveShader_GetVertexSize(void *, uintptr_t);
#pragma optimize_for_size off
#pragma function_align 4
#pragma use_lmw_stmw on
/* the number after the byte at p: of vertices after a command, of the position in a vertex after its matrix */
#define DISPLAY_LIST_U16(p) (*(u16 *)((p) + 1))
extern "C" void AdditiveShader_ReadBoneIndices(void *self, u8 **out, const MeshCommands *list, void *vertexFormat) {
    u16 highest = 0;
    u8 *p = list->data;
    u8 *end = p + list->size;
    u8 *bones;
    s32 count;
    s32 stride = AdditiveShader_GetVertexSize(self, (uintptr_t)vertexFormat);

    if (stride == 0) {
        return;
    }
    while (p < end) {
        if (*p != 0x98 && *p != 0x90) {
            break;
        }
        count = DISPLAY_LIST_U16(p);
        p += 3;
        for (; count != 0; count--) {
            u16 vertex = DISPLAY_LIST_U16(p);
            if (highest < vertex) {
                highest = vertex;
            }
            p += stride;
        }
    }
    bones = (u8 *)Memory_NewArray(highest + 1);
    *out = bones;
    p = list->data;
    while (p < end) {
        if (*p != 0x98 && *p != 0x90) {
            break;
        }
        count = DISPLAY_LIST_U16(p);
        p += 3;
        for (; count != 0; count--) {
            bones[DISPLAY_LIST_U16(p)] = *p / 3;
            p += stride;
        }
    }
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma optimize_for_size off
#pragma fp_contract off
#pragma use_lmw_stmw on

/* Texture coordinates of a mirror ball: for every vertex, from the direction in which it reflects the camera. Done by the CPU. */
void AdditiveShader_UpdateReflection(AdditiveShader *self) {
    extern void Shape_SelectNextBuffer(void *);
    extern ShapeUv *Shape_GetUVs(void *, s32);
    extern ShapeVec *Shape_GetPositions(void *, s32);
    extern ShapeVec *Shape_GetNormals(void *, s32);
    extern s32 Shape_GetVertexCount(void *, s32);
    extern void Shape_FlushMeshes(void *);
    extern void Mtx_Concat3(GfxMtx34 *, GfxMtx34 *, GfxMtx34 *);
    extern void Vec_Normalize(ShapeVec *, ShapeVec *);
    extern void PSMTXMultVec(GfxMtx34 *, ShapeVec *, ShapeVec *);
    extern void PSMTXMultVecSR(GfxMtx34 *, ShapeVec *, ShapeVec *);
    extern void GXInvalidateVtxCache(void);
    extern f64 sqrt(f64);
    if (self->shape != 0) {
        UvScale scale;
        GfxMtx34 view __attribute__((aligned(16)));
        GfxMtx34 modelView __attribute__((aligned(16)));
        GfxMtx34 rotation __attribute__((aligned(16)));
        s32 paletteCount;
        GfxMtx34 *palette;

        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
        scale.w = 1.0f;
        Shape_SelectNextBuffer(self->shape);
        view = gGraphics->modelMatrix;
        Mtx_Concat3(&modelView, &gGraphics->viewMatrix, &view);
        rotation = modelView;
        rotation.m[0][3] = 0.0f;
        rotation.m[1][3] = 0.0f;
        rotation.m[2][3] = 0.0f;
        Gfx_GetBoneMatrices(gGraphics, &palette, &paletteCount);
        if (palette == 0) {
            ShapeVec *pos;
            s32 meshes;
            s32 vertices;
            ShapeVec *nrm;
            ShapeUv *uv;
            s32 i;
            s32 j;
            meshes = Shape_GetMeshCount(self->shape);
            for (i = 0; i < meshes; i++) {
                pos = Shape_GetPositions(self->shape, i);
                nrm = Shape_GetNormals(self->shape, i);
                uv = Shape_GetUVs(self->shape, i);
                vertices = Shape_GetVertexCount(self->shape, i);
                for (j = 0; j < vertices; j++) {
                    ShapeVec eye;
                    ShapeVec n;
                    ShapeVec r;
                    f32 d;
                    f32 m;
                    PSMTXMultVec(&modelView, pos, &eye);
                    PSMTXMultVec(&rotation, nrm, &n);
                    Vec_Normalize(&eye, &eye);
                    d = 2.0f * (eye.x * n.x + eye.y * n.y + eye.z * n.z);
                    r.x = eye.x - n.x * d;
                    r.y = eye.y - n.y * d;
                    r.z = eye.z - n.z * d;
                    r.z = 1.0f + r.z;
                    m = sqrt(r.x * r.x + r.y * r.y + r.z * r.z);
                    if (0.0f == m) {
                        m = 1e-7f;
                    }
                    m = 0.5f / m;
                    uv->u = scale.x * (0.5f - r.x * m);
                    uv->v = scale.y * (0.5f - r.y * m);
                    pos++;
                    nrm++;
                    uv++;
                }
            }
        } else {
            s32 vertices;
            s32 meshes;
            s32 i;
            ShapeVec *pos;
            ShapeVec *nrm;
            ShapeUv *uv;
            u8 *index;
            s32 j;
            meshes = Shape_GetMeshCount(self->shape);
            for (i = 0; i < meshes; i++) {
                pos = Shape_GetPositions(self->shape, i);
                nrm = Shape_GetNormals(self->shape, i);
                uv = Shape_GetUVs(self->shape, i);
                Shape_GetMesh(self->shape, i);
                index = self->boneIndices[i];
                vertices = Shape_GetVertexCount(self->shape, i);
                for (j = 0; j < vertices; j++, index++) {
                    ShapeVec eye;
                    ShapeVec n;
                    ShapeVec r;
                    f32 d;
                    f32 m;
                    GfxMtx34 *bone = &palette[*index];
                    PSMTXMultVec(bone, pos, &eye);
                    PSMTXMultVecSR(bone, nrm, &n);
                    Vec_Normalize(&eye, &eye);
                    d = 2.0f * (eye.x * n.x + eye.y * n.y + eye.z * n.z);
                    r.x = eye.x - n.x * d;
                    r.y = eye.y - n.y * d;
                    r.z = eye.z - n.z * d;
                    r.z = 1.0f + r.z;
                    m = sqrt(r.x * r.x + r.y * r.y + r.z * r.z);
                    if (0.0f == m) {
                        m = 1e-7f;
                    }
                    m = 0.5f / m;
                    uv->u = scale.x * (0.5f - r.x * m);
                    uv->v = scale.y * (0.5f - r.y * m);
                    pos++;
                    nrm++;
                    uv++;
                }
            }
        }
        Shape_FlushMeshes(self->shape);
        GXInvalidateVtxCache();
    }
}
#pragma pop

s32 AdditiveShader_GetPassCount(void) {
    return 2;
}

void *gTextureSwapVtable[6] = { 0, 0, (void *)TextureSwap_Destroy_8000C71C, (void *)TextureSwap_ApplyLists, (void *)TextureSetHook_AfterLoad, (void *)TextureSetHook_AfterDraw };
void *gTextureSetHookVtable[6] = { 0, 0, (void *)TextureSetHook_Destroy, (void *)TextureSetHook_EditLists, (void *)TextureSetHook_AfterLoad, (void *)TextureSetHook_AfterDraw };
void *gTextureHookVtable[4] = { 0, 0, (void *)TextureHook_Remove, 0 };
void *gAdditiveShaderVtable[16] = {
    0, 0, (void *)RefObject_Release, (void *)AdditiveShader_QueryType, (void *)AdditiveShader_Destroy, (void *)AdditiveShader_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)AdditiveShader_DrawPass, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat,
    (void *)AdditiveShader_SetSurface, (void *)AdditiveShader_SetModelTexture, (void *)ModelRender_EndModel, (void *)AdditiveShader_LoadMatrixList
};
const KeyValue gTextureFormatKeys[14] = {
    { 0x84000000, 0 },
    { 0x82001000, 1 },
    { 0x82003000, 2 },
    { 0x81004000, 3 },
    { 0x84001000, 0 },
    { 0x82002000, 1 },
    { 0x84002000, 8 },
    { 0x82000000, 9 },
    { 0x81005000, 10 },
    { 0x81003000, 4 },
    { 0x81006000, 5 },
    { 0x80000000, 6 },
    { 0x83000000, 14 },
    { 0xFFFFFFFF, 0x80000000 }
};
u32 gToonShaderTypeTag[2];
u32 gProjectedShadowShaderTypeTag[2];

s32 gReflectionTexCoord;
s32 gReflectionTevStage;

/* The initializer of the two variables at the start is made here, with their functions inside. */
#pragma dont_inline off
#pragma optimize_for_size off
