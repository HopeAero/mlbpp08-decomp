/* Functions of src/game/save/file_save_block.c that other files use. */
#ifndef GAME_SAVE_FILE_SAVE_BLOCK_H
#define GAME_SAVE_FILE_SAVE_BLOCK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *FileSaveBlock_Create(void *);
void *FileSaveBlock_Destroy(void *, s32);
void fn_1_63790(void);
s32 FileSaveBlock_GetFileLayout(void *);
void FileSaveBlock_FillHeader(u8 *);
void FileSaveBlock_ClearRequest(void *);
void *FileSaveBlock_GetHeader(void *);
s32 FileSaveBlock_GetLayout(void *);
void FileSaveBlock_Init(void *);
void FileSaveBlock_Prepare(void *);
s32 FileSaveBlock_IsHeaderGood(void *);
s32 FileSaveBlock_NextFile(void *);
void FileSaveBlock_UseOwnLayout(void *);
void FileSaveBlock_Reset(void *);
void FileSaveBlock_StartKinds(void *, s32);
void *FileSaveBlock_Get(void *);

#ifdef __cplusplus
}
#endif

#endif
