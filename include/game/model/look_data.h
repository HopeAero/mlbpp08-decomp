/* Look: the structure of the objects. */
#ifndef GAME_MODEL_LOOK_DATA_H
#define GAME_MODEL_LOOK_DATA_H

#include "common.h"
#include "game/model/palette_slot_data.h"
#include "game/model/picture_slot_data.h"

/* 0x208 bytes */
typedef struct Look {
    /* 000 */ s32 unk0[18];
    /* 048 */ PictureSlot pictureSlot48;
    /* 058 */ PaletteSlot paletteSlot58;
    /* 068 */ PictureSlot pictureSlot68;
    /* 078 */ PictureSlot pictureSlot78;
    /* 088 */ PaletteSlot paletteSlot88;
    /* 098 */ PaletteSlot paletteSlot98;
    /* 0A8 */ int unkA8;
    /* 0AC */ int unkAC;
    /* 0B0 */ int unkB0;
    /* 0B4 */ int chestNumberPlace;
    /* 0B8 */ PaletteSlot paletteSlotB8;
    /* 0C8 */ PictureSlot pictureSlotC8;
    /* 0D8 */ PictureSlot pictureSlotD8;
    /* 0E8 */ PictureSlot pictureSlotE8;
    /* 0F8 */ PaletteSlot paletteSlotF8;
    /* 108 */ PaletteSlot paletteSlot108;
    /* 118 */ PaletteSlot paletteSlot118;
    /* 128 */ int chestLetterPlace;
    /* 12C */ PaletteSlot paletteSlot12C;
    /* 13C */ PaletteSlot paletteSlot13C;
    /* 14C */ PaletteSlot paletteSlot14C;
    /* 15C */ PaletteSlot paletteSlot15C;
    /* 16C */ PictureSlot pictureSlot16C;
    /* 17C */ PaletteSlot paletteSlot17C;
    /* 18C */ PictureSlot pictureSlot18C;
    /* 19C */ PaletteSlot paletteSlot19C;
    /* 1AC */ PictureSlot pictureSlot1AC;
    /* 1BC */ PaletteSlot paletteSlot1BC;
    /* 1CC */ PaletteSlot paletteSlot1CC;
    /* 1DC */ PaletteSlot paletteSlot1DC;
    /* 1EC */ PaletteSlot paletteSlot1EC;
    /* 1FC */ char numberVisible;
    /* 1FD */ char chestLetterVisible;
    /* 1FE */ char capLetterVisible;
    /* 200 */ s32 unk200;
    /* 204 */ s32 mii;
} Look;

#endif
