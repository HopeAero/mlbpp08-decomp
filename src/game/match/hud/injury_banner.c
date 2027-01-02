/* InjuryBanner and FrontLayer. Code from 0xA2EE8 to 0xA3F88 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/match/hud/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/cpu_sub.h"
#include "game/match/hud/inning_break_board.h"
#include "engine/math/math.h"
#include "engine/system/scene.h"
#include "game/arrange/arrange_team.h"
#include "game/menu/boot_scene.h"
#include "game/profile/profile_match.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "game/ui/team_logo.h"
#include "engine/gfx/camera.h"
#include "game/roster/player_code.h"
#include "game/screen.h"
#include "game/season/ui/season_team_logo.h"

/* Score Panel: 0x210 bytes. */
typedef struct ScorePanel {
    /* 000 */ void *vtable;
    u8 pad4[0xEC];
    /* 0F0 */ s32 unkF0;
    /* 0F4 */ s32 unkF4;
    /* 0F8 */ s32 unkF8;
    /* 0FC */ s32 unkFC;
    u8 pad100[0x100];
    /* 200 */ s32 unk200;
    u8 pad204[0xC];
} ScorePanel;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *InjuryBanner_New(void *);
void fn_1_A3CB4(void);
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
extern void* lbl_1_bss_78D0[];
extern void* lbl_1_data_B600[];
extern void GameRoot_New();
extern __declspec(section ".data") u16 gPlayerPostseasonStatsFirstId;
extern __declspec(section ".data") u32 gPlayerPostseasonStats;
extern __declspec(section ".data") u32 gPlayerPostseasonStatsSize;

extern __declspec(section ".data") u32 gPlayerSeasonStats;
extern __declspec(section ".data") u32 gPlayerSeasonStatsSize;
extern __declspec(section ".data") u16 gPlayerSeasonStatsFirstId;
extern void *lbl_1_data_B620[];
extern void *lbl_1_data_B5C0[];
extern void *lbl_1_bss_78D8[];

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

extern const u16 lbl_1_rodata_14CF4;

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

extern void *Label_Add(void *, s32, u16);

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

#pragma push
#pragma opt_propagation off
#pragma push
#pragma inline_depth(8)

#pragma pop
#pragma pop

#pragma cplusplus on
extern "C" void Panel_SetPalette(void *, s32);
extern "C" void *Label_Add(void *, s32, u16);
extern "C" const f32 lbl_1_rodata_9898[];
extern const f32 lbl_1_rodata_9898[];

/* Creates the banner that tells about an injured player. */
extern "C" void *InjuryBanner_New(void *arg0) {
    const f32 *c = lbl_1_rodata_9898;
    u8 *p = (u8 *)Memory_New(0xF0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_B5C0);
        *(void **)(p + 0xDC) = 0;
        *(void **)(p + 0xE0) = 0;
    }
    if (p == 0) {
        return 0;
    }
    ((VCallObjA73FC *)p)->vf20(arg0, -1);
    *(void **)(p + 0xDC) = Screen_CreatePanel(p, 0);
    Pane_SetRoot(*(void **)(p + 0xDC), 0);
    Panel_SetPalette(*(void **)(p + 0xDC), 3);
    (*(VTitleA9D48 **)(p + 0xDC))->vf3C(c[0], c[1]);
    Pane_SetPosXY(*(void **)(p + 0xDC), c[2], c[3]);
    (*(V9183CObj **)(p + 0xDC))->vf10(0);
    *(void **)(p + 0xE0) = Label_Add(p, 0x11A, 0x46);
    Pane_SetRoot(*(void **)(p + 0xE0), 0);
    Pane_SetPosXY(*(void **)(p + 0xE0), c[4], c[5]);
    (*(V9183CObj **)(p + 0xE0))->vf10(0);
    return p;
}
#pragma cplusplus reset

typedef struct InjuryBanner {
    /* 00 */ void *unk0;
    u8 pad4[0xD8];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
} InjuryBanner;
#pragma cplusplus on
/* Frees the banner about an injured player. */
extern "C" void *InjuryBanner_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = ((VCallObj96324 *)((InjuryBanner *)arg0)->unkDC);
        ((InjuryBanner *)arg0)->unk0 = ((u8 *)lbl_1_data_B5C0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((InjuryBanner *)arg0)->unkDC = 0;
        }
        obj = ((VCallObj96324 *)((InjuryBanner *)arg0)->unkE0);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((InjuryBanner *)arg0)->unkE0 = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
