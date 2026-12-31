/* Functions of src/game/match/hud/milestone_panel.c that other files use. */
#ifndef GAME_MATCH_HUD_MILESTONE_PANEL_H
#define GAME_MATCH_HUD_MILESTONE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MilestonePanel_RefreshPicture(void *);
void MilestonePanel_SetVisible(void *, u8);
void MilestonePanel_FindMilestone(void *, void *, void *, void *);
void *Player_GetSeasonStatsById(void);
void *Player_GetCareerStats(void);
void Player_GetCareerStrikeouts(void);
void *fn_1_B3134(void);
void *Player_GetSeasonStats(u32);

#ifdef __cplusplus
}
#endif

#endif
