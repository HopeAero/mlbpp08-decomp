/* InningBreakBoard. Code from 0xA45F4 to 0xA54D4 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/inning_break_board.h"
#include "game/arrange/arrange_team.h"
#include "game/menu/boot_scene.h"
#include "game/roster/player_card.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/match/hud/inning_board.h"
#include "game/screen.h"
#include "game/season/ui/season_team_cell.h"

/* Inning Break Board: 0x670 bytes. */
typedef struct InningBreakBoard {
    /* 000 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ void *unk38;
    /* 003C */ u8 pad3C[0x4];
    /* 0040 */ u8 obj40[0xE0];
    /* 0120 */ u8 obj120[0xE0];
    /* 0200 */ s32 unk200;
    /* 0204 */ u8 pad204[0xC];
    /* 0210 */ u8 picture[0x100];
    /* 0310 */ s32 unk310;
    /* 314 */ void *seasonTeamCell;
    /* 0318 */ s32 unk318;
    /* 031C */ u8 pad31C[0x4];
    /* 0320 */ u8 obj320[0x300];
    /* 0620 */ s32 unk620;
    /* 0624 */ s32 unk624;
    /* 0628 */ s32 unk628;
    /* 062C */ s32 unk62C;
    /* 0630 */ s32 unk630;
    /* 0634 */ s32 unk634;
    /* 0638 */ s32 unk638;
    /* 063C */ s32 unk63C;
    /* 0640 */ s32 unk640;
    /* 0644 */ s32 unk644;
    /* 648 */ s32 unk648;
    /* 64C */ s32 unk64C;
    /* 0650 */ s32 unk650;
    /* 0654 */ f32 unk654;
    /* 658 */ f32 unk658[3];
    /* 0664 */ f32 unk664;
    /* 0668 */ u8 pad668[0x8];
} InningBreakBoard;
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
extern "C" s32 Match_GetPlayerForm(void *, s32);
extern "C" void FormIcon_SetPicture(void *, u8);
#pragma cplusplus reset
extern void NumberText_SetValue(void *, s32, s32, s32);
extern MatchState *gMatch;
extern void InningBreakBoard_SetVisible(void *, s32);
extern void InningBreakBoard_RefreshTeam(void *);
extern void InningBreakBoard_RefreshBatters(void *);
extern void InningBreakBoard_UpdateSlideIn(void *);
extern void InningBreakBoard_UpdateDelay(u8 *);
extern void fn_1_A4BE8(void);
extern void InningBreakBoard_UpdateSlideOut(void *);
extern s32 lbl_1_bss_1E138;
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
extern "C" void *PlayerPlate_New(void *, s32);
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
extern MatchState *gMatch;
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
void NumberText_SetValue(void *, s32, s32, s32);
extern MatchState *gMatch;
#pragma cplusplus on
static inline void V10_A0DC4(VA0DC4 *self, int a) { self->v10(a); }
#pragma cplusplus reset
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

s32 Match_IsLifeMode(void);

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void NumberText_SetAlign(void *, s32);
#pragma cplusplus on
extern "C" {
s32 Match_IsSeasonMode(void);
s32 Match_IsLeagueMode(void);
s32 Match_IsLifeMode(void);
}

#pragma cplusplus reset

extern void *lbl_1_data_B668[];

