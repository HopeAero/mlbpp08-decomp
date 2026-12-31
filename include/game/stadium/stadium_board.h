/* Functions of src/game/stadium/stadium_board.c that other files use. */
#ifndef GAME_STADIUM_STADIUM_BOARD_H
#define GAME_STADIUM_STADIUM_BOARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void StadiumBoard_SetNameColour(void *, s32, s32);
void StadiumBoard_SetFigureColour(void *, s32, s32);
u8 *StadiumBoard_Open(void);
void StadiumBoard_ShowFinal(void *, u8 *, u8 *);
void StadiumBoard_Clear(void *);
void StadiumBoard_Refresh(void *, u8 *, u8 *, s32);
void StadiumBoard_RefreshForReplay(void *, u8 *, u8 *);
void StadiumBoard_AttachPiece(void *, void *);
void StadiumBoard_DrawTeamNames(void *, void *, void *, s32, s32);
void StadiumBoard_DrawRuns(void *, s32, s32);
void StadiumBoard_DrawHits(void *, s32, s32);
void StadiumBoard_DrawErrors(void *, s32, s32);
void StadiumBoard_DrawCount(void *, s32, s32, s32);

#ifdef __cplusplus
}
#endif

#endif
