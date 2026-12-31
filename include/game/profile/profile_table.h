/* Functions of src/game/profile/profile_table.c that other files use. */
#ifndef GAME_PROFILE_PROFILE_TABLE_H
#define GAME_PROFILE_PROFILE_TABLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ProfileTable_Create(void *);
void ProfileTable_Allocate(void);
void ProfileTable_Free(void);
void *ProfileTable_GetRecord(s32);
void ProfileTable_ClearAll(void);
void ProfileTable_ClearSlot(s32);
void ProfileTable_SetSideSlot(s32, s32);
s32 ProfileTable_GetSideRecord(s32);
void ProfileTable_SelectRecord(s32);
void *ProfileTable_GetSelectedRecord(void);
s32 ProfileTable_GetSelectedSlot(void);
s32 ProfileTable_GetSideSlot(s32);
u8 ProfileTable_IsDirty(void);
void ProfileTable_SetRecord(void *, s32);
void ProfileTable_SetDirty(s32);

#ifdef __cplusplus
}
#endif

#endif
