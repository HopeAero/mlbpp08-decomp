/* Functions of src/game/mii/mii_teams.c that other files use. */
#ifndef GAME_MII_MII_TEAMS_H
#define GAME_MII_MII_TEAMS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MiiTeams_GetBuilder(void);
s32 MiiTeams_GetDefaultMii(void *, s32);
void MiiTeams_StartBuilding(void *);
s32 MiiTeams_IsDone(void *);
u16 MiiTeams_GetMiiIndex(void *, s32, s32);
f32 Model_GetRoundShadowOpacity(void);
void *Model_Create(void *);
void *Model_Destroy(void *, s32);
void Model_ShowBody(u8 *, s32);
void Model_ShowHeadgear(u8 *, s32);
void Model_SetSpecialHead(u8 *, s32);
void Model_ShowMiiFace(u8 *, s32);
void Model_ShowSpecialMask(u8 *, s32);
void Model_ShowRightHand(u8 *, s32);
void Model_ShowLeftHand(u8 *, s32);
void Model_ShowChestPiece(u8 *, s32);
void Model_ShowHair(u8 *, s32, s32);
void Model_ShowBeard(u8 *, s32);
void Model_ShowGlasses(u8 *, s32);
void Model_ShowRightEarring(u8 *, s32);
void Model_ShowLeftEarring(u8 *, s32);
void Model_ShowShadow(u8 *, u8);
u8 Model_IsShadowShown(u8 *);
void Model_SetShadowHeight(f32 *, f32);
f32 Model_GetShadowHeight(f32 *);
void Model_SetShiny(void *, s32);
s32 Model_RefreshShine(void *);
void *MiiTeams_GetMiiSource(void *, s32, s32);
void Model_GetBonePosition(void *, void *, s32);
void Model_SetScale(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
