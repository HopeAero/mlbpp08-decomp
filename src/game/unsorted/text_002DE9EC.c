// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

extern u32 lbl_1_bss_F97C[];
extern u32 lbl_1_bss_F970[];
extern void Player_Create(void *);
extern void Player_Destroy(void);
extern void __register_global_object(void *, void *, void *);
void fn_1_2DE9EC(void) {
    Player_Create(((u8 *)lbl_1_bss_F97C));
    __register_global_object(((u8 *)lbl_1_bss_F97C), Player_Destroy, ((u8 *)lbl_1_bss_F970));
}

u32 lbl_1_bss_F97C[57];
u32 lbl_1_bss_F970[3];
__declspec(section ".ctors") static void (*const fn_1_2DE9EC_ctor)(void) = fn_1_2DE9EC;
