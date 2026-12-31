/* Functions of src/game/ui/team_logo.c and src/game/ui/team_logo_2.c that other files use. */
#ifndef GAME_UI_TEAM_LOGO_H
#define GAME_UI_TEAM_LOGO_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *TeamLogo_Create(void *, void *, s32);
void *TeamLogo_Destroy(void *, s32);
s32 TeamLogo_Init(void *);
void TeamLogo_SetKind(void *, s32);
void TeamLogo_SetTeam(void *, s32);
void TeamLogo_SetTeamAndKind(void *, s32, s32);
void *TeamLogo_GetFile(s32);
s32 TeamLogo_ShowRecord(void *, u8 *);
void *ArrangeTeam_CreatePlayers(void *);
void *NameText_Create(void *, s32);
void *NameText_Destroy(void *, s32);
void NameText_SetColor(void *, s32);
s32 TeamLogo_HasBigMark(void *);
void TeamLogo_ShowDefaultMark(void *, s32, s32);
s32 NameText_Init(void *, s32, u16);

#ifdef __cplusplus
}
#endif

#endif
