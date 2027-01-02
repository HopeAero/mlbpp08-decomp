/* SuccessCharMake and SuccessDataMenu. Code from 0x1BDC48 to 0x1C0FEC of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/success/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "engine/system/sound.h"
#include "game/arrange/batting_order_menu.h"
#include "game/life/life_trait_panel.h"
#include "game/profile/profile_match.h"
#include "game/success/success_game_over.h"
#include "game/success/success_item.h"
#include "game/success/success_love_page.h"
#include "game/success/success_model.h"
#include "game/success/success_prologue.h"
#include "game/success/success_stage.h"
#include "game/success/success_window.h"
#include "game/ui/label_and_slides.h"
#include "engine/2d/palette_anim.h"
#include "game/match/game_root.h"
#include "game/success/success_mate_list.h"
#include "engine/system/task.h"
#include "game/success/success_match.h"
#include "game/success/success_char_make_data.h"
#include "game/success/success_data_menu_data.h"
extern void SuccessCharMake_DrawOptions(void *arg0, s32 arg1);
extern void SuccessCharMake_ShowPosition(void *, s32);
extern u8 lbl_1_bss_BA58[];
extern void Picture_SetAlpha(void *, s32);
#pragma cplusplus on
extern "C" void MatchResult_DrawExtraNumber(void *, s32 = 0);
#pragma cplusplus reset
extern u16 lbl_1_data_45728[];

extern const s32 lbl_1_rodata_172B0[];
extern u32 SuccessDataMenu_Slide(void*, int);

extern u8 lbl_1_bss_BA58[];

extern s32 Input_IsAcceptPressed(s32);
extern s32 Input_IsCancelPressed(s32);
extern s32 Input_IsUpPressed(s32);
extern s32 Input_IsDownPressed(s32);
extern s32 Input_IsRightPressed(s32);
extern s32 Input_IsLeftPressed(s32);

#pragma dont_inline on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma fp_contract off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma fp_contract reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma ppc_iro_level 0

#pragma ppc_iro_level reset
#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma ppc_iro_level reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline off

#pragma dont_inline reset

#pragma dont_inline on

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma peephole off
#pragma peephole on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma peephole reset

#pragma peephole reset

#pragma dont_inline reset

#pragma cplusplus on

typedef void (fn_1_1B8064_cls::*fn_1_1B8064_pmf)(s32 *);
#pragma scheduling once
#pragma dont_inline off

#pragma dont_inline reset
#pragma scheduling reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline off
#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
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

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off

/* pieces of the scroll bar image: [vertical, horizontal][first end, middle, last end] */

#pragma use_lmw_stmw reset

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on

extern "C" void Player_SetMainPosition(u8 *, s32);
extern "C" void SuccessCharMake_Init(void *);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SuccessCharMake_DrawScrollBar(void *);
extern "C" void SuccessCharMake_DrawLeagueMark(u8 *arg0, s32 arg1);
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

