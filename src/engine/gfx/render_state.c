/* Functions from 0x80017C54 to 0x800181E4. */
#include "common.h"
#include "engine/gfx/types.h"
#include "engine/file/file_data.h"
#include "engine/memory.h"

void CaptureTexture_SetSize(CaptureTexture *, s32, s32);

extern void *gTextureReplaceVtable[];
extern void *gTextureSetHookVtable[];
extern void *gTextureHookVtable[];


extern void *gCaptureTextureVtable[];
void *memset(void *, int, u32);

void *CaptureTexture_Init(CaptureTexture *arg0) {
    arg0->hook.next = 0;
    arg0->hook.prevLink = 0;
    arg0->hook.set = 0;
    arg0->hook.vtbl = gCaptureTextureVtable;
    arg0->moment = 0;
    arg0->srcX = 0;
    arg0->srcY = 0;
    arg0->srcWidth = 0;
    arg0->srcHeight = 0;
    arg0->unk14 = 0;
    arg0->target = 0;
    memset((u8 *)arg0 + 0x3C, 0, 0x24);
    arg0->pixels = 0;
    arg0->pixelsSize = 0;
    CaptureTexture_SetSize(arg0, 0x100, 0x100);
    return arg0;
}

void *CaptureTexture_Destroy(CaptureTexture *arg0, s32 arg1) {
    void TextureSet_RemoveHook(void *, void *);
    void *value;
    TextureSetHook *next;
    TextureSetHook **prev;
    if (arg0 != NULL) {
        value = arg0->pixels;
        arg0->hook.vtbl = gCaptureTextureVtable;
        if (value != 0) {
            Memory_Free(value);
            arg0->pixels = 0;
        }
        arg0->pixelsSize = 0;
        if (arg0 != NULL) {
            value = arg0->hook.set;
            arg0->hook.vtbl = gTextureSetHookVtable;
            if (value != 0) {
                TextureSet_RemoveHook(value, arg0);
            }
            if (arg0 != NULL) {
                prev = arg0->hook.prevLink;
                next = arg0->hook.next;
                arg0->hook.vtbl = gTextureHookVtable;
                arg0->hook.prevLink = NULL;
                arg0->hook.next = NULL;
                if (prev != NULL) *prev = next;
                if (next != NULL) next->prevLink = prev;
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void CaptureTexture_SetSource(CaptureTexture *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[6] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[7] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[8] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[9] = ((s32 *)arg1)[3];
}

extern u8 gMem1Heap[32];
void DCFlushRange(void *, u32);
u32 GXGetTexBufferSize(u16, u16, s32, s32, s32);
void CaptureTexture_SetSize(CaptureTexture *arg0, s32 arg1, s32 arg2) {
    void *value;
    u32 size;
    arg0->width = arg1;
    arg0->height = arg2;
    arg0->image.height = arg2;
    arg0->image.width = arg1;
    arg0->image.format = 4;
    arg0->image.wrapS = 1;
    arg0->image.wrapT = 1;
    arg0->image.minFilter = 1;
    arg0->image.magFilter = 1;
    arg0->image.lodBias = 0.0f;
    arg0->image.edgeLod = 0;
    arg0->image.minLod = 0;
    arg0->image.maxLod = 0;
    arg0->image.unpacked = 0;
    value = arg0->pixels;
    if (value != 0) {
        Memory_Free(value);
        arg0->pixels = 0;
    }
    arg0->pixelsSize = 0;
    size = GXGetTexBufferSize(arg0->image.width, arg0->image.height, arg0->image.format, 0, 0);
    arg0->pixels = Heap_Alloc(gMem1Heap, size, 0x20);
    if (arg0->pixels != 0) {
        memset(arg0->pixels, 0, size);
        DCFlushRange(arg0->pixels, size);
        arg0->pixelsSize = size;
        arg0->image.data = arg0->pixels;
    }
}

void CaptureTexture_SetTarget(CaptureTexture *arg0, void *arg1) {
    arg0->target = arg1;
}

void CaptureTexture_EditLists(CaptureTexture *arg0, void **images, s32 *palettes) {
    if (arg0->target != NULL) {
        for (; *images != NULL; images += 2, palettes += 2) {
            if (*images == arg0->target) {
                *images = &arg0->image;
                *palettes = 0;
            }
        }
    }
}

#pragma opt_common_subs off
void CaptureTexture_AfterLoad(CaptureTexture *arg0, void **images) {
    M2C_UNK GXPixModeSync();
    M2C_UNK GXSetTexCopySrc(u16, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, M2C_UNK);
    M2C_UNK GXCopyTex(void *, M2C_UNK);
    if (arg0->target != 0 && arg0->moment == 0) {
        void *entry;
        for (; (entry = *images) != NULL; images += 2) {
            if (entry == &arg0->image) {
                GXSetTexCopySrc((u16) arg0->srcX, (u16) arg0->srcY, arg0->image.width, arg0->image.height);
                GXSetTexCopyDst(arg0->image.width, arg0->image.height, arg0->image.format, 0);
                GXCopyTex(arg0->pixels, 0);
                GXPixModeSync();
            }
        }
    }
}
#pragma opt_common_subs reset
void CaptureTexture_AfterDraw(CaptureTexture *arg0) {
    M2C_UNK GXPixModeSync();
    M2C_UNK GXSetTexCopySrc(u16, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, M2C_UNK);
    M2C_UNK GXCopyTex(void *, M2C_UNK);
    if (arg0->moment != 1) {
        return;
    }
    {
        GXSetTexCopySrc((u16) arg0->srcX, (u16) arg0->srcY, arg0->image.width, arg0->image.height);
        GXSetTexCopyDst(arg0->image.width, arg0->image.height, arg0->image.format, 0);
        GXCopyTex(arg0->pixels, 0);
        GXPixModeSync();
    }
}

void TextureReplace_Init(TextureReplace *arg0) {
    arg0->hook.next = 0;
    arg0->hook.prevLink = 0;
    arg0->hook.set = 0;
    arg0->hook.vtbl = gTextureReplaceVtable;
    arg0->source = 0;
    arg0->target = 0;
}

void *TextureReplace_Destroy(TextureReplace *arg0, s32 arg1) {
    void TextureSet_RemoveHook(void *, void *);
    void *value;
    TextureSetHook *next;
    TextureSetHook **prev;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            value = arg0->hook.set;
            arg0->hook.vtbl = gTextureSetHookVtable;
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if (arg0 != NULL) {
                prev = arg0->hook.prevLink;
                next = arg0->hook.next;
                arg0->hook.vtbl = gTextureHookVtable;
                arg0->hook.prevLink = NULL;
                arg0->hook.next = NULL;
                if (prev != NULL) { *prev = next; }
                if (next != NULL) { next->prevLink = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

void TextureReplace_SetSource(TextureReplace *arg0, ReplacementTexture *arg1) {
    arg0->source = arg1;
}

void TextureReplace_SetTarget(TextureReplace *arg0, void *arg1) {
    arg0->target = arg1;
}

void TextureReplace_Apply(TextureReplace *arg0, void **images, void **palettes) {
    void **p;
    if (arg0->source == NULL) {
        return;
    }
    if (arg0->source->palette != 0) {
        for (p = images; *p != NULL; p += 2, palettes += 2) {
            if (*p == arg0->target) {
                *palettes = arg0->source->palette;
            }
        }
    }
    if (arg0->source->image != 0) {
        for (; *images != NULL; images += 2) {
            if (*images == arg0->target) {
                *images = arg0->source->image;
            }
        }
    }
}


#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma function_align 4

#pragma pop


#pragma push
#pragma cplusplus on
void *gCaptureTextureVtable[6] = { 0, 0, (void *)CaptureTexture_Destroy, (void *)CaptureTexture_EditLists, (void *)CaptureTexture_AfterLoad, (void *)CaptureTexture_AfterDraw };
void *gTextureReplaceVtable[6] = { 0, 0, (void *)TextureReplace_Destroy, (void *)TextureReplace_Apply, (void *)TextureSetHook_AfterLoad, (void *)TextureSetHook_AfterDraw };

#pragma cplusplus reset
#pragma pop
