/* Functions of src/game/success/success_match_review.c and src/game/success/success_match_review_2.c that other files use. */
#ifndef GAME_SUCCESS_SUCCESS_MATCH_REVIEW_H
#define GAME_SUCCESS_SUCCESS_MATCH_REVIEW_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void SuccessOrderBoard_Init(void *);
void SuccessOrderBoard_DestroyParts(void *);
s32 SuccessOrderBoard_Slide(void *, s32);
void SuccessOrderBoard_Build(void *);
s32 SuccessOrderBoard_FadeBackground(void *, s32);
void *SuccessMatchReview_Create(void *, s32);
void *SuccessVersus_Open(void *, s32, s32, s32, s32, s32, s32, s32);
void *SuccessVersus_Create(void *, s32, s32, s32, s32, s32, s32, s32);
s32 SuccessVersus_IsBusy(void *);

#ifdef __cplusplus
}
#endif

#endif
