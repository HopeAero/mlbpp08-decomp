// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern const s32 gMatchLineupMenuFiles[13];
extern u8 lbl_1_bss_EA28[16];
void Math_SetRect(void *, f32, f32, f32, f32);

void fn_1_25E190(void) {
    Math_SetRect(lbl_1_bss_EA28, ((const f32 *)gMatchLineupMenuFiles)[43], ((const f32 *)gMatchLineupMenuFiles)[44], ((const f32 *)gMatchLineupMenuFiles)[45], ((const f32 *)gMatchLineupMenuFiles)[46]);
}
__declspec(section ".ctors") static void (*const fn_1_25E190_ctor)(void) = fn_1_25E190;
