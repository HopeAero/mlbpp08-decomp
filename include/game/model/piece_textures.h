/* Functions of src/game/model/piece_textures.c that other files use. */
#ifndef GAME_MODEL_PIECE_TEXTURES_H
#define GAME_MODEL_PIECE_TEXTURES_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void PieceTextures_Create(void *);
s32 PieceTextures_Init(u8 *, s32, s32, s32);
void TextureSwap_Create(void *);
void *TextureSwap_Destroy(void *, s32);
void TextureSwap_SetPalettes(void *, s32, s32);
void TextureSwap_SetPictures(void *, void *, s32);

#ifdef __cplusplus
}
#endif

#endif
