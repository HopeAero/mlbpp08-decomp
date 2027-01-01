/* The conditions of the players, and the ones that are free, made when the game starts. */
#include "common.h"
#include "game/season/condition_and_rotation.h"
#include "game/season/condition_pool.h"
#include "game/match/match_task.h"

#pragma cplusplus on
static u8 lbl_1_bss_1EDC0[16];
u8 gPlayerConditions[16];
static u8 lbl_1_bss_1EDE0[16];
u8 gFreeConditions[0x1620]; /* ConditionPool: 64 conditions, and its table of methods at 0x161C */
/* Nothing reads these 0x20 bytes, but they are here: the next original file starts after them. They may be the end of the
   pool, or a third object with its record, like the two above, of a function that the game does not have. */
#pragma force_active on
u8 lbl_1_bss_20410[0x20];
#pragma force_active reset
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