/* texts in the numbers of the font, ended by 0xFFFF: names of the clubs, names of the four special teams and the sentences about injuries */
u16 lbl_1_data_ADA0[] = { 0xE1, 0xDC, 0xFFFF }; /* FA */
u16 clubADA8_A2EE8[] = { 0xEA, 0x10D, 0x104, 0x10A, 0x107, 0x100, 0x10E, 0xFFFF }; /* Orioles */
u16 clubADB8_A2EE8[] = { 0xED, 0x100, 0xFF, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF }; /* Red Sox */
u16 lbl_1_data_ADC8[] = { 0xF4, 0xFC, 0x109, 0x106, 0x100, 0x100, 0x10E, 0xFFFF }; /* Yankees */
u16 lbl_1_data_ADD8[] = { 0xED, 0xFC, 0x114, 0x10E, 0xFFFF }; /* Rays */
u16 lbl_1_data_ADE4[] = { 0xDD, 0x107, 0x110, 0x100, 0x0, 0xE5, 0xFC, 0x114, 0x10E, 0xFFFF }; /* Blue Jays */
u16 lbl_1_data_ADF8[] = { 0xF2, 0x103, 0x104, 0x10F, 0x100, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF }; /* White Sox */
u16 lbl_1_data_AE10[] = { 0xE4, 0x109, 0xFF, 0x104, 0xFC, 0x109, 0x10E, 0xFFFF }; /* Indians */
u16 lbl_1_data_AE20[] = { 0xEF, 0x104, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Tigers */
u16 lbl_1_data_AE30[] = { 0xED, 0x10A, 0x114, 0xFC, 0x107, 0x10E, 0xFFFF }; /* Royals */
u16 lbl_1_data_AE40[] = { 0xEF, 0x112, 0x104, 0x109, 0x10E, 0xFFFF }; /* Twins */
u16 lbl_1_data_AE4C[] = { 0xDC, 0x109, 0x102, 0x100, 0x107, 0x10E, 0xFFFF }; /* Angels */
u16 lbl_1_data_AE5C[] = { 0xDC, 0x10F, 0x103, 0x107, 0x100, 0x10F, 0x104, 0xFE, 0x10E, 0xFFFF }; /* Athletics */
u16 lbl_1_data_AE70[] = { 0xE8, 0xFC, 0x10D, 0x104, 0x109, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Mariners */
u16 lbl_1_data_AE88[] = { 0xED, 0xFC, 0x109, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Rangers */
u16 lbl_1_data_AE98[] = { 0xDD, 0x10D, 0xFC, 0x111, 0x100, 0x10E, 0xFFFF }; /* Braves */
u16 lbl_1_data_AEA8[] = { 0xE8, 0xFC, 0x10D, 0x107, 0x104, 0x109, 0x10E, 0xFFFF }; /* Marlins */
u16 lbl_1_data_AEB8[] = { 0xE8, 0x100, 0x10F, 0x10E, 0xFFFF }; /* Mets */
u16 lbl_1_data_AEC4[] = { 0xEB, 0x103, 0x104, 0x107, 0x107, 0x104, 0x100, 0x10E, 0xFFFF }; /* Phillies */
u16 lbl_1_data_AED8[] = { 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF }; /* Nationals */
u16 lbl_1_data_AEEC[] = { 0xDE, 0x110, 0xFD, 0x10E, 0xFFFF }; /* Cubs */
u16 lbl_1_data_AEF8[] = { 0xED, 0x100, 0xFF, 0x10E, 0xFFFF }; /* Reds */
u16 lbl_1_data_AF04[] = { 0xDC, 0x10E, 0x10F, 0x10D, 0x10A, 0x10E, 0xFFFF }; /* Astros */
u16 lbl_1_data_AF18[] = { 0xDD, 0x10D, 0x100, 0x112, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Brewers */
u16 lbl_1_data_AF28[] = { 0xEB, 0x104, 0x10D, 0xFC, 0x10F, 0x100, 0x10E, 0xFFFF }; /* Pirates */
u16 lbl_1_data_AF38[] = { 0xDE, 0xFC, 0x10D, 0xFF, 0x104, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF }; /* Cardinals */
u16 lbl_1_data_AF4C[] = { 0xDF, 0x104, 0xFC, 0x108, 0x10A, 0x109, 0xFF, 0xFD, 0xFC, 0xFE, 0x106, 0x10E, 0xFFFF }; /* Diamondbacks */
u16 lbl_1_data_AF68[] = { 0xED, 0x10A, 0xFE, 0x106, 0x104, 0x100, 0x10E, 0xFFFF }; /* Rockies */
u16 lbl_1_data_AF78[] = { 0xDF, 0x10A, 0xFF, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Dodgers */
u16 lbl_1_data_AF88[] = { 0xEB, 0xFC, 0xFF, 0x10D, 0x100, 0x10E, 0xFFFF }; /* Padres */
u16 lbl_1_data_AF98[] = { 0xE2, 0x104, 0xFC, 0x109, 0x10F, 0x10E, 0xFFFF }; /* Giants */
u16 lbl_1_data_AFA8[] = { 0xDC, 0x108, 0x100, 0x10D, 0x104, 0xFE, 0xFC, 0x109, 0x0, 0xE7, 0x100, 0xFC, 0x102, 0x110, 0x100, 0x0, 0xDC, 0x107, 0x107, 0x1D, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF }; /* American League All-Stars */
u16 lbl_1_data_AFDC[] = { 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x0, 0xE7, 0x100, 0xFC, 0x102, 0x110, 0x100, 0x0, 0xDC, 0x107, 0x107, 0x1D, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF }; /* National League All-Stars */
u16 *clubNames_A2EE8[33] = {
    lbl_1_data_ADA0, clubADA8_A2EE8, clubADB8_A2EE8, lbl_1_data_ADC8, lbl_1_data_ADD8, lbl_1_data_ADE4, lbl_1_data_ADF8, lbl_1_data_AE10, lbl_1_data_AE20, lbl_1_data_AE30, lbl_1_data_AE40, lbl_1_data_AE4C, lbl_1_data_AE5C, lbl_1_data_AE70, lbl_1_data_AE88, lbl_1_data_AE98, lbl_1_data_AEA8, lbl_1_data_AEB8, lbl_1_data_AEC4, lbl_1_data_AED8, lbl_1_data_AEEC, lbl_1_data_AEF8, lbl_1_data_AF04, lbl_1_data_AF18, lbl_1_data_AF28, lbl_1_data_AF38, lbl_1_data_AF4C, lbl_1_data_AF68, lbl_1_data_AF78, lbl_1_data_AF88, lbl_1_data_AF98, lbl_1_data_AFA8, lbl_1_data_AFDC
};
u16 lbl_1_data_B094[] = { 0xE8, 0x104, 0x104, 0x0, 0xE8, 0x100, 0x108, 0x10A, 0x10D, 0x104, 0x100, 0x10E, 0xFFFF }; /* Mii Memories */
u16 lbl_1_data_B0B0[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xFFFF }; /* Powerful Controllers 1 */
u16 lbl_1_data_B0E0[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0x101, 0x110, 0x107, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x10A, 0x107, 0x107, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xFFFF }; /* Powerful Controllers 2 */
u16 lbl_1_data_B110[] = { 0xE8, 0x104, 0x104, 0x0, 0xDC, 0x107, 0x107, 0x0, 0xEE, 0x10F, 0xFC, 0x10D, 0x10E, 0xFFFF }; /* Mii All Stars */
u16 *selectNames_A2EE8[4] = { lbl_1_data_B094, lbl_1_data_B0B0, lbl_1_data_B0E0, lbl_1_data_B110 };
u16 stayText_A2EE8[] = { 0x104, 0x10E, 0x0, 0x10E, 0x10F, 0xFC, 0x114, 0x104, 0x109, 0x102, 0x0, 0x104, 0x109, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x102, 0xFC, 0x108, 0x100, 0x4, 0xFFFF }; /* is staying in the game. */
u16 changeText_A2EE8[] = { 0xFC, 0x10D, 0x100, 0x0, 0x109, 0x10A, 0x112, 0x0, 0xFE, 0x103, 0xFC, 0x109, 0x102, 0x104, 0x109, 0x102, 0x0, 0x10B, 0x107, 0xFC, 0x114, 0x100, 0x10D, 0x10E, 0x4, 0xFFFF }; /* are now changing players. */
u16 sentenceB1A4_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x103, 0x104, 0x10F, 0x0, 0xFD, 0x114, 0x0, 0xFC, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x4, 0xFFFF }; /* is being treated after being hit by a pitch. */
u16 sentenceB200_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x101, 0x10A, 0x110, 0x107, 0x104, 0x109, 0x102, 0x0, 0xFC, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x0, 0x10A, 0x101, 0x101, 0x0, 0x103, 0x104, 0x108, 0x10E, 0x100, 0x107, 0x101, 0x4, 0xFFFF }; /* is being treated for injury after fouling a pitch off himself. */
u16 lbl_1_data_B280[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x100, 0x107, 0xFD, 0x10A, 0x112, 0x0, 0x10B, 0xFC, 0x104, 0x109, 0x4, 0xFFFF }; /* is being treated for elbow pain. */
u16 lbl_1_data_B2C4[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x10E, 0x108, 0xFC, 0x10E, 0x103, 0x0, 0xFD, 0xFC, 0xFE, 0x106, 0x0, 0x10F, 0x10A, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x10B, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x4, 0xFFFF }; /* is being treated for injury after smash back to the pitcher. */
u16 lbl_1_data_B340[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x10E, 0x107, 0x104, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x104, 0x109, 0x10F, 0x10A, 0x0, 0xFD, 0xFC, 0x10E, 0x100, 0x4, 0xFFFF }; /* is being treated for injury after sliding into base. */
u16 lbl_1_data_B3B0[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0x103, 0x100, 0xFC, 0xFF, 0x1D, 0x101, 0x104, 0x10D, 0x10E, 0x10F, 0x0, 0x10E, 0x107, 0x104, 0xFF, 0x100, 0x4, 0xFFFF }; /* is being treated for injury after head-first slide. */
u16 sentenceB418_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFC, 0x0, 0xFE, 0x10A, 0x107, 0x107, 0x104, 0x10E, 0x104, 0x10A, 0x109, 0x4, 0xFFFF }; /* is being treated for injury after a collision. */
u16 lbl_1_data_B478[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFE, 0x10A, 0x107, 0x107, 0x104, 0xFF, 0x104, 0x109, 0x102, 0x0, 0x112, 0x104, 0x10F, 0x103, 0x0, 0x10F, 0x103, 0x100, 0x0, 0x101, 0x100, 0x109, 0xFE, 0x100, 0x4, 0xFFFF }; /* is being treated for injury after colliding with the fence. */
u16 lbl_1_data_B4F0[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x0, 0xFC, 0x101, 0x10F, 0x100, 0x10D, 0x0, 0xFC, 0x0, 0xFF, 0x104, 0x111, 0x104, 0x109, 0x102, 0x0, 0xFE, 0xFC, 0x10F, 0xFE, 0x103, 0x4, 0xFFFF }; /* is being treated for injury after a diving catch. */
u16 sentenceB554_A2EE8[] = { 0x104, 0x10E, 0x0, 0xFD, 0x100, 0x104, 0x109, 0x102, 0x0, 0x10F, 0x10D, 0x100, 0xFC, 0x10F, 0x100, 0xFF, 0x0, 0x101, 0x10A, 0x10D, 0x0, 0x104, 0x109, 0x105, 0x110, 0x10D, 0x114, 0x4, 0xFFFF }; /* is being treated for injury. */
u16 *sentences_A2EE8[12] = {
    sentenceB1A4_A2EE8, sentenceB1A4_A2EE8, sentenceB200_A2EE8, lbl_1_data_B280, lbl_1_data_B2C4, lbl_1_data_B340, lbl_1_data_B3B0, sentenceB418_A2EE8, lbl_1_data_B478, lbl_1_data_B4F0, sentenceB418_A2EE8, sentenceB554_A2EE8
};
extern const u16 lbl_1_rodata_14CEC;
extern const u16 lbl_1_rodata_14CF2;
extern const u16 lbl_1_rodata_14CEE;
extern const u16 lbl_1_rodata_14CF0;
#pragma cplusplus on
struct Club_A2EE8 {
    u8 pad0;
    u8 id;
    u8 pad2[0x892];
    u8 *own;
};
struct Banner_A2EE8 {
    u8 base[0xDC];
    void *window;
    void *line;
};
struct Screen_A2EE8 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(u16 *);
};
extern "C" {
void *memcpy(void *, const void *, u32);
}
#pragma dont_inline off
#pragma inline_depth(8)
/* the name the player gave to his own club; 0 if it has none */
static inline s32 OwnName_A2EE8(u16 *name, Club_A2EE8 *club) {
    if (club->own != 0 && club->own[0x1B] != 0) {
        memcpy(name, club->own, 0x14);
        name[10] = 0xFFFF;
        return 1;
    }
    return 0;
}
/* a letter of a name of ten */
static inline s32 Clamp_A2EE8(s32 value, s32 low, s32 high) {
    s32 result = value;
    if (result < low) {
        result = low;
    }
    if (result > high) {
        result = high;
    }
    return result;
}
static inline u16 Letter_A2EE8(u16 *name, s32 index) {
    return name[Clamp_A2EE8(index, 0, 9)];
}
extern "C" void FrontLayer_BringToFront(void *arg0);
extern "C" void *FrontLayer_Destroy(void *arg0, s32 arg1);
extern "C" void *fn_1_A3D30(void *arg0, s32 arg1);
extern "C" void fn_1_A3D88(void);
extern "C" void fn_1_A3D8C(void);
extern "C" void fn_1_A3F78(void);
extern "C" void Pane_Update(void *);
extern "C" void Pane_Draw(void *);
extern "C" void Pane_UpdateMatrix(void *);
const f32 lbl_1_rodata_9898[6] = { 420.0f, 152.0f, 47.0f, 16.0f, 59.0f, 28.0f };

/* the banner about an injured player: club, player and what he is being treated for */
extern "C" void InjuryBanner_ShowTreatment(Banner_A2EE8 *self, u16 *name, u32 kind, Club_A2EE8 *club) {
    u16 text[281];
    u16 word[281];
    u16 own[11];
    u16 *from;
    u16 *sentence;
    s32 i;
    s32 at;
    s32 length = 0;
    s32 letters = 0;
    s32 split;
    u16 width;
    u16 rest;

    for (i = 0; i < 281; i++) {
        text[i] = 0xFFFF;
        word[i] = 0xFFFF;
    }
    for (i = 0; i < 11; i++) {
        own[i] = 0;
    }
    if (OwnName_A2EE8(own, club) != 0) {
        from = own;
    } else if (Team_IsMii(club->id) != 0) {
        from = selectNames_A2EE8[club->id - 77];
    } else {
        from = clubNames_A2EE8[club->id];
    }
    for (at = 0;; at++, length++) {
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & from[at])) {
            break;
        }
        if (length >= 280) {
            break;
        }
        text[length] = from[at];
    }
    text[length++] = 0;
    for (i = 0; i < 10; i++) {
        u16 letter = Letter_A2EE8(name, i);
        if (lbl_1_rodata_14CEC == (lbl_1_rodata_14CEC & letter)) {
            if (letter != 0 && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & letter)) {
                word[letters++] = Letter_A2EE8(name, i) - lbl_1_rodata_14CEC;
            }
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & letter)) {
            from = (u16 *)Text_GetShortenedName(name);
            for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & from[at]); at++) {
                word[letters++] = from[at];
            }
            break;
        } else if (letter != 0 && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & letter)) {
            word[letters++] = Letter_A2EE8(name, i);
        }
    }
    for (at = 0;; at++, length++) {
        if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & word[at])) {
            break;
        }
        if (length >= 280) {
            break;
        }
        text[length] = word[at];
    }
    text[length++] = 0;
    if (kind > 11) {
        kind = 11;
    }
    sentence = sentences_A2EE8[(u8)kind];
    width = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & text[at]); at++) {
        width = width + Font_GetLetterWidth(0, text[at]);
    }
    rest = 0;
    split = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
        if (sentence[at] == 0) {
            if ((f32)(width + rest) > 380.0f) {
                break;
            }
            split = at;
        }
        rest = rest + Font_GetLetterWidth(0, sentence[at]);
    }
    if ((f32)(width + rest) <= 380.0f) {
        for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
            text[length++] = sentence[at];
        }
    } else {
        for (at = 0; at <= split; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
        text[length++] = lbl_1_rodata_14CF2;
        for (;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
    }
    Panel_SetPalette(self->window, 3);
    ((Screen_A2EE8 *)self->window)->vf10(1);
    ((Screen_A2EE8 *)self->line)->vf40(text);
    ((Screen_A2EE8 *)self->line)->vf10(1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
/* the banner after an injury: the player stays in the game (0) or the club changes players */
extern "C" void InjuryBanner_ShowResult(Banner_A2EE8 *self, u16 *name, s32 kind, Club_A2EE8 *club) {
    u16 text[281];
    u16 word[281];
    u16 own[11];
    u16 *from;
    u16 *sentence;
    s32 i;
    s32 at;
    s32 length = 0;
    s32 letters = 0;
    s32 split;
    u16 width;
    u16 rest;

    for (i = 0; i < 281; i++) {
        text[i] = 0xFFFF;
        word[i] = 0xFFFF;
    }
    for (i = 0; i < 11; i++) {
        own[i] = 0;
    }
    if (OwnName_A2EE8(own, club) != 0) {
        from = own;
    } else if (Team_IsMii(club->id) != 0) {
        from = selectNames_A2EE8[club->id - 77];
    } else {
        from = clubNames_A2EE8[club->id];
    }
    if (kind != 0) {
        for (at = 0;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & from[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = from[at];
        }
        text[length++] = 0;
    }
    for (i = 0; i < 10; i++) {
        u16 letter = Letter_A2EE8(name, i);
        if (lbl_1_rodata_14CEC == (lbl_1_rodata_14CEC & letter)) {
            if (letter != 0 && lbl_1_rodata_14CF0 != (lbl_1_rodata_14CF0 & letter)) {
                word[letters++] = Letter_A2EE8(name, i) - lbl_1_rodata_14CEC;
            }
        } else if (lbl_1_rodata_14CEE == (lbl_1_rodata_14CEE & letter)) {
            from = (u16 *)Text_GetShortenedName(name);
            for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & from[at]); at++) {
                word[letters++] = from[at];
            }
            break;
        } else if (letter != 0 && lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & letter)) {
            word[letters++] = Letter_A2EE8(name, i);
        }
    }
    if (kind == 0) {
        for (at = 0;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & word[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = word[at];
        }
        text[length++] = 0;
    }
    if (kind == 0) {
        sentence = stayText_A2EE8;
        Panel_SetPalette(self->window, 0);
    } else {
        sentence = changeText_A2EE8;
        Panel_SetPalette(self->window, 2);
    }
    width = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & text[at]); at++) {
        width = width + Font_GetLetterWidth(0, text[at]);
    }
    rest = 0;
    split = 0;
    for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
        if (sentence[at] == 0) {
            if ((f32)(width + rest) > 380.0f) {
                break;
            }
            split = at;
        }
        rest = rest + Font_GetLetterWidth(0, sentence[at]);
    }
    if ((f32)(width + rest) <= 380.0f) {
        for (at = 0; lbl_1_rodata_14CF4 != (lbl_1_rodata_14CF4 & sentence[at]); at++) {
            text[length++] = sentence[at];
        }
    } else {
        for (at = 0; at <= split; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
        text[length++] = lbl_1_rodata_14CF2;
        for (;; at++, length++) {
            if (lbl_1_rodata_14CF4 == (lbl_1_rodata_14CF4 & sentence[at])) {
                break;
            }
            if (length >= 280) {
                break;
            }
            text[length] = sentence[at];
        }
    }
    ((Screen_A2EE8 *)self->window)->vf10(1);
    ((Screen_A2EE8 *)self->line)->vf40(text);
    ((Screen_A2EE8 *)self->line)->vf10(1);
}
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Shows the banner about an injured player. */
extern "C" void InjuryBanner_Show(void *arg0) {
    VCallObjA3C48 *a = ((VCallObjA3C48 *)((InjuryBanner *)arg0)->unkDC);
    if (a != 0) {
        a->vf10(1);
    }
    VCallObjA3C48 *b = ((VCallObjA3C48 *)((InjuryBanner *)arg0)->unkE0);
    if (b != 0) {
        b->vf10(1);
    }
}
#pragma cplusplus reset

