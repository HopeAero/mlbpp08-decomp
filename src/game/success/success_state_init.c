// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern u8 lbl_1_bss_BA58[];
extern u8 lbl_1_bss_BA48[];
extern void Player_ClearAbilities(void *);
extern void SuccessMate_Create(void);
extern void SuccessMate_Destroy(void);
extern void SuccessState_Destroy(void);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void __register_global_object(void *, void *, void *);
void fn_1_22B43C(void) {
    Player_ClearAbilities(lbl_1_bss_BA58 + 0x7C);
    __construct_array(lbl_1_bss_BA58 + 0x17C, SuccessMate_Create, SuccessMate_Destroy, 0x104, 0x28);
    __register_global_object(lbl_1_bss_BA58, SuccessState_Destroy, lbl_1_bss_BA48);
}
__declspec(section ".ctors") static void (*const fn_1_22B43C_ctor)(void) = fn_1_22B43C;
