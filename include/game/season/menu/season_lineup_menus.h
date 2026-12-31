/* Functions of src/game/season/menu/season_lineup_menus.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_LINEUP_MENUS_H
#define GAME_SEASON_MENU_SEASON_LINEUP_MENUS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SeasonRolesMenu_New(void *);
void *SeasonBattingOrderMenu_New(void *);
void *SeasonSecondOrderMenu_New(void *);
void *SeasonPitcherRoleMenu_New(void *);
void *SeasonStrategyMenu_New(void *);
void *SeasonOriginalTeamMenu_New(void *);
void *SeasonMatchOptionsMenu_New(void *);
void *SeasonPreMatchOrderMenu_New(void *);
void *SeasonFielderMenu_New(void *);
void *SeasonPreMatchMenu_New(void *);
void *SeasonOrderMenu_New(void *);
void *SeasonPitcherMenu_New(void *);
void *SeasonFormationMenu_New(void *);
void *SeasonPostGameMenu_New(void *);
void *SeasonGameSummaryMenu_New(void *);
void *SeasonMatchResultMenu_New(void *);
void *AnnualResultsMenu_New(void *);
void *DraftScoutingText_GetOrCreate(void);
void DraftScoutingText_Close(void);
void *DraftScoutingText_Get(void);
u32 fn_1_677B5C(void *);
s32 DraftScoutingText_BuildPlayerReview(void *, void *, void *, u32);
void *SeasonFielderRoleMenu_Create(void *);

#ifdef __cplusplus
}
#endif

#endif
