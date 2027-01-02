/* PackedPlayer, ControlPanel and Player. Code from 0x2B3758 to 0x2B917C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/roster/packed_player_data.h"
#include "game/roster/player.h"
#include "game/match/match_state.h"
#include "game/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/file/surf_builder.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/2d/pane.h"
#include "game/match/at_bat/at_bat_scene.h"
#include "game/match/cpu_sub.h"
#include "game/match/menu/match_sub_menu.h"
#include "game/match/state/exhibition_match_state.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/menu/controller_notice.h"
#include "game/model/plate_group.h"
#include "game/quick_play/mini_match_pitch.h"
#include "game/roster/pitch_chart.h"
#include "game/sound/commentary_task.h"
#include "game/success/success_ability_learn.h"
#include "game/success/success_settings.h"
#include "game/ui/panel.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/player_pick_menu.h"
#include "game/match/at_bat/broken_bat.h"
#include "game/menu/team_grid.h"
#include "game/success/success_mates.h"
#include "game/edit/looks_editor.h"
#include "game/roster/player_card.h"
#include "game/roster/player_sheet.h"
/* Packs this screen loads (0 ends the list). */

extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
static inline void Fn2C39AC_fill(Fn2C39ACS *s, s32 lo, s32 hi) {
    s32 k;
    for (k = lo; k < hi; k++) {
        s->tbl[k].a = 0;
        s->tbl[k].b = -1;
    }
}
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) FQuat2AB260;
typedef struct {
    u32 pad0 : 16;
    u32 mode : 2;
    u32 pad1 : 14;
    u32 pad2 : 12;
    u32 flag12 : 1;
    u32 flag13 : 1;
    u32 flag14 : 1;
    u32 flag15 : 1;
    u32 val16 : 6;
    u32 pad3 : 10;
} Bits2B60C8;
void Match_SetOptionPreset(int, int);
static inline void h2A0138(int a, u8 *p) {
    Match_SetOptionPreset(a, p[0xE]);
}
typedef struct Fn2B8574Dst { u32 pad0 : 16; u32 a : 2; u32 pad1 : 14; u32 pad2 : 12; u32 b : 1; u32 c : 1; u32 d : 1; u32 e : 1; u32 f : 6; u32 pad3 : 10; } Fn2B8574Dst;
extern u8 *gMiniMatch;
typedef struct S2B71 { u8 pad[0x4c]; u32 hi : 25; u32 lo : 7; u32 a : 4; u32 b : 1; u32 c : 8; u32 d : 12; u32 rest : 7; } S2B71;
typedef struct B5F44 { u8 pad[0xAA]; u8 a; u8 pad1[2]; u8 b; u8 c; } B5F44;
typedef struct Bits50 { u8 pad[0x50]; u32 pad0 : 4; u32 a : 1; u32 pad1 : 8; u32 b : 12; u32 rest : 7; u32 w54_pad : 12; u32 c : 4; u32 d : 4; u32 rest54 : 12; } Bits50;
typedef struct W54Lo { u8 pad[0x54]; u32 pad0 : 31; u32 a : 1; } W54Lo;
typedef struct Flag8C { u8 pad[0x8C]; u32 a : 19; u32 b : 1; u32 c : 12; } Flag8C;
extern u8 fn_1_2B8F7C(void *);
s32 lbl_1_data_724E0[2];
static s32 lbl_1_data_724E8[4][4];
extern s32 CursorFrame_FitPictureFromFile(void *, s32, s32, s32);
extern u8 fn_1_18A72C(void);
extern u8 **lbl_1_bss_12068;
extern u8 *gAtBat;
extern s32 MatchLoad_Get();
extern u8 *gGameState;
#pragma cplusplus on
extern "C" {
}
#pragma cplusplus reset
s32 Player_GetNightGameTrait();

typedef struct Bits4C { u32 pad0 : 16; u32 lo3 : 3; u32 mid6 : 6; u32 rest : 7; } Bits4C;
typedef struct Bits54 { u32 hi12 : 12; u32 rest : 20; } Bits54;
typedef struct Bits80 { u32 pad0 : 5; u32 b5 : 1; u32 pad6 : 3; u32 f9 : 4; u32 b13 : 1; u32 pad14 : 6; u32 year : 11; u32 b31 : 1; } Bits80;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

extern u8 Player_GetThrowingHand(void *);
extern s8 Player_GetOwnPitchSideBreak(u8 *);
extern u8 *gMatch;
static inline s32 fn_1_290D50_ok(s32 i) {
    if (gMatch[i * 0x18 + 0x1DF38] == 0xFF) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B0] != 0) return 1;
    if (gMiniMatch[i * 0x70 + 0x8B1] >= 2) return 1;
    return 0;
}

void Player_HasPullHitterTrait(void *arg0, void *arg1);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

s8 Player_GetClutchTrait(void *arg0);

s8 Player_GetVersusLeftyTrait(void *arg0);

s8 Player_GetAfterHitTrait(void *arg0);

s8 Player_GetFastballLifeTrait(void *arg0);

s8 Player_GetBreakingSpinTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset
s8 Player_HasHitForAvgTrait(void *arg0);
int Player_GetBasesLoadedTrait(void *arg0);

s8 Player_HasPowerHitterTrait(void *arg0);

s8 Player_HasOppositeFieldTrait(void *arg0);

s8 Player_HasHotHitterTrait(void *arg0);

s8 Player_HasToughOutTrait(void *arg0);

s8 Player_GetInfieldHitTrait(void *arg0);

s8 Player_HasBackToBackTrait(void *arg0);

s8 Player_HasFirstPitchTrait(void *arg0);

s8 Player_HasTableSetterTrait(void *arg0);

s8 Player_HasTwoStrikeWeaknessTrait(void *arg0);

int Player_GetWalkOffTrait(void *arg0);

s8 Player_HasRallyHitterTrait(void *arg0);

s8 Player_HasPinchHitterTrait(void *arg0);

s8 Player_HasIntimidatingHitterTrait(void *arg0);

s8 Player_HasRefinedTrait(void *arg0);

s8 Player_HasShortTemperTrait(void *arg0);

s8 Player_HasBattlerTrait(void *arg0);

s8 Player_HasPokerFaceTrait(void *arg0);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

void Player_HasGoodEyeTrait(void *arg0, void *arg1);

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

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset

u8 Player_GetBattingSide(void *);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size off

#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma opt_unroll_loops off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
extern "C" void *CursorFrame_New(void *, s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

/* The match settings word of Match_GetRules, with the two flags of Bits297E7C.b apart. */

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma scheduling 750

#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

static inline void Fn2AD32CSet(f32 *d, f32 x, f32 y, f32 z, f32 w) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}

#pragma push
#pragma opt_unroll_loops on

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

/* The 0x3F80-byte screen made by ControlMenu_Open. */
#pragma cplusplus on
/* A cell of unk2B00, by the byte offsets of its row and column. */
static inline Del28276C **cell2B00(s32 screen, s32 rowOff, s32 columnOff) {
    s32 row = rowOff + screen;
    return (Del28276C **)(columnOff + row + 0x2B00);
}
#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_propagation off

#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void ControlPanel_ShowLayout(u8 *, s32);
extern "C" void fn_1_2B457C(void *, s32);
extern "C" void ControlPanel_ShowRumble(u8 *, s32);

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern "C" void ControllerNotice_Build(void *);

