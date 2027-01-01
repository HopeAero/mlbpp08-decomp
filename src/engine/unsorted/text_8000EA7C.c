// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern s32 gToonShaderTypeTag;
void ToonShader_InitTypeId(void) {
    gToonShaderTypeTag = 0x23D;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const ToonShader_InitTypeId_ctor)(void) = ToonShader_InitTypeId;
#pragma force_active reset
