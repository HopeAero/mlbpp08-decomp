/* LifeClubOffersPanel: the structure of the objects. */
#ifndef GAME_LIFE_LIFE_CLUB_OFFERS_PANEL_DATA_H
#define GAME_LIFE_LIFE_CLUB_OFFERS_PANEL_DATA_H

#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_club_offer_row_list_data.h"
#include "game/ui/screen_types.h"
#include "game/ui/slide_data.h"

/* 0xB90 bytes */
typedef struct LifeClubOffersPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ void *unk19C;
    /* 1A0 */ u8 unk1A0;
    /* 1A1 */ u8 pad1A1[0xF];
    /* 1B0 */ Pane pane1B0;
    /* 28C */ u8 pad28C[0x4];
    /* 290 */ void *unk290;
    /* 294 */ u8 pad294[0xC];
    /* 2A0 */ Picture picture2A0;
    /* 394 */ u8 pad394[0xC];
    /* 3A0 */ s32 unk3A0;
    /* 3A4 */ s32 unk3A4;
    /* 3A8 */ u8 pad3A8[0x8];
    /* 3B0 */ Pane pane3B0;
    /* 48C */ u8 pad48C[0x4];
    /* 490 */ LifeClubOfferRowList lifeClubOfferRows;
    /* 59C */ u8 pad59C[0x14];
    /* 5B0 */ Picture picture5B0;
    /* 6A4 */ u8 pad6A4[0xC];
    /* 6B0 */ Slide slide;
    /* 730 */ u8 unk730;
    /* 731 */ u8 unk731;
    /* 734 */ ListCursor cursor734;
    /* 7A0 */ s32 unk7A0;
    /* 7A4 */ s32 unk7A4;
    /* 7A8 */ s32 unk7A8;
    /* 7AC */ void *unk7AC;
    /* 7B0 */ void *unk7B0;
    /* 7B4 */ u8 pad7B4[0xC];
    /* 7C0 */ f32 unk7C0;
    /* 7C4 */ f32 unk7C4;
    /* 7C8 */ u8 pad7C8[0x8];
    /* 7D0 */ u8 unk7D0;
    /* 7D1 */ u8 unk7D1;
    /* 7D2 */ u8 unk7D2;
    /* 7D3 */ u8 pad7D3[0xD];
    /* 7E0 */ Picture picture7E0;
    /* 8D4 */ u8 pad8D4[0xC];
    /* 8E0 */ f32 unk8E0;
    /* 8E4 */ f32 unk8E4;
    /* 8E8 */ u8 pad8E8[0x8];
    /* 8F0 */ s32 unk8F0;
    /* 8F4 */ u8 pad8F4[0xC];
    /* 900 */ Pane pane900;
    /* 9DC */ u8 pad9DC[0x4];
    /* 9E0 */ void *unk9E0;
    /* 9E4 */ void *unk9E4;
    /* 9E8 */ s32 unk9E8;
    /* 9EC */ u8 pad9EC[0x4];
    /* 9F0 */ Picture picture9F0;
    /* AE4 */ u8 padAE4[0xC];
    /* AF0 */ s32 unkAF0;
    /* AF4 */ u8 padAF4[0xC];
    /* B00 */ u8 objB00[16];
    /* B10 */ s32 unkB10;
    /* B14 */ u8 unkB14;
    /* B18 */ ListCursor cursorB18;
    /* B84 */ u8 padB84[0xC];
} LifeClubOffersPanel;

#endif
