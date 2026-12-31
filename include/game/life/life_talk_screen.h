/* Functions of src/game/life/life_talk_screen.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_SCREEN_H
#define GAME_LIFE_LIFE_TALK_SCREEN_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeTalkScreen_Create(void *);
void *LifeTalkScreen_Destroy(void *, s32);
void *LifeTalkScreen_New(void *);
void LifeTalkScreen_Release(void *);
void LifeTalkScreen_StartBuild(void *);
void LifeTalkScreen_CreateCalls(void *);
void LifeTalkScreen_CreateInserts(void *);
void *LifeTalkScreen_AddMessage(void *);
void *fn_1_41AF28(void *);
void LifeTalkScreen_BuildStep(void *);
void LifeTalkScreen_RunFrame(u8 *);
s32 fn_1_41B4B8(void);
void LifeTalkScreen_GoToNextScene(void *);
void LifeTalkScreen_Update(u8 *);
void LifeTalkScreen_OnLeave(u8 *);
void LifeTalkScreen_ShowSpeaker(u8 *, s32, s32);
void *LifeContactInfo_Create(u8 *);
void PackedDate_Clear(u32 *);
void LifeContactInfo_Clear(u8 *);
void fn_1_41C318(void);
void LifeTalkScreen_SetPlace(u8 *, s32);
s32 *LifeTalkScreen_GetPlaceFile(void *, s32);
void fn_1_41C888(void);
void LifeStatus_Keep(void);
void fn_1_41D028(void);
void fn_1_41D02C(void);
void fn_1_41D030(void);
s32 fn_1_41D034(void);
s32 fn_1_41D03C(void);
void fn_1_41D044(void);
void fn_1_41D048(void);
void fn_1_41D04C(void);
void fn_1_41D050(void);
void fn_1_41D054(void);
void fn_1_41D058(void);
void fn_1_41D05C(void);
void fn_1_41D060(void);
void fn_1_41D064(void);
void fn_1_41D068(void);
void fn_1_41D06C(void);
void LifeStoryPictureHolder_Init(s32 *, s32);
void *LifeStoryPictureHolder_Destroy(void *, s32);
void *LifeStoryPictureHolder_Get(void *);
void LifeStoryPictureHolder_Set(void *, void *);
void LifeBackdropHolder_Init(s32 *, s32);
void *LifeBackdropHolder_Get(void *);
void LifeBackdropHolder_Set(void *, void *);
void LifePortraitFrameHolder_Init(s32 *, s32);
void *LifePortraitFrameHolder_Destroy(void *, s32);
void *LifePortraitFrameHolder_Get(void *);
void LifePortraitFrameHolder_Set(void *, void *);
void LifeTalkScreen_SetSpeaker(void *, s32);
void fn_1_41C348(void *, s32);
void TeamStaffLook_Copy(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
