// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 lbl_1_data_8BF0[16];
extern s32 gPlayerCodeFields;
void ProfileRemoteMenu_InitStatics(void) {
    gPlayerCodeFields = lbl_1_data_8BF0[2];
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_524D90_ctor)(void) = ProfileRemoteMenu_InitStatics;
#pragma force_active reset
