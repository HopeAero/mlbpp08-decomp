/* Functions of src/game/match/at_bat/batter_ability.c that other files use. */
#ifndef GAME_MATCH_AT_BAT_BATTER_ABILITY_H
#define GAME_MATCH_AT_BAT_BATTER_ABILITY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void Batter_CalcPowerAndContact(void);
u8 Math_ClampToU8(s32);
u16 Math_ClampToU16(s32);

#ifdef __cplusplus
}
#endif

#endif
