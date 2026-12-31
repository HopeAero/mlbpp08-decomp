/* Functions from 0x00477F8C to 0x0047E348 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *lbl_1_data_13AEA0[];
extern void *lbl_1_data_13AEAC[];
extern void Memory_Delete(void *);
void *LifeDivisionWinnerBlocks_Create(void *);
void *LifeWildCardBlocks_Destroy(void *, int);
void *LifeDivisionWinnerBlocks_Destroy(void *, int);

extern void *lbl_1_data_13AEB8[];
void *LifeWildCardBlocks_Create(void *);
void LifeWildCardBlock_Create(void *);
void *LifeDivisionWinnerList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x34) = (u32)((u8 *)lbl_1_data_13AEAC);
    LifeDivisionWinnerBlocks_Create(arg0);
    return arg0;
}

void *LifeDivisionWinnerList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeDivisionWinnerBlocks_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeWildCardList_Create(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x24) = (u32)((u8 *)lbl_1_data_13AEA0);
    LifeWildCardBlocks_Create(arg0);
    return arg0;
}

void *LifeWildCardList_Destroy(register void *arg0, register int arg1) {
    if (arg0 != 0) {
        LifeWildCardBlocks_Destroy(arg0, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *LifeWildCardBlocks_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AEB8);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeWildCardBlock_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeWildCardBlocks_Clear(void *);
void *LifeWildCardBlock_Destroy(void *, s32);
void *LifeWildCardBlocks_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEB8);
        LifeWildCardBlocks_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeWildCardBlock_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern void *lbl_1_data_13AEC4[];
void *LifeDivisionWinnerBlocks_Create(void *);
void LifeDivisionWinnerBlock_Create(void *);
void *LifeDivisionWinnerBlocks_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    fields[0] = (u32)((u8 *)lbl_1_data_13AEC4);
    fields[1] = 0;
    fields[2] = 1;
    fields[3] = 0;
    LifeDivisionWinnerBlock_Create((char *)arg0 + 0x10);
    return arg0;
}

int LifeDivisionWinnerBlocks_Clear(void *);
void *LifeDivisionWinnerBlock_Destroy(void *, s32);
void *LifeDivisionWinnerBlocks_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_13AEC4);
        LifeDivisionWinnerBlocks_Clear(arg0);
        *(int *)(*(char **)((char *)arg0 + 0x18) + 4) = 0;
        *(int *)((char *)arg0 + 0x18) = 0;
        LifeDivisionWinnerBlock_Destroy((char *)arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *lbl_1_data_13AEA0[3] = { 0, 0, (void *)LifeWildCardList_Destroy };
void *lbl_1_data_13AEAC[3] = { 0, 0, (void *)LifeDivisionWinnerList_Destroy };
void *lbl_1_data_13AEB8[3] = { 0, 0, (void *)LifeWildCardBlocks_Destroy };
void *lbl_1_data_13AEC4[3] = { 0, 0, (void *)LifeDivisionWinnerBlocks_Destroy };
