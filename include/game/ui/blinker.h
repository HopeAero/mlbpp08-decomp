/* Functions of src/game/ui/blinker.c and src/game/ui/blinker_2.c that other files use. */
#ifndef GAME_UI_BLINKER_H
#define GAME_UI_BLINKER_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void MenuBackground_Finish(void *);
void MenuBackground_GetColor(f32 *);
void *MenuBackground_New(void *, void *);
void BlinkList_GetFirst(void *, void *);
void BlinkList_GetEnd(void *, void *);
s32 BlinkList_AreDifferent(void *, void *);
void Blinker_Update(s32);
void BlinkList_ClearPlace(s32 *);
void BlinkList_SetPlace(s32 *, s32 *);
u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, s32);
void *Engine_GetFrameCount(void);
void Blinker_ApplyEntry(void *, void *);
s32 Blinker_HasPane(s32, u32);
s32 BlinkList_GetPrevLink(s32 *);
s32 BlinkList_GetNextLink(void *);
void *BlinkList_GetLinkValue(void *);
void *BlinkList_DestroyLink(void *, s32);
void *Blinker_Create(void *);
void *Blinker_Destroy(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
