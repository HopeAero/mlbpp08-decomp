/* Functions from 0x800181E4 to 0x80018C28. */
#include "common.h"

extern void *lbl_801468D0[];
extern void *BuiltinText_Destroy(void *, s32);
extern void *Quad_Destroy(void *, s32);
extern void *Camera_Destroy(void *, s32);
extern void *Scene_Destroy(void *, s32);
extern void __destroy_arr(void *, void *(*)(void *, s32), s32, s32);
extern u8 lbl_80145FF0[];
extern u8 lbl_80146008[];
extern void Memory_Delete(void *);


#pragma opt_common_subs off
#pragma opt_common_subs reset


void TextureScroll_Init(void *arg0) {
    extern void *lbl_80146878[];
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 8) = ((u8 *)lbl_80146878);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, f32 *, 0x20) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
}

void *TextureScroll_Destroy(void *arg0, s32 arg1) {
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

void TextureScroll_SetTexture(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void TextureScroll_SetSpeed(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, f32 *, 0x34) = farg1;
}

void TextureScroll_Update(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x20) += M2C_FIELD(arg0, f32 *, 0x30);
    M2C_FIELD(arg0, f32 *, 0x24) += M2C_FIELD(arg0, f32 *, 0x34);
}

void TextureScroll_EditLists(void) {

}
#pragma push
#pragma cplusplus on
#pragma opt_propagation off
#pragma function_align 4
struct Header_80018310 { u16 height; u16 width; u32 W() const { return width; } u32 H() const { return height; } };
struct Slot_80018310 { Header_80018310 *texture; s32 unk4; };
struct Scroll_80018310 { u8 pad0[0x10]; Header_80018310 *texture; u8 pad14[0xC]; f32 u; f32 v; };
struct Mtx_80018310 { f32 m[3][4]; };
extern "C" void TextureSetHook_AfterDraw(void);
extern "C" void TextureScroll_Apply(void *arg0, void *arg1);
extern "C" void *fn_80018960(void *arg0, s32 arg1);
extern "C" void *PackFile_Destroy(void *arg0, s32 arg1);

extern "C" void TextureScroll_Apply(void *arg0, void *arg1) {
    extern s32 gGraphics;
    extern void *Mtx_SetIdentity(void *);
    extern void TexSet_SetMatrix(void *, s32, s32 *);
    extern void *Gfx_GetTextures(s32);
    Scroll_80018310 *self = (Scroll_80018310 *)arg0;
    s32 i = 0;
    Slot_80018310 *slot = (Slot_80018310 *)arg1;
    for (; *(u32 *)slot != 0; slot++, i++) {
        if (slot->texture == self->texture) {
            u32 w = slot->texture->W();
            u32 h = slot->texture->H();
            f32 u = self->u / w;
            f32 v = self->v / h;
            while (u < 0.0f) {
                u += 1.0f;
            }
            while (u >= 1.0f) {
                u -= 1.0f;
            }
            while (v < 0.0f) {
                v += 1.0f;
            }
            while (v >= 1.0f) {
                v -= 1.0f;
            }
            Mtx_80018310 m;
            Mtx_SetIdentity(&m);
            m.m[0][3] = u;
            m.m[1][3] = v;
            TexSet_SetMatrix(Gfx_GetTextures(gGraphics), i, (s32 *)&m);
        }
    }
}

extern const f32 lbl_8031BB00 = 1.6093f;

#pragma pop


extern void *lbl_80146890[];
void *PieceMesh_Init(void *arg0) {
    M2C_UNK ModelRender_Init();
    ModelRender_Init();
    M2C_FIELD(arg0, u8 **, 0) = (u8 *)lbl_80146890;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}

