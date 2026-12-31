/* Functions from 0x8000B4E0 to 0x8000BBFC. */
#include "common.h"


extern void Memory_Delete(void*);


#pragma dont_inline on


#pragma dont_inline reset


struct Sprite_800083DC; struct Sprite_800083DC *SurfBuilder_Init(struct Sprite_800083DC *, s32);


void Node_InsertAt(void *arg0, void *arg1, s32 arg2);

struct Node_800083DC;
typedef struct Head_800083DC { void *vtbl; struct Node_800083DC *next; struct Node_800083DC *prev; } Head_800083DC;
typedef struct Queue_800083DC { void *vtbl; s32 size; s32 blocks; s32 used; Head_800083DC head; } Queue_800083DC;
/* sprite: a queue of offsets, a queue of images and two tables of ids */
typedef struct Sprite_800083DC {
    void *vtbl;
    Queue_800083DC layers;
    u8 pad20[0x100];
    void *vtbl120;
    Queue_800083DC offsets;
    u8 pad140[0x80];
    void *vtbl1C0;
    u16 unk1C4;
    u16 unk1C6;
    u16 unk1C8;
    u16 capacity;
    u8 unk1CC;
    u8 unk1CD;
    u32 *idsA;
    u32 *idsB;
    void *unk1D8;
} Sprite_800083DC;
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
extern "C" Sprite_800083DC *SurfBuilder_Init(Sprite_800083DC *self, s32 capacity);
#pragma cplusplus reset
#pragma pop


extern void Memory_Delete(void *);


extern void Memory_Delete(void*);


#pragma cplusplus on
class VObj8000B0FC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};
#pragma cplusplus reset


void *DepthClear_Init(void *arg0) {
    void Node_Init(void *);
    void Node_SetDrawPass(void *, s32);
    extern void *lbl_80145F28[];
    Node_Init(arg0);
    M2C_FIELD(arg0, void **, 0) = lbl_80145F28;
    Node_SetDrawPass(arg0, 5);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
    return arg0;
}

