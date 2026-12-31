/* Functions of src/game/success/success_mate_row.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MATE_ROW_H
#define GAME_SUCCESS_SUCCESS_MATE_ROW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SuccessMate_Create(s32);
s32 SuccessPlayer_Create(s32);
void *SuccessPlayer_Destroy(void *, s32);
void *SuccessMate_Copy(u8 *, u8 *);
void *SuccessPlayer_Copy(void *, void *);
u8 SuccessMate_GetCondition(u8 *);
void SuccessMateRow_ShowPlayer(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
