// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} UnkBss13688;
extern UnkBss13688 gLifeContractOffer;

void Contract_InitLifeOffer(void) {
    gLifeContractOffer.unk0 = 0;
    gLifeContractOffer.unk4 = 0;
    gLifeContractOffer.unk8 = 0;
    gLifeContractOffer.unkC = 0;
    gLifeContractOffer.unk10 = 0;
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_401750_ctor)(void) = Contract_InitLifeOffer;
#pragma force_active reset
