/* Functions from 0x005762D4 to 0x00576F60 of ovl_main. */
#include "common.h"
#define L57B958_DEFINED


extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

#pragma cplusplus on
struct VObj575 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
#pragma cplusplus reset
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline reset

#pragma dont_inline reset

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void fn_1_5779A8();


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset


typedef struct Node576CD8 { void *prev; struct Node576CD8 *next; s32 unk8; void *items[64]; } Node576CD8;
typedef struct List576CD8 { void *vt; u32 count; u8 pad8[8]; Node576CD8 first; } List576CD8;

static inline void *Node576CD8_At(Node576CD8 *node, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return node->items[idx];
}

static inline BOOL List576CD8_IsEnd(List576CD8 *list, u32 i) {
    BOOL end = FALSE;
    if (i == list->count) {
        end = TRUE;
    }
    return end;
}

extern void *RenderState_Create(void);
extern void RenderState_SetColorWrite(void *, s32);
extern void RenderState_SetDepthTest(void *, s32);
extern void RenderState_SetDepthCompare(void *, s32);
extern void RenderState_SetDepthWrite(void *, s32);
extern void RenderState_SetBlend(void *, s32);
extern void RenderState_SetBlendMode(void *, s32);
extern void RenderState_SetAlphaTest(void *, s32);
extern void RenderState_SetAlphaCompare(void *, s32);
extern void RenderState_SetAlphaReference(void *, f32);
extern void Picture_SetRenderState(void *, void *);
extern void Pane_SetZ(void *, f32);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Picture_ApplyDepthMask(void *arg0, void *arg1) {
    List576CD8 *list = (List576CD8 *)arg0;
    Node576CD8 *first;
    u32 i;
    VObj575 *itemState;
    VObj575 *state;

    state = (VObj575 *)RenderState_Create();
    RenderState_SetDepthTest(state, 1);
    RenderState_SetDepthCompare(state, 3);
    RenderState_SetDepthWrite(state, 1);
    RenderState_SetBlend(state, 1);
    RenderState_SetBlendMode(state, 0);
    RenderState_SetColorWrite(state, 0);
    RenderState_SetAlphaTest(state, 1);
    RenderState_SetAlphaCompare(state, 4);
    RenderState_SetAlphaReference(state, 0.0f);
    Picture_SetRenderState(arg1, state);
    if (state != 0) {
        state->vf08();
    }
    itemState = (VObj575 *)RenderState_Create();
    RenderState_SetDepthWrite(itemState, 0);
    RenderState_SetDepthTest(itemState, 1);
    RenderState_SetDepthCompare(itemState, 1);
    RenderState_SetAlphaTest(itemState, 1);
    RenderState_SetAlphaCompare(itemState, 4);
    RenderState_SetAlphaReference(itemState, 0.0f);
    RenderState_SetBlend(itemState, 1);
    first = &list->first;
    for (i = 0; !List576CD8_IsEnd(list, i); i++) {
        Picture_SetRenderState(Node576CD8_At(first, i), itemState);
        Pane_SetZ(Node576CD8_At(first, i), 1.0f);
    }
    if (itemState != 0) {
        itemState->vf08();
    }
}
#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma use_lmw_stmw reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
void fn_1_5779A8(arg0, arg1, arg2)
void *arg0;
s32 arg1;
s32 arg2;
{
    if (arg2 != 0) {
        Sound_PlayEffect(Engine_GetSound(), arg1);
    }
}


#pragma dont_inline reset

extern void fn_1_5779A8(void *, s32);


#pragma scheduling on
#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma dont_inline on


