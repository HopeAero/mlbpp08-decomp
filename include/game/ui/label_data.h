/* Label: the structure of the objects. */
#ifndef GAME_UI_LABEL_DATA_H
#define GAME_UI_LABEL_DATA_H

#include "common.h"
#include "game/ui/text_base_data.h"

typedef struct Label {
    /* 000 */ TextBase base;
    /* 178 */ s16 unk178;
    /* 17A */ s16 unk17A;
    /* 17C */ s16 unk17C;
    /* 17E */ s16 unk17E;
    /* 180 */ s32 unk180;
    /* 184 */ s32 unk184;
    /* 188 */ s16 unk188;
    /* 18A */ u16 unk18A;
    /* 18C */ u16 unk18C;
    /* 18E */ u8 pad18E[0x12];
} Label;

#endif
