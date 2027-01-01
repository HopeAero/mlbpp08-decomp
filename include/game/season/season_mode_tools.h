/* Functions of src/game/season/season_mode_tools.c and src/game/season/ui/office_stadium_picture.c that other files use. */
#ifndef GAME_SEASON_SEASON_MODE_TOOLS_H
#define GAME_SEASON_SEASON_MODE_TOOLS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SeasonHelpRow_New(void *);
void SeasonHelpRow_AnimateMark(u8 *);
void SeasonHelpRow_SetBackground(void *, s32, s32);
void SeasonHelpRow_SetTitle(u8 *);
s32 SeasonHelpRow_GetPicture(void *);
void SeasonHelpRow_ShowMark(u8 *, s32);
void *ExpansionTeams_New(void);
void *ExpansionTeams_Get(void);
void ExpansionTeams_Free(void);
void ExpansionTeams_StartImport();
void Season_ImportArrangeTeams(void);
void Season_PlaceTeam(s32 *, s32, u32, s32, s32);
void *OfficeStadiumPicture_New(void *);
u32 OfficeStadiumPicture_GetStadiumFile(u32);
void *OfficeStadiumPicture_GetTierFile(s32);
void OfficeStadiumPicture_GetCurrentTierFile(void);
void *OfficeStadiumPicture_Create(void *);
void OfficeStadiumPicture_ShowCurrent(void *);
void OfficeStadiumPicture_Draw(void *, void *);
void OfficeStadiumPicture_BuildWindow(void *);
u8 *ExpansionTeams_GetTeam(void *, u8 *);

#ifdef __cplusplus
}
#endif

#endif
