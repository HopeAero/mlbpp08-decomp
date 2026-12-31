// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern void *gSearchedPlayers[];
extern void *lbl_1_data_3980[];
extern u8 lbl_1_bss_6F78[];
extern void SearchedPlayers_Destroy(void *, s32);
extern void *__register_global_object(void *, void *, void *);
void fn_1_3ABC8(void) {
    gSearchedPlayers[0] = ((u8 *)lbl_1_data_3980);
    gSearchedPlayers[1] = 0;
    __register_global_object(gSearchedPlayers, SearchedPlayers_Destroy, lbl_1_bss_6F78);
}
__declspec(section ".ctors") static void (*const fn_1_3ABC8_ctor)(void) = fn_1_3ABC8;

void *lbl_1_data_3980[4] = { 0, 0, (void *)SearchedPlayers_Destroy, 0 };
