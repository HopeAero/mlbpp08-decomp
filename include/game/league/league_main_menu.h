/* Functions of src/game/league/league_main_menu.c and src/game/league/league_main_menu_2.c that other files use. */
#ifndef GAME_LEAGUE_LEAGUE_MAIN_MENU_H
#define GAME_LEAGUE_LEAGUE_MAIN_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LeagueMainMenu_RequestFiles(void *);
void LeagueMainMenu_StartEnter(void *);
void LeagueMainMenu_GoToNextScene(void *);
void LeagueMainMenu_BuildMatchList(u8 *);
void LeagueMainMenu_BuildMatchCards(void *);
void LeagueMainMenu_BuildRanking(void *);
s32 League_IsUnsaved(void);
void LeagueMainMenu_AutoPress(void *);
void LeagueMainMenu_AutoPressThunk(u8 *);
void *LeagueMode_Open(void *);
void LeagueMode_Close(void);
void *LeagueMode_Get(void);
void *LeagueMode_ApplySceneAudio(void *, void *);
void LeagueMode_StartSave(void *);
void *LeagueMatchCard_Create(void *);
void *LeagueMatchCard_Destroy(void *, s32);
void LeagueMatchCard_BuildLayers(void *);
void LeagueMainMatchCard_Build(void *);
void LeagueMainMatchCard_SetMatch(void *, u8 *);
s32 League_CountHeadToHeadGames(u8, u8);
void LeagueMatchCard_SetMatch(void *, void *);
void *LeagueMainMatchCard_Destroy(void *, s32);
void *LeagueMainMatchCard_New(void *);

#ifdef __cplusplus
}
#endif

#endif
