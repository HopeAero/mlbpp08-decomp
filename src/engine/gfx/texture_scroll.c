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

extern void *gTextSceneVtable[];
extern void *Camera_Destroy(void *, s32);
extern void __destroy_arr(void *, void *(*)(void *, s32), s32, s32);
extern void *gTextureSetHookVtable[];
extern void *gTextureHookVtable[];


#pragma opt_common_subs off
#pragma opt_common_subs reset


void TextureScroll_Init(TextureScroll *arg0) {
    extern void *gTextureScrollVtable[];
    arg0->hook.next = 0;
    arg0->hook.prevLink = 0;
    arg0->hook.set = 0;
    arg0->hook.vtbl = gTextureScrollVtable;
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
/* the size of a texture, read by methods: the numbers come out as u32 */
struct TextureSize { u16 height; u16 width; u32 W() const { return width; } u32 H() const { return height; } };
struct TextureSizeRef { TextureSize *texture; s32 unk4; }; /* a TextureRef */
extern "C" void TextureScroll_Apply(void *arg0, void *arg1);

extern "C" void TextureScroll_Apply(void *arg0, void *arg1) {
    extern void TexSet_SetMatrix(void *, s32, s32 *);
    TextureScroll *self = (TextureScroll *)arg0;
    s32 i = 0;
    TextureSizeRef *slot = (TextureSizeRef *)arg1;
    for (; *(uintptr_t *)slot != 0; slot++, i++) {
        if (slot->texture == (TextureSize *)self->texture) {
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
            GfxMtx34 m;
            Mtx_SetIdentity(&m);
            m.m[0][3] = u;
            m.m[1][3] = v;
            TexSet_SetMatrix(Gfx_GetTextures(gGraphics), i, (s32 *)&m);
        }
    }
}

extern const f32 lbl_8031BB00 = 1.6093f;


#pragma pop


extern void *gPieceMeshVtable[];
void *PieceMesh_Init(PieceMesh *arg0) {
    M2C_UNK ModelRender_Init();
    ModelRender_Init();
    arg0->vtbl = gPieceMeshVtable;
    arg0->count = 0;
    arg0->pieces = 0;
    return arg0;
}

void *PieceMesh_Destroy(PieceMesh *arg0, s32 arg1) {
    void __destroy_new_array(void *, void *);
    void ModelRender_Destroy(void *, s32);
    extern u8 MeshPiece_Destroy[];
    if (arg0 != NULL) {
        arg0->vtbl = gPieceMeshVtable;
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
    MeshPiece *old;
    MeshPiece *array;

    old = arg0->pieces;
    if (old != 0) {
        __destroy_new_array(old, MeshPiece_Destroy);
        arg0->pieces = 0;
    }
    arg0->count = 0;
    array = __construct_new_array(Memory_NewArray(arg1 * sizeof(MeshPiece) + 0x10), MeshPiece_Init, MeshPiece_Destroy, sizeof(MeshPiece), arg1);
    arg0->pieces = array;
    if (array == 0) return 0;
    arg0->count = arg1;
    return 1;
}

MeshPiece *PieceMesh_GetPiece(PieceMesh *arg0, s32 arg1) {
    if (arg1 < arg0->count) {
        return &arg0->pieces[arg1];
    }
    return NULL;
}
#pragma cplusplus on
class TextureSourceMethods {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18();
    virtual u32 count();
    virtual void **texture(u32);
    virtual void **palette(u32);
};
extern "C" {
TextureSourceMethods *TextureSource_GetCurrent(void);
static inline u32 TextureSource_GetCount(void) { return TextureSource_GetCurrent()->count(); }
static inline void *TextureSource_GetTexture(u32 id) { return *TextureSource_GetCurrent()->texture(id); }
static inline void *TextureSource_GetPalette(u32 id) { return *TextureSource_GetCurrent()->palette(id); }
}
#pragma cplusplus reset
/* vertices written straight into the display list: position, normal, colour, one texture coordinate */
static inline void PieceMesh_SetVertexFormat(s32 flags) {
    extern s32 gModelRenderTexCoordCount;
    extern s32 gModelRenderVertexFlags;
    extern s32 gModelRenderNormalAttr;
    extern u8 gModelRenderNormalStride;
    extern void GXSetVtxDesc(s32, s32);
    extern void GXClearVtxDesc(void);
    extern void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
    gModelRenderVertexFlags = flags;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxDesc(10, 1);
    GXSetVtxAttrFmt(0, 10, 0, 4, 0);
    gModelRenderNormalAttr = 10;
    gModelRenderNormalStride = 12;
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
    extern intptr_t MeshPiece_GetDisplayList(intptr_t);
    extern void *DisplayListBuffer_GetReadyList(intptr_t);
    extern s32 DisplayListBuffer_GetReadySize(intptr_t);
    extern void TexSet_LoadImage(void *, void *, s32);
    extern void GXCallDisplayList(void *, u32);
    if (self->count != 0) {
        s32 textured = Gfx_IsTextured(gGraphics);
        s32 wrapS = Gfx_GetTextureWrapS(gGraphics);
        s32 wrapT = Gfx_GetTextureWrapT(gGraphics);
        s32 i;
        for (i = 0; i < self->count; i++) {
            void *list = DisplayListBuffer_GetReadyList(MeshPiece_GetDisplayList((intptr_t)&self->pieces[i]));
            u32 size = DisplayListBuffer_GetReadySize(MeshPiece_GetDisplayList((intptr_t)&self->pieces[i]));
            if (list != 0) {
                s32 hasTexture;
                s32 flags;
                hasTexture = MeshPiece_GetTexture(&self->pieces[i]) != -1;
                flags = 0x13;
                if (hasTexture) {
                    flags |= 0x20;
                }
                PieceMesh_SetVertexFormat(flags);
                Gfx_SetTextured(gGraphics, (u8)hasTexture);
                TexSet_Reset(Gfx_GetTextures(gGraphics));
                if (hasTexture) {
                    u32 id = MeshPiece_GetTexture(&self->pieces[i]);
                    if (TextureSource_GetCount() > id) {
                        void *texture = TextureSource_GetTexture(id);
                        void *palette = TextureSource_GetPalette(id);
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


/* A scene with its camera, a rectangle and texts of the built-in font. */
typedef struct TextScene {
    /* 0000 */ void **vtbl;
    /* 0004 */ s32 unk4;
    /* 0008 */ u8 unk8;
    /* 000C */ s32 unkC[4];
    /* 001C */ u8 pad1C[4];
    /* 0020 */ u8 scene[0x100];          /* Scene */
    /* 0120 */ u8 camera[0x2C0];         /* Camera */
    /* 03E0 */ u8 quad[0x100];           /* Quad */
    /* 04E0 */ u8 text[0x120];           /* BuiltinText */
    /* 0600 */ u8 lines[16][0x120];      /* BuiltinText */
} TextScene;

void *TextScene_Create(void *arg0) {
    void *BuiltinText_Create(void *);
    void __construct_array(void *, void *(*)(void *), void *(*)(void *, s32), s32, s32);
    TextScene *self = (TextScene *)arg0;
    self->vtbl = gTextSceneVtable;
    Scene_Init(self->scene);
    Camera_Create(self->camera);
    Quad_Create(self->quad);
    BuiltinText_Create(self->text);
    __construct_array(self->lines, BuiltinText_Create, BuiltinText_Destroy, sizeof(self->lines[0]), 16);
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC[0] = 0;
    self->unkC[1] = 0;
    self->unkC[2] = 0;
    self->unkC[3] = 0;
    return self;
}

void *TextScene_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        ((TextScene *)arg0)->vtbl = gTextSceneVtable;
        __destroy_arr(((TextScene *)arg0)->lines, BuiltinText_Destroy, sizeof(((TextScene *)arg0)->lines[0]), 16);
        BuiltinText_Destroy(((TextScene *)arg0)->text, -1);
        Quad_Destroy(((TextScene *)arg0)->quad, -1);
        Camera_Destroy(((TextScene *)arg0)->camera, -1);
        Scene_Destroy(((TextScene *)arg0)->scene, -1);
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

extern void *gPackFileVtable[];
void PackFile_Init(PackFile *arg0) {
    arg0->vtbl = gPackFileVtable;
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
s32 PackFile_FindOffset(PackFile *arg0, intptr_t id) {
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

intptr_t MeshPiece_GetDisplayList(intptr_t arg0);


#pragma push
#pragma cplusplus on
extern "C" {
extern s32 ModelRender_QueryType(s32, void *, s32 *);
extern void ModelRender_BeginPass(s32, s32);
extern void ModelRender_EndPass(void *);
extern void ModelRender_SetTexture(void);
}
void *gTextureScrollVtable[6] = { 0, 0, (void *)TextureScroll_Destroy, (void *)TextureScroll_EditLists, (void *)TextureScroll_Apply, (void *)TextureSetHook_AfterDraw };
void *gPieceMeshVtable[16] = {
    0, 0, (void *)RefObject_Release, (void *)ModelRender_QueryType, (void *)PieceMesh_Destroy, (void *)ModelRender_GetPassCount, (void *)ModelRender_BeginPass,
    (void *)ModelRender_EndPass, (void *)PieceMesh_Draw, (void *)ModelRender_DrawModel, (void *)ModelRender_BeginModel, (void *)ModelRender_SetVertexFormat, (void *)ModelRender_SetSurface,
    (void *)ModelRender_SetTexture, (void *)ModelRender_EndModel, (void *)ModelRender_LoadMatrixList
};
void *gTextSceneVtable[4] = { 0, 0, (void *)TextScene_Destroy, 0 };
void *gPackFileVtable[4] = { 0, 0, (void *)PackFile_Destroy, 0 };

#pragma cplusplus reset
#pragma pop
