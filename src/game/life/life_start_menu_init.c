// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"
#pragma cplusplus on
static s32 s_140F90 = 0x00000F6D;
static s32 s_140F94 = 0x00000F9A;
static s32 s_140F98 = 0x000010B7;
struct S140FA0 {
    s32 f0;
    s32 f4;
    s32 a;
    s32 b;
    s32 c;
    s32 f14;
};
static S140FA0 g_140FA0 = { FILE_env_common, FILE_env_menu_common, 0, 0, 0, 0 };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeStartMenu_InitStatics(void) {
    g_140FA0.a = s_140F90;
    g_140FA0.b = s_140F94;
    g_140FA0.c = s_140F98;
}
#pragma cplusplus reset
__declspec(section ".ctors") static void (*const fn_1_4DC390_ctor)(void) = LifeStartMenu_InitStatics;