/* Prepares the empty board between half innings. */
void *InningBreakBoard_Create(void *arg0, void *arg1) {
    UpdateTask_Create(arg0);
    ((InningBreakBoard *)arg0)->unk38 = arg1;
    ((InningBreakBoard *)arg0)->unk0 = ((u8 *)lbl_1_data_B668);
    Pane_Create(((InningBreakBoard *)arg0)->obj40);
    Pane_Create(((InningBreakBoard *)arg0)->obj120);
    ((InningBreakBoard *)arg0)->unk200 = 0;
    Picture_Create(((InningBreakBoard *)arg0)->picture);
    ((InningBreakBoard *)arg0)->unk310 = 0;
    *(s32 *)&((InningBreakBoard *)arg0)->seasonTeamCell = 0;
    ((InningBreakBoard *)arg0)->unk318 = 0;
    __construct_array(((InningBreakBoard *)arg0)->obj320, Picture_Create, Picture_Destroy, 0x100, 3);
    ((InningBreakBoard *)arg0)->unk644 = 0;
    ((InningBreakBoard *)arg0)->unk648 = 0;
    ((InningBreakBoard *)arg0)->unk64C = 5;
    ((InningBreakBoard *)arg0)->unk650 = 0;
    ((InningBreakBoard *)arg0)->unk620 = 0;
    ((InningBreakBoard *)arg0)->unk62C = 0;
    ((InningBreakBoard *)arg0)->unk638 = 0;
    ((InningBreakBoard *)arg0)->unk624 = 0;
    ((InningBreakBoard *)arg0)->unk630 = 0;
    ((InningBreakBoard *)arg0)->unk63C = 0;
    ((InningBreakBoard *)arg0)->unk628 = 0;
    ((InningBreakBoard *)arg0)->unk634 = 0;
    ((InningBreakBoard *)arg0)->unk640 = 0;
    return arg0;
}

#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
/* Frees the board between half innings. */
extern "C" void *InningBreakBoard_Destroy(void *arg0, s32 arg1) {
    s32 off;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        s32 i = 0;
        VCallObj89274 *obj = *(VCallObj89274 **)((u8 *)&((InningBreakBoard *)self)->unk200);
        *(void **)self = ((u8 *)lbl_1_data_B668);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((InningBreakBoard *)self)->unk200) = 0;
        }
        obj = *(VCallObj89274 **)((u8 *)&((InningBreakBoard *)self)->unk310);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((InningBreakBoard *)self)->unk310) = 0;
        }
        obj = ((VCallObj89274 *)((InningBreakBoard *)self)->seasonTeamCell);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((InningBreakBoard *)self)->seasonTeamCell = 0;
        }
        obj = *(VCallObj89274 **)((u8 *)&((InningBreakBoard *)self)->unk318);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            *(void **)((u8 *)&((InningBreakBoard *)self)->unk318) = 0;
        }
        for (off = 0; i < 3; i++, off += 4) {
            u8 *slot = self + off;
            VCallObj89274 *q = *(VCallObj89274 **)(slot + 0x620);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = self + off;
                *(void **)(slot + 0x620) = 0;
            }
            q = *(VCallObj89274 **)(slot + 0x62C);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                slot = self + off;
                *(void **)(slot + 0x62C) = 0;
            }
            q = *(VCallObj89274 **)(slot + 0x638);
            if (q != 0) {
                if (q != 0) q->vf08(1);
                *(void **)(self + off + 0x638) = 0;
            }
        }
        __destroy_arr(((InningBreakBoard *)self)->obj320, (void *)Picture_Destroy, 0x100, 3);
        Picture_Destroy(((InningBreakBoard *)self)->picture, -1);
        Pane_Destroy(((InningBreakBoard *)self)->obj120, -1);
        Pane_Destroy(((InningBreakBoard *)self)->obj40, -1);
        UpdateTask_Destroy(self, 0);
        if (arg1 > 0) Memory_Delete(self);
    }
    return arg0;
}
#pragma pop

void InningBreakBoard_WaitStart(u8 *arg0);
/* Runs the present step of the board between half innings. */
void InningBreakBoard_Update(u8 *arg0) {
    switch (((InningBreakBoard *)arg0)->unk648) {
    case 0:
        InningBreakBoard_WaitStart(arg0);
        return;
    case 1:
        InningBreakBoard_UpdateDelay(arg0);
        return;
    case 2:
        InningBreakBoard_UpdateSlideIn(arg0);
        return;
    case 3:
        fn_1_A4BE8();
        return;
    case 4:
        InningBreakBoard_UpdateSlideOut(arg0);
        return;
    default:
        return;
    }
}
/* Board between half innings: waits until it can start. */
void InningBreakBoard_WaitStart(u8 *arg0) {
    if (lbl_1_bss_1E138 != 2) {
        ((InningBreakBoard *)arg0)->unk648 = 1;
    }
}

