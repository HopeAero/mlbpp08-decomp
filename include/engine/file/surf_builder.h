/* Functions of src/engine/file/disc_queue.c that other files use. */
#ifndef ENGINE_FILE_SURF_BUILDER_H
#define ENGINE_FILE_SURF_BUILDER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SurfBuilder_Create(s32);
void *SurfBuilder_Build(void *, s32);
void SurfBuilder_Clear(void *);
void SurfBuilder_AddGroup(void *, s32, s32);
void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
void SurfBuilder_AddGroupAtPlace(void *, s32, s32, s32, s32);
void SurfBuilder_AddFromFile(void *, s32, s32);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
void SurfBuilder_AddFromFileAtPlace(void *, s32, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
