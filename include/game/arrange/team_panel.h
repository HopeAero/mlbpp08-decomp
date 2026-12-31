/* Functions of src/game/arrange/team_panel.c that other files use. */
#ifndef GAME_ARRANGE_TEAM_PANEL_H
#define GAME_ARRANGE_TEAM_PANEL_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 MarkNameLabel_GetPicture(void *, s32);
void MarkNameLabel_Build(void *);
void fn_1_25CF0(void *, s32);
s32 NameText_GetWidth(void *);
void TeamPanel_SetCity(void *, s32);
void TeamPanel_DrawStadiumName(void *, s32);
void *TeamPanel_CreateIn(void *, s32, s32);
u32 CityLabel_GetPicture(u32);
s32 fn_1_26040(s32);
s32 fn_1_26044(s32);
s32 fn_1_26080(s32);
s32 TeamPanel_GetStadiumPicture(s32);
void TeamPanel_ShowInitial(void *, u16);

#ifdef __cplusplus
}
#endif

#endif
