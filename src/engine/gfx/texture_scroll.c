/* Functions from 0x800181E4 to 0x80018C28. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/2d/builtin_text.h"
#include "engine/2d/quad.h"
#include "engine/file/file_data.h"
#include "engine/gfx/types.h"
#include "engine/scene/types.h"
#include "engine/model/projected_shadow_shader.h"
#include "engine/system/scene.h"
#include "engine/file/disc_queue.h"
#include "engine/math/math.h"
#include "engine/math/mtx.h"
#include "engine/system/task.h"
#include "engine/system/tex_set.h"
#include "engine/gfx/gfx.h"
#include "engine/memory.h"

extern void *lbl_801468D0[];
extern void *Camera_Destroy(void *, s32);
extern void __destroy_arr(void *, void *(*)(void *, s32), s32, s32);
extern void *lbl_80145FF0[];
extern void *lbl_80146008[];


#pragma opt_common_subs off
#pragma opt_common_subs reset


void TextureScroll_Init(TextureScroll *arg0) {
    extern void *lbl_80146878[];
    arg0->hook.next = 0;
    arg0->hook.prevLink = 0;
    arg0->hook.set = 0;
    arg0->hook.vtbl = lbl_80146878;
    arg0->texture = 0;
    arg0->u = 0.0f;
    arg0->v = 0.0f;
    arg0->speedU = 0.0f;
    arg0->speedV = 0.0f;
}

void *TextureScroll_Destroy(TextureScroll *arg0, s32 arg1) {
    void TextureSet_RemoveHook(void *, void *);
    void *value;
    TextureSetHook *next;
    TextureSetHook **prev;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            value = arg0->hook.set;
            arg0->hook.vtbl = lbl_80145FF0;
            if (value != 0) { TextureSet_RemoveHook(value, arg0); }
            if (arg0 != NULL) {
                prev = arg0->hook.prevLink;
                next = arg0->hook.next;
                arg0->hook.vtbl = lbl_80146008;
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

void TextureScroll_SetTexture(TextureScroll *arg0, TextureImage *arg1) {
    arg0->texture = arg1;
}

void TextureScroll_SetSpeed(TextureScroll *arg0, f32 farg0, f32 farg1) {
    arg0->speedU = farg0;
    arg0->speedV = farg1;
}

void TextureScroll_Update(TextureScroll *arg0) {
    arg0->u += arg0->speedU;
    arg0->v += arg0->speedV;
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
extern "C" void TextureScroll_Apply(void *arg0, void *arg1);

extern "C" void TextureScroll_Apply(void *arg0, void *arg1) {
    extern void TexSet_SetMatrix(void *, s32, s32 *);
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


/* one piece of a mesh: a display list and the texture it uses */
typedef struct Piece { u8 data[0x30]; } Piece;

/* A model made in the game out of pieces. */
typedef struct PieceMesh {
    /* 00 */ void **vtbl;
    /* 04 */ u8 pad4[0xC];
    /* 10 */ s32 count;
    /* 14 */ Piece *pieces;
} PieceMesh;

extern void *lbl_80146890[];
void *PieceMesh_Init(PieceMesh *arg0) {
    M2C_UNK ModelRender_Init();
    ModelRender_Init();
    arg0->vtbl = lbl_80146890;
    arg0->count = 0;
    arg0->pieces = 0;
    return arg0;
}

