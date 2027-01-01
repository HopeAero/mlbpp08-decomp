// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "engine/file/files.h"
#pragma cplusplus on
static s32 s1_135138 = FILE_mylife_opening_family;
static s32 s2_13513C = 0x103c;
static s32 s3_135140 = 0x456;
struct S135144 {
    u32 f0, f4, f8;
    s32 a, b, c, d;
};
static S135144 g135144 = { FILE_env_common, FILE_env_keyboard, FILE_env_nameentry, 0, 0, 0, 0 };
extern "C" void LifeFamilyNameMenu_InitStatics(void);
__declspec(section ".ctors") static void (*const fn_1_425B6C_ctor)(void) = LifeFamilyNameMenu_InitStatics;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void LifeFamilyNameMenu_InitStatics(void) {
    g135144.a = s1_135138;
    g135144.b = s2_13513C;
    g135144.c = s3_135140;
}
#pragma cplusplus reset
