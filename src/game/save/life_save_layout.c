/* Functions from 0x000652B4 to 0x0006539C of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void SlotSaveLayout_Destroy(void*, int);
extern void Memory_Delete(void*);
extern void SlotSaveLayout_Create(void *);
extern u8 lbl_1_data_6F78[56];
void *LifeSaveLayout_Create(void *arg0) {
    SlotSaveLayout_Create(arg0);
    M2C_FIELD(arg0, void **, 0x104) = lbl_1_data_6F78;
    return arg0;
}

s32 LifeSaveLayout_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SlotSaveLayout_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern const u8 lbl_1_rodata_3B88[40];
const u8 *LifeSaveLayout_GetSection(void *arg0, s32 arg1) {
    return lbl_1_rodata_3B88 + arg1 * 12;
}

s32 LifeSaveLayout_GetKind(void) {
    return 2;
}

extern u8 lbl_1_data_6F54[36];
u8 *Save_GetLifeFileInfo(void) {
    extern u8 lbl_1_data_6F54[36];
    return lbl_1_data_6F54;
}

u8 *LifeSaveLayout_GetFileInfo(void) {
    extern u8 lbl_1_data_6F54[36];
    return lbl_1_data_6F54;
}

extern const s32 lbl_1_rodata_3BB0[];
const u8 *LifeSaveLayout_GetBarTimes(void *arg0, s32 arg1) {
    return ((const u8 *)lbl_1_rodata_3BB0) + arg1 * 8;
}

extern u8 lbl_1_data_6FB0[36];
u8 *LifeSaveLayout_GetTitle(void) {
    extern u8 lbl_1_data_6FB0[36];
    return lbl_1_data_6FB0;
}


const u8 lbl_1_rodata_3B88[40] = {
    0, 0, 0, 136, 0, 0, 0, 188, 0, 0, 0, 0, 0, 0, 0, 136, 0, 15, 34, 100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 15, 64, 0, 0,
    0, 0, 0, 0, 0, 0, 0
};
const s32 lbl_1_rodata_3BB0[6] = { 1, 1, 5, 2, 5, 2 };
