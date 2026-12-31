/* Functions from 0x0022B4A8 to 0x00236BB4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern f32 Node_GetAlpha(void *);

#pragma cplusplus on
class VObj231524 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual s32 *vf14();
};
class VObj231058 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int);
};
class VObj22FCAC {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32);
};
#pragma cplusplus reset
extern void ModelNode_Destroy(void *, s32);
extern void Node3D_SetLocalMatrix(void *, void *);
/* lbl_1_rodata_1B748: the slots, then the floats their screen uses (+0x70) */
void *SlidePieces_CreateEnd(void *);

#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);
extern "C" void Screen_AttachNode(void *, void *);

#pragma cplusplus reset

extern void Memory_Delete(void*);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void ModelNode_Init(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void ModelNode_SetRenderState(void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma cplusplus on
extern "C" void Node_SetAlpha(void *, f32);

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation reset

extern void Node_SetAlpha(void *, f32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus on

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 Node_GetAlpha(void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma peephole off

#pragma peephole reset

void *SlidePieces_CreateEnd(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma dont_inline reset

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma push
#pragma inline_depth(0)
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma pop

/* Starts sliding an element in (mode 1) or out (mode 2) from one of the screen's edges. */
#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size on

#pragma use_lmw_stmw reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction on
#pragma optimize_for_size off
#pragma dont_inline on

#pragma push
#pragma inline_depth(0)

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
/* The panel's tables (.data+0x60820): icon texts by id, label texts and animations by rank.
   TODO: icons from 0x80 on, and the three small tables, still need the original's values. */
extern "C" const s32 lbl_1_data_60820[];
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma cplusplus reset

/* one row of a picture layout: a texture and where it goes, or a pair of animations for the rows after it */
typedef struct {
    u32 texture;
    s32 x;
    s32 y;
    s32 flags;
} LayoutRow23306C;

/* the pictures of one entry: a resource file and the texture and palette of each kind */
typedef struct {
    s32 file;
    s32 iconImage;
    s32 iconPalette;
    s32 smallImage;
    s32 smallPalette;
    s32 largeImage;
    s32 largePalette;
} Picture233868;

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

typedef struct {
    u8 inning;
    u8 unk1;
    u8 unk2;
    u8 pad3[0x4 - 0x3];
    u8 unk4;
    u8 pad5[0x8 - 0x5];
    s32 unk8;
    u8 padC[0x1A - 0xC];
    u8 strikes;
    u8 balls;
    u8 outs;
    u8 pad1D[0x2B - 0x1D];
    u8 unk2B;
    u8 pad2C[0x3B - 0x2C];
    u8 play;
    u8 pad3C[0x9A - 0x3C];
    u8 unk9A;
    u8 pad9B[0x36C - 0x9B];
    f32 fallX;
    f32 fallZ;
    u8 pad374[0x3C8 - 0x374];
    u8 unk3C8;
    u8 pad3C9[0x19F10 - 0x3C9];
    void *batter;
    u8 pad19F14[0x4];
    u8 *unk19F18;
    u8 pad19F1C[0x19F58 - 0x19F1C];
    s32 unk19F58;
    u8 pad19F5C[0x19F70 - 0x19F5C];
    s32 unk19F70;
    u8 pad19F74[0x19F88 - 0x19F74];
    s32 unk19F88;
    u8 pad19F8C[0x19FA0 - 0x19F8C];
    void *pitcher;
} Unk23483C;

/* the ballpark part of the crowd sound state (gSoundMatchSetup) */
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} Unk234340;

/* the game situation part of the crowd sound state (gSoundSituation) */
typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    u8 unk30;
    u8 pad31[0x50 - 0x31];
} Unk2340D4;
extern Unk23483C *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
extern void PieceMesh_Init(void *);
extern void Node_SetAlpha(void *, f32);
extern void StrikeZone_DrawFrame(void *, void *, s32);

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset

void Screen_AttachNode(void *, void *);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

static inline void *Elem234CEC(void *p, s32 i) {
    return (u8 *)p + i * 0x14 + 0x2F0;
}

#pragma opt_strength_reduction off

#pragma opt_strength_reduction on

#pragma opt_strength_reduction reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset

void *fn_1_2359B4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(s32 *)(arg0 + 0x0) = arg1;
    *(s32 *)(arg0 + 0x4) = arg2;
    PieceMesh_Init(arg0 + 0x8);
    ModelNode_Init(arg0 + 0x20);
    PieceMesh_Init(arg0 + 0x130);
    ModelNode_Init(arg0 + 0x150);
    *(s32 *)(arg0 + 0x260) = arg3;
    arg0[0x264] = 0;
    *(s32 *)(arg0 + 0x268) = 0;
    *(s32 *)(arg0 + 0x26C) = 0;
    arg0[0x270] = 1;
    return arg0;
}

extern void PieceMesh_Destroy(void *, s32);
void *fn_1_235A30(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy((char *)arg0 + 0x150, -1);
        PieceMesh_Destroy((char *)arg0 + 0x130, -1);
        ModelNode_Destroy((char *)arg0 + 0x20, -1);
        PieceMesh_Destroy((char *)arg0 + 0x8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Node3D_SetPosition(void *, s32);
void fn_1_235AB0(void *arg0, s32 arg1) {
    Node3D_SetPosition((char *)arg0 + 0x20, arg1);
    Node3D_SetPosition((char *)arg0 + 0x150, arg1);
}

#pragma cplusplus on
extern "C" void fn_1_235AF8(u8 *arg0, s32 arg1) {
    arg0[0x270] = arg1;
    if (arg1 != 0) {
        return;
    }
    ((VObj231524 *)(arg0 + 0x20))->vf10();
}

/* corner of a square; only x, y and z are copied by an assignment */
struct Vec_235EE4 {
    f32 x, y, z, w;
    Vec_235EE4() {}
    Vec_235EE4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; w = 1.0f; }
    Vec_235EE4 &operator=(const Vec_235EE4 &o) { x = o.x; y = o.y; z = o.z; return *this; }
} __attribute__((aligned(16)));
struct Shade_235EE4 {
    f32 r, g, b, a;
    Shade_235EE4 &operator=(const f32 *o) { r = o[0]; g = o[1]; b = o[2]; a = o[3]; return *this; }
};
typedef Shade_235EE4 Colour_235EE4 __attribute__((aligned(16)));
struct Vertex_235EE4 {
    Vec_235EE4 pos;
    Vec_235EE4 normal;
    Colour_235EE4 colour;           /* 0x20 */
    f32 u, v;                       /* 0x30 */
};
s32 fadeWait_235EE4 = 60;
f32 fadeStep_235EE4 = 0.06f;
static f32 fadeStart_235EE4 = 0.3f;
/* width of the border on each side, for each kind of box */
f32 borders_235EE4[4][4] __attribute__((aligned(16))) = {
    { 0.1f, 0.08f, 0.1f, 0.12f },
    { 0.08f, 0.08f, 0.08f, 0.1f },
    { 0.1f, 0.1f, 0.1f, 0.15f },
    { 0.1f, 0.1f, 0.15f, 0.12f },
};

f32 lbl_1_data_613B0 = 0.1f;
static f32 borderColour_235EE4[4] = { 1.0f, 0.0f, 0.0f, 1.0f };
static f32 hotColour_235EE4[4] = { 1.0f, 0.3f, 0.1f, 0.6f };
static f32 coldColour_235EE4[4] = { 0.1f, 0.1f, 1.0f, 0.5f };
/* the corners of the strike zone: right-handed, middle, left-handed batter, and the fixed one */
Vec_235EE4 lbl_1_bss_E870[4] = {
    Vec_235EE4(3.15407f, 2.94819f, 0.0f), Vec_235EE4(3.15407f, -2.95072f, 0.0f),
    Vec_235EE4(-2.64023f, -2.95072f, 0.0f), Vec_235EE4(-2.64023f, 2.94819f, 0.0f),
};
Vec_235EE4 lbl_1_bss_E8B0[4] = {
    Vec_235EE4(3.19517f, 2.90243f, 0.0f), Vec_235EE4(3.19517f, -2.93185f, 0.0f),
    Vec_235EE4(-2.65484f, -2.93185f, 0.0f), Vec_235EE4(-2.65484f, 2.90243f, 0.0f),
};
Vec_235EE4 lbl_1_bss_E8F0[4] = {
    Vec_235EE4(3.16582f, 2.96968f, 0.0f), Vec_235EE4(3.16582f, -2.96219f, 0.0f),
    Vec_235EE4(-2.63274f, -2.96219f, 0.0f), Vec_235EE4(-2.63274f, 2.96968f, 0.0f),
};
Vec_235EE4 lbl_1_bss_E930[4] = {
    Vec_235EE4(3.06677f, 2.86983f, 0.0f), Vec_235EE4(3.06677f, -2.89957f, 0.0f),
    Vec_235EE4(-2.5736f, -2.89957f, 0.0f), Vec_235EE4(-2.5736f, 2.86983f, 0.0f),
};

#pragma cplusplus on
extern "C" void fn_1_236258(void *);
extern "C" void fn_1_235B18(u8 *arg0, void *arg1) {
    fn_1_236258(arg0);
    if (gAtBat[0x37568] == 7) {
        s32 wait = fadeWait_235EE4;
        if (arg0[0x264] == 0) {
            *(s32 *)(arg0 + 0x268) = wait;
            arg0[0x264] = 1;
        }
    }
    if ((arg0[0x174] >> 6) & 1) {
        Node3D_SetChanged(arg0 + 0x150, 0);
        Node3D_SetLocalMatrix(arg0 + 0x150, arg1);
    }
    if ((arg0[0x44] >> 6) & 1) {
        if (arg0[0x264] != 0) {
            s32 count = *(s32 *)(arg0 + 0x268);
            if (count == 0) {
                f32 rest = Node_GetAlpha(arg0 + 0x20) - fadeStep_235EE4;
                if (rest < 0.0f) {
                    Node_SetAlpha(arg0 + 0x20, 1.0f);
                    ((VObj231058 *)(arg0 + 0x20))->vf10(0);
                } else {
                    Node_SetAlpha(arg0 + 0x20, rest);
                }
            } else {
                *(s32 *)(arg0 + 0x268) = count - 1;
            }
        }
        Node3D_SetChanged(arg0 + 0x20, 0);
        Node3D_SetLocalMatrix(arg0 + 0x20, arg1);
    }
}
#pragma cplusplus reset

extern "C" void fn_1_235C4C(u8 *arg0, u32 arg1) {
    if (arg0[0x270] == 0) {
        return;
    }
    if (arg1 != 0 && gMatch->unk9A != 0) {
        return;
    }
    if (arg1 != 0) {
        gMatch->unk9A = 1;
    }
    if (arg1 != ((arg0[0x44] >> 6) & 1)) {
        Node_SetAlpha(arg0 + 0x20, 1.0f);
        ((VObj231058 *)(arg0 + 0x20))->vf10(arg1);
        arg0[0x264] = 0;
    }
}

#pragma cplusplus on
extern "C" void PieceMesh_SetPieceCount(void *, s32);
extern "C" void Node3D_SetPosition(void *, s32);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" void *PieceMesh_GetPiece(void *, s32);
extern "C" void MeshPiece_SetTexture(void *, s32);
extern "C" void MeshPiece_AllocVertices(void *, s32, s32);
extern "C" void *NullTextures_Get(void);
extern "C" void ModelNode_SetTextureSet(void *, void *);
extern "C" void fn_1_235EE4(void *);
#pragma cplusplus on
extern "C" void fn_1_235D00(u8 *arg0) {
    f32 backColor[4] __attribute__((aligned(16)));
    f32 frontColor[4] __attribute__((aligned(16)));
    f32 *color;
    void *node;

    PieceMesh_SetPieceCount(arg0 + 0x130, 1);
    Screen_AttachNode(arg0 + 0x150, *(void **)arg0);
    color = backColor;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(arg0 + 0x150, (s32)color);
    ModelNode_SetShader(arg0 + 0x150, arg0 + 0x130);
    node = PieceMesh_GetPiece(arg0 + 0x130, 0);
    MeshPiece_SetTexture(node, 0);
    MeshPiece_AllocVertices(node, 0, 0x14);
    MeshPiece_SetTexture(node, -1);

    PieceMesh_SetPieceCount(arg0 + 0x8, 1);
    Screen_AttachNode(arg0 + 0x20, *(void **)(arg0 + 4));
    color = frontColor;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(arg0 + 0x20, (s32)color);
    ModelNode_SetShader(arg0 + 0x20, arg0 + 0x8);
    node = PieceMesh_GetPiece(arg0 + 0x8, 0);
    MeshPiece_SetTexture(node, 0);
    MeshPiece_AllocVertices(node, 0, 0x38);
    MeshPiece_SetTexture(node, -1);

    ModelNode_SetRenderState(arg0 + 0x150, *(void **)(arg0 + 0x260));
    ModelNode_SetRenderState(arg0 + 0x20, *(void **)(arg0 + 0x260));
    VObj22FCAC *anim = (VObj22FCAC *)NullTextures_Get();
    ModelNode_SetTextureSet(arg0 + 0x150, anim);
    ModelNode_SetTextureSet(arg0 + 0x20, anim);
    if (anim != 0) {
        anim->vf08();
    }
    fn_1_235EE4(arg0);
    fn_1_236258(arg0);
    ((VObj22FCAC *)(arg0 + 0x150))->vf10(0);
    ((VObj22FCAC *)(arg0 + 0x20))->vf10(0);
}
#pragma cplusplus reset

extern "C" void fn_1_235EE4(void *arg0) {
    switch (gAtBat[0x375D8]) {
    case 0:
        switch ((s8)gGameState[0x155]) {
        case 0: StrikeZone_DrawFrame(arg0, lbl_1_bss_E870, 0); break;
        case 1: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8B0, 1); break;
        case 2: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8F0, 2); break;
        default: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8B0, 1); break;
        }
        break;
    case 1: StrikeZone_DrawFrame(arg0, lbl_1_bss_E930, 3); break;
    default: StrikeZone_DrawFrame(arg0, lbl_1_bss_E8B0, 1); break;
    }
}
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
extern "C" {
u8 SCGetAspectRatio(void);
void MeshPiece_Reset(void *);
void MeshPiece_Build(void *);
void fn_1_2369A4(void *, void *, Vec_235EE4, f32, f32, s32);
}
/* draws the border of the box */
extern "C" void StrikeZone_DrawFrame(void *arg0, void *arg1, s32 kind) {
    Vec_235EE4 *box = (Vec_235EE4 *)arg1;
    if (SCGetAspectRatio() != 1) {
        borders_235EE4[0][3] = 0.1f;
        borders_235EE4[2][3] = 0.12f;
        borders_235EE4[3][2] = 0.15f;
        borders_235EE4[3][3] = 0.12f;
    } else {
        borders_235EE4[0][3] = 0.12f;
        borders_235EE4[2][3] = 0.15f;
        borders_235EE4[3][2] = 0.17f;
        borders_235EE4[3][3] = 0.17f;
    }
    void *shape = PieceMesh_GetPiece((u8 *)arg0 + 0x130, 0);
    MeshPiece_Reset(shape);
    f32 width = borders_235EE4[kind][3] + (box[0].x - box[2].x + borders_235EE4[kind][2]);
    f32 height = borders_235EE4[kind][1] + (box[0].y - box[2].y + borders_235EE4[kind][0]);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x + borders_235EE4[kind][2], box[0].y + borders_235EE4[kind][0], 0.0f), width, borders_235EE4[kind][0], 0);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[1].x + borders_235EE4[kind][2], box[1].y, 0.0f), width, borders_235EE4[kind][1], 0);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x + borders_235EE4[kind][2], box[0].y + borders_235EE4[kind][0], 0.0f), borders_235EE4[kind][2], height, 0);
    fn_1_2369A4(arg0, shape, Vec_235EE4(box[3].x, box[3].y + borders_235EE4[kind][0], 0.0f), borders_235EE4[kind][3], height, 0);
    MeshPiece_Build(shape);
}
#pragma dont_inline reset
#pragma cplusplus reset

