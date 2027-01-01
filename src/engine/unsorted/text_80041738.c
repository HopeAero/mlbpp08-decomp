// Code of main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/match/match_task.h"

/* builds the object at 0x802A5B30 when the program starts and leaves its destructor registered */
extern u32 gNullPad[];
extern u32 gNullPadDestructor[];
void NullPad_Create(void *self);
void NullPad_Destroy(void *self, s32 mode);

void NullPad_InitGlobal(void) {
    NullPad_Create(((u8 *)gNullPad));
    __register_global_object(((u8 *)gNullPad), NullPad_Destroy, ((u8 *)gNullPadDestructor));
}

u32 gNullPad[4];
u32 gNullPadDestructor[4];

#pragma force_active on
__declspec(section ".ctors") static void (*const NullPad_InitGlobal_ctor)(void) = NullPad_InitGlobal;
#pragma force_active reset