#pragma cplusplus on
extern "C" void *DepthClear_Destroy(void *arg0, s32 arg1) {
    void Node_Destroy(void *, s32);
    extern void *lbl_80145F28[];
    if (arg0 != 0) {
        VObj8000B0FC *child = *(VObj8000B0FC **)((u8 *)arg0 + 0x40);
        *(void **)arg0 = lbl_80145F28;
        if (child != 0) {
            child->vf08();
            *(VObj8000B0FC **)((u8 *)arg0 + 0x40) = 0;
        }
        Node_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
typedef struct Mtx34_8000B5D8 { f32 m[3][4]; } Mtx34_8000B5D8;
typedef struct Mtx44_8000B5D8 { f32 m[4][4]; } Mtx44_8000B5D8;
typedef struct Renderer_8000B5D8 {
    u8 pad0[0x1F5C];
    Mtx34_8000B5D8 modelView;
    Mtx44_8000B5D8 projection;
    Mtx34_8000B5D8 view;
} Renderer_8000B5D8;
/* task that clears the depth of a rectangle of the screen (0..1 coordinates) */
typedef struct DepthClear_8000B5D8 {
    u8 pad0[0x40];
    void *renderState;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
} DepthClear_8000B5D8;
#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size off
#pragma use_lmw_stmw on
#pragma fp_contract off
#pragma cplusplus on
struct Color_8000B5D8 { u8 r, g, b, a; };
extern "C" {
void RenderState_Use(void *);
f32 fn_80044A50(s32);
void Gfx_SetColorChannels(s32, s32);
void fn_800451D8(s32);
void fn_80045DF8(s32, void *);
void Gfx_SetProjection(s32, void *);
void fn_80046030(s32, void *);
f32 *Gfx_GetTevColor(s32);
void Gfx_SetColorUpdate(s32, u8);
u8 Gfx_GetColorUpdate(s32);
void Gfx_SetAlphaUpdate(s32, u8);
u8 Gfx_GetAlphaUpdate(s32);
void Gfx_SetZMode(s32, u8, s32, u8);
u8 Gfx_GetZCompare(s32);
s32 Gfx_GetZFunc(s32);
u8 Gfx_GetZUpdate(s32);
void Gfx_SetCullMode(s32, s32);
void Gfx_SetZCompLoc(s32, u8);
u8 Gfx_GetZCompLoc(s32);
void Gfx_SetBlendMode(s32, s32, s32, s32, s32);
s32 Gfx_GetBlendType(s32);
s32 Gfx_GetBlendSrc(s32);
s32 Gfx_GetBlendDst(s32);
s32 Gfx_GetBlendOp(s32);
void Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
s32 Gfx_GetAlphaComp0(s32);
u8 Gfx_GetAlphaRef0(s32);
s32 Gfx_GetAlphaOp(s32);
s32 Gfx_GetAlphaComp1(s32);
u8 Gfx_GetAlphaRef1(s32);
void Gfx_SetClipMode(s32, s32);
s32 Gfx_GetClipMode(s32);
u32 Color_GetBytes(f32 *);
void C_MTXOrtho(Mtx44_8000B5D8 *, f32, f32, f32, f32, f32, f32);
void GXSetVtxDesc(s32, s32);
void GXClearVtxDesc(void);
void GXSetVtxAttrFmt(s32, s32, s32, s32, s32);
void GXSetNumTexGens(s32);
void GXBegin(s32, s32, s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevColor(s32, const Color_8000B5D8 &);
void GXSetTevOrder(s32, s32, s32, s32);
void GXSetNumTevStages(s32);
void *memcpy(void *, const void *, u32);
extern Mtx34_8000B5D8 gMtxIdentity;
extern s32 gGraphics;
}
static inline void SetTevColor_8000B5D8(s32 reg, Color_8000B5D8 color) {
    GXSetTevColor(reg, color);
}
static inline void SetTevPacked_8000B5D8(s32 reg, u32 packed) {
    Color_8000B5D8 color;
    u32 channel;
    channel = (packed >> 24) & 0xFF;
    color.r = channel;
    channel = (packed >> 16) & 0xFF;
    color.g = channel;
    channel = (packed >> 8) & 0xFF;
    color.b = channel;
    color.a = packed;
    GXSetTevColor(reg, color);
}
static inline void Vertex_8000B5D8(f32 x, f32 y, f32 z) {
    *(volatile f32 *)0xCC008000 = x;
    *(volatile f32 *)0xCC008000 = y;
    *(volatile f32 *)0xCC008000 = z;
}
extern "C" void DepthClear_Draw(void *arg0) {
    DepthClear_8000B5D8 *self = (DepthClear_8000B5D8 *)arg0;
    f32 left = -1.0f + 2.0f * self->left;
    f32 top = -1.0f + 2.0f * self->top;
    f32 right = -1.0f + 2.0f * self->right;
    f32 bottom = -1.0f + 2.0f * self->bottom;
    f32 depth = -(fn_80044A50(gGraphics) - 10.0f);
    Mtx44_8000B5D8 savedProjection;
    Mtx34_8000B5D8 savedModelView;
    Mtx34_8000B5D8 savedView;
    Mtx44_8000B5D8 ortho;
    Color_8000B5D8 black;

    RenderState_Use(self->renderState);
    memcpy(&savedProjection, &((Renderer_8000B5D8 *)gGraphics)->projection, sizeof(savedProjection));
    savedModelView = ((Renderer_8000B5D8 *)gGraphics)->modelView;
    savedView = ((Renderer_8000B5D8 *)gGraphics)->view;
    u8 colorUpdate = Gfx_GetColorUpdate(gGraphics);
    u8 alphaUpdate = Gfx_GetAlphaUpdate(gGraphics);
    u8 zCompLoc = Gfx_GetZCompLoc(gGraphics);
    u8 zEnable = Gfx_GetZCompare(gGraphics);
    s32 zFunc = Gfx_GetZFunc(gGraphics);
    u8 zUpdate = Gfx_GetZUpdate(gGraphics);
    s32 alphaComp0 = Gfx_GetAlphaComp0(gGraphics);
    u8 alphaRef0 = Gfx_GetAlphaRef0(gGraphics);
    s32 alphaOp = Gfx_GetAlphaOp(gGraphics);
    s32 alphaComp1 = Gfx_GetAlphaComp1(gGraphics);
    u8 alphaRef1 = Gfx_GetAlphaRef1(gGraphics);
    s32 blendMode = Gfx_GetBlendType(gGraphics);
    s32 blendSrc = Gfx_GetBlendSrc(gGraphics);
    s32 blendDst = Gfx_GetBlendDst(gGraphics);
    s32 blendLogic = Gfx_GetBlendOp(gGraphics);

    C_MTXOrtho(&ortho, -1.0f, 1.0f, -1.0f, 1.0f, 0.0f, 16777215.0f);
    Gfx_SetProjection(gGraphics, &ortho);
    fn_80045DF8(gGraphics, &gMtxIdentity);
    fn_80046030(gGraphics, &gMtxIdentity);
    Gfx_SetColorUpdate(gGraphics, 0);
    Gfx_SetAlphaUpdate(gGraphics, 0);
    Gfx_SetZCompLoc(gGraphics, 0);
    Gfx_SetZMode(gGraphics, 1, 7, 1);
    Gfx_SetZCompLoc(gGraphics, 1);
    Gfx_SetCullMode(gGraphics, 0);
    Gfx_SetAlphaCompare(gGraphics, 7, 0, 1, 7, 0);
    Gfx_SetBlendMode(gGraphics, 0, 1, 0, 3);
    s32 clipMode = Gfx_GetClipMode(gGraphics);
    Gfx_SetClipMode(gGraphics, 1);
    black.r = 0;
    black.g = 0;
    black.b = 0;
    black.a = 255;
    SetTevColor_8000B5D8(1, black);
    fn_800451D8(gGraphics);
    Gfx_SetColorChannels(gGraphics, 1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xFF, 0xFF, 0xFF);
    GXSetTevColorIn(0, 0xF, 0xF, 0xF, 2);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 1);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXBegin(0x80, 0, 4);
    Vertex_8000B5D8(right, top, depth);
    Vertex_8000B5D8(right, bottom, depth);
    Vertex_8000B5D8(left, bottom, depth);
    Vertex_8000B5D8(left, top, depth);

    Gfx_SetProjection(gGraphics, &savedProjection);
    fn_80045DF8(gGraphics, &savedModelView);
    fn_80046030(gGraphics, &savedView);
    Gfx_SetColorUpdate(gGraphics, colorUpdate);
    Gfx_SetAlphaUpdate(gGraphics, alphaUpdate);
    Gfx_SetClipMode(gGraphics, clipMode);
    Gfx_SetZCompLoc(gGraphics, zCompLoc);
    Gfx_SetZMode(gGraphics, zEnable, zFunc, zUpdate);
    Gfx_SetAlphaCompare(gGraphics, alphaComp0, alphaRef0, alphaOp, alphaComp1, alphaRef1);
    Gfx_SetBlendMode(gGraphics, blendMode, blendSrc, blendDst, blendLogic);
    u32 packed = Color_GetBytes(Gfx_GetTevColor(gGraphics));
    SetTevPacked_8000B5D8(1, packed);
}
#pragma cplusplus reset
#pragma pop

s32 RenderState_Create(void);
void RenderState_SetDepthTest(s32, s32);
void RenderState_SetDepthCompare(s32, s32);
void RenderState_SetDepthWrite(s32, s32);
void RenderState_SetBlend(s32, s32);
void RenderState_SetAlphaTest(s32, s32);
void RenderState_SetLighting(s32, s32);
void RenderState_SetFog(s32, s32);
s32 DepthClear_CreateRenderState(void *arg0) {
    s32 value;
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        value = RenderState_Create();
        M2C_FIELD(arg0, s32 *, 0x40) = value;
        if (value == 0) return 0;
        RenderState_SetDepthTest(value, 1);
        RenderState_SetDepthCompare(M2C_FIELD(arg0, s32 *, 0x40), 3);
        RenderState_SetDepthWrite(M2C_FIELD(arg0, s32 *, 0x40), 1);
        RenderState_SetBlend(M2C_FIELD(arg0, s32 *, 0x40), 0);
        RenderState_SetAlphaTest(M2C_FIELD(arg0, s32 *, 0x40), 0);
        RenderState_SetLighting(M2C_FIELD(arg0, s32 *, 0x40), 0);
        RenderState_SetFog(M2C_FIELD(arg0, s32 *, 0x40), 0);
    }
    return 1;
}

void Node_EndDraw(void) {

}

void Node_ClearChanged(void) {

}

void Node_UpdateMatrix(void) {

}

void *Node_Insert(void *arg0, void *arg1, s32 arg2) {
    Node_InsertAt(arg0, arg1, arg2);
    return arg0;
}


/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
extern void Node_QueryType(void);
extern void Node_SetVisible(void);
extern void Node_Update(void);
extern void Node_DrawEntry(void);
extern void Node_Draw(void);
extern void Node_DrawChildren(void);
void *lbl_80145F28[14] = { 0, 0, (void *)DepthClear_Destroy, (void *)Node_QueryType, (void *)Node_SetVisible, (void *)Node_Draw, (void *)Node_Update, (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node_UpdateMatrix, (void *)Node_ClearChanged, (void *)DepthClear_Draw, (void *)Node_EndDraw };
/* fixes the file offsets and coded constants of a material block just after loading it */


extern s32 gGraphics;
#pragma cplusplus on
extern "C" {
extern s32 gGraphics;
f32 *Gfx_GetTevColor(s32);
u8 Gfx_GetZUpdate(s32);
void Gfx_SetZCompLoc(s32, u8);
void Gfx_SetBlendMode(s32, s32, s32, s32, s32);
s32 Gfx_GetBlendType(s32);
s32 Gfx_GetBlendSrc(s32);
s32 Gfx_GetBlendDst(s32);
s32 Gfx_GetBlendOp(s32);
void Gfx_SetAlphaCompare(s32, s32, u8, s32, s32, u8);
s32 Gfx_GetAlphaComp0(s32);
u8 Gfx_GetAlphaRef0(s32);
s32 Gfx_GetAlphaOp(s32);
s32 Gfx_GetAlphaComp1(s32);
u8 Gfx_GetAlphaRef1(s32);
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" {
extern s32 gGraphics;
void fn_800451D8(s32);
f32 *Gfx_GetTevColor(s32);
void GXSetTevColorIn(s32, s32, s32, s32, s32);
void GXSetTevAlphaIn(s32, s32, s32, s32, s32);
void GXSetTevColorOp(s32, s32, s32, s32, s32, s32);
void GXSetTevAlphaOp(s32, s32, s32, s32, s32, s32);
void GXSetTevOrder(s32, s32, s32, s32);
}
#pragma cplusplus reset


/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */


