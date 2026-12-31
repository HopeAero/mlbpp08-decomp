// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"

// The texture ids are separate variables; the static initialiser copies them into the list.
static u32 idA134E30 = 0xFAB;
static u32 idB134E34 = 0xFAC;
static u32 idC134E38 = 0xFAF;
static u32 idD134E3C = 0xFAD;
static u32 idE134E40 = 0xFD5;
static u32 idF134E44 = 0x344;
static u32 idG134E48 = 0xF9A;
static u32 idH134E4C = 0x456;
static u32 idList134E50[11] = { 0x1F, 0x647 };

#pragma push
#pragma opt_propagation on
void LifeFamilyMenu_InitStatics(void) {
    idList134E50[2] = idH134E4C;
    idList134E50[3] = idA134E30;
    idList134E50[4] = idB134E34;
    idList134E50[5] = idC134E38;
    idList134E50[6] = idD134E3C;
    idList134E50[7] = idE134E40;
    idList134E50[8] = idF134E44;
    idList134E50[9] = idG134E48;
}
#pragma pop
__declspec(section ".ctors") static void (*const fn_1_421114_ctor)(void) = LifeFamilyMenu_InitStatics;
