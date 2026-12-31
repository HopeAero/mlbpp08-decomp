// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/save/save_block.h"
#include "game/save/save_blocks.h"
#include "game/save/save_jobs.h"
#include "game/save/season_save_layout.h"
#pragma cplusplus on
static const char *s1_6FCC = "pawameja3";
static const char *s2_6FD8 = ".dat";
static const char *s3_6FE8 = "pm3usse";
struct S6FEC {
    u32 f0, f4, f8, fC, f10, f14;
    const char *a, *b, *c;
};
S6FEC lbl_1_data_6FEC = { 0x0011c400, 0x0011c000, 0x0011c000, 0x00120000, 0x08051001, 0x00000005, 0, 0, 0 };
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_1_654AC(void) {
    lbl_1_data_6FEC.a = s1_6FCC;
    lbl_1_data_6FEC.b = s3_6FE8;
    lbl_1_data_6FEC.c = s2_6FD8;
}
__declspec(section ".ctors") static void (*const fn_1_654AC_ctor)(void) = fn_1_654AC;
#pragma cplusplus reset

extern void FileSaveLayout_GetSpaceNeeded(void);
extern void SlotSaveLayout_BuildPath(void);
void *lbl_1_data_7010[14] = {
    0, 0, (void *)SeasonSaveLayout_Destroy, (void *)SeasonSaveLayout_GetSection, (void *)SeasonSaveLayout_GetKind, (void *)SlotSaveLayout_GetSectionCount, (void *)SlotSaveLayout_GetFileCount,
    (void *)SlotSaveLayout_BuildPath, (void *)FileSaveLayout_GetSpaceNeeded, (void *)FileSaveLayout_GetHeaderSize, (void *)SaveLayout_GetHeaderOffset, (void *)SeasonSaveLayout_GetTitle,
    (void *)SeasonSaveLayout_GetBarTimes, (void *)SeasonSaveLayout_GetFileInfo
};
char lbl_1_data_7048[12] = "Season Data";
