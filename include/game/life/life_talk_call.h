/* Functions of src/game/life/life_talk_call_1.c and src/game/life/life_talk_call_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_CALL_H
#define GAME_LIFE_LIFE_TALK_CALL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeTalkCall_GetActionRow(s32);
u16 LifeContact_GetId(void *);
void LifeContact_SetTaught(void *, u8);
void *LifeTalkGirlCall_New(void *, s32 *);
void *LifeTalkCalls_New(void *);
void *LifeTalkOtherCall_New(void *, s32 *);
void *LifeItemList_Create(void *);
s32 List_AddPlayerId(void *, u16 *);
s32 LifeItemList_Clear(void *);
void LifeItemList_InitBlock(void *);
void *LifeTalkComputerCall_New(void *);
void *LifeClubOffersPanel_Destroy(void *, s32);
void *LifeClubOffersPanel_New(void *, s32, s32);
s32 IdList_Append(void *, void *);
void *LifeItemList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
