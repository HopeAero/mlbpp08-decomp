/* Functions of src/game/arrange/home_stadium_menu.c and src/game/arrange/home_stadium_menu_2.c that other files use. */
#ifndef GAME_ARRANGE_HOME_STADIUM_MENU_H
#define GAME_ARRANGE_HOME_STADIUM_MENU_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamFlag_CreateIn(void *);
void *TeamFlag_CreateOtherIn(void *);
void TeamFlag_SetCapColor(void *, u32);
void TeamFlag_SetLetter(void *, s32, u32);
void TeamFlag_ShowSlot(void *, u8 *);
void TeamFlag_ShowRecord(void *, u8 *);
void *HomeStadiumMenu_New(void *);
u8 *HomeRunMode_GetSettings(void);
s32 Save_IsUnlocked(s32);
void HomeStadiumMenu_Release(void);
void HomeStadiumMenu_LoadFiles(u8 *);
void HomeStadiumMenu_WaitFiles(void *);
void HomeStadiumMenu_UpdateScroll(u8 *);
void HomeStadiumMenu_Refresh(u8 *);
void HomeStadiumMenu_Leave(void *);
u8 *HomeRunMode_GetCurrentResult(void);
void *HomeStadiumMenu_Create(void *);
s32 Save_IsFlagSet(void *, s32);
void *HomeStadiumMenu_Destroy(void *, s32);
void HomeStadiumMenu_Init(void *);
void HomeStadiumMenu_Start(void *);
void HomeStadiumMenu_Update(void *);
s32 ListCursor_DidWrap(void *);
void HomeStadiumMenu_Build(void *);

#ifdef __cplusplus
}
#endif

#endif
