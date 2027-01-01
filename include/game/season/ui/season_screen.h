/* Functions of src/game/season/season_tuning.c and src/game/season/ui/roster_event_list.c and src/game/season/ui/picture_depth_mask.c and src/game/season/ui/season_screen_4.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_SCREEN_H
#define GAME_SEASON_UI_SEASON_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonTuning_GetTable(s32);
void *SeasonTuning_GetValue(s32, s32);
void RosterEventList_AppendEvent(void *, void *, s32);
void Picture_ApplyDepthMask(void *, void *);
void *SeasonScreen_Create(void *);
void *SeasonScreen_Destroy(void *, s32);
s32 SeasonScreen_AreFilesReady(void *);
s32 PlayerCard_ShowById(void *, u16);
void SeasonScreen_FinishPictureBuild(u8 *);
void SeasonScreen_BuildSceneHelp(void *);
void SeasonScreen_UpdateSceneAudio(void);
void SeasonScreen_UpdateLeave(u8 *);
s32 SeasonScreen_HasSceneHelpMode(void);
void SeasonScreen_FinishWithSound(void *, s32, s32);
void SeasonScreen_AddListTransition(void *, void *, s32);
void SeasonScreen_GetSceneHelpMode(void);
u8 *SeasonScreen_GetCommonFileList(void);
u8 *SeasonScreen_GetExtraFileList(void);
void SeasonFileList_AddFileId(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
