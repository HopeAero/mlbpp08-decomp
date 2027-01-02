/* PlayerList: the object of the functions PlayerList_... */
#ifndef GAME_SEASON_PLAYER_LIST_DATA_H
#define GAME_SEASON_PLAYER_LIST_DATA_H

#include "common.h"

typedef struct PlayerList {
    PlayerListVt *vt;
} PlayerList;

#endif
