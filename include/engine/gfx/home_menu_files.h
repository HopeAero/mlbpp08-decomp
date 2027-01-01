/* Functions of src/engine/gfx/home_menu_files.c that other files use. */
#ifndef ENGINE_GFX_HOME_MENU_FILES_H
#define ENGINE_GFX_HOME_MENU_FILES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

intptr_t HomeMenuFiles_Start(intptr_t);
intptr_t HomeMenuFiles_Get(void);
s32 HomeMenuFiles_IsLoaded(void *);
s32 *MtxStack_Create(s32 *);
void *MtxStack_Destroy(void *, s32);
s32 MtxStack_Alloc(void *, s32);
void *MtxStack_Pop(void *);
s32 HomeMenuFiles_GetFileSize(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