/* Cursor position of each option, per screen kind (.rodata+0x14E48). */
const s16 cursorPos14E48[24][9][2] = {
    { { 0x20, 0x156 }, { 0x67, 0x156 }, { 0xAE, 0x156 }, { 0xF5, 0x156 }, { 0x13C, 0x156 }, { 0x183, 0x156 } },
    { { 0x4D, 0x15B }, { 0xCD, 0x15B }, { 0x14D, 0x15B }, { 0x4D, 0x17D }, { 0xCD, 0x17D }, { 0x14D, 0x17D } },
    { { 0x25, 0x153 }, { 0xB5, 0x153 }, { 0x145, 0x153 }, { 0x25, 0x16D }, { 0xB5, 0x16D }, { 0x145, 0x16D }, { 0x25, 0x187 }, { 0xB5, 0x187 }, { 0x145, 0x187 } },
    { { 0x35, 0x153 }, { 0xC3, 0x153 }, { 0x151, 0x153 }, { 0x35, 0x16D }, { 0xC3, 0x16D }, { 0x151, 0x16D }, { 0x35, 0x187 }, { 0xC3, 0x187 }, { 0x151, 0x187 } },
    { { 0x4D, 0x153 }, { 0x10D, 0x153 }, { 0x4D, 0x16D }, { 0x10D, 0x16D }, { 0x4D, 0x187 }, { 0x10D, 0x187 } },
    { { 0x4D, 0x153 }, { 0x10D, 0x153 }, { 0x4D, 0x16D }, { 0x10D, 0x16D }, { 0x4D, 0x187 }, { 0x10D, 0x187 } },
    { { 0x55, 0x153 }, { 0x115, 0x153 }, { 0x55, 0x16D }, { 0x115, 0x16D }, { 0x55, 0x187 }, { 0x115, 0x187 } },
    { { 0x55, 0x153 }, { 0x115, 0x153 }, { 0x55, 0x16D }, { 0x115, 0x16D }, { 0x55, 0x187 }, { 0x115, 0x187 } },
    { { 0x4D, 0x153 }, { 0x10D, 0x153 }, { 0x4D, 0x16D }, { 0x10D, 0x16D }, { 0x4D, 0x187 }, { 0x10D, 0x187 } },
    { { 0x35, 0x153 }, { 0xBD, 0x153 }, { 0x145, 0x153 }, { 0x35, 0x16D }, { 0xBD, 0x16D }, { 0x145, 0x16D }, { 0x35, 0x187 }, { 0xBD, 0x187 }, { 0x145, 0x187 } },
    { { 0x45, 0x153 }, { 0x10D, 0x153 }, { 0x45, 0x16D }, { 0x10D, 0x16D }, { 0x45, 0x187 }, { 0x10D, 0x187 } },
    { { 0x55, 0x153 }, { 0x115, 0x153 }, { 0x55, 0x16D }, { 0x115, 0x16D }, { 0x55, 0x187 }, { 0x115, 0x187 } },
    { { 0x55, 0x153 }, { 0x115, 0x153 }, { 0x55, 0x16D }, { 0x115, 0x16D }, { 0x55, 0x187 }, { 0x115, 0x187 } },
    { { 0x55, 0x153 }, { 0x10D, 0x153 }, { 0x55, 0x16D }, { 0x10D, 0x16D }, { 0x55, 0x187 }, { 0x10D, 0x187 } },
    { { 0x5D, 0x153 }, { 0x115, 0x153 }, { 0x5D, 0x16D }, { 0x115, 0x16D }, { 0x5D, 0x187 }, { 0x115, 0x187 } },
    { { 0x5D, 0x153 }, { 0x10D, 0x153 }, { 0x5D, 0x16D }, { 0x10D, 0x16D }, { 0x5D, 0x187 }, { 0x10D, 0x187 } },
    { { 0x5D, 0x153 }, { 0x10D, 0x153 }, { 0x5D, 0x16D }, { 0x10D, 0x16D }, { 0x5D, 0x187 }, { 0x10D, 0x187 } },
    { { 0x5D, 0x153 }, { 0x10D, 0x153 }, { 0x5D, 0x16D }, { 0x10D, 0x16D }, { 0x5D, 0x187 }, { 0x10D, 0x187 } },
    { { 0x65, 0x153 }, { 0x115, 0x153 }, { 0x65, 0x16D }, { 0x115, 0x16D }, { 0x65, 0x187 }, { 0x115, 0x187 } },
    { { 0x75, 0x16D }, { 0x105, 0x16D } },
    { { 0x5F, 0x15B }, { 0x115, 0x15B }, { 0x5F, 0x17D }, { 0x115, 0x17D } },
    { { 0x33, 0x15B }, { 0xC1, 0x15B }, { 0x14F, 0x15B }, { 0x33, 0x17D }, { 0xC1, 0x17D }, { 0x14F, 0x17D } },
    { { 0x35, 0x153 }, { 0x10D, 0x153 }, { 0x35, 0x16D }, { 0x10D, 0x16D }, { 0x35, 0x187 }, { 0x10D, 0x187 } },
    { { 0x85, 0x167 }, { 0x115, 0x167 } },
};
/* Extra x of each option on screen kinds 1 and 2 (.rodata+0x151A8). */
const s16 optionShift151A8[2][11] = {
    { -10, -10, -10, -10, -10, -10, 0, 0, 0, 0, 0 },
    { 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10 },
};
const u16 lbl_1_rodata_151D4[] = { 0xEF, 0xFC, 0x108, 0x10B, 0xFC, 0x0, 0xDD, 0xFC, 0x114, 0x0, 0xED, 0xFC, 0x114, 0x10E, 0xFFFF }; /* Tampa Bay Rays */
const u16 lbl_1_rodata_151F4[] = { 0xEB, 0x103, 0x104, 0x107, 0xFC, 0xFF, 0x100, 0x107, 0x10B, 0x103, 0x104, 0xFC, 0x0, 0xEB, 0x103, 0x104, 0x107, 0x107, 0x104, 0x100, 0x10E, 0xFFFF }; /* Philadelphia Phillies */
const u16 lbl_1_rodata_15220[] = { 0xDD, 0x0, 0x1E, 0x0, 0xEF, 0x0, 0x0, 0xED, 0x0, 0x1E, 0x0, 0xED, 0xFFFF }; /* B / T  R / R */
const u16 lbl_1_rodata_1523C[] = { 0xDD, 0x0, 0x1E, 0x0, 0xEF, 0x0, 0x0, 0xE7, 0x0, 0x1E, 0x0, 0xED, 0xFFFF }; /* B / T  L / R */
const u16 lbl_1_rodata_15258[] = { 0xDD, 0x0, 0x1E, 0x0, 0xEF, 0x0, 0x0, 0xEE, 0x0, 0x1E, 0x0, 0xED, 0xFFFF }; /* B / T  S / R */
const u16 lbl_1_rodata_15274[] = { 0xDD, 0x0, 0x1E, 0x0, 0xEF, 0x0, 0x0, 0xED, 0x0, 0x1E, 0x0, 0xE7, 0xFFFF }; /* B / T  R / L */
const u16 lbl_1_rodata_15290[] = { 0xDD, 0x0, 0x1E, 0x0, 0xEF, 0x0, 0x0, 0xE7, 0x0, 0x1E, 0x0, 0xE7, 0xFFFF }; /* B / T  L / L */
const u16 lbl_1_rodata_152AC[] = { 0xDD, 0x0, 0x1E, 0x0, 0xEF, 0x0, 0x0, 0xEE, 0x0, 0x1E, 0x0, 0xE7, 0xFFFF }; /* B / T  S / L */
const u16 lbl_1_rodata_152C8[] = { 0xEB, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x0, 0x29, 0xEE, 0xEB, 0x2A, 0xFFFF };
const u16 lbl_1_rodata_152E4[] = { 0xEB, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x0, 0x29, 0xED, 0xEB, 0x2A, 0xFFFF };
const u16 lbl_1_rodata_15300[] = { 0xEB, 0x104, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0x0, 0x29, 0xDE, 0xE7, 0x2A, 0xFFFF, 0x0, 0x0 };
const u16 lbl_1_rodata_15320[] = { 0xDE, 0xFC, 0x10F, 0xFE, 0x103, 0x100, 0x10D, 0xFFFF }; /* Catcher */
const u16 lbl_1_rodata_15330[] = { 0xCC, 0x10E, 0x10F, 0x0, 0xDD, 0xFC, 0x10E, 0x100, 0x108, 0xFC, 0x109, 0xFFFF }; /* 1st Baseman */
const u16 lbl_1_rodata_15348[] = { 0xCD, 0x109, 0xFF, 0x0, 0xDD, 0xFC, 0x10E, 0x100, 0x108, 0xFC, 0x109, 0xFFFF }; /* 2nd Baseman */
const u16 lbl_1_rodata_15360[] = { 0xCE, 0x10D, 0xFF, 0x0, 0xDD, 0xFC, 0x10E, 0x100, 0x108, 0xFC, 0x109, 0xFFFF }; /* 3rd Baseman */
const u16 lbl_1_rodata_15378[] = { 0xEE, 0x103, 0x10A, 0x10D, 0x10F, 0x10E, 0x10F, 0x10A, 0x10B, 0xFFFF }; /* Shortstop */
const u16 lbl_1_rodata_1538C[] = { 0xE7, 0x100, 0x101, 0x10F, 0x0, 0xE1, 0x104, 0x100, 0x107, 0xFF, 0x100, 0x10D, 0xFFFF }; /* Left Fielder */
const u16 lbl_1_rodata_153A8[] = { 0xDE, 0x100, 0x109, 0x10F, 0x100, 0x10D, 0x0, 0xE1, 0x104, 0x100, 0x107, 0xFF, 0x100, 0x10D, 0xFFFF }; /* Center Fielder */
const u16 lbl_1_rodata_153C8[] = { 0xED, 0x104, 0x102, 0x103, 0x10F, 0x0, 0xE1, 0x104, 0x100, 0x107, 0xFF, 0x100, 0x10D, 0xFFFF }; /* Right Fielder */
const u16 lbl_1_rodata_153E4[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0xFFFF }; /* Overhand */
const u16 lbl_1_rodata_153F8[] = { 0xCE, 0x1D, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0xFFFF }; /* 3-Quarters */
const u16 lbl_1_rodata_15410[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0xFFFF }; /* Sidearm */
const u16 lbl_1_rodata_15420[] = { 0xEE, 0x110, 0xFD, 0x108, 0xFC, 0x10D, 0x104, 0x109, 0x100, 0xFFFF }; /* Submarine */
const u16 lbl_1_rodata_15434[] = { 0xDF, 0x110, 0xFC, 0x107, 0x0, 0xEE, 0x10F, 0x114, 0x107, 0x100, 0xFFFF }; /* Dual Style */
const u16 lbl_1_rodata_1544C[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0xFFFF }; /* Standard */
const u16 lbl_1_rodata_15460[] = { 0xEA, 0x10B, 0x100, 0x109, 0xFFFF }; /* Open */
const u16 lbl_1_rodata_1546C[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0xFFFF }; /* Closed */
const u16 lbl_1_rodata_1547C[] = { 0xE7, 0x10A, 0x10A, 0x10E, 0x100, 0xFFFF }; /* Loose */
const u16 lbl_1_rodata_15488[] = { 0xDE, 0x10D, 0x10A, 0x110, 0xFE, 0x103, 0x104, 0x109, 0x102, 0xFFFF }; /* Crouching */
const u16 lbl_1_rodata_1549C[] = { 0xDD, 0xFC, 0x10F, 0x0, 0xF2, 0xFC, 0x111, 0x104, 0x109, 0xFFFF }; /* Bat Wavin */
const u16 lbl_1_rodata_154B0[] = { 0xE1, 0xFC, 0x106, 0x100, 0x0, 0xDD, 0x110, 0x109, 0x10F, 0xFFFF }; /* Fake Bunt */
const u16 lbl_1_rodata_154C4[] = { 0xE1, 0x107, 0xFC, 0x108, 0x104, 0x109, 0x102, 0x10A, 0xFFFF }; /* Flamingo */
const u16 lbl_1_rodata_154D8[] = { 0xEA, 0x10D, 0x104, 0x102, 0x104, 0x109, 0xFC, 0x107, 0xFFFF }; /* Original */
const u16 lbl_1_rodata_154EC[] = { 0xDC, 0x110, 0x10F, 0x10A, 0xFFFF }; /* Auto */
const u16 lbl_1_rodata_154F8[] = { 0xE8, 0xFC, 0x109, 0x110, 0xFC, 0x107, 0xFFFF }; /* Manual */
const u16 lbl_1_rodata_15508[] = { 0xDC, 0x107, 0x107, 0x1D, 0x10D, 0x10A, 0x110, 0x109, 0xFF, 0x100, 0x10D, 0xFFFF }; /* All-rounder */
const u16 lbl_1_rodata_15520[] = { 0xEB, 0x10A, 0x112, 0x100, 0x10D, 0xFFFF, 0x0 }; /* Power */
const u16 lbl_1_rodata_15530[] = { 0xE1, 0x104, 0x109, 0x100, 0x10E, 0x10E, 0x100, 0xFFFF }; /* Finesse */
const u16 lbl_1_rodata_15540[] = { 0xEB, 0x10D, 0x100, 0xFE, 0x104, 0x10E, 0x104, 0x10A, 0x109, 0xFFFF }; /* Precision */
const u16 lbl_1_rodata_15554[] = { 0xEE, 0x10B, 0x100, 0x100, 0xFF, 0x10E, 0x10F, 0x100, 0x10D, 0xFFFF }; /* Speedster */
const u16 lbl_1_rodata_15568[] = { 0xDE, 0x10A, 0x109, 0x10F, 0xFC, 0xFE, 0x10F, 0xFFFF }; /* Contact */
const u16 lbl_1_rodata_15578[] = { 0xEE, 0x107, 0x110, 0x102, 0x102, 0x100, 0x10D, 0xFFFF }; /* Slugger */
const u16 lbl_1_rodata_15588[] = { 0xDF, 0x100, 0x101, 0x100, 0x109, 0x10E, 0x100, 0xFFFF }; /* Defense */
const u16 lbl_1_rodata_15598[] = { 0xE9, 0x100, 0x112, 0x0, 0xF4, 0x10A, 0x10D, 0x106, 0x0, 0xF4, 0xFC, 0x109, 0x106, 0x100, 0x100, 0x10E, 0xFFFF }; /* New York Yankees */
const u16 lbl_1_rodata_155BC[] = { 0xEF, 0x10A, 0x10D, 0x10A, 0x109, 0x10F, 0x10A, 0x0, 0xDD, 0x107, 0x110, 0x100, 0x0, 0xE5, 0xFC, 0x114, 0x10E, 0xFFFF }; /* Toronto Blue Jays */
const u16 lbl_1_rodata_155E0[] = { 0xDD, 0x10A, 0x10E, 0x10F, 0x10A, 0x109, 0x0, 0xED, 0x100, 0xFF, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF }; /* Boston Red Sox */
const u16 lbl_1_rodata_15600[] = { 0xDD, 0xFC, 0x107, 0x10F, 0x104, 0x108, 0x10A, 0x10D, 0x100, 0x0, 0xEA, 0x10D, 0x104, 0x10A, 0x107, 0x100, 0x10E, 0xFFFF, 0x0 }; /* Baltimore Orioles */
const u16 lbl_1_rodata_15628[] = { 0xE8, 0x104, 0x109, 0x109, 0x100, 0x10E, 0x10A, 0x10F, 0xFC, 0x0, 0xEF, 0x112, 0x104, 0x109, 0x10E, 0xFFFF }; /* Minnesota Twins */
const u16 lbl_1_rodata_15648[] = { 0xDF, 0x100, 0x10F, 0x10D, 0x10A, 0x104, 0x10F, 0x0, 0xEF, 0x104, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Detroit Tigers */
const u16 lbl_1_rodata_15668[] = { 0xDE, 0x103, 0x104, 0xFE, 0xFC, 0x102, 0x10A, 0x0, 0xF2, 0x103, 0x104, 0x10F, 0x100, 0x0, 0xEE, 0x10A, 0x113, 0xFFFF }; /* Chicago White Sox */
const u16 lbl_1_rodata_1568C[] = { 0xDE, 0x107, 0x100, 0x111, 0x100, 0x107, 0xFC, 0x109, 0xFF, 0x0, 0xE4, 0x109, 0xFF, 0x104, 0xFC, 0x109, 0x10E, 0xFFFF }; /* Cleveland Indians */
const u16 lbl_1_rodata_156B0[] = { 0xE6, 0xFC, 0x109, 0x10E, 0xFC, 0x10E, 0x0, 0xDE, 0x104, 0x10F, 0x114, 0x0, 0xED, 0x10A, 0x114, 0xFC, 0x107, 0x10E, 0xFFFF }; /* Kansas City Royals */
const u16 lbl_1_rodata_156D8[] = { 0xEA, 0xFC, 0x106, 0x107, 0xFC, 0x109, 0xFF, 0x0, 0xDC, 0x10F, 0x103, 0x107, 0x100, 0x10F, 0x104, 0xFE, 0x10E, 0xFFFF }; /* Oakland Athletics */
const u16 lbl_1_rodata_156FC[] = { 0xE7, 0xDC, 0x0, 0xDC, 0x109, 0x102, 0x100, 0x107, 0x10E, 0x0, 0x10A, 0x101, 0x0, 0xDC, 0x109, 0xFC, 0x103, 0x100, 0x104, 0x108, 0xFFFF }; /* LA Angels of Anaheim */
const u16 lbl_1_rodata_15728[] = { 0xEF, 0x100, 0x113, 0xFC, 0x10E, 0x0, 0xED, 0xFC, 0x109, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Texas Rangers */
const u16 lbl_1_rodata_15744[] = { 0xEE, 0x100, 0xFC, 0x10F, 0x10F, 0x107, 0x100, 0x0, 0xE8, 0xFC, 0x10D, 0x104, 0x109, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Seattle Mariners */
const u16 lbl_1_rodata_15768[] = { 0xE9, 0x100, 0x112, 0x0, 0xF4, 0x10A, 0x10D, 0x106, 0x0, 0xE8, 0x100, 0x10F, 0x10E, 0xFFFF }; /* New York Mets */
const u16 lbl_1_rodata_15784[] = { 0xDC, 0x10F, 0x107, 0xFC, 0x109, 0x10F, 0xFC, 0x0, 0xDD, 0x10D, 0xFC, 0x111, 0x100, 0x10E, 0xFFFF, 0x0, 0x0 }; /* Atlanta Braves */
const u16 lbl_1_rodata_157A8[] = { 0xE1, 0x107, 0x10A, 0x10D, 0x104, 0xFF, 0xFC, 0x0, 0xE8, 0xFC, 0x10D, 0x107, 0x104, 0x109, 0x10E, 0xFFFF }; /* Florida Marlins */
const u16 lbl_1_rodata_157C8[] = { 0xF2, 0xFC, 0x10E, 0x103, 0x104, 0x109, 0x102, 0x10F, 0x10A, 0x109, 0x0, 0xE9, 0xFC, 0x10F, 0x104, 0x10A, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF, 0x0, 0x0 }; /* Washington Nationals */
const u16 lbl_1_rodata_157F8[] = { 0xEE, 0x10F, 0x4, 0x0, 0xE7, 0x10A, 0x110, 0x104, 0x10E, 0x0, 0xDE, 0xFC, 0x10D, 0xFF, 0x104, 0x109, 0xFC, 0x107, 0x10E, 0xFFFF }; /* St. Louis Cardinals */
const u16 lbl_1_rodata_15820[] = { 0xE3, 0x10A, 0x110, 0x10E, 0x10F, 0x10A, 0x109, 0x0, 0xDC, 0x10E, 0x10F, 0x10D, 0x10A, 0x10E, 0xFFFF }; /* Houston Astros */
const u16 lbl_1_rodata_15840[] = { 0xDE, 0x104, 0x109, 0xFE, 0x104, 0x109, 0x109, 0xFC, 0x10F, 0x104, 0x0, 0xED, 0x100, 0xFF, 0x10E, 0xFFFF }; /* Cincinnati Reds */
const u16 lbl_1_rodata_15860[] = { 0xE8, 0x104, 0x107, 0x112, 0xFC, 0x110, 0x106, 0x100, 0x100, 0x0, 0xDD, 0x10D, 0x100, 0x112, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Milwaukee Brewers */
const u16 lbl_1_rodata_15884[] = { 0xEB, 0x104, 0x10F, 0x10F, 0x10E, 0xFD, 0x110, 0x10D, 0x102, 0x103, 0x0, 0xEB, 0x104, 0x10D, 0xFC, 0x10F, 0x100, 0x10E, 0xFFFF }; /* Pittsburgh Pirates */
const u16 lbl_1_rodata_158AC[] = { 0xDE, 0x103, 0x104, 0xFE, 0xFC, 0x102, 0x10A, 0x0, 0xDE, 0x110, 0xFD, 0x10E, 0xFFFF }; /* Chicago Cubs */
const u16 lbl_1_rodata_158C8[] = { 0xEE, 0xFC, 0x109, 0x0, 0xDF, 0x104, 0x100, 0x102, 0x10A, 0x0, 0xEB, 0xFC, 0xFF, 0x10D, 0x100, 0x10E, 0xFFFF, 0x0, 0x0 }; /* San Diego Padres */
const u16 lbl_1_rodata_158F0[] = { 0xE7, 0x10A, 0x10E, 0x0, 0xDC, 0x109, 0x102, 0x100, 0x107, 0x100, 0x10E, 0x0, 0xDF, 0x10A, 0xFF, 0x102, 0x100, 0x10D, 0x10E, 0xFFFF }; /* Los Angeles Dodgers */
const u16 lbl_1_rodata_15918[] = { 0xEE, 0xFC, 0x109, 0x0, 0xE1, 0x10D, 0xFC, 0x109, 0xFE, 0x104, 0x10E, 0xFE, 0x10A, 0x0, 0xE2, 0x104, 0xFC, 0x109, 0x10F, 0x10E, 0xFFFF }; /* San Francisco Giants */
const u16 lbl_1_rodata_15944[] = { 0xDC, 0x10D, 0x104, 0x115, 0x10A, 0x109, 0xFC, 0x0, 0xDF, 0x104, 0xFC, 0x108, 0x10A, 0x109, 0xFF, 0xFD, 0xFC, 0xFE, 0x106, 0x10E, 0xFFFF }; /* Arizona Diamondbacks */
const u16 lbl_1_rodata_15970[] = { 0xDE, 0x10A, 0x107, 0x10A, 0x10D, 0xFC, 0xFF, 0x10A, 0x0, 0xED, 0x10A, 0xFE, 0x106, 0x104, 0x100, 0x10E, 0xFFFF }; /* Colorado Rockies */
const u16 lbl_1_rodata_15994[] = { 0x0, 0x0, 0x0, 0x0, 0x0, 0xF4, 0x100, 0x10E, 0xFFFF }; /*   Yes */
const u16 lbl_1_rodata_159A8[] = { 0x0, 0x0, 0x0, 0x0, 0x0, 0xE9, 0x10A, 0xFFFF }; /*   No */
const u16 lbl_1_rodata_159B8[] = { 0xEF, 0x10D, 0x100, 0x111, 0x10A, 0x10D, 0x0, 0xE3, 0x10A, 0x101, 0x101, 0x108, 0xFC, 0x109, 0xFFFF }; /* Trevor Hoffman */
const u16 lbl_1_rodata_159D8[] = { 0xDD, 0xFC, 0x10D, 0x10D, 0x114, 0x0, 0xF5, 0x104, 0x10F, 0x10A, 0xFFFF }; /* Barry Zito */
const u16 lbl_1_rodata_159F0[] = { 0xE5, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0xE4, 0x10E, 0x10D, 0x104, 0x109, 0x102, 0x103, 0xFC, 0x110, 0x10E, 0x100, 0x109, 0xFFFF }; /* Jason Isringhausen */
const u16 lbl_1_rodata_15A18[] = { 0xED, 0x10A, 0x114, 0x0, 0xEA, 0x10E, 0x112, 0xFC, 0x107, 0x10F, 0xFFFF }; /* Roy Oswalt */
const u16 lbl_1_rodata_15A30[] = { 0xDF, 0xFC, 0x109, 0x114, 0x10E, 0x0, 0xDD, 0xFC, 0x100, 0x115, 0xFFFF }; /* Danys Baez */
const u16 lbl_1_rodata_15A48[] = { 0xE3, 0x104, 0xFF, 0x100, 0x10A, 0x0, 0xE9, 0x10A, 0x108, 0x10A, 0xFFFF }; /* Hideo Nomo */
const u16 lbl_1_rodata_15A60[] = { 0xE6, 0x100, 0x104, 0x104, 0xFE, 0x103, 0x104, 0x0, 0xF4, 0xFC, 0xFD, 0x110, 0xFFFF, 0x0, 0x0 }; /* Keiichi Yabu */
const u16 lbl_1_rodata_15A80[] = { 0xE2, 0x10D, 0x100, 0x102, 0x0, 0xE8, 0xFC, 0xFF, 0xFF, 0x110, 0x113, 0xFFFF }; /* Greg Maddux */
const u16 lbl_1_rodata_15A98[] = { 0xE5, 0x10A, 0x100, 0x0, 0xDD, 0x107, 0xFC, 0x109, 0x10F, 0x10A, 0x109, 0xFFFF }; /* Joe Blanton */
const u16 lbl_1_rodata_15AB0[] = { 0xDD, 0x10D, 0xFC, 0xFF, 0x0, 0xEB, 0x100, 0x109, 0x109, 0x114, 0xFFFF }; /* Brad Penny */
const u16 lbl_1_rodata_15AC8[] = { 0xDF, 0xFC, 0x104, 0x10E, 0x110, 0x106, 0x100, 0x0, 0xE8, 0xFC, 0x10F, 0x10E, 0x110, 0x115, 0xFC, 0x106, 0xFC, 0xFFFF }; /* Daisuke Matsuzaka */
const u16 lbl_1_rodata_15AEC[] = { 0xE3, 0x104, 0xFF, 0x100, 0x106, 0x104, 0x0, 0xEA, 0x106, 0xFC, 0x105, 0x104, 0x108, 0xFC, 0xFFFF }; /* Hideki Okajima */
const u16 lbl_1_rodata_15B0C[] = { 0xE6, 0x100, 0x104, 0x10F, 0x103, 0x0, 0xE1, 0x10A, 0x110, 0x107, 0x106, 0x100, 0xFFFF }; /* Keith Foulke */
const u16 lbl_1_rodata_15B28[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xFFFF }; /* Overhand 1 */
const u16 lbl_1_rodata_15B40[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCD, 0xFFFF }; /* Overhand 2 */
const u16 lbl_1_rodata_15B58[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCE, 0xFFFF }; /* Overhand 3 */
const u16 lbl_1_rodata_15B70[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCF, 0xFFFF }; /* Overhand 4 */
const u16 lbl_1_rodata_15B88[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xD0, 0xFFFF }; /* Overhand 5 */
const u16 lbl_1_rodata_15BA0[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xD1, 0xFFFF }; /* Overhand 6 */
const u16 lbl_1_rodata_15BB8[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xD2, 0xFFFF }; /* Overhand 7 */
const u16 lbl_1_rodata_15BD0[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xD3, 0xFFFF }; /* Overhand 8 */
const u16 lbl_1_rodata_15BE8[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xD4, 0xFFFF }; /* Overhand 9 */
const u16 lbl_1_rodata_15C00[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xCB, 0xFFFF }; /* Overhand 10 */
const u16 lbl_1_rodata_15C18[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xCC, 0xFFFF }; /* Overhand 11 */
const u16 lbl_1_rodata_15C30[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xCD, 0xFFFF }; /* Overhand 12 */
const u16 lbl_1_rodata_15C48[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xCE, 0xFFFF }; /* Overhand 13 */
const u16 lbl_1_rodata_15C60[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xCF, 0xFFFF }; /* Overhand 14 */
const u16 lbl_1_rodata_15C78[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xD0, 0xFFFF }; /* Overhand 15 */
const u16 lbl_1_rodata_15C90[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xD1, 0xFFFF }; /* Overhand 16 */
const u16 lbl_1_rodata_15CA8[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xD2, 0xFFFF }; /* Overhand 17 */
const u16 lbl_1_rodata_15CC0[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xD3, 0xFFFF }; /* Overhand 18 */
const u16 lbl_1_rodata_15CD8[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCC, 0xD4, 0xFFFF }; /* Overhand 19 */
const u16 lbl_1_rodata_15CF0[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCD, 0xCB, 0xFFFF }; /* Overhand 20 */
const u16 lbl_1_rodata_15D08[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCD, 0xCC, 0xFFFF }; /* Overhand 21 */
const u16 lbl_1_rodata_15D20[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCD, 0xCD, 0xFFFF }; /* Overhand 22 */
const u16 lbl_1_rodata_15D38[] = { 0xEA, 0x111, 0x100, 0x10D, 0x103, 0xFC, 0x109, 0xFF, 0x0, 0xCD, 0xCE, 0xFFFF }; /* Overhand 23 */
const u16 lbl_1_rodata_15D50[] = { 0xDE, 0x110, 0x10D, 0x10F, 0x0, 0xEE, 0xFE, 0x103, 0x104, 0x107, 0x107, 0x104, 0x109, 0x102, 0xFFFF }; /* Curt Schilling */
const u16 lbl_1_rodata_15D70[] = { 0xE0, 0x10D, 0x104, 0xFE, 0x0, 0xE2, 0xFC, 0x102, 0x109, 0x100, 0xFFFF }; /* Eric Gagne */
const u16 lbl_1_rodata_15D88[] = { 0xEB, 0x100, 0xFF, 0x10D, 0x10A, 0x0, 0xE8, 0xFC, 0x10D, 0x10F, 0x104, 0x109, 0x100, 0x115, 0xFFFF }; /* Pedro Martinez */
const u16 lbl_1_rodata_15DA8[] = { 0xDD, 0x104, 0x107, 0x107, 0x114, 0x0, 0xF2, 0xFC, 0x102, 0x109, 0x100, 0x10D, 0xFFFF }; /* Billy Wagner */
const u16 lbl_1_rodata_15DC4[] = { 0xE0, 0xFF, 0xFF, 0x104, 0x100, 0x0, 0xE2, 0x110, 0xFC, 0x10D, 0xFF, 0xFC, 0xFF, 0x10A, 0xFFFF }; /* Eddie Guardado */
const u16 lbl_1_rodata_15DE4[] = { 0xDE, 0x4, 0xDE, 0x4, 0x0, 0xEE, 0xFC, 0xFD, 0xFC, 0x10F, 0x103, 0x104, 0xFC, 0xFFFF }; /* C.C. Sabathia */
const u16 lbl_1_rodata_15E00[] = { 0xEE, 0x103, 0xFC, 0x112, 0x109, 0x0, 0xDE, 0x103, 0xFC, 0xFE, 0x10A, 0x109, 0xFFFF }; /* Shawn Chacon */
const u16 lbl_1_rodata_15E1C[] = { 0xDD, 0x10D, 0xFC, 0xFF, 0x0, 0xE7, 0x104, 0xFF, 0x102, 0x100, 0xFFFF }; /* Brad Lidge */
const u16 lbl_1_rodata_15E34[] = { 0xEE, 0xFE, 0x10A, 0x10F, 0x0, 0xEE, 0x103, 0x104, 0x100, 0x107, 0xFF, 0x10E, 0xFFFF }; /* Scot Shields */
const u16 lbl_1_rodata_15E50[] = { 0xEB, 0xFC, 0x110, 0x107, 0x0, 0xDD, 0x114, 0x10D, 0xFF, 0xFFFF, 0x0 }; /* Paul Byrd */
const u16 lbl_1_rodata_15E68[] = { 0xE2, 0x10D, 0x100, 0x102, 0x0, 0xDC, 0x10C, 0x110, 0x104, 0x109, 0x10A, 0xFFFF }; /* Greg Aquino */
const u16 lbl_1_rodata_15E80[] = { 0xDE, 0x103, 0xFC, 0xFF, 0x0, 0xDE, 0x10A, 0x10D, 0xFF, 0x100, 0x10D, 0x10A, 0xFFFF, 0x0, 0x0 }; /* Chad Cordero */
const u16 lbl_1_rodata_15EA0[] = { 0xE1, 0x10D, 0xFC, 0x109, 0xFE, 0x104, 0x10E, 0xFE, 0x10A, 0x0, 0xED, 0x10A, 0xFF, 0x10D, 0x104, 0x102, 0x110, 0x100, 0x115, 0xFFFF }; /* Francisco Rodriguez */
const u16 lbl_1_rodata_15EC8[] = { 0xEF, 0x104, 0x108, 0x0, 0xF2, 0xFC, 0x106, 0x100, 0x101, 0x104, 0x100, 0x107, 0xFF, 0xFFFF }; /* Tim Wakefield */
const u16 lbl_1_rodata_15EE4[] = { 0xDF, 0x10A, 0x109, 0x10F, 0x10D, 0x100, 0x107, 0x107, 0x100, 0x0, 0xF2, 0x104, 0x107, 0x107, 0x104, 0x10E, 0xFFFF }; /* Dontrelle Willis */
const u16 lbl_1_rodata_15F08[] = { 0xEF, 0xFC, 0x106, 0xFC, 0x10E, 0x103, 0x104, 0x0, 0xEE, 0xFC, 0x104, 0x10F, 0x10A, 0xFFFF }; /* Takashi Saito */
const u16 lbl_1_rodata_15F24[] = { 0xE5, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0xE8, 0xFC, 0x10D, 0x10C, 0x110, 0x104, 0x10E, 0xFFFF }; /* Jason Marquis */
const u16 lbl_1_rodata_15F40[] = { 0xE5, 0x10A, 0x103, 0xFC, 0x109, 0x0, 0xEE, 0xFC, 0x109, 0x10F, 0xFC, 0x109, 0xFC, 0xFFFF }; /* Johan Santana */
const u16 lbl_1_rodata_15F5C[] = { 0xE8, 0xFC, 0x10D, 0x104, 0xFC, 0x109, 0x10A, 0x0, 0xED, 0x104, 0x111, 0x100, 0x10D, 0xFC, 0xFFFF }; /* Mariano Rivera */
const u16 lbl_1_rodata_15F7C[] = { 0xE5, 0x110, 0x10E, 0x10F, 0x104, 0x109, 0x0, 0xF1, 0x100, 0x10D, 0x107, 0xFC, 0x109, 0xFF, 0x100, 0x10D, 0xFFFF }; /* Justin Verlander */
const u16 lbl_1_rodata_15FA0[] = { 0xE8, 0xFC, 0x10E, 0xFC, 0x103, 0x104, 0xFF, 0x100, 0x0, 0xE6, 0x10A, 0xFD, 0xFC, 0x114, 0xFC, 0x10E, 0x103, 0x104, 0xFFFF }; /* Masahide Kobayashi */
const u16 lbl_1_rodata_15FC8[] = { 0xE3, 0x104, 0x10D, 0x10A, 0x106, 0x104, 0x0, 0xE6, 0x110, 0x10D, 0x10A, 0xFF, 0xFC, 0xFFFF }; /* Hiroki Kuroda */
const u16 lbl_1_rodata_15FE4[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xFFFF };
const u16 lbl_1_rodata_16000[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xFFFF };
const u16 lbl_1_rodata_1601C[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xFFFF };
const u16 lbl_1_rodata_16038[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCF, 0xFFFF };
const u16 lbl_1_rodata_16054[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xD0, 0xFFFF };
const u16 lbl_1_rodata_16070[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xD1, 0xFFFF };
const u16 lbl_1_rodata_1608C[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xD2, 0xFFFF };
const u16 lbl_1_rodata_160A8[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xD3, 0xFFFF };
const u16 lbl_1_rodata_160C4[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xD4, 0xFFFF };
const u16 lbl_1_rodata_160E0[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xCB, 0xFFFF };
const u16 lbl_1_rodata_160FC[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xCC, 0xFFFF };
const u16 lbl_1_rodata_16118[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xCD, 0xFFFF };
const u16 lbl_1_rodata_16134[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xCE, 0xFFFF };
const u16 lbl_1_rodata_16150[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xCF, 0xFFFF };
const u16 lbl_1_rodata_1616C[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xD0, 0xFFFF };
const u16 lbl_1_rodata_16188[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xD1, 0xFFFF };
const u16 lbl_1_rodata_161A4[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xD2, 0xFFFF };
const u16 lbl_1_rodata_161C0[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xD3, 0xFFFF };
const u16 lbl_1_rodata_161DC[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCC, 0xD4, 0xFFFF };
const u16 lbl_1_rodata_161F8[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xCB, 0xFFFF };
const u16 lbl_1_rodata_16214[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xCC, 0xFFFF };
const u16 lbl_1_rodata_16230[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xCD, 0xFFFF };
const u16 lbl_1_rodata_1624C[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xCE, 0xFFFF };
const u16 lbl_1_rodata_16268[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xCF, 0xFFFF };
const u16 lbl_1_rodata_16284[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xD0, 0xFFFF };
const u16 lbl_1_rodata_162A0[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xD1, 0xFFFF };
const u16 lbl_1_rodata_162BC[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xD2, 0xFFFF };
const u16 lbl_1_rodata_162D8[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xD3, 0xFFFF };
const u16 lbl_1_rodata_162F4[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCD, 0xD4, 0xFFFF };
const u16 lbl_1_rodata_16310[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xCB, 0xFFFF };
const u16 lbl_1_rodata_1632C[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xCC, 0xFFFF };
const u16 lbl_1_rodata_16348[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xCD, 0xFFFF };
const u16 lbl_1_rodata_16364[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xCE, 0xFFFF };
const u16 lbl_1_rodata_16380[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xCF, 0xFFFF };
const u16 lbl_1_rodata_1639C[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xD0, 0xFFFF };
const u16 lbl_1_rodata_163B8[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xD1, 0xFFFF };
const u16 lbl_1_rodata_163D4[] = { 0xCE, 0x3C, 0xEC, 0x110, 0xFC, 0x10D, 0x10F, 0x100, 0x10D, 0x10E, 0x0, 0xCE, 0xD2, 0xFFFF };
const u16 lbl_1_rodata_163F0[] = { 0xED, 0xFC, 0x109, 0xFF, 0x114, 0x0, 0xE5, 0x10A, 0x103, 0x109, 0x10E, 0x10A, 0x109, 0xFFFF }; /* Randy Johnson */
const u16 lbl_1_rodata_1640C[] = { 0xDD, 0x10D, 0x104, 0xFC, 0x109, 0x0, 0xE1, 0x110, 0x100, 0x109, 0x10F, 0x100, 0x10E, 0xFFFF }; /* Brian Fuentes */
const u16 lbl_1_rodata_16428[] = { 0xDD, 0x10D, 0x104, 0xFC, 0x109, 0x0, 0xEE, 0x103, 0x10A, 0x110, 0x10E, 0x100, 0xFFFF }; /* Brian Shouse */
const u16 lbl_1_rodata_16444[] = { 0xE5, 0xFC, 0x106, 0x100, 0x0, 0xEB, 0x100, 0xFC, 0x111, 0x114, 0xFFFF, 0x0, 0x0 }; /* Jake Peavy */
const u16 lbl_1_rodata_16460[] = { 0xDE, 0xFC, 0x10D, 0x107, 0x10A, 0x10E, 0x0, 0xF5, 0xFC, 0x108, 0xFD, 0x10D, 0xFC, 0x109, 0x10A, 0xFFFF }; /* Carlos Zambrano */
const u16 lbl_1_rodata_16480[] = { 0xEB, 0xFC, 0x10F, 0x0, 0xE9, 0x100, 0x10E, 0x103, 0x100, 0x106, 0xFFFF }; /* Pat Neshek */
const u16 lbl_1_rodata_16498[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCC, 0xFFFF }; /* Sidearm 1 */
const u16 lbl_1_rodata_164AC[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCD, 0xFFFF }; /* Sidearm 2 */
const u16 lbl_1_rodata_164C0[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCE, 0xFFFF }; /* Sidearm 3 */
const u16 lbl_1_rodata_164D4[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCF, 0xFFFF }; /* Sidearm 4 */
const u16 lbl_1_rodata_164E8[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xD0, 0xFFFF }; /* Sidearm 5 */
const u16 lbl_1_rodata_164FC[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xD1, 0xFFFF }; /* Sidearm 6 */
const u16 lbl_1_rodata_16510[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xD2, 0xFFFF }; /* Sidearm 7 */
const u16 lbl_1_rodata_16524[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xD3, 0xFFFF }; /* Sidearm 8 */
const u16 lbl_1_rodata_16538[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xD4, 0xFFFF }; /* Sidearm 9 */
const u16 lbl_1_rodata_1654C[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCC, 0xCB, 0xFFFF }; /* Sidearm 10 */
const u16 lbl_1_rodata_16564[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCC, 0xCC, 0xFFFF }; /* Sidearm 11 */
const u16 lbl_1_rodata_1657C[] = { 0xEE, 0x104, 0xFF, 0x100, 0xFC, 0x10D, 0x108, 0x0, 0xCC, 0xCD, 0xFFFF }; /* Sidearm 12 */
const u16 lbl_1_rodata_16594[] = { 0xE5, 0xFC, 0x111, 0x104, 0x100, 0x10D, 0x0, 0xE7, 0x10A, 0x10B, 0x100, 0x115, 0xFFFF }; /* Javier Lopez */
const u16 lbl_1_rodata_165B0[] = { 0xEE, 0x110, 0xFD, 0x108, 0xFC, 0x10D, 0x104, 0x109, 0x100, 0xFFFF }; /* Submarine */
const u16 lbl_1_rodata_165C4[] = { 0xEA, 0x10D, 0x107, 0xFC, 0x109, 0xFF, 0x10A, 0x0, 0xE3, 0x100, 0x10D, 0x109, 0xFC, 0x109, 0xFF, 0x100, 0x115, 0xFFFF }; /* Orlando Hernandez */
const u16 lbl_1_rodata_165E8[] = { 0xDD, 0x10D, 0x10A, 0x109, 0x10E, 0x10A, 0x109, 0x0, 0xDC, 0x10D, 0x10D, 0x10A, 0x114, 0x10A, 0xFFFF }; /* Bronson Arroyo */
const u16 lbl_1_rodata_16608[] = { 0xE5, 0x10A, 0x10E, 0x100, 0x0, 0xDE, 0x10A, 0x109, 0x10F, 0x10D, 0x100, 0x10D, 0xFC, 0x10E, 0xFFFF }; /* Jose Contreras */
const u16 lbl_1_rodata_16628[] = { 0xDF, 0x110, 0xFC, 0x107, 0x0, 0xEE, 0x10F, 0x114, 0x107, 0x100, 0xFFFF }; /* Dual Style */
const u16 lbl_1_rodata_16640[] = { 0xF1, 0x107, 0xFC, 0xFF, 0x104, 0x108, 0x104, 0x10D, 0x0, 0xE2, 0x110, 0x100, 0x10D, 0x10D, 0x100, 0x10D, 0x10A, 0xFFFF }; /* Vladimir Guerrero */
const u16 lbl_1_rodata_16664[] = { 0xE9, 0x10A, 0x108, 0xFC, 0x10D, 0x0, 0xE2, 0xFC, 0x10D, 0xFE, 0x104, 0xFC, 0x10B, 0xFC, 0x10D, 0x10D, 0xFC, 0xFFFF }; /* Nomar Garciaparra */
const u16 lbl_1_rodata_16688[] = { 0xE6, 0xFC, 0x115, 0x110, 0x10A, 0x0, 0xE8, 0xFC, 0x10F, 0x10E, 0x110, 0x104, 0xFFFF, 0x0, 0x0 }; /* Kazuo Matsui */
const u16 lbl_1_rodata_166A8[] = { 0xDF, 0x100, 0x10D, 0x100, 0x106, 0x0, 0xE5, 0x100, 0x10F, 0x100, 0x10D, 0xFFFF }; /* Derek Jeter */
const u16 lbl_1_rodata_166C0[] = { 0xDC, 0x107, 0x100, 0x113, 0x0, 0xED, 0x10A, 0xFF, 0x10D, 0x104, 0x102, 0x110, 0x100, 0x115, 0x0, 0xCD, 0xCB, 0xCB, 0xD0, 0xFFFF }; /* Alex Rodriguez 2005 */
const u16 lbl_1_rodata_166E8[] = { 0xE3, 0x104, 0xFF, 0x100, 0x106, 0x104, 0x0, 0xE8, 0xFC, 0x10F, 0x10E, 0x110, 0x104, 0xFFFF }; /* Hideki Matsui */
const u16 lbl_1_rodata_16704[] = { 0xE2, 0xFC, 0x10D, 0x114, 0x0, 0xEE, 0x103, 0x100, 0x101, 0x101, 0x104, 0x100, 0x107, 0xFF, 0xFFFF, 0x0, 0x0 }; /* Gary Sheffield */
const u16 lbl_1_rodata_16728[] = { 0xDD, 0x10A, 0xFD, 0xFD, 0x114, 0x0, 0xDC, 0xFD, 0x10D, 0x100, 0x110, 0xFFFF }; /* Bobby Abreu */
const u16 lbl_1_rodata_16740[] = { 0xED, 0x104, 0xFE, 0x103, 0x104, 0x100, 0x0, 0xEE, 0x100, 0x113, 0x10E, 0x10A, 0x109, 0xFFFF }; /* Richie Sexson */
const u16 lbl_1_rodata_1675C[] = { 0xEE, 0x10A, 0x0, 0xEF, 0xFC, 0x102, 0x110, 0xFE, 0x103, 0x104, 0xFFFF, 0x0, 0x0 }; /* So Taguchi */
const u16 lbl_1_rodata_16778[] = { 0xDE, 0x107, 0x104, 0x101, 0x101, 0x0, 0xE1, 0x107, 0x10A, 0x114, 0xFF, 0xFFFF }; /* Cliff Floyd */
const u16 lbl_1_rodata_16790[] = { 0xEE, 0xFE, 0x10A, 0x10F, 0x10F, 0x0, 0xE3, 0xFC, 0x104, 0x10D, 0x10E, 0x10F, 0x10A, 0x109, 0xFFFF }; /* Scott Hairston */
const u16 lbl_1_rodata_167B0[] = { 0xDC, 0xFC, 0x10D, 0x10A, 0x109, 0x0, 0xE8, 0x104, 0x107, 0x100, 0x10E, 0xFFFF }; /* Aaron Miles */
const u16 lbl_1_rodata_167C8[] = { 0xDC, 0xFC, 0x10D, 0x10A, 0x109, 0x0, 0xED, 0x10A, 0x112, 0xFC, 0x109, 0xFF, 0xFFFF }; /* Aaron Rowand */
const u16 lbl_1_rodata_167E4[] = { 0xE8, 0x104, 0x102, 0x110, 0x100, 0x107, 0x0, 0xDE, 0xFC, 0x104, 0x10D, 0x10A, 0xFFFF }; /* Miguel Cairo */
const u16 lbl_1_rodata_16800[] = { 0xE6, 0x100, 0x109, 0x0, 0xE2, 0x10D, 0x104, 0x101, 0x101, 0x100, 0x114, 0x0, 0xE5, 0x10D, 0x4, 0xFFFF }; /* Ken Griffey Jr. */
const u16 lbl_1_rodata_16820[] = { 0xE6, 0x100, 0x109, 0x105, 0x104, 0x0, 0xE5, 0x10A, 0x103, 0x105, 0x104, 0x108, 0xFC, 0xFFFF }; /* Kenji Johjima */
const u16 lbl_1_rodata_1683C[] = { 0xED, 0x104, 0xFE, 0x106, 0x104, 0x100, 0x0, 0xF2, 0x100, 0x100, 0x106, 0x10E, 0xFFFF }; /* Rickie Weeks */
const u16 lbl_1_rodata_16858[] = { 0xDC, 0x107, 0x100, 0x113, 0x0, 0xED, 0x10A, 0xFF, 0x10D, 0x104, 0x102, 0x110, 0x100, 0x115, 0x0, 0xCD, 0xCB, 0xCB, 0xD1, 0xFFFF }; /* Alex Rodriguez 2006 */
const u16 lbl_1_rodata_16880[] = { 0xE5, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0xE2, 0x104, 0xFC, 0x108, 0xFD, 0x104, 0xFFFF, 0x0, 0x0 }; /* Jason Giambi */
const u16 lbl_1_rodata_168A0[] = { 0xDF, 0xFC, 0x111, 0x104, 0xFF, 0x0, 0xEA, 0x10D, 0x10F, 0x104, 0x115, 0xFFFF }; /* David Ortiz */
const u16 lbl_1_rodata_168B8[] = { 0xE8, 0xFC, 0x109, 0x109, 0x114, 0x0, 0xED, 0xFC, 0x108, 0x104, 0x10D, 0x100, 0x115, 0x0, 0xCD, 0xCB, 0xCB, 0xD2, 0xFFFF }; /* Manny Ramirez 2007 */
const u16 lbl_1_rodata_168E0[] = { 0xE3, 0xFC, 0x109, 0x106, 0x0, 0xDD, 0x107, 0xFC, 0x107, 0x10A, 0xFE, 0x106, 0xFFFF }; /* Hank Blalock */
const u16 lbl_1_rodata_168FC[] = { 0xDC, 0x107, 0xFD, 0x100, 0x10D, 0x10F, 0x0, 0xEB, 0x110, 0x105, 0x10A, 0x107, 0x10E, 0xFFFF }; /* Albert Pujols */
const u16 lbl_1_rodata_16918[] = { 0xE6, 0x100, 0x111, 0x104, 0x109, 0x0, 0xF4, 0x10A, 0x110, 0x106, 0x104, 0x107, 0x104, 0x10E, 0xFFFF }; /* Kevin Youkilis */
const u16 lbl_1_rodata_16938[] = { 0xE1, 0x10D, 0xFC, 0x109, 0x106, 0x0, 0xEF, 0x103, 0x10A, 0x108, 0xFC, 0x10E, 0xFFFF, 0x0, 0x0 }; /* Frank Thomas */
const u16 lbl_1_rodata_16958[] = { 0xED, 0xFC, 0x108, 0x10A, 0x109, 0x0, 0xE3, 0x100, 0x10D, 0x109, 0xFC, 0x109, 0xFF, 0x100, 0x115, 0xFFFF }; /* Ramon Hernandez */
const u16 lbl_1_rodata_16978[] = { 0xE8, 0x104, 0xFE, 0x103, 0xFC, 0x100, 0x107, 0x0, 0xF4, 0x10A, 0x110, 0x109, 0x102, 0xFFFF, 0x0 }; /* Michael Young */
const u16 lbl_1_rodata_16998[] = { 0xE8, 0xFC, 0x10D, 0x106, 0x0, 0xEF, 0x100, 0xFC, 0x103, 0x100, 0x109, 0xFFFF }; /* Mark Teahen */
const u16 lbl_1_rodata_169B0[] = { 0xE6, 0x10A, 0x10E, 0x110, 0x106, 0x100, 0x0, 0xE1, 0x110, 0x106, 0x110, 0xFF, 0x10A, 0x108, 0x100, 0xFFFF }; /* Kosuke Fukudome */
const u16 lbl_1_rodata_169D0[] = { 0xE8, 0xFC, 0x109, 0x109, 0x114, 0x0, 0xED, 0xFC, 0x108, 0x104, 0x10D, 0x100, 0x115, 0xFFFF }; /* Manny Ramirez */
const u16 lbl_1_rodata_169EC[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xFFFF }; /* Standard 1 */
const u16 lbl_1_rodata_16A04[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xFFFF }; /* Standard 2 */
const u16 lbl_1_rodata_16A1C[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCE, 0xFFFF }; /* Standard 3 */
const u16 lbl_1_rodata_16A34[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCF, 0xFFFF }; /* Standard 4 */
const u16 lbl_1_rodata_16A4C[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xD0, 0xFFFF }; /* Standard 5 */
const u16 lbl_1_rodata_16A64[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xD1, 0xFFFF }; /* Standard 6 */
const u16 lbl_1_rodata_16A7C[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xD2, 0xFFFF }; /* Standard 7 */
const u16 lbl_1_rodata_16A94[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xD3, 0xFFFF }; /* Standard 8 */
const u16 lbl_1_rodata_16AAC[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xD4, 0xFFFF, 0x0, 0x0 }; /* Standard 9 */
const u16 lbl_1_rodata_16AC8[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xCB, 0xFFFF }; /* Standard 10 */
const u16 lbl_1_rodata_16AE0[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xCC, 0xFFFF }; /* Standard 11 */
const u16 lbl_1_rodata_16AF8[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xCD, 0xFFFF }; /* Standard 12 */
const u16 lbl_1_rodata_16B10[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xCE, 0xFFFF }; /* Standard 13 */
const u16 lbl_1_rodata_16B28[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xCF, 0xFFFF }; /* Standard 14 */
const u16 lbl_1_rodata_16B40[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xD0, 0xFFFF }; /* Standard 15 */
const u16 lbl_1_rodata_16B58[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xD1, 0xFFFF }; /* Standard 16 */
const u16 lbl_1_rodata_16B70[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xD2, 0xFFFF }; /* Standard 17 */
const u16 lbl_1_rodata_16B88[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xD3, 0xFFFF }; /* Standard 18 */
const u16 lbl_1_rodata_16BA0[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCC, 0xD4, 0xFFFF }; /* Standard 19 */
const u16 lbl_1_rodata_16BB8[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xCB, 0xFFFF }; /* Standard 20 */
const u16 lbl_1_rodata_16BD0[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xCC, 0xFFFF }; /* Standard 21 */
const u16 lbl_1_rodata_16BE8[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xCD, 0xFFFF }; /* Standard 22 */
const u16 lbl_1_rodata_16C00[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xCE, 0xFFFF }; /* Standard 23 */
const u16 lbl_1_rodata_16C18[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xCF, 0xFFFF }; /* Standard 24 */
const u16 lbl_1_rodata_16C30[] = { 0xEE, 0x10F, 0xFC, 0x109, 0xFF, 0xFC, 0x10D, 0xFF, 0x0, 0xCD, 0xD0, 0xFFFF }; /* Standard 25 */
const u16 lbl_1_rodata_16C48[] = { 0xEF, 0xFC, 0xFF, 0xFC, 0x103, 0x104, 0x10F, 0x10A, 0x0, 0xE4, 0x102, 0x110, 0xFE, 0x103, 0x104, 0xFFFF }; /* Tadahito Iguchi */
const u16 lbl_1_rodata_16C68[] = { 0xE4, 0xFE, 0x103, 0x104, 0x10D, 0x10A, 0x0, 0xEE, 0x110, 0x115, 0x110, 0x106, 0x104, 0xFFFF }; /* Ichiro Suzuki */
const u16 lbl_1_rodata_16C84[] = { 0xEE, 0x100, 0xFC, 0x109, 0x0, 0xDE, 0xFC, 0x10E, 0x100, 0x114, 0xFFFF }; /* Sean Casey */
const u16 lbl_1_rodata_16C9C[] = { 0xDE, 0xFC, 0x10D, 0x107, 0x10A, 0x10E, 0x0, 0xE2, 0x110, 0x104, 0x107, 0x107, 0x100, 0x109, 0xFFFF }; /* Carlos Guillen */
const u16 lbl_1_rodata_16CBC[] = { 0xE7, 0x114, 0x107, 0x100, 0x0, 0xEA, 0x111, 0x100, 0x10D, 0xFD, 0xFC, 0x114, 0xFFFF }; /* Lyle Overbay */
const u16 lbl_1_rodata_16CD8[] = { 0xE5, 0x10A, 0x103, 0x109, 0x109, 0x114, 0x0, 0xDF, 0xFC, 0x108, 0x10A, 0x109, 0xFFFF }; /* Johnny Damon */
const u16 lbl_1_rodata_16CF4[] = { 0xDF, 0x100, 0x10D, 0x10D, 0x100, 0x106, 0x0, 0xE7, 0x100, 0x100, 0xFFFF }; /* Derrek Lee */
const u16 lbl_1_rodata_16D0C[] = { 0xEF, 0x10D, 0xFC, 0x111, 0x104, 0x10E, 0x0, 0xE3, 0xFC, 0x101, 0x109, 0x100, 0x10D, 0xFFFF }; /* Travis Hafner */
const u16 lbl_1_rodata_16D28[] = { 0xF1, 0x104, 0xFE, 0x10F, 0x10A, 0x10D, 0x0, 0xE8, 0xFC, 0x10D, 0x10F, 0x104, 0x109, 0x100, 0x115, 0xFFFF }; /* Victor Martinez */
const u16 lbl_1_rodata_16D48[] = { 0xE8, 0x10A, 0x10D, 0x102, 0xFC, 0x109, 0x0, 0xE0, 0x109, 0x10E, 0xFD, 0x100, 0x10D, 0x102, 0xFFFF }; /* Morgan Ensberg */
const u16 lbl_1_rodata_16D68[] = { 0xDD, 0x104, 0x107, 0x107, 0x0, 0xE3, 0xFC, 0x107, 0x107, 0xFFFF }; /* Bill Hall */
const u16 lbl_1_rodata_16D7C[] = { 0xE5, 0x104, 0x108, 0x0, 0xEF, 0x103, 0x10A, 0x108, 0x100, 0xFFFF }; /* Jim Thome */
const u16 lbl_1_rodata_16D90[] = { 0xE5, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0xE6, 0x100, 0x109, 0xFF, 0xFC, 0x107, 0x107, 0xFFFF }; /* Jason Kendall */
const u16 lbl_1_rodata_16DAC[] = { 0xE5, 0xFC, 0x10E, 0x10A, 0x109, 0x0, 0xF1, 0xFC, 0x10D, 0x104, 0x10F, 0x100, 0x106, 0xFFFF }; /* Jason Varitek */
const u16 lbl_1_rodata_16DC8[] = { 0xDE, 0x103, 0xFC, 0x10E, 0x100, 0x0, 0xF0, 0x10F, 0x107, 0x100, 0x114, 0xFFFF }; /* Chase Utley */
const u16 lbl_1_rodata_16DE0[] = { 0xDC, 0x106, 0x104, 0x109, 0x10A, 0x10D, 0x104, 0x0, 0xE4, 0x112, 0xFC, 0x108, 0x110, 0x10D, 0xFC, 0xFFFF }; /* Akinori Iwamura */
const u16 lbl_1_rodata_16E00[] = { 0xED, 0x114, 0xFC, 0x109, 0x0, 0xE3, 0x10A, 0x112, 0xFC, 0x10D, 0xFF, 0xFFFF }; /* Ryan Howard */
const u16 lbl_1_rodata_16E18[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xFFFF }; /* Open 1 */
const u16 lbl_1_rodata_16E28[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCD, 0xFFFF }; /* Open 2 */
const u16 lbl_1_rodata_16E38[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCE, 0xFFFF }; /* Open 3 */
const u16 lbl_1_rodata_16E48[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCF, 0xFFFF }; /* Open 4 */
const u16 lbl_1_rodata_16E58[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xD0, 0xFFFF }; /* Open 5 */
const u16 lbl_1_rodata_16E68[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xD1, 0xFFFF }; /* Open 6 */
const u16 lbl_1_rodata_16E78[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xD2, 0xFFFF }; /* Open 7 */
const u16 lbl_1_rodata_16E88[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xD3, 0xFFFF }; /* Open 8 */
const u16 lbl_1_rodata_16E98[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xD4, 0xFFFF }; /* Open 9 */
const u16 lbl_1_rodata_16EA8[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xCB, 0xFFFF }; /* Open 10 */
const u16 lbl_1_rodata_16EB8[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xCC, 0xFFFF }; /* Open 11 */
const u16 lbl_1_rodata_16EC8[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xCD, 0xFFFF }; /* Open 12 */
const u16 lbl_1_rodata_16ED8[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xCE, 0xFFFF }; /* Open 13 */
const u16 lbl_1_rodata_16EE8[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xCF, 0xFFFF }; /* Open 14 */
const u16 lbl_1_rodata_16EF8[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xD0, 0xFFFF }; /* Open 15 */
const u16 lbl_1_rodata_16F08[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xD1, 0xFFFF }; /* Open 16 */
const u16 lbl_1_rodata_16F18[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xD2, 0xFFFF }; /* Open 17 */
const u16 lbl_1_rodata_16F28[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xD3, 0xFFFF }; /* Open 18 */
const u16 lbl_1_rodata_16F38[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCC, 0xD4, 0xFFFF }; /* Open 19 */
const u16 lbl_1_rodata_16F48[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCD, 0xCB, 0xFFFF }; /* Open 20 */
const u16 lbl_1_rodata_16F58[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCD, 0xCC, 0xFFFF }; /* Open 21 */
const u16 lbl_1_rodata_16F68[] = { 0xEA, 0x10B, 0x100, 0x109, 0x0, 0xCD, 0xCD, 0xFFFF }; /* Open 22 */
const u16 lbl_1_rodata_16F78[] = { 0xDC, 0x107, 0x101, 0x10A, 0x109, 0x10E, 0x10A, 0x0, 0xEE, 0x10A, 0x10D, 0x104, 0xFC, 0x109, 0x10A, 0xFFFF }; /* Alfonso Soriano */
const u16 lbl_1_rodata_16F98[] = { 0xE8, 0x104, 0x102, 0x110, 0x100, 0x107, 0x0, 0xEF, 0x100, 0x105, 0xFC, 0xFF, 0xFC, 0xFFFF }; /* Miguel Tejada */
const u16 lbl_1_rodata_16FB4[] = { 0xDD, 0x10D, 0xFC, 0x109, 0xFF, 0x10A, 0x109, 0x0, 0xEB, 0x103, 0x104, 0x107, 0x107, 0x104, 0x10B, 0x10E, 0xFFFF }; /* Brandon Phillips */
const u16 lbl_1_rodata_16FD8[] = { 0xE0, 0xFF, 0x102, 0xFC, 0x10D, 0x0, 0xED, 0x100, 0x109, 0x10F, 0x100, 0x10D, 0x104, 0xFC, 0xFFFF }; /* Edgar Renteria */
const u16 lbl_1_rodata_16FF8[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xCC, 0xFFFF }; /* Closed 1 */
const u16 lbl_1_rodata_1700C[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xCD, 0xFFFF }; /* Closed 2 */
const u16 lbl_1_rodata_17020[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xCE, 0xFFFF }; /* Closed 3 */
const u16 lbl_1_rodata_17034[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xCF, 0xFFFF }; /* Closed 4 */
const u16 lbl_1_rodata_17048[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xD0, 0xFFFF }; /* Closed 5 */
const u16 lbl_1_rodata_1705C[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xD1, 0xFFFF }; /* Closed 6 */
const u16 lbl_1_rodata_17070[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xD2, 0xFFFF }; /* Closed 7 */
const u16 lbl_1_rodata_17084[] = { 0xDE, 0x107, 0x10A, 0x10E, 0x100, 0xFF, 0x0, 0xD3, 0xFFFF }; /* Closed 8 */
const u16 lbl_1_rodata_17098[] = { 0xDE, 0x10D, 0x10A, 0x110, 0xFE, 0x103, 0x104, 0x109, 0x102, 0x0, 0xCC, 0xFFFF }; /* Crouching 1 */
const u16 lbl_1_rodata_170B0[] = { 0xDE, 0x10D, 0x10A, 0x110, 0xFE, 0x103, 0x104, 0x109, 0x102, 0x0, 0xCD, 0xFFFF }; /* Crouching 2 */
const u16 lbl_1_rodata_170C8[] = { 0xDE, 0x10D, 0x10A, 0x110, 0xFE, 0x103, 0x104, 0x109, 0x102, 0x0, 0xCE, 0xFFFF }; /* Crouching 3 */
const u16 lbl_1_rodata_170E0[] = { 0xDE, 0x10D, 0x10A, 0x110, 0xFE, 0x103, 0x104, 0x109, 0x102, 0x0, 0xCF, 0xFFFF }; /* Crouching 4 */
const u16 lbl_1_rodata_170F8[] = { 0xEA, 0x10D, 0x104, 0x102, 0x104, 0x109, 0xFC, 0x107, 0x0, 0xCC, 0xFFFF }; /* Original 1 */
const u16 lbl_1_rodata_17110[] = { 0xEA, 0x10D, 0x104, 0x102, 0x104, 0x109, 0xFC, 0x107, 0x0, 0xCD, 0xFFFF }; /* Original 2 */
const u16 lbl_1_rodata_17128[] = { 0xEA, 0x10D, 0x104, 0x102, 0x104, 0x109, 0xFC, 0x107, 0x0, 0xCE, 0xFFFF }; /* Original 3 */
const u16 lbl_1_rodata_17140[] = { 0xEA, 0x10D, 0x104, 0x102, 0x104, 0x109, 0xFC, 0x107, 0x0, 0xCF, 0xFFFF }; /* Original 4 */
const u16 lbl_1_rodata_17158[] = { 0xEA, 0x10D, 0x104, 0x102, 0x104, 0x109, 0xFC, 0x107, 0x0, 0xD0, 0xFFFF }; /* Original 5 */
static s32 lbl_1_data_45908[54] = {
    0x40044DA8, 0, 0, 0x40044EAC, 0, 0, 0x40044F18, 0,
    0, 0x400459C4, 0x41900000, 0x42FA0000, 0x400459C4, 0x41900000, 0x43210000, 0x400459C4,
    0x41900000, 0x43450000, 0x400459C4, 0x41900000, 0x43690000, 0x400459C4, 0x41900000, 0x43868000,
    0, 0, 0, 0x400451E4, 0, 0, 0x400452E8, 0,
    0, 0x40045E98, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
};
static s32 lbl_1_data_459E0[30] = {
    0x40033B20, 0x400456D8, 0x40045828, 0x400456D8, 0x40045828, 0x40045BAC, 0x40045D94, 0x40045F50,
    0x40045FBC, 0x400469BC, 0x4004673C, 0x400464BC, 0x4004623C, 0x400010F8, 0x400011B0, 0x40001268,
    0x40001320, 0x400013D8, 0x40001490, 0x400029AC, 0x40002A64, 0x40002B1C, 0x40002BD4, 0x40002C8C,
    0x40002D90, 0x40002DFC, 0x4002F6C4, 0x4002F730, 0x40046C9C, 0x40046B78,
};
static s32 lbl_1_data_45A58[88] = {
    0x40000EE0, 0x40000F28, 0x40000F70, 0x40000FB8, 0x40001000, 0x400014CC, 0x40001514, 0x4000155C,
    0x400015A4, 0x400015EC, 0x40001634, 0x4000167C, 0x400016C4, 0x4000170C, 0x40001830, 0x40001878,
    0x40001878, 0x400018C0, 0x40001908, 0x40001950, 0x40001998, 0x400019E0, 0x40001A28, 0x40001A28,
    0x40001A70, 0x40001AB8, 0x40001B00, 0x40001B48, 0x40001B90, 0x40001BD8, 0x40001C20, 0x40001CC4,
    0x40001D0C, 0x40001D0C, 0x40001F94, 0x40001E2C, 0x40001DE4, 0x40001D9C, 0x40001D9C, 0x40001F94,
    0x40001E74, 0x40001EBC, 0x40001F04, 0x40001F4C, 0x40002028, 0x40002070, 0x400020B8, 0x40002100,
    0x40002148, 0x40002190, 0x400021D8, 0x40002220, 0x40002268, 0x400022B0, 0x400022F8, 0x40002340,
    0x40002388, 0x400023D0, 0x40002418, 0x40002460, 0x400024A8, 0x400024F0, 0x40002538, 0x40002580,
    0x400025C8, 0x40002610, 0x40002658, 0x400026A0, 0x400026E8, 0x40002730, 0x40002778, 0x400027C0,
    0x40002808, 0x40002850, 0x40045F8C, 0x4002F76C, 0x4002F7D8, 0x40002E38, 0x40002E80, 0x40002EC8,
    0x40002F10, 0x40002F58, 0x40002FA0, 0x40002FE8, 0x40003030, 0x40003078, 0x400030C0, 0x40046BB4,
};
static s32 lbl_1_data_45BB8[5] = {
    0x40043F38, 0x40043F40, 0x40043F20, 0x40043F44, 0x40043F48,
};
static const u16 *pages1BFC30[7] = {
    lbl_1_rodata_15220, lbl_1_rodata_1523C, lbl_1_rodata_15258, lbl_1_rodata_15274, lbl_1_rodata_15290, lbl_1_rodata_152AC, 0,
};
static const u16 *months1BFC30[12] = {
    lbl_1_rodata_152C8, lbl_1_rodata_152E4, lbl_1_rodata_15300, lbl_1_rodata_15320, lbl_1_rodata_15330, lbl_1_rodata_15348, lbl_1_rodata_15360, lbl_1_rodata_15378,
    lbl_1_rodata_1538C, lbl_1_rodata_153A8, lbl_1_rodata_153C8, 0,
};
static const u16 *menuA1BFC30[6] = {
    lbl_1_rodata_153E4, lbl_1_rodata_153F8, lbl_1_rodata_15410, lbl_1_rodata_15420, lbl_1_rodata_15434, 0,
};
static const u16 *names4_1BFD64[38] = {
    lbl_1_rodata_159B8, lbl_1_rodata_159D8, lbl_1_rodata_159F0, lbl_1_rodata_15A18, lbl_1_rodata_15A30, lbl_1_rodata_15A48, lbl_1_rodata_15A60, lbl_1_rodata_15A80,
    lbl_1_rodata_15A98, lbl_1_rodata_15AB0, lbl_1_rodata_15AC8, lbl_1_rodata_15AEC, lbl_1_rodata_15B0C, lbl_1_rodata_15B28, lbl_1_rodata_15B40, lbl_1_rodata_15B58,
    lbl_1_rodata_15B70, lbl_1_rodata_15B88, lbl_1_rodata_15BA0, lbl_1_rodata_15BB8, lbl_1_rodata_15BD0, lbl_1_rodata_15BE8, lbl_1_rodata_15C00, lbl_1_rodata_15C18,
    lbl_1_rodata_15C30, lbl_1_rodata_15C48, lbl_1_rodata_15C60, lbl_1_rodata_15C78, lbl_1_rodata_15C90, lbl_1_rodata_15CA8, lbl_1_rodata_15CC0, lbl_1_rodata_15CD8,
    lbl_1_rodata_15CF0, lbl_1_rodata_15D08, lbl_1_rodata_15D20, lbl_1_rodata_15D38, 0, 0,
};
static const u16 *names5_1BFD64[60] = {
    lbl_1_rodata_15D50, lbl_1_rodata_15D70, lbl_1_rodata_15D88, lbl_1_rodata_15DA8, lbl_1_rodata_15DC4, lbl_1_rodata_15DE4, lbl_1_rodata_15E00, lbl_1_rodata_15E1C,
    lbl_1_rodata_15E34, lbl_1_rodata_15E50, lbl_1_rodata_15E68, lbl_1_rodata_15E80, lbl_1_rodata_15EA0, lbl_1_rodata_15EC8, lbl_1_rodata_15EE4, lbl_1_rodata_15F08,
    lbl_1_rodata_15F24, lbl_1_rodata_15F40, lbl_1_rodata_15F5C, lbl_1_rodata_15F7C, lbl_1_rodata_15FA0, lbl_1_rodata_15FC8, lbl_1_rodata_15FE4, lbl_1_rodata_16000,
    lbl_1_rodata_1601C, lbl_1_rodata_16038, lbl_1_rodata_16054, lbl_1_rodata_16070, lbl_1_rodata_1608C, lbl_1_rodata_160A8, lbl_1_rodata_160C4, lbl_1_rodata_160E0,
    lbl_1_rodata_160FC, lbl_1_rodata_16118, lbl_1_rodata_16134, lbl_1_rodata_16150, lbl_1_rodata_1616C, lbl_1_rodata_16188, lbl_1_rodata_161A4, lbl_1_rodata_161C0,
    lbl_1_rodata_161DC, lbl_1_rodata_161F8, lbl_1_rodata_16214, lbl_1_rodata_16230, lbl_1_rodata_1624C, lbl_1_rodata_16268, lbl_1_rodata_16284, lbl_1_rodata_162A0,
    lbl_1_rodata_162BC, lbl_1_rodata_162D8, lbl_1_rodata_162F4, lbl_1_rodata_16310, lbl_1_rodata_1632C, lbl_1_rodata_16348, lbl_1_rodata_16364, lbl_1_rodata_16380,
    lbl_1_rodata_1639C, lbl_1_rodata_163B8, lbl_1_rodata_163D4, 0,
};
static const u16 *names6_1BFD64[19] = {
    lbl_1_rodata_163F0, lbl_1_rodata_1640C, lbl_1_rodata_16428, lbl_1_rodata_16444, lbl_1_rodata_16460, lbl_1_rodata_16480, lbl_1_rodata_16498, lbl_1_rodata_164AC,
    lbl_1_rodata_164C0, lbl_1_rodata_164D4, lbl_1_rodata_164E8, lbl_1_rodata_164FC, lbl_1_rodata_16510, lbl_1_rodata_16524, lbl_1_rodata_16538, lbl_1_rodata_1654C,
    lbl_1_rodata_16564, lbl_1_rodata_1657C, 0,
};
static const u16 *names7_1BFD64[3] = {
    lbl_1_rodata_16594, lbl_1_rodata_165B0, 0,
};
static const u16 *names8_1BFD64[6] = {
    lbl_1_rodata_165C4, lbl_1_rodata_165E8, lbl_1_rodata_16608, lbl_1_rodata_16628, 0, 0,
};
static const u16 *menuB1BFC30[10] = {
    lbl_1_rodata_1544C, lbl_1_rodata_15460, lbl_1_rodata_1546C, lbl_1_rodata_1547C, lbl_1_rodata_15488, lbl_1_rodata_1549C, lbl_1_rodata_154B0, lbl_1_rodata_154C4,
    lbl_1_rodata_154D8, 0,
};
static const u16 *names10_1BFD64[58] = {
    lbl_1_rodata_16640, lbl_1_rodata_16664, lbl_1_rodata_16688, lbl_1_rodata_166A8, lbl_1_rodata_166C0, lbl_1_rodata_166E8, lbl_1_rodata_16704, lbl_1_rodata_16728,
    lbl_1_rodata_16740, lbl_1_rodata_1675C, lbl_1_rodata_16778, lbl_1_rodata_16790, lbl_1_rodata_167B0, lbl_1_rodata_167C8, lbl_1_rodata_167E4, lbl_1_rodata_16800,
    lbl_1_rodata_16820, lbl_1_rodata_1683C, lbl_1_rodata_16858, lbl_1_rodata_16880, lbl_1_rodata_168A0, lbl_1_rodata_168B8, lbl_1_rodata_168E0, lbl_1_rodata_168FC,
    lbl_1_rodata_16918, lbl_1_rodata_16938, lbl_1_rodata_16958, lbl_1_rodata_16978, lbl_1_rodata_16998, lbl_1_rodata_169B0, lbl_1_rodata_169D0, lbl_1_rodata_169EC,
    lbl_1_rodata_16A04, lbl_1_rodata_16A1C, lbl_1_rodata_16A34, lbl_1_rodata_16A4C, lbl_1_rodata_16A64, lbl_1_rodata_16A7C, lbl_1_rodata_16A94, lbl_1_rodata_16AAC,
    lbl_1_rodata_16AC8, lbl_1_rodata_16AE0, lbl_1_rodata_16AF8, lbl_1_rodata_16B10, lbl_1_rodata_16B28, lbl_1_rodata_16B40, lbl_1_rodata_16B58, lbl_1_rodata_16B70,
    lbl_1_rodata_16B88, lbl_1_rodata_16BA0, lbl_1_rodata_16BB8, lbl_1_rodata_16BD0, lbl_1_rodata_16BE8, lbl_1_rodata_16C00, lbl_1_rodata_16C18, lbl_1_rodata_16C30,
    0, 0,
};
static const u16 *names11_1BFD64[40] = {
    lbl_1_rodata_16C48, lbl_1_rodata_16C68, lbl_1_rodata_16C84, lbl_1_rodata_16C9C, lbl_1_rodata_16CBC, lbl_1_rodata_16CD8, lbl_1_rodata_16CF4, lbl_1_rodata_16D0C,
    lbl_1_rodata_16D28, lbl_1_rodata_16D48, lbl_1_rodata_16D68, lbl_1_rodata_16D7C, lbl_1_rodata_16D90, lbl_1_rodata_16DAC, lbl_1_rodata_16DC8, lbl_1_rodata_16DE0,
    lbl_1_rodata_16E00, lbl_1_rodata_16E18, lbl_1_rodata_16E28, lbl_1_rodata_16E38, lbl_1_rodata_16E48, lbl_1_rodata_16E58, lbl_1_rodata_16E68, lbl_1_rodata_16E78,
    lbl_1_rodata_16E88, lbl_1_rodata_16E98, lbl_1_rodata_16EA8, lbl_1_rodata_16EB8, lbl_1_rodata_16EC8, lbl_1_rodata_16ED8, lbl_1_rodata_16EE8, lbl_1_rodata_16EF8,
    lbl_1_rodata_16F08, lbl_1_rodata_16F18, lbl_1_rodata_16F28, lbl_1_rodata_16F38, lbl_1_rodata_16F48, lbl_1_rodata_16F58, lbl_1_rodata_16F68, 0,
};
static const u16 *names12_1BFD64[13] = {
    lbl_1_rodata_16F78, lbl_1_rodata_16F98, lbl_1_rodata_16FB4, lbl_1_rodata_16FD8, lbl_1_rodata_16FF8, lbl_1_rodata_1700C, lbl_1_rodata_17020, lbl_1_rodata_17034,
    lbl_1_rodata_17048, lbl_1_rodata_1705C, lbl_1_rodata_17070, lbl_1_rodata_17084, 0,
};
static const u16 *names14_1BFD64[5] = {
    lbl_1_rodata_17098, lbl_1_rodata_170B0, lbl_1_rodata_170C8, lbl_1_rodata_170E0, 0,
};
static const u16 *names18_1BFD64[6] = {
    lbl_1_rodata_170F8, lbl_1_rodata_17110, lbl_1_rodata_17128, lbl_1_rodata_17140, lbl_1_rodata_17158, 0,
};
static const u16 *names19_1BFC30[3] = {
    lbl_1_rodata_154F8, lbl_1_rodata_154EC, 0,
};
static const u16 *names20_1BFC30[5] = {
    lbl_1_rodata_15508, lbl_1_rodata_15520, lbl_1_rodata_15530, lbl_1_rodata_15540, 0,
};
static const u16 *names21_1BFC30[6] = {
    lbl_1_rodata_15508, lbl_1_rodata_15554, lbl_1_rodata_15568, lbl_1_rodata_15578, lbl_1_rodata_15588, 0,
};
static const u16 *names22_1BFC30[31] = {
    lbl_1_rodata_155E0, lbl_1_rodata_15598, lbl_1_rodata_155BC, lbl_1_rodata_15600, lbl_1_rodata_151D4, lbl_1_rodata_1568C, lbl_1_rodata_15648, lbl_1_rodata_15628,
    lbl_1_rodata_15668, lbl_1_rodata_156B0, lbl_1_rodata_156FC, lbl_1_rodata_15744, lbl_1_rodata_156D8, lbl_1_rodata_15728, lbl_1_rodata_151F4, lbl_1_rodata_15768,
    lbl_1_rodata_15784, lbl_1_rodata_157C8, lbl_1_rodata_157A8, lbl_1_rodata_158AC, lbl_1_rodata_15860, lbl_1_rodata_157F8, lbl_1_rodata_15820, lbl_1_rodata_15840,
    lbl_1_rodata_15884, lbl_1_rodata_15944, lbl_1_rodata_15970, lbl_1_rodata_158C8, lbl_1_rodata_158F0, lbl_1_rodata_15918, 0,
};
static const u16 *names23_1BFC30[3] = {
    lbl_1_rodata_15994, lbl_1_rodata_159A8, 0,
};
const u16 *lbl_1_bss_9378[1] = { 0 };

void * gSuccessDataMenu[2];
static const u16 *names15_1BFD64[1] = { 0 };
static const u16 *names16_1BFD64[1] = { 0 };
static const u16 *names17_1BFD64[1] = { 0 };
u32 SuccessCharMake_Slide(void *, s32);
/* Leaves the parts and answers of the making of the player empty. */
void SuccessCharMake_Init(void *arg0) {
    extern u8 lbl_1_data_456F8[];
    typedef struct { void *a, *b; u8 c[8]; } E;
    typedef struct { s8 a, b; } T;
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x27]; void *w[2]; void *x[11]; void *y[11]; u8 c[4]; void *xCC; u8 d[4]; void *xD4; void *g[2][9]; E e[5]; u8 f[0xE]; s8 x17E, x17F, x180[24]; u8 h[0x1B]; s8 x1B3, x1B4, x1B5, x1B6, x1B7, x1B8; u8 i[0x8C]; s8 x245; s16 x246; s8 x248, x249; } S;
    S *p = (S *)arg0;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        p->w[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->x[i] = 0;
    }
    for (i = 0; i < 11; i++) {
        p->y[i] = 0;
    }
    p->xCC = 0;
    for (i = 0; i < 5; i++) {
        p->e[i].a = 0;
    }
    for (i = 0; i < 5; i++) {
        p->e[i].b = 0;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 9; j++) {
            p->g[i][j] = 0;
        }
    }
    p->x17F = -1;
    p->xD4 = 0;
    p->x40 = 0;
    p->x1B5 = 0;
    p->x1B4 = 0;
    p->x17E = 0;
    p->x1B3 = 0;
    for (i = 0; i < 24; i++) {
        p->x180[i] = 0;
    }
    p->x1B7 = p->x1B8 = ((T *)lbl_1_data_456F8)[p->x17E].a;
    p->x1B6 = ((T *)lbl_1_data_456F8)[p->x17E].b;
    p->x245 = 0;
    p->x246 = 0xFF;
    p->x249 = -1;
    p->x248 = -1;
}

#pragma cplusplus on
/* Deletes the drawings of the making of the player. */
extern "C" void SuccessCharMake_DestroyParts(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    };
    typedef struct { V *a, *b; u8 c[8]; } E;
    typedef struct { u8 a[0x68]; V *w[2]; V *x[11]; V *y[11]; u8 b[4]; V *cc; u8 c[4]; V *d4; V *g[2][9]; E e[5]; } S;
    s32 k;
    s32 j;
    s32 i;
    S *p = (S *)arg0;
    if (p->w[0] != 0) {
        for (j = 0; j < 2; j++) {
            if (p->w[j] != 0) {
                p->w[j]->v10(0);
            }
        }
        ((V *)arg0)->v2C();
        if (p->d4 != 0) {
            V *o = p->d4;
            if (o != 0) {
                o->v08(1);
            }
            p->d4 = 0;
        }
        for (i = 0; i < 2; i++) {
            for (k = 0; k < 9; k++) {
                if (p->g[i][k] != 0) {
                    V *o = p->g[i][k];
                    if (o != 0) {
                        o->v08(1);
                    }
                    p->g[i][k] = 0;
                }
            }
        }
        for (k = 0; k < 5; k++) {
            if (p->e[k].b != 0) {
                V *o = p->e[k].b;
                if (o != 0) {
                    o->v08(1);
                }
                p->e[k].b = 0;
            }
        }
        for (k = 0; k < 5; k++) {
            if (p->e[k].a != 0) {
                V *o = p->e[k].a;
                if (o != 0) {
                    o->v08(1);
                }
                p->e[k].a = 0;
            }
        }
        if (p->cc != 0) {
            V *o = p->cc;
            if (o != 0) {
                o->v08(1);
            }
            p->cc = 0;
        }
        for (k = 0; k < 11; k++) {
            if (p->y[k] != 0) {
                V *o = p->y[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->y[k] = 0;
            }
        }
        for (k = 0; k < 11; k++) {
            if (p->x[k] != 0) {
                V *o = p->x[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->x[k] = 0;
            }
        }
        for (k = 0; k < 2; k++) {
            if (p->w[k] != 0) {
                V *o = p->w[k];
                if (o != 0) {
                    o->v08(1);
                }
                p->w[k] = 0;
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on

/* Slides the parts of the screen in or out, with the model. */
extern "C" u32 SuccessCharMake_Slide(void * arg0, s32 mode) {

    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30(s32, s32, s32, s32) = 0; virtual s32 v34() = 0;
    };
    typedef struct { u8 a[0x44]; s16 y; u8 b[10]; s16 x1; u8 c[4]; s16 x0; u8 d[8]; void *play; u8 e[8]; void *line; u8 f[0x2C]; void *w1; void *w2; void *w0; } S;
    s32 r;
    S *p = (S *)arg0;
    s16 *a;
    s16 *b;
    if (mode != 0) {
        if (mode == 1) {
            ((V *)p)->v30(0, -0x40, 0, 0xC);
            ((V *)p)->v30(2, -0x240, 0, 0x30);
            ((V *)p)->v30(3, 0x240, 0, 0x30);
        } else {
            ((V *)p)->v30(0, 0, -0x40, 0xC);
            ((V *)p)->v30(2, 0, -0x240, 0x30);
            ((V *)p)->v30(3, 0, 0x240, 0x30);
        }
    }
    if (mode != 1) {
        r = ((V *)p)->v34();
    }
    Pane_SetPosXY(p->w0, 0.0f, (f32)p->y);
    Pane_SetPosXY(p->w1, (f32)p->x0, 0.0f);
    Pane_SetPosXY(p->w2, (f32)p->x1, 0.0f);
    if (p->play != 0) {
        ((s32 (*)(s32, s32))SuccessModel_SetSlide)((s32)(p->play), (s32)(p->x0));
    a = (s16 *)Layout_GetPlace(FILE_ScsCharMake, ((s32 *)lbl_1_data_45BB8)[0]);
    b = (s16 *)Layout_GetPlace(FILE_ScsCharMake, ((s32 *)lbl_1_data_45BB8)[1]);
    Picture_SetClipSides(p->line, a[0] + p->x0, a[1], b[0] + p->x0, b[1]);
    }
    return r != 0;
}

#pragma cplusplus on
extern "C" void SuccessCharMake_BuildScrollBar(SuccessCharMake *);
extern "C" void SuccessCharMake_BuildOptions(void *arg0);
extern "C" void SuccessCharMake_BuildAnswers(u8 *arg0);
extern "C" void *PlayerPlate_New(void *, void *);
extern "C" void SuccessCharMake_AddPlacedPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4);

/* Creates the drawings of the making of the player. */
extern "C" void SuccessCharMake_Build(void *arg0) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10(s32) = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C(s32) = 0; virtual void v20(void *, s32) = 0;
    };
    typedef struct { u8 a[0x40]; s8 kind; u8 b[0x1B]; void *x5C; u8 c[8]; V *w[2]; void *p70; void *p74; void *p78; u8 d[0x20]; void *m[12]; void *pCC; } S;
    s32 i;
    S *p = (S *)arg0;
    s16 *xy;
    for (i = 0; i < 2; i++) {
        void *o = (void *)Memory_New(0xE0);
        if (o != 0) {
            o = ((void *(*)(void *))Pane_Create)(o);
        }
        p->w[i] = (V *)o;
        ((s32 (*)(s32, s32))Screen_AttachNode)((s32)(p->w[i]), (s32)(p->x5C));
        Pane_SetRoot(p->w[i], 1);
    }
    for (i = 0; i <= 2; i++) {
        p->m[i] = (void *)Picture_AddEmpty(p->w[0]);
        Pane_SetRoot(p->m[i], 1);
    }
    p->p70 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawPictureList)((s32)(p->m[0]), (s32)(p->p70), (s32)(FILE_ScsCharMake),
        (s32)((u8 *)lbl_1_data_45908));
    p->p74 = (void *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32))SuccessWindow_DrawPictureList)((s32)(p->m[1]), (s32)(p->p74), (s32)(FILE_ScsCharMake),
        (s32)((u8 *)lbl_1_data_45908 + 0x6C));
    p->p78 = (void *)SurfBuilder_Create(0x40);
    xy = (s16 *)Layout_GetPlace(FILE_ScsCharMake, 0x4006A840);
    SurfBuilder_AddGroupAt(p->p78, FILE_ScsCharMake, 0x4006A9F0, xy[0], (s16)(xy[1] - 12));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessCharMake_AddPlacedPicture)((s32)(p), (s32)(2), (s32)(0), (s32)(0), (s32)(0));
    Picture_SetData(p->m[2], (void *)SurfBuilder_Build(p->p78, 1));
    p->pCC = (void *)((s32 (*)(s32, s32))PlayerPlate_New)((s32)(p->m[0]), (s32)(1));
    Pane_SetRoot(p->pCC, 0);
    ((void (*)(void *, s32))SuccessCharMake_ShowPosition)(p, 0);
    for (i = 3; i <= 4; i++) {
        p->m[i] = (void *)Picture_AddEmpty(p->m[0]);
    }
    ((s32 (*)(s32))SuccessCharMake_BuildAnswers)((s32)(p));
    for (i = 5; i < 11; i++) {
        p->m[i] = (void *)Picture_AddEmpty(p->m[1]);
    }
    ((s32 (*)(s32))SuccessCharMake_BuildOptions)((s32)(p));
    ((s32 (*)(s32))SuccessCharMake_BuildScrollBar)((s32)(p));
    ((V *)p)->v20(p->m[1], p->kind);
    for (i = 0; i < 2; i++) {
        p->w[i]->v10(1);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
/* Adds a picture with its own place to one of the parts of the screen. */
void SuccessCharMake_AddPlacedPicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    u16 *flags = (u16 *)((SuccessCharMake *)arg0)->objC8;
    SurfBuilder_AddGroupAt(((SuccessCharMake *)arg0)->surfBuilders[arg1], FILE_ScsCharMake, lbl_1_data_459E0[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

extern void SuccessCharMake_DrawArrows(void *);
extern void SuccessCharMake_DrawScrollBar(void *);
/* Adds a picture at a given place to one of the parts of the screen. */
void SuccessCharMake_AddPicture(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 *flags = (u16 *)((SuccessCharMake *)arg0)->objC8;
    SurfBuilder_AddFromFileAt(((SuccessCharMake *)arg0)->surfBuilders[arg1], FILE_ScsCharMake, lbl_1_data_45A58[arg2], arg3, arg4);
    *flags = *flags | (1 << arg1);
}

#pragma dont_inline reset

extern void SuccessCharMake_AddPlacedPicture(u8 *, s32, s32, s16, s16);
extern void SuccessCharMake_DrawAnswerTitles(void *, s32);
extern void SuccessCharMake_RefreshAnswers(void *);
#pragma dont_inline on
/* Changes the picture of one of the parts of the screen. */
void SuccessCharMake_ReplacePicture(u8 *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    void **slot = (void **)(arg0 + arg1 * 4);
    struct fn_1_1BE5A8_obj *obj = (struct fn_1_1BE5A8_obj *)slot[0x70 / 4];
    if (obj != NULL) {
        if (obj != NULL) {
            obj->vf08(1);
        }
        slot[0x70 / 4] = NULL;
    }
    ((void **)(arg0 + OFFSET_OF(SuccessCharMake, surfBuilders)))[arg1] = SurfBuilder_Create(0x40);
    SuccessCharMake_AddPlacedPicture(arg0, arg1, arg2, arg3, arg4);
    Picture_SetData(((SuccessCharMake *)arg0)->unk9C[arg1], SurfBuilder_Build(((void **)(arg0 + OFFSET_OF(SuccessCharMake, surfBuilders)))[arg1], 1));
}

#pragma cplusplus on
/* Writes an answer already given in the list at the side, with its number if it has one. */
extern "C" void SuccessCharMake_WriteAnswer(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { V *text; V *w; s16 x; s16 goal; s16 al; } E;
    typedef struct { u8 a[0x120]; E e[5]; u8 b[0xA]; s16 x17A; } S;
    S *p = (S *)arg0;
    E *e = &p->e[arg1];
    s32 y = arg1 * 36 + 125;
    s32 i;
    if (e->text != 0) {
        V *o = e->text;
        if (o != 0) {
            o->v08(1);
        }
        e->text = 0;
    }
    e->text = (V *)SurfBuilder_Create(0x40);
    for (i = 0; i < arg3; i++) {
        if (arg2 == 0) {
            SurfBuilder_AddGroupAt(e->text, FILE_ScsCharMake, ((s32 *)lbl_1_data_459E0)[arg4++], 0, y);
        } else {
            SurfBuilder_AddFromFileAt(e->text, FILE_ScsCharMake, ((s32 *)lbl_1_data_45A58)[arg4++], 0, y);
        }
    }
    if (arg5 > 0) {
        s32 x;
        s32 n;
        if (arg5 > 99) {
            arg5 = 99;
        }
        x = p->x17A;
        if (arg5 >= 10) {
            n = arg5 / 10 + 77;
            SurfBuilder_AddFromFileAt(e->text, FILE_ScsCharMake, ((s32 *)lbl_1_data_45A58)[n], x, y + 1);
            x += 10;
        }
        n = arg5 % 10 + 77;
        SurfBuilder_AddFromFileAt(e->text, FILE_ScsCharMake, ((s32 *)lbl_1_data_45A58)[n], x, y + 1);
    }
    Picture_SetData(e->w, SurfBuilder_Build(e->text, 1));
    Pane_SetPosXY(e->w, (f32)e->x, 0.0f);
    e->w->v10(1);
    e->goal = 0x80;
    if (e->x == e->goal) {
        e->al = 0xFF;
    } else {
        e->al = 0;
    }
    Picture_SetAlpha(e->w, e->al);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" u8 Player_GetAptitude(void *, s32);
extern "C" u8 Player_GetMainPosition(void *);
/* Shows the name and position of the player for the position under the cursor. */
extern "C" void SuccessCharMake_ShowPosition(void *arg0, s32 arg1) {
    class V {
    public:
        virtual void v08() = 0; virtual void v0C() = 0; virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0;
        virtual void v1C() = 0; virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
        virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0; virtual void v40() = 0;
        virtual void v44() = 0; virtual void v48() = 0; virtual void v4C(s32, s32, s32) = 0;
    };
    typedef struct { u8 a[0xCC]; V *xCC; } S;
    S *p = (S *)arg0;
    s16 *xy;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 sex;
    s32 name;
    if (arg1 < 3) {
        arg1 = 0;
    } else {
        arg1 -= 2;
    }
    arg1 %= 9;
    Player_SetMainPosition(lbl_1_bss_BA58, (u8)(arg1 + 1));
    name = (s32)Player_GetSavedName(lbl_1_bss_BA58);
    v9 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 9);
    v8 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 8);
    v7 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 7);
    v6 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 6);
    v5 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 5);
    v4 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 4);
    v3 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 3);
    v2 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 2);
    v1 = ((s32 (*)(void *, s32))Player_GetAptitude)(lbl_1_bss_BA58, 1);
    sex = ((s32 (*)(void *))Player_GetMainPosition)(lbl_1_bss_BA58);
    p->xCC->v4C(name, PlayerPlate_ChooseBack(sex, v1, v2, v3, v4, v5, v6, v7, v8, v9), 6);
    xy = Layout_GetPlace(FILE_ScsCharMake, ((s32 *)lbl_1_data_45BB8)[2]);
    Pane_SetPosXY(p->xCC, (f32)xy[0], (f32)xy[1]);
}
#pragma cplusplus reset