void *PieceMesh_Destroy(void *arg0, s32 arg1) {
    void __destroy_new_array(s32, void *);
    void ModelRender_Destroy(void *, s32);
    extern u8 MeshPiece_Destroy[];
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = (u8 *)lbl_80146890;
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            __destroy_new_array(M2C_FIELD(arg0, s32 *, 0x14), MeshPiece_Destroy);
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        ModelRender_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 PieceMesh_SetPieceCount(void *arg0, s32 arg1) {
    s32 Memory_NewArray(s32);
    s32 __construct_new_array(s32, void *, void *, s32, s32);
    void __destroy_new_array(s32, void *);
    extern u8 MeshPiece_Init[];
    extern u8 MeshPiece_Destroy[];
    s32 old;
    s32 array;

    old = M2C_FIELD(arg0, s32 *, 0x14);
    if (old != 0) {
        __destroy_new_array(old, MeshPiece_Destroy);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    array = __construct_new_array(Memory_NewArray(arg1 * 0x30 + 0x10), MeshPiece_Init, MeshPiece_Destroy, 0x30, arg1);
    M2C_FIELD(arg0, s32 *, 0x14) = array;
    if (array == 0) return 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    return 1;
}

s32 PieceMesh_GetPiece(void *arg0, s32 arg1) {
    if (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
        return M2C_FIELD(arg0, s32 *, 0x14) + (arg1 * 0x30);
    }
    return 0;
}
/* one piece of a mesh: a display list and the texture it uses */
typedef struct Piece_80018628 { u8 data[0x30]; } Piece_80018628;
typedef struct PieceMesh_80018628 {
    u8 pad0[0x10];
    s32 count;
    Piece_80018628 *pieces;
} PieceMesh_80018628;
#pragma cplusplus on
class TextureList_80018628 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    virtual u32 count();
    virtual void **texture(u32);
    virtual void **palette(u32);
};
extern "C" {
TextureList_80018628 *TextureSource_GetCurrent(void);
static inline u32 TextureCount_80018628(void) { return TextureSource_GetCurrent()->count(); }
static inline void *Texture_80018628(u32 id) { return *TextureSource_GetCurrent()->texture(id); }
static inline void *Palette_80018628(u32 id) { return *TextureSource_GetCurrent()->palette(id); }
}
#pragma cplusplus reset
/* vertices written straight into the display list: position, normal, colour, one texture coordinate */
static inline void SetVertexFormat_80018628(s32 flags) {
    extern s32 gGraphics;
    extern s32 gModelRenderTexCoordCount;
    extern s32 gModelRenderVertexFlags;
    extern s32 lbl_8031AFE0;
    extern u8 lbl_8031AFE4;
    extern M2C_UNK Gfx_SetVertexColor(s32, u8);
    extern void GXSetVtxDesc(s32, s32);
    extern void GXClearVtxDesc(void);
    extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    gModelRenderVertexFlags = flags;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(10, 1);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    lbl_8031AFE0 = 10;
    lbl_8031AFE4 = 12;
    if (flags & 0x10) {
        GXSetVtxDesc(11, 1);
        GXSetVtxAttrFmt(0, 11, 1, 5, 0);
        Gfx_SetVertexColor(gGraphics, 1);
    }
    if (flags & 0x20) {
        gModelRenderTexCoordCount = 1;
        GXSetVtxDesc(13, 1);
        GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    } else {
        gModelRenderTexCoordCount = 0;
    }
}
#pragma push
#pragma use_lmw_stmw on
void PieceMesh_Draw(void *arg0) {
    extern s32 MeshPiece_GetTexture(void *);
    extern s32 MeshPiece_GetDisplayList(s32);
    extern void *DisplayListBuffer_GetReadyList(s32);
    extern s32 DisplayListBuffer_GetReadySize(s32);
    extern void *Gfx_GetTextures(s32);
    extern M2C_UNK Gfx_SetTextured(s32, u8);
    extern s32 Gfx_IsTextured(s32);
    extern void Gfx_SetTextureWrap(s32, s32, s32);
    extern s32 Gfx_GetTextureWrapS(s32);
    extern s32 Gfx_GetTextureWrapT(s32);
    extern s32 Texture_IsBadPalette(void *);
    extern void TexSet_Reset(void *);
    extern void TexSet_LoadImage(void *, void *, s32);
    extern void TexSet_LoadPalette(void *, void *, s32);
    extern void GXCallDisplayList(void *, u32);
    extern s32 gGraphics;
    PieceMesh_80018628 *self = arg0;
    if (self->count != 0) {
        s32 textured = Gfx_IsTextured(gGraphics);
        s32 wrapS = Gfx_GetTextureWrapS(gGraphics);
        s32 wrapT = Gfx_GetTextureWrapT(gGraphics);
        s32 i;
        for (i = 0; i < self->count; i++) {
            void *list = DisplayListBuffer_GetReadyList(MeshPiece_GetDisplayList((s32)&self->pieces[i]));
            u32 size = DisplayListBuffer_GetReadySize(MeshPiece_GetDisplayList((s32)&self->pieces[i]));
            if (list != 0) {
                s32 hasTexture;
                s32 flags;
                hasTexture = MeshPiece_GetTexture(&self->pieces[i]) != -1;
                flags = 0x13;
                if (hasTexture) {
                    flags |= 0x20;
                }
                SetVertexFormat_80018628(flags);
                Gfx_SetTextured(gGraphics, hasTexture);
                TexSet_Reset(Gfx_GetTextures(gGraphics));
                if (hasTexture) {
                    u32 id = MeshPiece_GetTexture(&self->pieces[i]);
                    if (TextureCount_80018628() > id) {
                        void *texture = Texture_80018628(id);
                        void *palette = Palette_80018628(id);
                        if (palette != 0) {
                            Gfx_GetTextures(gGraphics);
                            if (Texture_IsBadPalette(palette) == 0) {
                                TexSet_LoadPalette(Gfx_GetTextures(gGraphics), palette, 0);
                            }
                        }
                        if (texture != 0) {
                            TexSet_LoadImage(Gfx_GetTextures(gGraphics), texture, 0);
                        }
                    }
                }
                GXCallDisplayList(list, size);
            }
        }
        Gfx_SetTextureWrap(gGraphics, wrapS, wrapT);
        ((M2C_UNK (*)(s32, s32))Gfx_SetTextured)(gGraphics, textured);
    }
}
#pragma pop


void *fn_800188CC(void *arg0) {
    void Scene_Init(void *);
    void Camera_Create(void *);
    void Quad_Create(void *);
    void *BuiltinText_Create(void *);
    void __construct_array(void *, void *(*)(void *), void *(*)(void *, s32), s32, s32);
    *(void **)arg0 = ((u8 *)lbl_801468D0);
    Scene_Init((u8 *)arg0 + 0x20);
    Camera_Create((u8 *)arg0 + 0x120);
    Quad_Create((u8 *)arg0 + 0x3E0);
    BuiltinText_Create((u8 *)arg0 + 0x4E0);
    __construct_array((u8 *)arg0 + 0x600, BuiltinText_Create, BuiltinText_Destroy, 0x120, 0x10);
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, u8 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}

void *fn_80018960(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_801468D0);
        __destroy_arr((u8 *)arg0 + 0x600, BuiltinText_Destroy, 0x120, 0x10);
        BuiltinText_Destroy((u8 *)arg0 + 0x4E0, -1);
        Quad_Destroy((u8 *)arg0 + 0x3E0, -1);
        Camera_Destroy((u8 *)arg0 + 0x120, -1);
        Scene_Destroy((u8 *)arg0 + 0x20, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma push
#pragma optimize_for_size on
void Node_InsertAt_80018A04(void *arg0, void *arg1, s32 arg2) {
    s32 flag = arg2 & 0x1000;
    void *node;
    void *next;

    if (flag) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    }
    if (M2C_FIELD(arg0, void **, 0x14) != NULL || arg1 == arg0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
    node = M2C_FIELD(arg1, void **, 0x20);
    if (node == NULL) {
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(node, void **, 0x1C) = arg0;
        M2C_FIELD(arg0, void **, 0x18) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
        return;
    case -1:
        while (M2C_FIELD(node, void **, 0x18) != NULL) {
            node = M2C_FIELD(node, void **, 0x18);
        }
        M2C_FIELD(node, void **, 0x18) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x10FF;
        return;
    default:
        if (flag) {
            if (M2C_FIELD(node, s32 *, 0x10) > arg2) {
                M2C_FIELD(arg1, void **, 0x20) = arg0;
                M2C_FIELD(node, void **, 0x1C) = arg0;
                M2C_FIELD(arg0, void **, 0x18) = node;
                return;
            }
            while ((next = M2C_FIELD(node, void **, 0x18)) != NULL) {
                if (M2C_FIELD(next, s32 *, 0x10) > arg2) {
                    break;
                }
                node = next;
            }
            M2C_FIELD(arg0, void **, 0x18) = next;
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        } else {
            while (arg2 > 1 && M2C_FIELD(node, void **, 0x18) != NULL) {
                node = M2C_FIELD(node, void **, 0x18);
                arg2--;
            }
            M2C_FIELD(arg0, void **, 0x18) = M2C_FIELD(node, void **, 0x18);
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        }
        break;
    }
}
#pragma pop
extern void *lbl_801468E0[];
void PackFile_Init(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_801468E0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

extern void Memory_Delete(void *);
void *PackFile_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 PackFile_Open(void *arg0, void *arg1, s32 arg2) {
    if ((u32) (M2C_FIELD(arg1, s32 *, 0) + 0xAFBF0000) != 0x434BU) {
        return 0;
    }
    if ((u32) (M2C_FIELD(arg1, s32 *, 4) + 0xA8B70000) != 0x4920U) {
        return 0;
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    return 1;
}

#pragma push
#pragma optimize_for_size on
s32 PackFile_FindOffset(void *arg0, u32 arg1) {
    u32 count;
    u8 *p;
    u8 *base;
    u32 i;
    base = M2C_FIELD(arg0, u8 **, 4);
    count = M2C_FIELD(base, u32 *, 0xC);
    p = base + (M2C_FIELD(base, u32 *, 0x10) & 0x0FFFFFFF);
    arg1 &= 0x0FFFFFFF;
    for (i = 0; i < count; i++) {
        if (M2C_FIELD(p, u32 *, 4) == arg1) {
            return M2C_FIELD(p, s32 *, 8);
        }
        p += 0xC;
    }
    return 0;
}
#pragma pop


void *MeshPiece_Init(void *arg0);

void *MeshPiece_Destroy(void *arg0, s32 arg1);


s32 MeshPiece_GetTexture(void *arg0);

s32 MeshPiece_GetDisplayList(s32 arg0);


#pragma push
#pragma cplusplus on
extern "C" {
s32 Gfx_IsTextured(s32);
M2C_UNK Gfx_SetTextured(s32, u8);
M2C_UNK Gfx_SetVertexColor(s32, u8);
extern s32 gGraphics;
extern void RefObject_Release(void);
extern void ModelRender_QueryType(void);
extern void fn_8000E184(void);
extern void ModelRender_BeginPass(void);
extern void ModelRender_EndPass(void);
extern void ModelRender_DrawModel(void);
extern void ModelRender_BeginModel(void);
extern void ModelRender_SetVertexFormat(void);
extern void ModelRender_SetSurface(void);
extern void ModelRender_SetTexture(void);
extern void ModelRender_EndModel(void);
extern void ModelRender_LoadMatrixList(void);
}
void *lbl_80146878[6] = { 0, 0, (void *)TextureScroll_Destroy, (void *)TextureScroll_EditLists, (void *)TextureScroll_Apply, (void *)TextureSetHook_AfterDraw };
void *lbl_80146890[16] = {
    0, 0, (void *)RefObject_Release, (void *)ModelRender_QueryType, (void *)PieceMesh_Destroy, (void *)fn_8000E184, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)PieceMesh_Draw, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat, (void *)ModelRender_SetSurface,
    (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void *lbl_801468D0[4] = { 0, 0, (void *)fn_80018960, 0 };
void *lbl_801468E0[4] = { 0, 0, (void *)PackFile_Destroy, 0 };

#pragma cplusplus reset
#pragma pop
