/* Functions of src/game/season/ui/travel_map.c that other files use. */
#ifndef GAME_SEASON_UI_TRAVEL_MAP_H
#define GAME_SEASON_UI_TRAVEL_MAP_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *MainMenu_GetHelpText(s32);
f32 Quad_GetScaleX(void *);
f32 Quad_GetX(void *);
f32 Math_Sqrt(f32);
void *SaveJob_Create(void *);
void *SaveJob_Destroy(void *, s32);
void SaveJob_Release(void);
void SaveJob_OnWriteDone(void);
void *ScreenBase_Create(void *);
void ScreenBase_Init(void *);
void ScreenBase_Release(void *);
void ScreenBase_CompilePictures(void);
void ScreenBase_UpdateHide(void);
void ScreenBase_ShowHiddenPage(void);
void ScreenBase_UpdateReturn(void);
void Screen_StartBuild(void *);
void ScreenBase_Build(void *);
void ScreenBase_UpdateEnter(void *);
void ScreenBase_Update(void);
void ScreenBase_UpdateLeave(void *);
void ScreenBase_UpdateDone(void);
void ScreenBase_UpdateSheet(void *);
void ScreenBase_UpdateHelpOverlay(void *);
void ScreenBase_UpdateExtraState(void);
void ScreenBase_ShowSheetLayer(void);
void ScreenBase_HideSheetLayer(void);
void ScreenBase_ShowMainLayers(void);
void ScreenBase_OnSuspend(void);
void ScreenBase_OnResume(void);
void SaveJob_Update(void *);
void SaveJob_StartWrite(void *, s32);
void SaveJob_Write(void *);
void SaveJob_StartRead(void *, s32);
void SaveJob_Read(void *);
void SaveJob_StartCheck(void *);
void SaveJob_Close(void *);
s32 SaveJob_UpdateCheck(void *);
void SaveJob_CancelCheck(void *);
void SaveJob_ResumeCheck(void *);
void *ScreenBase_Destroy(void *, s32);
void ScreenBase_ForgetChild(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
