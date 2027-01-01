/* Functions of src/game/season/ui/title_leaders_panel.c and src/game/season/ui/season_picture_2.c and src/game/season/ui/season_picture_3.c and src/game/season/ui/season_picture_4.c and src/game/season/ui/season_picture_5.c and src/game/season/ui/season_picture_6.c and src/game/season/ui/season_picture_7.c that other files use. */
#ifndef GAME_SEASON_UI_SEASON_PICTURE_H
#define GAME_SEASON_UI_SEASON_PICTURE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MonthlyAwardPanel_New(void *, s32, s32);
void *TitleLeadersPanel_New(void *, s32, s32);
void *SeasonPicturePanel_Destroy(u8 *, s32);
void TimedValueHolder_InitNull(s32 *);
u32 SeasonPicture_GetFile(s32);
void *SeasonPictureFigure_Create(void *);
void PaletteWindowHolder_InitNull(void *);
void *SeasonPictureFigure_Destroy(void *, s32);
void SeasonPictureFigure_SetTeam(void *, void *);
void SeasonPictureFigure_SetLeaving(u8 *, s32);
void PaletteWindowHolder_Init(s32 *, s32);
void *PaletteWindowHolder_Destroy(void *, s32);
void *PaletteWindowHolder_Access(void *);
void PaletteWindowHolder_Set(void *, void *);
void *SeasonPicturePanel_New(void *);
s32 fn_1_5EB4CC(void *);
void SeasonPicturePanel_StartFade(u8 *, s32);
s32 SeasonPicturePanel_UpdateFade(u8 *);
void *TimedValueHolder_Destroy(void *, s32);
void *SeasonPictureFrame_Create(void *);
void *SeasonPictureFrame_Destroy(void *, s32);
void fn_1_5EBA70(void);
void SeasonPictureFrame_SetLeaving(void *, s32);
void SeasonPictureFrame_StartSides(void *, s32);
s32 SeasonPictureFrame_UpdateSides(u8 *);
void SeasonPictureFrame_UpdateLine(void *);
void SeasonPictureFrame_StartLights(u8 *, s32);
void *SeasonPictureBand_Destroy(void *, s32);
void *SeasonPictureBand_New(void *);
void SeasonPictureBand_SetPlace(void *, s32);
void SeasonPictureBand_SetLeaving(u8 *, u8);
void SeasonPictureBand_StartMove(s32, s32);
s32 SeasonPictureBand_UpdateMove(s32);
void *SeasonPictureBack_Create(void *);
u32 SeasonPictureKind_GetFile(s32);
u32 SeasonPictureKind_GetPartPicture(void *, s32, s32);
u32 fn_1_5EC94C(void *, s32);
u32 SeasonPictureKind_GetFrontPicture(void *, s32);
s32 SeasonPictureKind_HasFigure(void *, s32);
void *SeasonPictureColors_Get(s32, s32);
s32 SeasonPictureColors_Has(s32, s32);
void *SeasonPictureTimes_Get(s32);
void *SeasonPictureLights_Destroy(u8 *, s32);
void *SeasonPictureLights_New(void *);
void SeasonPictureLights_SetPlace(void *, s32);
void fn_1_5ED0E4(s32);
void fn_1_5ED0E8(s32, s32);
s32 fn_1_5ED0EC(s32);
void *SeasonPictureLogo_New(void *);
void SeasonPictureLogo_Build(u8 *);
void SeasonPictureLogo_SetKind(u8 *, u32);
void SeasonPictureLogo_SetLeaving(u8 *, s32);
void SeasonPictureLogo_StartTurn(u8 *, s32);
s32 SeasonPictureLogo_UpdateTurn(u8 *);
s32 fn_1_5EDA00(void *);
void SeasonPicture_StartEnter(void *);
void SeasonPicture_StartLeave(void *);
void *GrowthReviewTeamPanelHolder_Destroy(void *, s32);
void SeasonPictureFigure_Build(void *);
void *SeasonPictureTitle_Destroy(void *, s32);
void SeasonPicturePanel_SetKind(u8 *, s32);
void fn_1_5EB884(void *, void *);
void SeasonPictureFrame_BuildSides(void *, void *);
void fn_1_5EBB88(void *);
s32 SeasonPictureFrame_UpdateLights(void *);
void *SeasonPictureBack_Destroy(void *, s32);
void SeasonPictureBack_Build(void *);
s32 SeasonPictureBack_UpdateSlide(void *);
s32 SeasonPictureTimes_GetLength(void *);
s32 SeasonPictureTimes_IsStart(void *, u32);
s32 SeasonPictureTimes_IsOver(void *, s32);
void SeasonPictureTimes_Reverse(void *);
void *SeasonPictureLogo_Destroy(void *, s32);
void SeasonPicture_SetVisible(void *, s32);
void fn_1_5EBA6C(void *);
void SeasonPictureFrame_StartLine(void *, s32);
void *SeasonPicture_New(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
