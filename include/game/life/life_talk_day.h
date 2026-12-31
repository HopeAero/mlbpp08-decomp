/* Functions of src/game/life/life_talk_day.c that other files use. */
#ifndef GAME_LIFE_LIFE_TALK_DAY_H
#define GAME_LIFE_LIFE_TALK_DAY_H

#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 LifeTalk_PickTeammate(s32, s32, s32);
s32 fn_1_46A640(s32 *);
s32 LifeTalk_PickTeammateLike(s32, u16, u32, s32, s32, u16 *);
void *fn_1_46A96C(void *);
s32 LifeTalk_JudgeSeries(s32, u32, s32 *, s32);
s32 fn_1_46AA08(void *);
s32 fn_1_46D44C(void *);
s32 *fn_1_46D79C(void *, u32);
void LifeTalk_GreetTeammate(u16);
s32 fn_1_46AA04(void *);
void LifeContact_SetDaysSinceTalk(void *, s16);
s32 fn_1_46E358(s32 *);
void *fn_1_46A9A8(void *, s32);
void LifeTalk_ReviewSpringDay(void *);

#ifdef __cplusplus
}
#endif

#endif
