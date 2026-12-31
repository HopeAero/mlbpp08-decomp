/* Functions of src/game/menu/ability_plate.c and src/game/menu/ability_plate_2.c that other files use. */
#ifndef GAME_MENU_ABILITY_PLATE_H
#define GAME_MENU_ABILITY_PLATE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AbilityPlate_Create(void *);
s32 fn_1_232F80(void *);
void *fn_1_232F88(void *);
void *AbilityPlate_GetNamePicture(void *);
u32 Stadium_GetDimensionKind(s32);
u16 Stadium_GetLeftFieldDistance(s32, s32);
u16 Stadium_GetLeftCenterDistance(s32, s32);
u16 Stadium_GetCenterFieldDistance(s32, s32);
u16 Stadium_GetRightCenterDistance(s32, s32);
u16 Stadium_GetRightFieldDistance(s32, s32);
void *StadiumPicture_New(void *);
void *Announcer_Create(void);
void *Announcer_Get(void);
void ClippedParts_ClearPlace(s32 *);
void ClippedParts_SetPlace(s32 *, s32 *);
s32 *ClippedParts_GetEntry(void *);
void ClippedParts_MoveNext(s32 *, s32 *, s32);
s32 fn_1_2328A4(s32 *);
s32 fn_1_2328AC(void *);
void *fn_1_2328B4(void *);
s32 fn_1_2328BC(s32 *);
s32 fn_1_2328C4(void *);
void *fn_1_2328CC(void *);
void *SlidePieces_DestroyLink(void *, s32);
void *ClippedParts_DestroyLink(void *, s32);
void *AbilityPlate_New(void *);
void StadiumPicture_Show(void *, s32, s32);
void *Layout_ResolveRows(s32, u32);
s32 Team_GetHomeStadium(s32);

#ifdef __cplusplus
}
#endif

#endif
