/* Functions of src/game/season/message_queue.c that other files use. */
#ifndef GAME_SEASON_MESSAGE_QUEUE_H
#define GAME_SEASON_MESSAGE_QUEUE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void FreeAgentSigningsPanel_New(void *, s32, s32);
void *SpeechFiles_New(void *);
void *fn_1_5E870C(void *);
void *SeasonMessage_CreateDetails(void *);
void *MessageQueue_Create(void *);
void SeasonMessageList_Begin(void *, void *);
void SeasonMessageList_End(void *, void *);
s32 SeasonMessageListIter_NotEqual(void *, void *);
void *MessageQueue_Destroy(void *, s32);
s32 MessageQueue_HasMessages(void *);
void *fn_1_5E8E10(void *);
void *fn_1_5E8E18(void *);
void *fn_1_5E8E20(void *);
void *fn_1_5E8E28(void *);
void *fn_1_5E8E30(void *);
void *fn_1_5E8E38(void *);
void *fn_1_5E8E40(void *);
void MessageQueue_PutNextFirst(void *);
void *SeasonMessageListIter_Get(void *);
void *SeasonMessageListIter_Next(void *);
void MessageQueue_RemoveFirst(void *);
s32 QueuedMessage_GetId(s32 *);
void *MessageQueue_GetDetails(u8 *);
void MessageQueue_SortById(void *);
void MessageQueue_Clear(void *);
void *MessageQueue_GetCount(void *);
void *SeasonMessageExtraList_InitBlock(void *);
void *TalkLog_GetOrCreate(void *, void *);
void *TalkLog_Get(void);
void TalkLog_Free(void);
void SpeechFiles_FreeOldest(void *);
s32 MessageQueue_GetFirstId(void *);
s32 MessageQueue_GetFirstKind(void *);
void SpeechFiles_Request(void *, u32 *);
s32 MessageQueue_Add(void *, void *, s32, void *);

#ifdef __cplusplus
}
#endif

#endif
