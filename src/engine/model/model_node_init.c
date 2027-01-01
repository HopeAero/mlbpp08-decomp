// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gModelNodeType;
void ModelNode_InitTypeId(void) {
    gModelNodeType = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const ModelNode_InitTypeId_ctor)(void) = ModelNode_InitTypeId;
#pragma force_active reset