#pragma dont_inline reset

/* Creates the list with the answers already given. */
void SuccessCharMake_BuildAnswers(u8 *arg0) {
    u8 *p;
    s32 i;
    SuccessCharMake_ReplacePicture(arg0, 3, 5, 0x12, 0x7D);
    SuccessCharMake_DrawAnswerTitles(arg0, -1);
    p = (void *)((SuccessCharMake *)arg0)->items120;
    for (i = 0; i < 5; i++) {
        *(void **)(p + 4) = Picture_AddEmpty(((SuccessCharMake *)arg0)->unk9C[0]);
        *(s16 *)(p + 8) = 0x12C;
        *(s16 *)(p + 0xA) = 0x12C;
        *(s16 *)(p + 0xC) = 0;
        p += 0x10;
    }
    SuccessCharMake_RefreshAnswers(arg0);
}

/* Draws the five titles of the answers and lowers the one being asked. */
void SuccessCharMake_DrawAnswerTitles(void *arg0, s32 arg1) {
    struct fn_1_1BE5A8_obj *obj = ((SuccessCharMake *)arg0)->surfBuilder;
    s32 x;
    s32 i;
    if (obj != NULL) {
        if (obj != NULL) {
            obj->vf08(1);
        }
        ((SuccessCharMake *)arg0)->surfBuilder = NULL;
    }
    ((SuccessCharMake *)arg0)->surfBuilder = SurfBuilder_Create(0x40);
    i = 0;
    x = 0x7D;
    for (; i < 5; i++) {
        s32 y = 0x12;
        if (i == arg1) y = 0x15;
        SuccessCharMake_AddPicture(arg0, 4, i, y, x);
        x += 0x24;
    }
    Picture_SetData(((SuccessCharMake *)arg0)->unk9C[4], SurfBuilder_Build(((SuccessCharMake *)arg0)->surfBuilder, 1));
}
#pragma cplusplus on
extern "C" void fn_1_1BF06C(u8 *arg0);
extern "C" s32 SuccessCharMake_GetFormNumber(s8 *arg0);
extern "C" void SuccessCharMake_WriteAnswer(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma dont_inline on
#pragma opt_lifetimes off
/* Updates the list with the answers already given. */
extern "C" void SuccessCharMake_RefreshAnswers(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s32 r; V *w; s16 cur, goal, al, d; } E;
    typedef struct { u8 a[0x40]; s8 x40; u8 b[0x67]; V *xA8; u8 c[0x74]; E e[5]; u8 d[8]; s16 x178; u8 f[4]; s8 x17E, x17F; s8 x180[0x34]; s8 x1B4, x1B5, x1B6, x1B7, x1B8, x1B9, x1BA[0x91]; u8 x24B[30]; } S;
    s32 page;
    s32 i;
    S *p = (S *)arg0;
    s32 n = 0;
    s32 v;
    s32 t;
    page = -1;
    switch (p->x17E) {
    case 1:
        page = 0;
        n = 1;
        break;
    case 2:
        page = 1;
        n = 1;
        break;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        page = 2;
        n = 1;
        break;
    case 19: case 20: case 21:
        page = 3;
        n = 1;
        break;
    case 22:
        page = 4;
        n = 1;
        break;
    }
    if ((u32)n == 1) {
        ((s32 (*)(s32, f32))Pane_SetY)((s32)(p->xA8), (f32)(page * 36));
    }
    p->xA8->v10(n);
    SuccessCharMake_DrawAnswerTitles(p, page);
    for (n = 0; n < 5; n++) {
        E *e = &p->e[n];
        e->goal = 300;
        e->w->v10(0);
    }
    for (i = 0; i < 5; i++) {
        switch (i) {
        case 0:
            if (p->x17E <= 1) {
                return;
            }
            ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessCharMake_WriteAnswer)((s32)(p), (s32)(i), (s32)(0), (s32)(1), (s32)(p->x180[1] + 13), (s32)(0));
            break;
        case 1:
            if (p->x17E <= 2) {
                return;
            }
            t = p->x180[2];
            if (t < 3) {
                t = 0;
            } else {
                t -= 2;
            }
            ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessCharMake_WriteAnswer)((s32)(p), (s32)(i), (s32)(1), (s32)(1), (s32)(t + 5), (s32)(0));
            break;
        case 2:
            if (p->x180[2] < 3) {
                if (p->x17E <= 8) {
                    return;
                }
                if (((s32 (*)(s32))SuccessCharMake_GetFormNumber)((s32)(p)) < 0) {
                    n = 30;
                } else {
                    n = p->x1BA[p->x180[3]];
                    switch (n) {
                    case 0:
                        n = 14;
                        break;
                    case 1:
                        n = 15;
                        break;
                    case 2:
                        n = 17;
                        break;
                    case 3:
                        n = 18;
                        break;
                    case 4:
                        n = 19;
                        break;
                    }
                }
            } else {
                if (p->x17E <= 18) {
                    return;
                }
                if (((s32 (*)(s32))SuccessCharMake_GetFormNumber)((s32)(p)) < 0) {
                    n = 30;
                } else {
                    n = p->x1BA[p->x180[9]];
                    if (n >= 3) {
                        n++;
                    }
                    n += 20;
                }
            }
            ((s32 (*)(s32))fn_1_1BF06C)((s32)(p));
            ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessCharMake_WriteAnswer)((s32)(p), (s32)(i), (s32)(1), (s32)(1), (s32)(n), (s32)(p->x178));
            break;
        case 3:
            if (p->x17E <= 19) {
                return;
            }
            if (p->x180[0x13] != 0) {
                if (p->x180[2] < 3) {
                    if (p->x17E <= 20) {
                        return;
                    }
                    v = p->x180[0x14];
                    v += 34;
                } else {
                    if (p->x17E <= 21) {
                        return;
                    }
                    v = p->x180[0x15] + 39;
                }
            } else {
                v = 31;
            }
            ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessCharMake_WriteAnswer)((s32)(p), (s32)(i), (s32)(1), (s32)(1), (s32)(v), (s32)(0));
            break;
        case 4:
            if (p->x17E <= 22) {
                return;
            }
            ((s32 (*)(s32, s32, s32, s32, s32, s32))SuccessCharMake_WriteAnswer)((s32)(p), (s32)(i), (s32)(1), (s32)(1), (s32)(p->x24B[p->x180[0x16]] + 43), (s32)(0));
            break;
        }
    }
}
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
/* Gives the number to show next to the kind of form chosen. */
s32 SuccessCharMake_GetFormNumber(s8 *arg0) {
    s32 idx;
    s32 v;
    s32 k;
    s32 lim;
    if (((SuccessCharMake *)arg0)->unk182 < 3) {
        idx = (arg0 + ((SuccessCharMake *)arg0)->unk183)[0x1BA] + 4;
        k = SuccessCharMake_GetFormGroup((s32)arg0, idx);
        v = (arg0 + (arg0 + idx)[0x180])[0x1C4];
    } else {
        idx = (arg0 + ((SuccessCharMake *)arg0)->unk189)[0x1BA] + 10;
        k = SuccessCharMake_GetFormGroup((s32)arg0, idx);
        v = (arg0 + (arg0 + idx)[0x180])[0x1C4];
    }
    lim = *(u16 *)((u8 *)lbl_1_data_45728 + k * 6 + 4);
    if (v < lim) {
        return 0;
    }
    return v - lim + 1;
}
#pragma dont_inline reset
void fn_1_1BF06C(u8 *arg0) {
    ((SuccessCharMake *)arg0)->unk178 = 0;
}
#pragma cplusplus on
/* Slides the answers of the side list in or out. */
extern "C" void SuccessCharMake_MoveAnswers(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { s32 r; V *w; s16 cur, goal, al, d; } E;
    typedef struct { u8 a[0x120]; E e[5]; } S;
    S *p = (S *)arg0;
    s32 on;
    s32 i;
    for (i = 0; i < 5; i++) {
        E *e = &p->e[i];
        if (e->cur == e->goal) {
            continue;
        }
        on = 1;
        if (e->cur < e->goal) {
            e->cur += 4;
            if (e->cur >= e->goal) {
                e->cur = e->goal;
                e->al = 0;
                on = 0;
            }
            if (e->al != 0) {
                e->al -= 16;
                if (e->al <= 0) {
                    e->al = 0;
                    on = 0;
                } else {
                    Picture_SetAlpha(e->w, e->al);
                }
            }
        } else {
            e->cur -= 24;
            if (e->cur <= e->goal) {
                e->cur = e->goal;
                e->al = 0xFF;
            }
            if (e->al < 0xFF) {
                e->al += 20;
                if (e->al >= 0xFF) {
                    e->al = 0xFF;
                }
            }
        }
        ((s32 (*)(s32, f32))Pane_SetX)((s32)(e->w), (f32)e->cur);
        e->w->v10(on);
        if (on != 0) {
            Picture_SetAlpha(e->w, e->al);
        }
    }
}
#pragma cplusplus reset

