// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/condition_pool.h"
#include "game/match/match_task.h"

#pragma cplusplus on
static u8 lbl_1_bss_1EDC0[16];
u8 gPlayerConditions[16];
static u8 lbl_1_bss_1EDE0[16];
u8 gFreeConditions[32];
extern "C" void ConditionMap_InitStatics(void) {
    ConditionMap_Create(gPlayerConditions);
    __register_global_object(gPlayerConditions, ConditionMap_Destroy, lbl_1_bss_1EDC0);
    ConditionPool_Create(gFreeConditions);
    __register_global_object(gFreeConditions, ConditionPool_Destroy, lbl_1_bss_1EDE0);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_5B8634_ctor)(void) = ConditionMap_InitStatics;
#pragma force_active reset
#pragma cplusplus reset

