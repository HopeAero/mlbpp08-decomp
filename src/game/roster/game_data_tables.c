/* GameData. Code from 0x3397A4 to 0x339924 of ovl_main. */
#include "common.h"
#include "engine/file/file_data.h"
#include "engine/file/files.h"
#include "game/menu/display_style_menu.h"

/* The tables of the game's own players, teams and lineups, inside the file game_data. */
#pragma cplusplus on
extern "C" {
void *lbl_1_bss_13428;     /* the players */
void *gGameRecordsFrom5001;
void *gGameRecordsFrom5321;
void *lbl_1_bss_13434;     /* the teams */
void *gGameArrangeTeams;
void *lbl_1_bss_1343C;     /* the free agents */
void *gGameLineups;
void *gGameArrangeLineups;

extern u8 *gGameData;
void PlayerTable_SetMainTable(void *, s32, s32);
void Roster_SetTeamTable(void *, s32, s32, s32);
void Roster_SetFreeAgentTable(void *, s32);

/* Finds the tables in the file and gives them to the code that looks for players, teams and lineups. */
void GameData_ConnectTables(void) {
    lbl_1_bss_13428 = gGameData + FileData_GetOffset(FILE_game_data, 0x40000020);
    gGameRecordsFrom5321 = gGameData + FileData_GetOffset(FILE_game_data, 0x40037DE0);
    lbl_1_bss_13434 = gGameData + FileData_GetOffset(FILE_game_data, 0x400416A0);
    lbl_1_bss_1343C = gGameData + FileData_GetOffset(FILE_game_data, 0x40041060);
    gGameLineups = gGameData + FileData_GetOffset(FILE_game_data, 0x40040760);
    PlayerTable_SetMainTable(lbl_1_bss_13428, 0xB0, 0);
    PlayerTable_SetRecordsFrom5001((u32)gGameRecordsFrom5001);
    PlayerTable_SetRecordsFrom5321((u32)gGameRecordsFrom5321);
    Roster_SetTeamTable(lbl_1_bss_13434, 8, 0x28, 0);
    Roster_SetArrangeTable(gGameArrangeTeams);
    Roster_SetFreeAgentTable(lbl_1_bss_1343C, 0xC8);
    Lineup_SetTeamTable(gGameLineups, 0x48, 0);
    Lineup_SetArrangeTable(gGameArrangeLineups);
}

/* Forgets the tables. */
void GameData_DisconnectTables(void) {
    PlayerTable_ClearTables();
    Roster_ClearTables();
    Lineup_ClearTables();
    lbl_1_bss_13428 = 0;
    gGameRecordsFrom5001 = 0;
    gGameRecordsFrom5321 = 0;
    lbl_1_bss_13434 = 0;
    gGameArrangeTeams = 0;
    lbl_1_bss_1343C = 0;
    gGameLineups = 0;
    gGameArrangeLineups = 0;
}
}
#pragma cplusplus reset
