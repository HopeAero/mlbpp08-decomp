// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
const char *lbl_1_data_14D24 = "pawameja3";
const char *lbl_1_data_14D30 = ".dat";
const char *lbl_1_data_14D40 = "pm3usma";
struct S14D44 {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S14D44 lbl_1_data_14D44 = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_D967C(void) {
    lbl_1_data_14D44.a = lbl_1_data_14D24;
    lbl_1_data_14D44.b = lbl_1_data_14D40;
    lbl_1_data_14D44.c = lbl_1_data_14D30;
}
__declspec(section ".ctors") static void (*const fn_1_D967C_ctor)(void) = fn_1_D967C;
#pragma cplusplus reset

extern void AbilitySearchMenu_New(void);
extern void ArrangeExport_New(void);
extern void ArrangeMenu_New(void);
extern void ArrangeSearchFilterMenu_New(void);
extern void ArrangeSearchMenu_New(void);
extern void ArrangeSearchNameMenu_New(void);
extern void ArrangeTeamsMenu_New(void);
extern void BattingOrderMenu_New(void);
extern void BootScene_New(void);
extern void BullpenMenu_New(void);
extern void CampSiteMenu_New(void);
extern void CareerRecordBookMenu_New(void);
extern void CityMenu_New(void);
extern void ControlMenu_Open(void);
extern void CustomLeagueMenu_New(void);
extern void DataMenu_New(void);
extern void DeleteTeamMenu_New(void);
extern void DraftMenu_New(void);
extern void DraftProspectMenu_New(void);
extern void DraftRosterSummaryMenu_New(void);
extern void DreamDraftMenu_New(void);
extern void SeasonTextRoll_New(void);
extern void EditAbilityMenu_New(void);
extern void EditFormMenu_New(void);
extern void EditLooksEditor_New(void);
extern void EditNameMenu_New(void);
extern void EditNumberMenu_New(void);
extern void EditSelectMenu_New(void);
extern void EditTraitMenu_New(void);
extern void EditVoiceMenu_New(void);
extern void ExpansionMenu_New(void);
extern void FielderMenu_New(void);
extern void FielderRoleMenu_New(void);
extern void FielderSelectMenu_New(void);
extern void FieldingSubMenu_New(void);
extern void FormationMenu_New(void);
extern void FormationMenu_NewInMatch(void);
extern void FreeAgentMenu_New(void);
extern void HeadToHeadMenu_New(void);
extern void HomeRunMenu_New(void);
extern void HomeRunPlayerMenu_New(void);
extern void HomeRunRecordMenu_New(void);
extern void HomeStadiumMenu_New(void);
extern void IncomingTradeMenu_New(void);
extern void InitialMenu_New(void);
extern void LeagueRecordsMenu_New(void);
extern void LevelsMenu_New(void);
extern void LifeAbilityMenu_New(void);
extern void LifeAlbumMenu_New(void);
extern void LifeBabyNameMenu_New(void);
extern void LifeBatterStatsMenu_New(void);
extern void LifeBattingStatsMenu_New(void);
extern void LifeBracketMenu_New(void);
extern void LifeCalendarMenu_New(void);
extern void LifeCareerCheck_New(void);
extern void LifeCareerRoll_New(void);
extern void LifeCareerSheetMenu_New(void);
extern void LifeContactMenu_New(void);
extern void LifeCreatedPlayerMenu_New(void);
extern void LifeDayChangeScreen_New(void);
extern void LifeDayGamesMenu_New(void);
extern void LifeFadedTalkScreen_New(void);
extern void LifeFamilyMenu_New(void);
extern void LifeFamilyNameMenu_New(void);
extern void LifeGoalsMenu_New(void);
extern void LifeItemsMenu_New(void);
extern void LifeKeepCareerMenu_New(void);
extern void LifeLoadMenu_New(void);
extern void LifeLooksEditor_New(void);
extern void LifeMarriageMenu_New(void);
extern void LifeMatchEnd_New(void);
extern void LifeMatchResult_New(void);
extern void LifeMenu_New(void);
extern void LifeNightTalkScreen_New(void);
extern void LifeOpeningMovie_New(void);
extern void LifeOptionsMenu_New(void);
extern void LifeOrderMenu_New(void);
extern void LifeOtherDayGamesMenu_New(void);
extern void LifePasswordMenu_New(void);
extern void LifePastCheck_New(void);
extern void LifePastPlayerMenu_New(void);
extern void LifePhoneMenu_New(void);
extern void LifePitcherStatsMenu_New(void);
extern void LifePitchingStatsMenu_New(void);
extern void LifePlayerSheetMenu_New(void);
extern void LifePlayoffDayMenu_New(void);
extern void LifePlayoffOtherDayMenu_New(void);
extern void LifePlayoffSkipMenu_New(void);
extern void LifePracticeMenu_New(void);
extern void LifePreMatchMenu_New(void);
extern void LifePropertyMenu_New(void);
extern void LifeRankingsMenu_New(void);
extern void LifeRealPlayerMenu_New(void);
extern void LifeRecordBookMenu_New(void);
extern void LifeReviewScene_New(void);
extern void LifeSaveMenu_New(void);
extern void LifeShop_New(void);
extern void LifeSkillMenu_New(void);
extern void LifeSkipDaysScreen_New(void);
extern void LifeStartMenu_New(void);
extern void LifeTalkScreen_New(void);
extern void LifeTeamStatsMenu_New(void);
extern void LifeTitlesMenu_New(void);
extern void LogoColorMenu_New(void);
extern void LogoTextMenu_New(void);
extern void MainMenu_New(void);
extern void MatchLineupMenu_New(void);
extern void MatchOptionsMenu_New(void);
extern void MatchPitchersMenu_New(void);
extern void MatchResult_Open(void);
extern void MinorFielderMenu_New(void);
extern void MinorPitcherMenu_New(void);
extern void NameKeyboard_New(void);
extern void OfficeMenu_New(void);
extern void OrderMenu_New(void);
extern void OriginalTeamMenu_New(void);
extern void OutgoingTradeMenu_New(void);
extern void PasswordInputMenu_New(void);
extern void PasswordPlayersMenu_New(void);
extern void PinchHitterMenu_New(void);
extern void PinchRunnerMenu_New(void);
extern void PitcherMenu_New(void);
extern void PitcherRoleMenu_New(void);
extern void PitcherSelectMenu_New(void);
extern void PitchingSubMenu_New(void);
extern void PlayerEditor_New(void);
extern void PlayerRankingsMenu_New(void);
extern void PlayerRankingsMenu_OpenWithPreset(void);
extern void PracticeBatterMenu_New(void);
extern void PracticeDefenseMenu_New(void);
extern void PracticeOptionsMenu_New(void);
extern void PracticeOrderMenu_New(void);
extern void PracticePitcherMenu_New(void);
extern void PracticePitchingMenu_New(void);
extern void PreMatchMenu_New(void);
extern void ReleaseMenu_New(void);
extern void RemoteGuide_Open(void);
extern void RemoteGuide_OpenForPauser(void);
extern void RenewalMenu_New(void);
extern void RoleMenu_New(void);
extern void SaveLoadMenu_New(void);
extern void SaveTeamMenu_New(void);
extern void SearchCategoryMenu_New(void);
extern void SeasonAlternateSystemMenu_New(void);
extern void SeasonArrangeExportMenu_New(void);
extern void SeasonArrangeSaveMenu_New(void);
extern void SeasonAwardsMenu_New(void);
extern void SeasonBattingOrderMenu_New(void);
extern void SeasonBracketBaseMenu_New(void);
extern void SeasonBracketEntryMenu_New(void);
extern void SeasonCalendarMenu_New(void);
extern void SeasonContinueMenu_New(void);
extern void SeasonCreatedPlayerMenu_New(void);
extern void SeasonDayMenu_New(void);
extern void SeasonExpansionChoiceMenu_New(void);
extern void SeasonExportSlotMenu_New(void);
extern void SeasonFieldViewMenu_New(void);
extern void SeasonFielderMenu_New(void);
extern void SeasonFielderRoleMenu_New(void);
extern void SeasonFormationMenu_New(void);
extern void SeasonGrowthReviewMenu_New(void);
extern void SeasonIntroMovieMenu_New(void);
extern void SeasonIntro_New(void);
extern void SeasonItemCountsMenu_New(void);
extern void SeasonLeadersMenu_New(void);
extern void SeasonMapMenu_New(void);
extern void SeasonMatchEntryMenu_New(void);
extern void SeasonMatchOptionsMenu_New(void);
extern void SeasonMatchResultMenu_New(void);
extern void SeasonModeEntryMenu_New(void);
extern void SeasonOfficeReportMenu_New(void);
extern void SeasonOptionsMenu_Open(void);
extern void SeasonOrderMenu_New(void);
extern void SeasonOriginalTeamMenu_New(void);
extern void SeasonPitcherMenu_New(void);
extern void SeasonPitcherRoleMenu_New(void);
extern void SeasonPlayerEditSelectMenu_New(void);
extern void SeasonPlayerNameMenu_New(void);
extern void SeasonPlayerSearchMenu_New(void);
extern void SeasonPlayerVoiceMenu_New(void);
extern void SeasonPostGameMenu_New(void);
extern void SeasonPreMatchMenu_New(void);
extern void SeasonPreMatchOrderMenu_New(void);
extern void SeasonReadyMenu_New(void);
extern void SeasonRecordBookMenu_New(void);
extern void SeasonRolesMenu_New(void);
extern void SeasonRosterCheckMenu_New(void);
extern void SeasonTurnMenu_New(void);
extern void SeasonRosterNewsMenu_New(void);
extern void SeasonSecondOrderMenu_New(void);
extern void SeasonSetupCreatedPlayerMenu_New(void);
extern void SeasonSetupFinishMenu_New(void);
extern void SeasonShop_New(void);
extern void SeasonSigningMenu_New(void);
extern void SeasonSkipMenu_New(void);
extern void SeasonStandingsMenu_New(void);
extern void SeasonStartMenu_New(void);
extern void SeasonStrategyMenu_New(void);
extern void SeasonSystemMenu_New(void);
extern void SeasonTabbedReportMenu_New(void);
extern void SeasonTeamHistoryMenu_New(void);
extern void SeasonTeamSetupMenu_New(void);
extern void SeasonTeamStatsMenu_New(void);
extern void SeasonTeamVoiceMenu_New(void);
extern void SeasonTravelMap_New(void);
extern void SeasonUniformNumberMenu_New(void);
extern void SecondOrderMenu_New(void);
extern void StrategyMenu_New(void);
extern void SuccessFielderMenu_New(void);
extern void SuccessOrderMenu_New(void);
extern void SuccessPitcherMenu_New(void);
extern void SuccessPoints_New(void);
extern void SuccessPreMatchMenu_New(void);
extern void Success_NewScene(void);
extern void TeamEntryMenu_New(void);
extern void TeamMarkMenu_New(void);
extern void TeamNameMarkMenu_New(void);
extern void TeamNameMenu_New(void);
extern void TeamPlayerStatsMenu_New(void);
extern void TeamReportsMenu_New(void);
extern void TeamSetupScene_Create(void);
extern void TeamStrengthMenu_New(void);
extern void TradeProposalMenu_New(void);
extern void UniformEditor_New(void);
extern void UniformNumberMenu_New(void);
extern void YearStatsMenu_New(void);
extern void WiiRemoteMenu_New(void);
extern void BattingBoxScore_New(void);
extern void ProfileMatchSave_New(void);
extern void PitchZoneResult_New(void);
extern void PitchPlotResult_New(void);
extern void PitchingBoxScore_New(void);
extern void GameSummary_New(void);
extern void MatchSubReturn_New(void);
extern void VoiceTeamMenu_NewForSavedPlayers(void);
extern void VoiceTeamMenu_NewForArrange(void);
extern void VoiceTeamMenu_NewForLeague(void);
extern void PracticeRulesMenu_New(void);
extern void PracticeMenu_New(void);
extern void PracticeCourseMenu_New(void);
extern void PracticeTeamMenu_New(void);
extern void CreditsScreen_New(void);
extern void PlayerMoveMenu_New(void);
extern void StatsEditMenu_New(void);
extern void StatsEditSelectMenu_New(void);
extern void TeamMoveMenu_New(void);
extern void DisplayStyleMenu_NewForSave(void);
extern void DisplayStyleMenu_NewForMatch(void);
extern void HomeRunPointsScreen_New(void);
extern void fn_1_337994(void);
extern void HomeRunStadiumMenu_New(void);
extern void LeagueSaveScreen_New(void);
extern void LeagueFielderRoleMenu_New(void);
extern void LeagueRolesMenu_New(void);
extern void LeagueBattingOrderMenu_New(void);
extern void LeagueSecondOrderMenu_New(void);
extern void LeaguePitcherRoleMenu_New(void);
extern void LeagueStrategyMenu_New(void);
extern void LeagueChampionScreen_New(void);
extern void LeagueLevelsMenu_New(void);
extern void LeaguePlayerEditSelectMenu_New(void);
extern void LeagueTeamMenu_New(void);
extern void LeaguePlayerNameMenu_New(void);
extern void LeaguePlayerVoiceMenu_New(void);
extern void LeagueTeamSelectMenu_New(void);
extern void LeagueUniformNumberMenu_New(void);
extern void LeagueStartMenu_New(void);
extern void LeaguePlayoffScreen_New(void);
extern void LeagueDayEnd_New(void);
extern void LeagueLoadScreen_New(void);
extern void LeagueMatchStart_New(void);
extern void LeagueDataSetup_NewForStart(void);
extern void LeagueDataSetup_NewForSaved(void);
extern void LeagueInjuryCheck_New(void);
extern void LeagueMatchPrepare_New(void);
extern void LeaguePlayoffStart_New(void);
extern void LeaguePostGameMenu_New(void);
extern void LeagueChampionCheck_New(void);
extern void LeagueInjuryScreen_New(void);
extern void LeagueInfoMenu_New(void);
extern void LeagueMainMenu_New(void);
extern void LeagueOptionsMenu_NewForSetup(void);
extern void LeagueOptionsMenu_New(void);
extern void LeagueFielderMenu_New(void);
extern void LeaguePreMatchMenu_New(void);
extern void LeagueMatchOptionsMenu_New(void);
extern void LeaguePitcherMenu_New(void);
extern void LeagueFormationMenu_New(void);
extern void LeagueOrderMenu_New(void);
extern void LeaguePointsScreen_New(void);
extern void LeaguePlayoffMenu_New(void);
extern void LeaguePlayoffMenu_NewViewer(void);
extern void LeagueStatsMenu_New(void);
extern void LeagueRankingsMenu_New(void);
extern void LeagueHeadToHeadMenu_New(void);
extern void LeagueModeStandingsMenu_New(void);
extern void LeagueTeamStatsMenu_New(void);
extern void LeagueTeamFiguresMenu_New(void);
extern void LeagueMatchEnd_New(void);
extern void LeagueMatchResult_New(void);
extern void LeagueDayResultMenu_New(void);
extern void LeagueScheduleMenu_New(void);
extern void LeagueSetupMenu_NewForSetup(void);
extern void LeagueSetupMenu_New(void);
extern void LeagueTeamEntryMenu_New(void);
extern void LeagueTeamNameMenu_New(void);
extern void LeagueMatchTeamSelectMenu_New(void);
extern void LeagueRulesMenu_New(void);
extern void LeagueStadiumSelectMenu_New(void);
extern void LifeAbilityHistoryMenu_New(void);
extern void LifeRumorsMenu_New(void);
extern void LifeHistoryMenu_New(void);
extern void LifeProfileMenu_New(void);
extern void LifeRecordsMenu_New(void);
extern void LifePlayerNameMenu_New(void);
extern void LifeTeamSelectMenu_New(void);
extern void LifeVoiceMenu_New(void);
extern void LifeCareerStart_New(void);
extern void LifeDayEnd_New(void);
extern void LifeDayStart_New(void);
extern void LifeMatchSetup_New(void);
extern void CardAlbumMenu_New(void);
extern void CardPlayerMenu_New(void);
extern void CardTeamMenu_New(void);
extern void ProfileMainMenu_New(void);
extern void ProfileMemorialMenu_New(void);
extern void ProfilePitchingMenu_New(void);
extern void ProfileBattingMenu_New(void);
extern void ProfileFielderRecordMenu_New(void);
extern void ProfileRecordsMenu_New(void);
extern void ProfilePitcherRecordMenu_New(void);
extern void ProfileRemoteMenu_New(void);
extern void ProfileTeamCountMenu_New(void);
extern void ProfileWinLossMenu_New(void);
extern void ProfileNameMenu_New(void);
extern void MatchBattedBallMenu_New(void);
extern void SeasonNameSearchMenu_New(void);
extern void WeeklyAwardsMenu_New(void);
extern void fn_1_5D9D88(void);
extern void AllStarVoteMenu_New(void);
extern void DayEventScreen_New(void);
extern void LeagueStandingsMenu_New(void);
extern void SeasonCelebrationScreen_New(void);
extern void fn_1_64A25C(void);
extern void SeasonGrowthMenu_New(void);
extern void RosterEventReviewMenu_New(void);
extern void SeasonMatchEntryBaseMenu_New(void);
extern void MonthlyResultsMenu_New(void);
extern void SeasonSetupOptionsMenu_New(void);
extern void SeasonStartContinueMenu_New(void);
extern void SeasonSetupAbilitySearchMenu_New(void);
extern void SeasonSetupPlayerSearchMenu_New(void);
extern void SeasonSetupNameSearchMenu_New(void);
extern void SeasonSetupSearchResultsMenu_New(void);
extern void SeasonPointsScreen_New(void);
extern void SeasonSearchResultsMenu_New(void);
extern void SeasonBracketViewMenu_New(void);
extern void fn_1_65E55C(void);
extern void SeasonMatchPointsMenu_New(void);
extern void fn_1_664484(void);
extern void TradePlayerMenu_New(void);
extern void TradeTeamMenu_New(void);
extern void SeasonGameSummaryMenu_New(void);
extern void AnnualResultsMenu_New(void);
extern void ShopMenu_New(void);
extern void SoundMenu_New(void);
extern void SoundMenu_NewInMatch(void);
extern void LogoScene_New(void);
extern void fn_1_715030(void);
extern void OpeningMovieScene_New(void);
extern void fn_1_755F3C(void);
extern void ExhibitionOptionsMenu_New(void);
extern void VersusMenu_New(void);
extern void StadiumSelectMenu_New(void);
extern void fn_1_75E9FC(void);
extern void fn_1_D8D34(void);
extern void fn_1_D8E30(void);
extern void fn_1_D8F2C(void);
extern void fn_1_D9028(void);
extern void fn_1_D9124(void);
extern void fn_1_D9220(void);
extern void fn_1_D931C(void);
extern void fn_1_D93C0(void);
extern void fn_1_D944C(void);
extern void fn_1_D94D8(void);
extern void fn_1_D9564(void);
extern void fn_1_D95F0(void);
extern void fn_1_E0D18(void);
void *gSceneFactories[836] = {
    0, 0, (void *)BootScene_New, 0, (void *)LogoScene_New, 0, (void *)OpeningMovieScene_New, 0, (void *)fn_1_715030, 0,
    (void *)MainMenu_New, 0, (void *)WiiRemoteMenu_New, 0, (void *)VersusMenu_New, 0, (void *)fn_1_75E9FC, 0,
    (void *)StadiumSelectMenu_New, 0, (void *)fn_1_755F3C, 0, (void *)TeamSetupScene_Create, 0, (void *)OrderMenu_New, 0,
    (void *)FielderMenu_New, 0, (void *)MinorFielderMenu_New, 0, (void *)PitcherMenu_New, 0,
    (void *)MinorPitcherMenu_New, 0, (void *)PreMatchMenu_New, 0, (void *)ExhibitionOptionsMenu_New, 0, (void *)FormationMenu_New,
    0, (void *)FormationMenu_NewInMatch, 0, (void *)FieldingSubMenu_New, 0, (void *)PitchingSubMenu_New, 0,
    (void *)MatchPitchersMenu_New, 0, (void *)MatchLineupMenu_New, 0, (void *)PinchHitterMenu_New, 0,
    (void *)PinchRunnerMenu_New, 0, (void *)BullpenMenu_New, 0, (void *)MatchSubReturn_New, 0, (void *)fn_1_E0D18, 0,
    (void *)GameSummary_New, 0, (void *)MatchResult_Open, 0, (void *)BattingBoxScore_New, 0, (void *)PitchingBoxScore_New, 0,
    (void *)PitchZoneResult_New, 0, (void *)PitchPlotResult_New, 0, (void *)MatchBattedBallMenu_New, 0, (void *)ProfileMatchSave_New, 0,
    (void *)MatchOptionsMenu_New, 0, (void *)ControlMenu_Open, 0, (void *)RemoteGuide_Open, 0,
    (void *)RemoteGuide_OpenForPauser, 0, (void *)ShopMenu_New, 0, (void *)SoundMenu_New, 0, (void *)SoundMenu_NewInMatch, 0,
    (void *)PracticeMenu_New, 0, (void *)PracticeTeamMenu_New, 0, (void *)PracticeRulesMenu_New, 0, (void *)PracticePitcherMenu_New, 0,
    (void *)PracticeBatterMenu_New, 0, (void *)PracticePitchingMenu_New, 0, (void *)PracticeOrderMenu_New, 0,
    (void *)PracticeDefenseMenu_New, 0, (void *)PracticeCourseMenu_New, 0, (void *)PracticeOptionsMenu_New, 0,
    (void *)HomeRunMenu_New, 0, (void *)HomeRunPlayerMenu_New, 0, (void *)HomeRunStadiumMenu_New, 0, (void *)fn_1_337994, 0,
    (void *)HomeRunRecordMenu_New, 0, (void *)HomeRunPointsScreen_New, 0, (void *)CreditsScreen_New, 0, (void *)CardTeamMenu_New, 0,
    (void *)CardPlayerMenu_New, 0, (void *)CardAlbumMenu_New, 0, (void *)DataMenu_New, 0, (void *)VoiceTeamMenu_NewForSavedPlayers, 0,
    (void *)StatsEditSelectMenu_New, 0, (void *)StatsEditMenu_New, 0, (void *)PlayerMoveMenu_New, 0, (void *)TeamMoveMenu_New, 0,
    (void *)SaveLoadMenu_New, 0, 0, 0, (void *)PasswordInputMenu_New, 0, (void *)PasswordPlayersMenu_New, 0,
    (void *)VoiceTeamMenu_NewForArrange, 0, (void *)DisplayStyleMenu_NewForSave, 0, (void *)DisplayStyleMenu_NewForMatch, 0, (void *)ArrangeTeamsMenu_New, 0,
    (void *)DeleteTeamMenu_New, 0, (void *)TeamStrengthMenu_New, 0, (void *)ArrangeMenu_New, 0,
    (void *)SaveTeamMenu_New, 0, (void *)OriginalTeamMenu_New, 0, (void *)TeamNameMarkMenu_New, 0,
    (void *)TeamNameMenu_New, 0, (void *)CityMenu_New, 0, (void *)InitialMenu_New, 0, (void *)TeamMarkMenu_New, 0,
    (void *)LogoTextMenu_New, 0, (void *)LogoColorMenu_New, 0, (void *)UniformEditor_New, 0,
    (void *)HomeStadiumMenu_New, 0, (void *)FielderSelectMenu_New, 0, (void *)PitcherSelectMenu_New, 0,
    (void *)ArrangeSearchMenu_New, 0, (void *)ArrangeSearchFilterMenu_New, 0, (void *)ArrangeSearchNameMenu_New, 0,
    (void *)RoleMenu_New, 0, (void *)PitcherRoleMenu_New, 0, (void *)FielderRoleMenu_New, 0,
    (void *)StrategyMenu_New, 0, (void *)BattingOrderMenu_New, 0, (void *)SecondOrderMenu_New, 0, 0, 0,
    (void *)UniformNumberMenu_New, 0, (void *)NameKeyboard_New, 0, (void *)EditSelectMenu_New, 0,
    (void *)PlayerEditor_New, 0, (void *)EditNameMenu_New, 0, (void *)EditNumberMenu_New, 0,
    (void *)EditFormMenu_New, 0, (void *)EditVoiceMenu_New, 0, (void *)EditLooksEditor_New, 0,
    (void *)EditAbilityMenu_New, 0, (void *)EditTraitMenu_New, 0, (void *)ProfileMainMenu_New, 0, (void *)ProfileNameMenu_New, 0,
    (void *)ProfileRecordsMenu_New, 0, (void *)ProfileWinLossMenu_New, 0, (void *)ProfileBattingMenu_New, 0, (void *)ProfilePitchingMenu_New, 0,
    (void *)ProfileFielderRecordMenu_New, 0, (void *)ProfilePitcherRecordMenu_New, 0, (void *)ProfileMemorialMenu_New, 0, (void *)ProfileTeamCountMenu_New, 0,
    (void *)ProfileRemoteMenu_New, 0, (void *)LeagueLoadScreen_New, 0, (void *)LeagueStartMenu_New, 0, (void *)LeagueTeamEntryMenu_New, 0,
    (void *)LeagueSetupMenu_NewForSetup, 0, (void *)LeagueSetupMenu_New, 0, (void *)LeagueTeamNameMenu_New, 0, (void *)LeagueOptionsMenu_NewForSetup, 0,
    (void *)LeagueOptionsMenu_New, 0, (void *)LeagueDataSetup_NewForStart, 0, (void *)LeagueDataSetup_NewForSaved, 0, (void *)LeagueDayEnd_New, 0,
    (void *)LeagueMatchStart_New, 0, (void *)LeagueChampionCheck_New, 0, (void *)LeaguePostGameMenu_New, 0, (void *)LeagueInjuryCheck_New, 0,
    (void *)LeagueMatchPrepare_New, 0, (void *)LeaguePlayoffStart_New, 0, (void *)LeagueMainMenu_New, 0, (void *)LeagueScheduleMenu_New, 0,
    (void *)LeagueTeamSelectMenu_New, 0, (void *)LeagueTeamMenu_New, 0, (void *)LeagueRolesMenu_New, 0, (void *)LeaguePitcherRoleMenu_New, 0,
    (void *)LeagueFielderRoleMenu_New, 0, (void *)LeagueStrategyMenu_New, 0, (void *)LeagueBattingOrderMenu_New, 0, (void *)LeagueSecondOrderMenu_New, 0,
    (void *)LeagueLevelsMenu_New, 0, (void *)LeaguePlayerEditSelectMenu_New, 0, (void *)VoiceTeamMenu_NewForLeague, 0, (void *)LeagueUniformNumberMenu_New, 0,
    (void *)LeaguePlayerNameMenu_New, 0, (void *)LeaguePlayerVoiceMenu_New, 0, (void *)LeagueInfoMenu_New, 0, (void *)LeagueStatsMenu_New, 0,
    (void *)LeagueModeStandingsMenu_New, 0, (void *)LeagueHeadToHeadMenu_New, 0, (void *)LeagueTeamFiguresMenu_New, 0, (void *)SeasonLeadersMenu_New, 0,
    (void *)LeagueRankingsMenu_New, 0, (void *)LeagueRecordsMenu_New, 0, (void *)LeagueTeamStatsMenu_New, 0, (void *)LeaguePlayoffMenu_NewViewer, 0,
    (void *)LeagueMatchTeamSelectMenu_New, 0, (void *)LeagueStadiumSelectMenu_New, 0, (void *)LeagueRulesMenu_New, 0, (void *)LeagueOrderMenu_New, 0,
    (void *)LeagueFielderMenu_New, 0, (void *)LeaguePitcherMenu_New, 0, (void *)LeagueFormationMenu_New, 0, (void *)LeaguePreMatchMenu_New, 0,
    (void *)LeagueMatchOptionsMenu_New, 0, (void *)LeagueMatchEnd_New, 0, (void *)LeagueMatchResult_New, 0, (void *)LeagueDayResultMenu_New, 0,
    (void *)LeaguePlayoffScreen_New, 0, (void *)LeaguePlayoffMenu_New, 0, (void *)LeagueInjuryScreen_New, 0, (void *)LeagueChampionScreen_New, 0,
    (void *)LeaguePointsScreen_New, 0, (void *)LeaguePointsScreen_New, 0, (void *)LeagueSaveScreen_New, 0, (void *)SeasonModeEntryMenu_New, 0,
    (void *)SeasonIntroMovieMenu_New, 0, (void *)SeasonStartMenu_New, 0, (void *)SeasonExpansionChoiceMenu_New, 0,
    (void *)ExpansionMenu_New, 0, (void *)SeasonOriginalTeamMenu_New, 0, (void *)CampSiteMenu_New, 0,
    (void *)SeasonTeamSetupMenu_New, 0, (void *)TeamEntryMenu_New, 0, (void *)CustomLeagueMenu_New, 0,
    (void *)SeasonReadyMenu_New, 0, (void *)SeasonSetupCreatedPlayerMenu_New, 0, (void *)DreamDraftMenu_New, 0,
    (void *)DraftRosterSummaryMenu_New, 0, (void *)SeasonSetupPlayerSearchMenu_New, 0, (void *)SeasonSetupAbilitySearchMenu_New, 0, (void *)SeasonSetupNameSearchMenu_New, 0,
    (void *)SeasonSetupSearchResultsMenu_New, 0, (void *)SeasonSetupOptionsMenu_New, 0, (void *)SeasonStartContinueMenu_New, 0, (void *)SeasonRosterCheckMenu_New, 0,
    (void *)SeasonSetupFinishMenu_New, 0, (void *)SeasonDayMenu_New, 0, (void *)OfficeMenu_New, 0,
    (void *)SeasonIntro_New, 0, (void *)DayEventScreen_New, 0, (void *)SeasonOrderMenu_New, 0,
    (void *)SeasonFielderMenu_New, 0, (void *)SeasonPitcherMenu_New, 0, (void *)SeasonPreMatchOrderMenu_New, 0,
    (void *)SeasonFormationMenu_New, 0, (void *)SeasonPreMatchMenu_New, 0, (void *)SeasonMatchOptionsMenu_New, 0,
    (void *)SeasonGameSummaryMenu_New, 0, (void *)SeasonMatchResultMenu_New, 0, (void *)SeasonPostGameMenu_New, 0,
    (void *)SeasonMatchEntryMenu_New, 0, (void *)SeasonMatchEntryBaseMenu_New, 0, (void *)SeasonGrowthReviewMenu_New, 0,
    (void *)SeasonMatchPointsMenu_New, 0, (void *)SeasonBracketEntryMenu_New, 0, (void *)SeasonBracketBaseMenu_New, 0,
    (void *)fn_1_65E55C, 0, (void *)SeasonCelebrationScreen_New, 0, (void *)DraftMenu_New, 0, (void *)DraftProspectMenu_New, 0,
    (void *)RenewalMenu_New, 0, (void *)FreeAgentMenu_New, 0, (void *)RosterEventReviewMenu_New, 0, (void *)SeasonTravelMap_New,
    0, (void *)SeasonCalendarMenu_New, 0, (void *)SeasonSkipMenu_New, 0, (void *)TeamReportsMenu_New, 0,
    (void *)PlayerRankingsMenu_New, 0, (void *)LeagueRecordsMenu_New, 0, (void *)SeasonStandingsMenu_New, 0,
    (void *)SeasonTeamStatsMenu_New, 0, (void *)HeadToHeadMenu_New, 0, (void *)LeagueStandingsMenu_New, 0, (void *)SeasonBracketViewMenu_New,
    0, (void *)TeamPlayerStatsMenu_New, 0, (void *)SeasonRosterNewsMenu_New, 0,
    (void *)PlayerRankingsMenu_OpenWithPreset, 0, (void *)SeasonTeamHistoryMenu_New, 0, (void *)YearStatsMenu_New,
    0, (void *)SeasonRecordBookMenu_New, 0, (void *)CareerRecordBookMenu_New, 0, (void *)WeeklyAwardsMenu_New, 0,
    (void *)SearchCategoryMenu_New, 0, (void *)AllStarVoteMenu_New, 0, (void *)fn_1_5D9D88, 0, (void *)AllStarVoteMenu_New, 0,
    (void *)SeasonAwardsMenu_New, 0, (void *)SeasonLeadersMenu_New, 0, (void *)SeasonItemCountsMenu_New, 0,
    (void *)LevelsMenu_New, 0, (void *)fn_1_664484, 0, (void *)SeasonPlayerEditSelectMenu_New, 0,
    (void *)SeasonPlayerNameMenu_New, 0, (void *)SeasonPlayerVoiceMenu_New, 0, (void *)SeasonTeamVoiceMenu_New, 0,
    (void *)SeasonUniformNumberMenu_New, 0, (void *)SeasonRolesMenu_New, 0, (void *)SeasonPitcherRoleMenu_New, 0,
    (void *)SeasonFielderRoleMenu_New, 0, (void *)SeasonStrategyMenu_New, 0, (void *)SeasonBattingOrderMenu_New, 0,
    (void *)SeasonSecondOrderMenu_New, 0, (void *)SeasonTurnMenu_New, 0, (void *)TradeTeamMenu_New, 0,
    (void *)TradePlayerMenu_New, 0, (void *)TradeProposalMenu_New, 0, (void *)OutgoingTradeMenu_New, 0,
    (void *)IncomingTradeMenu_New, 0, (void *)SeasonSigningMenu_New, 0, (void *)ReleaseMenu_New, 0,
    (void *)SeasonCreatedPlayerMenu_New, 0, (void *)SeasonTabbedReportMenu_New, 0, (void *)MonthlyResultsMenu_New, 0,
    (void *)AnnualResultsMenu_New, 0, (void *)SeasonShop_New, 0, (void *)SeasonFieldViewMenu_New, 0, (void *)SeasonGrowthMenu_New, 0,
    (void *)SeasonSystemMenu_New, 0, (void *)SeasonContinueMenu_New, 0, (void *)SeasonArrangeSaveMenu_New, 0,
    (void *)ArrangeExport_New, 0, (void *)SeasonMapMenu_New, 0, (void *)SeasonPlayerSearchMenu_New, 0,
    (void *)AbilitySearchMenu_New, 0, (void *)SeasonNameSearchMenu_New, 0, (void *)SeasonSearchResultsMenu_New, 0,
    (void *)SeasonOptionsMenu_Open, 0, (void *)SeasonOfficeReportMenu_New, 0, (void *)SeasonPointsScreen_New, 0,
    (void *)SeasonTextRoll_New, 0, (void *)fn_1_64A25C, 0, (void *)SeasonArrangeExportMenu_New, 0,
    (void *)SeasonExportSlotMenu_New, 0, (void *)SeasonAlternateSystemMenu_New, 0, (void *)SuccessOrderMenu_New, 0,
    (void *)SuccessFielderMenu_New, 0, (void *)SuccessPitcherMenu_New, 0, (void *)SuccessPreMatchMenu_New, 0,
    (void *)SuccessPoints_New, 0, (void *)LifeCareerCheck_New, 0, (void *)LifePastCheck_New, 0,
    (void *)LifeOpeningMovie_New, 0, (void *)LifeMenu_New, 0, (void *)LifeMenu_New, 0, (void *)LifeStartMenu_New, 0,
    (void *)LifeCreatedPlayerMenu_New, 0, (void *)LifeRealPlayerMenu_New, 0, (void *)LifeLooksEditor_New, 0,
    (void *)LifePlayerSheetMenu_New, 0, (void *)LifeMarriageMenu_New, 0, (void *)LifeFamilyMenu_New, 0,
    (void *)LifeOptionsMenu_New, 0, (void *)LifeMenu_New, 0, (void *)LifePlayerNameMenu_New, 0, (void *)LifeFamilyNameMenu_New,
    0, (void *)LifeVoiceMenu_New, 0, (void *)LifeTeamSelectMenu_New, 0, (void *)LifeCareerStart_New, 0, (void *)LifeDayStart_New, 0,
    (void *)LifeDayEnd_New, 0, (void *)LifeMenu_New, 0, (void *)LifeDayChangeScreen_New, 0,
    (void *)LifeOtherDayGamesMenu_New, 0, (void *)LifeDayGamesMenu_New, 0, (void *)LifePlayoffOtherDayMenu_New, 0,
    (void *)LifePlayoffDayMenu_New, 0, (void *)LifeCalendarMenu_New, 0, (void *)LifeSkipDaysScreen_New, 0,
    (void *)LifePlayoffSkipMenu_New, 0, (void *)LifePhoneMenu_New, 0, (void *)LifeCareerSheetMenu_New, 0,
    (void *)LifeRecordsMenu_New, 0, (void *)LifeShop_New, 0, (void *)LifeItemsMenu_New, 0, (void *)LifeBattingStatsMenu_New,
    0, (void *)LifeBatterStatsMenu_New, 0, (void *)LifePitchingStatsMenu_New, 0, (void *)LifePitcherStatsMenu_New,
    0, (void *)LifeOptionsMenu_New, 0, (void *)LifeMenu_New, 0, (void *)LifeTalkScreen_New, 0,
    (void *)LifeNightTalkScreen_New, 0, (void *)LifeFadedTalkScreen_New, 0, (void *)DayEventScreen_New, 0,
    (void *)LifePracticeMenu_New, 0, (void *)LifeSaveMenu_New, 0, (void *)LifeLoadMenu_New, 0,
    (void *)LifeRankingsMenu_New, 0, (void *)LeagueRecordsMenu_New, 0, (void *)LifeRecordBookMenu_New, 0,
    (void *)SeasonStandingsMenu_New, 0, (void *)SeasonTeamStatsMenu_New, 0, (void *)HeadToHeadMenu_New, 0,
    (void *)LeagueStandingsMenu_New, 0, (void *)LifeBracketMenu_New, 0, (void *)LifeTeamStatsMenu_New, 0,
    (void *)SeasonRosterNewsMenu_New, 0, (void *)WeeklyAwardsMenu_New, 0, (void *)SearchCategoryMenu_New, 0,
    (void *)AllStarVoteMenu_New, 0, (void *)fn_1_5D9D88, 0, (void *)SeasonAwardsMenu_New, 0, (void *)SeasonLeadersMenu_New,
    0, (void *)LifeTitlesMenu_New, 0, (void *)LifeHistoryMenu_New, 0, (void *)LifeRumorsMenu_New, 0, (void *)LifeGoalsMenu_New, 0,
    (void *)LifeProfileMenu_New, 0, (void *)LifePropertyMenu_New, 0, (void *)LifeContactMenu_New, 0,
    (void *)LifeAbilityMenu_New, 0, (void *)LifeSkillMenu_New, 0, (void *)LifeAbilityHistoryMenu_New, 0, (void *)LifeAlbumMenu_New,
    0, (void *)LifeMenu_New, 0, (void *)LifePastPlayerMenu_New, 0, (void *)LifeProfileMenu_New, 0, (void *)LifeHistoryMenu_New, 0,
    (void *)LifeSkillMenu_New, 0, (void *)LifeRumorsMenu_New, 0, (void *)LifeGoalsMenu_New, 0, (void *)LifeAbilityHistoryMenu_New, 0,
    (void *)LifeTitlesMenu_New, 0, (void *)LifeKeepCareerMenu_New, 0, (void *)LifeMatchSetup_New, 0,
    (void *)LifeOrderMenu_New, 0, (void *)LifePreMatchMenu_New, 0, (void *)LifeMatchEnd_New, 0,
    (void *)LifeMatchResult_New, 0, (void *)LifeReviewScene_New, 0, (void *)LifePasswordMenu_New, 0,
    (void *)LifeBabyNameMenu_New, 0, (void *)LifeCareerRoll_New, 0, (void *)CreditsScreen_New, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, (void *)Success_NewScene, 0, 0, 0, 0, 0, 0, 0
};
void *lbl_1_data_15A78[3] = { 0, 0, (void *)fn_1_D8D34 };
void *lbl_1_data_15A84[3] = { 0, 0, (void *)fn_1_D95F0 };
void *lbl_1_data_15A90[3] = { 0, 0, (void *)fn_1_D8E30 };
void *lbl_1_data_15A9C[3] = { 0, 0, (void *)fn_1_D9564 };
void *lbl_1_data_15AA8[3] = { 0, 0, (void *)fn_1_D8F2C };
void *lbl_1_data_15AB4[3] = { 0, 0, (void *)fn_1_D94D8 };
void *lbl_1_data_15AC0[3] = { 0, 0, (void *)fn_1_D9028 };
void *lbl_1_data_15ACC[3] = { 0, 0, (void *)fn_1_D944C };
void *lbl_1_data_15AD8[3] = { 0, 0, (void *)fn_1_D9124 };
void *lbl_1_data_15AE4[3] = { 0, 0, (void *)fn_1_D93C0 };
void *lbl_1_data_15AF0[3] = { 0, 0, (void *)fn_1_D9220 };
void *lbl_1_data_15AFC[3] = { 0, 0, (void *)fn_1_D931C };

extern void CursorMap_Destroy(void);
extern void MiiSlot_Destroy(void);
extern void SceneList_Destroy(void);
extern void SceneList_DestroyEnd(void);
extern void Scene_CloseManager(void);
extern void Scene_DestroyManager(void);
extern void Scene_DrawManager(void);
extern void Scene_SetupManagerView(void);
extern void Scene_UpdateManager(void);
extern void fn_1_DA150(void);
extern void fn_1_DAA8C(void);
extern void fn_1_DAA94(void);
extern void UpdateTask_TryCast(void);
void *lbl_1_data_15B08[8] = {
    0, 0, (void *)Scene_DestroyManager, (void *)UpdateTask_TryCast, (void *)Scene_DrawManager, (void *)Scene_UpdateManager,
    (void *)Scene_CloseManager, (void *)Scene_SetupManagerView
};
void *lbl_1_data_15B28[4] = { 0, 0, (void *)SceneList_Destroy, 0 };
void *lbl_1_data_15B38[6] = {
    0, 0, (void *)SceneList_DestroyEnd, (void *)fn_1_DAA8C, (void *)fn_1_DAA94, (void *)fn_1_DA150
};
#pragma explicit_zero_data on
s32 lbl_1_data_15B50[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
void *lbl_1_data_15B68[4] = { 0, 0, (void *)CursorMap_Destroy, 0 };
void *lbl_1_data_15B78[4] = { 0, 0, (void *)MiiSlot_Destroy, 0 };
