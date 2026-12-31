/* Functions of src/game/model/plate_group.c that other files use. */
#ifndef GAME_MODEL_PLATE_GROUP_H
#define GAME_MODEL_PLATE_GROUP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *PlateGroup_Create(void *);
void PlateGroup_GetBatter(void);
void *PlateGroup_GetPitcher(void *);
void *PlateGroup_GetCatcher(void *);
void *PlateGroup_GetUmpire(void *);
void *PlateGroup_GetPitcherAnim(void *);
void PlateGroup_PlaceBatter(u8 *);
void PlateGroup_PlacePitcher(u8 *);
s8 Player_HasSprayHitterTrait(void *);
u8 fn_1_17C268(void);
u8 Match_GetBattingPlayer(void);
s8 Player_GetBuntTrait(void *);
f32 PitcherAnim_GetReleaseFrame(void *);
s32 PlateGroup_Init(void *, void *);
s32 PlateGroup_GetWindupKind(void *);

#ifdef __cplusplus
}
#endif

#endif
