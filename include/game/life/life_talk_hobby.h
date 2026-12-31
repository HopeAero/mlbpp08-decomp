/* Functions of src/game/life/life_talk_hobby.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_HOBBY_H
#define GAME_LIFE_LIFE_TALK_HOBBY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 *LifeHobby_FindBestItem(s32);
void LifeTalk_GoOut(void);
void LifeTalk_StartHobbyAlone(void);
void LifeTalk_PlayGolfAlone(void);
void LifeTalk_PlayDartsAlone(void);
void LifeTalk_GoFishingAlone(void);
void LifeTalk_DriveAlone(void);
void LifeTalk_ListenMusicAlone(void);
void LifeTalk_PlayGameAlone(void);
void LifeTalk_ReadBookAlone(void);
void LifeTalk_TellFreeAgentWeek(void);

#ifdef __cplusplus
}
#endif

#endif