#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on
#pragma opt_common_subs off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void *lbl_1_data_72548[];
/* Destructor: frees every part, then the members and the base class. */

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma cplusplus reset
typedef struct { u16 id; u16 pad; s32 text; s32 voice; } Ent2B3758;
typedef struct {
    u8 head[0xE0];
    void *list0;
    u8 pad0[0xC];
    u8 spr0[0x100];
    void *list1;
    u8 pad1[0xC];
    u8 spr1[0x100];
    void *list2;
    u8 pad2[0xC];
    u8 spr2[0x100];
    void *list3;
    u8 pad3[0xC];
    u8 spr3[0x100];
} Side2B3758;
typedef struct {
    u8 pad0[0xDC];
    s32 type;
    s32 sub;
    u8 quick;
    u8 pad1[3];
    s32 single;
    s32 kind;
    s32 voice;
    u8 pad2[0x100 - 0xF4];
    u8 win[0xE0];
    void *cursor;
    void *list;
    u8 pad3[0x1F0 - 0x1E8];
    u8 title[0x100];
    void *mark[3];
    u8 pad4[4];
    Side2B3758 side[2];
    u8 help[0x100];
    u8 caption[0x100];
    u8 note[0x100];
    u8 foot[0x100];
    u8 last[0x100];
    void *frame;
} Self2B3758;
#pragma explicit_zero_data on
static s32 first_2B[22] = {0x40053ae4,0x40053b2c,0x40053b74,0x40053bbc,0x40053c04,0x40053c4c,0x40053c94,0x40053cdc,0x40053d24,0x40053d6c,0x40053db4,0x40053dfc,0x40053e44,0x40053e8c,0x40053ed4,0x40053f1c,0x40053f64,0x40053fac,0x4005405c,0x400544d8,0x40000dfc,0x0};
/* The picture of the controls that show, and of the ones that do not, for each kind of controller. */
s32 lbl_1_data_6F760[4][2] = {{0x0,0x0},{0x40054400,0x40054550},{0x400e85dc,0x400e885c},{0x40000d24,0x40000f0c}};
s32 lbl_1_data_6F780[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40054778,0x400547c0,0x400546a0,0x400546e8,0x40054730,0x400549ac,0x40054d38,0x40054d80,0x40054df0,0x40054e38,0x40054ea8,0x40054ef0,0x40054f38,0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054c60,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e7ef8,0x400e7f40,0x400e7e20,0x400e7e68,0x400e7eb0,0x400e812c,0x40054d38,0x40054d80,0x40054df0,0x40054e38,0x40054ea8,0x40054ef0,0x40054f38,0x400e8498,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054c60,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40001214,0x4000125c,0x400010f4,0x4000113c,0x40001184,0x400011cc,0x4000144c,0x40054d38,0x40054d80,0x40054df0,0x40054e38,0x40054ea8,0x40054ef0,0x40054f38,0x400017b8,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054c60,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6F960[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x4005483c,0x40054884,0x400548cc,0x40054940,0x40054a18,0x40054ba8,0x40055084,0x40055214,0x4005525c,0x40055338,0x40054a84,0x40054bf0,0x400551a8,0x400553a4,0x400552cc,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e7fbc,0x400e8004,0x400e804c,0x400e8204,0x40055084,0x40055214,0x4005525c,0x40055338,0x400e8270,0x400e82b8,0x400e83e0,0x400e8428,0x400551a8,0x400553a4,0x400552cc,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400012dc,0x40001324,0x4000136c,0x40001524,0x40055084,0x40055214,0x4005525c,0x40055338,0x40001590,0x400015d8,0x40001700,0x40001748,0x400551a8,0x400553a4,0x400552cc,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6FB40[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x4005483c,0x40054884,0x400548cc,0x40054940,0x40054a18,0x40055084,0x40055214,0x4005525c,0x40055338,0x40054af0,0x40054b38,0x400550f0,0x40055138,0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e7fbc,0x400e8004,0x400e804c,0x400e8204,0x40055084,0x40055214,0x4005525c,0x40055338,0x400e8328,0x400e8370,0x400550f0,0x40055138,0x400e8498,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400012dc,0x40001324,0x4000136c,0x40001524,0x40055084,0x40055214,0x4005525c,0x40055338,0x40001648,0x40001690,0x400550f0,0x40055138,0x400017b8,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x40054ccc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6FD20[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e80c0,0x400e8504,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40001824,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_6FF00[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400e8198,0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055410,0x40055458,0x400554a0,0x400554e8,0x40055530,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
s32 lbl_1_data_700E0[4][30] = {{0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40055018,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0},{0x40001824,0x400555ac,0x400555f4,0x4005563c,0x40055684,0x400556cc,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0,0x0}};
Ent2B3758 lbl_1_data_702C0[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a89bc,0x40052338},{FILE_env_common,0x0,0x400a9440,0x4005233c},{FILE_env_common,0x0,0x400a8a94,0x40052340},{FILE_env_common,0x0,0x400a9440,0x40052344},{FILE_env_common,0x0,0x400a8cd4,0x40052348},{FILE_env_controller,0x0,0x40054348,0x4005234c},{FILE_env_common,0x0,0x400a9034,0x40052350},{FILE_env_common,0x0,0x400a9488,0x40052354},{FILE_env_common,0x0,0x400a8cd4,0x40052358},{FILE_env_controller,0x0,0x40054348,0x4005235c},{FILE_env_common,0x0,0x400a94d0,0x40052360},{FILE_env_common,0x0,0x400a9488,0x40052364},{FILE_env_controller,0x0,0x40054348,0x40052368},{FILE_env_common,0x0,0x400a9440,0x4005236c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8e3c,0x400e7280},{FILE_env_common,0x0,0x400a8e84,0x400e7284},{FILE_env_common,0x0,0x400a8ecc,0x400e7288},{FILE_env_common,0x0,0x400a8e84,0x400e728c},{FILE_env_common,0x0,0x400a8d1c,0x400e7290},{FILE_env_controller,0x0,0x40054348,0x400e7294},{FILE_env_common,0x0,0x400a8ecc,0x400e7298},{FILE_env_common,0x0,0x400a8fec,0x400e729c},{FILE_env_common,0x0,0x400a8d1c,0x400e72a0},{FILE_env_controller,0x0,0x40054348,0x400e72a4},{FILE_env_common,0x0,0x400a8f14,0x400e72a8},{FILE_env_common,0x0,0x400a8fec,0x400e72ac},{FILE_env_controller,0x0,0x40054348,0x400e72b0},{FILE_env_common,0x0,0x400a8e84,0x400e72b4},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8310,0x400001c0},{FILE_env_common,0x0,0x400a84c0,0x400001c4},{FILE_env_common,0x0,0x400a83e8,0x400001c8},{FILE_env_common,0x0,0x400a84c0,0x400001cc},{FILE_env_common,0x0,0x400a8598,0x400001d0},{FILE_env_controller,0x0,0x40054348,0x400001d4},{FILE_env_common,0x0,0x400a83e8,0x400001d8},{FILE_env_common,0x0,0x400a8478,0x400001dc},{FILE_env_common,0x0,0x400a8598,0x400001e0},{FILE_env_controller,0x0,0x40054348,0x400001e4},{FILE_env_common,0x0,0x400a8430,0x400001e8},{FILE_env_common,0x0,0x400a8478,0x400001ec},{FILE_env_controller,0x0,0x40054348,0x400001f0},{FILE_env_common,0x0,0x400a84c0,0x400001f4},{FILE_env_controller,0x0,0x400013e0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_70860[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a89bc,0x40052338},{FILE_env_common,0x0,0x400a9440,0x4005233c},{FILE_env_common,0x0,0x400a8a94,0x40052340},{FILE_env_common,0x0,0x400a9440,0x40052344},{FILE_env_common,0x0,0x400a8cd4,0x40052348},{FILE_env_controller,0x0,0x40054348,0x4005234c},{FILE_env_common,0x0,0x400a9034,0x40052350},{FILE_env_common,0x0,0x400a9488,0x40052354},{FILE_env_common,0x0,0x400a8cd4,0x40052358},{FILE_env_controller,0x0,0x40054348,0x4005235c},{FILE_env_common,0x0,0x400a94d0,0x40052360},{FILE_env_common,0x0,0x400a9488,0x40052364},{FILE_env_controller,0x0,0x40054348,0x40052368},{FILE_env_common,0x0,0x400a9440,0x4005236c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8e3c,0x400e7280},{FILE_env_common,0x0,0x400a8e84,0x400e7284},{FILE_env_common,0x0,0x400a8ecc,0x400e7288},{FILE_env_common,0x0,0x400a8e84,0x400e728c},{FILE_env_common,0x0,0x400a8cd4,0x400e7290},{FILE_env_controller,0x0,0x40054348,0x400e7294},{FILE_env_common,0x0,0x400a8ecc,0x400e7298},{FILE_env_common,0x0,0x400a8fec,0x400e729c},{FILE_env_common,0x0,0x400a8cd4,0x400e72a0},{FILE_env_controller,0x0,0x40054348,0x400e72a4},{FILE_env_common,0x0,0x400a8f14,0x400e72a8},{FILE_env_common,0x0,0x400a8fec,0x400e72ac},{FILE_env_controller,0x0,0x40054348,0x400e72b0},{FILE_env_common,0x0,0x400a8e84,0x400e72b4},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8310,0x400001c0},{FILE_env_common,0x0,0x400a84c0,0x400001c4},{FILE_env_common,0x0,0x400a83e8,0x400001c8},{FILE_env_common,0x0,0x400a84c0,0x400001cc},{FILE_env_common,0x0,0x400a8550,0x400001d0},{FILE_env_controller,0x0,0x40054348,0x400001d4},{FILE_env_common,0x0,0x400a83e8,0x400001d8},{FILE_env_common,0x0,0x400a8478,0x400001dc},{FILE_env_common,0x0,0x400a8550,0x400001e0},{FILE_env_controller,0x0,0x40054348,0x400001e4},{FILE_env_common,0x0,0x400a8430,0x400001e8},{FILE_env_common,0x0,0x400a8478,0x400001ec},{FILE_env_controller,0x0,0x40054348,0x400001f0},{FILE_env_common,0x0,0x400a84c0,0x400001f4},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_70E00[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8a4c,0x400522b8},{FILE_env_controller,0x0,0x40054348,0x400522bc},{FILE_env_common,0x0,0x400a9440,0x400522c0},{FILE_env_controller,0x0,0x40054390,0x400522c4},{FILE_env_common,0x0,0x400a9488,0x400522c8},{FILE_env_common,0x0,0x400a8a4c,0x400522cc},{FILE_env_controller,0x0,0x40054348,0x400522d0},{FILE_env_common,0x0,0x400a94d0,0x400522d4},{FILE_env_controller,0x0,0x40054390,0x400522d8},{FILE_env_common,0x0,0x400a9034,0x400522dc},{FILE_env_common,0x0,0x400a8a4c,0x40052308},{FILE_env_common,0x0,0x400a89bc,0x400522e0},{FILE_env_common,0x0,0x400a9488,0x400522e4},{FILE_env_common,0x0,0x400a94d0,0x400522e8},{FILE_env_common,0x0,0x400a9440,0x400522ec},{FILE_env_common,0x0,0x400a9034,0x400522f0},{FILE_env_common,0x0,0x400a8a94,0x400522f4},{FILE_env_common,0x0,0x400a8a04,0x400522f8},{FILE_env_common,0x0,0x400a8cd4,0x400522fc},{FILE_env_controller,0x0,0x40054348,0x40052300},{FILE_env_controller,0x0,0x40055748,0x40052304},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8df4,0x400e7200},{FILE_env_controller,0x0,0x40054348,0x400e7204},{FILE_env_common,0x0,0x400a8e84,0x400e7208},{FILE_env_controller,0x0,0x40054390,0x400e720c},{FILE_env_common,0x0,0x400a8fec,0x400e7210},{FILE_env_common,0x0,0x400a8df4,0x400e7214},{FILE_env_controller,0x0,0x40054348,0x400e7218},{FILE_env_common,0x0,0x400a8ecc,0x400e721c},{FILE_env_controller,0x0,0x40054390,0x400e7220},{FILE_env_common,0x0,0x400a8f14,0x400e7224},{FILE_env_common,0x0,0x400a8df4,0x400e7250},{FILE_env_common,0x0,0x400a8e3c,0x400e7228},{FILE_env_common,0x0,0x400a8fec,0x400e722c},{FILE_env_common,0x0,0x400a8f14,0x400e7230},{FILE_env_common,0x0,0x400a8e84,0x400e7234},{FILE_env_common,0x0,0x400a8ecc,0x400e7238},{FILE_env_common,0x0,0x400a8ecc,0x400e723c},{FILE_env_common,0x0,0x400a8fa4,0x400e7240},{FILE_env_common,0x0,0x400a8d1c,0x400e7244},{FILE_env_controller,0x0,0x40054348,0x400e7248},{FILE_env_common,0x0,0x400a8e3c,0x400e724c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a82c8,0x40000140},{FILE_env_controller,0x0,0x40054348,0x40000144},{FILE_env_common,0x0,0x400a8478,0x40000148},{FILE_env_controller,0x0,0x40054390,0x4000014c},{FILE_env_common,0x0,0x400a84c0,0x40000150},{FILE_env_common,0x0,0x400a82c8,0x40000154},{FILE_env_controller,0x0,0x40054348,0x40000158},{FILE_env_common,0x0,0x400a8430,0x4000015c},{FILE_env_controller,0x0,0x40054390,0x40000160},{FILE_env_common,0x0,0x400a83e8,0x40000164},{FILE_env_common,0x0,0x400a82c8,0x40000190},{FILE_env_common,0x0,0x400a8310,0x40000168},{FILE_env_common,0x0,0x400a8478,0x4000016c},{FILE_env_common,0x0,0x400a8430,0x40000170},{FILE_env_common,0x0,0x400a84c0,0x40000174},{FILE_env_common,0x0,0x400a83e8,0x40000178},{FILE_env_common,0x0,0x400a83e8,0x4000017c},{FILE_env_common,0x0,0x400a8358,0x40000180},{FILE_env_common,0x0,0x400a8598,0x40000184},{FILE_env_controller,0x0,0x40054348,0x40000188},{FILE_env_controller,0x0,0x40000cb4,0x4000018c},{FILE_env_controller,0x0,0x400014b8,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_713A0[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8a4c,0x400522b8},{FILE_env_controller,0x0,0x40054348,0x400522bc},{FILE_env_common,0x0,0x400a9440,0x400522c0},{FILE_env_controller,0x0,0x40054390,0x400522c4},{FILE_env_common,0x0,0x400a9488,0x400522c8},{FILE_env_common,0x0,0x400a8a4c,0x400522cc},{FILE_env_controller,0x0,0x40054348,0x400522d0},{FILE_env_common,0x0,0x400a94d0,0x400522d4},{FILE_env_controller,0x0,0x40054390,0x400522d8},{FILE_env_common,0x0,0x400a9034,0x400522dc},{FILE_env_common,0x0,0x400a8a4c,0x40052308},{FILE_env_common,0x0,0x400a89bc,0x400522e0},{FILE_env_common,0x0,0x400a8a94,0x4005230c},{FILE_env_common,0x0,0x400a8a04,0x40052310},{FILE_env_common,0x0,0x400a8cd4,0x40052314},{FILE_env_controller,0x0,0x40054348,0x40052318},{FILE_env_controller,0x0,0x40055748,0x4005231c},{FILE_env_common,0x0,0x400a8cd4,0x40052320},{FILE_env_controller,0x0,0x40054348,0x40052324},{FILE_env_common,0x0,0x400a8a94,0x40052328},{FILE_env_common,0x0,0x400a8cd4,0x4005232c},{FILE_env_controller,0x0,0x40054348,0x40052330},{FILE_env_common,0x0,0x400a94d0,0x40052334},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8df4,0x400e7200},{FILE_env_controller,0x0,0x40054348,0x400e7204},{FILE_env_common,0x0,0x400a8e84,0x400e7208},{FILE_env_controller,0x0,0x40054390,0x400e720c},{FILE_env_common,0x0,0x400a8fec,0x400e7210},{FILE_env_common,0x0,0x400a8df4,0x400e7214},{FILE_env_controller,0x0,0x40054348,0x400e7218},{FILE_env_common,0x0,0x400a8ecc,0x400e721c},{FILE_env_controller,0x0,0x40054390,0x400e7220},{FILE_env_common,0x0,0x400a8f14,0x400e7224},{FILE_env_common,0x0,0x400a8df4,0x400e7250},{FILE_env_common,0x0,0x400a8e3c,0x400e7228},{FILE_env_common,0x0,0x400a8ecc,0x400e7254},{FILE_env_common,0x0,0x400a8fa4,0x400e7258},{FILE_env_common,0x0,0x400a8d1c,0x400e725c},{FILE_env_controller,0x0,0x40054348,0x400e7260},{FILE_env_common,0x0,0x400a8e3c,0x400e7264},{FILE_env_common,0x0,0x400a8d1c,0x400e7268},{FILE_env_controller,0x0,0x40054348,0x400e726c},{FILE_env_common,0x0,0x400a8ecc,0x400e7270},{FILE_env_common,0x0,0x400a8d1c,0x400e7274},{FILE_env_controller,0x0,0x40054348,0x400e7278},{FILE_env_common,0x0,0x400a8f14,0x400e727c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a82c8,0x40000140},{FILE_env_controller,0x0,0x40054348,0x40000144},{FILE_env_common,0x0,0x400a8478,0x40000148},{FILE_env_controller,0x0,0x40054390,0x4000014c},{FILE_env_common,0x0,0x400a84c0,0x40000150},{FILE_env_common,0x0,0x400a82c8,0x40000154},{FILE_env_controller,0x0,0x40054348,0x40000158},{FILE_env_common,0x0,0x400a8430,0x4000015c},{FILE_env_controller,0x0,0x40054390,0x40000160},{FILE_env_common,0x0,0x400a83e8,0x40000164},{FILE_env_common,0x0,0x400a82c8,0x400e7250},{FILE_env_common,0x0,0x400a8310,0x40000168},{FILE_env_common,0x0,0x400a83e8,0x40000194},{FILE_env_common,0x0,0x400a8358,0x40000198},{FILE_env_common,0x0,0x400a8598,0x4000019c},{FILE_env_controller,0x0,0x40054348,0x400001a0},{FILE_env_controller,0x0,0x40000cb4,0x400001a4},{FILE_env_common,0x0,0x400a8598,0x400001a8},{FILE_env_controller,0x0,0x40054348,0x400001ac},{FILE_env_common,0x0,0x400a83e8,0x400001b0},{FILE_env_common,0x0,0x400a8598,0x400001b4},{FILE_env_controller,0x0,0x40054348,0x400001b8},{FILE_env_common,0x0,0x400a8430,0x400001bc},{FILE_env_controller,0x0,0x400014b8,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_71940[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8a4c,0x400522b8},{FILE_env_controller,0x0,0x40054348,0x400522bc},{FILE_env_common,0x0,0x400a9440,0x400522c0},{FILE_env_controller,0x0,0x40054390,0x400522c4},{FILE_env_common,0x0,0x400a9488,0x400522c8},{FILE_env_common,0x0,0x400a8a4c,0x400522cc},{FILE_env_controller,0x0,0x40054348,0x400522d0},{FILE_env_common,0x0,0x400a94d0,0x400522d4},{FILE_env_controller,0x0,0x40054390,0x400522d8},{FILE_env_common,0x0,0x400a9034,0x400522dc},{FILE_env_common,0x0,0x400a8a4c,0x40052308},{FILE_env_common,0x0,0x400a89bc,0x400522e0},{FILE_env_common,0x0,0x400a9488,0x400522e4},{FILE_env_common,0x0,0x400a94d0,0x400522e8},{FILE_env_common,0x0,0x400a9440,0x400522ec},{FILE_env_common,0x0,0x400a9034,0x400522f0},{FILE_env_common,0x0,0x400a8a94,0x400522f4},{FILE_env_common,0x0,0x400a8a04,0x400522f8},{FILE_env_common,0x0,0x400a8cd4,0x400522fc},{FILE_env_controller,0x0,0x40054348,0x40052300},{FILE_env_controller,0x0,0x40055748,0x40052304},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8df4,0x400e7200},{FILE_env_controller,0x0,0x40054348,0x400e7204},{FILE_env_common,0x0,0x400a8e84,0x400e7208},{FILE_env_controller,0x0,0x40054390,0x400e720c},{FILE_env_common,0x0,0x400a8fec,0x400e7210},{FILE_env_common,0x0,0x400a8df4,0x400e7214},{FILE_env_controller,0x0,0x40054348,0x400e7218},{FILE_env_common,0x0,0x400a8ecc,0x400e721c},{FILE_env_controller,0x0,0x40054390,0x400e7220},{FILE_env_common,0x0,0x400a8f14,0x400e7224},{FILE_env_common,0x0,0x400a8df4,0x400e7250},{FILE_env_common,0x0,0x400a8e3c,0x400e7228},{FILE_env_common,0x0,0x400a8fec,0x400e722c},{FILE_env_common,0x0,0x400a8f14,0x400e7230},{FILE_env_common,0x0,0x400a8e84,0x400e7234},{FILE_env_common,0x0,0x400a8ecc,0x400e7238},{FILE_env_common,0x0,0x400a8ecc,0x400e723c},{FILE_env_common,0x0,0x400a8fa4,0x400e7240},{FILE_env_common,0x0,0x400a8cd4,0x400e7244},{FILE_env_controller,0x0,0x40054348,0x400e7248},{FILE_env_common,0x0,0x400a8e3c,0x400e724c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a82c8,0x40000140},{FILE_env_controller,0x0,0x40054348,0x40000144},{FILE_env_common,0x0,0x400a8478,0x40000148},{FILE_env_controller,0x0,0x40054390,0x4000014c},{FILE_env_common,0x0,0x400a84c0,0x40000150},{FILE_env_common,0x0,0x400a82c8,0x40000154},{FILE_env_controller,0x0,0x40054348,0x40000158},{FILE_env_common,0x0,0x400a8430,0x4000015c},{FILE_env_controller,0x0,0x40054390,0x40000160},{FILE_env_common,0x0,0x400a83e8,0x40000164},{FILE_env_common,0x0,0x400a8310,0x40000168},{FILE_env_common,0x0,0x400a82c8,0x40000190},{FILE_env_common,0x0,0x400a8478,0x4000016c},{FILE_env_common,0x0,0x400a8430,0x40000170},{FILE_env_common,0x0,0x400a84c0,0x40000174},{FILE_env_common,0x0,0x400a83e8,0x40000178},{FILE_env_common,0x0,0x400a83e8,0x4000017c},{FILE_env_common,0x0,0x400a8358,0x40000180},{FILE_env_common,0x0,0x400a8550,0x40000184},{FILE_env_controller,0x0,0x40054348,0x40000188},{FILE_env_controller,0x0,0x40000cb4,0x4000018c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
Ent2B3758 lbl_1_data_71EE0[4][30] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8a4c,0x400522b8},{FILE_env_controller,0x0,0x40054348,0x400522bc},{FILE_env_common,0x0,0x400a9440,0x400522c0},{FILE_env_controller,0x0,0x40054390,0x400522c4},{FILE_env_common,0x0,0x400a9488,0x400522c8},{FILE_env_common,0x0,0x400a8a4c,0x400522cc},{FILE_env_controller,0x0,0x40054348,0x400522d0},{FILE_env_common,0x0,0x400a94d0,0x400522d4},{FILE_env_controller,0x0,0x40054390,0x400522d8},{FILE_env_common,0x0,0x400a9034,0x400522dc},{FILE_env_common,0x0,0x400a8a4c,0x40052308},{FILE_env_common,0x0,0x400a89bc,0x400522e0},{FILE_env_common,0x0,0x400a8a94,0x4005230c},{FILE_env_common,0x0,0x400a8a04,0x40052310},{FILE_env_common,0x0,0x400a8cd4,0x40052314},{FILE_env_controller,0x0,0x40054348,0x40052318},{FILE_env_controller,0x0,0x40055748,0x4005231c},{FILE_env_common,0x0,0x400a8cd4,0x40052320},{FILE_env_controller,0x0,0x40054348,0x40052324},{FILE_env_common,0x0,0x400a8a94,0x40052328},{FILE_env_common,0x0,0x400a8cd4,0x4005232c},{FILE_env_controller,0x0,0x40054348,0x40052330},{FILE_env_common,0x0,0x400a94d0,0x40052334},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8df4,0x400e7200},{FILE_env_controller,0x0,0x40054348,0x400e7204},{FILE_env_common,0x0,0x400a8e84,0x400e7208},{FILE_env_controller,0x0,0x40054390,0x400e720c},{FILE_env_common,0x0,0x400a8fec,0x400e7210},{FILE_env_common,0x0,0x400a8df4,0x400e7214},{FILE_env_controller,0x0,0x40054348,0x400e7218},{FILE_env_common,0x0,0x400a8ecc,0x400e721c},{FILE_env_controller,0x0,0x40054390,0x400e7220},{FILE_env_common,0x0,0x400a8f14,0x400e7224},{FILE_env_common,0x0,0x400a8df4,0x400e7250},{FILE_env_common,0x0,0x400a8e3c,0x400e7228},{FILE_env_common,0x0,0x400a8ecc,0x400e7254},{FILE_env_common,0x0,0x400a8fa4,0x400e7258},{FILE_env_common,0x0,0x400a8cd4,0x400e725c},{FILE_env_controller,0x0,0x40054348,0x400e7260},{FILE_env_common,0x0,0x400a8e3c,0x400e7264},{FILE_env_common,0x0,0x400a8cd4,0x400e7268},{FILE_env_controller,0x0,0x40054348,0x400e726c},{FILE_env_common,0x0,0x400a8ecc,0x400e7270},{FILE_env_common,0x0,0x400a8cd4,0x400e7274},{FILE_env_controller,0x0,0x40054348,0x400e7278},{FILE_env_common,0x0,0x400a8f14,0x400e727c},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a82c8,0x40000140},{FILE_env_controller,0x0,0x40054348,0x40000144},{FILE_env_common,0x0,0x400a8478,0x40000148},{FILE_env_controller,0x0,0x40054390,0x4000014c},{FILE_env_common,0x0,0x400a84c0,0x40000150},{FILE_env_common,0x0,0x400a82c8,0x40000154},{FILE_env_controller,0x0,0x40054348,0x40000158},{FILE_env_common,0x0,0x400a8430,0x4000015c},{FILE_env_controller,0x0,0x40054390,0x40000160},{FILE_env_common,0x0,0x400a83e8,0x40000164},{FILE_env_common,0x0,0x400a82c8,0x400e7250},{FILE_env_common,0x0,0x400a8310,0x40000168},{FILE_env_common,0x0,0x400a83e8,0x40000194},{FILE_env_common,0x0,0x400a8358,0x40000198},{FILE_env_common,0x0,0x400a8550,0x4000019c},{FILE_env_controller,0x0,0x40054348,0x400001a0},{FILE_env_controller,0x0,0x40000cb4,0x400001a4},{FILE_env_common,0x0,0x400a8550,0x400001a8},{FILE_env_controller,0x0,0x40054348,0x400001ac},{FILE_env_common,0x0,0x400a83e8,0x400001b0},{FILE_env_common,0x0,0x400a8550,0x400001b4},{FILE_env_controller,0x0,0x40054348,0x400001b8},{FILE_env_common,0x0,0x400a8430,0x400001bc},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}}};
static Ent2B3758 voice_2B[4][2] = {{{0x0,0x0,0x0,0x0},{0x0,0x0,0x0,0x0}},{{FILE_env_common,0x0,0x400a8b24,0x400522ac},{FILE_env_common,0x0,0x400a8b24,0x400522a8}},{{FILE_env_common,0x0,0x400a8b24,0x400e71f4},{FILE_env_common,0x0,0x400a8b24,0x400e71f0}},{{FILE_env_common,0x0,0x400a8358,0x40000134},{FILE_env_common,0x0,0x400a8358,0x40000130}}};
s32 lbl_1_data_724E0[2] = {0x40054490, 0x40054448};
static s32 lbl_1_data_724E8[4][4] = {{0x0, 0x0, 0x0, 0x0}, {0x400544d8, 0x40054400, 0x40054400, 0x40054448}, {0x400e87d4, 0x400e85dc, 0x40054448, 0x40054448}, {0x40000e8c, 0x40000d24, 0x40000dfc, 0x40000d6c}};
static s32 title_2B[4] = {0x0, 0x40052374, 0x400e72b8, 0x40052374};
static s32 extra_2B[4] = {0x0, 0x40055820, 0x0, 0x400018fc};
#pragma explicit_zero_data reset

void *CursorFrame_New(void *, s32);
void CursorFrame_SetKind(void *, s32);
s32 PadManager_IsMotorEnabled(void);

