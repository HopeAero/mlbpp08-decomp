/* Functions of src/engine/gfx/nand_file.c that other files use. */
#ifndef ENGINE_GFX_NAND_FILE_H
#define ENGINE_GFX_NAND_FILE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NandFile_Destroy(void *, s32);
s32 NandFile_AllocBuffers(void *);
s32 NandFile_IsBusy(void *);
s32 NandFile_GetResult(void *);
s32 NandFile_GetCheckAnswer(void *);
void *NandFile_Create(void *);
void NandFile_Update(void *);
s32 NandFile_Reset(void *);

#ifdef __cplusplus
}
#endif

#endif
