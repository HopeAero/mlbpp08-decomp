/* Functions of src/game/save/save_blocks.c that other files use. */
#ifndef GAME_SAVE_SAVE_BLOCKS_H
#define GAME_SAVE_SAVE_BLOCKS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MainSaveBlock_Create(void *);
void *MainSaveBlock_Destroy(void *, s32);
s32 SlotSaveBlock_SetFilesCheck(void *);
void *RemoteSaveBlock_Destroy(void *, s32);
s32 RemoteSaveBlock_SetWrite(void *, s32, s32, s32, s32);
s32 RemoteSaveBlock_SetRead(void *, s32, s32, s32, s32, s32);
void *FileSaveLayout_Create(void *);
void *FileSaveLayout_GetBannerPath(void);
void *FileSaveLayout_GetGameTitle(void);
void *FileSaveLayout_GetGameComment(void);
s32 FileSaveLayout_GetHeaderSize(void);
void *MainSaveLayout_Create(void *);
s32 MainSaveLayout_Destroy(s32, s32);
void *Save_GetSection(s32);
void *MainSaveLayout_GetSection(void *, s32);
s32 MainSaveLayout_GetKind(void);
u8 *Save_GetMainFileInfo(void);
u8 *MainSaveLayout_GetFileInfo(void);
s32 MainSaveLayout_GetSectionCount(void);
s32 MainSaveLayout_GetFileCount(void);
const u8 *MainSaveLayout_GetBarTimes(void *, s32);
u8 *MainSaveLayout_GetTitle(void);
void *SlotSaveBlock_Destroy(void *, s32);
s32 RemoteAddress_IsSame(void *);
s32 RemoteAddress_IsSet(void *);
void *FileSaveLayout_GetSpaceNeeded(void *);
void *MainSaveLayout_BuildPath(void *);
void *MainSaveBlock_Get(void *);
s32 MainSaveBlock_SetPastRead(void *, s32, s32);
s32 MainSaveBlock_SetReadAll(void *, s32, s32);
s32 fn_1_64350(void *);
void *RemoteSaveBlock_Create(void *, void *);
void *RemoteSaveBlock_Get(void *);
s32 fn_1_650F8(void *);
s32 FileSaveLayout_GetBannerSize(void *);
s32 MainSaveBlock_SetRead(void *, s32, void *, s32);
s32 MainSaveBlock_SetQuietRead(void *, s32, void *, s32);
s32 MainSaveBlock_SetWrite(void *, s32, void *, s32);
s32 MainSaveBlock_SetDirectWrite(void *, s32, void *, s32);
void *SlotSaveBlock_Create(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