void *PieceMesh_Destroy(PieceMesh *arg0, s32 arg1) {
    void __destroy_new_array(void *, void *);
    void ModelRender_Destroy(void *, s32);
    extern u8 MeshPiece_Destroy[];
    if (arg0 != NULL) {
        arg0->vtbl = lbl_80146890;
        if (arg0->pieces != 0) {
            __destroy_new_array(arg0->pieces, MeshPiece_Destroy);
            arg0->pieces = 0;
        }
        arg0->count = 0;
        ModelRender_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 PieceMesh_SetPieceCount(PieceMesh *arg0, s32 arg1) {
    void *__construct_new_array(void *, void *, void *, s32, s32);
    void __destroy_new_array(void *, void *);
    extern u8 MeshPiece_Init[];
    extern u8 MeshPiece_Destroy[];
    Piece *old;
    Piece *array;

    old = arg0->pieces;
    if (old != 0) {
        __destroy_new_array(old, MeshPiece_Destroy);
        arg0->pieces = 0;
    }
    arg0->count = 0;
    array = __construct_new_array(Memory_NewArray(arg1 * sizeof(Piece) + 0x10), MeshPiece_Init, MeshPiece_Destroy, sizeof(Piece), arg1);
    arg0->pieces = array;
    if (array == 0) return 0;
    arg0->count = arg1;
    return 1;
}

Piece *PieceMesh_GetPiece(PieceMesh *arg0, s32 arg1) {
    if (arg1 < arg0->count) {
        return &arg0->pieces[arg1];
    }
    return NULL;
}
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
    extern s32 gModelRenderTexCoordCount;
    extern s32 gModelRenderVertexFlags;
    extern s32 lbl_8031AFE0;
    extern u8 lbl_8031AFE4;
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
void PieceMesh_Draw(PieceMesh *self) {
    extern s32 MeshPiece_GetTexture(void *);
    extern s32 MeshPiece_GetDisplayList(s32);
    extern void *DisplayListBuffer_GetReadyList(s32);
    extern s32 DisplayListBuffer_GetReadySize(s32);
    extern void TexSet_LoadImage(void *, void *, s32);
    extern void GXCallDisplayList(void *, u32);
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
                Gfx_SetTextured(gGraphics, (u8)hasTexture);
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
        ((void (*)(GfxState *, s32))Gfx_SetTextured)(gGraphics, textured);
    }
}
#pragma pop


void *fn_800188CC(void *arg0) {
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
void Node_InsertAt_80018A04(Node *arg0, Node *arg1, s32 arg2) {
    s32 flag = arg2 & 0x1000;
    Node *node;
    Node *next;

    if (flag) {
        arg0->order = arg2;
    }
    if (arg0->parent != NULL || arg1 == arg0) {
        return;
    }
    arg0->parent = arg1;
    node = arg1->child;
    if (node == NULL) {
        arg1->child = arg0;
        arg0->prev = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        arg1->child = arg0;
        node->prev = arg0;
        arg0->next = node;
        arg0->order = 0x1000;
        return;
    case -1:
        while (node->next != NULL) {
            node = node->next;
        }
        node->next = arg0;
        arg0->prev = node;
        arg0->order = 0x10FF;
        return;
    default:
        if (flag) {
            if (node->order > arg2) {
                arg1->child = arg0;
                node->prev = arg0;
                arg0->next = node;
                return;
            }
            while ((next = node->next) != NULL) {
                if (next->order > arg2) {
                    break;
                }
                node = next;
            }
            arg0->next = next;
            arg0->prev = node;
            node->next = arg0;
            if (arg0->next != NULL) {
                arg0->next->prev = arg0;
            }
        } else {
            while (arg2 > 1 && node->next != NULL) {
                node = node->next;
                arg2--;
            }
            arg0->next = node->next;
            arg0->prev = node;
            node->next = arg0;
            if (arg0->next != NULL) {
                arg0->next->prev = arg0;
            }
        }
        break;
    }
}
#pragma pop
/* A PACK file already in memory. */
typedef struct PackFile {
    /* 00 */ void **vtbl;
    /* 04 */ PackHeader *pack;
    /* 08 */ s32 id;
} PackFile;

extern void *lbl_801468E0[];
void PackFile_Init(PackFile *arg0) {
    arg0->vtbl = lbl_801468E0;
    arg0->pack = 0;
    arg0->id = 0;
}

void *PackFile_Destroy(PackFile *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 PackFile_Open(PackFile *arg0, PackHeader *pack, s32 id) {
    if (pack->magic[0] != 0x5041434B) {
        return 0;
    }
    if (pack->magic[1] != 0x57494920) {
        return 0;
    }
    arg0->pack = pack;
    arg0->id = id;
    return 1;
}

#pragma push
#pragma optimize_for_size on
s32 PackFile_FindOffset(PackFile *arg0, s32 id) {
    u32 count;
    PackName *p;
    PackHeader *pack;
    u32 i;
    pack = arg0->pack;
    count = pack->nameCount;
    p = (PackName *)((u8 *)pack + (pack->names & 0x0FFFFFFF));
    id &= 0x0FFFFFFF;
    for (i = 0; i < count; i++) {
        if (p->id == id) {
            return p->offset;
        }
        p++;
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
extern s32 ModelRender_QueryType(s32, void *, s32 *);
extern void ModelRender_BeginPass(s32, s32);
extern void ModelRender_EndPass(void *);
extern void ModelRender_SetTexture(void);
}
void *lbl_80146878[6] = { 0, 0, (void *)TextureScroll_Destroy, (void *)TextureScroll_EditLists, (void *)TextureScroll_Apply, (void *)TextureSetHook_AfterDraw };
void *lbl_80146890[16] = {
    0, 0, (void *)RefObject_Release, (void *)ModelRender_QueryType, (void *)PieceMesh_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)PieceMesh_Draw, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat, (void *)ModelRender_SetSurface,
    (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void *lbl_801468D0[4] = { 0, 0, (void *)fn_80018960, 0 };
void *lbl_801468E0[4] = { 0, 0, (void *)PackFile_Destroy, 0 };

#pragma cplusplus reset
#pragma pop
