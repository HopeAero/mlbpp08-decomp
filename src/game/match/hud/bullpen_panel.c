/* BullpenPanel. Code from 0x912AC to 0x91914 of ovl_main. */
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
#include "game/roster/player_card.h"
#include "game/save/save_block.h"
#include "game/life/life_trait_panel.h"
#include "game/screen.h"
#include "game/match/at_bat/at_bat_state.h"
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
extern void *lbl_1_data_95C8[];
extern void BullpenPanel_Build(void *);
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
extern u8 *gAtBat;
extern MatchState *gMatch;
void PitchChart_AttachTo(void *, void *);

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

/* Creates the panel with the two pitchers who are warming up. */
void *BullpenPanel_New(void *arg0, void *arg1_) {
    s32 arg1 = (s32)arg1_;
    void *p = Memory_NewInHeap(0x250, 1);
    if (p != 0) {
        s32 z;
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_95C8);
        *(s32 *)((u8 *)p + 0x38) = arg1;
        Pane_Create((u8 *)p + 0x40);
        z = 0;
        *(s32 *)((u8 *)p + 0x120) = z;
        *(s32 *)((u8 *)p + 0x124) = z;
        Picture_Create((u8 *)p + 0x130);
        *(s32 *)((u8 *)p + 0x230) = z;
        *(s32 *)((u8 *)p + 0x238) = z;
        *(s32 *)((u8 *)p + 0x234) = z;
        *(s32 *)((u8 *)p + 0x23C) = z;
    }
    PitchChart_AttachTo(p, arg0);
    BullpenPanel_Build(p);
    return p;
}

