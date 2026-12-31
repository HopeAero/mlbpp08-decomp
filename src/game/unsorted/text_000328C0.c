// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
extern u32 gKeptArrangeTeam[];
extern u32 lbl_1_bss_4B40[];
extern void KeptTeam_Create(void *);
extern void KeptTeam_Destroy(void);
extern void __register_global_object(void *, void *, void *);

void fn_1_328C0(void) {
    KeptTeam_Create(((u8 *)gKeptArrangeTeam));
    __register_global_object(((u8 *)gKeptArrangeTeam), KeptTeam_Destroy, ((u8 *)lbl_1_bss_4B40));
}

u32 lbl_1_bss_6F58[4];
u32 gKeptArrangeTeam[2306];
u32 lbl_1_bss_4B40[4];
__declspec(section ".ctors") static void (*const fn_1_328C0_ctor)(void) = fn_1_328C0;
