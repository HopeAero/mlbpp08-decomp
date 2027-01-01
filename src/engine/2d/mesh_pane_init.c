// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gMeshPaneTypeId;
void MeshPane_InitTypeId(void) {
    gMeshPaneTypeId = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_8001CE40_ctor)(void) = MeshPane_InitTypeId;
#pragma force_active reset
