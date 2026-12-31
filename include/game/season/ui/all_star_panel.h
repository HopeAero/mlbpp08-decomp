/* Functions of src/game/season/ui/all_star_panel.c and src/game/season/ui/all_star_panel_2.c that other files use. */
#ifndef GAME_SEASON_UI_ALL_STAR_PANEL_H
#define GAME_SEASON_UI_ALL_STAR_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AllStarPanel_Create(void *);
void *AllStarPanel_Destroy(void *, s32);
void *AllStarPanel_New(void *, void *);
void AllStarPanel_Init(u8 *, void *);
void AllStarPanel_AddHeading(void *, s32);
void AllStarPanel_SetInputEnabled(void *, s32);
s32 AllStarPanel_GetScrollList(void *);
void fn_1_5C5928(void *);
void *AllStarHeading_New(void *);
void AllStarHeading_SetPosition(void *, s32);
void *AllStarHeader_New(void *);
void AllStarHeader_ShowVoteStage(void *, s32);
void AllStarHeader_ShowLeague(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
