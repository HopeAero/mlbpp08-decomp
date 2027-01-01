/* Functions of src/game/life/life_tutorial_panel.c and src/game/life/life_club_offer_row_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_TUTORIAL_PANEL_H
#define GAME_LIFE_LIFE_TUTORIAL_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void LifeTutorialPanel_Build(u8 *);
void LifeTutorialPanel_RequestFiles(void *);
void *LifeBlankPanel_New(void *, void *, void *);
void *LifeClubOfferRow_New(void *);
s32 LifeClubOfferRow_GetTeam(void *);
s32 TeamLogo_GetTeam(void *);
void LifeClubOfferRow_SetSigningTeam(void *, s32);
void *LifeFamilyPanel_New(void *);
void *LifeFamilyCard_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
