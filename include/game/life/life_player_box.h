/* Functions of src/game/life/life_player_box.c that other files use. */
#ifndef GAME_LIFE_LIFE_PLAYER_BOX_H
#define GAME_LIFE_LIFE_PLAYER_BOX_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifePlayerBox_Create(void *);
void FormIconHolder_Init(s32 *, s32);
void *FormIconHolder_Destroy(void *, s32);
s32 FormIconHolder_Access(s32 *);
void *PlayerPlateHolder_Destroy(void *, s32);
void *PlayerPlateHolder_Access(void *);
void *LifeMode_Open(void *);
void LifeMode_Close(void);
void *LifeMode_Get(void);
void LifePlayerBox_SetValues(void *, void *);
void FormIconHolder_Set(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
