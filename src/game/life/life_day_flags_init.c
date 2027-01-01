// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gLifeDayFlags[4];
void LifeDayFlags_InitStatics(void) {
    gLifeDayFlags[0] = 0;
    gLifeDayFlags[1] = 0;
    gLifeDayFlags[2] = 0;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_45FD04_ctor)(void) = LifeDayFlags_InitStatics;
#pragma force_active reset
