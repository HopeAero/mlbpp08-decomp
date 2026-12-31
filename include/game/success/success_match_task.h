/* Functions of src/game/success/success_match_task.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MATCH_TASK_H
#define GAME_SUCCESS_SUCCESS_MATCH_TASK_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *SuccessMatchTask_Get(void);
s32 SuccessMatchTask_IsInPreMatchMenu(u8 *);
void SuccessMatchTask_StartMatch(u8 *);
void *MatchTask_NewExhibition(void *, u32);

#ifdef __cplusplus
}
#endif

#endif
