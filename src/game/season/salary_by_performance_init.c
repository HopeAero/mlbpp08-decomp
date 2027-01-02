// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/season/asking_salary_data.h"
#include "game/season/schedule_maker.h"

extern u8 gSalaryByPerformance[];
void AskingSalary_InitPerformanceCurve(void) {
    SalaryCurve_SetStretch((s32 *)gSalaryByPerformance, 0, 0x32, 0x186, 0x3E8);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0x18), 0x32, 0x64, 0x3E8, 0x7D0);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0x30), 0x64, 0x96, 0x7D0, 0xFA0);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0x48), 0x96, 0xC8, 0xFA0, 0x1964);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0x60), 0xC8, 0xFA, 0x1964, 0x1F40);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0x78), 0xFA, 0x12C, 0x1F40, 0x3E8);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0x90), 0x12C, 0x15E, 0x3E8, 0x30D4);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0xA8), 0x190, 0x1C2, 0x30D4, 0x3A98);
    SalaryCurve_SetStretch((s32 *)(gSalaryByPerformance + 0xC0), 0x190, 0x1C2, 0x3A98, 0x4E20);
}
/* This file's static initializer, run through the module's constructor list. */
#pragma force_active on
__declspec(section ".ctors") void (*const ctor_1_5C6C00)(void) = AskingSalary_InitPerformanceCurve;
#pragma force_active reset
