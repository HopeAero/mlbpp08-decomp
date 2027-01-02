/* OutsPanel. Code from 0xA54D4 to 0xA5978 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/field/field_play.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/system/mode_checks_and_memory.h"
static inline f32 Rate8DF28(const f32 *k, f32 t, f32 start, f32 end) {
    f32 len;
    f32 cur;
    if (start > end) start = end;
    len = end - start;
    if (len < k[0]) len = k[0];
    cur = t - start;
    if (cur < k[0]) cur = k[0];
    if (cur > len) cur = len;
    return cur / len;
}
/* ScoreCard_UpdateMotion: progress (0..1) of t through the window [start, end] */
#define RATE_8DF28(dst, t, start, end)                  \
    {                                                   \
        f32 s_ = (start);                               \
        f32 len_;                                       \
        f32 cur_;                                       \
        if (s_ > (end)) s_ = (end);                     \
        len_ = (end) - s_;                              \
        if (len_ < k[0]) len_ = k[0];                   \
        cur_ = (t) - s_;                                \
        if (cur_ < k[0]) cur_ = k[0];                   \
        if (cur_ > len_) cur_ = len_;                   \
        (dst) = cur_ / len_;                            \
    }
extern void __construct_array(void *, void *, void *, s32, s32);
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
#pragma cplusplus on
static inline void DelSlot91358(VCallObj89274 **slot) {
    VCallObj89274 *o = *slot;
    if (o != 0) {
        if (o != 0) {
            o->vf08(1);
        }
    }
    *slot = 0;
}
#pragma cplusplus reset
extern void __destroy_arr(void *, void *, s32, s32);

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void *lbl_1_data_B688[];
extern FieldPlay *gField;
void OutsPanel_Build(void *, void *);

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus off
#pragma function_align 4

#pragma cplusplus reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" {
}
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma function_align 4
#pragma legacy_struct_alignment on
#pragma opt_optimizecontrolflow off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_optimizecontrolflow reset
#pragma legacy_struct_alignment reset
#pragma function_align reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on
static inline void Call981D8(V981D8 *self, s32 a, s32 b) { self->v0C0(a, b); }
#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B338(V9183CObj *self, int v) { self->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(8)
#pragma fp_contract off
#pragma cplusplus on
static inline void vis9B73C(V9183CObj *self, int v) { self->vf10(v); }
#pragma cplusplus reset

#pragma fp_contract reset
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
static inline void V10_9BBF0(V9BBF0 *self, int a) { self->v10(a); }
static inline void V44_9BBF0(V9BBF0 *self, s32 a) { self->v44(a); }
#pragma cplusplus reset

#pragma opt_optimizecontrolflow reset

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus on
static inline void V10_9BFB4(V9BFB4 *self, int a) { self->v10(a); }
static inline void V44_9BFB4(V9BFB4 *self, s32 a) { self->v44(a); }
#pragma cplusplus reset
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma optimization_level 1

#pragma optimization_level reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_lifetimes off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_lifetimes reset