/* Board between half innings: waits five frames and fills itself. */
void InningBreakBoard_UpdateDelay(u8 *arg0) {
    InningBreakBoard *self = (InningBreakBoard *)arg0;
    if (--self->unk64C == 0) {
        InningBreakBoard_SetVisible((u8 *)self, 1);
        InningBreakBoard_RefreshTeam((u8 *)self);
        InningBreakBoard_RefreshBatters((u8 *)self);
        self->unk648 = 2;
    }
}

#pragma scheduling off
#pragma scheduling reset
extern s32 fn_1_A4BE0(s32 arg0);
extern f32 lbl_1_data_B660;
#pragma push
#pragma inline_depth(8)
#pragma opt_optimizecontrolflow off
#pragma  cplusplus on
static inline void V10_A4974(void *o, int a) { ((VA4974 *)o)->v10(a); }
#pragma cplusplus reset

/* Board between half innings: the team, the three batters and the line of runs come in one after another. */
void InningBreakBoard_UpdateSlideIn(void *self_) {
    u8 *self = (u8 *)self_;
    s32 j;
    s32 ok;
    u32 hit;
    s32 i;
    if (((InningBreakBoard *)self)->unk650 == 0) goto start;
    if (((InningBreakBoard *)self)->unk650 == 1) goto move;
    goto restart;
start:
        V10_A4974(((InningBreakBoard *)self)->obj120, 1);
        Pane_SetX(self + 0x120, ((InningBreakBoard *)self)->unk654 - 512.0f);
        for (j = 0; j < 3; j++) {
            V10_A4974(self + 0x320 + j * 0x100, 1);
            Pane_SetX(self + 0x320 + j * 0x100, ((InningBreakBoard *)self)->unk658[j] - 512.0f);
        }
        InningBoard_Show(((void *)((InningBreakBoard *)self)->unk644), 1);
        Pane_SetY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644), 512.0f + ((InningBreakBoard *)self)->unk664);
        ++((InningBreakBoard *)self)->unk650;
move:
        ok = 1;
        hit = 0;
        Pane_AddX(((InningBreakBoard *)self)->obj120, lbl_1_data_B660);
        if (Pane_GetX(self + 0x120) >= ((InningBreakBoard *)self)->unk654) {
            Pane_SetX(self + 0x120, ((InningBreakBoard *)self)->unk654);
            hit = 1;
        } else {
            ok = 0;
        }
        for (i = 0; i < 3; i++) {
            if (!hit) break;
            if (i == 0) {
                Pane_AddX(self + 0x320 + i * 0x100, lbl_1_data_B660);
            } else if (Pane_GetX(self + (i - 1) * 0x100 + 0x320) >= -200.0f) {
                Pane_AddX(self + 0x320 + i * 0x100, lbl_1_data_B660);
            }
            if (Pane_GetX(self + 0x320 + i * 0x100) >= ((InningBreakBoard *)self)->unk658[i]) {
                Pane_SetX(self + 0x320 + i * 0x100, ((InningBreakBoard *)self)->unk658[i]);
            } else {
                ok = 0;
            }
        }
        if (hit == 1) {
            Pane_AddY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644), -lbl_1_data_B660);
            if (Pane_GetY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644)) <= ((InningBreakBoard *)self)->unk664) {
                Pane_SetY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644), ((InningBreakBoard *)self)->unk664);
            } else {
                ok = 0;
            }
        }
        if (ok) ++((InningBreakBoard *)self)->unk650;
        return;
restart:
        ((InningBreakBoard *)self)->unk650 = 0;
        ((InningBreakBoard *)self)->unk648 = 3;
}
#pragma pop

#pragma dont_inline on
s32 fn_1_A4BE0(s32 arg0) {
    return arg0 + 0x50;
}

