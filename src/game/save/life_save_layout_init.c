// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
static const char *s1_6F34 = "pawameja3";
static const char *s2_6F40 = ".dat";
static const char *s3_6F50 = "pm3usmy";
struct S6F54 {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S6F54 lbl_1_data_6F54 = { 0x000f4400, 0x000f4000, 0x000f4000, 0x000f8000, 0x08051001, 0x00000005, 0, 0, 0 };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_6539C(void) {
    lbl_1_data_6F54.a = s1_6F34;
    lbl_1_data_6F54.b = s3_6F50;
    lbl_1_data_6F54.c = s2_6F40;
}
__declspec(section ".ctors") static void (*const fn_1_6539C_ctor)(void) = fn_1_6539C;
#pragma cplusplus reset

extern void SaveLayout_GetHeaderOffset(void);
extern void FileSaveLayout_GetSpaceNeeded(void);
extern void FileSaveLayout_GetHeaderSize(void);
extern void LifeSaveLayout_Destroy(void);
extern void LifeSaveLayout_GetSection(void);
extern void LifeSaveLayout_GetKind(void);
extern void LifeSaveLayout_GetFileInfo(void);
extern void LifeSaveLayout_GetBarTimes(void);
extern void LifeSaveLayout_GetTitle(void);
extern void SlotSaveLayout_GetSectionCount(void);
extern void SlotSaveLayout_BuildPath(void);
extern void SlotSaveLayout_GetFileCount(void);
void *lbl_1_data_6F78[14] = {
    0, 0, (void *)LifeSaveLayout_Destroy, (void *)LifeSaveLayout_GetSection, (void *)LifeSaveLayout_GetKind, (void *)SlotSaveLayout_GetSectionCount, (void *)SlotSaveLayout_GetFileCount,
    (void *)SlotSaveLayout_BuildPath, (void *)FileSaveLayout_GetSpaceNeeded, (void *)FileSaveLayout_GetHeaderSize, (void *)SaveLayout_GetHeaderOffset, (void *)LifeSaveLayout_GetTitle,
    (void *)LifeSaveLayout_GetBarTimes, (void *)LifeSaveLayout_GetFileInfo
};
char lbl_1_data_6FB0[12] = "MyLife Data";
