/* Functions of src/game/season/ui/season_animated_picture.c and src/game/season/ui/season_animated_picture_2.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_ANIMATED_PICTURE_H
#define GAME_SEASON_UI_SEASON_ANIMATED_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonAnimatedPicture_UpdateIdle(void *);
void SeasonAnimatedPicture_Update(void *);
s32 SeasonAnimatedPicture_IsPlaying(void *);
void SeasonAnimatedPicture_Stop(void *);
void *SeasonHelpSet_Get(s32);
u8 *SeasonHelpSet_GetOffSeasonOffice(void);
u8 *SeasonHelpSet_GetCalendarGames(void);
u8 *SeasonHelpSet_GetFieldView(void);
u8 *SeasonHelpSet_GetSeptemberLevels(void);
s32 fn_1_571A68(void *);
void *SeasonEnergyBar_New(void *);
void SeasonEnergyBar_SetEnergy(void *, s32);
void *TeamPlayerStatsList_New(void *, void *);
void *TeamPlayerStatsList_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
