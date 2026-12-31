/* Functions from 0x000653C4 to 0x000654AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/memory.h"
#include "game/save/save_jobs.h"

/* Season Save Layout: 0x208 bytes. */
typedef struct SeasonSaveLayout {
    u8 pad0[0x104];
    /* 104 */ void *unk104;
    u8 pad108[0x100];
} SeasonSaveLayout;

extern void SlotSaveLayout_Destroy(void*, int);
extern u8 lbl_1_data_7010[56];
void *SeasonSaveLayout_Create(void *arg0) {
    SlotSaveLayout_Create(arg0);
    ((SeasonSaveLayout *)arg0)->unk104 = lbl_1_data_7010;
    return arg0;
}

s32 SeasonSaveLayout_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SlotSaveLayout_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const u8 lbl_1_rodata_3BC8[40];
const u8 *SeasonSaveLayout_GetSection(void *arg0, s32 arg1) {
    return lbl_1_rodata_3BC8 + arg1 * 12;
}

int SeasonSaveLayout_GetKind(void) { return 1; }

extern u8 lbl_1_data_6FEC[36];
u8 *Save_GetSeasonFileInfo(void) {
    extern u8 lbl_1_data_6FEC[36];
    return lbl_1_data_6FEC;
}

u8 *SeasonSaveLayout_GetFileInfo(void) {
    extern u8 lbl_1_data_6FEC[36];
    return lbl_1_data_6FEC;
}

extern const s32 lbl_1_rodata_3BF0[];
const u8 *SeasonSaveLayout_GetBarTimes(void *arg0, s32 arg1) {
    return ((const u8 *)lbl_1_rodata_3BF0) + arg1 * 8;
}

extern u8 lbl_1_data_7048[36];
u8 *SeasonSaveLayout_GetTitle(void) {
    extern u8 lbl_1_data_7048[36];
    return lbl_1_data_7048;
}

const u8 lbl_1_rodata_3BC8[40] = {
    0, 0, 0, 136, 0, 0, 0, 96, 0, 0, 0, 0, 0, 0, 0, 136, 0, 17, 152, 136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 17, 192, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
const s32 lbl_1_rodata_3BF0[6] = { 1, 1, 6, 2, 6, 2 };
