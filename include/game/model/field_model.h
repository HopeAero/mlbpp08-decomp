/* Functions of src/game/model/field_model.c that other files use. */
#ifndef GAME_MODEL_FIELD_MODEL_H
#define GAME_MODEL_FIELD_MODEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DressedFieldModel_Init(void *, s32, s32);
void FieldModel_Refresh(void *);
void FieldModel_SetPlayer(void *, s32, s32, u8 *);
void DressedFieldModel_SetClip(u8 *, s32, s32);
void DressedFieldModel_SetMotion(void *, void *);
void fn_1_319FC0(u8 *);
s32 DressedFieldModel_AdvanceMotion(u8 *, s32, f32);
s32 DressedFieldModel_GetMotionLength(u8 *);
void fn_1_319FE8(u8 *, s32);

#ifdef __cplusplus
}
#endif

#endif
