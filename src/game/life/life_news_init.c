// Code of ovl_main that had no source file yet: decompdecomp gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "common.h"
#include "game/life/life_news_lists.h"
#include "game/match/match_task.h"
extern u8 lbl_1_bss_1D780[];
extern void LifeDivisionWinnerList_Destroy(void);
extern void LifeWildCardList_Destroy(void);

void LifeNews_InitStatics(void) {
    LifeDivisionWinnerList_Create(lbl_1_bss_1D780 + 0x18);
    __register_global_object(lbl_1_bss_1D780 + 0x18, LifeDivisionWinnerList_Destroy, lbl_1_bss_1D780 + 0x8);
    LifeWildCardList_Create(lbl_1_bss_1D780 + 0x60);
    __register_global_object(lbl_1_bss_1D780 + 0x60, LifeWildCardList_Destroy, lbl_1_bss_1D780 + 0x50);
}
#pragma force_active on
__declspec(section ".ctors") static void (*const fn_1_477F28_ctor)(void) = LifeNews_InitStatics;
#pragma force_active reset
