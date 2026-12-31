/* Functions of src/game/season/ui/row_widgets.c that other files use. */
#ifndef GAME_SEASON_UI_ROW_WIDGETS_H
#define GAME_SEASON_UI_ROW_WIDGETS_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *RankNumber_New(void *);
void RankNumber_SetRank(void *, s32);
void *CellStrip_New(void *);
void *CellStrip_GetCell(void *);
void CellStrip_Flush(void *);
void CellStrip_PlaceNumber(void *, s32, void *, void *);
void *CellBox_New(void *);
void CellBox_SetPictures(u8 *, s32, s32);
void *SeasonStretchEffect_New(void *);
void *RowWidget_New(void *);
void StandingsCalc_SortTeams(void *, void *, u32);
s32 StandingsCalc_CalcMagicNumber(void *, u8 *, s32);
void RowWidget_Flush(void *, s32);
void RowWidget_ShowStrip(void *, s32, s32);
void RowWidget_AddCells(void *, s32, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
