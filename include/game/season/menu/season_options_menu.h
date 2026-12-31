/* Functions of src/game/season/menu/season_options_menu.c that other files use. */
#ifndef GAME_SEASON_MENU_SEASON_OPTIONS_MENU_H
#define GAME_SEASON_MENU_SEASON_OPTIONS_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonOptionsMenu_Create(void *);
void SeasonOptionsTabHolder_Init(s32 *, s32);
void *SeasonOptionsTabHolder_Destroy(void *, s32);
void *SeasonOptionsTabHolder_Get(void *);
void *SeasonMatchEntryBaseMenu_New(void *);
void *SeasonMatchEntryMenu_New(void *);
void *SeasonGrowthReviewMenu_New(void *);
void GrowthReviewMap_SetDisplayPosition(s32 *, s32);
void *SeasonOfficeReportMenu_New(void *);
s32 SeasonNoticeCodeList_Clear(void *);
void SeasonNoticeCodeList_InitBlock(void *);
void *SeasonContinueMenu_New(void *);
s32 SeasonAlternateSystemMenu_WasEntered(void *);
void *OfficeMenu_New(void *);
void OfficeMenu_SetStep(void *, s32);
void *OfficeActions_GetRootNode(u8 *);
u8 OfficeActions_IsSubmenuMoving(u8 *);
void OfficeMenu_ChangePanel(void *);
void OfficeMenu_UpdateHelp(u8 *);
s32 OfficeMenu_InitDivisionStandingRow(s32);
void *SeasonMapMenu_New(void *);
void *SeasonModeEntryMenu_New(void *);
void SeasonSetup_SetStartChoice(void *, s32);
void SeasonExpansionChoiceMenu_New(void *);
void *MonthlyResultsMenu_Create(void *);
void *MonthlyResultsMenu_Destroy(void *, s32);
void *MonthlyResultsMenu_New(void *);
void MonthlyResultsMenu_Release(u8 *);
void MonthlyResultsMenu_Build(u8 *);
void MonthlyResultsMenu_AddEntranceSlide(void *);
void MonthlyResultsMenu_AddExitSlide(void *);
void *SeasonTravelMap_New(void *);
void *SeasonSetupOptionsMenu_New(void *);
s32 fn_1_65A2DC(u8 *);
void *SeasonStartContinueMenu_New(void *);
void SeasonIntroMovieMenu_New(void *);
void SeasonSetupAbilitySearchMenu_New(void *);
void SeasonSetupPlayerSearchMenu_New(void *);
void SeasonSetupNameSearchMenu_New(void *);
void *SeasonSetupSearchResultsMenu_New(void *);
void *SeasonCreatedPlayerMenu_New(void *);
u8 SeasonRegisterEntry_GetPosition(s32);
void *SeasonSetupCreatedPlayerMenu_New(void *);
void SeasonPointsScreen_New(void *);
void ReleaseMenu_New(void *);
void *SeasonSearchResultsMenu_New(void *);
void SeasonOptionsTabHolder_Replace(void *, void *);
void MonthlyResultsMenu_Init(void *);
void MonthlyResultsMenu_Update(void *);

#ifdef __cplusplus
}
#endif

#endif