typedef struct BullpenPanel {
    /* 0000 */ u8 pad0[0x40];
    /* 0040 */ u8 obj40[0xE0];
    /* 0120 */ s32 unk120;
    /* 0124 */ void *unk124;
    /* 0128 */ u8 pad128[0x8];
    /* 0130 */ u8 picture[0x100];
    /* 0230 */ void *playerPlate;
    /* 0234 */ u8 pad234[0x4];
    /* 0238 */ void *unk238;
} BullpenPanel;
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma cplusplus on
/* Frees the panel of the pitchers warming up. */
extern "C" void *BullpenPanel_Destroy(void *arg0, s32 arg1) {
    s32 off;
    s32 i;
    u8 *self = (u8 *)arg0;
    if (arg0 != 0) {
        VCallObj89274 *obj = ((VCallObj89274 *)((BullpenPanel *)self)->unk124);
        *(void **)self = ((u8 *)lbl_1_data_95C8);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((BullpenPanel *)self)->unk124 = 0;
        }
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            u8 *p = self + off;
            VCallObj89274 *a = *(VCallObj89274 **)(p + 0x230);
            if (a != 0) {
                if (a != 0) {
                    a->vf08(1);
                }
                p = self + (u32)off;
                *(VCallObj89274 **)(p + 0x230) = 0;
            }
            VCallObj89274 *b = *(VCallObj89274 **)(p + 0x238);
            if (b != 0) {
                if (b != 0) {
                    b->vf08(1);
                }
                *(VCallObj89274 **)(self + (u32)off + 0x238) = 0;
            }
        }
        Picture_Destroy(((BullpenPanel *)self)->picture, -1);
        Pane_Destroy(((BullpenPanel *)self)->obj40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void BullpenPanel_Refresh(u8 *);
/* Shows the pitchers warming up while a person has the game paused. */
extern "C" void BullpenPanel_Update(u8 *arg0) {
    u8 side;

    switch (((BullpenPanel *)arg0)->unk120) {
    case 0:
        ((VCallObjA9020 *)(((BullpenPanel *)arg0)->obj40))->vf10(0);
        side = gMatch->menuTeam;
        if ((side == 1 && ((GameState *)gGameState)->players != 2) || (side == 2 && ((GameState *)gGameState)->players == 1)) {
            ((BullpenPanel *)arg0)->unk120 = 1;
        }
        break;
    case 1:
        ((BullpenPanel *)arg0)->unk120 = 2;
        BullpenPanel_Refresh(arg0);
    case 2:
        ((VCallObjA9020 *)(((BullpenPanel *)arg0)->obj40))->vf10(1);
        Pane_SetX(((BullpenPanel *)arg0)->obj40, *(f32 *)(arg0 + gMatch->leftBatter * 4 + 0x240));
        Pane_SetY(((BullpenPanel *)arg0)->obj40, *(f32 *)(arg0 + gMatch->leftBatter * 4 + 0x248));
        if (gMatch->menuTeam == 0) {
            ((BullpenPanel *)arg0)->unk120 = 0;
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma cplusplus on
struct V915A4 { virtual void vf08(); virtual void vf0C(); virtual void vf10(int); };
static inline void vis915A4(void *o) { ((V915A4 *)o)->vf10(0); }
#pragma cplusplus reset
extern const u16 lbl_1_rodata_14CF4;
extern void PlayerPlate_SetName(void *, u16 *);
extern void WarmUpGauge_SetValue(void *, s32);
s32 lbl_1_data_95A0[4] = { 0x4000AC38, 0x4000ACF0, 0, 0 };
s32 lbl_1_data_95B0[2] = { 0x400066A8, 0x400066AC };
s32 lbl_1_data_95B8[2] = { 0x400066B0, 0x400066B4 };
s32 lbl_1_data_95C0[2] = { 0x400066BC, 0x400066B8 };
typedef struct {
    u8 pad0[0x38];
    s32 parent;
    u8 pad3C[0x124 - 0x3C];
    void *snd;
    u8 pad128[0x230 - 0x128];
    void *plates[2];
    void *gauges[2];
    f32 panelX[2];
    f32 panelY[2];
} S915A4;

#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma inline_depth(8)
#pragma dont_inline off
/* Creates the names and the warm-up gauges of the panel of the bullpen. */
void BullpenPanel_Build(void *self_) {
    s32 i;
    s32 *p;
    u16 col;
    s16 *pos;
    S915A4 *self = (S915A4 *)self_;

    Screen_AttachNode(((BullpenPanel *)self)->obj40, (void *)self->parent);
    vis915A4(((BullpenPanel *)self)->obj40);
    self->snd = SurfBuilder_Create(0x40);
    for (p = lbl_1_data_95A0; *p != 0; p++) {
        SurfBuilder_AddGroup(self->snd, FILE_env_game, *p);
    }
    Screen_AttachNode(((BullpenPanel *)self)->picture, (void *)((((BullpenPanel *)self)->obj40)));
    Pane_SetRoot(((BullpenPanel *)self)->picture, 0);
    Picture_SetData(((BullpenPanel *)self)->picture, SurfBuilder_Build(self->snd, 1));
    col = lbl_1_rodata_14CF4;
    for (i = 0; i < 2; i++) {
        self->plates[i] = (void *)PlayerPlate_New(((BullpenPanel *)self)->obj40, 1);
        Pane_SetRoot(self->plates[i], 0);
        pos = Layout_GetPlace(FILE_env_game, lbl_1_data_95B0[i]);
        Pane_SetPosXY(self->plates[i], pos[0], pos[1]);
        PlayerPlate_SetName(self->plates[i], &col);
        PlayerPlate_SetBack(self->plates[i], 0xF);
        PlayerPlate_SetForm(self->plates[i], 6);
        self->gauges[i] = WarmUpGauge_New(((BullpenPanel *)self)->obj40);
        Pane_SetRoot(self->gauges[i], 0);
        pos = Layout_GetPlace(FILE_env_game, lbl_1_data_95B8[i]);
        Pane_SetPosXY(self->gauges[i], pos[0], pos[1]);
        WarmUpGauge_SetValue(self->gauges[i], 0);
        if ((u8)(((AtBatState *)gAtBat)->view + 0xFF) <= 1) {
            pos = Layout_GetPlace(FILE_env_game, lbl_1_data_95C0[0]);
            self->panelX[i] = pos[0];
            self->panelY[i] = pos[1];
        } else {
            pos = Layout_GetPlace(FILE_env_game, lbl_1_data_95C0[i]);
            self->panelX[i] = pos[0];
            self->panelY[i] = pos[1];
        }
    }
}
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset
#pragma dont_inline reset
#pragma inline_depth(smart)

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma inline_depth(8)
static inline void setPortrait9183C(V9183CObj *self, void *v) { self->vf44(v); }
void PlayerPlate_SetName(void *, u16 *);
void WarmUpGauge_SetValue(void *, s32);
extern MatchState *gMatch;
extern const u16 lbl_1_rodata_14CF4;
typedef struct { u8 pad[0xC]; void *player; u16 *condition; u8 pad2[0x2C - 0x14]; } E9183C;
typedef struct { u8 pad[0xF8]; E9183C tbl[40]; u8 pad3[0x801 - 0xF8 - 40 * 0x2C]; u8 idx[2]; u8 pad4[0x89C - 0x803]; } T9183C;
typedef struct { u8 pad[0x6D8]; T9183C team[2]; } G9183C;
#pragma use_lmw_stmw on
#pragma cplusplus on
class V9183C { public:
 virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(void *); };
/* Writes who is warming up in the bullpen of the side that paused, and how warm he is. */
extern "C" void BullpenPanel_Refresh(u8 *self) {
    u8 *p;
    u8 *g;
    E9183C *e;
    s32 i;
    u16 buf;
    T9183C *t;
    E9183C *tbl;
    u8 idx;
    g = ((u8 *)gMatch);
    t = (T9183C *)&((MatchState *)g)->teamData[((MatchState *)g)->menuTeam - 1];
    tbl = t->tbl;
    buf = lbl_1_rodata_14CF4;
    p = self;
    i = 0;

    for (; i < 2; i++, p += 4) {
        PlayerPlate_SetName(((BullpenPanel *)p)->playerPlate, &buf);
        PlayerPlate_SetBack(((BullpenPanel *)p)->playerPlate, 0xF);
        PlayerPlate_SetForm(((BullpenPanel *)p)->playerPlate, 6);
        WarmUpGauge_SetValue(((BullpenPanel *)p)->unk238, 0);
        idx = t->idx[i];
        if (idx != 0xFF) {
            e = (E9183C *)&((MatchPlayer *)tbl)[idx];
            (((V9183C *)((BullpenPanel *)p)->playerPlate))->v44(e->player);
            WarmUpGauge_SetValue(((BullpenPanel *)p)->unk238, e->condition[1]);
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma use_lmw_stmw reset

const u8 lbl_1_rodata_5338[192] = { /* Line up the Sweetspot Cursor with the pitched\nball, and press the A Button to swing the bat. */
    0, 231, 1, 4, 1, 9, 1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15,
    1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 31, 254, 0, 253, 0, 252, 1, 7, 1, 7,
    0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220,
    0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_53F8[200] = {
    0, 231, 1, 4, 1, 9, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 0, 254, 1, 16, 1, 13, 1, 14,
    1, 10, 1, 13, 0, 0, 1, 16, 1, 11, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1,
    15, 0, 254, 1, 3, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 31, 254, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 10,
    1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10,
    1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 31, 254, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 4, 255, 255
};
const u8 lbl_1_rodata_54C0[188] = { /* Line up the Sweetspot Cursor with the pitched\nball, and press the b Button to swing the bat. */
    0, 231, 1, 4, 1, 9, 1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15,
    1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 0, 255, 31, 254, 0, 253, 0, 252, 1, 7, 1, 7,
    0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253,
    0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 15, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_557C[268] = { /* The Sweetspot Cursor can be changed to "Big\nSwing" by pressing the R Button. It becomes\nharder to hit the ball, but it flies further! */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15, 1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1,
    13, 1, 14, 1, 10, 1, 13, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2,
    1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 10, 0, 221, 1, 4, 1, 2, 31, 254, 0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0,
    10, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 237, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 0, 0, 0, 228, 1, 15, 0, 0, 0, 253, 1, 0, 0,
    254, 1, 10, 1, 8, 1, 0, 1, 14, 31, 254, 1, 3, 0, 252, 1, 13, 0, 255, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0,
    0, 1, 4, 1, 15, 0, 0, 1, 1, 1, 7, 1, 4, 1, 0, 1, 14, 0, 0, 1, 1, 1, 16, 1, 13, 1, 15, 1, 3, 1, 0, 1, 13, 0, 9,
    255, 255
};
const u8 lbl_1_rodata_5688[268] = { /* The Sweetspot Cursor can be changed to "Big\nSwing" by pressing the B Button. It becomes\nharder to hit the ball, but it flies further! */
    0, 239, 1, 3, 1, 0, 0, 0, 0, 238, 1, 18, 1, 0, 1, 0, 1, 15, 1, 14, 1, 11, 1, 10, 1, 15, 0, 0, 0, 222, 1, 16, 1,
    13, 1, 14, 1, 10, 1, 13, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 253, 1, 0, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2,
    1, 0, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 10, 0, 221, 1, 4, 1, 2, 31, 254, 0, 238, 1, 18, 1, 4, 1, 9, 1, 2, 0,
    10, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 0, 0, 0, 228, 1, 15, 0, 0, 0, 253, 1, 0, 0,
    254, 1, 10, 1, 8, 1, 0, 1, 14, 31, 254, 1, 3, 0, 252, 1, 13, 0, 255, 1, 0, 1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    3, 1, 4, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 3, 0, 0, 0, 253, 1, 16, 1, 15, 0,
    0, 1, 4, 1, 15, 0, 0, 1, 1, 1, 7, 1, 4, 1, 0, 1, 14, 0, 0, 1, 1, 1, 16, 1, 13, 1, 15, 1, 3, 1, 0, 1, 13, 0, 9,
    255, 255
};
const u8 lbl_1_rodata_5794[236] = { /* Press the R or ZR Button to change the hit\ncursor into a power swing. It's hard to land,\nbut boy does that ball fly! */
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 237, 0, 0, 1, 10, 1, 13, 0, 0, 0, 245, 0,
    237, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2,
    1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 31, 254, 0, 254, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0,
    0, 1, 4, 1, 9, 1, 15, 1, 10, 0, 0, 0, 252, 0, 0, 1, 11, 1, 10, 1, 18, 1, 0, 1, 13, 0, 0, 1, 14, 1, 18, 1, 4, 1,
    9, 1, 2, 0, 4, 0, 0, 0, 228, 1, 15, 0, 38, 1, 14, 0, 0, 1, 3, 0, 252, 1, 13, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 7, 0, 252, 1, 9, 0, 255, 0, 3, 31, 254, 0, 253, 1, 16, 1, 15, 0, 0, 0, 253, 1, 10, 1, 20, 0, 0, 0, 255, 1,
    10, 1, 0, 1, 14, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 1, 1, 7, 1, 20, 0,
    9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_5880[264] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1,
    16, 1, 11, 0, 30, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1,
    0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 31, 254, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10,
    1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_5988[200] = { /* Hold the X Button to bunt. Move the \nControl Stick up/down for height and left/right\nfor direction. */
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6,
    0, 0, 1, 16, 1, 11, 0, 30, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2,
    1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15,
    31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_5A50[284] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10,
    0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 9, 0, 0, 0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 16, 1, 11, 31, 254, 0,
    252, 1, 9, 0, 255, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222,
    1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0,
    252, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15,
    0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 4,
    1, 2, 1, 3, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 0, 255, 1, 4, 1,
    13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_5B6C[260] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1,
    16, 1, 11, 0, 30, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1,
    0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 31, 254, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10,
    1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4, 255, 255
};
const u8 lbl_1_rodata_5C70[188] = { /* Hold the a Button to bunt. Move the \nL Stick up/down for height and left/right\nfor direction. */
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 252, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 4, 0, 0, 0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 31, 254, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 16, 1, 11, 0, 30, 0, 255, 1,
    10, 1, 18, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 3, 1, 0, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0,
    255, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 30, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 31, 254, 1, 1, 1, 10, 1, 13, 0, 0, 0,
    255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_5D2C[156] = { /* If you have a batter who can run fast, they can\nget on base even with a bunt! */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 3, 0, 252, 1, 17, 1, 0, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 18, 1, 3, 1, 10, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 13, 1, 16, 1, 9, 0, 0, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 3, 0, 0, 1, 15, 1, 3, 1, 0, 1, 20, 0, 0, 0, 254, 0, 252, 1, 9, 31, 254, 1, 2, 1, 0,
    1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 0, 1, 17, 1, 0, 1, 9, 0, 0, 1, 18, 1, 4,
    1, 15, 1, 3, 0, 0, 0, 252, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 0, 9, 255, 255
};
const u8 lbl_1_rodata_5DC8[188] = { /* If you're having trouble hitting, toggle the "Brk Ball\nMark" option. Practice makes perfect! */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 3, 0, 252, 1, 17, 1, 4, 1, 9, 1, 2, 0, 0,
    1, 15, 1, 13, 1, 10, 1, 16, 0, 253, 1, 7, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 15, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 1,
    15, 1, 10, 1, 2, 1, 2, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 10, 0, 221, 1, 13, 1, 6, 0, 0, 0, 221, 0,
    252, 1, 7, 1, 7, 31, 254, 0, 232, 0, 252, 1, 13, 1, 6, 0, 10, 0, 0, 1, 10, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 0,
    4, 0, 0, 0, 235, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 1, 14, 0, 0,
    1, 11, 1, 0, 1, 13, 1, 1, 1, 0, 0, 254, 1, 15, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_5E84[92] = { /* You can earn points when you hit the ball! */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 1, 11, 1, 10, 1, 4, 1,
    9, 1, 15, 1, 14, 0, 0, 1, 18, 1, 3, 1, 0, 1, 9, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 3, 1, 4, 1, 15, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_5EE0[96] = { /* Get a better score with base hits or home runs! */
    0, 226, 1, 0, 1, 15, 0, 0, 0, 252, 0, 0, 0, 253, 1, 0, 1, 15, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 0, 254, 1, 10, 1,
    13, 1, 0, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 3, 1, 4, 1, 15, 1, 14, 0,
    0, 1, 10, 1, 13, 0, 0, 1, 3, 1, 10, 1, 8, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 9, 255, 255
};
const u8 lbl_1_rodata_5F40[248] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7,
    31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4,
    1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1,
    0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6038[248] = { /* Use the Control Stick to choose a\npitch and press the A Button to throw. A\nfastball will be thrown if no pitch is selected. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0,
    238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252,
    31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 31, 254, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7,
    1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1,
    4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7,
    1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6130[268] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 31, 254, 1, 15, 1, 10,
    0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0,
    0, 254, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1,
    4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_623C[246] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7,
    31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4,
    1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1,
    0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6334[236] = { /* Use the L Stick to choose a\npitch and press the b Button to throw. A\nfastball will be thrown if no pitch is selected. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 31, 254, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0,
    0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4,
    0, 0, 0, 220, 31, 254, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0,
    0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11,
    1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_6420[260] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 31, 254, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6524[262] = { /* Use the Control Stick to choose a pitch and\npress the A Button to throw. A 4-seam fastball\nwill be thrown if no pitch is selected. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0,
    238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252,
    0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14,
    0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 0, 0, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0,
    1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254,
    1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_662C[270] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 31, 254, 1, 15, 1, 10,
    0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 0, 252, 1, 1, 1, 15, 1, 0, 1, 13, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0,
    0, 254, 1, 15, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 18, 1, 4, 1, 15,
    1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1,
    4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 1, 1, 1, 10, 1, 16, 1, 13, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_673C[260] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0,
    1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 31, 254, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0,
    1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4, 0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 31, 254, 1,
    1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1,
    15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9, 0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1,
    3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6840[252] = { /* Use the L Stick to choose a pitch and\npress the b Button to throw. A 4-seam fastball\nwill be thrown if no pitch is selected. */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3,
    0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0,
    0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 4,
    0, 0, 0, 220, 0, 0, 0, 207, 0, 29, 1, 14, 1, 0, 0, 252, 1, 8, 0, 0, 1, 1, 0, 252, 1, 14, 1, 15, 0, 253, 0, 252,
    1, 7, 1, 7, 31, 254, 1, 18, 1, 4, 1, 7, 1, 7, 0, 0, 0, 253, 1, 0, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 9,
    0, 0, 1, 4, 1, 1, 0, 0, 1, 9, 1, 10, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1,
    0, 1, 7, 1, 0, 0, 254, 1, 15, 1, 0, 0, 255, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_693C[188] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 29, 1, 16, 1, 11,
    0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1,
    13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 0, 255, 1,
    0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 7, 1,
    10, 0, 254, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_69F8[188] = { /* While the pitcher is in the wind-up, use\nthe Control Stick to decide on a pitching\nlocation. */
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 29, 1, 16, 1, 11,
    0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1,
    7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0,
    0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 7, 1, 10,
    0, 254, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6AB4[180] = { /* While the pitcher is in the wind-up, use\nthe L Stick to decide on a pitching\nlocation. */
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 0,
    0, 1, 4, 1, 14, 0, 0, 1, 4, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 18, 1, 4, 1, 9, 0, 255, 0, 29, 1, 16, 1, 11,
    0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1,
    6, 0, 0, 1, 15, 1, 10, 0, 0, 0, 255, 1, 0, 0, 254, 1, 4, 0, 255, 1, 0, 0, 0, 1, 10, 1, 9, 0, 0, 0, 252, 0, 0, 1,
    11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9, 1, 2, 31, 254, 1, 7, 1, 10, 0, 254, 0, 252, 1, 15, 1, 4, 1, 10, 1, 9,
    0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_6B68[192] = { /* In Options, you can also choose to hide the\nstrike zone and pitching cursor from\nyour opponent. */
    0, 228, 1, 9, 0, 0, 0, 234, 1, 11, 1, 15, 1, 4, 1, 10, 1, 9, 1, 14, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0,
    254, 0, 252, 1, 9, 0, 0, 0, 252, 1, 7, 1, 14, 1, 10, 0, 0, 0, 254, 1, 3, 1, 10, 1, 10, 1, 14, 1, 0, 0, 0, 1, 15,
    1, 10, 0, 0, 1, 3, 1, 4, 0, 255, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 1, 14, 1, 15, 1, 13, 1, 4, 1, 6, 1, 0,
    0, 0, 1, 21, 1, 10, 1, 9, 1, 0, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 4, 1, 9,
    1, 2, 0, 0, 0, 254, 1, 16, 1, 13, 1, 14, 1, 10, 1, 13, 0, 0, 1, 1, 1, 13, 1, 10, 1, 8, 31, 254, 1, 20, 1, 10, 1,
    16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6C28[68] = { /* Throw the ball toward the target. */
    0, 239, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1,
    10, 1, 18, 0, 252, 1, 13, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 0, 252, 1, 13, 1, 2, 1, 0, 1, 15, 0, 4,
    255, 255
};
const u8 lbl_1_rodata_6C6C[132] = { /* You can earn higher points by throwing into\ncenter of the target. */
    0, 244, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 0, 0, 252, 1, 13, 1, 9, 0, 0, 1, 3, 1, 4, 1, 2, 1, 3,
    1, 0, 1, 13, 0, 0, 1, 11, 1, 10, 1, 4, 1, 9, 1, 15, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10,
    1, 18, 1, 4, 1, 9, 1, 2, 0, 0, 1, 4, 1, 9, 1, 15, 1, 10, 31, 254, 0, 254, 1, 0, 1, 9, 1, 15, 1, 0, 1, 13, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 15, 0, 252, 1, 13, 1, 2, 1, 0, 1, 15, 0, 4, 255, 255
};
const u8 lbl_1_rodata_6CF0[160] = { /* Move the player that has the yellow colored\ncursor on them to catch the balls. */
    0, 232, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 0, 0, 1, 15,
    1, 3, 0, 252, 1, 15, 0, 0, 1, 3, 0, 252, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 1, 0, 1, 7, 1, 7, 1, 10,
    1, 18, 0, 0, 0, 254, 1, 10, 1, 7, 1, 10, 1, 13, 1, 0, 0, 255, 31, 254, 0, 254, 1, 16, 1, 13, 1, 14, 1, 10, 1,
    13, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 1, 8, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254,
    1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6D90[180] = { /* If you're just short of being able to catch the\nball, press the A Button to make a dive. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 3,
    1, 10, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 253, 1, 7, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 253, 0, 252,
    1, 7, 1, 7, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 0, 0, 0, 252, 0, 0, 0,
    255, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6E44[180] = { /* If you're just short of being able to catch the\nball, press the b Button to make a dive. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 5, 1, 16, 1, 14, 1, 15, 0, 0, 1, 14, 1, 3,
    1, 10, 1, 13, 1, 15, 0, 0, 1, 10, 1, 1, 0, 0, 0, 253, 1, 0, 1, 4, 1, 9, 1, 2, 0, 0, 0, 252, 0, 253, 1, 7, 1, 0,
    0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 253, 0, 252,
    1, 7, 1, 7, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 0, 0, 0, 252, 0, 0, 0,
    255, 1, 4, 1, 17, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_6EF8[264] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0,
    252, 1, 9, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1,
    3, 31, 254, 0, 252, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 1, 7, 1, 10, 1,
    10, 1, 6, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 1, 2, 1, 10, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 3, 1, 0, 0, 252, 0, 255, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_7000[184] = { /* If you press the A Button without pressing\nthe Control Stick, you can make a\njumping catch. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1,
    15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254,
    0, 252, 1, 9, 0, 0, 1, 8, 0, 252, 1, 6, 1, 0, 0, 0, 0, 252, 31, 254, 1, 5, 1, 16, 1, 8, 1, 11, 1, 4, 1, 9, 1, 2,
    0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_70B8[260] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0,
    252, 1, 9, 0, 0, 1, 5, 1, 16, 1, 8, 1, 11, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254, 1,
    3, 31, 254, 0, 252, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 1, 7, 1, 10, 1,
    10, 1, 6, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 0, 253, 1, 0, 0, 0, 1, 2, 1, 10, 1, 4, 1, 9, 1, 2, 0, 0, 1, 10, 1,
    17, 1, 0, 1, 13, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 3, 1, 0, 0, 252, 0, 255, 0, 4, 255, 255
};
const u8 lbl_1_rodata_71BC[172] = { /* If you press the b Button without pressing\nthe L Stick, you can make a\njumping catch. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0,
    0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 1, 10, 1, 16, 1, 15, 0,
    0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238,
    1, 15, 1, 4, 0, 254, 1, 6, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 1, 8, 0, 252, 1,
    6, 1, 0, 0, 0, 0, 252, 31, 254, 1, 5, 1, 16, 1, 8, 1, 11, 1, 4, 1, 9, 1, 2, 0, 0, 0, 254, 0, 252, 1, 15, 0, 254,
    1, 3, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7268[216] = { /* If your Controller Type is set to "Type A",\nuse the A, B, X, and Y Buttons to throw\nthe ball to each base. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 220, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 220, 0, 3, 0, 0, 0, 221, 0, 3, 0, 0, 0, 243, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 244, 0,
    0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18,
    31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1,
    3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_7340[272] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 220, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 16, 1, 11, 0, 3, 31, 254, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 0,
    41, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 42,
    0, 3, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 3, 0, 0, 1, 10, 1, 13, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1,
    10, 1, 9, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1,
    14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7450[216] = { /* If your Controller Type is set to "Type A",\nuse the a, b, x, and y Buttons to throw\nthe ball to each base. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 220, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 252, 0, 3, 0, 0, 0, 253, 0, 3, 0, 0, 1, 19, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 20, 0, 0,
    0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 31,
    254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_7528[212] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_75FC[214] = { /* If your Controller Type is set to "Type B",\nuse the Control Stick with the A Button\nto throw to each base. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1,
    18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9,
    31, 254, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254,
    1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_76D4[254] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 221, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0,
    0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 1, 2, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15,
    1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_77D4[212] = {
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_78A8[204] = { /* If your Controller Type is set to "Type B",\nuse the L Stick with the b Button\nto throw to each base. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1,
    0, 1, 13, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 1, 4, 1, 14, 0, 0, 1, 14, 1, 0, 1, 15, 0, 0, 1, 15, 1, 10, 0,
    0, 0, 10, 0, 239, 1, 20, 1, 11, 1, 0, 0, 0, 0, 221, 0, 10, 0, 3, 31, 254, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 31, 254, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3, 1,
    13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4,
    255, 255, 0, 0
};
const u8 lbl_1_rodata_7974[156] = { /* Use the controls well, and amaze your opponents\nwith some top notch baseball! */
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0,
    1, 18, 1, 0, 1, 7, 1, 7, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 252, 1, 8, 0, 252, 1, 21, 1, 0, 0, 0, 1, 20,
    1, 10, 1, 16, 1, 13, 0, 0, 1, 10, 1, 11, 1, 11, 1, 10, 1, 9, 1, 0, 1, 9, 1, 15, 1, 14, 31, 254, 1, 18, 1, 4, 1,
    15, 1, 3, 0, 0, 1, 14, 1, 10, 1, 8, 1, 0, 0, 0, 1, 15, 1, 10, 1, 11, 0, 0, 1, 9, 1, 10, 1, 15, 0, 254, 1, 3, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 9, 255, 255
};
const u8 lbl_1_rodata_7A10[224] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 31, 254, 1, 11, 1, 13, 1,
    0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_7AF0[236] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1,
    10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1,
    18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11,
    0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 31, 254, 1, 0, 1, 15, 0, 254, 0,
    4, 0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1,
    16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_7BDC[254] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0,
    1, 1, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 42, 0, 0, 1, 10, 1, 9, 31, 254, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 0,
    252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 9, 0,
    0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0,
    255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 11, 1, 13, 1, 10, 1, 2, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7CDC[228] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 31, 254, 1, 11, 1, 13, 1,
    0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_7DC0[224] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1, 10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 41, 1, 16, 1, 11, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 14,
    1, 0, 0, 254, 1, 10, 1, 9, 0, 255, 0, 3, 31, 254, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1,
    0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 10, 0, 0, 0, 252, 0, 255, 1, 17, 0, 252, 1, 9, 0, 254, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_7EA0[240] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0,
    42, 0, 3, 0, 0, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 220, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0,
    4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_7F90[248] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1,
    10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1,
    18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10,
    0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0,
    3, 31, 254, 1, 0, 1, 15, 0, 254, 0, 4, 0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3,
    1, 0, 0, 0, 0, 220, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0,
    0, 253, 0, 252, 0, 254, 1, 6, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8088[256] = {
    0, 227, 1, 10, 1, 7, 0, 255, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 255, 1, 4, 1, 13, 1, 0, 0, 254, 1, 15, 1, 4, 1,
    10, 1, 9, 0, 0, 1, 10, 1, 1, 0, 0, 0, 252, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1,
    3, 1, 15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 42, 31, 254, 1, 10, 1, 9, 0, 0, 1,
    15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6,
    0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 1,
    10, 1, 9, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0,
    0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0,
    0, 1, 15, 1, 3, 0, 252, 1, 15, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8188[236] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 15, 1, 3, 1, 0, 0,
    0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 3, 0, 0, 1, 0, 1, 15, 0, 254, 0, 4, 0,
    42, 0, 3, 0, 0, 31, 254, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0,
    4, 255, 255
};
const u8 lbl_1_rodata_8274[236] = {
    0, 242, 1, 3, 1, 4, 1, 7, 1, 0, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1,
    0, 0, 0, 0, 231, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 1, 1, 10, 1, 13, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 18, 0, 252, 1, 9, 1, 15, 0, 0, 1, 15, 1,
    10, 0, 0, 1, 13, 1, 0, 1, 15, 1, 16, 1, 13, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 0, 41, 1, 13, 1, 4, 1, 2, 1, 3, 1,
    15, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 1, 1, 4, 1, 13, 1, 14, 1, 15, 0, 3, 31, 254, 1, 0, 1, 15, 0, 254, 0, 4,
    0, 42, 0, 3, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 0, 0, 221, 1, 16,
    1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 10, 0, 0, 0, 253, 0, 252, 0, 254, 1, 6, 0, 4, 255,
    255
};
const u8 lbl_1_rodata_8360[164] = { /* In this base running practice, you can add\nmore runners by pressing the Z Button. */
    0, 228, 1, 9, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9,
    1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 3, 0, 0, 1, 20, 1, 10, 1,
    16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 0, 255, 0, 255, 31, 254, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 13, 1,
    16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 245, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8404[164] = {
    0, 228, 1, 9, 0, 0, 1, 15, 1, 3, 1, 4, 1, 14, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9,
    1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 13, 0, 252, 0, 254, 1, 15, 1, 4, 0, 254, 1, 0, 0, 3, 0, 0, 1, 20, 1, 10, 1,
    16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 0, 255, 0, 255, 31, 254, 1, 8, 1, 10, 1, 13, 1, 0, 0, 0, 1, 13, 1,
    16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 253, 1, 20, 0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 1, 4, 1, 9, 1,
    2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 27, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 4, 255, 255
};
const u8 lbl_1_rodata_84A8[192] = { /* If you use the Y Button or X Button, you can\nadvance or send back all runners at the\nsame time. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 244, 0, 0,
    0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15,
    1, 10, 1, 9, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 31, 254, 0, 252, 0, 255, 1, 17, 0,
    252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 0, 254, 1,
    6, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1,
    15, 1, 3, 1, 0, 31, 254, 1, 14, 0, 252, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8568[192] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 16, 1, 11, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0,
    1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235,
    0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 252, 1, 7,
    1, 7, 0, 0, 1, 10, 1, 1, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1,
    10, 1, 9, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 0, 252, 1, 15, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 14, 0, 252,
    1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 9, 255, 255, 0, 0, 0, 0, 0, 0
};
const u8 lbl_1_rodata_8628[192] = { /* If you use the x Button or a Button, you can\nadvance or send back all runners at the\nsame time. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 19, 0, 0,
    0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 10, 1, 13, 0, 0, 0, 252, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15,
    1, 10, 1, 9, 0, 3, 0, 0, 1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 31, 254, 0, 252, 0, 255, 1, 17, 0,
    252, 1, 9, 0, 254, 1, 0, 0, 0, 1, 10, 1, 13, 0, 0, 1, 14, 1, 0, 1, 9, 0, 255, 0, 0, 0, 253, 0, 252, 0, 254, 1,
    6, 0, 0, 0, 252, 1, 7, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 0, 252, 1, 15, 0, 0, 1,
    15, 1, 3, 1, 0, 31, 254, 1, 14, 0, 252, 1, 8, 1, 0, 0, 0, 1, 15, 1, 4, 1, 8, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_86E8[148] = { /* Press the Y Button before the pitcher\nthrows to signal runners to steal. */
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 244, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 0, 253, 1, 0, 1, 1, 1, 10, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 0, 1, 13, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 4,
    1, 2, 1, 9, 0, 252, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14,
    1, 15, 1, 0, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_877C[206] = {
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 16, 1, 11, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59,
    0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 0, 253, 1, 0, 1, 1, 1, 10,
    1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0, 254, 1, 3, 1, 0, 1, 13, 31, 254, 1, 15, 1, 3,
    1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 253, 0, 252, 1, 7, 1, 7, 0, 0, 1, 15, 1, 10, 0, 0,
    1, 14, 1, 4, 1, 2, 1, 9, 0, 252, 1, 7, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0,
    1, 13, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 15, 1, 0, 0, 252, 1, 7, 0, 0, 0, 252, 31, 254, 0, 253, 0, 252, 1, 14,
    1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_884C[148] = { /* Press the x Button before the pitcher\nthrows to signal runners to steal. */
    0, 235, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 19, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 0, 0, 0, 253, 1, 0, 1, 1, 1, 10, 1, 13, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 11, 1, 4, 1, 15, 0,
    254, 1, 3, 1, 0, 1, 13, 31, 254, 1, 15, 1, 3, 1, 13, 1, 10, 1, 18, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14, 1, 4,
    1, 2, 1, 9, 0, 252, 1, 7, 0, 0, 1, 13, 1, 16, 1, 9, 1, 9, 1, 0, 1, 13, 1, 14, 0, 0, 1, 15, 1, 10, 0, 0, 1, 14,
    1, 15, 1, 0, 0, 252, 1, 7, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_88E0[156] = { /* Make use of strong swinging, bunting, and\nbase stealing to get lots of runs! */
    0, 232, 0, 252, 1, 6, 1, 0, 0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 10, 1, 1, 0, 0, 1, 14, 1, 15, 1, 13, 1, 10, 1, 9,
    1, 2, 0, 0, 1, 14, 1, 18, 1, 4, 1, 9, 1, 2, 1, 4, 1, 9, 1, 2, 0, 3, 0, 0, 0, 253, 1, 16, 1, 9, 1, 15, 1, 4, 1,
    9, 1, 2, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 31, 254, 0, 253, 0, 252, 1, 14, 1, 0, 0, 0, 1, 14, 1, 15, 1, 0, 0,
    252, 1, 7, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 10, 0, 0, 1, 2, 1, 0, 1, 15, 0, 0, 1, 7, 1, 10, 1, 15, 1, 14, 0, 0,
    1, 10, 1, 1, 0, 0, 1, 13, 1, 16, 1, 9, 1, 14, 0, 9, 255, 255, 0, 0
};
const u8 lbl_1_rodata_897C[244] = { /* With the L Button, and A or B Button for infield,\nand X or Y Button for outfield, you can change\nthe fielding positions. */
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 220, 0, 0, 1, 10, 1, 13, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15,
    1, 15, 1, 10, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 31, 254,
    0, 252, 1, 9, 0, 255, 0, 0, 0, 243, 0, 0, 1, 10, 1, 13, 0, 0, 0, 244, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10,
    1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 20, 1,
    10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_8A70[244] = {
    0, 240, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0,
    0, 1, 11, 1, 7, 1, 16, 1, 14, 0, 0, 0, 255, 1, 10, 1, 18, 1, 9, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 7, 1, 0, 1,
    1, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13,
    1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0, 1, 13, 1, 14, 0, 3, 31, 254, 1, 10, 1, 13, 0,
    0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 16, 1, 11, 0, 0, 1, 15, 1, 10, 0, 0, 1,
    8, 1, 10, 1, 17, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 0,
    1, 13, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8B64[244] = { /* With the L Button, and b or y Button for infield,\nand a or x Button for outfield, you can change\nthe fielding positions. */
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1,
    9, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 253, 0, 0, 1, 10, 1, 13, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15,
    1, 15, 1, 10, 1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 4, 1, 9, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 31, 254,
    0, 252, 1, 9, 0, 255, 0, 0, 0, 252, 0, 0, 1, 10, 1, 13, 0, 0, 1, 19, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10,
    1, 9, 0, 0, 1, 1, 1, 10, 1, 13, 0, 0, 1, 10, 1, 16, 1, 15, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 0, 3, 0, 0, 1, 20, 1,
    10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 254, 1, 3, 0, 252, 1, 9, 1, 2, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0,
    0, 0, 1, 1, 1, 4, 1, 0, 1, 7, 0, 255, 1, 4, 1, 9, 1, 2, 0, 0, 1, 11, 1, 10, 1, 14, 1, 4, 1, 15, 1, 4, 1, 10, 1,
    9, 1, 14, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_8C58[240] = { /* If you're using "A Type" as your Controller\nType, you can attempt a pickoff at each base\nusing the B, Y, and X Buttons. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 10,
    0, 220, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 31, 254, 0, 239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0,
    1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0,
    252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    221, 0, 3, 0, 0, 0, 244, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 0, 243, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1,
    10, 1, 9, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8D48[248] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 220, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 11, 1, 13, 1, 0, 1, 14, 1, 14, 0, 0, 1, 13, 1, 4, 1, 2, 1, 3, 1, 15, 0, 3, 31, 254, 1, 16, 1, 11, 0, 3,
    0, 0, 1, 10, 1, 13, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1,
    3, 1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 31, 254, 0, 253, 0, 252, 1, 14, 1,
    0, 0, 0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 16, 1,
    9, 1, 9, 1, 0, 1, 13, 0, 4, 255, 255, 0, 0, 0, 0
};
const u8 lbl_1_rodata_8E40[240] = { /* If you're using "A Type" as your Controller\nType, you can attempt a pickoff at each base\nusing the a, y, and x Buttons. */
    0, 228, 1, 1, 0, 0, 1, 20, 1, 10, 1, 16, 0, 38, 1, 13, 1, 0, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 10,
    0, 220, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0, 0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0,
    222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 31, 254, 0, 239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0,
    1, 20, 1, 10, 1, 16, 0, 0, 0, 254, 0, 252, 1, 9, 0, 0, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0,
    252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3,
    0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 31, 254, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0,
    252, 0, 3, 0, 0, 1, 20, 0, 3, 0, 0, 0, 252, 1, 9, 0, 255, 0, 0, 1, 19, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10,
    1, 9, 1, 14, 0, 4, 255, 255
};
const u8 lbl_1_rodata_8F30[228] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0,
    252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_9014[228] = { /* With "B Type" as your Controller Type, use\nthe Control Stick with the B Button to\nattempt a pickoff at each base. */
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 222, 1, 10, 1, 9,
    1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15,
    1, 3, 1, 0, 0, 0, 0, 221, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252,
    1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0,
    0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
const u8 lbl_1_rodata_90F8[276] = {
    0, 235, 1, 7, 0, 252, 1, 20, 1, 0, 1, 13, 1, 14, 0, 0, 1, 16, 1, 14, 1, 4, 1, 9, 1, 2, 0, 0, 0, 239, 1, 20, 1,
    11, 1, 0, 0, 0, 0, 221, 0, 0, 0, 254, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 14, 0, 0, 0, 254, 0, 252, 1, 9,
    0, 0, 1, 16, 1, 14, 1, 0, 0, 0, 1, 15, 1, 3, 1, 0, 31, 254, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0,
    0, 0, 238, 1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 15, 1, 10, 1, 2, 1, 0, 1, 15, 1, 3, 1, 0, 1, 13, 0, 0, 1, 18, 1,
    4, 1, 15, 1, 3, 0, 0, 1, 7, 1, 0, 1, 1, 1, 15, 0, 0, 1, 10, 1, 9, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222,
    1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 31, 254, 0, 235, 0, 252, 0, 255, 0, 0, 1, 15, 1, 10, 0, 0, 1, 15, 1, 3,
    1, 13, 1, 10, 1, 18, 0, 0, 1, 15, 1, 10, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0,
    0, 1, 15, 1, 10, 0, 0, 0, 254, 1, 3, 1, 0, 0, 254, 1, 6, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 13, 1, 16, 1, 9, 1,
    9, 1, 0, 1, 13, 0, 4, 255, 255
};
const u8 lbl_1_rodata_920C[228] = {
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 59, 0, 222, 1, 10,
    1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 0, 0, 0, 235, 0, 252, 0, 255, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1,
    3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221, 1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252, 1,
    15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15, 0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0,
    252, 1, 15, 0, 0, 1, 0, 0, 252, 0, 254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255, 0, 0
};
const u8 lbl_1_rodata_92F0[216] = { /* With "B Type" as your Controller Type, use\nthe L Stick with the y Button to\nattempt a pickoff at each base. */
    0, 242, 1, 4, 1, 15, 1, 3, 0, 0, 0, 10, 0, 221, 0, 0, 0, 239, 1, 20, 1, 11, 1, 0, 0, 10, 0, 0, 0, 252, 1, 14, 0,
    0, 1, 20, 1, 10, 1, 16, 1, 13, 0, 0, 0, 222, 1, 10, 1, 9, 1, 15, 1, 13, 1, 10, 1, 7, 1, 7, 1, 0, 1, 13, 0, 0, 0,
    239, 1, 20, 1, 11, 1, 0, 0, 3, 0, 0, 1, 16, 1, 14, 1, 0, 31, 254, 1, 15, 1, 3, 1, 0, 0, 0, 0, 231, 0, 0, 0, 238,
    1, 15, 1, 4, 0, 254, 1, 6, 0, 0, 1, 18, 1, 4, 1, 15, 1, 3, 0, 0, 1, 15, 1, 3, 1, 0, 0, 0, 1, 20, 0, 0, 0, 221,
    1, 16, 1, 15, 1, 15, 1, 10, 1, 9, 0, 0, 1, 15, 1, 10, 31, 254, 0, 252, 1, 15, 1, 15, 1, 0, 1, 8, 1, 11, 1, 15,
    0, 0, 0, 252, 0, 0, 1, 11, 1, 4, 0, 254, 1, 6, 1, 10, 1, 1, 1, 1, 0, 0, 0, 252, 1, 15, 0, 0, 1, 0, 0, 252, 0,
    254, 1, 3, 0, 0, 0, 253, 0, 252, 1, 14, 1, 0, 0, 4, 255, 255
};
void *lbl_1_data_95C8[8] = {
    0, 0, (void *)BullpenPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BullpenPanel_Update,
    (void *)UpdateTask_End_4B1C, 0
};