#pragma optimization_level 1
#pragma optimization_level reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
static inline void vis9DE48(V9DE48 *self, int v) { self->vf10(v); }
static inline void set9DE48(V9DE48 *self, void *v) { self->vf44(v); }
#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" {
}
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
static inline void V10_A0DC4(VA0DC4 *self, int a) { self->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
static inline void V10_A4974(VA4974 *self, int a) { self->v10(a); }
#pragma cplusplus reset

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
static inline void visA4E7C(VA4E7C *self, int v) { self->vf10(v); }
static inline void setA4E7C(VA4E7C *self, f32 a, f32 b) { self->vf3C(a, b); }
#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off

#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Creates the lamps of the outs seen during a play. */
void *OutsPanel_New(void *arg0) {
    u8 *p = Memory_New(0x410);
    if (p != 0) {
        M2C_FIELD(p, void **, 0) = ((u8 *)lbl_1_data_B688);
        Pane_Create(p + 0x10);
        Picture_Create(p + 0x100);
        __construct_array(p + 0x200, Picture_Create, Picture_Destroy, 0x100, 2);
        M2C_FIELD(p, f32 *, 0x400) = 1.0f;
    }
    if (p == 0) {
        return 0;
    }
    OutsPanel_Build(p, arg0);
    return p;
}

typedef struct OutsPanel {
    /* 000 */ void *unk0;
    u8 pad4[0xC];
    /* 0010 */ u8 obj10[0xE0];
    /* 00F0 */ void *images;
    /* 00F4 */ u8 padF4[0xC];
    /* 0100 */ u8 picture[0x100];
    /* 0200 */ u8 obj200[0x100];
    /* 0300 */ u8 obj300[0x100];
    /* 0400 */ f32 unk400;
} OutsPanel;
#pragma cplusplus on
/* Frees the lamps of the outs. */
extern "C" void *OutsPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = ((VCallObj96324 *)((OutsPanel *)arg0)->images);
        ((OutsPanel *)arg0)->unk0 = ((u8 *)lbl_1_data_B688);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((OutsPanel *)arg0)->images = 0;
        }
        __destroy_arr(((OutsPanel *)arg0)->obj200, (void *)Picture_Destroy, 0x100, 2);
        Picture_Destroy(((OutsPanel *)arg0)->picture, -1);
        Pane_Destroy(((OutsPanel *)arg0)->obj10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
/* Lights the lamps of the outs; with the third one they go out little by little. */
extern "C" void OutsPanel_SetOuts(u8 *arg0, u32 arg1) {
    if (Match_IsHomeRunMode() == 0) {
        ((VCallObjB05B8 *)(((OutsPanel *)arg0)->obj10))->vf10(0);
        ((VCallObjB05B8 *)(((OutsPanel *)arg0)->obj200))->vf10(0);
        ((VCallObjB05B8 *)(((OutsPanel *)arg0)->obj300))->vf10(0);
        if (gField->overFence == 0) {
            ((VCallObjB05B8 *)(arg0 + 0x10))->vf10(1);
            if (arg1 > 2 || gField->inningOver != 0) {
                ((VCallObjB05B8 *)(arg0 + 0x200))->vf10(1);
                ((VCallObjB05B8 *)(arg0 + 0x300))->vf10(1);
                if (((OutsPanel *)arg0)->unk400 > 0.0f) {
                    f32 alpha = ((OutsPanel *)arg0)->unk400 - 0.1f;
                    ((OutsPanel *)arg0)->unk400 = alpha < 0.0f ? 0.0f : alpha;
                    Node_SetAlpha(((OutsPanel *)arg0)->picture, ((OutsPanel *)arg0)->unk400);
                    Node_SetAlpha(arg0 + 0x200, ((OutsPanel *)arg0)->unk400);
                    Node_SetAlpha(arg0 + 0x300, ((OutsPanel *)arg0)->unk400);
                }
            } else if (arg1 == 1) {
                ((VCallObjB05B8 *)(arg0 + 0x200))->vf10(1);
            } else if (arg1 == 2) {
                ((VCallObjB05B8 *)(arg0 + 0x200))->vf10(1);
                ((VCallObjB05B8 *)(arg0 + 0x300))->vf10(1);
            }
        }
    }
}
#pragma cplusplus reset

/* Shows or hides the lamps of the outs. */
extern "C" void OutsPanel_SetVisible(void *arg0, s32 arg1) {
    ((VCallObjB0660 *)(((OutsPanel *)arg0)->obj10))->vf10();
}

#pragma fp_contract off
/* Creates the pictures of the lamps of the outs. */
extern "C" void OutsPanel_Build(void *self, void *parent) {
    u8 *arg0 = (u8 *)self;
    s32 i;
    Screen_AttachNode(((OutsPanel *)arg0)->obj10, (void *)parent);
    Pane_SetPosXY(arg0 + 0x10, 43.0f, 65.0f);
    ((OutsPanel *)arg0)->images = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(((OutsPanel *)arg0)->images, FILE_env_game, 0x40042F58);
    Screen_AttachNode(((OutsPanel *)arg0)->picture, (void *)(arg0 + 0x10));
    Pane_SetRoot(arg0 + 0x100, 0);
    Picture_SetData(arg0 + 0x100, SurfBuilder_Build(((OutsPanel *)arg0)->images, 1));
    for (i = 0; i < 2; i++) {
        u8 *p = arg0 + 0x200 + i * 0x100;
        Screen_AttachNode(p, (void *)(arg0 + 0x10));
        Pane_SetRoot(p, 0);
        Picture_Load(p, FILE_env_game, 0x40042F94);
        Pane_SetPosXY(p, 51.0f + 14.0f * i, 0.0f);
        ((VCallObjB05B8 *)p)->vf10(0);
    }
    ((VCallObjB05B8 *)(arg0 + 0x10))->vf10(0);
}
#pragma fp_contract reset

#pragma cplusplus reset

void *lbl_1_data_B688[4] = { 0, 0, (void *)OutsPanel_Destroy, 0 };