extern void InningBreakBoard_SetVisible(void *, s32);
extern void InningBreakBoard_RefreshTeam(void *);
extern void InningBreakBoard_RefreshBatters(void *);
extern void InningBreakBoard_UpdateSlideIn(void *);
extern void InningBreakBoard_UpdateSlideOut(void *);
extern s32 lbl_1_bss_1E138;
#pragma dont_inline reset
void fn_1_A4BE8(void) {
}
extern f32 lbl_1_data_B664;
/* Board between half innings: everything goes away one after another. */
void InningBreakBoard_UpdateSlideOut(void *self_) {
    u8 *self = (u8 *)self_;
    s32 j;
    s32 ok;
    u32 hit;
    s32 i;
    if (((InningBreakBoard *)self)->unk650 == 0) goto start;
    if (((InningBreakBoard *)self)->unk650 == 1) goto move;
    goto restart;
start:
        V10_A4974(((InningBreakBoard *)self)->obj120, 1);
        Pane_SetX(self + 0x120, ((InningBreakBoard *)self)->unk654);
        for (j = 0; j < 3; j++) {
            V10_A4974(self + 0x320 + j * 0x100, 1);
            Pane_SetX(self + 0x320 + j * 0x100, ((InningBreakBoard *)self)->unk658[j]);
        }
        InningBoard_Show(((void *)((InningBreakBoard *)self)->unk644), 1);
        Pane_SetY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644), ((InningBreakBoard *)self)->unk664);
        ++((InningBreakBoard *)self)->unk650;
move:
        ok = 1;
        hit = 0;
        Pane_AddX(((InningBreakBoard *)self)->obj120, -lbl_1_data_B664);
        if (Pane_GetX(self + 0x120) <= ((InningBreakBoard *)self)->unk654 - 512.0f) {
            Pane_SetX(self + 0x120, ((InningBreakBoard *)self)->unk654 - 512.0f);
            hit = 1;
        } else {
            ok = 0;
        }
        for (i = 0; i < 3; i++) {
            if (!hit) break;
            if (i == 0) {
                Pane_AddX(self + 0x320 + i * 0x100, -lbl_1_data_B664);
            } else if (Pane_GetX(self + (i - 1) * 0x100 + 0x320) <= -200.0f) {
                Pane_AddX(self + 0x320 + i * 0x100, -lbl_1_data_B664);
            }
            if (Pane_GetX(self + 0x320 + i * 0x100) <= ((InningBreakBoard *)self)->unk658[i] - 512.0f) {
                Pane_SetX(self + 0x320 + i * 0x100, ((InningBreakBoard *)self)->unk658[i] - 512.0f);
            } else {
                ok = 0;
            }
        }
        if (hit == 1) {
            Pane_AddY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644), lbl_1_data_B664);
            if (Pane_GetY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644)) >= 512.0f + ((InningBreakBoard *)self)->unk664) {
                Pane_SetY((void *)fn_1_A4BE0(((InningBreakBoard *)self)->unk644), 512.0f + ((InningBreakBoard *)self)->unk664);
            } else {
                ok = 0;
            }
        }
        if (ok) ++((InningBreakBoard *)self)->unk650;
        return;
restart:
        ((InningBreakBoard *)self)->unk650 = 0;
        ((InningBreakBoard *)self)->unk648 = 5;
}
#pragma cplusplus on
static inline void visA4E7C(void *o, int v) { ((VA4E7C *)o)->vf10(v); }
static inline void setA4E7C(VA4E7C *self, f32 a, f32 b) { self->vf3C(a, b); }
#pragma cplusplus reset
typedef struct { s32 v[3]; } IA4E7C;
const IA4E7C lbl_1_rodata_98D0 = { { 0x40041D80, 0x40041D84, 0x40041D88 } };
typedef struct { u8 b[0x100]; } OA4E7C;
typedef struct {
    u8 pad0[0x38];
    s32 x38;
    u8 pad3C[4];
    u8 x40[0xE0];
    u8 x120[0xE0];
    void *x200;
    u8 pad204[0xC];
    u8 x210[0x100];
    void *x310;
    void *x314;
    void *x318;
    u8 pad31C[4];
    OA4E7C x320[3];
    void *x620[3];
    void *x62C[3];
    void *x638[3];
    void *x644;
    u8 pad648[0xC];
    f32 x654;
    f32 x658[3];
    f32 x664;
} SA4E7C;
void *InningBoard_Add(void *, void *, f32, f32);
void *FormIcon_New(void *, void *);

