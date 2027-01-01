// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/edit/form_menu.h"
#include "game/match/match_task.h"

#pragma cplusplus on
struct MatchupList { u8 data[0xA0]; };
struct ListRegistration { u8 data[0x10]; };

ListRegistration lbl_1_bss_1DCC8;
MatchupList lbl_1_bss_1DCD8;
static ListRegistration secondRegistration;
MatchupList lbl_1_bss_1DD88;
static ListRegistration thirdRegistration;
MatchupList lbl_1_bss_1DE38;
static ListRegistration fourthRegistration;
u32 lbl_1_bss_1DEE8[42];

extern "C" void LifeMatchups_InitStatics(void) {
    ListRegistration *firstRegistration = &lbl_1_bss_1DCC8;
    IdList_Create(&lbl_1_bss_1DCD8);
    __register_global_object(&lbl_1_bss_1DCD8, IdList_Destroy, firstRegistration);
    IdList_Create(&lbl_1_bss_1DD88);
    __register_global_object(&lbl_1_bss_1DD88, IdList_Destroy, &secondRegistration);
    IdList_Create(&lbl_1_bss_1DE38);
    __register_global_object(&lbl_1_bss_1DE38, IdList_Destroy, &thirdRegistration);
    IdList_Create(&lbl_1_bss_1DEE8);
    __register_global_object(&lbl_1_bss_1DEE8, IdList_Destroy, &fourthRegistration);
}

#pragma force_active on
__declspec(section ".ctors") static void (*const LifeMatchups_ctor)(void) = LifeMatchups_InitStatics;
#pragma force_active reset
#pragma cplusplus reset
