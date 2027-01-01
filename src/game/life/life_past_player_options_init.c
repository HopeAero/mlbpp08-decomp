// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern s32 slotFile40D[2];
extern s32 lbl_1_data_1336F8[19];

void LifePastPlayerOptions_InitStatics(void) {
    lbl_1_data_1336F8[2] = slotFile40D[0];
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_40D870_ctor)(void) = LifePastPlayerOptions_InitStatics;
#pragma force_active reset