extern "C" void fn_1_23630C(void *, void *, f32);
extern "C" void fn_1_23630C(void *, void *, f32);
extern "C" void fn_1_236258(void *arg0) {
    switch (gAtBat[0x375D8]) {
    case 0:
        switch ((s8)gGameState[0x155]) {
        case 0: fn_1_23630C(arg0, lbl_1_bss_E870, lbl_1_data_613B0); break;
        case 1: fn_1_23630C(arg0, lbl_1_bss_E8B0, lbl_1_data_613B0); break;
        case 2: fn_1_23630C(arg0, lbl_1_bss_E8F0, lbl_1_data_613B0); break;
        default: fn_1_23630C(arg0, lbl_1_bss_E8B0, lbl_1_data_613B0); break;
        }
        break;
    case 1: fn_1_23630C(arg0, lbl_1_bss_E930, lbl_1_data_613B0); break;
    default: fn_1_23630C(arg0, lbl_1_bss_E8B0, lbl_1_data_613B0); break;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma fp_contract off
extern "C" void MeshPiece_AddVertex(void *, const Vertex_235EE4 *);
extern "C" s32 Trait_IsHotZone(u8, s32);
/* draws the nine cells of the zone: the lines between them, then the hot and the cold ones */
extern "C" void fn_1_23630C(void *arg0, void *arg1, f32 gap) {
    Vec_235EE4 *box = (Vec_235EE4 *)arg1;
    void *shape = PieceMesh_GetPiece((u8 *)arg0 + 8, 0);
    MeshPiece_Reset(shape);
    f32 width = (box[0].x - box[2].x - 2.0f * gap) / 3.0f;
    f32 height = (box[0].y - box[2].y - 2.0f * gap) / 3.0f;
    Vertex_235EE4 vertex;
    vertex.colour.r = 1.0f;
    vertex.colour.g = 1.0f;
    vertex.colour.b = 1.0f;
    vertex.colour.a = 0.2f;
    vertex.pos = Vec_235EE4(box[0].x - width, box[0].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x - width, box[1].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x - width - gap, box[2].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x - width - gap, box[3].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(gap + (box[2].x + width), box[0].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(gap + (box[2].x + width), box[1].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x + width, box[2].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x + width, box[3].y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, box[0].y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, box[0].y - height - gap, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, box[0].y - height - gap, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, box[0].y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, gap + (box[1].y + height), 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[0].x, box[1].y + height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, box[1].y + height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(box[2].x, gap + (box[1].y + height), 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    for (s32 row = 0; row < 3; row++) {
        for (s32 column = 0; column < 3; column++) {
            s32 cell = 2 - column + row * 3;
            s32 hot = Trait_IsHotZone(cell, 1);
            s32 cold = Trait_IsHotZone(cell, 0);
            /* the original passes the width twice */
            if (hot) {
                fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x - column * (width + gap), box[0].y - row * (height + gap), 0.0f), width, width, 1);
            } else if (cold) {
                fn_1_2369A4(arg0, shape, Vec_235EE4(box[0].x - column * (width + gap), box[0].y - row * (height + gap), 0.0f), width, width, 2);
            }
        }
    }
    MeshPiece_Build(shape);
}
#pragma fp_contract reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* a rectangle whose top right corner is at `corner` */
extern "C" void fn_1_2369A4(void *, void *shape, Vec_235EE4 corner, f32 width, f32 height, s32 kind) {
    Vertex_235EE4 vertex;
    if (kind == 0) {
        vertex.colour = borderColour_235EE4;
    } else if (kind == 1) {
        vertex.colour = hotColour_235EE4;
    } else if (kind == 2) {
        vertex.colour = coldColour_235EE4;
    }
    vertex.pos = Vec_235EE4(corner.x - width, corner.y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(corner.x - width, corner.y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(corner.x, corner.y - height, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
    vertex.pos = Vec_235EE4(corner.x, corner.y, 0.0f);
    MeshPiece_AddVertex(shape, &vertex);
}
#pragma cplusplus reset
#pragma dont_inline off

