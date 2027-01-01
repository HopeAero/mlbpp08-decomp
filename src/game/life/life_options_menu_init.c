// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"
#pragma cplusplus on
static s32 s_138738 = FILE_mylife_system_option;
static s32 s_13873C = FILE_mylife_pawa_code;
static s32 s_138740 = FILE_mylife_common_text_frame;
struct S138748 {
    s32 f0;
    s32 f4;
    s32 a;
    s32 b;
    s32 c;
    s32 f14;
};
static S138748 g_138748 = { FILE_env_common, FILE_env_menu_common, 0, 0, 0, 0 };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeOptionsMenu_InitStatics(void) {
    g_138748.a = s_138738;
    g_138748.b = s_13873C;
    g_138748.c = s_138740;
}
#pragma cplusplus reset
__declspec(section ".ctors") static void (*const fn_1_4542C4_ctor)(void) = LifeOptionsMenu_InitStatics;
