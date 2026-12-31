/* Functions of src/game/life/life_contact_panel.c and src/game/life/life_contact_panel_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_CONTACT_PANEL_H
#define GAME_LIFE_LIFE_CONTACT_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeContactPanel_Create(void *);
void *LifeContactGroup_Create(void *);
void LifeContactPanel_SetFaceVisible(void *, u8, s32);
void LifeContactPanel_SetFollowsCursor(void *, u8);
void LifeContactPanel_SetFullRows(void *, void *);
u8 LifeContactPanel_AreFacesReady(u8 *);
s32 LifeContactPanel_GetChosen(u8 *);
void *LifeContactBook_Get(void);
void *LifeContactBook_Create(void);
void LifeContactBook_Close(void);
s32 LifeContactBook_GetCount(void *);
void LifeContactBook_Clear(s32 *);
void LifeContactBook_Remove(void *, void *);
void *LifeContactBook_FindPerson(void *, s32);
void *LifeContactPanel_New(void *, void *, void *);
void LifeContactPanel_ShowCursor(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