#pragma cplusplus on
struct Screen2B3758 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
/* Builds the panel that shows how to hold the controller. */
extern "C" void ControllerNotice_Build(void *self_) {
    Self2B3758 *self = (Self2B3758 *)self_;
    s32 side;
    s32 k;

    Screen_AttachNode(self->win, self);
    Pane_SetRoot(self->win, 0);
    Pane_SetPosXY(self->win, 0.0f, 0.0f);
    self->cursor = Screen_CreatePanel(self->win, 0);
    Pane_SetRoot(self->cursor, 0);
    ((Screen2B3758 *)self->cursor)->vf3C(443.0f, 430.0f);
    {
        s16 *p = Layout_GetPlace(FILE_env_controller, 0x40052370);
        Pane_SetPosXY(self->cursor, p[0], p[1]);
    }
    self->list = SurfBuilder_Create(0x40);
    if (self->quick) {
        for (k = 0; *(const s32 *)&first_2B[k] != 0; k++) {
            SurfBuilder_AddFromFile(self->list, FILE_env_controller, first_2B[k]);
        }
        if (self->type == 0) {
            SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x40054278);
        } else {
            SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400542C0);
        }
        if (self->kind == 2) {
            SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400E866C);
            SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400E8624);
            SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400E86B4);
        }
    }
    if (self->kind == 3) {
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x40000C6C);
    } else if (self->kind == 2) {
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400E7DB4);
    } else {
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400540C8);
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x40054110);
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x40054158);
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400541A0);
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x400541E8);
        SurfBuilder_AddFromFile(self->list, FILE_env_controller, 0x40054230);
    }
    if (!self->quick) {
        SurfBuilder_AddFromFileAtPlace(self->list, voice_2B[self->kind][self->type].id,
            voice_2B[self->voice][self->type].text, FILE_env_controller,
                    voice_2B[self->voice][self->type].voice);
    }
    Screen_AttachNode(self->title, self->win);
    Pane_SetRoot(self->title, 0);
    Picture_SetData(self->title, SurfBuilder_Build(self->list, 1));
    if (!self->quick) {
        if (self->type == 0) {
            s16 *p;
            self->mark[0] = Screen_CreateButtonIcon(self->win, 1);
            Pane_SetRoot(self->mark[0], 0);
            p = Layout_GetPlace(FILE_env_controller, 0x400522A4);
            Pane_SetPosXY(self->mark[0], p[0], p[1]);
        } else {
            s16 *p;
            self->mark[0] = Screen_CreateButtonIcon(self->win, 0);
            Pane_SetRoot(self->mark[0], 0);
            p = Layout_GetPlace(FILE_env_controller, 0x400522A0);
            Pane_SetPosXY(self->mark[0], p[0], p[1]);
        }
    }
    {
        s16 *p;
        self->mark[1] = Screen_CreateButtonIcon(self->win, 4);
        Pane_SetRoot(self->mark[1], 0);
        p = Layout_GetPlace(FILE_env_controller, 0x400522B0);
        Pane_SetPosXY(self->mark[1], p[0], p[1]);
        self->mark[2] = Screen_CreateButtonIcon(self->win, 5);
        Pane_SetRoot(self->mark[2], 0);
        p = Layout_GetPlace(FILE_env_controller, 0x400522B4);
        Pane_SetPosXY(self->mark[2], p[0], p[1]);
    }
    for (side = 0; side < 2; side++) {
        Screen_AttachNode(self->side[side].head, self->win);
        Pane_SetRoot(self->side[side].head, 0);
        if (self->single == 0) {
            self->side[side].list0 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_6F780[self->kind][k] != 0; k++) {
                SurfBuilder_AddFromFile(self->side[side].list0, FILE_env_controller, lbl_1_data_6F780[self->kind][k]);
            }
            Screen_AttachNode(self->side[side].spr0, self->side[side].head);
            Pane_SetRoot(self->side[side].spr0, 0);
            Picture_SetData(self->side[side].spr0, SurfBuilder_Build(self->side[side].list0, 1));
            self->side[side].list1 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_6FD20[self->kind][k] != 0; k++) {
                SurfBuilder_AddFromFile(self->side[side].list1, FILE_env_controller, lbl_1_data_6FD20[self->kind][k]);
            }
            Screen_AttachNode(self->side[side].spr1, self->side[side].head);
            Pane_SetRoot(self->side[side].spr1, 0);
            Picture_SetData(self->side[side].spr1, SurfBuilder_Build(self->side[side].list1, 1));
            self->side[side].list2 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_702C0[self->kind][k].text != 0; k++) {
                if (lbl_1_data_702C0[self->kind][k].voice) {
                    SurfBuilder_AddFromFileAtPlace(self->side[side].list2, lbl_1_data_702C0[self->kind][k].id,
                        lbl_1_data_702C0[self->kind][k].text, FILE_env_controller,
                        lbl_1_data_702C0[self->kind][k].voice);
                } else {
                    SurfBuilder_AddFromFile(self->side[side].list2, lbl_1_data_702C0[self->kind][k].id, lbl_1_data_702C0[self->kind][k].text);
                }
            }
            Screen_AttachNode(self->side[side].spr2, self->side[side].head);
            Pane_SetRoot(self->side[side].spr2, 0);
            Picture_SetData(self->side[side].spr2, SurfBuilder_Build(self->side[side].list2, 1));
            self->side[side].list3 = SurfBuilder_Create(0x40);
            for (k = 0; *(const s32 *)&lbl_1_data_70860[self->kind][k].text != 0; k++) {
                if (lbl_1_data_70860[self->kind][k].voice) {
                    SurfBuilder_AddFromFileAtPlace(self->side[side].list3, lbl_1_data_70860[self->kind][k].id,
                        lbl_1_data_70860[self->kind][k].text, FILE_env_controller,
                        lbl_1_data_70860[self->kind][k].voice);
                } else {
                    SurfBuilder_AddFromFile(self->side[side].list3, lbl_1_data_70860[self->kind][k].id, lbl_1_data_70860[self->kind][k].text);
                }
            }
            Screen_AttachNode(self->side[side].spr3, self->side[side].head);
            Pane_SetRoot(self->side[side].spr3, 0);
            Picture_SetData(self->side[side].spr3, SurfBuilder_Build(self->side[side].list3, 1));
        } else {
            self->side[side].list0 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_6F960[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list0, FILE_env_controller, lbl_1_data_6F960[self->kind][k]);
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_6FB40[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list0, FILE_env_controller, lbl_1_data_6FB40[self->kind][k]);
                }
            }
            Screen_AttachNode(self->side[side].spr0, self->side[side].head);
            Pane_SetRoot(self->side[side].spr0, 0);
            Picture_SetData(self->side[side].spr0, SurfBuilder_Build(self->side[side].list0, 1));
            self->side[side].list1 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_6FF00[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list1, FILE_env_controller, lbl_1_data_6FF00[self->kind][k]);
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_700E0[self->kind][k] != 0; k++) {
                    SurfBuilder_AddFromFile(self->side[side].list1, FILE_env_controller, lbl_1_data_700E0[self->kind][k]);
                }
            }
            Screen_AttachNode(self->side[side].spr1, self->side[side].head);
            Pane_SetRoot(self->side[side].spr1, 0);
            Picture_SetData(self->side[side].spr1, SurfBuilder_Build(self->side[side].list1, 1));
            self->side[side].list2 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_70E00[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_70E00[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list2, lbl_1_data_70E00[self->kind][k].id,
                            lbl_1_data_70E00[self->kind][k].text, FILE_env_controller,
                            lbl_1_data_70E00[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list2, lbl_1_data_70E00[self->kind][k].id, lbl_1_data_70E00[self->kind][k].text);
                    }
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_713A0[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_713A0[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list2, lbl_1_data_713A0[self->kind][k].id,
                            lbl_1_data_713A0[self->kind][k].text, FILE_env_controller,
                            lbl_1_data_713A0[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list2, lbl_1_data_713A0[self->kind][k].id, lbl_1_data_713A0[self->kind][k].text);
                    }
                }
            }
            Screen_AttachNode(self->side[side].spr2, self->side[side].head);
            Pane_SetRoot(self->side[side].spr2, 0);
            Picture_SetData(self->side[side].spr2, SurfBuilder_Build(self->side[side].list2, 1));
            self->side[side].list3 = SurfBuilder_Create(0x40);
            if (side == 0) {
                for (k = 0; *(const s32 *)&lbl_1_data_71940[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_71940[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list3, lbl_1_data_71940[self->kind][k].id,
                            lbl_1_data_71940[self->kind][k].text, FILE_env_controller,
                            lbl_1_data_71940[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list3, lbl_1_data_71940[self->kind][k].id, lbl_1_data_71940[self->kind][k].text);
                    }
                }
            } else {
                for (k = 0; *(const s32 *)&lbl_1_data_71EE0[self->kind][k].text != 0; k++) {
                    if (lbl_1_data_71EE0[self->kind][k].voice) {
                        SurfBuilder_AddFromFileAtPlace(self->side[side].list3, lbl_1_data_71EE0[self->kind][k].id,
                            lbl_1_data_71EE0[self->kind][k].text, FILE_env_controller,
                            lbl_1_data_71EE0[self->kind][k].voice);
                    } else {
                        SurfBuilder_AddFromFile(self->side[side].list3, lbl_1_data_71EE0[self->kind][side].id, lbl_1_data_71EE0[self->kind][side].text);
                    }
                }
            }
            Screen_AttachNode(self->side[side].spr3, self->side[side].head);
            Pane_SetRoot(self->side[side].spr3, 0);
            Picture_SetData(self->side[side].spr3, SurfBuilder_Build(self->side[side].list3, 1));
        }
    }
    if (self->quick) {
        Screen_AttachNode(self->help, self->win);
        Pane_SetRoot(self->help, 0);
        Screen_AttachNode(self->caption, self->win);
        Pane_SetRoot(self->caption, 0);
        Picture_SetAutoPos(self->caption, 0);
        {
            s16 *p = Layout_GetPlace(FILE_env_controller, title_2B[self->kind]);
            Pane_SetPosXY(self->caption, p[0], p[1]);
        }
        ((Screen2B3758 *)self->caption)->vf10(self->kind != 1);
        if (self->kind != 2) {
            Screen_AttachNode(self->note, self->win);
            Pane_SetRoot(self->note, 0);
        }
        Screen_AttachNode(self->foot, self->win);
        Pane_SetRoot(self->foot, 0);
        if (extra_2B[self->kind] != 0) {
            Picture_Load(self->foot, FILE_env_controller, extra_2B[self->kind]);
        }
        Node_SetAlpha(self->foot, 0.5f);
        Engine_GetPad();
        ((Screen2B3758 *)self->foot)->vf10(PadManager_IsMotorEnabled() == 0);
        Screen_AttachNode(self->last, self->win);
        Pane_SetRoot(self->last, 0);
        Picture_Load(self->last, FILE_env_controller, 0x400557B4);
        Node_SetAlpha(self->last, 0.5f);
        ((Screen2B3758 *)self->last)->vf10(0);
        self->frame = CursorFrame_New(self->win, 0);
        Pane_SetRoot(self->frame, 0);
        CursorFrame_SetKind(self->frame, 2);
        CursorFrame_FitPictureFromFile(self->frame, FILE_env_controller, lbl_1_data_724E8[self->kind][self->sub], 1);
    }
}
#pragma cplusplus reset

extern void Panel_SetPalette(void *, s32);
#pragma cplusplus on

typedef struct ControlPanel {
    /* 0000 */ u8 pad0[0xE0];
    /* 00E0 */ s32 unkE0;
    /* 00E4 */ u8 unkE4;
    /* 00E5 */ u8 padE5[0x3];
    /* 00E8 */ u32 unkE8;
    /* 00EC */ s32 unkEC;
    /* 00F0 */ u8 padF0[0xF0];
    /* 01E0 */ void *unk1E0;
    /* 01E4 */ u8 pad1E4[0x11C];
    /* 0300 */ u8 obj300[0x520];
    /* 0820 */ u8 obj820[0x520];
    /* 0D40 */ u8 objD40[0x200];
    /* 0F40 */ u8 objF40[0x300];
    /* 1240 */ void *unk1240;
} ControlPanel;
extern "C" void ControlPanel_ShowLayout(u8 *arg0, s32 arg1) {
    if (arg1 == 0) {
        Panel_SetPalette(((ControlPanel *)arg0)->unk1E0, 3);
        if (((ControlPanel *)arg0)->unkE8 <= 1) {
            Picture_Load(((ControlPanel *)arg0)->objD40, FILE_env_controller, lbl_1_data_6F760[((u32)((ControlPanel *)arg0)->unkEC)][0]);
        }
        ((VObj2B485C *)(((ControlPanel *)arg0)->obj300))->vf10(1);
        ((VObj2B485C *)(((ControlPanel *)arg0)->obj820))->vf10(0);
    } else {
        Panel_SetPalette(((ControlPanel *)arg0)->unk1E0, 0);
        if (((ControlPanel *)arg0)->unkE8 <= 1) {
            Picture_Load(((ControlPanel *)arg0)->objD40, FILE_env_controller, lbl_1_data_6F760[((u32)((ControlPanel *)arg0)->unkEC)][1]);
        }
        ((VObj2B485C *)(((ControlPanel *)arg0)->obj300))->vf10(0);
        ((VObj2B485C *)(((ControlPanel *)arg0)->obj820))->vf10(1);
    }
}

#pragma cplusplus on
extern "C" void fn_1_2B457C(void *arg0, s32 arg1) {
    u8 *p = (u8 *)arg0;

    if (*(u32 *)(p + 0xE8) <= 1) {
        if (arg1 != 0) {
            if (*(s32 *)(p + 0xEC) == 3) {
                Picture_Load(p + 0xE40, FILE_env_common, 0x400A8550);
            } else {
                Picture_Load(p + 0xE40, FILE_env_common, 0x400A8CD4);
            }
        } else {
            if (*(s32 *)(p + 0xEC) == 3) {
                Picture_Load(p + 0xE40, FILE_env_common, 0x400A8598);
            } else {
                Picture_Load(p + 0xE40, FILE_env_common, 0x400A8D1C);
            }
        }
    }
    u8 *a = p + 0x500;
    u8 *b = p + 0x720;
    u8 *c = p + 0x610;
    s32 off = arg1 == 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        ((VObj2B485C *)a)->vf10(arg1);
        ((VObj2B485C *)b)->vf10(arg1);
        ((VObj2B485C *)c)->vf10(off);
        a += 0x520;
        b += 0x520;
        c += 0x520;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void ControlPanel_ShowRumble(u8 *arg0, s32 arg1) {
    if (((ControlPanel *)arg0)->unkE8 <= 1) {
        if (arg1 != 0) {
            Picture_Load(((ControlPanel *)arg0)->objF40, FILE_env_controller, lbl_1_data_724E0[1]);
        } else {
            Picture_Load(((ControlPanel *)arg0)->objF40, FILE_env_controller, lbl_1_data_724E0[0]);
        }
    }
}

void ControlPanel_SelectNextOption(u8 *arg0) {
    s32 mode;
    ((ControlPanel *)arg0)->unkE0 += 1;
    if (((ControlPanel *)arg0)->unkE0 > 3) {
        ((ControlPanel *)arg0)->unkE0 = 0;
    }
    mode = ((ControlPanel *)arg0)->unkEC;
    if (mode == 1 && ((ControlPanel *)arg0)->unkE0 == 2) {
        ((ControlPanel *)arg0)->unkE0 = 3;
    } else if (mode == 2 && ((ControlPanel *)arg0)->unkE0 == 3) {
        ((ControlPanel *)arg0)->unkE0 = 0;
    }
    if (((ControlPanel *)arg0)->unkE4 == 0) return;
    CursorFrame_FitPictureFromFile(((ControlPanel *)arg0)->unk1240, FILE_env_controller,
        lbl_1_data_724E8[((ControlPanel *)arg0)->unkEC][((ControlPanel *)arg0)->unkE0], 1);
}

void ControlPanel_SelectPrevOption(u8 *arg0) {
    s32 *p = (s32 *)((u8 *)&((ControlPanel *)arg0)->unkE0);
    *p -= 1;
    if (*p < 0) {
        *p = 3;
    }
    if (((ControlPanel *)arg0)->unkEC == 1 && *p == 2) {
        *p = 1;
    } else if (((ControlPanel *)arg0)->unkEC == 2 && *p == 3) {
        *p = 2;
    }
    if (((ControlPanel *)arg0)->unkE4 != 0) {
        CursorFrame_FitPictureFromFile(((ControlPanel *)arg0)->unk1240, FILE_env_controller, lbl_1_data_724E8[((ControlPanel *)arg0)->unkEC][*p], 1);
    }
}

s32 ControlPanel_ResetOption(u8 *arg0) {
    ((ControlPanel *)arg0)->unkE0 = 0;
    if (((ControlPanel *)arg0)->unkE4 == 0) {
        return;
    }
    return CursorFrame_FitPictureFromFile(((ControlPanel *)arg0)->unk1240, FILE_env_controller, lbl_1_data_724E8[((ControlPanel *)arg0)->unkEC][0], 1);
}

#pragma cplusplus on
extern "C" void fn_1_2B485C(u8 *arg0) {
    if ((*(u8 *)(arg0 + 0x1164) >> 6) & 1) {
        ((VObj2B485C *)(arg0 + 0x1040))->vf10(0);
    } else {
        Engine_GetPad();
        ((VObj2B485C *)(arg0 + 0x1040))->vf10(PadManager_IsMotorEnabled() == 0);
    }
}
#pragma cplusplus reset
extern void Player_Unpack(void *, void *);
void *ControlPanel_GetOption(void *arg0) {
    return M2C_FIELD(arg0, void **, 0xE0);
}

void Player_UnpackWithRosterEntry(u8 *arg0, const Bits2B60C8 *arg1, void *arg2) {
    u32 v;
    Player_Unpack(arg0, arg2);
    v = arg1->mode;
    if (v > 2) {
        v = 2;
    }
    ((Player *)arg0)->level = v;
    if (arg1->flag12) {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag13) {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag14) {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag15) {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 0);
    }
    Traits_SetPitcherRole(arg0 + 0x7C, (void *)arg1->val16);
}

