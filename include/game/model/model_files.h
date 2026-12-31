/* Functions of src/game/model/model_files.c that other files use. */
#ifndef GAME_MODEL_MODEL_FILES_H
#define GAME_MODEL_MODEL_FILES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *ModelFiles_Get(void);
void *ModelFiles_Create(void *);
void *ModelFiles_Destroy(void *, s32);
u8 ModelFiles_HasBasics(void *);
void ModelFiles_ReleaseAll(u8 *);
u8 ModelFiles_HasMemory(void *);
void ModelFiles_ReleaseMemory(u8 *);
void *ModelFiles_IsPlayerFaceReady(void *, s32, s32);
void *ModelFiles_IsPlayerUniformReady(void *, s32, s32);
void *ModelFiles_IsCrewFaceReady(void *, s32);
void ModelFiles_RequestBasics(u8 *);
void ModelFiles_IsBasicsReady(void *);
s32 CharacterView_GetObjectsFile(void);
u8 *Look_GetSpecialCharacter(u32);
void PictureSlot_Create(void **);
void PieceSlot_SetPicture(void *, void *, s32);
u8 *Uniform_GetClubUniform(s32, s32);
u8 *Uniform_GetMinorLeagueUniform(s32, s32);
u8 *Look_GetSpecialUniform(s32, s32);
u8 *Uniform_GetSuccessUniform(s32, s32);
s32 Uniform_FindHomeVariant(s32);
s32 Uniform_FindRoadVariant(s32);
void *Uniform_GetChestNumberPlace(s32);
void *Uniform_GetChestLetterPlace(s32);
s32 ModelFiles_ReserveBasics(void *);
void ModelFiles_LoadMenuUniform(void *, s32 *, s32);
void ModelFiles_LoadPlayerFace(void *, s32 *, s32, s32);
void ModelFiles_LoadPlayerUniform(void *, void *, s32, s32);
void ModelFiles_LoadCrewFace(void *, s32 *, s32);
void ModelFiles_LoadCrewUniform(void *, void *, s32);
void ModelFiles_IsCrewUniformReady(void *, void *);
s32 ModelFiles_FindFreeFacePair(void *);
s32 ModelFiles_FindFreeUniformPair(void *);
void Model_LoadFiles(void *, s32);
void ModelFiles_ReleaseList(void *, s32);
s32 ModelFiles_CreateMemory(void *, s32, s32);
void *ModelFiles_IsMenuFaceReady(void *, s16 *);
void *ModelFiles_IsMenuUniformReady(void *, s16 *);
void ModelFiles_LoadMenuFace(void *, void *, s16 *);
void *CharacterView_GetPoseRow(void *);

#ifdef __cplusplus
}
#endif

#endif
