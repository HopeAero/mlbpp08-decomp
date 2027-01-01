// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
typedef struct {
    s32 unk0;
    s32 unk4;
} Unk5C6434Entry;

extern s32 lbl_1_data_1502E8[2];
extern Unk5C6434Entry lbl_1_data_1502F0[9];

void fn_1_5C6434(void) {
    lbl_1_data_1502F0[0].unk4 = lbl_1_data_1502E8[0];
    lbl_1_data_1502F0[1].unk4 = lbl_1_data_1502E8[0];
    lbl_1_data_1502F0[2].unk4 = lbl_1_data_1502E8[0];
    lbl_1_data_1502F0[3].unk4 = lbl_1_data_1502E8[0];
    lbl_1_data_1502F0[4].unk4 = lbl_1_data_1502E8[0];
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_5C6434_ctor)(void) = fn_1_5C6434;
#pragma force_active reset
