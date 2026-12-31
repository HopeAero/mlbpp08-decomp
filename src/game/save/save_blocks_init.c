// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#pragma cplusplus on
static const char *s1_6E88 = "pawameja3";
static const char *s2_6E98 = ".dat";
static const char *s3_6EA4 = "pm3usma";
struct S6EB4 {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S6EB4 lbl_1_data_6EB4 = { 0x000d0400, 0x000d0000, 0x000d0000, 0x000d4000, 0x08051001, 0x00000004, 0, 0, 0 };
extern "C" void fn_1_6528C(void) {
    lbl_1_data_6EB4.a = s1_6E88;
    lbl_1_data_6EB4.b = s3_6EA4;
    lbl_1_data_6EB4.c = s2_6E98;
}
__declspec(section ".ctors") static void (*const fn_1_6528C_ctor)(void) = fn_1_6528C;
#pragma cplusplus reset

extern void SaveLayout_GetHeaderOffset(void);
extern void FileSaveLayout_GetSpaceNeeded(void);
extern void FileSaveLayout_GetHeaderSize(void);
extern void MainSaveLayout_Destroy(void);
extern void MainSaveLayout_GetSection(void);
extern void MainSaveLayout_GetKind(void);
extern void MainSaveLayout_GetFileInfo(void);
extern void MainSaveLayout_GetSectionCount(void);
extern void MainSaveLayout_BuildPath(void);
extern void MainSaveLayout_GetFileCount(void);
extern void MainSaveLayout_GetBarTimes(void);
extern void MainSaveLayout_GetTitle(void);
char lbl_1_data_6ED8[5] = "%s%s";
void *lbl_1_data_6EE0[14] = {
    0, 0, (void *)MainSaveLayout_Destroy, (void *)MainSaveLayout_GetSection, (void *)MainSaveLayout_GetKind, (void *)MainSaveLayout_GetSectionCount, (void *)MainSaveLayout_GetFileCount,
    (void *)MainSaveLayout_BuildPath, (void *)FileSaveLayout_GetSpaceNeeded, (void *)FileSaveLayout_GetHeaderSize, (void *)SaveLayout_GetHeaderOffset, (void *)MainSaveLayout_GetTitle,
    (void *)MainSaveLayout_GetBarTimes, (void *)MainSaveLayout_GetFileInfo
};
char lbl_1_data_6F18[16] = "Main Data";
