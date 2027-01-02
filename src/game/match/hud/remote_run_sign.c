/* RemoteRunSign. Code from 0xB3FAC to 0xB46EC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/file/file_data.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/system/mode_loader.h"
#include "game/screen.h"
#include "game/match/field/field_play.h"
#include "game/match/game_state.h"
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
extern u8 *gGameState;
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
extern MatchState *gMatch;
extern void *lbl_1_data_EC48[];
extern void RemoteRunSign_Build(void *, s32);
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

extern u8 *gField;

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

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma push
#pragma opt_common_subs off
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

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma fp_contract off

#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off

#pragma pop

#pragma scheduling off
#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off
#pragma schedule reset

#pragma schedule off

#pragma schedule reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma scheduling off

#pragma pop

#pragma push
#pragma scheduling off

#pragma pop

#pragma scheduling off

#pragma scheduling reset

#pragma schedule off

#pragma schedule reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma pool_data on
#pragma inline_depth(8)

#pragma inline_depth(reset)
#pragma pool_data reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling off
#pragma optimization_level 2

#pragma pop

/* Steps of this scene; the first call fills in their member pointers. */

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

/* With the Wii Remote, creates the sign that tells to shake it to run. */
extern "C" void *RemoteRunSign_New(void *parent, s32 arg1) {
    u8 *p;

    if (parent == 0) {
        return 0;
    }
    p = (u8 *)Memory_New(0xDD0);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_EC48);
        __construct_array(p + 0x40, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
        __construct_array(p + 0x200, (void *)Pane_Create, (void *)Pane_Destroy, 0xE0, 2);
        __construct_array(p + 0x3C0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        __construct_array(p + 0x5C0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        __construct_array(p + 0x7C0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        __construct_array(p + 0x9C0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        __construct_array(p + 0xBC0, (void *)Picture_Create, (void *)Picture_Destroy, 0x100, 2);
        *(f32 *)(p + 0x38) = 0.0f;
        *(f32 *)(p + 0x3C) = 0.0f;
    }
    if (p == 0) {
        return 0;
    }
    Task_Start(p, parent, -1);
    RemoteRunSign_Build(p, arg1);
    return p;
}

typedef struct RemoteRunSign {
    u8 pad0[0x38];
    /* 038 */ f32 unk38[2];
    /* 0040 */ u8 obj40[0x1C0];
    /* 0200 */ u8 obj200[0x1C0];
    /* 03C0 */ u8 obj3C0[0x200];
    /* 05C0 */ u8 obj5C0[0x200];
    /* 07C0 */ u8 obj7C0[0x200];
    /* 09C0 */ u8 obj9C0[0x200];
    /* 0BC0 */ u8 objBC0[0x204];
    /* 0DC4 */ u8 objDC4[0x4];
} RemoteRunSign;
/* Frees the sign to shake the Remote. */
extern "C" void *RemoteRunSign_Destroy(u8 *self, s32 deleting) {
    if (self != 0) {
        __destroy_arr(((RemoteRunSign *)self)->objBC0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemoteRunSign *)self)->obj9C0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemoteRunSign *)self)->obj7C0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemoteRunSign *)self)->obj5C0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemoteRunSign *)self)->obj3C0, (void *)Picture_Destroy, 0x100, 2);
        __destroy_arr(((RemoteRunSign *)self)->obj200, (void *)Pane_Destroy, 0xE0, 2);
        __destroy_arr(((RemoteRunSign *)self)->obj40, (void *)Pane_Destroy, 0xE0, 2);
        UpdateTask_Destroy(self, 0);
        if (deleting > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma opt_strength_reduction off
#pragma opt_common_subs off
class OB4204 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { u8 b[0xE0]; } EB4204;
typedef struct { u8 b[0x100]; } GB4204;
typedef struct { u8 p0[0x38]; f32 t[2]; EB4204 a[2]; EB4204 b[2]; u8 p1[0x7C0 - 0x3C0]; GB4204 c[2]; } SB4204;
extern "C" u8 *gRemoteShake;
extern "C" void Picture_SetPalettes(void *, void *);
extern "C" void Picture_LoadPalettes(void *, s32, intptr_t);
/* Shows the sign of each player with the Remote at the start of a play, and makes it tremble while he shakes it. */
extern "C" void RemoteRunSign_Update(u8 *self)
{
    s32 i;
    for (i = 0; i < 2; i++) {
        f32 x = 0.0f;
        f32 y = x;
        if (((u8 *)gMatch)[i * 0x89C + 0x6DC] == 0) {
            if (((FieldPlay *)gField)->state <= 1) {
                ((OB4204 *)(&((SB4204 *)self)->a[i]))->v10(1);
            } else {
                ((OB4204 *)(&((SB4204 *)self)->a[i]))->v10(0);
            }
            if (*(s32 *)(gRemoteShake + (u8)i * 4 + 0x48) != 0) {
                s32 r;
                s32 q;
                ((RemoteRunSign *)self)->unk38[i] = 5.0f;
                r = Rand_Range(6) - 3;
                q = 0.33f * (f32)(Rand_Range(6) - 3);
                x += r;
                y += q;
                Picture_SetPalettes(&((SB4204 *)self)->c[i], ((RemoteRunSign *)self)->objDC4);
            } else if (((RemoteRunSign *)self)->unk38[i] > 0.0f) {
                if ((((RemoteRunSign *)self)->unk38[i] -= 1.0f) < 0.0f) {
                    ((RemoteRunSign *)self)->unk38[i] = 0.0f;
                }
            } else {
                Picture_LoadPalettes(&((SB4204 *)self)->c[i], FILE_env_game_remopawa, 0x40000078);
            }
        }
        Pane_SetPosXY(&((SB4204 *)self)->b[i], x, y);
    }
}
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

extern "C" void fn_1_B4454(void) {
}
class OB4458 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
typedef struct { u8 b[0xE0]; } EB4458;
typedef struct { u8 b[0x100]; } GB4458;
typedef struct { u8 p0[0x40]; EB4458 a[2]; EB4458 b[2]; GB4458 c[2]; GB4458 d[2]; GB4458 e[2]; GB4458 f[2]; GB4458 g[2]; s32 h; s32 n; s32 *p; } SB4458;
u32 lbl_1_data_EC30[2] = { 0x40036594, 0x400365DC };
u32 lbl_1_data_EC38[2] = { 0x400366FC, 0x40036744 };
u32 lbl_1_data_EC40[2] = { 0x40036400, 0x40036404 };
/* Creates the pictures of the sign to shake the Remote, one for each side. */
extern "C" void RemoteRunSign_Build(void *arg0, s32 parent)
{
    SB4458 *self = (SB4458 *)arg0;
    s32 i;
    u8 first = gMatch->firstTeamHome ^ gMatch->bottom;
    for (i = 0; i < 2; i++) {
        s16 *p;
        Screen_AttachNode(&self->a[i], (void *)parent);
        Screen_AttachNode(&self->b[i], (void *)&self->a[i]);
        Pane_SetRoot(&self->b[i], 0);
        Screen_AttachNode(&self->c[i], (void *)&self->a[i]);
        Pane_SetRoot(&self->c[i], 0);
        Picture_Load(&self->c[i], FILE_env_game_remopawa, 0x400366B4);
        Screen_AttachNode(&self->d[i], (void *)&self->b[i]);
        Pane_SetRoot(&self->d[i], 0);
        Picture_Load(&self->d[i], FILE_env_game_remopawa, 0x40036624);
        Screen_AttachNode(&self->e[i], (void *)&self->b[i]);
        Pane_SetRoot(&self->e[i], 0);
        Picture_Load(&self->e[i], FILE_env_game_remopawa, 0x4003666C);
        Screen_AttachNode(&self->f[i], (void *)&self->b[i]);
        Pane_SetRoot(&self->f[i], 0);
        Picture_Load(&self->f[i], FILE_env_game_remopawa, lbl_1_data_EC30[first != i]);
        Screen_AttachNode(&self->g[i], (void *)&self->a[i]);
        Pane_SetRoot(&self->g[i], 0);
        Picture_Load(&self->g[i], FILE_env_game_remopawa, lbl_1_data_EC38[i]);
        if (((GameState *)gGameState)->players == 1) {
            p = Layout_GetPlace(FILE_env_game_remopawa, lbl_1_data_EC40[i]);
        } else {
            p = Layout_GetPlace(FILE_env_game_remopawa, lbl_1_data_EC40[1]);
        }
        Pane_SetPosXY(&self->a[i], p[0], p[1]);
        ((OB4458 *)&self->a[i])->v10(!((u8 *)gMatch)[i * 0x89C + 0x6DC]);
    }
    self->h = (s32)FileData_LoadPalette(FILE_env_game_remopawa, 0x400363C0);
    self->n = 1;
    self->p = &self->h;
}

void *lbl_1_data_EC48[8] = {
    0, 0, (void *)RemoteRunSign_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)RemoteRunSign_Update,
    (void *)fn_1_B4454, 0
};
