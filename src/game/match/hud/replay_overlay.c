/* ReplayOverlay. Code from 0xA0488 to 0xA0BA8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/roster/pitch_chart.h"
#include "game/roster/player_card.h"
#include "game/screen.h"

/* Replay Overlay: 0x560 bytes. */
typedef struct ReplayOverlay {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 038 */ u32 unk38;
    /* 003C */ void *images;
    /* 0040 */ u8 obj40[0x100];
    /* 0140 */ u8 obj140[0x100];
    /* 0240 */ u8 picture1[0x100];
    /* 0340 */ u8 picture2[0x100];
    /* 0440 */ u8 picture3[0x100];
    /* 0540 */ s32 unk540;
    /* 0544 */ s32 unk544;
    /* 0548 */ f32 unk548;
    /* 054C */ f32 unk54C;
    /* 0550 */ u8 unk550;
    /* 0551 */ u8 pad551[0x3];
    /* 554 */ u32 unk554;
    u8 pad558[0x8];
} ReplayOverlay;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *ReplayOverlay_Create(void *, s32, s32);
#ifdef __cplusplus
}
#endif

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
extern void *lbl_1_data_AA14[];
extern void ReplayOverlay_UpdateTitle(void *);
extern s32 Input_GetControllerType(s32);
extern void __destroy_arr(void *, void *, s32, s32);

#pragma use_lmw_stmw on

#pragma inline_depth(0)

#pragma inline_depth(reset)

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma cplusplus on
#define D(off) if (*(V8AFF4 **)(s + off) != 0) { delete *(V8AFF4 **)(s + off); *(V8AFF4 **)(s + off) = 0; }

#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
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
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on

#pragma cplusplus reset

#pragma always_inline reset
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
#pragma pop
#pragma cplusplus reset

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V9B0A4;
#define C9B0A4(r, g, b, a) ((V9B0A4 *(*)(V9B0A4 *, f32, f32, f32, f32))Math_SetFourFloats)

#pragma inline_depth(8)
#pragma inline_depth(8)
#pragma inline_depth(0)

#pragma inline_depth(0)

#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* draws the seven models from the farthest to the nearest */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma push
#pragma inline_depth(8)

#pragma pop

#pragma cplusplus on

#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma cplusplus off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma inline_depth(8)
#pragma dont_inline off
#pragma opt_propagation off

#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}
#pragma push
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma cplusplus reset

#pragma function_align 4

extern void ReplayOverlay_Build(void *, s32);

/* Prepares what is drawn over a replay. */
void *ReplayOverlay_Create(void *arg0, s32 arg1, s32 arg2) {
    UpdateTask_Create(arg0);
    ((ReplayOverlay *)arg0)->unk0 = ((u8 *)lbl_1_data_AA14);
    ((ReplayOverlay *)arg0)->unk38 = arg2;
    *(s32 *)&((ReplayOverlay *)arg0)->images = 0;
    __construct_array(((ReplayOverlay *)arg0)->obj40, Picture_Create, Picture_Destroy, 0x100, 2);
    Picture_Create(((ReplayOverlay *)arg0)->picture1);
    Picture_Create(((ReplayOverlay *)arg0)->picture2);
    Picture_Create(((ReplayOverlay *)arg0)->picture3);
    ((ReplayOverlay *)arg0)->unk540 = 0;
    ((ReplayOverlay *)arg0)->unk544 = 0;
    ((ReplayOverlay *)arg0)->unk548 = 0.0f;
    ((ReplayOverlay *)arg0)->unk54C = 8.0f;
    ((ReplayOverlay *)arg0)->unk550 = 0;
    ((ReplayOverlay *)arg0)->unk554 = 0;
    ReplayOverlay_Build(arg0, arg1);
    return arg0;
}

