// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/arrange/fielder_role_menu.h"
extern const s32 gMatchLineupMenuFiles[13];
extern u8 lbl_1_bss_EA28[16];

void fn_1_25E190(void) {
    Math_SetRect(lbl_1_bss_EA28, ((const f32 *)gMatchLineupMenuFiles)[43], ((const f32 *)gMatchLineupMenuFiles)[44], ((const f32 *)gMatchLineupMenuFiles)[45], ((const f32 *)gMatchLineupMenuFiles)[46]);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_25E190_ctor)(void) = fn_1_25E190;
#pragma force_active reset
