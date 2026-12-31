/* Functions of src/game/life/life_birth_date_picker.c that other files use. */
#ifndef GAME_LIFE_LIFE_BIRTH_DATE_PICKER_H
#define GAME_LIFE_LIFE_BIRTH_DATE_PICKER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 LifeBackdrop_GetFile(s32);
s32 LifeStoryPicture_GetFile(s32);
void *ComposedPictureHolder_Destroy(void *, s32);
s32 NumberSpinner_GetNode(void *);
void fn_1_404828(void *, s32);
s32 NumberSpinner_GetValue(void *);
void *ChangeArrow_New(void *, void *);
void ChangeArrow_Start(void *);
void *LifeBackdrop_New(void *, void *);
void LifeBackdrop_SetPicture(void *, s32);
void LifeStoryPicture_SetPicture(void *, s32);
s32 LifeBackdrop_FindHouse(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
