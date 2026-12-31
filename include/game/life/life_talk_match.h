/* Functions of src/game/life/life_talk_match.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_MATCH_H
#define GAME_LIFE_LIFE_TALK_MATCH_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeTalk_QueueLine(s32, s32);
void LifeTalk_QueueGirlTalk(s32, s32);
void LifeTalk_QueueNews(s32, s32);
void LifeTalk_QueueStory(s32, s32);
void LifeTalk_SetNumber(s32, u32);
void fn_1_46499C(s32);
void fn_1_4649B0(s32, u16);
void LifeTalk_SetPlayer(s32, u16);
void LifeTalk_SetTeam(s32, u32);
void LifeTalk_SetText(s32, s32);
void fn_1_465934(void);
u32 fn_1_469C34(u32 *);
void LifeTalk_PracticeWithTeam(s32);
s32 fn_1_469FD0(void *);
void fn_1_46A384(void);
void fn_1_46A420(void);
void fn_1_46A42C(void);
void fn_1_46A43C(void);
u32 LifeDayFlags_IsTrustRaised(void *);
void LifeTalk_PracticeAlone(void);
void LifeTalk_Rest(void);
void LifeTalk_CheckMedicineSickness(void);

#ifdef __cplusplus
}
#endif

#endif
