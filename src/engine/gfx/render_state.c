/* Functions from 0x80017C54 to 0x800181E4. */
#include "common.h"
#include "engine/file/file_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *CaptureTexture_Destroy(void *, s32);
void *CaptureTexture_Init(void *);
void CaptureTexture_SetSize(void *, s32, s32);
void *TextureReplace_Destroy(void *, s32);
void TextureReplace_Init(void *);
#ifdef __cplusplus
}
#endif

extern void *lbl_80146860[];
extern u8 lbl_80145FF0[];
extern u8 lbl_80146008[];
extern void Memory_Delete(void *);

typedef struct Unk80019E60Flags {
    u8 unk0 : 1;
    u8 unk1 : 1;
    u8 unk2 : 1;
    u8 unk3 : 1;
    u8 unk4 : 1;
    u8 unk5 : 1;
    u8 unk6 : 1;
    u8 unk7 : 1;
    u8 unk8 : 1;
    u8 unk9 : 1;
    u8 unk10 : 6;
} Unk80019E60Flags;


extern void *lbl_80146848[];
void *memset(void *, int, u32);

void *CaptureTexture_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146848);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, Unk80019E60Flags *, 0x14).unk0 = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    memset((u8 *)arg0 + 0x3C, 0, 0x24);
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    CaptureTexture_SetSize(arg0, 0x100, 0x100);
    return arg0;
}