/* Creates the scroll bar of the answers. */
void SuccessCharMake_BuildScrollBar(SuccessCharMake *self) {
    self->unk1B9 = 1;
    self->unk17D = 0;
    self->unk17C = 0;
    self->empty = Picture_AddEmpty(self->unk9C[1]);
    SuccessCharMake_DrawArrows((u8 *)self);
    SuccessCharMake_DrawScrollBar((u8 *)self);
}

/* Makes the arrows of the scroll bar blink. */
void SuccessCharMake_BlinkArrows(void *self) {
    u8 *arg0 = self;
    ((SuccessCharMake *)arg0)->unk17C = ((SuccessCharMake *)arg0)->unk17C + 1;
    if ((s8)((SuccessCharMake *)arg0)->unk17C >= 0xE) {
        ((SuccessCharMake *)arg0)->unk17C = 0;
        ((SuccessCharMake *)arg0)->unk17D = ((SuccessCharMake *)arg0)->unk17D ^ 1;
        SuccessCharMake_DrawArrows(arg0);
    }
}

/* Draws the arrows of the scroll bar. */
void SuccessCharMake_DrawArrows(void *self) {
    u8 *arg0 = self;
    s32 var;
    if ((s8)((SuccessCharMake *)arg0)->unk1B9 > 1) {
        if ((s8)((SuccessCharMake *)arg0)->unk17D != 0) {
            var = 0x1C;
        } else {
            var = 7;
        }
    } else {
        var = 0x1D;
    }
    SuccessCharMake_ReplacePicture(arg0, 0xA, var, 0, 0);
}

