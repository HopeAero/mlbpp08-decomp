/* What a LifeCommandBar has. */
#ifndef GAME_LIFE_LIFE_COMMAND_BAR_DATA_H
#define GAME_LIFE_LIFE_COMMAND_BAR_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/ui/screen_types.h"

/* Life Command Bar: 0x550 bytes. */
/* 0x550 bytes */
typedef struct LifeCommandBar {
    /* 000 */ Pane pane;
    /* 0DC */ s32 level;
    /* 0E0 */ s32 unkE0;
    /* 0E4 */ ListCursor cursorE4;
    /* 150 */ ListCursor cursor150;
    /* 1BC */ struct { s32 unk0; u8 unk4; u8 pad5[0x3]; s32 unk8; u8 unkC; u8 padD[0x3]; s32 unk10; u8 unk14; u8 pad15[0x3]; s32 unk18; u8 unk1C; u8 pad1D[0x3]; s32 unk20; u8 unk24; u8 pad25[0x3]; s32 unk28; u8 unk2C; u8 pad2D[0x3]; s32 unk30; u8 unk34; u8 pad35[0x3]; } items[2];
    /* 22C */ s16 unk22C;
    /* 22E */ s16 unk22E;
    /* 230 */ s16 unk230;
    /* 232 */ s16 unk232;
    /* 234 */ u8 pad234[0xC];
    /* 240 */ Picture picture240;
    /* 334 */ u8 pad334[0xC];
    /* 340 */ Picture picture340;
    /* 434 */ u8 pad434[0xC];
    /* 440 */ void *composedPicture440;
    /* 444 */ void *composedPicture444;
    /* 448 */ void *paletteCycler;
    /* 44C */ u8 pad44C[0x4];
    /* 450 */ Picture picture450;
    /* 544 */ u8 pad544[0xC];
} LifeCommandBar;

#endif
