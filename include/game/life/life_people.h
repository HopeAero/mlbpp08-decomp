/* Functions of src/game/life/life_people.c that other files use. */
#ifndef GAME_LIFE_LIFE_PEOPLE_H
#define GAME_LIFE_LIFE_PEOPLE_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

void *LifeContactRow_New(void *);
s32 LifeContactRow_CannotCall(void *);
s32 LifeContact_GetName(s32 *);
s32 LifeContact_GetPersonName(s32);
s32 LifeContact_GetAge(s32 *);
s32 LifePerson_GetAge(u16);
void LifeContact_ForgetOldFriends(void);
s32 LifeContact_GetFace(void *);
void *LifeMatchSetup_New(void *);
void *LifeReviewScene_New(void *);
void *LifeRoster_Create(void *);
void *LifeRoster_Destroy(void *, s32);
s32 fn_1_4890B8(void);
void *LifeRoster_CanPlayerTakePart(void *);
s32 Life_HasMinorsMatchToday(s32);
void *fn_1_489278(void *);
u8 LifeGirl_GetLook(s32);
u8 LifeGirl_GetBabyChance(s32);
u16 LifeGirl_GetLivingCost(s32);
s32 LifeGirl_RateGift(s32, s32);
s32 LifeGirl_AnswerProposal(s32, s32);
s32 LifeGirl_WouldDate(s32);
void LifeGirl_DropAllButWife(void);
void LifeGirl_DropAllButFiancee(void);
void LifeContact_AddPerson(s32, s32, s32, s32);
void LifeContact_AddPlayer(u16, u8);
s32 LifeGirl_RateDate(u16, s32);
s32 LifeGirl_RateEveningDate(u16, s32);

#ifdef __cplusplus
}
#endif

#endif