#pragma inline_depth(8)
#pragma dont_inline off
/* Creates the logo, the three lines of batters and the line of runs of the board. */
void InningBreakBoard_Build(void *self_) {
    s32 i;
    s16 *pos;
    IA4E7C ids;
    SA4E7C *self = (SA4E7C *)self_;

    Screen_AttachNode(self->x40, (void *)self->x38);
    Screen_AttachNode(self->x120, (void *)self->x40);
    Pane_SetRoot(self->x120, 0);
    visA4E7C(self->x120, 0);
    self->x200 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(self->x200, FILE_env_game, 0x40043E24);
    SurfBuilder_AddFromFile(self->x200, FILE_env_game, 0x40043E6C);
    SurfBuilder_AddFromFile(self->x200, FILE_env_game, 0x40043EB4);
    SurfBuilder_AddFromFile(self->x200, FILE_env_game, 0x40043DDC);
    Screen_AttachNode(self->x210, (void *)self->x120);
    Pane_SetRoot(self->x210, 0);
    Picture_SetData(self->x210, SurfBuilder_Build(self->x200, 1));
    self->x310 = (void *)Screen_CreatePanel(self->x120, 4);
    Pane_SetRoot(self->x310, 0);
    setA4E7C(self->x310, 78.0f, 65.0f);
    pos = Layout_GetPlace(FILE_env_game, 0x40041D7C);
    Pane_SetPosXY(self->x310, pos[0], pos[1]);
    self->x314 = (void *)TeamCell_CreateOtherIn(self->x310, 0, 2);
    Pane_SetRoot(self->x314, 0);
    pos = Layout_GetPlace(FILE_env_common, 0x40091500);
    Pane_SetPosXY(self->x314, pos[0], pos[1]);
    ids = lbl_1_rodata_98D0;
    self->x318 = SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(self->x318, FILE_env_game, 0x40043DA0);
    for (i = 0; i < 3; i++) {
        Screen_AttachNode(&self->x320[i], (void *)self->x40);
        Pane_SetRoot(&self->x320[i], 0);
        Picture_SetData(&self->x320[i], SurfBuilder_Build(self->x318, 1));
        pos = Layout_GetPlace(FILE_env_game, ids.v[i]);
        Pane_SetPosXY(&self->x320[i], pos[0], pos[1]);
        visA4E7C(&self->x320[i], 0);
        self->x620[i] = (void *)NumberText_Create(&self->x320[i], 6, 1);
        Pane_SetRoot(self->x620[i], 0);
        NumberText_SetAlign(self->x620[i], 1);
        pos = Layout_GetPlace(FILE_env_game, 0x40041D8C);
        Pane_SetPosXY(self->x620[i], pos[0], pos[1]);
        self->x62C[i] = (void *)PlayerPlate_New(&self->x320[i], 1);
        Pane_SetRoot(self->x62C[i], 0);
        pos = Layout_GetPlace(FILE_env_game, 0x40041D90);
        Pane_SetPosXY(self->x62C[i], pos[0], pos[1]);
        self->x638[i] = (void *)FormIcon_New(&self->x320[i], self);
        Pane_SetRoot(self->x638[i], 0);
        pos = Layout_GetPlace(FILE_env_game, 0x40041D94);
        Pane_SetPosXY(self->x638[i], pos[0], pos[1]);
    }
    self->x644 = (void *)InningBoard_Add(self, self->x40, 49.0f, 336.0f);
    fn_1_A52D0((u8 *)self->x644, 1);
    InningBoard_Show(self->x644, 0);
    self->x654 = Pane_GetX(self->x120);
    for (i = 0; i < 3; i++) {
        self->x658[i] = Pane_GetX(&self->x320[i]);
    }
    self->x664 = Pane_GetY((void *)((void *(*)(void *))fn_1_A4BE0)(self->x644));
}
#pragma dont_inline reset
#pragma inline_depth(smart)