/* Opens the packed record of a player into the one the game works with. */
void Player_Unpack(void *dst, void *srcAddr) {
    extern unsigned int PackedPlayer_GetFace(PackedPlayer *);
    extern u16 PackedPlayer_GetId(void *);
    extern void Player_SetId(void *, void *);
    extern char *PackedPlayer_GetSavedName(char *);
    extern char *PackedPlayer_GetLastName(char *);
    extern char *PackedPlayer_GetFirstName(char *);
    extern u32 fn_1_2B5910(u32 *);
    extern void fn_1_779E0(void *, u32);
    extern u32 fn_1_2B591C(u32 *);
    extern u32 fn_1_2B5928(u32 *);
    extern u32 PackedPlayer_GetOrigin(PackedPlayer *);
    extern u32 fn_1_2B5940(Bits50 *);
    extern void fn_1_779F4(void *, u8);
    extern u8 PackedPlayer_GetRecordTeam(PackedPlayer *);
    extern void Player_SetRecordTeam(void *, u8);
    extern u32 PackedPlayer_GetUniformNumber(PackedPlayer *);
    extern u32 PackedPlayer_GetSkinColor(PackedPlayer *);
    extern void Player_SetSkinColor(void *, u32);
    extern u32 PackedPlayer_GetBatType(PackedPlayer *);
    extern void Player_SetBatType(void *, u32);
    extern u32 PackedPlayer_GetGloveColor(PackedPlayer *);
    extern void Player_SetGloveColor(void *, u32);
    extern u32 PackedPlayer_GetAccessory1(PackedPlayer *);
    extern void Player_SetAccessory1(void *, u32);
    extern u32 PackedPlayer_GetAccessory2(PackedPlayer *);
    extern void Player_SetAccessory2(void *, u32);
    extern u32 fn_1_2B59A0(W54Lo *);
    extern void fn_1_779FC(void *, u32);
    extern u32 PackedPlayer_GetBattingForm(PackedPlayer *);
    extern void Player_SetBattingForm(void *, u16);
    extern u32 PackedPlayer_GetPitchingForm(PackedPlayer *);
    extern void Player_SetPitchingForm(void *, u16);
    extern u32 PackedPlayer_GetMainPosition(u8 *);
    extern void Player_SetMainPosition(void *, u8);
    extern u8 PackedPlayer_GetAptitude(void *, s32);
    extern u32 PackedPlayer_GetRoleAptitude(void *, u32);
    extern void Player_SetRoleAptitude(void *, u32, u32);
    extern u32 PackedPlayer_GetBattingSide(u8 *);
    extern void Player_SetBattingSide(void *, u8);
    extern u32 PackedPlayer_GetThrowingHand(u8 *);
    extern void Player_SetThrowingHand(void *, u8);
    extern s8 PackedPlayer_GetInjuryTrait(PackedPlayer *);
    extern void Player_SetInjuryTrait(void *, s8);
    extern u32 PackedPlayer_GetTrajectory(u8 *);
    extern void Player_SetTrajectory(void *, u8);
    extern u32 PackedPlayer_GetContact(u8 *);
    extern void Player_SetContact(void *, u32);
    extern u32 PackedPlayer_GetPower(u8 *);
    extern u32 PackedPlayer_GetRunSpeed(u8 *);
    extern void Player_SetRunSpeed(void *, u32);
    extern u32 PackedPlayer_GetArmStrength(u8 *);
    extern void Player_SetArmStrength(void *, u32);
    extern u32 PackedPlayer_GetFielding(u8 *);
    extern void Player_SetFielding(void *, u32);
    extern u32 PackedPlayer_GetErrorResistance(u8 *);
    extern void Player_SetErrorResistance(void *, u32);
    extern s8 PackedPlayer_GetConsistencyTrait(PackedPlayer *);
    extern void Player_SetConsistencyTrait(u8 *, s8);
    extern s8 PackedPlayer_GetVersusLeftyTrait(PackedPlayer *);
    extern void Player_SetVersusLeftyTrait(void *, s8);
    extern s8 PackedPlayer_GetClutchTrait(PackedPlayer *);
    extern void Player_SetClutchTrait(void *, s8);
    extern s8 PackedPlayer_GetTableSetterTrait(PackedPlayer *);
    extern void Player_SetTableSetterTrait(void *, s8);
    extern s8 PackedPlayer_GetTeamMoraleTrait(PackedPlayer *);
    extern void Player_SetTeamMoraleTrait(void *, s8);
    extern s8 PackedPlayer_GetMoodMakerTrait(PackedPlayer *);
    extern void Player_SetMoodMakerTrait(void *, s8);
    extern signed char PackedPlayer_GetRallyHitterTrait(PackedPlayer *);
    extern void Player_SetRallyHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetHotHitterTrait(PackedPlayer *);
    extern void Player_SetHotHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetBackToBackTrait(PackedPlayer *);
    extern void Player_SetBackToBackTrait(void *, s8);
    extern signed char PackedPlayer_GetToughOutTrait(PackedPlayer *);
    extern void Player_SetToughOutTrait(void *, s8);
    extern signed char PackedPlayer_GetOppositeFieldTrait(PackedPlayer *);
    extern void Player_SetOppositeFieldTrait(void *, s8);
    extern signed char PackedPlayer_GetSprayHitterTrait(PackedPlayer *);
    extern void Player_SetSprayHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetInfieldHitTrait(PackedPlayer *);
    extern void Player_SetInfieldHitTrait(u8 *, s8);
    extern signed char PackedPlayer_GetHitForAvgTrait(PackedPlayer *);
    extern void Player_SetHitForAvgTrait(void *, s8);
    extern signed char PackedPlayer_GetPowerHitterTrait(PackedPlayer *);
    extern void Player_SetPowerHitterTrait(void *, s8);
    extern signed char PackedPlayer_GetPinchHitterTrait(PackedPlayer *);
    extern void Player_SetPinchHitterTrait(void *, s8);
    extern s8 PackedPlayer_GetTwoStrikeWeaknessTrait(PackedPlayer *);
    extern void Player_SetTwoStrikeWeaknessTrait(void *, s8);
    extern s8 PackedPlayer_GetFirstPitchTrait(PackedPlayer *);
    extern void Player_SetFirstPitchTrait(void *, s8);
    extern s8 PackedPlayer_GetBuntTrait(PackedPlayer *);
    extern void Player_SetBuntTrait(void *, s8);
    extern u32 PackedPlayer_GetWalkOffTrait(PackedPlayer *);
    extern void Player_SetWalkOffTrait(void *, void *);
    extern u32 PackedPlayer_GetBasesLoadedTrait(PackedPlayer *);
    extern void Player_SetBasesLoadedTrait(void *, void *);
    extern s8 PackedPlayer_GetRefinedTrait(PackedPlayer *);
    extern void Player_SetRefinedTrait(void *, s8);
    extern s8 PackedPlayer_GetIntimidatingHitterTrait(PackedPlayer *);
    extern void Player_SetIntimidatingHitterTrait(void *, s8);
    extern s8 PackedPlayer_GetStealingTrait(PackedPlayer *);
    extern void Player_SetStealingTrait(void *, s8);
    extern s8 PackedPlayer_GetBaseRunningTrait(PackedPlayer *);
    extern void Player_SetBaseRunningTrait(void *, s8);
    extern u32 PackedPlayer_GetHeadfirstSlideTrait(PackedPlayer *);
    extern void Player_SetHeadfirstSlideTrait(void *, void *);
    extern s8 PackedPlayer_GetTackleTrait(PackedPlayer *);
    extern void Player_SetTackleTrait(void *, s8);
    extern s8 PackedPlayer_GetBreakupTrait(PackedPlayer *);
    extern void Player_SetBreakupTrait(void *, s8);
    extern s8 PackedPlayer_GetThrowingTrait(PackedPlayer *);
    extern void Player_SetThrowingTrait(void *, s8);
    extern s8 PackedPlayer_GetLaserBeamTrait(PackedPlayer *);
    extern void Player_SetLaserBeamTrait(void *, s8);
    extern signed char PackedPlayer_GetGoldGloverTrait(PackedPlayer *);
    extern void Player_SetGoldGloverTrait(void *, s8);
    extern s8 PackedPlayer_GetSpiderCatchTrait(PackedPlayer *);
    extern void Player_SetSpiderCatchTrait(void *, s8);
    extern signed char PackedPlayer_GetErrorProneTrait(PackedPlayer *);
    extern void Player_SetErrorProneTrait(void *, s8);
    extern signed char PackedPlayer_GetCatcherTrait(PackedPlayer *);
    extern void Player_SetCatcherTrait(void *, s8);
    extern signed char PackedPlayer_GetBlockerTrait(PackedPlayer *);
    extern void Player_SetBlockerTrait(void *, s8);
    extern s8 PackedPlayer_GetTrashTalkTrait(PackedPlayer *);
    extern void Player_SetTrashTalkTrait(void *, s8);
    extern s8 PackedPlayer_GetReachTrait(void *);
    extern void Player_SetReachTrait(void *, s8);
    extern s8 PackedPlayer_GetBuntTacticTrait(PackedPlayer *);
    extern void Player_SetBuntTacticTrait(void *, s8);
    extern s8 PackedPlayer_GetSwingTrait(PackedPlayer *);
    extern void Player_SetSwingTrait(void *, s8);
    extern s8 PackedPlayer_GetPatienceTrait(PackedPlayer *);
    extern void Player_SetPatienceTrait(void *, s8);
    extern s8 PackedPlayer_GetStealTacticTrait(PackedPlayer *);
    extern void Player_SetStealTacticTrait(void *, s8);
    extern s8 PackedPlayer_GetAggressiveRunningTrait(void *);
    extern void Player_SetAggressiveRunningTrait(void *, s8);
    extern s8 PackedPlayer_GetAggressiveFieldingTrait(void *);
    extern void Player_SetAggressiveFieldingTrait(void *, s8);
    extern signed char PackedPlayer_GetPopularBatterTrait(PackedPlayer *);
    extern void Player_SetPopularBatterTrait(void *, s8);
    extern signed char PackedPlayer_GetOwnMannerTrait(PackedPlayer *);
    extern void Player_SetOwnMannerTrait(void *, s8);
    extern void Player_SetPitchSpeed(void *, u8);
    extern u32 PackedPlayer_GetControl(u8 *);
    extern void Player_SetControl(void *, u8);
    extern u32 PackedPlayer_GetStamina(u8 *);
    extern void Player_SetStamina(void *, u8);
    extern s8 PackedPlayer_GetRecoveryTrait(PackedPlayer *);
    extern void Player_SetRecoveryTrait(void *, s8);
    extern s8 PackedPlayer_GetPitcherConsistencyTrait(PackedPlayer *);
    extern void Player_SetPitcherConsistencyTrait(void *, s8);
    extern s8 PackedPlayer_GetHeavyBallTrait(PackedPlayer *);
    extern void Player_SetHeavyBallTrait(void *, s8);
    extern s8 PackedPlayer_GetSafePitchTrait(PackedPlayer *);
    extern void Player_SetSafePitchTrait(void *, s8);
    extern s8 PackedPlayer_GetBreakingSpinTrait(PackedPlayer *);
    extern void Player_SetBreakingSpinTrait(void *, s8);
    extern s8 PackedPlayer_GetFastballLifeTrait(PackedPlayer *);
    extern void Player_SetFastballLifeTrait(void *, s8);
    extern s8 PackedPlayer_GetGyroballTrait(PackedPlayer *);
    extern void Player_SetGyroballTrait(void *, s8);
    extern s8 PackedPlayer_GetNaturalCutTrait(PackedPlayer *);
    extern void Player_SetNaturalCutTrait(void *, s8);
    extern s8 PackedPlayer_GetPinchPitchingTrait(PackedPlayer *);
    extern void Player_SetPinchPitchingTrait(void *, s8);
    extern s8 PackedPlayer_GetAfterHitTrait(PackedPlayer *);
    extern void Player_SetAfterHitTrait(void *, s8);
    extern s8 PackedPlayer_GetLuckTrait(PackedPlayer *);
    extern void Player_SetLuckTrait(void *, s8);
    extern s8 PackedPlayer_GetQuickReleaseTrait(PackedPlayer *);
    extern void Player_SetQuickReleaseTrait(void *, s8);
    extern s8 PackedPlayer_GetVersusLeftyBatterTrait(PackedPlayer *);
    extern void Player_SetVersusLeftyBatterTrait(void *, s8);
    extern signed char PackedPlayer_GetPoorSetPositionTrait(PackedPlayer *);
    extern void Player_SetPoorSetPositionTrait(void *, s8);
    extern signed char PackedPlayer_GetPickoffTrait(PackedPlayer *);
    extern void Player_SetPickoffTrait(void *, s8);
    extern signed char PackedPlayer_GetSameDeliveryTrait(PackedPlayer *);
    extern void Player_SetSameDeliveryTrait(void *, s8);
    extern signed char PackedPlayer_GetLowPitchTrait(PackedPlayer *);
    extern void Player_SetLowPitchTrait(void *, s8);
    extern s8 PackedPlayer_GetDrKTrait(PackedPlayer *);
    extern void Player_SetDrKTrait(void *, s8);
    extern signed char PackedPlayer_GetWildTrait(PackedPlayer *);
    extern void Player_SetWildTrait(void *, s8);
    extern signed char PackedPlayer_GetCarelessTrait(PackedPlayer *);
    extern void Player_SetCarelessTrait(void *, s8);
    extern signed char PackedPlayer_GetPokerFaceTrait(PackedPlayer *);
    extern void Player_SetPokerFaceTrait(void *, s8);
    extern s8 PackedPlayer_GetIntimidatingPitcherTrait(PackedPlayer *);
    extern void Player_SetIntimidatingPitcherTrait(void *, s8);
    extern s8 PackedPlayer_GetBattlerTrait(PackedPlayer *);
    extern void Player_SetBattlerTrait(void *, s8);
    extern s8 PackedPlayer_GetShortTemperTrait(PackedPlayer *);
    extern void Player_SetShortTemperTrait(void *, s8);
    extern signed char PackedPlayer_GetSlowStarterTrait(PackedPlayer *);
    extern void Player_SetSlowStarterTrait(void *, s8);
    extern signed char PackedPlayer_GetStrongFinisherTrait(PackedPlayer *);
    extern void Player_SetStrongFinisherTrait(void *, s8);
    extern signed char PackedPlayer_GetPoorCloserTrait(PackedPlayer *);
    extern void Player_SetPoorCloserTrait(void *, s8);
    extern signed char PackedPlayer_GetReflexesTrait(PackedPlayer *);
    extern void Player_SetReflexesTrait(void *, s8);
    extern s8 PackedPlayer_GetPitchMixTrait(PackedPlayer *);
    extern void Player_SetPitchMixTrait(void *, s8);
    extern signed char PackedPlayer_GetQuickTempoTrait(PackedPlayer *);
    extern void Player_SetQuickTempoTrait(void *, s8);
    extern signed char PackedPlayer_GetPopularPitcherTrait(PackedPlayer *);
    extern void Player_SetPopularPitcherTrait(void *, s8);
    extern void fn_1_77ACC(void *, u8);
    extern void Player_SetRookie(void *, s8);
    extern unsigned int PackedPlayer_GetBirthYear(PackedPlayer *);
    extern void Player_SetBirthYear(void *, u32);
    extern unsigned int PackedPlayer_GetBirthMonth(PackedPlayer *);
    extern void Player_SetBirthMonth(void *, u32);
    extern unsigned int PackedPlayer_GetBirthDay(PackedPlayer *);
    extern void Player_SetBirthDay(void *, u32);
    extern void Player_SetProYears(void *, u32);
    extern u32 PackedPlayer_GetRunsBattedIn(u8 *);
    extern u32 PackedPlayer_GetHomeRuns(u8 *);
    extern u32 PackedPlayer_GetBattingAverage(u8 *);
    extern u32 PackedPlayer_GetEarnedRunAverage(u8 *);
    extern void Player_SetEarnedRunAverage(void *, u32);
    extern unsigned int fn_1_2B5F14(void *);
    extern void fn_1_77B60(void *, u8);
    extern u32 fn_1_2B5F20(void *);
    extern void fn_1_77C9C(void *, u32);
    extern s32 PackedPlayer_GetVoiceKey(void *);
    extern void Player_SetVoiceKey(void *, s32);
    extern u32 PackedPlayer_GetPitchType(void *, u32);
    extern u8 PackedPlayer_GetPitchLevel(void *, u8);
    extern void *fn_1_2B5F34(void *);
    extern void fn_1_3FB5D0(void *, u8 *);
    extern u8 PackedPlayer_GetOwnPitchType(void *);
    extern void Player_SetOwnPitchType(void *, u32);
    extern s32 PackedPlayer_GetOwnPitchSpeedKept(B5F44 *);
    extern void Player_SetOwnPitchSpeedKept(void *, s8);
    extern signed char PackedPlayer_GetOwnPitchLateness(void *);
    extern void Player_SetOwnPitchLateness(void *, s8);
    extern signed char PackedPlayer_GetOwnPitchSideBreak(void *);
    extern void Player_SetOwnPitchSideBreak(void *, s8);
    extern s32 PackedPlayer_GetOwnPitchDrop(B5F44 *);
    extern void Player_SetOwnPitchDrop(void *, s8);
    extern s32 PackedPlayer_GetOwnPitchSpeedCut(B5F44 *);
    extern void Player_SetOwnPitchSpeedCut(void *, s8);
    extern u32 fn_1_4E5A78(void *, u32);
    extern void fn_1_77C70(void *, u32, u32);
    extern s32 PackedPlayer_GetZoneUpIn(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneUp(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneUpAway(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneIn(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneMiddle(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneAway(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneDownIn(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneDown(PackedPlayer *);
    extern s32 PackedPlayer_GetZoneDownAway(PackedPlayer *);
    extern u32 PackedPlayer_GetHairStyle(PackedPlayer *);
    extern u32 PackedPlayer_GetHairColor(PackedPlayer *);
    extern u32 PackedPlayer_GetBeard(PackedPlayer *);
    extern u32 PackedPlayer_GetBeardColor(PackedPlayer *);
    extern u32 PackedPlayer_GetEarringSide(PackedPlayer *);
    extern u32 PackedPlayer_GetEarringColor(PackedPlayer *);
    extern u32 PackedPlayer_GetGlasses(PackedPlayer *);
    extern u32 PackedPlayer_GetGlassesColor(u8 *);
    extern u32 PackedPlayer_GetBarehandTrait(u8 *);
    extern void Player_SetBarehandTrait(void *, s32);
    extern u32 PackedPlayer_GetPivotManTrait(u8 *);
    extern void Player_SetPivotManTrait(void *, s32);
    extern u32 PackedPlayer_GetPullHitterTrait(u8 *);
    extern void Player_SetPullHitterTrait(void *, s32);
    extern s32 PackedPlayer_GetDayGameTrait(PackedPlayer *);
    extern void Player_SetDayGameTrait(u8 *, s32);
    extern s32 PackedPlayer_GetNightGameTrait(PackedPlayer *);
    extern void Player_SetNightGameTrait(void *, void *);
    extern s32 PackedPlayer_GetRainTrait(PackedPlayer *);
    extern void Player_SetRainTrait(void *, void *);
    extern u32 PackedPlayer_GetGoodEyeTrait(PackedPlayer *);
    extern void Player_SetGoodEyeTrait(void *, s32);

    void *src = (void *)srcAddr;
    u32 field;
    s32 stat;
    u8 value;
    s8 rating;
    u16 half;
    s32 i;
    u32 j;

    Player_SetFace(dst, PackedPlayer_GetFace(src));
    half = PackedPlayer_GetId(src);
    Player_SetId(dst, (void *)half);
    Player_SetSavedName(dst, (u16 *)PackedPlayer_GetSavedName(src));
    Player_SetLastName(dst, (u16 *)PackedPlayer_GetLastName(src));
    Player_SetFirstName(dst, (u16 *)PackedPlayer_GetFirstName(src));
    field = fn_1_2B5910(src);
    fn_1_779E0(dst, (u8)field);
    field = fn_1_2B591C(src);
    fn_1_773C(dst, (u8)field);
    field = fn_1_2B5928(src);
    fn_1_7750(dst, (u8)field);
    field = PackedPlayer_GetOrigin(src);
    Player_SetOrigin(dst, (u8)field);
    field = fn_1_2B5940(src);
    fn_1_779F4(dst, (u8)field);
    value = PackedPlayer_GetRecordTeam(src);
    Player_SetRecordTeam(dst, value);
    field = PackedPlayer_GetUniformNumber(src);
    Player_SetUniformNumber(dst, (u16)field);
    field = PackedPlayer_GetSkinColor(src);
    Player_SetSkinColor(dst, (u8)field);
    field = PackedPlayer_GetBatType(src);
    Player_SetBatType(dst, (u8)field);
    field = PackedPlayer_GetGloveColor(src);
    Player_SetGloveColor(dst, (u8)field);
    field = PackedPlayer_GetAccessory1(src);
    Player_SetAccessory1(dst, (u8)field);
    field = PackedPlayer_GetAccessory2(src);
    Player_SetAccessory2(dst, (u8)field);
    field = fn_1_2B59A0(src);
    fn_1_779FC(dst, (u8)field);
    field = PackedPlayer_GetBattingForm(src);
    Player_SetBattingForm(dst, (u16)field);
    field = PackedPlayer_GetPitchingForm(src);
    Player_SetPitchingForm(dst, (u16)field);
    field = PackedPlayer_GetMainPosition(src);
    Player_SetMainPosition(dst, (u8)field);

    for (i = 1; i <= 9; i++) {
        value = PackedPlayer_GetAptitude(src, (u8)i);
        Player_SetAptitude(dst, (u8)i, value);
    }

    for (i = 0; i <= 2; i++) {
        field = PackedPlayer_GetRoleAptitude(src, (u8)i);
        Player_SetRoleAptitude(dst, (u8)i, (u8)field);
    }

    field = PackedPlayer_GetBattingSide(src);
    Player_SetBattingSide(dst, (u8)field);
    field = PackedPlayer_GetThrowingHand(src);
    Player_SetThrowingHand(dst, (u8)field);
    rating = PackedPlayer_GetInjuryTrait(src);
    Player_SetInjuryTrait(dst, rating);
    field = PackedPlayer_GetTrajectory(src);
    Player_SetTrajectory(dst, (u8)field);
    field = PackedPlayer_GetContact(src);
    Player_SetContact(dst, (u8)field);
    field = PackedPlayer_GetPower(src);
    Player_SetPower(dst, (u8)field);
    field = PackedPlayer_GetRunSpeed(src);
    Player_SetRunSpeed(dst, (u8)field);
    field = PackedPlayer_GetArmStrength(src);
    Player_SetArmStrength(dst, (u8)field);
    field = PackedPlayer_GetFielding(src);
    Player_SetFielding(dst, (u8)field);
    field = PackedPlayer_GetErrorResistance(src);
    Player_SetErrorResistance(dst, (u8)field);
    rating = PackedPlayer_GetConsistencyTrait(src);
    Player_SetConsistencyTrait(dst, rating);
    rating = PackedPlayer_GetVersusLeftyTrait(src);
    Player_SetVersusLeftyTrait(dst, rating);
    rating = PackedPlayer_GetClutchTrait(src);
    Player_SetClutchTrait(dst, rating);
    rating = PackedPlayer_GetTableSetterTrait(src);
    Player_SetTableSetterTrait(dst, rating);
    rating = PackedPlayer_GetTeamMoraleTrait(src);
    Player_SetTeamMoraleTrait(dst, rating);
    rating = PackedPlayer_GetMoodMakerTrait(src);
    Player_SetMoodMakerTrait(dst, rating);
    rating = PackedPlayer_GetRallyHitterTrait(src);
    Player_SetRallyHitterTrait(dst, rating);
    rating = PackedPlayer_GetHotHitterTrait(src);
    Player_SetHotHitterTrait(dst, rating);
    rating = PackedPlayer_GetBackToBackTrait(src);
    Player_SetBackToBackTrait(dst, rating);
    rating = PackedPlayer_GetToughOutTrait(src);
    Player_SetToughOutTrait(dst, rating);
    rating = PackedPlayer_GetOppositeFieldTrait(src);
    Player_SetOppositeFieldTrait(dst, rating);
    rating = PackedPlayer_GetSprayHitterTrait(src);
    Player_SetSprayHitterTrait(dst, rating);
    rating = PackedPlayer_GetInfieldHitTrait(src);
    Player_SetInfieldHitTrait(dst, rating);
    rating = PackedPlayer_GetHitForAvgTrait(src);
    Player_SetHitForAvgTrait(dst, rating);
    rating = PackedPlayer_GetPowerHitterTrait(src);
    Player_SetPowerHitterTrait(dst, rating);
    rating = PackedPlayer_GetPinchHitterTrait(src);
    Player_SetPinchHitterTrait(dst, rating);
    rating = PackedPlayer_GetTwoStrikeWeaknessTrait(src);
    Player_SetTwoStrikeWeaknessTrait(dst, rating);
    rating = PackedPlayer_GetFirstPitchTrait(src);
    Player_SetFirstPitchTrait(dst, rating);
    rating = PackedPlayer_GetBuntTrait(src);
    Player_SetBuntTrait(dst, rating);
    field = PackedPlayer_GetWalkOffTrait(src);
    Player_SetWalkOffTrait(dst, (void *)((u8)field));
    field = PackedPlayer_GetBasesLoadedTrait(src);
    Player_SetBasesLoadedTrait(dst, (void *)((u8)field));
    rating = PackedPlayer_GetRefinedTrait(src);
    Player_SetRefinedTrait(dst, rating);
    rating = PackedPlayer_GetIntimidatingHitterTrait(src);
    Player_SetIntimidatingHitterTrait(dst, rating);
    rating = PackedPlayer_GetStealingTrait(src);
    Player_SetStealingTrait(dst, rating);
    rating = PackedPlayer_GetBaseRunningTrait(src);
    Player_SetBaseRunningTrait(dst, rating);
    field = PackedPlayer_GetHeadfirstSlideTrait(src);
    Player_SetHeadfirstSlideTrait(dst, (void *)((u8)field));
    rating = PackedPlayer_GetTackleTrait(src);
    Player_SetTackleTrait(dst, rating);
    rating = PackedPlayer_GetBreakupTrait(src);
    Player_SetBreakupTrait(dst, rating);
    rating = PackedPlayer_GetThrowingTrait(src);
    Player_SetThrowingTrait(dst, rating);
    rating = PackedPlayer_GetLaserBeamTrait(src);
    Player_SetLaserBeamTrait(dst, rating);
    rating = PackedPlayer_GetGoldGloverTrait(src);
    Player_SetGoldGloverTrait(dst, rating);
    rating = PackedPlayer_GetSpiderCatchTrait(src);
    Player_SetSpiderCatchTrait(dst, rating);
    rating = PackedPlayer_GetErrorProneTrait(src);
    Player_SetErrorProneTrait(dst, rating);
    rating = PackedPlayer_GetCatcherTrait(src);
    Player_SetCatcherTrait(dst, rating);
    rating = PackedPlayer_GetBlockerTrait(src);
    Player_SetBlockerTrait(dst, rating);
    rating = PackedPlayer_GetTrashTalkTrait(src);
    Player_SetTrashTalkTrait(dst, rating);
    rating = PackedPlayer_GetReachTrait(src);
    Player_SetReachTrait(dst, rating);
    rating = PackedPlayer_GetBuntTacticTrait(src);
    Player_SetBuntTacticTrait(dst, rating);
    rating = PackedPlayer_GetSwingTrait(src);
    Player_SetSwingTrait(dst, rating);
    rating = PackedPlayer_GetPatienceTrait(src);
    Player_SetPatienceTrait(dst, rating);
    rating = PackedPlayer_GetStealTacticTrait(src);
    Player_SetStealTacticTrait(dst, rating);
    rating = PackedPlayer_GetAggressiveRunningTrait(src);
    Player_SetAggressiveRunningTrait(dst, rating);
    rating = PackedPlayer_GetAggressiveFieldingTrait(src);
    Player_SetAggressiveFieldingTrait(dst, rating);
    rating = PackedPlayer_GetPopularBatterTrait(src);
    Player_SetPopularBatterTrait(dst, rating);
    rating = PackedPlayer_GetOwnMannerTrait(src);
    Player_SetOwnMannerTrait(dst, rating);
    value = PackedPlayer_GetPitchSpeed(src);
    Player_SetPitchSpeed(dst, value);
    field = PackedPlayer_GetControl(src);
    Player_SetControl(dst, (u8)field);
    field = PackedPlayer_GetStamina(src);
    Player_SetStamina(dst, (u8)field);
    rating = PackedPlayer_GetRecoveryTrait(src);
    Player_SetRecoveryTrait(dst, rating);
    rating = PackedPlayer_GetPitcherConsistencyTrait(src);
    Player_SetPitcherConsistencyTrait(dst, rating);
    rating = PackedPlayer_GetHeavyBallTrait(src);
    Player_SetHeavyBallTrait(dst, rating);
    rating = PackedPlayer_GetSafePitchTrait(src);
    Player_SetSafePitchTrait(dst, rating);
    rating = PackedPlayer_GetBreakingSpinTrait(src);
    Player_SetBreakingSpinTrait(dst, rating);
    rating = PackedPlayer_GetFastballLifeTrait(src);
    Player_SetFastballLifeTrait(dst, rating);
    rating = PackedPlayer_GetGyroballTrait(src);
    Player_SetGyroballTrait(dst, rating);
    rating = PackedPlayer_GetNaturalCutTrait(src);
    Player_SetNaturalCutTrait(dst, rating);
    rating = PackedPlayer_GetPinchPitchingTrait(src);
    Player_SetPinchPitchingTrait(dst, rating);
    rating = PackedPlayer_GetAfterHitTrait(src);
    Player_SetAfterHitTrait(dst, rating);
    rating = PackedPlayer_GetLuckTrait(src);
    Player_SetLuckTrait(dst, rating);
    rating = PackedPlayer_GetQuickReleaseTrait(src);
    Player_SetQuickReleaseTrait(dst, rating);
    rating = PackedPlayer_GetVersusLeftyBatterTrait(src);
    Player_SetVersusLeftyBatterTrait(dst, rating);
    rating = PackedPlayer_GetPoorSetPositionTrait(src);
    Player_SetPoorSetPositionTrait(dst, rating);
    rating = PackedPlayer_GetPickoffTrait(src);
    Player_SetPickoffTrait(dst, rating);
    rating = PackedPlayer_GetSameDeliveryTrait(src);
    Player_SetSameDeliveryTrait(dst, rating);
    rating = PackedPlayer_GetLowPitchTrait(src);
    Player_SetLowPitchTrait(dst, rating);
    rating = PackedPlayer_GetDrKTrait(src);
    Player_SetDrKTrait(dst, rating);
    rating = PackedPlayer_GetWildTrait(src);
    Player_SetWildTrait(dst, rating);
    rating = PackedPlayer_GetCarelessTrait(src);
    Player_SetCarelessTrait(dst, rating);
    rating = PackedPlayer_GetPokerFaceTrait(src);
    Player_SetPokerFaceTrait(dst, rating);
    rating = PackedPlayer_GetIntimidatingPitcherTrait(src);
    Player_SetIntimidatingPitcherTrait(dst, rating);
    rating = PackedPlayer_GetBattlerTrait(src);
    Player_SetBattlerTrait(dst, rating);
    rating = PackedPlayer_GetShortTemperTrait(src);
    Player_SetShortTemperTrait(dst, rating);
    rating = PackedPlayer_GetSlowStarterTrait(src);
    Player_SetSlowStarterTrait(dst, rating);
    rating = PackedPlayer_GetStrongFinisherTrait(src);
    Player_SetStrongFinisherTrait(dst, rating);
    rating = PackedPlayer_GetPoorCloserTrait(src);
    Player_SetPoorCloserTrait(dst, rating);
    rating = PackedPlayer_GetReflexesTrait(src);
    Player_SetReflexesTrait(dst, rating);
    rating = PackedPlayer_GetPitchMixTrait(src);
    Player_SetPitchMixTrait(dst, rating);
    rating = PackedPlayer_GetQuickTempoTrait(src);
    Player_SetQuickTempoTrait(dst, rating);
    rating = PackedPlayer_GetPopularPitcherTrait(src);
    Player_SetPopularPitcherTrait(dst, rating);
    value = fn_1_286208(src);
    fn_1_77ACC(dst, value);
    rating = PackedPlayer_IsRookie(src);
    Player_SetRookie(dst, rating);
    field = PackedPlayer_GetBirthYear(src);
    Player_SetBirthYear(dst, (u16)field);
    field = PackedPlayer_GetBirthMonth(src);
    Player_SetBirthMonth(dst, (u16)field);
    field = PackedPlayer_GetBirthDay(src);
    Player_SetBirthDay(dst, (u16)field);
    value = PackedPlayer_GetProYears(src);
    Player_SetProYears(dst, value);
    field = PackedPlayer_GetRunsBattedIn(src);
    Player_SetRunsBattedIn(dst, (u16)field);
    field = PackedPlayer_GetHomeRuns(src);
    Player_SetHomeRuns(dst, (u16)field);
    field = PackedPlayer_GetBattingAverage(src);
    Player_SetBattingAverage(dst, (u16)field);
    field = PackedPlayer_GetEarnedRunAverage(src);
    Player_SetEarnedRunAverage(dst, (u16)field);
    field = fn_1_2B5F14(src);
    fn_1_77B60(dst, (u8)field);
    fn_1_77C9C(dst, fn_1_2B5F20(src));
    Player_SetVoiceKey(dst, PackedPlayer_GetVoiceKey(src));

    for (i = 1; i <= 12; i++) {
        field = PackedPlayer_GetPitchType(src, (u8)i);
        Player_SetPitchType(dst, (u8)i, (u8)field);
        value = PackedPlayer_GetPitchLevel(src, (u8)i);
        Player_SetPitchLevel(dst, (u8)i, value);
    }

    fn_1_3FB5D0(dst, fn_1_2B5F34(src));
    value = PackedPlayer_GetOwnPitchType(src);
    Player_SetOwnPitchType(dst, value);
    stat = PackedPlayer_GetOwnPitchSpeedKept(src);
    Player_SetOwnPitchSpeedKept(dst, (s8)stat);
    rating = PackedPlayer_GetOwnPitchLateness(src);
    Player_SetOwnPitchLateness(dst, rating);
    rating = PackedPlayer_GetOwnPitchSideBreak(src);
    Player_SetOwnPitchSideBreak(dst, rating);
    stat = PackedPlayer_GetOwnPitchDrop(src);
    Player_SetOwnPitchDrop(dst, (s8)stat);
    stat = PackedPlayer_GetOwnPitchSpeedCut(src);
    Player_SetOwnPitchSpeedCut(dst, (s8)stat);

    for (j = 0; j < 9; j++) {
        fn_1_77C70(dst, j, fn_1_4E5A78(src, j));
    }

    Player_SetZoneUpIn(dst, PackedPlayer_GetZoneUpIn(src));
    Player_SetZoneUp(dst, PackedPlayer_GetZoneUp(src));
    Player_SetZoneUpAway(dst, PackedPlayer_GetZoneUpAway(src));
    Player_SetZoneIn(dst, PackedPlayer_GetZoneIn(src));
    Player_SetZoneMiddle(dst, PackedPlayer_GetZoneMiddle(src));
    Player_SetZoneAway(dst, PackedPlayer_GetZoneAway(src));
    Player_SetZoneDownIn(dst, PackedPlayer_GetZoneDownIn(src));
    Player_SetZoneDown(dst, PackedPlayer_GetZoneDown(src));
    Player_SetZoneDownAway(dst, PackedPlayer_GetZoneDownAway(src));
    Player_SetHairStyle(dst, PackedPlayer_GetHairStyle(src));
    Player_SetHairColor(dst, PackedPlayer_GetHairColor(src));
    Player_SetBeard(dst, PackedPlayer_GetBeard(src));
    Player_SetBeardColor(dst, PackedPlayer_GetBeardColor(src));
    Player_SetEarringSide(dst, PackedPlayer_GetEarringSide(src));
    Player_SetEarringColor(dst, PackedPlayer_GetEarringColor(src));
    Player_SetGlasses(dst, PackedPlayer_GetGlasses(src));
    Player_SetGlassesColor(dst, PackedPlayer_GetGlassesColor(src));
    Player_SetBarehandTrait(dst, PackedPlayer_GetBarehandTrait(src));
    Player_SetPivotManTrait(dst, PackedPlayer_GetPivotManTrait(src));
    Player_SetPullHitterTrait(dst, PackedPlayer_GetPullHitterTrait(src));
    Player_SetDayGameTrait(dst, PackedPlayer_GetDayGameTrait(src));
    Player_SetNightGameTrait(dst, (void *)PackedPlayer_GetNightGameTrait(src));
    Player_SetRainTrait(dst, (void *)PackedPlayer_GetRainTrait(src));
    Player_SetGoodEyeTrait(dst, PackedPlayer_GetGoodEyeTrait(src));
}

/* Tells which face a stored player has. */
unsigned int PackedPlayer_GetFace(PackedPlayer *p) { return p->face; }

u16 PackedPlayer_GetId(void *arg0) { return ((PackedPlayer *)arg0)->id; }

char *PackedPlayer_GetSavedName(char *p) { return (char *)((PackedPlayer *)p)->savedName; }

char *PackedPlayer_GetLastName(char *p) { return (char *)((PackedPlayer *)p)->lastName; }

char *PackedPlayer_GetFirstName(char *p) { return (char *)((PackedPlayer *)p)->firstName; }

u32 fn_1_2B5910(u32 *p) { return (p[0x4c / 4] >> 13) & 7; }

u32 fn_1_2B591C(u32 *p) { return (p[0x4c / 4] >> 7) & 0x3F; }

u32 fn_1_2B5928(u32 *p) { return p[0x4c / 4] & 0x7F; }

u32 PackedPlayer_GetOrigin(PackedPlayer *p) { return p->origin; }

u32 fn_1_2B5940(Bits50 *p) { return p->a; }

u8 PackedPlayer_GetRecordTeam(PackedPlayer *p) {
    return p->recordTeam;
}

u32 PackedPlayer_GetUniformNumber(PackedPlayer *p) { return p->uniformNumber; }

u32 PackedPlayer_GetSkinColor(PackedPlayer *p) { return p->skinColor; }

u32 PackedPlayer_GetBatType(PackedPlayer *p) { return p->batType; }

u32 PackedPlayer_GetGloveColor(PackedPlayer *p) { return p->gloveColor; }

u32 PackedPlayer_GetAccessory1(PackedPlayer *p) { return p->accessory1; }

u32 PackedPlayer_GetAccessory2(PackedPlayer *p) { return p->accessory2; }

u32 fn_1_2B59A0(W54Lo *p) { return p->a; }

/* Reads a player's batting stance from his stored record. */
u32 PackedPlayer_GetBattingForm(PackedPlayer *p) { return p->battingForm; }

/* Reads a player's pitching form from his stored record. */
u32 PackedPlayer_GetPitchingForm(PackedPlayer *p) { return p->pitchingForm; }

s8 PackedPlayer_GetInjuryTrait(PackedPlayer *p) { return p->injury; }

s8 PackedPlayer_GetConsistencyTrait(PackedPlayer *arg0) {
    return arg0->consistency;
}

s8 PackedPlayer_GetVersusLeftyTrait(PackedPlayer *arg0) {
    return arg0->versusLefty;
}

s8 PackedPlayer_GetClutchTrait(PackedPlayer *arg0) {
    return arg0->clutch;
}

/* Tells if a stored player has the Table Setter ability. */
s8 PackedPlayer_GetTableSetterTrait(PackedPlayer *arg0) {
    return arg0->tableSetter;
}

s8 PackedPlayer_GetTeamMoraleTrait(PackedPlayer *arg0) {
    return arg0->teamMorale;
}

s8 PackedPlayer_GetMoodMakerTrait(PackedPlayer *arg0) {
    return arg0->moodMaker;
}

signed char PackedPlayer_GetRallyHitterTrait(PackedPlayer *p) {
    return p->rallyHitter;
}

signed char PackedPlayer_GetHotHitterTrait(PackedPlayer *p) {
    return p->hotHitter;
}

signed char PackedPlayer_GetBackToBackTrait(PackedPlayer *p) {
    return p->backToBack;
}

signed char PackedPlayer_GetToughOutTrait(PackedPlayer *p) {
    return p->toughOut;
}

signed char PackedPlayer_GetOppositeFieldTrait(PackedPlayer *p) {
    return p->oppositeField;
}

signed char PackedPlayer_GetSprayHitterTrait(PackedPlayer *p) {
    return p->sprayHitter;
}

signed char PackedPlayer_GetInfieldHitTrait(PackedPlayer *p) {
    return p->infieldHit;
}

signed char PackedPlayer_GetHitForAvgTrait(PackedPlayer *p) {
    return p->hitForAvg;
}

signed char PackedPlayer_GetPowerHitterTrait(PackedPlayer *p) {
    return p->powerHitter;
}

signed char PackedPlayer_GetPinchHitterTrait(PackedPlayer *p) {
    return p->pinchHitter;
}

s8 PackedPlayer_GetTwoStrikeWeaknessTrait(PackedPlayer *p) { return p->twoStrikeWeakness; }

s8 PackedPlayer_GetFirstPitchTrait(PackedPlayer *p) { return p->firstPitch; }

s8 PackedPlayer_GetBuntTrait(PackedPlayer *p) { return p->bunt; }

u32 PackedPlayer_GetWalkOffTrait(PackedPlayer *p) { return p->walkOff; }

u32 PackedPlayer_GetBasesLoadedTrait(PackedPlayer *p) { return p->basesLoaded; }

s8 PackedPlayer_GetRefinedTrait(PackedPlayer *p) { return p->refined; }

s8 PackedPlayer_GetIntimidatingHitterTrait(PackedPlayer *p) { return p->intimidatingHitter; }

s8 PackedPlayer_GetStealingTrait(PackedPlayer *p) { return p->stealing; }

s8 PackedPlayer_GetBaseRunningTrait(PackedPlayer *arg0) {
    return arg0->baseRunning;
}

u32 PackedPlayer_GetHeadfirstSlideTrait(PackedPlayer *arg0) {
    return arg0->headfirstSlide;
}

s8 PackedPlayer_GetTackleTrait(PackedPlayer *arg0) {
    return arg0->tackle;
}

s8 PackedPlayer_GetBreakupTrait(PackedPlayer *arg0) {
    return arg0->breakup;
}

s8 PackedPlayer_GetThrowingTrait(PackedPlayer *arg0) {
    return arg0->throwing;
}

s8 PackedPlayer_GetLaserBeamTrait(PackedPlayer *arg0) {
    return arg0->laserBeam;
}

signed char PackedPlayer_GetGoldGloverTrait(PackedPlayer *p) {
    return p->goldGlover;
}

s8 PackedPlayer_GetSpiderCatchTrait(PackedPlayer *arg0) {
    return arg0->spiderCatch;
}

signed char PackedPlayer_GetErrorProneTrait(PackedPlayer *p) {
    return p->errorProne;
}

signed char PackedPlayer_GetCatcherTrait(PackedPlayer *p) {
    return p->catcher;
}

signed char PackedPlayer_GetBlockerTrait(PackedPlayer *p) {
    return p->blocker;
}

s8 PackedPlayer_GetTrashTalkTrait(PackedPlayer *arg0) {
    return arg0->trashTalk;
}

s8 PackedPlayer_GetReachTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 12; s32 a : 2; s32 rest : 18; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetBuntTacticTrait(PackedPlayer *arg0) {
    return arg0->buntTactic;
}

s8 PackedPlayer_GetSwingTrait(PackedPlayer *arg0) {
    return arg0->swing;
}

s8 PackedPlayer_GetPatienceTrait(PackedPlayer *arg0) {
    return arg0->patience;
}

s8 PackedPlayer_GetStealTacticTrait(PackedPlayer *arg0) {
    return arg0->stealTactic;
}

s8 PackedPlayer_GetAggressiveRunningTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 24; s32 a : 2; s32 rest : 6; } *p = arg0;
    return p->a;
}

s8 PackedPlayer_GetAggressiveFieldingTrait(void *arg0) {
    struct { u32 pad[29]; s32 pad0 : 26; s32 a : 2; s32 rest : 4; } *p = arg0;
    return p->a;
}

signed char PackedPlayer_GetPopularBatterTrait(PackedPlayer *p) {
    return p->popularBatter;
}

signed char PackedPlayer_GetOwnMannerTrait(PackedPlayer *p) {
    return p->ownManner;
}

s8 PackedPlayer_GetRecoveryTrait(PackedPlayer *arg0) {
    return arg0->recovery;
}

s8 PackedPlayer_GetPitcherConsistencyTrait(PackedPlayer *arg0) {
    return arg0->pitcherConsistency;
}

s8 PackedPlayer_GetHeavyBallTrait(PackedPlayer *arg0) {
    return arg0->heavyBall;
}

s8 PackedPlayer_GetSafePitchTrait(PackedPlayer *arg0) {
    return arg0->safePitch;
}

s8 PackedPlayer_GetBreakingSpinTrait(PackedPlayer *arg0) {
    return arg0->breakingSpin;
}

s8 PackedPlayer_GetFastballLifeTrait(PackedPlayer *arg0) {
    return arg0->fastballLife;
}

s8 PackedPlayer_GetGyroballTrait(PackedPlayer *arg0) {
    return arg0->gyroball;
}

s8 PackedPlayer_GetNaturalCutTrait(PackedPlayer *arg0) {
    return arg0->naturalCut;
}

s8 PackedPlayer_GetPinchPitchingTrait(PackedPlayer *arg0) {
    return arg0->pinchPitching;
}

s8 PackedPlayer_GetAfterHitTrait(PackedPlayer *arg0) {
    return arg0->afterHit;
}

s8 PackedPlayer_GetLuckTrait(PackedPlayer *arg0) {
    return arg0->luck;
}

s8 PackedPlayer_GetQuickReleaseTrait(PackedPlayer *arg0) {
    return arg0->quickRelease;
}

s8 PackedPlayer_GetVersusLeftyBatterTrait(PackedPlayer *arg0) {
    return arg0->versusLeftyBatter;
}

signed char PackedPlayer_GetPoorSetPositionTrait(PackedPlayer *p) {
    return p->poorSetPosition;
}

signed char PackedPlayer_GetPickoffTrait(PackedPlayer *p) {
    return p->pickoff;
}

signed char PackedPlayer_GetSameDeliveryTrait(PackedPlayer *p) {
    return p->sameDelivery;
}

signed char PackedPlayer_GetLowPitchTrait(PackedPlayer *p) {
    return p->lowPitch;
}

s8 PackedPlayer_GetDrKTrait(PackedPlayer *arg0) {
    return arg0->drK;
}

signed char PackedPlayer_GetWildTrait(PackedPlayer *p) {
    return p->wild;
}

signed char PackedPlayer_GetCarelessTrait(PackedPlayer *p) {
    return p->careless;
}

signed char PackedPlayer_GetPokerFaceTrait(PackedPlayer *p) {
    return p->pokerFace;
}

s8 PackedPlayer_GetIntimidatingPitcherTrait(PackedPlayer *arg0) {
    return arg0->intimidatingPitcher;
}

s8 PackedPlayer_GetBattlerTrait(PackedPlayer *arg0) {
    return arg0->battler;
}

s8 PackedPlayer_GetShortTemperTrait(PackedPlayer *arg0) {
    return arg0->shortTemper;
}

signed char PackedPlayer_GetSlowStarterTrait(PackedPlayer *p) {
    return p->slowStarter;
}

signed char PackedPlayer_GetStrongFinisherTrait(PackedPlayer *p) {
    return p->strongFinisher;
}

signed char PackedPlayer_GetPoorCloserTrait(PackedPlayer *p) {
    return p->poorCloser;
}

signed char PackedPlayer_GetReflexesTrait(PackedPlayer *p) {
    return p->reflexes;
}

s8 PackedPlayer_GetPitchMixTrait(PackedPlayer *arg0) {
    return arg0->pitchMix;
}

signed char PackedPlayer_GetQuickTempoTrait(PackedPlayer *p) {
    return p->quickTempo;
}

signed char PackedPlayer_GetPopularPitcherTrait(PackedPlayer *p) {
    return p->popularPitcher;
}

/* Reads the year a player was born from his stored record. */
unsigned int PackedPlayer_GetBirthYear(PackedPlayer *p) {
    return p->birthYear;
}

unsigned int PackedPlayer_GetBirthMonth(PackedPlayer *p) {
    return p->birthMonth;
}

unsigned int PackedPlayer_GetBirthDay(PackedPlayer *p) {
    return p->birthDay;
}

unsigned int fn_1_2B5F14(void *p) {
    return (*(unsigned int *)((char *)p + 0x8C) >> 13) & 0x1F;
}

u32 fn_1_2B5F20(void *arg0) {
    return (*(u32 *)((u8 *)arg0 + 0x8c) >> 12) & 1;
}

s32 PackedPlayer_GetVoiceKey(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 0x90);
}

void *fn_1_2B5F34(void *arg0) {
    return (u8 *)arg0 + 0xa0;
}

u8 PackedPlayer_GetOwnPitchType(void *arg0) {
    return *((u8 *)arg0 + 0xa9);
}

s32 PackedPlayer_GetOwnPitchSpeedKept(B5F44 *o) { return (s8)o->a; }

signed char PackedPlayer_GetOwnPitchLateness(void *p) {
    return (signed char)*(unsigned char *)((char *)p + 0xAB);
}

signed char PackedPlayer_GetOwnPitchSideBreak(void *p) {
    return (signed char)*(unsigned char *)((char *)p + 0xAC);
}

s32 PackedPlayer_GetOwnPitchDrop(B5F44 *o) { return (s8)o->b; }

s32 PackedPlayer_GetOwnPitchSpeedCut(B5F44 *o) { return (s8)o->c; }

s32 PackedPlayer_GetZoneUpIn(PackedPlayer *o) { return o->zoneUpIn; }

s32 PackedPlayer_GetZoneUp(PackedPlayer *p) {
    return p->zoneUp;
}

s32 PackedPlayer_GetZoneUpAway(PackedPlayer *p) {
    return p->zoneUpAway;
}

s32 PackedPlayer_GetZoneIn(PackedPlayer *p) {
    return p->zoneIn;
}

s32 PackedPlayer_GetZoneMiddle(PackedPlayer *p) {
    return p->zoneMiddle;
}

s32 PackedPlayer_GetZoneAway(PackedPlayer *arg0) {
    return arg0->zoneAway;
}

s32 PackedPlayer_GetZoneDownIn(PackedPlayer *arg0) {
    return arg0->zoneDownIn;
}

s32 PackedPlayer_GetZoneDown(PackedPlayer *arg0) {
    return arg0->zoneDown;
}

s32 PackedPlayer_GetZoneDownAway(PackedPlayer *o) { return o->zoneDownAway; }

u32 PackedPlayer_GetHairStyle(PackedPlayer *o) { return o->hairStyle; }

u32 PackedPlayer_GetHairColor(PackedPlayer *o) { return o->hairColor; }

u32 PackedPlayer_GetBeard(PackedPlayer *o) { return o->beard; }

u32 PackedPlayer_GetBeardColor(PackedPlayer *p) { return p->beardColor; }

u32 PackedPlayer_GetEarringSide(PackedPlayer *p) { return p->earringSide; }

u32 PackedPlayer_GetEarringColor(PackedPlayer *p) { return p->earringColor; }

u32 PackedPlayer_GetGlasses(PackedPlayer *p) { return p->glasses; }

u32 PackedPlayer_GetGlassesColor(u8 *p) { return *(u32 *)(p + 0x5C) >> 28; }

u32 PackedPlayer_GetBarehandTrait(u8 *p) { return (*(u32 *)(p + 0x74) >> 2) & 1; }

u32 PackedPlayer_GetPivotManTrait(u8 *p) { return (*(u32 *)(p + 0x74) >> 1) & 1; }

u32 PackedPlayer_GetPullHitterTrait(u8 *p) { return *(u32 *)(p + 0x74) & 1; }

s32 PackedPlayer_GetDayGameTrait(PackedPlayer *arg0) {
    return arg0->dayGame;
}

s32 PackedPlayer_GetNightGameTrait(PackedPlayer *arg0) {
    return arg0->nightGame;
}

s32 PackedPlayer_GetRainTrait(PackedPlayer *arg0) {
    return arg0->rain;
}

u32 PackedPlayer_GetGoodEyeTrait(PackedPlayer *arg0) {
    return arg0->goodEye;
}

/* Gives a loose player his level and roles from his place in the team. */
void Player_ReadRosterEntry(u8 *arg0, const Bits2B60C8 *arg1) {
    u32 v = arg1->mode;
    if (v > 2) {
        v = 2;
    }
    ((Player *)arg0)->level = v;
    if (arg1->flag12) {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchHitterRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag13) {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetPinchRunnerRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag14) {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveSubRole(arg0 + 0x7C, 0);
    }
    if (arg1->flag15) {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 1);
    } else {
        Traits_SetDefensiveLiability(arg0 + 0x7C, 0);
    }
    Traits_SetPitcherRole(arg0 + 0x7C, (void *)arg1->val16);
}

/* Packs the record of a player to keep it. */
void Player_Pack(void *dst, void *src) {
    extern void PackedPlayer_SetFace(void *, u32);
    extern void PackedPlayer_SetId(u16 *, u16);
    extern void PackedPlayer_SetSavedName(void *, void *);
    extern void PackedPlayer_SetLastName(void *, void *);
    extern void *Player_GetFirstName(void *);
    extern void PackedPlayer_SetFirstName(void *, void *);
    extern void fn_1_2B70E4(void *, u32);
    extern u8 fn_1_762D8(u8 *);
    extern void fn_1_2B710C(void *, u32);
    extern void fn_1_2B7134(S2B71 *, u32);
    extern void PackedPlayer_SetOrigin(PackedPlayer *, u32);
    extern u8 fn_1_76CAC(void *);
    extern void fn_1_2B7160(void *, int);
    extern void PackedPlayer_SetRecordTeam(PackedPlayer *, u32);
    extern u16 Player_GetUniformNumber(void *);
    extern void PackedPlayer_SetUniformNumber(PackedPlayer *, u32);
    extern void PackedPlayer_SetSkinColor(PackedPlayer *, u32);
    extern void PackedPlayer_SetBatType(PackedPlayer *, u32);
    extern void PackedPlayer_SetGloveColor(PackedPlayer *, u32);
    extern void PackedPlayer_SetAccessory1(PackedPlayer *, u32);
    extern void PackedPlayer_SetAccessory2(PackedPlayer *, u32);
    extern u8 fn_1_76CB4(void *);
    extern void fn_1_2B721C(void *, u32);
    extern void PackedPlayer_SetBattingForm(PackedPlayer *, u32);
    extern void PackedPlayer_SetPitchingForm(PackedPlayer *, u32);
    extern u8 Player_GetMainPosition(void *);
    extern void PackedPlayer_SetMainPosition(PackedPlayer *, u32);
    extern u8 Player_GetAptitude(void *, s32);
    extern void PackedPlayer_SetAptitude(void *, u8, u8);
    extern void PackedPlayer_SetRoleAptitude(void *, u8, u8);
    extern u8 Player_GetBattingSide(void *);
    extern void PackedPlayer_SetBattingSide(PackedPlayer *, u32);
    extern u8 Player_GetThrowingHand(void *);
    extern void PackedPlayer_SetThrowingHand(PackedPlayer *, u32);
    extern void PackedPlayer_SetInjuryTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetTrajectory(void *, u8);
    extern u8 Player_GetPower(void *);
    extern u8 Player_GetRunSpeed(void *);
    extern u8 Player_GetFielding(void *);
    extern void PackedPlayer_SetConsistencyTrait(PackedPlayer *, s8);
    extern s8 Player_GetVersusLeftyTrait(void *);
    extern void PackedPlayer_SetVersusLeftyTrait(PackedPlayer *, s8);
    extern s8 Player_GetClutchTrait(void *);
    extern void PackedPlayer_SetClutchTrait(PackedPlayer *, s8);
    extern s8 Player_HasTableSetterTrait(void *);
    extern void PackedPlayer_SetTableSetterTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetTeamMoraleTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetMoodMakerTrait(PackedPlayer *, s8);
    extern s8 Player_HasRallyHitterTrait(void *);
    extern void PackedPlayer_SetRallyHitterTrait(PackedPlayer *, s8);
    extern s8 Player_HasHotHitterTrait(void *);
    extern void PackedPlayer_SetHotHitterTrait(PackedPlayer *, s8);
    extern s8 Player_HasBackToBackTrait(void *);
    extern void PackedPlayer_SetBackToBackTrait(PackedPlayer *, s8);
    extern s8 Player_HasToughOutTrait(void *);
    extern void PackedPlayer_SetToughOutTrait(PackedPlayer *, s8);
    extern s8 Player_HasOppositeFieldTrait(void *);
    extern void PackedPlayer_SetOppositeFieldTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetSprayHitterTrait(PackedPlayer *, s8);
    extern s8 Player_GetInfieldHitTrait(void *);
    extern void PackedPlayer_SetInfieldHitTrait(PackedPlayer *, s8);
    extern s8 Player_HasHitForAvgTrait(void *);
    extern void PackedPlayer_SetHitForAvgTrait(PackedPlayer *, s8);
    extern s8 Player_HasPowerHitterTrait(void *);
    extern void PackedPlayer_SetPowerHitterTrait(PackedPlayer *, s8);
    extern s8 Player_HasPinchHitterTrait(void *);
    extern void PackedPlayer_SetPinchHitterTrait(PackedPlayer *, s8);
    extern s8 Player_HasTwoStrikeWeaknessTrait(void *);
    extern void PackedPlayer_SetTwoStrikeWeaknessTrait(PackedPlayer *, s8);
    extern s8 Player_HasFirstPitchTrait(void *);
    extern void PackedPlayer_SetFirstPitchTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetBuntTrait(PackedPlayer *, s8);
    extern int Player_GetWalkOffTrait(void *);
    extern void PackedPlayer_SetWalkOffTrait(PackedPlayer *, u32);
    extern int Player_GetBasesLoadedTrait(void *);
    extern void PackedPlayer_SetBasesLoadedTrait(PackedPlayer *, u32);
    extern s8 Player_HasRefinedTrait(void *);
    extern void PackedPlayer_SetRefinedTrait(PackedPlayer *, s8);
    extern s8 Player_HasIntimidatingHitterTrait(void *);
    extern void PackedPlayer_SetIntimidatingHitterTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetStealingTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetBaseRunningTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetHeadfirstSlideTrait(PackedPlayer *, u32);
    extern void PackedPlayer_SetTackleTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetBreakupTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetThrowingTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetLaserBeamTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetGoldGloverTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetSpiderCatchTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetErrorProneTrait(PackedPlayer *, s8);
    extern s8 Player_GetCatcherTrait(void *);
    extern void PackedPlayer_SetCatcherTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetBlockerTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetTrashTalkTrait(PackedPlayer *, s8);
    extern s8 fn_1_203828(void *);
    extern void PackedPlayer_SetReachTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetBuntTacticTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetSwingTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPatienceTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetStealTacticTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetAggressiveRunningTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetAggressiveFieldingTrait(PackedPlayer *, s8);
    extern s8 Player_HasPopularBatterTrait(void *);
    extern void PackedPlayer_SetPopularBatterTrait(PackedPlayer *, s8);
    extern s8 fn_1_17C240(void *);
    extern void PackedPlayer_SetOwnMannerTrait(PackedPlayer *, s8);
    extern u8 Player_GetPitchSpeed(void *);
    extern void PackedPlayer_SetRecoveryTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPitcherConsistencyTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetHeavyBallTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetSafePitchTrait(PackedPlayer *, s8);
    extern s8 Player_GetBreakingSpinTrait(void *);
    extern void PackedPlayer_SetBreakingSpinTrait(PackedPlayer *, s8);
    extern s8 Player_GetFastballLifeTrait(void *);
    extern void PackedPlayer_SetFastballLifeTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetGyroballTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetNaturalCutTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPinchPitchingTrait(PackedPlayer *, s8);
    extern s8 Player_GetAfterHitTrait(void *);
    extern void PackedPlayer_SetAfterHitTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetLuckTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetQuickReleaseTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetVersusLeftyBatterTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPoorSetPositionTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPickoffTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetSameDeliveryTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetLowPitchTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetDrKTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetWildTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetCarelessTrait(PackedPlayer *, s8);
    extern s8 Player_HasPokerFaceTrait(void *);
    extern void PackedPlayer_SetPokerFaceTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetIntimidatingPitcherTrait(PackedPlayer *, s8);
    extern s8 Player_HasBattlerTrait(void *);
    extern void PackedPlayer_SetBattlerTrait(PackedPlayer *, s8);
    extern s8 Player_HasShortTemperTrait(void *);
    extern void PackedPlayer_SetShortTemperTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetSlowStarterTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetStrongFinisherTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPoorCloserTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetReflexesTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPitchMixTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetQuickTempoTrait(PackedPlayer *, s8);
    extern void PackedPlayer_SetPopularPitcherTrait(void *, s8);
    extern u8 fn_1_762E0(u8 *);
    extern void fn_1_2B8040(void *, u32);
    extern void PackedPlayer_SetRookie(void *, s8);
    extern void PackedPlayer_SetBirthYear(void *, u32);
    extern void PackedPlayer_SetBirthMonth(PackedPlayer *, u32);
    extern void PackedPlayer_SetBirthDay(PackedPlayer *, u32);
    extern void PackedPlayer_SetProYears(PackedPlayer *, u32);
    extern u16 Player_GetRunsBattedIn(void *);
    extern void PackedPlayer_SetRunsBattedIn(void *, u16);
    extern u16 Player_GetHomeRuns(void *);
    extern void PackedPlayer_SetHomeRuns(void *, u16);
    extern u16 Player_GetBattingAverage(void *);
    extern void PackedPlayer_SetBattingAverage(void *, u16);
    extern u16 Player_GetEarnedRunAverage(void *);
    extern void PackedPlayer_SetEarnedRunAverage(void *, u16);
    extern u8 fn_1_76CF8(u8 *);
    extern void fn_1_2B8110(void *, u32);
    extern u32 fn_1_76EDC(void *);
    extern void fn_1_2B8120(Flag8C *, u32);
    extern void PackedPlayer_SetVoiceKey(void *, u32);
    extern u8 Player_GetPitchType(void *, u8);
    extern void PackedPlayer_SetPitchType(void *, u8, u8);
    extern void PackedPlayer_SetPitchLevel(void *, u8, u8);
    extern s32 Player_GetOwnPitchName(void *);
    extern void fn_1_4E5E9C(void *, s32);
    extern u8 Player_GetOwnPitchType(void *);
    extern void PackedPlayer_SetOwnPitchType(void *, u32);
    extern s8 Player_GetOwnPitchSpeedKept(u8 *);
    extern void PackedPlayer_SetOwnPitchSpeedKept(void *, s8);
    extern s32 Player_GetOwnPitchLateness(s32);
    extern void PackedPlayer_SetOwnPitchLateness(void *, s8);
    extern s8 Player_GetOwnPitchSideBreak(u8 *);
    extern void PackedPlayer_SetOwnPitchSideBreak(void *, s8);
    extern s8 Player_GetOwnPitchDrop(u8 *);
    extern void PackedPlayer_SetOwnPitchDrop(void *, s8);
    extern s8 Player_GetOwnPitchSpeedCut(u8 *);
    extern void PackedPlayer_SetOwnPitchSpeedCut(void *, s8);
    extern s32 fn_1_76D68(void *, u32);
    extern void fn_1_4E59C8(void *, u32, u32);
    extern s32 Player_GetZoneUpIn(s8 *);
    extern void PackedPlayer_SetZoneUpIn(PackedPlayer *, s32);
    extern s32 Player_GetZoneUp(s8 *);
    extern void PackedPlayer_SetZoneUp(PackedPlayer *, s32);
    extern s32 Player_GetZoneUpAway(s8 *);
    extern void PackedPlayer_SetZoneUpAway(PackedPlayer *, s32);
    extern s32 Player_GetZoneIn(s8 *);
    extern void PackedPlayer_SetZoneIn(PackedPlayer *, s32);
    extern s32 Player_GetZoneMiddle(s8 *);
    extern void PackedPlayer_SetZoneMiddle(PackedPlayer *, s32);
    extern s32 Player_GetZoneAway(s8 *);
    extern void PackedPlayer_SetZoneAway(PackedPlayer *, s32);
    extern s32 Player_GetZoneDownIn(s8 *);
    extern void PackedPlayer_SetZoneDownIn(PackedPlayer *, s32);
    extern s32 Player_GetZoneDown(s8 *);
    extern void PackedPlayer_SetZoneDown();
    extern s32 Player_GetZoneDownAway(s8 *);
    extern void PackedPlayer_SetZoneDownAway(PackedPlayer *, s32);
    extern void PackedPlayer_SetHairStyle(PackedPlayer *, u32);
    extern void PackedPlayer_SetHairColor(PackedPlayer *, u32);
    extern void PackedPlayer_SetBeard(PackedPlayer *, u32);
    extern void PackedPlayer_SetBeardColor(PackedPlayer *, u32);
    extern void PackedPlayer_SetEarringSide(PackedPlayer *, u32);
    extern void PackedPlayer_SetEarringColor(PackedPlayer *, u32);
    extern void PackedPlayer_SetGlasses(PackedPlayer *, u32);
    extern void PackedPlayer_SetGlassesColor(PackedPlayer *, u32);
    extern void PackedPlayer_SetBarehandTrait(PackedPlayer *, s32);
    extern void PackedPlayer_SetPivotManTrait(PackedPlayer *, s32);
    extern void PackedPlayer_SetPullHitterTrait(PackedPlayer *, s32);
    extern s32 Player_GetDayGameTrait(void *);
    extern void PackedPlayer_SetDayGameTrait(PackedPlayer *, s32);
    extern void PackedPlayer_SetNightGameTrait(PackedPlayer *, s32);
    extern s32 Player_GetRainTrait(void *);
    extern void PackedPlayer_SetRainTrait(PackedPlayer *, s32);
    extern void PackedPlayer_SetGoodEyeTrait(PackedPlayer *, s32);
    u8 value;
    u16 half;
    s32 rating;
    s32 i;
    u32 j;

    PackedPlayer_SetFace(dst, (u32)Player_GetFace(src));
    PackedPlayer_SetId(dst, Player_GetId(src));
    PackedPlayer_SetSavedName(dst, Player_GetSavedName(src));
    PackedPlayer_SetLastName(dst, Player_GetLastName(src));
    PackedPlayer_SetFirstName(dst, Player_GetFirstName(src));
    value = fn_1_ECBC(src);
    fn_1_2B70E4(dst, value);
    value = fn_1_762D8(src);
    fn_1_2B710C(dst, value);
    value = fn_1_ECC4(src);
    fn_1_2B7134(dst, value);
    value = Player_GetOrigin(src);
    PackedPlayer_SetOrigin(dst, value);
    value = fn_1_76CAC(src);
    fn_1_2B7160(dst, value);
    value = Player_GetRecordTeam(src);
    PackedPlayer_SetRecordTeam(dst, value);
    half = Player_GetUniformNumber(src);
    PackedPlayer_SetUniformNumber(dst, half);
    value = Player_GetSkinColor(src);
    PackedPlayer_SetSkinColor(dst, value);
    value = Player_GetBatType(src);
    PackedPlayer_SetBatType(dst, value);
    value = Player_GetGloveColor(src);
    PackedPlayer_SetGloveColor(dst, value);
    value = Player_GetAccessory1(src);
    PackedPlayer_SetAccessory1(dst, value);
    value = Player_GetAccessory2(src);
    PackedPlayer_SetAccessory2(dst, value);
    value = fn_1_76CB4(src);
    fn_1_2B721C(dst, value);
    half = Player_GetBattingForm(src);
    PackedPlayer_SetBattingForm(dst, half);
    half = Player_GetPitchingForm(src);
    PackedPlayer_SetPitchingForm(dst, half);
    value = Player_GetMainPosition(src);
    PackedPlayer_SetMainPosition(dst, value);

    for (i = 1; i <= 9; i++) {
        PackedPlayer_SetAptitude(dst, (u8)i, Player_GetAptitude(src, (u8)i));
    }

    for (i = 0; i <= 2; i++) {
        PackedPlayer_SetRoleAptitude(dst, (u8)i, Player_GetRoleAptitude(src, (u8)i));
    }

    value = Player_GetBattingSide(src);
    PackedPlayer_SetBattingSide(dst, value);
    value = Player_GetThrowingHand(src);
    PackedPlayer_SetThrowingHand(dst, value);
    PackedPlayer_SetInjuryTrait(dst, Player_GetInjuryTrait(src));
    PackedPlayer_SetTrajectory(dst, Player_GetTrajectory(src));
    PackedPlayer_SetContact(dst, Player_GetContact(src));
    PackedPlayer_SetPower(dst, Player_GetPower(src));
    PackedPlayer_SetRunSpeed(dst, Player_GetRunSpeed(src));
    PackedPlayer_SetArmStrength(dst, Player_GetArmStrength(src));
    PackedPlayer_SetFielding(dst, Player_GetFielding(src));
    PackedPlayer_SetErrorResistance(dst, Player_GetErrorResistance(src));
    PackedPlayer_SetConsistencyTrait(dst, Player_GetConsistencyTrait(src));
    PackedPlayer_SetVersusLeftyTrait(dst, Player_GetVersusLeftyTrait(src));
    PackedPlayer_SetClutchTrait(dst, Player_GetClutchTrait(src));
    PackedPlayer_SetTableSetterTrait(dst, Player_HasTableSetterTrait(src));
    PackedPlayer_SetTeamMoraleTrait(dst, Player_GetTeamMoraleTrait(src));
    PackedPlayer_SetMoodMakerTrait(dst, Player_HasMoodMakerTrait(src));
    PackedPlayer_SetRallyHitterTrait(dst, Player_HasRallyHitterTrait(src));
    PackedPlayer_SetHotHitterTrait(dst, Player_HasHotHitterTrait(src));
    PackedPlayer_SetBackToBackTrait(dst, Player_HasBackToBackTrait(src));
    PackedPlayer_SetToughOutTrait(dst, Player_HasToughOutTrait(src));
    PackedPlayer_SetOppositeFieldTrait(dst, Player_HasOppositeFieldTrait(src));
    PackedPlayer_SetSprayHitterTrait(dst, Player_HasSprayHitterTrait(src));
    PackedPlayer_SetInfieldHitTrait(dst, Player_GetInfieldHitTrait(src));
    PackedPlayer_SetHitForAvgTrait(dst, Player_HasHitForAvgTrait(src));
    PackedPlayer_SetPowerHitterTrait(dst, Player_HasPowerHitterTrait(src));
    PackedPlayer_SetPinchHitterTrait(dst, Player_HasPinchHitterTrait(src));
    PackedPlayer_SetTwoStrikeWeaknessTrait(dst, Player_HasTwoStrikeWeaknessTrait(src));
    PackedPlayer_SetFirstPitchTrait(dst, Player_HasFirstPitchTrait(src));
    PackedPlayer_SetBuntTrait(dst, Player_GetBuntTrait(src));
    rating = Player_GetWalkOffTrait(src);
    PackedPlayer_SetWalkOffTrait(dst, (u8)rating);
    rating = Player_GetBasesLoadedTrait(src);
    PackedPlayer_SetBasesLoadedTrait(dst, (u8)rating);
    PackedPlayer_SetRefinedTrait(dst, Player_HasRefinedTrait(src));
    PackedPlayer_SetIntimidatingHitterTrait(dst, Player_HasIntimidatingHitterTrait(src));
    PackedPlayer_SetStealingTrait(dst, Player_GetStealingTrait(src));
    PackedPlayer_SetBaseRunningTrait(dst, Player_GetBaseRunningTrait(src));
    value = Player_HasHeadfirstSlideTrait(src);
    PackedPlayer_SetHeadfirstSlideTrait(dst, value);
    PackedPlayer_SetTackleTrait(dst, Player_HasTackleTrait(src));
    PackedPlayer_SetBreakupTrait(dst, Player_HasBreakupTrait(src));
    PackedPlayer_SetThrowingTrait(dst, Player_GetThrowingTrait(src));
    PackedPlayer_SetLaserBeamTrait(dst, Player_HasLaserBeamTrait(src));
    PackedPlayer_SetGoldGloverTrait(dst, Player_HasGoldGloverTrait(src));
    PackedPlayer_SetSpiderCatchTrait(dst, Player_HasSpiderCatchTrait(src));
    PackedPlayer_SetErrorProneTrait(dst, Player_HasErrorProneTrait(src));
    PackedPlayer_SetCatcherTrait(dst, Player_GetCatcherTrait(src));
    PackedPlayer_SetBlockerTrait(dst, Player_HasBlockerTrait(src));
    PackedPlayer_SetTrashTalkTrait(dst, Player_HasTrashTalkTrait(src));
    PackedPlayer_SetReachTrait(dst, fn_1_203828(src));
    PackedPlayer_SetBuntTacticTrait(dst, Player_GetBuntTacticTrait(src));
    PackedPlayer_SetSwingTrait(dst, Player_GetSwingTrait(src));
    PackedPlayer_SetPatienceTrait(dst, Player_GetPatienceTrait(src));
    PackedPlayer_SetStealTacticTrait(dst, Player_GetStealTacticTrait(src));
    PackedPlayer_SetAggressiveRunningTrait(dst, Player_HasAggressiveRunningTrait(src));
    PackedPlayer_SetAggressiveFieldingTrait(dst, Player_HasAggressiveFieldingTrait(src));
    PackedPlayer_SetPopularBatterTrait(dst, Player_HasPopularBatterTrait(src));
    PackedPlayer_SetOwnMannerTrait(dst, fn_1_17C240(src));
    PackedPlayer_SetPitchSpeed(dst, Player_GetPitchSpeed(src));
    PackedPlayer_SetControl(dst, Player_GetControl((void *)src));
    PackedPlayer_SetStamina(dst, Player_GetStamina(src));
    PackedPlayer_SetRecoveryTrait(dst, Player_GetRecoveryTrait(src));
    PackedPlayer_SetPitcherConsistencyTrait(dst, Player_GetPitcherConsistencyTrait(src));
    PackedPlayer_SetHeavyBallTrait(dst, Player_GetHeavyBallTrait(src));
    PackedPlayer_SetSafePitchTrait(dst, Player_GetSafePitchTrait(src));
    PackedPlayer_SetBreakingSpinTrait(dst, Player_GetBreakingSpinTrait(src));
    PackedPlayer_SetFastballLifeTrait(dst, Player_GetFastballLifeTrait(src));
    PackedPlayer_SetGyroballTrait(dst, Player_HasGyroballTrait(src));
    PackedPlayer_SetNaturalCutTrait(dst, Player_HasNaturalCutTrait(src));
    PackedPlayer_SetPinchPitchingTrait(dst, Player_GetPinchPitchingTrait(src));
    PackedPlayer_SetAfterHitTrait(dst, Player_GetAfterHitTrait(src));
    PackedPlayer_SetLuckTrait(dst, Player_GetLuckTrait(src));
    PackedPlayer_SetQuickReleaseTrait(dst, Player_GetQuickReleaseTrait(src));
    PackedPlayer_SetVersusLeftyBatterTrait(dst, Player_GetVersusLeftyBatterTrait(src));
    PackedPlayer_SetPoorSetPositionTrait(dst, Player_HasPoorSetPositionTrait(src));
    PackedPlayer_SetPickoffTrait(dst, Player_HasPickoffTrait(src));
    PackedPlayer_SetSameDeliveryTrait(dst, Player_HasSameDeliveryTrait(src));
    PackedPlayer_SetLowPitchTrait(dst, Player_HasLowPitchTrait(src));
    PackedPlayer_SetDrKTrait(dst, Player_HasDrKTrait(src));
    PackedPlayer_SetWildTrait(dst, Player_HasWildTrait(src));
    PackedPlayer_SetCarelessTrait(dst, Player_HasCarelessTrait(src));
    PackedPlayer_SetPokerFaceTrait(dst, Player_HasPokerFaceTrait(src));
    PackedPlayer_SetIntimidatingPitcherTrait(dst, Player_HasIntimidatingPitcherTrait(src));
    PackedPlayer_SetBattlerTrait(dst, Player_HasBattlerTrait(src));
    PackedPlayer_SetShortTemperTrait(dst, Player_HasShortTemperTrait(src));
    PackedPlayer_SetSlowStarterTrait(dst, Player_HasSlowStarterTrait(src));
    PackedPlayer_SetStrongFinisherTrait(dst, Player_HasStrongFinisherTrait(src));
    PackedPlayer_SetPoorCloserTrait(dst, Player_HasPoorCloserTrait(src));
    PackedPlayer_SetReflexesTrait(dst, Player_HasReflexesTrait(src));
    PackedPlayer_SetPitchMixTrait(dst, Player_GetPitchMixTrait(src));
    PackedPlayer_SetQuickTempoTrait(dst, Player_HasQuickTempoTrait(src));
    PackedPlayer_SetPopularPitcherTrait(dst, ((s8 (*)(void *))Player_HasPopularPitcherTrait)(src));
    value = fn_1_762E0(src);
    fn_1_2B8040(dst, value);
    PackedPlayer_SetRookie(dst, Player_IsRookie(src));
    half = Player_GetBirthYear(src);
    PackedPlayer_SetBirthYear(dst, half);
    half = Player_GetBirthMonth(src);
    PackedPlayer_SetBirthMonth(dst, half);
    half = Player_GetBirthDay(src);
    PackedPlayer_SetBirthDay(dst, half);
    value = Player_GetProYears(src);
    PackedPlayer_SetProYears(dst, value);
    PackedPlayer_SetRunsBattedIn(dst, Player_GetRunsBattedIn(src));
    PackedPlayer_SetHomeRuns(dst, Player_GetHomeRuns(src));
    PackedPlayer_SetBattingAverage(dst, Player_GetBattingAverage(src));
    PackedPlayer_SetEarnedRunAverage(dst, Player_GetEarnedRunAverage(src));
    value = fn_1_76CF8(src);
    fn_1_2B8110(dst, value);
    fn_1_2B8120(dst, fn_1_76EDC(src));
    PackedPlayer_SetVoiceKey(dst, Player_GetVoiceKey(src));

    for (i = 1; i <= 12; i++) {
        PackedPlayer_SetPitchType(dst, (u8)i, Player_GetPitchType(src, (u8)i));
        PackedPlayer_SetPitchLevel(dst, (u8)i, Player_GetPitchLevel(src, (u8)i));
    }

    fn_1_4E5E9C(dst, Player_GetOwnPitchName(src));
    value = Player_GetOwnPitchType(src);
    PackedPlayer_SetOwnPitchType(dst, value);
    PackedPlayer_SetOwnPitchSpeedKept(dst, Player_GetOwnPitchSpeedKept(src));
    rating = Player_GetOwnPitchLateness((s32)src);
    PackedPlayer_SetOwnPitchLateness(dst, (s8)rating);
    PackedPlayer_SetOwnPitchSideBreak(dst, Player_GetOwnPitchSideBreak(src));
    PackedPlayer_SetOwnPitchDrop(dst, Player_GetOwnPitchDrop(src));
    PackedPlayer_SetOwnPitchSpeedCut(dst, Player_GetOwnPitchSpeedCut(src));

    for (j = 0; j < 9; j++) {
        fn_1_4E59C8(dst, j, fn_1_76D68(src, j));
    }

    PackedPlayer_SetZoneUpIn(dst, Player_GetZoneUpIn(src));
    PackedPlayer_SetZoneUp(dst, Player_GetZoneUp(src));
    PackedPlayer_SetZoneUpAway(dst, Player_GetZoneUpAway(src));
    PackedPlayer_SetZoneIn(dst, Player_GetZoneIn(src));
    PackedPlayer_SetZoneMiddle(dst, Player_GetZoneMiddle(src));
    PackedPlayer_SetZoneAway(dst, Player_GetZoneAway(src));
    PackedPlayer_SetZoneDownIn(dst, Player_GetZoneDownIn(src));
    PackedPlayer_SetZoneDown(dst, Player_GetZoneDown(src));
    PackedPlayer_SetZoneDownAway(dst, Player_GetZoneDownAway(src));
    PackedPlayer_SetHairStyle(dst, Player_GetHairStyle(src));
    PackedPlayer_SetHairColor(dst, Player_GetHairColor(src));
    PackedPlayer_SetBeard(dst, Player_GetBeard(src));
    PackedPlayer_SetBeardColor(dst, Player_GetBeardColor(src));
    PackedPlayer_SetEarringSide(dst, Player_GetEarringSide(src));
    PackedPlayer_SetEarringColor(dst, Player_GetEarringColor(src));
    PackedPlayer_SetGlasses(dst, Player_GetGlasses(src));
    PackedPlayer_SetGlassesColor(dst, Player_GetGlassesColor(src));
    PackedPlayer_SetBarehandTrait(dst, ((s32 (*)(void *))Player_HasBarehandTrait)(src));
    PackedPlayer_SetPivotManTrait(dst, ((s32 (*)(void *))Player_HasPivotManTrait)(src));
    PackedPlayer_SetPullHitterTrait(dst, ((s32 (*)(void *))Player_HasPullHitterTrait)(src));
    PackedPlayer_SetDayGameTrait(dst, Player_GetDayGameTrait(src));
    PackedPlayer_SetNightGameTrait(dst, Player_GetNightGameTrait(src));
    PackedPlayer_SetRainTrait(dst, Player_GetRainTrait(src));
    PackedPlayer_SetGoodEyeTrait(dst, ((s32 (*)(void *))Player_HasGoodEyeTrait)(src));
}

/* Writes the face of a stored player. */
void PackedPlayer_SetFace(void *arg0, u32 arg1) {
    ((Bits54 *)((u8 *)arg0 + 0x54))->hi12 = arg1;
}

void PackedPlayer_SetId(u16 *arg0, u16 arg1) {
    *arg0 = arg1;
}

void fn_1_2B70E4(void *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 6) arg1 = 6;
    ((Bits4C *)((u8 *)arg0 + 0x4c))->lo3 = arg1;
}

void fn_1_2B710C(void *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 14) arg1 = 14;
    ((Bits4C *)((u8 *)arg0 + 0x4c))->mid6 = arg1;
}

void fn_1_2B7134(S2B71 *p, u32 v) { p->lo = v; }

void PackedPlayer_SetOrigin(PackedPlayer *p, u32 v) { if (v > 9) v = 9; p->origin = v; }

void fn_1_2B7160(void *arg0, int arg1) {
    struct { u8 pad[0x50]; u32 a : 4; u32 b : 1; u32 rest : 27; u32 c : 12; u32 d : 4; u32 e : 4; u32 f : 3; u32 rest2 : 9; } *p = arg0;
    p->b = arg1;
}

void PackedPlayer_SetRecordTeam(PackedPlayer *p, u32 v) { p->recordTeam = v; }

void PackedPlayer_SetUniformNumber(PackedPlayer *p, u32 v) { p->uniformNumber = v; }

/* Writes the skin colour of a stored player. */
void PackedPlayer_SetSkinColor(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 0xB) {
        arg1 = 0xB;
    }
    arg0->skinColor = arg1;
}