void *CaptureTexture_Destroy(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(s32, void *);
    void Memory_Free(s32);
    s32 value;
    void *next;
    void **prev;
    if ((s32)arg0 != 0) {
        value = M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146848);
        if (value != 0) {
            Memory_Free(value);
            M2C_FIELD(arg0, s32 *, 0x60) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
        if ((s32)arg0 != 0) {
            value = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, u8 **, 8) = lbl_80145FF0;
            if (value != 0) {
                TextureSet_RemoveHook(value, arg0);
            }
            if ((s32)arg0 != 0) {
                prev = M2C_FIELD(arg0, void ***, 4);
                next = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(arg0, u8 **, 8) = lbl_80146008;
                M2C_FIELD(arg0, void ***, 4) = NULL;
                M2C_FIELD(arg0, void **, 0) = NULL;
                if ((s32)prev != 0) *prev = next;
                if ((s32)next != 0) M2C_FIELD(next, void ***, 4) = prev;
            }
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void CaptureTexture_SetSource(void *__restrict arg0, void *__restrict arg1) {
    ((s32 *)arg0)[6] = ((s32 *)arg1)[0];
    ((s32 *)arg0)[7] = ((s32 *)arg1)[1];
    ((s32 *)arg0)[8] = ((s32 *)arg1)[2];
    ((s32 *)arg0)[9] = ((s32 *)arg1)[3];
}

extern u8 gMem1Heap[32];
void DCFlushRange(void *, u32);
void *Heap_Alloc(void *, s32, s32);
u32 GXGetTexBufferSize(u16, u16, s32, s32, s32);
void CaptureTexture_SetSize(void *arg0, s32 arg1, s32 arg2) {
    void Memory_Free(s32);
    s32 value;
    u32 size;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, u16 *, 0x3C) = arg2;
    M2C_FIELD(arg0, u16 *, 0x3E) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = 4;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    M2C_FIELD(arg0, f32 *, 0x58) = 0.0f;
    M2C_FIELD(arg0, u8 *, 0x5C) = 0;
    M2C_FIELD(arg0, u8 *, 0x5D) = 0;
    M2C_FIELD(arg0, u8 *, 0x5E) = 0;
    M2C_FIELD(arg0, u8 *, 0x5F) = 0;
    value = M2C_FIELD(arg0, s32 *, 0x60);
    if (value != 0) {
        Memory_Free(value);
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    size = GXGetTexBufferSize(M2C_FIELD(arg0, u16 *, 0x3E), M2C_FIELD(arg0, u16 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    M2C_FIELD(arg0, void **, 0x60) = Heap_Alloc(gMem1Heap, size, 0x20);
    if (M2C_FIELD(arg0, void **, 0x60) != 0) {
        memset(M2C_FIELD(arg0, void **, 0x60), 0, size);
        DCFlushRange(M2C_FIELD(arg0, void **, 0x60), size);
        M2C_FIELD(arg0, u32 *, 0x64) = size;
        M2C_FIELD(arg0, void **, 0x44) = M2C_FIELD(arg0, void **, 0x60);
    }
}

void CaptureTexture_SetTarget(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

void CaptureTexture_EditLists(void *arg0, void **arg1, s32 *arg2) {
    typedef struct { u8 pad[0x38]; void *key; u8 data[4]; } Obj;
    Obj *obj = arg0;
    if (obj->key != NULL) {
        for (; *arg1 != NULL; arg1 += 2, arg2 += 2) {
            if (*arg1 == obj->key) {
                *arg1 = obj->data;
                *arg2 = 0;
            }
        }
    }
}

#pragma opt_common_subs off
void CaptureTexture_AfterLoad(void *arg0, void **arg1) {
    typedef struct { u8 pad[0x3C]; u16 w; u16 h; } Obj;
    M2C_UNK GXPixModeSync();
    M2C_UNK GXSetTexCopySrc(u16, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, M2C_UNK);
    M2C_UNK GXCopyTex(s32, M2C_UNK);
    Obj *obj = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0 && M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        void *entry;
        for (; (entry = *arg1) != NULL; arg1 += 2) {
            if (entry == &obj->w) {
                GXSetTexCopySrc((u16) M2C_FIELD(arg0, s32 *, 0x18), (u16) M2C_FIELD(arg0, s32 *, 0x1C), obj->h, obj->w);
                GXSetTexCopyDst(obj->h, obj->w, M2C_FIELD(arg0, s32 *, 0x40), 0);
                GXCopyTex(M2C_FIELD(arg0, s32 *, 0x60), 0);
                GXPixModeSync();
            }
        }
    }
}
#pragma opt_common_subs reset
void CaptureTexture_AfterDraw(void *arg0) {
    M2C_UNK GXPixModeSync();
    M2C_UNK GXSetTexCopySrc(u16, u16, u16, u16);
    M2C_UNK GXSetTexCopyDst(u16, u16, s32, M2C_UNK);
    M2C_UNK GXCopyTex(s32, M2C_UNK);
    if (M2C_FIELD(arg0, s32 *, 0x10) != 1) {
        return;
    }
    {
        GXSetTexCopySrc((u16) M2C_FIELD(arg0, s32 *, 0x18), (u16) M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, u16 *, 0x3E), M2C_FIELD(arg0, u16 *, 0x3C));
        GXSetTexCopyDst(M2C_FIELD(arg0, u16 *, 0x3E), M2C_FIELD(arg0, u16 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40), 0);
        GXCopyTex(M2C_FIELD(arg0, s32 *, 0x60), 0);
        GXPixModeSync();
    }
}

void TextureReplace_Init(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146860);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

void *TextureReplace_Destroy(void *arg0, s32 arg1) {
    void TextureSet_RemoveHook(s32, void *);
    s32 value;
    void *next;
    void **prev;
    if (arg0 != NULL) {
        if ((s32)arg0 != 0) {
            value = M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, u8 **, 8) = lbl_80145FF0;
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if ((s32)arg0 != 0) {
                prev = M2C_FIELD(arg0, void ***, 4);
                next = M2C_FIELD(arg0, void **, 0);
                M2C_FIELD(arg0, u8 **, 8) = lbl_80146008;
                M2C_FIELD(arg0, void ***, 4) = NULL;
                M2C_FIELD(arg0, void **, 0) = NULL;
                if ((s32)prev != 0) { *prev = next; }
                if ((s32)next != 0) { M2C_FIELD(next, void ***, 4) = prev; }
            }
        }
        if (arg1 > 0) { Memory_Delete(arg0); }
    }
    return arg0;
}

void TextureReplace_SetSource(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void TextureReplace_SetTarget(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

void TextureReplace_Apply(void *arg0, void **arg1, void **arg2) {
    void **p;
    if (M2C_FIELD(arg0, void **, 0x10) == NULL) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0xC) != 0) {
        for (p = arg1; *p != NULL; p += 2, arg2 += 2) {
            if (*p == M2C_FIELD(arg0, void **, 0x14)) {
                *arg2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC);
            }
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 8) != 0) {
        for (; *arg1 != NULL; arg1 += 2) {
            if (*arg1 == M2C_FIELD(arg0, void **, 0x14)) {
                *arg1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 8);
            }
        }
    }
}


#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma function_align 4

#pragma pop


extern void Memory_Delete(void *);


#pragma push
#pragma cplusplus on
void *lbl_80146848[6] = { 0, 0, (void *)CaptureTexture_Destroy, (void *)CaptureTexture_EditLists, (void *)CaptureTexture_AfterLoad, (void *)CaptureTexture_AfterDraw };
void *lbl_80146860[6] = { 0, 0, (void *)TextureReplace_Destroy, (void *)TextureReplace_Apply, (void *)TextureSetHook_AfterLoad, (void *)TextureSetHook_AfterDraw };

#pragma cplusplus reset
#pragma pop
