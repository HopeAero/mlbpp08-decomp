// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gPolygonListTypeTag;
void PolygonList_InitTypeTag(void) {
    gPolygonListTypeTag = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_80054344_ctor)(void) = PolygonList_InitTypeTag;
#pragma force_active reset
