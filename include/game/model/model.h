/* Functions of src/game/model/model.c and src/game/model/model_2.c and src/game/model/model_3.c that other files use. */
#ifndef GAME_MODEL_MODEL_H
#define GAME_MODEL_MODEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MenuBall_SetShadowHeight(void *, f32);
void *Model_CreateBall(void *);
void *MenuBall_Destroy(void *, s32);
s32 Model_AreFacesOn(void);
void *DressedModel_Create(void *);
void *DressedModel_Destroy(void *, s32);
s32 Model_Init(void *);
void Model_SetDetail(void *, s32);
void Model_SetRoleAndGear(void *, s32);
void Model_SetSide(void *, s32);
s32 Model_GetSide(u8 *);
void Model_SetMittShape(void *, s32);
void Model_SetHairColor(void *, s32);
void Model_SetBeardColor(void *, s32);
void Model_SetGlassesColor(void *, s32);
void Model_SetEarringSide(void *, s32);
void Model_SetEarringColor(void *, s32);
void Model_SetHairStyle(void *, s32);
void Model_SetBeard(void *, s32);
void Model_SetFace(void *, s32);
void Model_SetNumber(void *, s32, s32, s32);
void DressedModel_SetVisible(void *, s32);
void Model_SetShadowVisible(void *, s32);
u8 DressedModel_IsShadowOn(u8 *);
void Model_Refresh(u8 *);
void Model_DressPlayer(u8 *);
void Model_LoadFace(u8 *);
void Model_LoadUniform(u8 *);
void *PieceSet_Destroy(void *, s32);
void PieceSet_SetBodyShirtPlace(void *, s32, s32);
void PieceSet_SetBodyLifePlace(void *, s32, s32);
void PieceSet_SetHeadShirtPlace(void *, s32, s32);
void PieceSet_SetCapFrontPlace(void *, s32, s32);
void PieceSet_SetHelmetFrontPlace(void *, s32, s32);
void PieceSet_SetWristband1Place(void *, s32, s32);
void PieceSet_SetWristband2Place(void *, s32, s32);
void PieceSet_SetRightGlovePlace(void *, s32, s32);
void PieceSet_SetLeftGlovePlace(void *, s32, s32);
void PieceSet_SetHeadGearPlace(void *, s32, s32);
void PieceSet_SetMaskGearPlace(void *, s32, s32);
void PieceSet_SetChestGearPlace(void *, s32, s32);
void PieceSet_SetHeadFacePlace(void *, s32, s32);
void PieceSet_SetSpecialFacePlace(void *, s32, s32);
void PieceSet_SetRightSkinPlace(void *, s32, s32);
void PieceSet_SetLeftSkinPlace(void *, s32, s32);
void PieceSet_SetHairPlace(void *, s32, s32, s32);
void PieceSet_SetBeardPlace(void *, s32, s32);
void PieceSet_SetGlassesPlace(void *, s32, s32);
void PieceSet_SetRightEarringPlace(void *, s32, s32);
void PieceSet_SetLeftEarringPlace(u8 *, s32, s32);
void PieceSet_SetPiece(void *, s32, s32, s32);
void FieldModel_StartMotion(void *, s32, s32, s32);
void FieldModel_AddMotion(void *, s32, s32, s32);
u16 FieldModel_GetMotion(void *, s32, s32);
void *FieldBat_Create(void *);
void *FieldBat_Destroy(void *, s32);
s32 FieldBat_GetShape(void *);
void *FieldCoachModel_Create(void *);
void *FielderModel_Create(void *);
void *FielderModel_Destroy(void *, s32);
void *RunnerModel_Destroy(void *, s32);
void RunnerModel_SetSide(void *, s32);
void *FieldUmpireModel_Create(void *);
void *FieldUmpireModel_Destroy(void *, s32);
void *Model_CreateBody(void *);
void CharacterViewModel_SetSide(void *, s32);
void *PieceModel_Create(void *);
void *Look_Create(void *);
void Look_SetBody(void *, s32);
void Look_SetHeadgear(void *, s32);
void Look_SetSpecialHead(void *, s32);
void Look_SetMiiFaceShown(void *, s32);
void Look_SetSpecialMask(void *, s32);
void Look_SetRightHand(void *, s32);
void Look_SetLeftHand(void *, s32);
void Look_SetRightEarGuard(void *, s32);
void *Look_GetRightEarGuardPiece(void *);
void Look_SetLeftEarGuard(void *, s32);
void *Look_GetLeftEarGuardPiece(void *);
void Look_SetChestPiece(void *, s32);
void *Look_GetChestPiece(void *);
void Look_SetHairStyle(void *, s32);
void *Look_GetHairPiece(void *);
void Look_SetBeard(void *, s32);
void Look_SetGlasses(void *, s32);
void Look_SetRightEarring(void *, s32);
void Look_SetLeftEarring(void *, s32);
void fn_1_16EBD8(void *);
void *MenuBatterModel_Create(void *);
s32 MenuBatterModel_Init(u8 *, void *);
void MenuBatterModel_PlaceBat(void *);
void MenuBatterModel_SetSide(void *, s32);
void MenuBatterModel_SetShadowVisible(void *, s32);
void MenuBatterModel_SetShadowHeight(void *, f32);
void MenuBatterModel_SetShadowDirection(void *, s32);
void *UniformDoll_Create(void *);
void *UniformDoll_Destroy(void *, s32);
void *PlateModel_Create(void *);
void *PlateModel_Destroy(void *, s32);
u16 PlateModel_GetMotion(void *, s32, s32);
void *BatModel_Create(void *);
void *BatModel_Destroy(void *, s32);
s32 BatModel_Attach(void *, s32, s32, s32);
void BatModel_MakeWhole(void *);
s32 BatModel_IsVisible(void *);
void BatModel_SetSide(void *, s32);
void BatModel_SetState(void *, s32);
s32 BatModel_GetState(void *);
void BatModel_SetTransform(void *, void *);
void BatModel_SetShadowHeight(void *, f32);
void BatModel_SetShadowDirection(void *);
void BatModel_SetShadow(void *, s32);
void *BatModel_GetBrokenPiece(void *);
void BatModel_UpdateBrokenShadow(u8 *);
void BatModel_Update(u8 *);
void BatModel_Init(u8 *, s32, s32);
void *PlateBatterModel_Create(void *);
void *PlateBatterModel_Destroy(void *, s32);
void PlateBatterModel_PlaceBat(void *);
void *PlateBatterModel_GetBat(void *);
void PlateBatterModel_SetSide(void *, s32);
void *PlateCatcherModel_Destroy(void *, s32);
void PlateCatcherModel_OpenMitt(void *);
void PlateCatcherModel_CloseMitt(void *);
void *PlatePitcherModel_Create(void *);
void *PlatePitcherModel_Destroy(void *, s32);
void *PlateUmpireModel_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
