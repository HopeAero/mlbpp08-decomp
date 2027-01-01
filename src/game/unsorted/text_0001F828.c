// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_role_menu.h"
extern const f32 screenArchives[];
extern u8 lbl_1_bss_1C0[16];
extern u8 gKeptBattingOrder[56];

void fn_1_1F828(void) {
    Math_SetRect(lbl_1_bss_1C0, screenArchives[38], screenArchives[39], screenArchives[40], screenArchives[41]);
    KeptOrder_Create(gKeptBattingOrder);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_1F828_ctor)(void) = fn_1_1F828;
#pragma force_active reset
