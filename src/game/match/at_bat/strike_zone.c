/* StrikeZone. Code from 0x2359B4 to 0x236D68 of ovl_main. */
#include "common.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/gfx/mesh_piece.h"
#include "engine/model/model_node.h"
#include "engine/system/model_textures.h"
#include "game/menu/name_keyboard.h"
#include "game/match/state/exhibition_match_state.h"
#include "engine/gfx/texture_scroll.h"
#include "game/match/at_bat/at_bat_state.h"
#include "game/match/game_state.h"
#include "game/match/at_bat/strike_zone_data.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *fn_1_235A30(void *, s32);
void fn_1_235B18(u8 *, void *);
void fn_1_235C4C(u8 *, u32);
void fn_1_235EE4(void *);
#ifdef __cplusplus
}
#endif

extern void Node3D_SetLocalMatrix(void *, void *);
/* lbl_1_rodata_1B748: the slots, then the floats their screen uses (+0x70) */

#pragma cplusplus on
extern "C" void Node3D_SetChanged(void *, s32);

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void *ModelNode_Init(void *);
#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

extern "C" void ModelNode_SetRenderState(void *, void *);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_propagation reset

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

/* the pictures of one entry: a resource file and the texture and palette of each kind */

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


/* the ballpark part of the crowd sound state (gSoundMatchSetup) */

/* the game situation part of the crowd sound state (gSoundSituation) */
extern MatchState *gMatch;
extern u8 *gGameState;
extern u8 *gAtBat;
extern void StrikeZone_DrawFrame(void *, void *, s32);

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma function_align reset
#pragma use_lmw_stmw reset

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

void *fn_1_2359B4(u8 *arg0, void *arg1_, void *arg2_, void *arg3_) {
    s32 arg1 = (s32)arg1_;
    s32 arg2 = (s32)arg2_;
    s32 arg3 = (s32)arg3_;
    ((StrikeZone *)arg0)->unk0 = arg1;
    ((StrikeZone *)arg0)->unk4 = arg2;
    PieceMesh_Init(((StrikeZone *)arg0)->obj8);
    ModelNode_Init(((StrikeZone *)arg0)->obj20);
    PieceMesh_Init(((StrikeZone *)arg0)->obj130);
    ModelNode_Init(((StrikeZone *)arg0)->obj150);
    *(s32 *)&((StrikeZone *)arg0)->unk260 = arg3;
    ((StrikeZone *)arg0)->unk264 = 0;
    ((StrikeZone *)arg0)->unk268 = 0;
    ((StrikeZone *)arg0)->unk26C = 0;
    ((StrikeZone *)arg0)->unk270 = 1;
    return arg0;
}