#pragma cplusplus on
/* Frees what is drawn over a replay. */
extern "C" void *ReplayOverlay_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj89274 *obj = ((VCallObj89274 *)((ReplayOverlay *)arg0)->images);
        ((ReplayOverlay *)arg0)->unk0 = ((u8 *)lbl_1_data_AA14);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(VCallObj89274 **)&((ReplayOverlay *)arg0)->images = 0;
        }
        Picture_Destroy(((ReplayOverlay *)arg0)->picture3, -1);
        Picture_Destroy(((ReplayOverlay *)arg0)->picture2, -1);
        Picture_Destroy(((ReplayOverlay *)arg0)->picture1, -1);
        __destroy_arr(((ReplayOverlay *)arg0)->obj40, (void *)Picture_Destroy, 0x100, 2);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
/* Blinks the sign of the replay and moves its title. */
extern "C" void ReplayOverlay_Update(u8 *arg0) {
    if (((ReplayOverlay *)arg0)->unk38 == 0) {
        ReplayOverlay_UpdateTitle(arg0);
    }
    ((VCallObjA9020 *)(((ReplayOverlay *)arg0)->picture1))->vf10((((ReplayOverlay *)arg0)->unk554 >> 5) & 1);
    ((ReplayOverlay *)arg0)->unk554 = ((ReplayOverlay *)arg0)->unk554 + 1;
}
#pragma cplusplus reset
/* Creates the title, the sign and the button to skip a replay. */
void ReplayOverlay_Build(void * self_, s32 parent) {
    u8 * self = (u8 *)self_;
    s16 *p;
    s16 *q;
    if (((s32)((ReplayOverlay *)self)->unk38) == 0) {
        Screen_AttachNode(((ReplayOverlay *)self)->obj40, (void *)parent);
        Picture_Load(self + 0x40, FILE_herodemo, 0x400108B0);
        Node_SetAlpha(self + 0x40, ((ReplayOverlay *)self)->unk548);
        ((ReplayOverlay *)self)->images = SurfBuilder_Create(0x40);
        SurfBuilder_AddGroup(((ReplayOverlay *)self)->images, FILE_herodemo, 0x40010808);
        Screen_AttachNode(((ReplayOverlay *)self)->obj140, (void *)parent);
        Picture_SetData(self + 0x140, SurfBuilder_Build(((ReplayOverlay *)self)->images, 1));
        Pane_SetX(self + 0x140, 800.0f);
    }
    Screen_AttachNode(((ReplayOverlay *)self)->picture1, (void *)parent);
    if (((ReplayOverlay *)self)->unk38 <= 1) {
        Picture_Load(self + 0x240, FILE_herodemo, 0x40010844);
    } else {
        Picture_Load(self + 0x240, FILE_env_game, 0x40009E24);
    }
    Screen_AttachNode(((ReplayOverlay *)self)->picture2, (void *)parent);
    Picture_Load(self + 0x340, FILE_env_game, 0x400D7C50);
    p = Layout_GetPlace(FILE_env_game, 0x400D7BA4);
    Pane_SetX(self + 0x340, p[0]);
    Pane_SetY(self + 0x340, p[1]);
    Screen_AttachNode(((ReplayOverlay *)self)->picture3, (void *)((self + 0x340)));
    Pane_SetRoot(self + 0x440, 0);
    if (Input_GetControllerType(0) == 0) {
        Picture_Load(self + 0x440, FILE_env_common, 0x400A8A94);
    } else if (Input_GetControllerType(0) == 1) {
        Picture_Load(self + 0x440, FILE_env_common, 0x400A8B6C);
    } else if (Input_GetControllerType(0) == 2) {
        Picture_Load(self + 0x440, FILE_env_common, 0x400A8E84);
    } else {
        Picture_Load(self + 0x440, FILE_env_common, 0x400A8430);
    }
    q = Layout_GetPlace(FILE_env_game, 0x400D7BA0);
    Pane_SetX(self + 0x440, q[0]);
    Pane_SetY(self + 0x440, q[1]);
}
#pragma cplusplus on
struct VA090C { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void visA090C(void *o, int v) { ((VA090C *)o)->vf10(v); }
#pragma cplusplus reset
static inline f32 minA090C(f32 limit, f32 value) { return value >= limit ? limit : value; }
static inline f32 maxA090C(f32 a, f32 b) { return a <= b ? b : a; }
typedef struct {
    u8 pad0[0x40];
    u8 x40[0x100];
    u8 x140[0x400];
    u32 x540;
    s32 x544;
    f32 x548;
    f32 x54C;
    u8 x550;
} SA090C;
#pragma inline_depth(8)
#pragma dont_inline off
/* Moves the title of a replay: darkens the picture, crosses the screen, waits and leaves. */
void ReplayOverlay_UpdateTitle(void *self_) {
    SA090C *self = (SA090C *)self_;
    f32 v;

    switch (((ReplayOverlay *)self)->unk540) {
    case 0:
        ((ReplayOverlay *)self)->unk544 = 0;
        ((ReplayOverlay *)self)->unk548 = 0.0f;
        ((ReplayOverlay *)self)->unk54C = 8.0f;
        ((ReplayOverlay *)self)->unk550 = 0;
        visA090C(self->x40, 1);
        visA090C(self->x140, 1);
        Pane_SetX(self->x140, 800.0f);
        Node_SetAlpha(self->x40, ((ReplayOverlay *)self)->unk548);
        ((ReplayOverlay *)self)->unk540 = 1;
    case 1:
        if (++((ReplayOverlay *)self)->unk544 > 0x1E) {
            ((ReplayOverlay *)self)->unk544 = 0;
            ((ReplayOverlay *)self)->unk540 = 2;
        }
        break;
    case 2:
        v = 0.5f;
        ((ReplayOverlay *)self)->unk548 = minA090C(v, ((ReplayOverlay *)self)->unk548 + 0.05f);
        Node_SetAlpha(self->x40, ((ReplayOverlay *)self)->unk548);
        if (((ReplayOverlay *)self)->unk548 >= 0.5f) {
            ((ReplayOverlay *)self)->unk540 = 3;
        }
        break;
    case 3:
        Pane_AddX(self->x140, -(2.0f * ((ReplayOverlay *)self)->unk54C));
        ((ReplayOverlay *)self)->unk54C += 1.0f;
        v = Pane_GetX(self->x140);
        if (v < 0.0f) {
            Pane_SetX(self->x140, 0.0f);
            ((ReplayOverlay *)self)->unk54C = 8.0f;
            ((ReplayOverlay *)self)->unk540 = 4;
        }
        break;
    case 4:
        if (++((ReplayOverlay *)self)->unk544 > 0x1E) {
            ((ReplayOverlay *)self)->unk544 = 0;
            ((ReplayOverlay *)self)->unk540 = 5;
        }
        break;
    case 5:
        Pane_AddX(self->x140, -((ReplayOverlay *)self)->unk54C);
        ((ReplayOverlay *)self)->unk54C += 2.0f;
        if (Pane_GetX(self->x140) < -800.0f) {
            Pane_SetX(self->x140, -800.0f);
            visA090C(self->x140, 0);
            ((ReplayOverlay *)self)->unk540 = 6;
        }
        break;
    case 6:
        ((ReplayOverlay *)self)->unk548 = maxA090C(((ReplayOverlay *)self)->unk548 - 0.1f, 0.0f);
        Node_SetAlpha(self->x40, ((ReplayOverlay *)self)->unk548);
        if (((ReplayOverlay *)self)->unk548 <= 0.0f) {
            visA090C(self->x40, 0);
            ((ReplayOverlay *)self)->unk540 = 8;
        }
        break;
    case 7:
        break;
    case 8:
        ((ReplayOverlay *)self)->unk550 = 1;
        break;
    }
}
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma push
#pragma opt_propagation off
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

void *lbl_1_data_AA14[7] = {
    0, 0, (void *)ReplayOverlay_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)ReplayOverlay_Update,
    (void *)UpdateTask_End_4B1C
};