void fn_1_A3CB4(void) { GameRoot_New(); }
void* fn_1_A3CB8(void* arg0) {
    void* p = Memory_New(0x38);
    if (p != 0) {
        UpdateTask_Create(p);
        ((void**)p)[0] = lbl_1_data_B600;
    }
    lbl_1_bss_78D0[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_78D0[0];
}
#pragma cplusplus on
extern "C" void *fn_1_A3D30(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
void fn_1_A3D88(void) {}

void fn_1_A3D8C(void) { lbl_1_bss_78D0[0] = 0; }

/* Creates the layer in front of everything, with the fades of the screen. */
void *FrontLayer_New(void *arg0) {
    void *p = Memory_New(0x40);
    if (p != 0) {
        void *q;
        void *cam;
        UpdateTask_Create(p);
        *(void **)p = ((u8 *)lbl_1_data_B620);
        q = Memory_New(0x100);
        if (q != 0) {
            q = Scene_Init(q);
        }
        M2C_FIELD(p, void **, 0x38) = q;
        Screen_AttachNode(M2C_FIELD(p, void **, 0x38), (void *)Engine_GetRootNode());
        cam = Memory_New(0x2c0);
        if (cam != 0) {
            cam = Camera_Create(cam);
        }
        Screen_AttachNode(cam, (void *)M2C_FIELD(p, void **, 0x38));
        Camera_SetClearsDepth(cam, 0);
        M2C_FIELD(p, void **, 0x3c) = Fade_Create(p);
        fn_1_85C1C((s32)M2C_FIELD(p, void **, 0x38));
    }
    lbl_1_bss_78D8[0] = p;
    Task_Start(p, arg0, -1);
    return lbl_1_bss_78D8[0];
}

typedef struct FrontLayer {
    /* 00 */ void *unk0;
    u8 pad4[0x34];
    /* 0038 */ void *unk38;
} FrontLayer;
#pragma cplusplus on
/* Frees the layer in front of everything. */
extern "C" void *FrontLayer_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VCallObj96324 *obj = ((VCallObj96324 *)((FrontLayer *)arg0)->unk38);
        ((FrontLayer *)arg0)->unk0 = ((u8 *)lbl_1_data_B620);
        if (obj != 0) {
            if (obj != 0) obj->vf08(1);
            ((FrontLayer *)arg0)->unk38 = 0;
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma scheduling reset

/* Hangs the layer of the fades again as the last one, so that it stays over the rest. */
void FrontLayer_BringToFront(void *arg0) {
    void *b;
    void *a = Engine_GetRootNode();
    b = ((FrontLayer *)arg0)->unk38;
    Screen_DetachNode(b);
    if (a != 0) {
        Screen_InsertNode(b, a, -1);
    }
}

void fn_1_A3F78(void) {
    lbl_1_bss_78D8[0] = 0;
}

#pragma cplusplus on

#pragma inline_depth(8)
#pragma dont_inline off

#pragma opt_propagation reset
#pragma dont_inline reset
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

void *lbl_1_data_B5C0[16] = {
    0, 0, (void *)InjuryBanner_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void * lbl_1_data_B600[8] = {
    0, 0, (void *)fn_1_A3D30, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_1_A3D88, (void *)fn_1_A3D8C, 0
};
void *lbl_1_data_B620[8] = {
    0, 0, (void *)FrontLayer_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FrontLayer_BringToFront,
    (void *)fn_1_A3F78, 0
};

void * lbl_1_bss_78D8[2];
void * lbl_1_bss_78D0[2];
