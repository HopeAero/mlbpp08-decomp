// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"

// The texture ids are separate variables (life/life_past_player_menu.c reads them one by one); the static
// initialiser copies them into the list handed to Scene_SetFiles.
static u32 idA134750 = FILE_mylife_directory_main;
static u32 idB134754 = FILE_mylife_directory_menu;
static u32 idC134758 = FILE_mylife_directory_file;
static u32 idD13475C = FILE_mylife_com_profile;
static u32 idE134760 = FILE_env_team_logo;
static u32 idF134764 = FILE_env_team_logo_bg;
static u32 idG134768 = FILE_mylife_common_text_frame;
static u32 idH13476C = FILE_mylife_pawa_code;
static u32 idList134770[11] = { FILE_env_common, FILE_env_menu_common };

#pragma cplusplus on
#pragma push
#pragma optimization_level 4
#pragma peephole on
extern "C" void LifePastPlayerMenu_InitStatics(void) {
    idList134770[2] = idA134750;
    idList134770[3] = idB134754;
    idList134770[4] = idC134758;
    idList134770[5] = idD13475C;
    idList134770[6] = idE134760;
    idList134770[7] = idF134764;
    idList134770[8] = idG134768;
    idList134770[9] = idH13476C;
}
__declspec(section ".ctors") static void (*const fn_1_4188EC_ctor)(void) = LifePastPlayerMenu_InitStatics;
#pragma pop
#pragma cplusplus reset
