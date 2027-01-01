// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

u8 RosterRow_Create(u8 *);
extern u8 gLifeSignedOffer[];
u8 LifeOffer_InitStatics(void);
u8 LifeOffer_InitStatics(void) {
    return RosterRow_Create(gLifeSignedOffer);
}

/* the static objects of the file are set up by this function */
#pragma force_active on
__declspec(section ".ctors") static u8 (*const fn_1_459888_ctor)(void) = LifeOffer_InitStatics;
#pragma force_active reset