void PackedPlayer_SetBatType(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 0xC) {
        arg1 = 0xC;
    }
    arg0->batType = arg1;
}

void PackedPlayer_SetGloveColor(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 6) {
        arg1 = 6;
    }
    arg0->gloveColor = arg1;
}

void PackedPlayer_SetAccessory1(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 10) {
        arg1 = 10;
    }
    arg0->accessory1 = arg1;
}

void PackedPlayer_SetAccessory2(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 10) {
        arg1 = 10;
    }
    arg0->accessory2 = arg1;
}

void fn_1_2B721C(void *arg0, u32 arg1) {
    struct { u32 pad[21]; u32 a : 23; u32 b : 4; u32 c : 4; u32 d : 1; } *p = arg0;
    if (arg1 > 2) {
        arg1 = 2;
    }
    p->d = arg1;
}

void PackedPlayer_SetBattingForm(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 116) arg1 = 116;
    arg0->battingForm = arg1;
}

void PackedPlayer_SetPitchingForm(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 126) arg1 = 126;
    arg0->pitchingForm = arg1;
}

/* Writes a player's main position in his stored record. */
void PackedPlayer_SetMainPosition(PackedPlayer *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 10) arg1 = 10;
    arg0->mainPosition = arg1;
}

void PackedPlayer_SetBattingSide(PackedPlayer *o, u32 v) { if (v > 2) v = 2; o->battingSide = v; }

