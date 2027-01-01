// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/2d/update_task.h"
#include "game/match/batting_box_score.h"
#include "game/match/box_score.h"
#include "game/match/game_summary.h"
#include "game/match/hud/formation_menu.h"
#include "game/match/match_batted_ball_menu.h"
#include "game/match/menu/bullpen_menu.h"
#include "game/match/menu/match_lineup_menu.h"
#include "game/match/menu/match_pitchers_menu.h"
#include "game/match/menu/match_sub_menu.h"
#include "game/match/menu/offense_row.h"
#include "game/match/menu/pinch_hitter_menu.h"
#include "game/match/menu/pinch_runner_menu.h"
#include "game/match/pitch_plot_result.h"
#include "game/match/pitch_result.h"
#include "game/match/pitch_zone_result.h"
#include "game/match/state/demo_match.h"
#include "game/arrange/arrange_teams_menu.h"
#include "game/arrange/batting_order_menu.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/arrange/home_stadium_menu.h"
#include "game/arrange/initial_menu.h"
#include "game/arrange/logo_letters.h"
#include "game/arrange/logo_text_menu.h"
#include "game/arrange/original_team_menu.h"
#include "game/arrange/pitcher_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/arrange/strategy_menu.h"
#include "game/arrange/strength_chart.h"
#include "game/arrange/team_mark.h"
#include "game/arrange/team_strength_menu.h"
#include "game/arrange/uniform_editor.h"
#include "game/edit/edit_ability_menu.h"
#include "game/edit/edit_form_menu.h"
#include "game/edit/edit_number_menu.h"
#include "game/edit/edit_trait_menu.h"
#include "game/edit/player_editor.h"
#include "game/edit/stats_edit_menu.h"
#include "game/edit/stats_edit_select_menu.h"
#include "game/home_run/home_run_menu.h"
#include "game/home_run/home_run_mode.h"
#include "game/home_run/home_run_player_menu.h"
#include "game/home_run/home_run_points_screen.h"
#include "game/home_run/home_run_record_menu.h"
#include "game/home_run/home_run_stadium_menu.h"
#include "game/league/league_flow.h"
#include "game/league/league_info_menus.h"
#include "game/league/league_match_card.h"
#include "game/league/league_options_menu.h"
#include "game/league/league_schedule_menu.h"
#include "game/league/league_setup_menu.h"
#include "game/league/league_stats_menu.h"
#include "game/league/league_tables_menu.h"
#include "game/league/league_team_entry_menu.h"
#include "game/league/league_team_figures_menu.h"
#include "game/league/league_team_menus.h"
#include "game/life/life_ability_history_menu.h"
#include "game/life/life_ability_menu.h"
#include "game/life/life_batting_stats_menu.h"
#include "game/life/life_calendar_and_name_menus.h"
#include "game/life/life_career_roll.h"
#include "game/life/life_career_sheet_menu.h"
#include "game/life/life_created_player_menu.h"
#include "game/life/life_day_scenes.h"
#include "game/life/life_family_menu.h"
#include "game/life/life_family_name_menu.h"
#include "game/life/life_goals_menu.h"
#include "game/life/life_history_menu.h"
#include "game/life/life_items_menu.h"
#include "game/life/life_keep_career_menu.h"
#include "game/life/life_marriage_menu.h"
#include "game/life/life_menu.h"
#include "game/life/life_options_menu.h"
#include "game/life/life_past_player_menu.h"
#include "game/life/life_people.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_pitching_stats_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_player_sheet_menu.h"
#include "game/life/life_playoff_menus.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_profile_menu.h"
#include "game/life/life_real_player_menu.h"
#include "game/life/life_save_menu.h"
#include "game/life/life_shop_menu.h"
#include "game/life/life_skill_menu.h"
#include "game/life/life_start_menu.h"
#include "game/life/life_talk_screen.h"
#include "game/life/life_talk_stage.h"
#include "game/life/life_team_select_menu.h"
#include "game/menu/boot_scene.h"
#include "game/menu/card_player_menu.h"
#include "game/menu/card_team_menu.h"
#include "game/menu/control_menu.h"
#include "game/menu/exhibition_options_menu.h"
#include "game/menu/fielder_menu.h"
#include "game/menu/lineup_menu.h"
#include "game/menu/logo_scene.h"
#include "game/menu/main_menu.h"
#include "game/menu/match_options_menu.h"
#include "game/menu/minor_fielder_menu.h"
#include "game/menu/minor_pitcher_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/opening_movie_scene.h"
#include "game/menu/order_menu.h"
#include "game/menu/remote_guide.h"
#include "game/menu/rules_menu.h"
#include "game/menu/shop_cart.h"
#include "game/menu/shop_item_rows.h"
#include "game/menu/stadium_select_menu.h"
#include "game/menu/team_setup_scene.h"
#include "game/mii/mii.h"
#include "game/mii/mii_team.h"
#include "game/practice/practice_batter_menu.h"
#include "game/practice/practice_course_menu.h"
#include "game/practice/practice_defense_menu.h"
#include "game/practice/practice_menu.h"
#include "game/practice/practice_order_menu.h"
#include "game/practice/practice_pitcher_menu.h"
#include "game/practice/practice_pitching_menu.h"
#include "game/practice/practice_team_menu.h"
#include "game/profile/profile_batting_menu.h"
#include "game/profile/profile_fielder_record_menu.h"
#include "game/profile/profile_main_menu.h"
#include "game/profile/profile_memorial_menu.h"
#include "game/profile/profile_records_menu.h"
#include "game/profile/profile_remote_menu.h"
#include "game/profile/profile_team_count_menu.h"
#include "game/profile/profile_win_loss_menu.h"
#include "game/roster/packed_player.h"
#include "game/roster/player_table.h"
#include "game/save/data_menu.h"
#include "game/save/password_input_menu.h"
#include "game/save/password_players_menu.h"
#include "game/save/player_move_menu.h"
#include "game/save/saved_player_browser.h"
#include "game/save/team_move_menu.h"
#include "game/season/day_work.h"
#include "game/season/menu/career_record_book_menu.h"
#include "game/season/menu/custom_league_menu.h"
#include "game/season/menu/draft_menu.h"
#include "game/season/menu/draft_roster_summary_menu.h"
#include "game/season/menu/dream_draft_menu.h"
#include "game/season/menu/expansion_menu.h"
#include "game/season/menu/free_agent_menu.h"
#include "game/season/menu/league_records_menu.h"
#include "game/season/menu/player_rankings_menu.h"
#include "game/season/menu/renewal_menu.h"
#include "game/season/menu/season_arrange_save_menu.h"
#include "game/season/menu/player_search_results_menu.h"
#include "game/season/menu/season_field_view_menu.h"
#include "game/season/menu/season_growth_menu.h"
#include "game/season/menu/season_ending.h"
#include "game/season/menu/season_commemoration_room_menu.h"
#include "game/season/menu/season_leaders_menu.h"
#include "game/season/menu/season_lineup_menus.h"
#include "game/season/menu/season_match_points_menu.h"
#include "game/season/menu/season_name_search_menu.h"
#include "game/season/menu/season_options_menu.h"
#include "game/season/menu/season_player_edit.h"
#include "game/season/menu/season_player_edit_select_menu.h"
#include "game/season/menu/season_roster_move_menu.h"
#include "game/season/menu/season_roster_news_menu.h"
#include "game/season/menu/season_setup_menu.h"
#include "game/season/menu/season_standings_menu.h"
#include "game/season/menu/season_system_menu.h"
#include "game/season/menu/season_team_history_menu.h"
#include "game/season/menu/season_team_stats_menu.h"
#include "game/season/menu/season_team_voice_menu.h"
#include "game/season/menu/season_uniform_number_menu.h"
#include "game/season/menu/shared_screens.h"
#include "game/season/menu/skip_days_menu.h"
#include "game/season/menu/team_entry_menu.h"
#include "game/season/menu/team_player_stats_menu.h"
#include "game/season/menu/trade_player_menu.h"
#include "game/season/menu/trade_proposal_menu.h"
#include "game/season/menu/trade_team_menu.h"
#include "game/season/menu/weekly_awards_menu.h"
#include "game/season/menu/year_stats_menu.h"
#include "game/sound/voice_team_menu.h"
#include "game/success/success.h"
#include "game/success/success_match.h"
#include "game/system/file_set.h"
#include "game/system/mode_checks_and_memory.h"
#include "game/ui/credits_build.h"
#include "game/ui/picture_model.h"
#include "game/ui/scroll_window.h"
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
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_D967C_ctor)(void) = fn_1_D967C;
#pragma force_active reset
#pragma cplusplus reset

extern void fn_1_75E9FC(void);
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
    (void *)SeasonAwardsMenu_New, 0, (void *)SeasonLeadersMenu_New, 0, (void *)SeasonCommemorationRoomMenu_New, 0,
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
    (void *)SeasonOptionsMenu_Open, 0, (void *)SeasonHelpMenu_New, 0, (void *)SeasonPointsScreen_New, 0,
    (void *)SeasonEnding_New, 0, (void *)fn_1_64A25C, 0, (void *)SeasonArrangeExportMenu_New, 0,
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

extern void SceneList_DestroyEnd(void);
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
