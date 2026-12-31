/* Functions of src/game/menu/shop_menu_lists.c that other files use. */
#ifndef GAME_MENU_SHOP_MENU_LISTS_H
#define GAME_MENU_SHOP_MENU_LISTS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ShopRowList_Init(void *);
void *ShopRowList_DestroyBase(void *, s32);
s32 *ShopRowList_FindEntry(void *, u32);
s32 ShopRowList_ReadCount(s32 *);
s32 ShopRowList_FreeBlocks(void *);
void *CardList_Init(void *);
void *CardList_DestroyBase(void *, s32);
s32 CardList_FreeBlocks(void *);
void *CardList_InitBlock(void *);
void *ShopNoticeValue_Copy(void *, void *);
s32 ExtrasSave_Destroy(s32, s32);
void *ExtrasSave_Start(void *);
void ExtrasSave_Stop(void);
void *ExtrasSave_Get(void);
void ExtrasSave_Release(void *);
void SaveScreen_UnpackExtras(void *);
void ExtrasSave_StartSave(void *);
void ExtrasSave_Write(void *);
void fn_1_6E0D14(void *);
void ExtrasSave_Read(void *);
void ExtrasSave_Close(void *);
void ExtrasSave_PackBuffer(u8 *);
void ExtrasSave_OnWriteDone(void *);
void ExtrasSave_ClearBuffer(u8 *);
void ExtrasSave_UnpackBuffer(u8 *);
void ExtrasSave_QueueWrite(void *);

#ifdef __cplusplus
}
#endif

#endif
