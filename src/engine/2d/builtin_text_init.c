// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gBuiltinTextTypeId;
void BuiltinText_InitTypeId(void) {
    gBuiltinTextTypeId = 0x23D;
}

__declspec(section ".ctors") static void (*const fn_8001FFC8_ctor)(void) = BuiltinText_InitTypeId;
