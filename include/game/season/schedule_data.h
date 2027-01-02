/* Schedule: the object of the functions Schedule_... */
#ifndef GAME_SEASON_SCHEDULE_DATA_H
#define GAME_SEASON_SCHEDULE_DATA_H

#include "common.h"

typedef struct Schedule {
    /* 0000 */ u8 pad0[0x27D0];
    /* 27D0 */ u8 obj27D0[0x4];
} Schedule;

#endif