#pragma cplusplus on
#pragma dont_inline on
/* Draws the scroll bar according to the answers seen. */
extern "C" void SuccessCharMake_DrawScrollBar(void *arg0) {
    typedef struct {
        u8 a[0x40]; s8 x40; u8 b[0x93]; void *xD4; u8 c[0xDC]; s8 x1B4; s8 x1B5; s8 x1B6; s8 x1B7; s8 x1B8; s8 x1B9;
    } S;
    S *p = (S *)arg0;
    s16 *top = Layout_GetPlace(FILE_ScsCharMake, ((s32 *)lbl_1_data_45BB8)[3]);
    s16 *bottom = Layout_GetPlace(FILE_ScsCharMake, ((s32 *)lbl_1_data_45BB8)[4]);
    f32 range = (f32)(bottom[1] - top[1]);
    f32 h;
    f32 y;
    f32 e;
    p->x1B9 = (p->x1B6 + p->x1B7 - 1) / p->x1B6;
    if (p->x1B9 <= 3) {
        p->x1B9 = 1;
    }
    Picture_Load(p->xD4, FILE_ScsCharMake, ((s32 *)lbl_1_data_45A58)[p->x1B9 <= 1 ? 0x57 : 0x4A]);
    Pane_SetPosXY(p->xD4, (f32)(top[0] - 4), (f32)top[1]);
    h = (range - 1.0f) / (f32)p->x1B9;
    if (p->x1B9 > 1) {
        y = h * (f32)((p->x1B4 + p->x40) / p->x1B6);
    } else {
        y = 0.0f;
    }
    if (h < 5.0f) {
        h = 5.0f;
    }
    e = y + h;
    if (e > range) {
        e = range;
    }
    Picture_SetClipSides(p->xD4, -1, (s32)((f32)top[1] + y), -1, (s32)((f32)top[1] + e));
    SuccessCharMake_DrawArrows(p);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_propagation off
/* Cursor sprite per screen kind (.rodata+0x17188). */
const CursorKind17188 cursorKind17188[24] = {
    { 1.0f, 9, 0, 0 },      { 0.7f, 11, -18, 1 },   { 0.74f, 11, 2, 1 },    { 0.7f, 11, -6, 1 },
    { 1.0f, 11, -10, 1 },   { 1.0f, 11, -10, 1 },   { 0.84f, 11, -10, 1 },  { 0.8f, 11, -10, 1 },
    { 1.0f, 11, -10, 1 },   { 0.7f, 11, -4, 1 },    { 1.0f, 11, -10, 1 },   { 0.84f, 11, -10, 1 },
    { 0.84f, 11, -10, 1 },  { 0.7f, 11, -4, 1 },    { 0.8f, 11, -10, 1 },   { 0.7f, 11, -12, 1 },
    { 0.78f, 11, -8, 1 },   { 0.7f, 11, -12, 1 },   { 0.7f, 11, -8, 1 },    { 0.7f, 11, -6, 1 },
    { 0.78f, 11, -8, 1 },   { 0.7f, 11, -8, 1 },    { 1.05f, 11, -2, 1 },   { 1.0f, 26, -22, -1 },
};
/* Draws the cursor on the marked answer. */
extern "C" void SuccessCharMake_DrawCursor(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct { u8 a[0x38]; V *text; V *w; s8 x40; s8 x41; s8 x42; u8 b[0x13B]; s8 kind; } S;
    S *p = (S *)arg0;
    f32 scale;
    s32 x;
    s32 y;
    if (p->text != 0) {
        V *o = p->text;
        if (o != 0) {
            o->v08(1);
        }
        p->text = 0;
    }
    p->text = (V *)SurfBuilder_Create(0x40);
    SurfBuilder_AddGroup(p->text, FILE_ScsCharMake, ((s32 *)lbl_1_data_459E0)[p->x42 + cursorKind17188[p->kind].base]);
    Picture_SetData(p->w, SurfBuilder_Build(p->text, 1));
    if (p->kind == 0 || p->kind == 23) {
        scale = 1.0f;
    } else {
        scale = 0.9f;
    }
    x = cursorKind17188[p->kind].x + cursorPos14E48[p->kind][p->x40][0];
    y = cursorKind17188[p->kind].y + cursorPos14E48[p->kind][p->x40][1];
    if (p->kind == 23 && p->x40 != 0) {
        x += 4;
    }
    Pane_SetScaleX(p->w, scale * cursorKind17188[p->kind].scale);
    Pane_SetPosXY(p->w, (f32)x, (f32)y);
    p->w->v10(1);
}
#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on
/* Makes the cursor blink and fades it when the page changes. */
extern "C" void SuccessCharMake_BlinkCursor(u8 *p)
{
    u8 c = ((SuccessCharMake *)p)->window.unk41 + 1;
    ((SuccessCharMake *)p)->window.unk41 = c;
    if ((s8)c >= 9) {
        ((SuccessCharMake *)p)->window.unk41 = 0;
        ((SuccessCharMake *)p)->window.unk42 ^= 1;
        ((V1BF694 *)p)->vf24();
        if (((SuccessCharMake *)p)->unk245 == 0)
            Picture_SetAlpha(((SuccessCharMake *)p)->window.picture, 0xff);
    }
    if (((SuccessCharMake *)p)->unk245 != 0) {
        if (((SuccessCharMake *)p)->unk245 == 1) {
            s16 *a = (s16 *)(p + OFFSET_OF(SuccessCharMake, unk246));
            *a = *a - 0x1e;
            if (*a <= 0) {
                *a = 0;
                ((SuccessCharMake *)p)->unk245 = ((SuccessCharMake *)p)->unk245 + 1;
            }
        } else {
            s16 *a = (s16 *)(p + OFFSET_OF(SuccessCharMake, unk246));
            *a = *a + 0x1e;
            if (*a >= 0xff) {
                *a = 0xff;
                ((SuccessCharMake *)p)->unk245 = 0;
            }
        }
        Picture_SetAlpha(((SuccessCharMake *)p)->window.picture, ((SuccessCharMake *)p)->unk246);
    }
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma use_lmw_stmw on
/* Creates the texts of the answers. */
extern "C" void SuccessCharMake_BuildOptions(void *arg0) {
    class V {
    public:
        virtual void v08(s32) = 0;
    };
    typedef struct { u8 a[0x94]; V *x94; u8 b[8]; void *xA0; u8 c[0x1C]; void *xC0; u8 d[0x14]; void *xD8[2][9]; u8 e[0x78]; u8 x198; u8 x199; u8 x19A[0x17]; u8 x1B1, x1B2; } S;
    s32 k;
    s32 j;
    s32 i;
    S *p = (S *)arg0;
    for (k = 0; k < 25; k++) {
        (&p->x199)[k] = 0;
    }
    p->x198 = 0xFF;
    p->x1B2 = 0;
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessCharMake_ReplacePicture)((s32)(p), (s32)(8), (s32)(6), (s32)(0), (s32)(0));
    p->x19A[0] = 0xFF;
    if (p->x94 != 0) {
        V *o = p->x94;
        if (o != 0) {
            o->v08(1);
        }
        p->x94 = 0;
    }
    p->x94 = (V *)SurfBuilder_Create(0x40);
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessCharMake_AddPicture)((s32)(p), (s32)(9), (s32)(0x4B), (s32)(0x85), (s32)(0x167));
    ((s32 (*)(s32, s32, s32, s32, s32))SuccessCharMake_AddPicture)((s32)(p), (s32)(9), (s32)(0x4C), (s32)(0x115), (s32)(0x167));
    ((s32 (*)(s32, s32))Picture_SetData)((s32)((s32)p->xC0), (s32)(((s32 (*)(s32, s32))SurfBuilder_Build)((s32)((s32)p->x94), (s32)(1))));
    p->x1B1 = 1;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 9; j++) {
            p->xD8[i][j] = (void *)SuccessWindow_CreateText(p->xA0, 12, 12, 0);
        }
    }
    SuccessCharMake_DrawOptions(p, 0);
}

