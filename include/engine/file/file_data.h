/* Functions of src/engine/file/file_data.c that other files use. */
#ifndef ENGINE_FILE_FILE_DATA_H
#define ENGINE_FILE_FILE_DATA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FileData_GetAddress(s32, intptr_t);
s32 FileData_GetOffset(s32, s32);
void *FileData_LoadShape(s32, intptr_t);
void *FileData_LoadTexture(s32, intptr_t);
void *FileData_LoadPalette(s32, intptr_t);
void TextureSwap_Init(void *);
void *TextureSwap_Destroy_8000C71C(void *, s32);
void TextureSwap_SetPicturePair(void *, s32, s32);
void TextureSwap_SetPalettePair(void *, s32, s32);
void TextureSetHook_AfterDraw(void);
void TextureSetHook_AfterLoad(void);
void *AdditiveShader_Create(void);
s32 AdditiveShader_SetModel(void *, void *);
void *FileData_LoadMotion(s32, u32);

#ifdef __cplusplus
}
#endif

#endif
