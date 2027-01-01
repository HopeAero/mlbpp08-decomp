// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    s32 x;
    s32 y;
} Unk1A1B5CPair;

typedef struct {
    u8 unk0[0x4];
    Unk1A1B5CPair unk4;
    u8 unkC[0x14];
    Unk1A1B5CPair unk20;
} Unk1A1B5CSub;

typedef struct {
    Unk1A1B5CPair base;
    Unk1A1B5CSub sub;
    u8 unk30[0xA4];
} Unk1A1B5CData;

extern Unk1A1B5CData facePicture_19F254;

static inline void Unk1A1B5CSetPos(Unk1A1B5CSub *sub, const Unk1A1B5CPair *pos) {
    s32 x = pos->x;
    s32 y = pos->y;
    sub->unk4.x = x;
    sub->unk4.y = y;
    sub->unk20.x = x;
    sub->unk20.y = y;
}

#pragma push
#pragma optimization_level 1
void fn_1_1A1B5C(void) {
    Unk1A1B5CSub *sub;
    Unk1A1B5CData *d;
    s32 x;
    s32 y;
    d = &facePicture_19F254;
    sub = &d->sub;
    x = d->base.x;
    y = d->base.y;
    sub->unk4.x = x;
    sub->unk4.y = y;
    sub->unk20.x = x;
    sub->unk20.y = y;
}
#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_1A1B5C_ctor)(void) = fn_1_1A1B5C;
#pragma force_active reset
