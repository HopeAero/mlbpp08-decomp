/* Functions of src/game/arrange/team_mark.c and src/game/arrange/team_mark_2.c that other files use. */
#ifndef GAME_ARRANGE_TEAM_MARK_H
#define GAME_ARRANGE_TEAM_MARK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void TeamMark_Build(u8 *);
void TeamMark_SetMark(void *, u32);
void TeamMark_SetColor(void *, s32);
void TeamMark_ShowTeam(u8 *, u8 *);
s32 Arrange_IsTeamUnedited(u8 *);
void TeamMark_ShowRecord(u8 *, u8 *);
void *TeamNameMenu_New(void *);
void TeamNameMenu_DeleteLetter(void *);
void TeamNameMenu_SetOnKeyboard(void *, s32);
void *TeamNameMarkMenu_New(void *);
void *TeamNameMarkMenu_Destroy(void *, s32);
void TeamNameMarkMenu_Release(u8 *);
void TeamNameMarkMenu_LoadFiles(void *);
void TeamNameMarkMenu_BuildStep(void *);
void TeamNameMarkMenu_Update(void *);
void fn_1_4C058(void *);
s32 TeamNameMarkMenu_SelectOption(void *, s32);
void TeamNameMarkMenu_LoadCursor(void *);
void TeamNameMarkMenu_Init(void *);
void TeamNameMarkMenu_RefreshStep(void *);

#ifdef __cplusplus
}
#endif

#endif
