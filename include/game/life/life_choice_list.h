/* Functions of src/game/life/life_choice_list.c that other files use. */
#ifndef GAME_LIFE_LIFE_CHOICE_LIST_H
#define GAME_LIFE_LIFE_CHOICE_LIST_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 LifeHouse_GetPrice(s32);
u32 LifeHouse_GetResale(s32);
u32 LifeHouse_GetRent(s32);
u32 LifeHouse_GetDeposit(s32);
u32 LifeHouse_GetGarageSize(s32);
s32 LifeHouse_IsRental(s32);
u32 LifeHouse_CalcPayment(u32);
u32 LifeHouse_CalcFirstPayment(u32);
void *LifeChoiceList_New(void *, void *, void *);
void LabelHolder_InitNull(void *);
void LifeChoiceList_MoveUp(u8 *);
void LifeChoiceList_MoveDown(u8 *);
void LifeChoiceList_Accept(u8 *);
void *LifeChoiceList_GetChoice(s32);
void *LifeChoiceList_GetChosenItem(s32);
s32 LifeChoiceList_GetPictureFile(s32);
void fn_1_492F14(void *);
void fn_1_492FF0(void *);
void fn_1_49306C(void *);
void *fn_1_493494(void *, s32);
void *Rotation_Destroy(void *, s32);
void LifeItem_GetName(s32);
u16 *LifeItem_GetNameWithArticle(s32, s32);
void LifeItem_GetDescription(s32);
s32 LifeItem_GetPrice(s32);
s32 LifeItem_GetShopRank(s32);
s32 LifeItem_GetFlags(void *);
void *LifeItemIcon_New(void *);
void *fn_1_493458(void *);
void *Rotation_Create(void *);
s32 LifeChoiceList_UpdateScroll(void *);
u32 LifeHouse_GetStorageSize(void *);
s32 LifeHouse_GetEnergyBonus(void *);
s32 fn_1_49307C(void *, s32);

#ifdef __cplusplus
}
#endif

#endif
