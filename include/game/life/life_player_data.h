/* Functions of src/game/life/life_player_data.c that other files use. */
#ifndef GAME_LIFE_LIFE_PLAYER_DATA_H
#define GAME_LIFE_LIFE_PLAYER_DATA_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeMode_Create(void *);
s32 LifeMode_Start(void *);
void *LifeGameTime_Create(void *);
void *LifePastFile_Open(void *, s32);
void LifePastFile_Forget(void);
void *LifePastFile_Get(void);
s32 LifePastFile_IsOpen(void);
void *LifePastFile_Destroy(void *, s32);
void fn_1_496CA8(void);
void LifeStats_CopyAwards(s32 *, s32 *);
void LifePastFile_StartLoad(void *, s32);
void LifePastFile_Update(void *);
s32 LifeMode_IsBusy(void *);
void *LifePastFile_GetCareer(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
