/* Functions of src/game/stadium/lens_flare.c that other files use. */
#ifndef GAME_STADIUM_LENS_FLARE_H
#define GAME_STADIUM_LENS_FLARE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DodgerStadium_Open(s32, s32, s32);
void *LensFlare_Destroy(void *, s32);
s32 LensFlare_Open(s32, s32);
void LensFlare_Show(u8 *, s32);
void LensFlare_Place(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
