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
s32 DiscErrorScreen_Init(u8 *);
void DiscErrorScreen_SetMessage(u8 *, s32);
s32 FileLoader_AreLoaded(void *, void *);
s32 FileLoader_Init(void *, s32);
s32 FileLoader_IsLoaded(void *, s32);
s32 FileLoader_RequestInto(void *, s32, void *, void *);

#ifdef __cplusplus
}
#endif

#endif
