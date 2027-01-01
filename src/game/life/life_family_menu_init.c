// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"

// The texture ids are separate variables; the static initialiser copies them into the list.
static u32 idA134E30 = FILE_mylife_opening_family;
static u32 idB134E34 = FILE_mylife_opening_family_list;
static u32 idC134E38 = FILE_mylife_opening_family_wifef;
static u32 idD134E3C = FILE_mylife_opening_family_birth;
static u32 idE134E40 = FILE_mylife_chara;
static u32 idF134E44 = FILE_env_fast;
static u32 idG134E48 = FILE_mylife_pawa_code;
static u32 idH134E4C = FILE_fiction_name;
static u32 idList134E50[11] = { FILE_env_common, FILE_env_menu_common };

#pragma push
#pragma opt_propagation on
void LifeFamilyMenu_InitStatics(void) {
    idList134E50[2] = idH134E4C;
    idList134E50[3] = idA134E30;
    idList134E50[4] = idB134E34;
    idList134E50[5] = idC134E38;
    idList134E50[6] = idD134E3C;
    idList134E50[7] = idE134E40;
    idList134E50[8] = idF134E44;
    idList134E50[9] = idG134E48;
}
#pragma pop
__declspec(section ".ctors") static void (*const fn_1_421114_ctor)(void) = LifeFamilyMenu_InitStatics;
