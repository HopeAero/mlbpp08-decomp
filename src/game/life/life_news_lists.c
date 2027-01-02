/* LifeDivisionWinnerList, LifeWildCardList and LifeWildCardBlocks. Code from 0x477F8C to 0x478254 of ovl_main. */
#include "common.h"
#include "game/life/life_division_winner_blocks_data.h"
#include "game/life/life_wild_card_blocks_data.h"
#include "engine/memory.h"
#include "game/life/life_news.h"

extern void *lbl_1_data_13AEA0[];
extern void *lbl_1_data_13AEAC[];
void *LifeDivisionWinnerBlocks_Create(void *);
void *LifeWildCardBlocks_Destroy(void *, int);
void *LifeDivisionWinnerBlocks_Destroy(void *, int);

extern void *lbl_1_data_13AEB8[];
void *LifeWildCardBlocks_Create(void *);
typedef struct LifeDivisionWinnerList {
    /* 00 */ LifeDivisionWinnerBlocks blocks;
    /* 34 */ u32 unk34;
} LifeDivisionWinnerList;

void *LifeDivisionWinnerList_Create(void *arg0) {
    ((LifeDivisionWinnerList *)arg0)->unk34 = (u32)((u8 *)lbl_1_data_13AEAC);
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

typedef struct LifeWildCardList {
    /* 00 */ LifeWildCardBlocks blocks;
    /* 24 */ u32 unk24;
} LifeWildCardList;

void *LifeWildCardList_Create(void *arg0) {
    ((LifeWildCardList *)arg0)->unk24 = (u32)((u8 *)lbl_1_data_13AEA0);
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
    ((LifeWildCardBlocks *)fields)->vtbl = (u32)((u8 *)lbl_1_data_13AEB8);
    ((LifeWildCardBlocks *)fields)->count = 0;
    *(u32 *)&((LifeWildCardBlocks *)fields)->unk8 = 1;
    ((LifeWildCardBlocks *)fields)->unkC = 0;
    LifeWildCardBlock_Create(&((LifeWildCardBlocks *)arg0)->lifeWildCardBlock);
    return arg0;
}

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
void *LifeDivisionWinnerBlocks_Create(void *arg0) {
    u32 *fields = (u32 *)arg0;
    *(u32 *)&((LifeDivisionWinnerBlocks *)fields)->vtbl = (u32)((u8 *)lbl_1_data_13AEC4);
    ((LifeDivisionWinnerBlocks *)fields)->count = 0;
    *(u32 *)&((LifeDivisionWinnerBlocks *)fields)->unk8 = 1;
    ((LifeDivisionWinnerBlocks *)fields)->unkC = 0;
    LifeDivisionWinnerBlock_Create(&((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock);
    return arg0;
}

void *LifeDivisionWinnerBlocks_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        ((LifeDivisionWinnerBlocks *)arg0)->vtbl = ((u8 *)lbl_1_data_13AEC4);
        LifeDivisionWinnerBlocks_Clear(arg0);
        *(int *)(((char *)((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8) + 4) = 0;
        ((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock.unk8 = 0;
        LifeDivisionWinnerBlock_Destroy(&((LifeDivisionWinnerBlocks *)arg0)->lifeDivisionWinnerBlock, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void *lbl_1_data_13AEA0[3] = { 0, 0, (void *)LifeWildCardList_Destroy };
void *lbl_1_data_13AEAC[3] = { 0, 0, (void *)LifeDivisionWinnerList_Destroy };
void *lbl_1_data_13AEB8[3] = { 0, 0, (void *)LifeWildCardBlocks_Destroy };
void *lbl_1_data_13AEC4[3] = { 0, 0, (void *)LifeDivisionWinnerBlocks_Destroy };