void *fn_1_235A30(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ModelNode_Destroy((char *)((StrikeZone *)arg0)->obj150, -1);
        PieceMesh_Destroy((char *)((StrikeZone *)arg0)->obj130, -1);
        ModelNode_Destroy((char *)((StrikeZone *)arg0)->obj20, -1);
        PieceMesh_Destroy((char *)((StrikeZone *)arg0)->obj8, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void Node3D_SetPosition(void *, void *);
void fn_1_235AB0(void *arg0, s32 arg1) {
    Node3D_SetPosition((char *)((StrikeZone *)arg0)->obj20, (void *)arg1);
    Node3D_SetPosition((char *)((StrikeZone *)arg0)->obj150, (void *)arg1);
}

#pragma cplusplus on
extern "C" void fn_1_235AF8(u8 *arg0, s32 arg1) {
    ((StrikeZone *)arg0)->unk270 = arg1;
    if (arg1 != 0) {
        return;
    }
    ((VObj231524 *)(((StrikeZone *)arg0)->obj20))->vf10();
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
    if (((AtBatState *)gAtBat)->state == 7) {
        s32 wait = fadeWait_235EE4;
        if (((StrikeZone *)arg0)->unk264 == 0) {
            ((StrikeZone *)arg0)->unk268 = wait;
            ((StrikeZone *)arg0)->unk264 = 1;
        }
    }
    if ((((StrikeZone *)arg0)->unk174 >> 6) & 1) {
        Node3D_SetChanged(((StrikeZone *)arg0)->obj150, 0);
        Node3D_SetLocalMatrix(arg0 + 0x150, arg1);
    }
    if ((((StrikeZone *)arg0)->unk44 >> 6) & 1) {
        if (((StrikeZone *)arg0)->unk264 != 0) {
            s32 count = ((StrikeZone *)arg0)->unk268;
            if (count == 0) {
                f32 rest = Node_GetAlpha(((StrikeZone *)arg0)->obj20) - fadeStep_235EE4;
                if (rest < 0.0f) {
                    Node_SetAlpha(arg0 + 0x20, 1.0f);
                    ((VObj231058 *)(arg0 + 0x20))->vf10(0);
                } else {
                    Node_SetAlpha(arg0 + 0x20, rest);
                }
            } else {
                ((StrikeZone *)arg0)->unk268 = count - 1;
            }
        }
        Node3D_SetChanged(((StrikeZone *)arg0)->obj20, 0);
        Node3D_SetLocalMatrix(arg0 + 0x20, arg1);
    }
}
#pragma cplusplus reset

extern "C" void fn_1_235C4C(u8 *arg0, u32 arg1) {
    if (((StrikeZone *)arg0)->unk270 == 0) {
        return;
    }
    if (arg1 != 0 && gMatch->unk9A != 0) {
        return;
    }
    if (arg1 != 0) {
        gMatch->unk9A = 1;
    }
    if (arg1 != ((((StrikeZone *)arg0)->unk44 >> 6) & 1)) {
        Node_SetAlpha(((StrikeZone *)arg0)->obj20, 1.0f);
        ((VObj231058 *)(arg0 + 0x20))->vf10(arg1);
        ((StrikeZone *)arg0)->unk264 = 0;
    }
}

#pragma cplusplus on
extern "C" void Node3D_SetPosition(void *, void *);
extern "C" void ModelNode_SetShader(void *, void *);
extern "C" void ModelNode_SetTextureSet(void *, void *);
#pragma cplusplus on
extern "C" void fn_1_235D00(u8 *arg0) {
    f32 backColor[4] __attribute__((aligned(16)));
    f32 frontColor[4] __attribute__((aligned(16)));
    f32 *color;
    void *node;

    PieceMesh_SetPieceCount(((StrikeZone *)arg0)->obj130, 1);
    Screen_AttachNode(((StrikeZone *)arg0)->obj150, ((void *)((StrikeZone *)arg0)->unk0));
    color = backColor;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(((StrikeZone *)arg0)->obj150, (void *)color);
    ModelNode_SetShader(((StrikeZone *)arg0)->obj150, ((StrikeZone *)arg0)->obj130);
    node = (void *)PieceMesh_GetPiece(((StrikeZone *)arg0)->obj130, 0);
    MeshPiece_SetTexture(node, 0);
    MeshPiece_AllocVertices(node, 0, 0x14);
    MeshPiece_SetTexture(node, -1);

    PieceMesh_SetPieceCount(((StrikeZone *)arg0)->obj8, 1);
    Screen_AttachNode(((StrikeZone *)arg0)->obj20, ((void *)((StrikeZone *)arg0)->unk4));
    color = frontColor;
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    Node3D_SetPosition(((StrikeZone *)arg0)->obj20, (void *)color);
    ModelNode_SetShader(((StrikeZone *)arg0)->obj20, ((StrikeZone *)arg0)->obj8);
    node = (void *)PieceMesh_GetPiece(((StrikeZone *)arg0)->obj8, 0);
    MeshPiece_SetTexture(node, 0);
    MeshPiece_AllocVertices(node, 0, 0x38);
    MeshPiece_SetTexture(node, -1);

    ModelNode_SetRenderState(((StrikeZone *)arg0)->obj150, ((StrikeZone *)arg0)->unk260);
    ModelNode_SetRenderState(((StrikeZone *)arg0)->obj20, ((StrikeZone *)arg0)->unk260);
    VObj22FCAC *anim = (VObj22FCAC *)NullTextures_Get();
    ModelNode_SetTextureSet(((StrikeZone *)arg0)->obj150, anim);
    ModelNode_SetTextureSet(((StrikeZone *)arg0)->obj20, anim);
    if (anim != 0) {
        anim->vf08();
    }
    fn_1_235EE4(arg0);
    fn_1_236258(arg0);
    ((VObj22FCAC *)(((StrikeZone *)arg0)->obj150))->vf10(0);
    ((VObj22FCAC *)(((StrikeZone *)arg0)->obj20))->vf10(0);
}
#pragma cplusplus reset

extern "C" void fn_1_235EE4(void *arg0) {
    switch (((AtBatState *)gAtBat)->view) {
    case 0:
        switch ((s8)((GameState *)gGameState)->displayStyle.batterView) {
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
    void *shape = (void *)PieceMesh_GetPiece(((StrikeZone *)arg0)->obj130, 0);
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
    switch (((AtBatState *)gAtBat)->view) {
    case 0:
        switch ((s8)((GameState *)gGameState)->displayStyle.batterView) {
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
extern "C" s32 MeshPiece_AddVertex(void *, void *);
/* draws the nine cells of the zone: the lines between them, then the hot and the cold ones */
extern "C" void fn_1_23630C(void *arg0, void *arg1, f32 gap) {
    Vec_235EE4 *box = (Vec_235EE4 *)arg1;
    void *shape = (void *)PieceMesh_GetPiece(((StrikeZone *)arg0)->obj8, 0);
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
            /* BUG (original): the width twice, in place of the height */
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