void fn_1_A52D0(u8 *arg0, u8 arg1) {
    arg0[0x3D] = arg1;
}

#pragma cplusplus on
/* Shows or hides the board between half innings. */
extern "C" void InningBreakBoard_SetVisible(void *arg0, s32 arg1) {
    ((VCallObjB05B8 *)(((InningBreakBoard *)arg0)->obj40))->vf10(arg1);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw reset
extern "C" s32 Match_IsSeasonMode(void);
extern "C" s32 Match_IsLeagueMode(void);
extern "C" s32 Match_IsLifeMode(void);
class VCallObjA52E8 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(s32); virtual void vf44(u8);
};
/* Puts the logo of the team that is going to bat. */
extern "C" void InningBreakBoard_RefreshTeam(void *arg0) {
    u8 *p = gMatch->teams[1];
    u8 id;
    if (Match_IsSeasonMode() != 0 || Match_IsLeagueMode() != 0 || Match_IsLifeMode() != 0) {
        SeasonTeamCell_SetMatchTeam(((InningBreakBoard *)arg0)->seasonTeamCell, p);
        return;
    }
    id = ((MatchTeam *)p)->team;
    if (Team_IsArrange(id) != 0) {
        (((VCallObjA52E8 *)((InningBreakBoard *)arg0)->seasonTeamCell))->vf44(id);
        (((VCallObjA52E8 *)((InningBreakBoard *)arg0)->seasonTeamCell))->vf40(Arrange_BuildMatchTeam(p));
    } else {
        (((VCallObjA52E8 *)((InningBreakBoard *)arg0)->seasonTeamCell))->vf44(id);
    }
}
#pragma use_lmw_stmw on

/* Writes the next three batters: place in the order, name and form. */
extern "C" void InningBreakBoard_RefreshBatters(void *a0) {
    u8 *arg0 = (u8 *)a0;
    u8 buf[3];
    s32 i = 0;
    u8 *p = buf;
    u8 idx;
    u8 *rec = gMatch->teams[1];
    for (; i < 3; i++) {
        *p = ((MatchTeam *)rec)->current + i;
        if (*p > 8) {
            *p -= 9;
        }
        idx = ((MatchTeam *)rec)->rows[*p].player;
        (*(VCallObjA53CC **)((u8 *)&((InningBreakBoard *)arg0)->unk62C))->vf44(((s32)((MatchTeam *)rec)->players[idx].player));
        NumberText_SetValue(*(void **)((u8 *)&((InningBreakBoard *)arg0)->unk620), *p + 1, 1, 0);
        FormIcon_SetPicture(*(void **)((u8 *)&((InningBreakBoard *)arg0)->unk638), ((u8 (*)(void *, s32))Match_GetPlayerForm)(rec, idx));
        p++;
        arg0 += 4;
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

/* Sends the board between half innings away. */
void InningBreakBoard_StartLeaving(s32 *arg0) {
    arg0[0x648 / 4] = 4;
}

/* Tells whether the board between half innings is still coming or going. */
s32 InningBreakBoard_IsMoving(s32 *arg0) {
    s32 v = arg0[0x648 / 4];
    s32 r = 0;
    if (v != 3 && v != 5) {
        r = 1;
    }
    return r;
}

f32 lbl_1_data_B660 = 50.0f;
f32 lbl_1_data_B664 = 50.0f;
void *lbl_1_data_B668[8] = {
    0, 0, (void *)InningBreakBoard_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage,
    (void *)InningBreakBoard_Update, (void *)UpdateTask_End_4B1C, 0
};
