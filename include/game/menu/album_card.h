/* Functions of src/game/menu/album_card.c that other files use. */
#ifndef GAME_MENU_ALBUM_CARD_H
#define GAME_MENU_ALBUM_CARD_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *AlbumCard_New(void *);
void *GlyphText_AddString(void *, u16 *);
void CardText_SetVisible(void *);

#ifdef __cplusplus
}
#endif

#endif
