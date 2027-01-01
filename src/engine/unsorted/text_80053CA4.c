// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gPolygonRenderTypeTag;
void fn_80053CA4(void) {
    gPolygonRenderTypeTag = 0x23D;
}

__declspec(section ".ctors") static void (*const fn_80053CA4_ctor)(void) = fn_80053CA4;