#pragma cplusplus on
extern "C" s32 SuccessCharMake_GetOptionText(void *arg0, s32 arg1);
/* Writes the answers of the question on the screen. */
extern "C" void SuccessCharMake_DrawOptions(void *arg0, s32 arg1) {
    typedef struct {
        u8 a[0x40]; s8 x40; u8 b[0x97]; void *names[2][9]; u8 c[0x5E]; s8 kind; u8 d[0x34];
        s8 page; s8 top; s8 x1B5; s8 rows; s8 x1B7; u8 e[0x8D]; u8 moving; u8 f[2]; u8 anim; u8 oldAnim;
    } S;
    u16 *name;
    s32 x;
    s32 i;
    S *p = (S *)arg0;
    s32 no;
    s32 width;
    u16 *c;
    s32 n;

    if (arg1 == 1) {
        p->page ^= 1;
        p->moving = 1;
        p->oldAnim = p->anim;
    }
    switch (p->kind) {
    case 0:
        no = 0x13;
        break;
    case 1:
    default:
        no = 0x14;
        break;
    case 2:
        no = 0x15;
        break;
    case 3: case 4: case 5: case 6: case 7: case 8:
        no = 0x16;
        break;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
        no = 0x16;
        break;
    case 19: case 20: case 21:
        no = 0x17;
        break;
    case 22:
        SuccessCharMake_DrawLeagueMark((u8 *)p, arg1 == 2);
        no = 0x18;
        break;
    case 23:
        no = 0x19;
        break;
    }
    p->anim = no;
    SuccessCharMake_ReplacePicture((u8 *)p, p->page + 5, no, 0, 0);
    if (arg1 == 0) {
        SuccessCharMake_ReplacePicture((u8 *)p, (p->page ^ 1) + 5, no, 0, 0);
    }
    if (p->kind != 0) {
        for (i = 0; i < p->rows * 3; i++) {
            no = p->top + i;
            name = (u16 *)SuccessCharMake_GetOptionText(p, no);
            if (name == 0) {
                break;
            }
            x = cursorPos14E48[p->kind][i][0];
            if (p->kind != 23) {
                if (p->kind <= 2) {
                    x += optionShift151A8[p->kind - 1][no];
                }
                width = (s32)(147.2f * cursorKind17188[p->kind].scale);
                if (p->kind == 22) {
                    x += 8;
                }
                c = name;
                for (n = 0; n < 50; n++) {
                    if (*c == 0xFFFF) {
                        break;
                    }
                    width -= Font_GetLetterWidth(0, *c++);
                }
                if (width < 0) {
                    width = 0;
                }
                x += width / 2;
            }
            SuccessWindow_ShowText(p->names[p->page][i], name, x, cursorPos14E48[p->kind][i][1]);
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Shows the league of the club under the cursor. */
void SuccessCharMake_DrawLeagueMark(u8 *arg0, s32 arg1) {
    s32 n = arg0[(s8)((SuccessCharMake *)arg0)->unk1B4 + (s8)((SuccessCharMake *)arg0)->window.unk40 + OFFSET_OF(SuccessCharMake, unk24B)];
    SuccessCharMake_ReplacePicture(arg0, 7, (n < 0xF) ? 1 : 2, 0, 0);
    if (arg1 != 0) {
        Picture_SetAlpha(((SuccessCharMake *)arg0)->unk9C[7], ((SuccessCharMake *)arg0)->unk1B2);
    }
}

s32 SuccessCharMake_GetFormName(void *arg0, s32 arg1, s32 arg2);
#pragma opt_propagation off
typedef struct {
    u8 pad0[0x17E];
    s8 kind;
    u8 pad17F[0x3B];
    s8 menu[9];
    s8 menuNum;
    s8 list[0x80];
    s8 listNum;
} Picker1BFC30;
extern s32 SuccessCharMake_GetFormName(void *, s32, s32);
/* Gives the text of an answer. */
s32 SuccessCharMake_GetOptionText(void *arg0, s32 arg1) {
    Picker1BFC30 *p = (Picker1BFC30 *)arg0;
    s32 id = 0;
    switch (p->kind) {
    case 0:
        break;
    case 1:
        id = (s32)pages1BFC30[arg1];
        break;
    case 2:
        id = (s32)months1BFC30[arg1];
        break;
    case 3:
        if (arg1 < p->menuNum) {
            arg1 = p->menu[arg1];
            id = (s32)menuA1BFC30[arg1];
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        if (arg1 < p->listNum) {
            return SuccessCharMake_GetFormName(p, p->kind, arg1);
        }
        break;
    case 9:
        if (arg1 < p->menuNum) {
            id = (s32)menuB1BFC30[p->menu[arg1]];
        }
        break;
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        if (arg1 < p->listNum) {
            return SuccessCharMake_GetFormName(p, p->kind, arg1);
        }
        break;
    case 19:
        id = (s32)names19_1BFC30[arg1];
        break;
    case 20:
        id = (s32)names20_1BFC30[arg1];
        break;
    case 21:
        id = (s32)names21_1BFC30[arg1];
        break;
    case 22:
        id = (s32)names22_1BFC30[arg1];
        break;
    case 23:
        id = (s32)names23_1BFC30[arg1];
        break;
    }
    return id;
}

#pragma opt_propagation reset
/* Gives the name of a form, which is that of a real player. */
s32 SuccessCharMake_GetFormName(void *arg0, s32 kind, s32 idx) {
    s32 no = ((s8 *)((u8 *)arg0 + idx))[0x1C4];
    s32 id = 0;
    switch (kind) {
    case 4:
        id = (s32)names4_1BFD64[no];
        break;
    case 5:
        id = (s32)names5_1BFD64[no];
        break;
    case 6:
        id = (s32)names6_1BFD64[no];
        break;
    case 7:
        id = (s32)names7_1BFD64[no];
        break;
    case 8:
        id = (s32)names8_1BFD64[no];
        break;
    case 10:
        id = (s32)names10_1BFD64[no];
        break;
    case 11:
        id = (s32)names11_1BFD64[no];
        break;
    case 12:
        id = (s32)names12_1BFD64[no];
        break;
    case 13:
        id = (s32)lbl_1_bss_9378[no];
        break;
    case 14:
        id = (s32)names14_1BFD64[no];
        break;
    case 15:
        id = (s32)names15_1BFD64[no];
        break;
    case 16:
        id = (s32)names16_1BFD64[no];
        break;
    case 17:
        id = (s32)names17_1BFD64[no];
        break;
    case 18:
        id = (s32)names18_1BFD64[no];
        break;
    }
    return id;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Changes one page of answers for the other little by little. */
extern "C" void SuccessCharMake_FadePages(void *arg0) {
    extern u8 lbl_1_data_456F8[];
    class V {
    public:
        virtual void v08(s32) = 0; virtual void v0C() = 0; virtual void v10(s32) = 0;
    };
    typedef struct {
        u8 a[0xB0]; V *pageObj[2]; V *xB8; V *xBC; V *xC0; u8 b[0x14]; V *names[2][9]; u8 c[0x5E];
        s8 kind; s8 oldKind; u8 d[0x18]; u8 pageAlpha[2]; u8 kindAlpha[24]; u8 x1B2;
        s8 page; s8 top; s8 oldTop; s8 rows; s8 num; s8 oldNum; u8 e[0x8F]; s8 anim; s8 oldAnim;
    } S;
    s32 old;
    s32 i;
    s32 k;
    S *p = (S *)arg0;
    s32 j;
    s32 n;
    s32 alpha;
    s32 page;
    s32 max;

    for (j = 0; j < 2; j++) {
        old = p->pageAlpha[j];
        if (j == p->page) {
            if (p->pageAlpha[j] < 0xFF) {
                if (p->anim == p->oldAnim) {
                    p->pageAlpha[j] = 0xFF;
                } else {
                    alpha = p->pageAlpha[j] + 30;
                    if (alpha > 0xFF) {
                        alpha = 0xFF;
                    }
                    p->pageAlpha[j] = alpha;
                }
            }
        } else {
            if (p->pageAlpha[j] != 0) {
                alpha = p->pageAlpha[j] - 30;
                if (alpha < 0) {
                    alpha = 0;
                }
                p->pageAlpha[j] = alpha;
            }
            if (p->anim == p->oldAnim) {
                old = p->pageAlpha[j];
            }
        }
        if (old != p->pageAlpha[j]) {
            Picture_SetAlpha(p->pageObj[j], p->pageAlpha[j]);
        }
    }
    old = p->x1B2;
    if (p->kind == 22) {
        if (p->x1B2 < 0xFF) {
            alpha = p->x1B2 + 30;
            if (alpha > 0xFF) {
                alpha = 0xFF;
            }
            p->x1B2 = alpha;
        }
    } else if (p->x1B2 != 0) {
        alpha = p->x1B2 - 30;
        if (alpha < 0) {
            alpha = 0;
        }
        p->x1B2 = alpha;
    }
    if (old != p->x1B2) {
        Picture_SetAlpha(p->xB8, p->x1B2);
        p->xB8->v10(p->x1B2 != 0);
    }
    for (k = 0; k < 2; k++) {
        for (j = 0; j < 9; j++) {
            p->names[k][j]->v10(0);
        }
    }
    for (i = 0; i < 24; i++) {
        old = p->kindAlpha[i];
        if (i == p->kind) {
            if (p->kindAlpha[i] < 0xFF) {
                alpha = p->kindAlpha[i] + 30;
                if (alpha > 0xFF) {
                    alpha = 0xFF;
                }
                p->kindAlpha[i] = alpha;
            }
        } else if (p->kindAlpha[i] != 0) {
            alpha = p->kindAlpha[i] - 30;
            if (alpha < 0) {
                alpha = 0;
            }
            p->kindAlpha[i] = alpha;
        }
        switch (i) {
        case 0:
            p->xBC->v10(1);
            if (old != p->kindAlpha[i]) {
                Picture_SetAlpha(p->xBC, p->kindAlpha[i]);
            }
            break;
        case 23:
            if (old != p->kindAlpha[i]) {
                Picture_SetAlpha(p->xC0, p->kindAlpha[i]);
            }
            break;
        default:
            if (i == p->oldKind || i == p->kind) {
                if (i == p->kind) {
                    page = p->page;
                    n = p->num - p->top;
                    max = p->rows;
                } else if (i == p->oldKind) {
                    page = p->page ^ 1;
                    n = p->oldNum - p->oldTop;
                    max = ((u8 (*)[2])lbl_1_data_456F8)[p->oldKind][1];
                } else {
                    break;
                }
                max *= 3;
                if (n > max) {
                    n = max;
                }
                for (j = 0; j < n; j++) {
                    if (old != p->kindAlpha[i]) {
                        Picture_SetAlpha(p->names[page][j], p->kindAlpha[i]);
                    }
                    if (p->kindAlpha[i] != 0) {
                        p->names[page][j]->v10(1);
                    }
                }
            }
            break;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma opt_propagation reset
extern void* gSuccessDataMenu[];
void *SuccessDataMenu_Create(void *arg0, void *arg1);
/* Opens the View data screen of Success. */
void *SuccessDataMenu_Open(void *arg0, void *arg1) {
    void *obj;
    if (gSuccessDataMenu[0] != 0) {
        return 0;
    }
    obj = Memory_New(0x128);
    if (obj != 0) {
        obj = SuccessDataMenu_Create(obj, arg1);
    }
    gSuccessDataMenu[0] = obj;
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return gSuccessDataMenu[0];
}

void* SuccessDataMenu_Get(void);
/* Gives the View data screen, if it is open. */
void* SuccessDataMenu_Get(void) { return gSuccessDataMenu[0]; }

#pragma cplusplus on
/* Sets up the View data screen. */
extern "C" void *SuccessDataMenu_Create(void *arg0, void *arg1) {
    extern void *lbl_1_data_461F8[];
    extern void SuccessDataMenu_Init(void *);
    extern void SuccessDataMenu_OpenPage(void *);
    SuccessBlinkWindow_Create(arg0);
    *(void * *)&((SuccessDataMenu *)arg0)->window.task.vtbl = ((u8 *)lbl_1_data_461F8);
    *(void * *)((u8 *)((SuccessDataMenu *)arg0) + OFFSET_OF(SuccessDataMenu, window.unkEC)) = arg1;
    if (SuccessEndMenu_Get() != 0) {
        ((SuccessDataMenu *)arg0)->unk120 = 1;
    } else {
        ((SuccessDataMenu *)arg0)->unk120 = 0;
    }
    SuccessDataMenu_Init(arg0);
    ((SuccessDataMenu *)arg0)->successAbilityList = 0;
    ((SuccessDataMenu *)arg0)->successAssessmentPage = 0;
    ((SuccessDataMenu *)arg0)->successLovePage = 0;
    ((SuccessDataMenu *)arg0)->successMateList = 0;
    ((SuccessDataMenu *)arg0)->unk122 = 0;
    ((SuccessDataMenu *)arg0)->unk11F = 1;
    ((SuccessDataMenu *)arg0)->unk11D = 5;
    SuccessDataMenu_OpenPage(arg0);
    ((SuccessDataMenu *)arg0)->unk121 = 0;
    ((V1D3C0C *)arg0)->vf1C(1);
    return arg0;
}
#pragma cplusplus reset
/* Closes the View data screen. */
void* SuccessDataMenu_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSuccessDataMenu[0] = 0;
        SuccessBlinkWindow_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Forgets one of its four pages when it closes. */
void SuccessDataMenu_ForgetChild(SuccessDataMenu *self, void *arg1) {
    extern void *Task_GetCaller(void);
    void *p;
    if (fn_1_B84E0(arg1) == 4) {
        p = Task_GetCaller();
        if (p == self->successAbilityList) {
            self->successAbilityList = 0;
        }
        if (p == self->successAssessmentPage) {
            self->successAssessmentPage = 0;
        }
        if (p == self->successLovePage) {
            self->successLovePage = 0;
        }
        if (p == self->successMateList) {
            self->successMateList = 0;
        }
    }
    UpdateTask_OnMessage(self, arg1);
}

#pragma cplusplus on
extern "C" int SuccessDataMenu_StartFiles(void *);
extern "C" int SuccessDataMenu_StartEntry(void *);
extern "C" int SuccessDataMenu_WaitEntry(u8 *);
extern "C" int SuccessDataMenu_UpdateUse(void *);
extern "C" int SuccessDataMenu_WaitExit(void *);
extern "C" int SuccessDataMenu_Close(void *);
/* Takes the View data screen through its steps. */
extern "C" void SuccessDataMenu_Update(MenuStateObj *arg0) {
    switch (arg0->state) {
    case 0:
        if ((u32)SuccessDataMenu_StartFiles(arg0) == 1) arg0->vf1C(1);
        break;
    case 1:
        if ((u32)SuccessDataMenu_StartEntry(arg0) == 1) arg0->vf1C(2);
        break;
    case 2:
        if ((u32)SuccessDataMenu_WaitEntry((u8 *)arg0) == 1) arg0->vf1C(3);
        break;
    case 3:
        if ((u32)SuccessDataMenu_UpdateUse(arg0) == 1) arg0->vf1C(4);
        break;
    case 4:
        if ((u32)SuccessDataMenu_WaitExit(arg0) == 1) arg0->vf1C(5);
        break;
    case 5:
        if ((u32)SuccessDataMenu_Close(arg0) == 1) arg0->vf1C(6);
        break;
    }
}
#pragma cplusplus reset
extern int SuccessDataMenu_ChangePage(void*);
extern int SuccessDataMenu_ReadButtons(void*);
extern void SuccessDataMenu_ClosePage(void*);
extern void SuccessDataMenu_SlideMates(void*);

/* First step of the View data screen, with nothing to load. */
int SuccessDataMenu_StartFiles(void *arg0) { return 1; }

/* Builds the View data screen and starts bringing it in. */
int SuccessDataMenu_StartEntry(void *arg0) {
    extern void SuccessDataMenu_Build(u8 *);
    SuccessDataMenu_Build(arg0);
    SuccessDataMenu_Slide(arg0, 1);
    return 1;
}

/* Waits until the screen and its first page have come in, and asks for the files of the others. */
int SuccessDataMenu_WaitEntry(u8* arg0) {
    int r;
    if (SuccessDataMenu_Slide(arg0, 0) == 1) {
        return 0;
    }
    if ((s8)((SuccessDataMenu *)arg0)->unk121 == 0) {
        r = 0;
        if (((SuccessDataMenu *)arg0)->successAbilityList != 0) {
            r = SuccessAbilityList_IsReady(((SuccessDataMenu *)arg0)->successAbilityList);
        }
        if (r != 0) {
            ((*(s8 *)&((SuccessDataMenu *)arg0)->unk121))++;
        }
    } else if ((s8)((SuccessDataMenu *)arg0)->unk121 < 4) {
        ((*(s8 *)&((SuccessDataMenu *)arg0)->unk121))++;
    } else {
        FileList_Load(((u8 *)lbl_1_rodata_172B0));
        return 1;
    }
    return 0;
}

#pragma cplusplus on
/* Runs the View data screen until the player leaves. */
extern "C" int SuccessDataMenu_UpdateUse(void *arg0) {
    if (SuccessDataMenu_ChangePage(arg0) == 0 && SuccessDataMenu_ReadButtons(arg0) != 0) {
        SuccessDataMenu_ClosePage(arg0);
        SuccessDataMenu_Slide(arg0, -1);
        return 1;
    }
    ((VObj1C068C *)arg0)->v28();
    SuccessDataMenu_SlideMates(arg0);
    return 0;
}
#pragma cplusplus reset
/* Waits until the View data screen has gone. */
int SuccessDataMenu_WaitExit(void* arg0) {
    return SuccessDataMenu_Slide(arg0, 0) == 0;
}

/* Closes the View data screen once its files are there to be freed. */
int SuccessDataMenu_Close(void* arg0) {
    if (FileList_IsLoaded(((u8 *)lbl_1_rodata_172B0)) == 0) {
        return 0;
    }
    UpdateTask_SetFinished(arg0, 1);
    return 1;
}

/* Lets go of the parts and files of the View data screen. */
void SuccessDataMenu_Release(void *arg0) {
    extern void SuccessDataMenu_DestroyParts(void *);
    SuccessDataMenu_DestroyParts(arg0);
    FileList_Release(((u8 *)lbl_1_rodata_172B0));
    gSuccessDataMenu[0] = 0;
}

/* Reads the buttons of the View data screen. */
int SuccessDataMenu_ReadButtons(void *arg0) {
    s32 Input_IsAcceptPressed(s32);
    s32 Input_IsCancelPressed(s32);
    s32 Input_IsPressed(void *, s32);
    s32 Input_IsUpPressed(s32);
    s32 Input_IsDownPressed(s32);
    s32 Input_IsRightPressed(s32);
    s32 Input_IsLeftPressed(s32);
    s32 SuccessDataMenu_SelectPage(u8 *);
    void SuccessDataMenu_MoveCursor(void *, s32);

    if (Input_IsAcceptPressed(0)) {
        return SuccessDataMenu_SelectPage((u8 *)arg0);
    }
    if (Input_IsCancelPressed(0)) {
        Sound_Post(0x1002);
        return -1;
    }
    if (Input_IsPressed(0, 0xC) == 0) {
        if (Input_IsUpPressed(0)) {
            SuccessDataMenu_MoveCursor(arg0, 3);
        } else if (Input_IsDownPressed(0)) {
            SuccessDataMenu_MoveCursor(arg0, 4);
        } else if (Input_IsRightPressed(0)) {
            SuccessDataMenu_MoveCursor(arg0, 1);
        } else if (Input_IsLeftPressed(0)) {
            SuccessDataMenu_MoveCursor(arg0, 2);
        }
    }
    return 0;
}

#pragma cplusplus on
/* Moves the cursor among the page names, or goes down into the player's page. */
extern "C" void SuccessDataMenu_MoveCursor(u8 *arg0, s32 arg1) {
    s32 max;
    s32 old;

    if (((SuccessDataMenu *)arg0)->unk11E == 0) {
        return;
    }
    old = ((SuccessDataMenu *)arg0)->window.unk3C;
    if (((SuccessDataMenu *)arg0)->unk120 == 0) {
        if (((SuccessDataMenu *)arg0)->unk11F != 0) {
            max = 3;
        } else {
            max = 2;
        }
    } else {
        max = 0;
    }

    switch (arg1) {
    case 1:
        (*(u8 *)&((SuccessDataMenu *)arg0)->window.unk3C)++;
        if ((s8)((SuccessDataMenu *)arg0)->window.unk3C > max) {
            ((SuccessDataMenu *)arg0)->window.unk3C = 0;
        }
        break;
    case 2:
        (*(u8 *)&((SuccessDataMenu *)arg0)->window.unk3C)--;
        if ((s8)((SuccessDataMenu *)arg0)->window.unk3C < 0) {
            ((SuccessDataMenu *)arg0)->window.unk3C = max;
        }
        break;
    case 4:
        if (((SuccessDataMenu *)arg0)->unk11C == 0 && ((SuccessDataMenu *)arg0)->successAbilityList != 0) {
            if (SuccessAbilityList_SetFocus(((SuccessDataMenu *)arg0)->successAbilityList, 1) == 1) {
                ((SuccessDataMenu *)arg0)->unk11E = 0;
            }
        }
        break;
    }

    if (((SuccessDataMenu *)arg0)->unk11E == 0 || old != (s8)((SuccessDataMenu *)arg0)->window.unk3C) {
        Sound_Post(0x1000);
        ((V1BF694 *)arg0)->vf24();
    }
}
#pragma cplusplus reset

extern void SuccessDataMenu_PlaceMark(void *, s32);
/* Opens the page under the cursor. */
s32 SuccessDataMenu_SelectPage(u8 *arg0) {
    SuccessDataMenu *self = (SuccessDataMenu *)arg0;
    if (self->unk11E == 0 || self->unk11C == (s8)self->window.unk3C) {
        if (self->unk120 == 0) {
            Sound_Post(0x1003);
        } else {
            Sound_Post(0x1001);
            return 1;
        }
    } else {
        Sound_Post(0x1001);
        self->unk11D = self->window.unk3C;
        SuccessDataMenu_PlaceMark((u8 *)self, self->unk11D);
        SuccessDataMenu_ChangePage((u8 *)self);
    }
    return 0;
}

/* Closes a page and opens the one wanted when it has gone. */
int SuccessDataMenu_ChangePage(void *arg0) {
    extern void *SuccessAbilityList_Get(void);
    extern void *SuccessMateList_Get(void);
    extern void *SuccessAssessmentPage_Get(void);
    extern void *SuccessLovePage_Get(void);
    extern void SuccessDataMenu_DrawTitle(u8 *);
    extern void SuccessDataMenu_OpenPage(void *);
    u8 *obj = arg0;
    void *manager;

    if (((SuccessDataMenu *)obj)->unk11D == 5) {
        return 0;
    }
    if (((SuccessDataMenu *)obj)->unk11D != 0 && FileList_IsLoaded(((u8 *)lbl_1_rodata_172B0)) == 0) {
        return 1;
    }

    manager = (void *)1;
    if (((SuccessDataMenu *)obj)->unk11D == 0) {
        manager = SuccessAbilityList_Get();
    } else if (((SuccessDataMenu *)obj)->unk11D == 1) {
        manager = SuccessMateList_Get();
    } else if (((SuccessDataMenu *)obj)->unk11D == 2) {
        manager = SuccessAssessmentPage_Get();
    } else if (((SuccessDataMenu *)obj)->unk11D == 3) {
        manager = SuccessLovePage_Get();
    }
    if (manager == 0) {
        SuccessDataMenu_ClosePage(obj);
        ((SuccessDataMenu *)obj)->unk11C = ((SuccessDataMenu *)obj)->unk11D;
        SuccessDataMenu_DrawTitle(obj);
        SuccessDataMenu_OpenPage(obj);
        ((SuccessDataMenu *)obj)->unk11D = 5;
    }
    return 1;
}

extern void *SuccessMateList_Open(void *, void *);
M2C_UNK SuccessStatusPanel_Close();
/* Opens one of the four pages. */
void SuccessDataMenu_OpenPage(void *arg0) {
    SuccessDataMenu *self = (SuccessDataMenu *)arg0;
    if (self->unk11C == 0) {
        self->successAbilityList = SuccessAbilityList_Open(self, *(void * *)((u8 *)self + OFFSET_OF(SuccessDataMenu, window.unkEC)));
    } else if (self->unk11C == 1) {
        self->unk122 = 1;
        self->unk124 = 0x200;
        self->successMateList = SuccessMateList_Open(self, *(void * *)((u8 *)self + OFFSET_OF(SuccessDataMenu, window.unkEC)));
    } else if (self->unk11C == 2) {
        self->successAssessmentPage = SuccessAssessmentPage_Open(self, *(void * *)((u8 *)self + OFFSET_OF(SuccessDataMenu, window.unkEC)));
    } else if (self->unk11C == 3) {
        self->successLovePage = SuccessLovePage_Open(self, *(void * *)((u8 *)self + OFFSET_OF(SuccessDataMenu, window.unkEC)));
    }
    if (self->unk11C == 1) {
        if ((s32)SuccessStatusPanel_Get() != 0) {
            SuccessStatusPanel_Close();
        }
    }
}

/* Closes the page that is open. */
void SuccessDataMenu_ClosePage(void *arg0) {
    SuccessDataMenu *self = (SuccessDataMenu *)arg0;
    extern void SuccessAssessmentPage_Close(void *, s32);
    extern void SuccessLovePage_Close(void *, s32);
    extern void SuccessStatusPanel_Show(void);
    u8 state = self->unk11C;
    if (state == 0 && self->successAbilityList != 0) {
        SuccessAbilityList_SetFocus(self->successAbilityList, 2);
        self->successAbilityList = 0;
    } else if (state == 1) {
        *(s8 *)&self->unk122 = -1;
    } else if (state == 2 && self->successAssessmentPage != 0) {
        SuccessAssessmentPage_Close(self->successAssessmentPage, 2);
        self->successAssessmentPage = 0;
    } else if (state == 3 && self->successLovePage != 0) {
        SuccessLovePage_Close(self->successLovePage, 2);
        self->successLovePage = 0;
    }
    if (self->unk11C == 1) {
        s32 result = (s32)SuccessStatusPanel_Get();
        if (result == 0) {
            result = (s32)SuccessStatusPanel_Open(SuccessStage_Get());
        }
        if (result != 0) {
            SuccessStatusPanel_Show();
        }
    }
}

/* Tells whether the View data screen has already come in. */
s32 SuccessDataMenu_IsEntryDone(u8 *arg0) {
    return *(s8 *)(arg0 + 0x35) >= 2;
}

#pragma cplusplus on
/* Gives the cursor back to the page names, or takes it away. */
extern "C" s32 SuccessDataMenu_SetActive(u8 *arg0, int arg1) {
    if (arg1 == 0) {
        ((SuccessDataMenu *)arg0)->unk11E = 0;
        ((fn_1_1B9E18_cls *)arg0)->vf24();
    } else if (arg1 == 1) {
        ((SuccessDataMenu *)arg0)->unk11E = 1;
        ((SuccessDataMenu *)arg0)->window.unk3C = ((SuccessDataMenu *)arg0)->unk11C;
        ((fn_1_1B9E18_cls *)arg0)->vf24();
    }
    return 1;
}

/* Slides the page of the team mates in or out. */
extern "C" void SuccessDataMenu_SlideMates(void *p) {
    u8 *arg0 = (u8 *)p;
    if ((s8)((SuccessDataMenu *)arg0)->unk122 != 0 && SuccessMateList_SetX(((SuccessDataMenu *)arg0)->successMateList, ((SuccessDataMenu *)arg0)->unk124) != 0) {
        s32 mode = (s8)((SuccessDataMenu *)arg0)->unk122;
        s32 v = ((SuccessDataMenu *)arg0)->unk124 - 0x40;
        ((SuccessDataMenu *)arg0)->unk124 = v;
        if (mode == 1) {
            if ((s16)v <= 0) {
                ((SuccessDataMenu *)arg0)->unk124 = 0;
                ((SuccessDataMenu *)arg0)->unk122 = 0;
            }
        } else if (mode == -1) {
            if ((s16)v <= -0x200) {
                if (((SuccessDataMenu *)arg0)->successMateList != 0) {
                    Task_Kill((void *)((s32)((SuccessDataMenu *)arg0)->successMateList));
                    ((SuccessDataMenu *)arg0)->successMateList = 0;
                }
                ((SuccessDataMenu *)arg0)->successMateList = 0;
                ((SuccessDataMenu *)arg0)->unk122 = 0;
                return;
            }
        }
        SuccessMateList_SetX(((SuccessDataMenu *)arg0)->successMateList, ((SuccessDataMenu *)arg0)->unk124);
    }
}

/* Leaves the parts of the View data screen empty. */
void SuccessDataMenu_Init(void *p) {
    u8 *arg0 = (u8 *)p;
    ((SuccessDataMenu *)arg0)->surfBuilder100 = 0;
    ((SuccessDataMenu *)arg0)->unk104 = 0;
    ((SuccessDataMenu *)arg0)->surfBuilder108 = 0;
    ((SuccessDataMenu *)arg0)->unk10C = 0;
    ((SuccessDataMenu *)arg0)->surfBuilder110 = 0;
    ((SuccessDataMenu *)arg0)->unk114 = 0;
    ((SuccessDataMenu *)arg0)->cursorFrame = 0;
    ((SuccessDataMenu *)arg0)->window.unk3C = 0;
    ((SuccessDataMenu *)arg0)->unk11C = 0;
    ((SuccessDataMenu *)arg0)->unk11E = 1;
}

#pragma cplusplus on
/* Deletes the drawings of the View data screen. */
extern "C" void SuccessDataMenu_DestroyParts(void *p) {
    u8 *arg0 = (u8 *)p;
    if (((SuccessDataMenu *)arg0)->unk104 != 0) {
        if (((SuccessDataMenu *)arg0)->cursorFrame != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->cursorFrame);
            ((SuccessDataMenu *)arg0)->cursorFrame = 0;
        }
        if (((SuccessDataMenu *)arg0)->unk114 != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->unk114);
            ((SuccessDataMenu *)arg0)->unk114 = 0;
        }
        if (((SuccessDataMenu *)arg0)->surfBuilder110 != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->surfBuilder110);
            ((SuccessDataMenu *)arg0)->surfBuilder110 = 0;
        }
        if (((SuccessDataMenu *)arg0)->unk10C != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->unk10C);
            ((SuccessDataMenu *)arg0)->unk10C = 0;
        }
        if (((SuccessDataMenu *)arg0)->surfBuilder108 != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->surfBuilder108);
            ((SuccessDataMenu *)arg0)->surfBuilder108 = 0;
        }
        if (((SuccessDataMenu *)arg0)->unk104 != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->unk104);
            ((SuccessDataMenu *)arg0)->unk104 = 0;
        }
        if (((SuccessDataMenu *)arg0)->surfBuilder100 != 0) {
            delete ((VObjDel44E4D4 *)((SuccessDataMenu *)arg0)->surfBuilder100);
            ((SuccessDataMenu *)arg0)->surfBuilder100 = 0;
        }
    }
}

/* Slides the title and the page names in or out. */
extern "C" u32 SuccessDataMenu_Slide(void *arg0, int arg1);

#pragma cplusplus on
#pragma dont_inline on
/* Creates the drawings of the View data screen. */
extern "C" void SuccessDataMenu_Build(u8 *arg0);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

/* Draws the title of the open page. */
extern "C" void SuccessDataMenu_DrawTitle(u8 *arg0);

/* Puts the mark on the name of the open page. */
extern "C" void SuccessDataMenu_PlaceMark(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
namespace q1C19D0 { extern "C" struct G1C19D0 lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

extern void SuccessStatusPanel_Show(void);
extern u8 lbl_1_bss_BA58[232];

#pragma function_align 4

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
namespace q1C306C { extern "C" struct G1C306C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma opt_lifetimes off

const s32 lbl_1_rodata_172B0[6] = { FILE_ScsMate, FILE_ScsMateParts, FILE_ScsAssessment, FILE_ScsLoveSense, 0, 0 };

extern void SuccessBlinkWindow_InitBlinks(void *);
extern void SuccessBlinkWindow_StopBlink(void *, s32, s32, s32);
extern void SuccessDataMenu_DrawCursor(u8 *);
extern void SuccessDataMenu_RefreshCursor(u8 *);
void *lbl_1_data_461F8[22] = {
    0, 0, (void *)SuccessDataMenu_Destroy, (void *)UpdateTask_TryCast, (void *)SuccessDataMenu_ForgetChild,
    (void *)SuccessDataMenu_Update, (void *)SuccessDataMenu_Release, (void *)SuccessBlinkWindow_SetState,
    (void *)SuccessBlinkWindow_CreateCursor, (void *)SuccessDataMenu_DrawCursor,
    (void *)SuccessDataMenu_RefreshCursor, (void *)SuccessBlinkWindow_DestroyCursor,
    (void *)SuccessBlinkWindow_StartSlide, (void *)SuccessBlinkWindow_UpdateSlides,
    (void *)SuccessBlinkWindow_InitBlinks, (void *)SuccessBlinkWindow_SetBlinkGroup,
    (void *)SuccessBlinkWindow_StopBlink, (void *)SuccessBlinkWindow_SetBlinkOn,
    (void *)SuccessBlinkWindow_IsBlinkOn, (void *)SuccessBlinkWindow_StartBlink,
    (void *)SuccessBlinkWindow_UpdateBlinks, 0
};
