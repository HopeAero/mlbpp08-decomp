// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gCameraTypeTag;
void Camera_InitTypeTag(void) {
    gCameraTypeTag = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_80055614_ctor)(void) = Camera_InitTypeTag;
#pragma force_active reset
