// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
const char *lbl_1_data_13C6DC = "pawameja3";
const char *lbl_1_data_13C6E8 = ".dat";
const char *lbl_1_data_13C6F8 = "pm3usma";
struct S13C6FC {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S13C6FC lbl_1_data_13C6FC = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_498544(void);
__declspec(section ".ctors") static void (*const fn_1_498544_ctor)(void) = fn_1_498544;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_498544(void) {
    lbl_1_data_13C6FC.a = lbl_1_data_13C6DC;
    lbl_1_data_13C6FC.b = lbl_1_data_13C6F8;
    lbl_1_data_13C6FC.c = lbl_1_data_13C6E8;
}
#pragma cplusplus reset

extern void LifePastFile_Destroy(void);
extern void LifePastFile_Update(void);
extern void fn_1_496CA8(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
void *lbl_1_data_13C720[8] = {
    0, 0, (void *)LifePastFile_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifePastFile_Update,
    (void *)fn_1_496CA8, 0
};
