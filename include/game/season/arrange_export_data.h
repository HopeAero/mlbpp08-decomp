/* ArrangeExport: the object of the functions ArrangeExport_... */
#ifndef GAME_SEASON_ARRANGE_EXPORT_DATA_H
#define GAME_SEASON_ARRANGE_EXPORT_DATA_H

#include "common.h"

typedef struct ArrangeExport {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x38];
    /* 003C */ u8 pad3C[0x4];
    /* 0040 */ u8 pad40[0x1];
    /* 0041 */ u8 pad41[0x1];
    /* 0042 */ u8 unk42;
    /* 0043 */ u8 pad43[0x36];
    /* 0079 */ u8 pad79[0x9];
    /* 0082 */ u8 pad82[0x15];
    /* 0097 */ u8 pad97[0x1];
    /* 0098 */ u8 pad98[0x1];
    u8 pad99[0x3];
    /* 009C */ u8 pad9C[0x1];
    /* 009D */ u8 pad9D[0x1];
    /* 009E */ u8 pad9E[0x23E6];
    /* 2484 */ u8 pad2484[0x1];
    /* 2485 */ u8 pad2485[0x1];
    /* 2486 */ u8 pad2486[0x2];
    /* 2488 */ u8 pad2488[0x98C];
    /* 2E14 */ u8 obj2E14[0x1C];
} ArrangeExport;

#endif
