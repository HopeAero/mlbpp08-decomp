/* Functions of src/engine/gfx/file_loader.c that other files use. */
#ifndef ENGINE_GFX_FILE_LOADER_H
#define ENGINE_GFX_FILE_LOADER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void FileLoader_Create(void *);
void FileLoader_Update(void *);
s32 FileLoader_IsBusy(void *);
s32 FileLoader_GetFileSize(void *, s32);
void Gfx_OnBreakPoint(void);

#ifdef __cplusplus
}
#endif

#endif
