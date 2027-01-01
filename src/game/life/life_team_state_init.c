// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

u8 LifeTeamState_Create(u8 *);
extern u8 gLifeOldTeamState[];
u8 LifeTeamState_InitStatics(void);
u8 LifeTeamState_InitStatics(void) {
    return LifeTeamState_Create(gLifeOldTeamState);
}

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static u8 (*const fn_1_4B98F0_ctor)(void) = LifeTeamState_InitStatics;
#pragma force_active reset
