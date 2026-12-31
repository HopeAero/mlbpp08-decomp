/* Functions of src/game/life/life_hobby.c that other files use. */
#ifndef GAME_LIFE_LIFE_HOBBY_H
#define GAME_LIFE_LIFE_HOBBY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 LifeHobby_GetGolfOptions(void);
u8 *LifeHobby_PlayGolfTogether(void *, s32);
u8 *LifeHobby_PlayDartsTogether(void *, s32);
s32 LifeHobby_PlayChess(s32);
s32 LifeHobby_WatchMovie(s32, s32);
s32 LifeHobby_PlayGolf(void *, s32);
s32 LifeHobby_GoFishing(void *, s32);
u32 LifeHobby_PlayVideoGame(void *, s32);
s32 LifeHobby_DriveCar(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
