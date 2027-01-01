/* Functions of src/game/model/motion_files.c and src/game/model/model_set_2.c that other files use. */
#ifndef GAME_MODEL_MODEL_SET_H
#define GAME_MODEL_MODEL_SET_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MotionFiles_Get(void);
void *MotionFiles_Create(void *);
void *MotionFiles_Destroy(void *, s32);
u8 MotionFiles_HasMemory(void *);
void MotionFiles_ReleaseMemory(u8 *);
void MotionFiles_RequestShared(u8 *);
void MotionFiles_WaitShared(u8 *);
void *Model_GetLifeCharacter(s32);
s32 Look_GetLifeEyeColorFile(void);
s32 Look_GetLifeEyeColorPicture(s32);
void *CharacterViews_Get(void);
void *CharacterViews_Create(void *, s32);
void CharacterViews_CreateAll(void *, s32);
void *CharacterViews_GetView(void *, s32);
void PaletteSlot_Create(void **);
void PieceSlot_SetPalette(void *, void *, s32);
s32 ModelSet_GetScene(void *);
void *ModelSet_GetBodyLayer(void *);
void *ModelSet_GetHairLayer(void *);
void *ModelSet_GetPreviewBatLayer(void *);
void *ModelSet_GetBatLayer(void *);
void *ModelSet_GetShadowLayer(void *);
void *ModelSet_GetMiiFaceLayer(void *);
void PoseChange_SetOn(void *, s32);
void *SwingReach_Destroy(void *, s32);
f32 SwingReach_GetSide(void *);
f32 SwingReach_GetHeight(void *);
f32 SwingReach_GetFrontShare(void *);
s32 MotionFiles_CreateMemory(void *, s32, s32, s32);
void MotionFiles_LoadBattingForm(void *, s32, s32);
void MotionFiles_LoadPitchingForm(void *, s32, s32);
void MotionFiles_ReleaseForMatchLoad(void *);
void *ModelSet_Create(void *);
void *ModelSet_Destroy(void *, s32);
f32 SwingReach_GetBackShare(void *);
void CharacterViews_LoadFiles(void *);
void *MotionFiles_GetBattingForm(void *, s32);
void *MotionFiles_GetBatterShared(void *);
void *MotionFiles_GetBatterExtra(void *);
void *MotionFiles_GetPitchingForm(void *, s32);
void *MotionFiles_GetCatcherMotions(void *);
void *MotionFiles_GetUmpireMotions(void *);
void SwingReach_SetAim(void *, void *, f32, f32, f32, f32);

#ifdef __cplusplus
}
#endif

#endif
