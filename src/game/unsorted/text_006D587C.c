// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern void __construct_array(void *, void *, void *, s32, s32);
extern void ExtraItem_Clear(void);
extern u8 gShopItemTable[];
void fn_1_6D587C(void) {
    __construct_array(gShopItemTable, ExtraItem_Clear, 0, 0x18, 0x16F);
}
__declspec(section ".ctors") static void (*const fn_1_6D587C_ctor)(void) = fn_1_6D587C;
