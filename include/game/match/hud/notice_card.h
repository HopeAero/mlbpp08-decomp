/* Functions of src/game/match/hud/notice_card.c that other files use. */
#ifndef GAME_MATCH_HUD_NOTICE_CARD_H
#define GAME_MATCH_HUD_NOTICE_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void NoticeCard_ShowNext(void *, s32);
void BatterPanel_SetFromQuickPlay(void *);
s32 QuickPlay_IsAtOnce(void);
void *NoticeCard_Create(void *, void *);

#ifdef __cplusplus
}
#endif

#endif