void PackedPlayer_SetThrowingHand(PackedPlayer *o, u32 v) { if (v > 2) v = 2; o->throwingHand = v; }

void PackedPlayer_SetInjuryTrait(PackedPlayer *o, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->injury = v; }

void PackedPlayer_SetConsistencyTrait(PackedPlayer *o, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->consistency = v; }

void PackedPlayer_SetVersusLeftyTrait(PackedPlayer *p, s8 v) {
    if (v < -2) v = -2;
    if (v > 2) v = 2;
    p->versusLefty = v;
}

void PackedPlayer_SetClutchTrait(PackedPlayer *p, s8 v) {
    if (v < -2) v = -2;
    if (v > 2) v = 2;
    p->clutch = v;
}

void PackedPlayer_SetTableSetterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->tableSetter = v;
}

void PackedPlayer_SetTeamMoraleTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->teamMorale = v;
}

void PackedPlayer_SetMoodMakerTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->moodMaker = v;
}

void PackedPlayer_SetRallyHitterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->rallyHitter = v;
}

void PackedPlayer_SetHotHitterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->hotHitter = v;
}

void PackedPlayer_SetBackToBackTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->backToBack = v;
}

void PackedPlayer_SetToughOutTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->toughOut = v;
}

void PackedPlayer_SetOppositeFieldTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->oppositeField = v;
}

