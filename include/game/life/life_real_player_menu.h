/* Functions of src/game/life/life_real_player_menu.c and src/game/life/life_real_player_menu_2.c that other files use. */
#ifndef GAME_LIFE_LIFE_REAL_PLAYER_MENU_H
#define GAME_LIFE_LIFE_REAL_PLAYER_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeRealPlayerMenu_New(void *);
void *LifeBabyNameMenu_New(void *);
void *LifePracticeMenu_New(void *);
void LifePracticeMenu_BuildStep(u8 *);
void LifePracticeMenu_Update(u8 *);
void LifePracticeMenu_Release(void *);
void LifePracticePanelHolder_Init(s32 *, s32);
void *LifePracticePanelHolder_Destroy(void *, s32);
void LifePlayerBoxHolder_Init(s32 *, s32);
void *LifePlayerBoxHolder_Destroy(void *, s32);
void *LifePlayerBoxHolder_Get(void *);
void LifePlayerBoxHolder_Set(void *, void *);
void LifePracticeListHolder_Init(s32 *, s32);
void *LifePracticeListHolder_Destroy(void *, s32);
void *LifeAlbumMenu_New(void *);
void LifeCareerCardHolder_InitNull(void *);
void *LifeAlbumMenu_Destroy(void *, s32);
void LifeAlbumMenu_Init(void *);
void LifeAlbumMenu_Release(void *);
void LifeAlbumMenu_OnEnter(void *);
void LifeAlbumMenu_EndEnter(void *);
void LifeAlbumMenu_OnLeave(void *);
void LifeAlbumMenu_RequestFiles(void *);
void LifeAlbumMenu_BuildStep(void *);
u8 fn_1_416E00(u8 *);
void LifeCareers_ClearAll(void);
void *LifeCareerStats_Create(u8 *);
s32 LifeStatPair_Create(s32);
void LifeStatPair_Clear(u32 *);
s32 LifeStreaks_Create(s32);
void fn_1_41770C(void *);
void LifeCareerCardHolder_Init(s32 *, s32);
void *LifeCareerCardHolder_Destroy(void *, s32);
void LifeCareerCardHolder_Set(void *, void *);
void LifeAlbumMenu_Update(void *);
void *LifeCareer_Create(void *);
void *LifeCareer_Copy(void *, void *);
void *LifeCareerCardHolder_Get(void *);
s32 Season_GetTeamOfPlayer(u16);

#ifdef __cplusplus
}
#endif

#endif
