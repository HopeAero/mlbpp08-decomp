/* Functions of src/game/life/life_choice_panel.c that other files use. */
#ifndef GAME_LIFE_LIFE_CHOICE_PANEL_H
#define GAME_LIFE_LIFE_CHOICE_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeGrowthPanel_New(void *, s32, s32);
void *LifeMessageQueue_Create(void *);
s32 SeasonMessageList_IsEmpty(void *);
s32 SeasonMessageList_GetCount(void *);
void *SeasonMessageList_GetFront(void *);
void *SeasonMessageNode_GetValue(void *);
void *SeasonMessage_DestroyDetails(void *, s32);
void fn_1_46055C(void);
s32 SeasonMessageExtraList_Clear(void *);
void *LifeChoicePanel_New(void *, s32, s32);
void *SeasonMessageExtraList_Destroy(void *, s32);
void *IdList_DestroyMember(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