void PackedPlayer_SetSprayHitterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->sprayHitter = v;
}

void PackedPlayer_SetInfieldHitTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 2) v = 2;
    p->infieldHit = v;
}

void PackedPlayer_SetHitForAvgTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->hitForAvg = v;
}

void PackedPlayer_SetPowerHitterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->powerHitter = v;
}

void PackedPlayer_SetPinchHitterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->pinchHitter = v;
}

void PackedPlayer_SetTwoStrikeWeaknessTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->twoStrikeWeakness = v;
}

void PackedPlayer_SetFirstPitchTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->firstPitch = arg1;
}

void PackedPlayer_SetBuntTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 2) arg1 = 2;
    arg0->bunt = arg1;
}

void PackedPlayer_SetWalkOffTrait(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 3) arg1 = 3;
    arg0->walkOff = arg1;
}

void PackedPlayer_SetBasesLoadedTrait(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 3) arg1 = 3;
    arg0->basesLoaded = arg1;
}

void PackedPlayer_SetRefinedTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->refined = arg1;
}

void PackedPlayer_SetIntimidatingHitterTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->intimidatingHitter = v;
}

void PackedPlayer_SetStealingTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    arg0->stealing = arg1;
}

void PackedPlayer_SetBaseRunningTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->baseRunning = v;
}

void PackedPlayer_SetHeadfirstSlideTrait(PackedPlayer *p, u32 v) {
    if (v > 3) v = 3;
    p->headfirstSlide = v;
}

void PackedPlayer_SetTackleTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->tackle = v;
}

void PackedPlayer_SetBreakupTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->breakup = v;
}

void PackedPlayer_SetThrowingTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    arg0->throwing = arg1;
}

void PackedPlayer_SetLaserBeamTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->laserBeam = arg1;
}

void PackedPlayer_SetGoldGloverTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->goldGlover = v;
}

void PackedPlayer_SetSpiderCatchTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->spiderCatch = v;
}

void PackedPlayer_SetErrorProneTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->errorProne = v;
}

void PackedPlayer_SetCatcherTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 4) v = 4;
    p->catcher = v;
}

void PackedPlayer_SetBlockerTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->blocker = v;
}

void PackedPlayer_SetTrashTalkTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->trashTalk = v;
}

void PackedPlayer_SetReachTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->reach = v;
}

void PackedPlayer_SetBuntTacticTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->buntTactic = v;
}

void PackedPlayer_SetSwingTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->swing = v;
}

void PackedPlayer_SetPatienceTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    arg0->patience = arg1;
}

void PackedPlayer_SetStealTacticTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < -1) arg1 = -1;
    if (arg1 > 1) arg1 = 1;
    arg0->stealTactic = arg1;
}

void PackedPlayer_SetAggressiveRunningTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->aggressiveRunning = arg1;
}

void PackedPlayer_SetAggressiveFieldingTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->aggressiveFielding = v;
}

void PackedPlayer_SetPopularBatterTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->popularBatter = arg1;
}

void PackedPlayer_SetOwnMannerTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->ownManner = v;
}

void PackedPlayer_SetRecoveryTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->recovery = v;
}

void PackedPlayer_SetPitcherConsistencyTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->pitcherConsistency = v;
}

void PackedPlayer_SetHeavyBallTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->heavyBall = v;
}

void PackedPlayer_SetSafePitchTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->safePitch = v;
}

void PackedPlayer_SetBreakingSpinTrait(PackedPlayer *p, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; p->breakingSpin = v; }

void PackedPlayer_SetFastballLifeTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->fastballLife = v;
}

void PackedPlayer_SetGyroballTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->gyroball = v;
}

void PackedPlayer_SetNaturalCutTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->naturalCut = v;
}

void PackedPlayer_SetPinchPitchingTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->pinchPitching = v;
}

void PackedPlayer_SetAfterHitTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->afterHit = v;
}

void PackedPlayer_SetLuckTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->luck = v;
}

void PackedPlayer_SetQuickReleaseTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->quickRelease = v;
}

void PackedPlayer_SetVersusLeftyBatterTrait(PackedPlayer *p, s8 v) {
    if (v < -1) v = -1;
    if (v > 1) v = 1;
    p->versusLeftyBatter = v;
}

void PackedPlayer_SetPoorSetPositionTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->poorSetPosition = v;
}

void PackedPlayer_SetPickoffTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->pickoff = v;
}

void PackedPlayer_SetSameDeliveryTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->sameDelivery = v;
}

void PackedPlayer_SetLowPitchTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->lowPitch = v;
}

void PackedPlayer_SetDrKTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->drK = v;
}

void PackedPlayer_SetWildTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->wild = v;
}

void PackedPlayer_SetCarelessTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->careless = v;
}

void PackedPlayer_SetPokerFaceTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->pokerFace = arg1;
}

void PackedPlayer_SetIntimidatingPitcherTrait(PackedPlayer *p, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; p->intimidatingPitcher = v; }

void PackedPlayer_SetBattlerTrait(PackedPlayer *p, s8 v) {
    if (v < 0) v = 0;
    if (v > 1) v = 1;
    p->battler = v;
}

void PackedPlayer_SetShortTemperTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->shortTemper = arg1;
}

void PackedPlayer_SetSlowStarterTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->slowStarter = arg1;
}

void PackedPlayer_SetStrongFinisherTrait(PackedPlayer *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    arg0->strongFinisher = arg1;
}

void PackedPlayer_SetPoorCloserTrait(PackedPlayer *p, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; p->poorCloser = v; }

void PackedPlayer_SetReflexesTrait(PackedPlayer *p, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; p->reflexes = v; }

void PackedPlayer_SetPitchMixTrait(PackedPlayer *p, s8 v) { if (v < -1) v = -1; if (v > 1) v = 1; p->pitchMix = v; }

void PackedPlayer_SetQuickTempoTrait(PackedPlayer *o, s8 v) { if (v < 0) v = 0; if (v > 1) v = 1; o->quickTempo = v; }

void PackedPlayer_SetPopularPitcherTrait(void *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    ((Bits80 *)((u8 *)arg0 + 0x80))->b5 = arg1;
}

void fn_1_2B8040(void *arg0, u32 arg1) {
    ((Bits80 *)((u8 *)arg0 + 0x80))->f9 = arg1;
}

void PackedPlayer_SetRookie(void *arg0, s8 arg1) {
    if (arg1 < 0) arg1 = 0;
    if (arg1 > 1) arg1 = 1;
    ((Bits80 *)((u8 *)arg0 + 0x80))->b13 = arg1;
}

/* Writes the year a player was born, between 1900 and 2047, on his stored record. */
void PackedPlayer_SetBirthYear(void *arg0, u32 arg1) {
    if (arg1 < 1900) arg1 = 1900;
    if (arg1 > 2047) arg1 = 2047;
    ((Bits80 *)((u8 *)arg0 + 0x80))->year = arg1;
}

void PackedPlayer_SetBirthMonth(PackedPlayer *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 12) arg1 = 12;
    arg0->birthMonth = arg1;
}

void PackedPlayer_SetBirthDay(PackedPlayer *arg0, u32 arg1) {
    if (arg1 < 1) arg1 = 1;
    if (arg1 > 31) arg1 = 31;
    arg0->birthDay = arg1;
}

void PackedPlayer_SetProYears(PackedPlayer *arg0, u32 arg1) {
    if (arg1 > 63) arg1 = 63;
    arg0->proYears = arg1;
}

void fn_1_2B8110(void *arg0, u32 arg1) {
    struct { u32 pre : 14; u32 f : 5; u32 rest : 13; } *p = (void *)((u8 *)arg0 + 0x8c);
    p->f = arg1;
}

void fn_1_2B8120(Flag8C *arg0, u32 arg1) {
    if (arg1 > 1) {
        arg1 = 1;
    }
    arg0->b = arg1;
}

void PackedPlayer_SetVoiceKey(void *arg0, u32 arg1) {
    *(u32 *)((u8 *)arg0 + 0x90) = arg1;
}

void PackedPlayer_SetOwnPitchType(void *arg0, u32 arg1) {
    if (arg1 > 0x1C) {
        arg1 = 0x1C;
    }
    *(u8 *)((u8 *)arg0 + 0xA9) = arg1;
}

void PackedPlayer_SetOwnPitchSpeedKept(void *arg0, s8 arg1) {
    if (arg1 < -4) {
        arg1 = -4;
    }
    if (arg1 > 2) {
        arg1 = 2;
    }
    *(s8 *)((u8 *)arg0 + 0xAA) = arg1;
}

void PackedPlayer_SetOwnPitchLateness(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 5) {
        arg1 = 5;
    }
    *(s8 *)((u8 *)arg0 + 0xAB) = arg1;
}

/* Writes in the stored record how far a pitcher's own pitch breaks to the side. */
void PackedPlayer_SetOwnPitchSideBreak(void *arg0, s8 arg1) {
    if (arg1 < -30) {
        arg1 = -30;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xAC) = arg1;
}

/* Writes in the stored record how far a pitcher's own pitch drops. */
void PackedPlayer_SetOwnPitchDrop(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xAD) = arg1;
}

/* Writes in the stored record how much slower a pitcher's own pitch is. */
void PackedPlayer_SetOwnPitchSpeedCut(void *arg0, s8 arg1) {
    if (arg1 < 0) {
        arg1 = 0;
    }
    if (arg1 > 30) {
        arg1 = 30;
    }
    *(s8 *)((u8 *)arg0 + 0xAE) = arg1;
}

void PackedPlayer_SetZoneUpIn(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneUpIn = v; }

void PackedPlayer_SetZoneUp(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneUp = v; }

void PackedPlayer_SetZoneUpAway(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneUpAway = v; }

void PackedPlayer_SetZoneIn(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneIn = v; }

void PackedPlayer_SetZoneMiddle(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneMiddle = v; }

void PackedPlayer_SetZoneAway(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneAway = v; }

void PackedPlayer_SetZoneDownIn(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneDownIn = v; }

void PackedPlayer_SetZoneDown(struct { u8 pad[0x68]; s32 pad0 : 10; s32 a : 2; s32 rest : 20; } *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->a = v; }

void PackedPlayer_SetZoneDownAway(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->zoneDownAway = v; }

void PackedPlayer_SetHairStyle(PackedPlayer *o, u32 v) { if (v > 0x15) v = 0x15; o->hairStyle = v; }

void PackedPlayer_SetHairColor(PackedPlayer *o, u32 v) { if (v > 0xd) v = 0xd; o->hairColor = v; }

void PackedPlayer_SetBeard(PackedPlayer *o, u32 v) { if (v > 0x1c) v = 0x1c; o->beard = v; }

void PackedPlayer_SetBeardColor(PackedPlayer *o, u32 v) { if (v > 0xd) v = 0xd; o->beardColor = v; }

void PackedPlayer_SetEarringSide(PackedPlayer *o, u32 v) { if (v > 3) v = 3; o->earringSide = v; }

void PackedPlayer_SetEarringColor(PackedPlayer *o, u32 v) { if (v > 9) v = 9; o->earringColor = v; }

void PackedPlayer_SetGlasses(PackedPlayer *o, u32 v) { if (v > 14) v = 14; o->glasses = v; }

void PackedPlayer_SetGlassesColor(PackedPlayer *o, u32 v) { if (v > 14) v = 14; o->glassesColor = v; }

void PackedPlayer_SetBarehandTrait(PackedPlayer *o, s32 v) { if (v != 0) o->barehand = 1; else o->barehand = 0; }

void PackedPlayer_SetPivotManTrait(PackedPlayer *o, s32 v) { if (v != 0) o->pivotMan = 1; else o->pivotMan = 0; }

void PackedPlayer_SetPullHitterTrait(PackedPlayer *o, s32 v) { if (v != 0) o->pullHitter = 1; else o->pullHitter = 0; }

void PackedPlayer_SetDayGameTrait(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->dayGame = v; }

void PackedPlayer_SetNightGameTrait(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->nightGame = v; }

void PackedPlayer_SetRainTrait(PackedPlayer *o, s32 v) { if (v < -1) v = -1; if (v > 1) v = 1; o->rain = v; }

void PackedPlayer_SetGoodEyeTrait(PackedPlayer *o, s32 v) { if (v != 0) o->goodEye = 1; else o->goodEye = 0; }

extern s32 Traits_HasDefensiveLiability(void *);
extern u32 Traits_GetPitcherRole(void *);
/* Reads the level and the role marks of a player, the ones chosen in Role Setup. */
void Player_GetRoleSettings(Fn2B8574Dst *arg0, u8 *arg1) {
    arg0->a = arg1[0x55];
    arg0->b = (s8)Traits_HasPinchHitterRole((u32 *)(arg1 + 0x7C)) != 0;
    arg0->c = (s8)Traits_HasPinchRunnerRole((u32 *)(arg1 + 0x7C)) != 0;
    arg0->d = (s8)Traits_HasDefensiveSubRole((u32 *)(arg1 + 0x7C)) != 0;
    arg0->e = (s8)Traits_HasDefensiveLiability(arg1 + 0x7C) != 0;
    arg0->f = Traits_GetPitcherRole(arg1 + 0x7C);
}

/* 0 if the position (1-9) is his main one, 1 if his aptitude there is 3 or more, 2 if not. */
u8 Player_GetPositionFit(u8 *o, u32 v) {
    if (v == ((Player *)o)->mainPosition) return 0;
    if (v < 1) v = 1;
    if ((u8)v > 9) v = 9;
    if (o[(u8)v + 0x62] >= 3) return 1;
    return 2;
}

/* Picks the team that makes the change: 0 the batting side (pinch hitter, runner), 1 the fielding side. */
void MatchSub_SetChangingTeam(int arg0) {
    if (arg0 == 0) {
        *(u16 *)(gGameState + 6) = ((MatchState *)gMatch)->unk3 ^ ((MatchState *)gMatch)->bottom;
        ((MatchState *)gMatch)->unk22 = *(u16 *)(gGameState + 6) + 1;
        gGameState[9] = *(u16 *)(gGameState + 6);
        return;
    }
    *(u16 *)(gGameState + 6) = (((MatchState *)gMatch)->unk3 ^ ((MatchState *)gMatch)->bottom) ^ 1;
    ((MatchState *)gMatch)->unk22 = *(u16 *)(gGameState + 6) + 1;
    gGameState[9] = *(u16 *)(gGameState + 6);
}

void fn_1_2B8734(void) {
    u8 t;
    if (AtBatScene_Get() != 0) {
        AtBatScene_ShowCall(AtBatScene_Get(), 8);
    }
    Sound_PlayEffect(Engine_GetSound(), 0x2031);
    gGameState[0x2AB] = 1;
    gGameState[0x2AE] = 0;
    ((MatchState *)gMatch)->unk23 = 0;
    ((MatchState *)gMatch)->pauseChoice = 0;
    *(s16 *)(gGameState + 0x2AC) = 0x78;
    t = ((MatchState *)gMatch)->cpuSubKind;
    if ((u8)(t + 0xFE) <= 1) {
        MatchSub_SetChangingTeam(0);
    } else {
        MatchSub_SetChangingTeam(1);
    }
    MatchSub_SaveBackup();
    if (CommentaryTask_Get() != 0) {
        CommentaryTask_NoteMenBeforeChange(CommentaryTask_Get());
    }
}
#pragma dont_inline off
#pragma inline_depth(8)
#define G6 (*(u16 *)(gGameState + 6))
#pragma ppc_iro_level 0
static inline void h2B87F4(u16 g, s32 a) { if (g == 0 && a) { } else switch (g) { case 0: break; } }
s32 fn_1_2B87F4(void) {
    u8 m = ((MatchState *)gMatch)->subKind;
    s32 a = !!(s8)gGameState[0x2d];
    s32 b = !!(s8)gGameState[0x46];

    if (m != 0) {
        if (m == 1) {
            MatchSub_SetChangingTeam(0);
            if (G6 == 0) {
                if (a) {
                    CpuSub_UpdatePinchHitter();
                }
            } else {
                if (b) {
                    CpuSub_UpdatePinchHitter();
                }
            }
        } else if (m == 2) {
            MatchSub_SetChangingTeam(0);
            if (G6 == 0) {
                if (a) {
                    ((s32 (*)())CpuSub_UpdatePinchRunner)();
                }
            } else {
                if (b) {
                    ((s32 (*)())CpuSub_UpdatePinchRunner)();
                }
            }
        } else if (m == 3) {
            MatchSub_SetChangingTeam(1);
            if (G6 == 0) {
                if (a) {
                    ((s32 (*)())CpuSub_UpdateFielders)();
                }
            } else {
                if (b) {
                    ((s32 (*)())CpuSub_UpdateFielders)();
                }
            }
        } else if (m == 4) {
            MatchSub_SetChangingTeam(1);
            if (G6 == 0) {
                if (a) {
                    ((s32 (*)())CpuSub_UpdatePitcher)();
                }
            } else {
                if (b) {
                    ((s32 (*)())CpuSub_UpdatePitcher)();
                }
            }
        }
        h2B87F4(G6, a);
    } else {
        if ((u8)(((MatchState *)gMatch)->cpuSubKind + 0xfe) <= 1) {
            MatchSub_SetChangingTeam(0);
        } else {
            MatchSub_SetChangingTeam(1);
        }
        if (G6 == 0) {
            if (a) {
                ((s32 (*)())CpuSub_UpdatePitcher)();
                if (((MatchState *)gMatch)->cpuSubKind == 1) {
                    ((MatchState *)gMatch)->unk50 = gGameState[0x28b];
                }
            }
        } else {
            if (b) {
                ((s32 (*)())CpuSub_UpdatePitcher)();
                if (((MatchState *)gMatch)->cpuSubKind == 1) {
                    ((MatchState *)gMatch)->unk50 = gGameState[0x28b];
                }
            }
        }
    }
    if (((MatchState *)gMatch)->cpuSubKind != 0) {
        if (CommentaryTask_Get() != 0) {
            CommentaryTask_NoteMenBeforeChange(CommentaryTask_Get());
        }
        MatchSub_SaveBackup();
        *(u16 *)(gGameState + 0x2ac) = 0;
        return 1;
    }
    ((s32 (*)())CpuSub_SetStep)(0);
    ((MatchState *)gMatch)->cpuSubKind = 0;
    return 0;
}

#pragma ppc_iro_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset

/* Applies the pending change and the ones the machine makes after it (at most 40). */
void CpuSub_ApplyChanges(void) {
    s32 CpuSub_ReviewOffence(void);
    s32 CpuSub_ReviewRunners(void);
    s32 CpuSub_ReviewDefence(void);
    extern void MatchSub_SaveTeamEntries(void *);
    extern void MatchLoad_GetCrew(void);
    extern void MatchCrew_RefillBench(void);
    extern u8 *lbl_1_bss_12060;
    extern u8 *lbl_1_bss_12064;
    s32 result = 0;
    s32 i;
    MatchSub_SaveTeamEntries(*(u16 *)(gGameState + 6) != 0 ? lbl_1_bss_12064 : lbl_1_bss_12060);
    for (i = 0; i < 40; i++) {
        switch (((MatchState *)gMatch)->cpuSubKind) {
        case 1:
            MatchSub_ApplyPitchingChange(((MatchState *)gMatch)->unk50, ((MatchState *)gMatch)->unk4F);
            result = CpuSub_ReviewDefence();
            break;
        case 2:
            MatchSub_ApplyPinchHitter(((MatchState *)gMatch)->unk4F);
            MatchSub_MarkPinchHitter();
            result = CpuSub_ReviewRunners();
            break;
        case 3:
            MatchSub_ApplyPinchRunner(((MatchState *)gMatch)->unk50, ((MatchState *)gMatch)->unk4F);
            MatchSub_MarkPinchRunners();
            result = CpuSub_ReviewOffence();
            break;
        case 4:
            MatchSub_ApplyFieldingSub(((MatchState *)gMatch)->unk50, ((MatchState *)gMatch)->unk4F);
            result = CpuSub_ReviewDefence();
            break;
        case 5:
            MatchSub_SwapFieldingPositions(((MatchState *)gMatch)->unk50, ((MatchState *)gMatch)->unk4F);
            result = CpuSub_ReviewDefence();
            break;
        }
        if (result != 0) {
            break;
        }
    }
    CpuSub_SetStep(0);
    ((MatchState *)gMatch)->cpuSubKind = 0;
    MatchLoad_Get();
    MatchLoad_GetCrew();
    MatchCrew_RefillBench();
}

s32 CpuSub_ReviewDefence(void) {
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subKind = 0;
    if (MatchSub_CheckPitcherEligible() == 0) {
        ((MatchState *)gMatch)->subKind = 4;
    } else if (MatchSub_CheckFieldersEligible() == 0) {
        ((MatchState *)gMatch)->subKind = 3;
    }
    if (((MatchState *)gMatch)->subKind == 4) {
        CpuSub_UpdatePitcher();
        ((MatchState *)gMatch)->subKind = 0;
    } else if (((MatchState *)gMatch)->subKind == 3) {
        CpuSub_UpdateFielders();
        ((MatchState *)gMatch)->subKind = 0;
    } else {
        if (((MatchState *)gMatch)->cpuSubKind == 0) {
            CpuSub_UpdatePitcher();
        }
        if (((MatchState *)gMatch)->cpuSubKind == 0) {
            CpuSub_UpdateFielders();
        }
    }
    if (((MatchState *)gMatch)->cpuSubKind == 0) {
        return 1;
    }
    return 0;
}

extern s32 MatchSub_CheckRunnersEligible(void);
s32 CpuSub_ReviewRunners(void) {
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subKind = 0;
    if (MatchSub_CheckRunnersEligible() == 0) {
        ((MatchState *)gMatch)->subKind = 2;
    }
    if (((MatchState *)gMatch)->subKind == 2) {
        CpuSub_UpdatePinchRunner();
        ((MatchState *)gMatch)->subKind = 0;
    }
    if (((MatchState *)gMatch)->cpuSubKind == 0) {
        return 1;
    }
    return 0;
}

s32 CpuSub_ReviewOffence(void) {
    ((MatchState *)gMatch)->cpuSubKind = 0;
    ((MatchState *)gMatch)->subKind = 0;
    if (MatchSub_CheckRunnersEligible() == 0) {
        ((MatchState *)gMatch)->subKind = 2;
    } else if (MatchSub_CheckBatterEligible() == 0) {
        ((MatchState *)gMatch)->subKind = 1;
    }
    if (((MatchState *)gMatch)->subKind == 2) {
        CpuSub_UpdatePinchRunner();
        ((MatchState *)gMatch)->subKind = 0;
    } else if (((MatchState *)gMatch)->subKind == 1) {
        CpuSub_UpdatePinchHitter();
        ((MatchState *)gMatch)->subKind = 0;
    } else {
        CpuSub_UpdatePinchRunner();
    }
    if (((MatchState *)gMatch)->cpuSubKind == 0) {
        return 1;
    }
    return 0;
}

s32 fn_1_2B8E28(void) {
    if (gAtBat[0x37770] != 0 && gAtBat[0x37771] != 0 && gAtBat[0x37772] != 0) {
        return 8;
    }
    if (gAtBat[0x37770] != 0 && gAtBat[0x37771] != 0) {
        return 5;
    }
    if (gAtBat[0x37770] != 0 && gAtBat[0x37772] != 0) {
        return 6;
    }
    if (gAtBat[0x37771] != 0 && gAtBat[0x37772] != 0) {
        return 7;
    }
    if (gAtBat[0x37770] != 0) {
        return 2;
    }
    if (gAtBat[0x37771] != 0) {
        return 3;
    }
    if (gAtBat[0x37772] != 0) {
        return 4;
    }
    return 1;
}

u16 fn_1_2B8F00(void) {
    return (((MatchState *)gMatch)->hasDesignatedHitter != 0) + 9;
}

u8 fn_1_2B8F24(int arg0) {
    void *p;
    if (arg0 == 0) {
        p = (void *)((MatchState *)gMatch)->teams[0];
    } else {
        p = (void *)((MatchState *)gMatch)->teams[1];
    }
    return Lineup_GetFirstReliever(fn_1_2B8F7C(p)) & 0xFF;
}

#pragma dont_inline on
u8 fn_1_2B8F7C(void *arg0) {
    return arg0 != (void *)(gMatch + 0x6D8);
}
#pragma dont_inline reset

extern u8 fn_1_2B8F7C(void *);
u16 fn_1_2B8F9C(int arg0) {
    void *p;
    if (arg0 == 0) {
        p = (void *)((MatchState *)gMatch)->teams[0];
    } else {
        p = (void *)((MatchState *)gMatch)->teams[1];
    }
    return Lineup_GetFirstReliever(fn_1_2B8F7C(p)) + Lineup_GetRelieverCount(fn_1_2B8F7C(p));
}

u8 fn_1_2B9024(int arg0) {
    u8 *p;
    u8 *q;
    int start;
    int end;
    int count;
    int i;
    if (arg0 == 0) {
        p = ((MatchState *)gMatch)->teams[0];
    } else {
        p = ((MatchState *)gMatch)->teams[1];
    }
    start = Lineup_GetFirstSubstitute(fn_1_2B8F7C(p));
    end = start + Lineup_GetSubstituteCount(fn_1_2B8F7C(p));
    count = 0;
    q = p + start * 6;
    for (i = start; i < end; i++, q += 6) {
        if (q[7] & 1) {
            count++;
        }
    }
    return count;
}

s32 fn_1_2B90E0(int arg0) {
    s32 ret = 0;
    u32 idx;
    u8 *p;
    if (arg0 == 0) {
        idx = Match_GetBattingPlayer();
        p = lbl_1_bss_12068[0];
    } else {
        idx = fn_1_18A72C();
        p = lbl_1_bss_12068[1];
    }
    if (gAtBat[idx + 0x37598] == gAtBat[idx + 0x3759A] && p[0x7D9] == 0xFF && p[0x7D8] != 0xFF) {
        ret = 1;
    }
    return ret;
}

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_72548[16] = {
    0, 0, (void *)ControllerNotice_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
