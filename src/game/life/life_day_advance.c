/* LifeDayAdvance and LifeNightfall. Code from 0x4BD70C to 0x4BDBC0 of ovl_main. */
#include "common.h"
#include "engine/2d/types.h"
#include "game/life/life_day_advance_data.h"
#include "game/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/life/life_talk_screen.h"
#include "game/life/life_talk_stage.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/life/life_day_plan.h"

/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *LifeDayAdvance_New(void *);
void *LifeNightfall_New(void *);
#ifdef __cplusplus
}
#endif

extern void *LifeRosterWork_New(void);
extern void DayAdvanceLong_Setup(void *);
extern void DayAdvanceLong_Update(void *);
extern void DayAdvanceLong_Release(void *);

extern void *lbl_1_data_13DCC0[30];
extern void *lbl_1_data_13DD50[3];
extern void *lbl_1_data_13DD5C[3];
extern void *lbl_1_data_13DD68[3];
extern s32 Schedule_CountGamesByTime(s32, s32);
extern void DayAdvance_StartRecordsOnly(void *);
typedef struct L4BDAC8_Tri { int x, y, z; } L4BDAC8_Tri;
extern s32 DayAdvance_StepFinish(u8 *);
extern void DayAdvance_Start(void);
extern void MessageQueue_Clear(void);
extern void fn_1_4A3A50(int);
extern void DayAdvance_MoveDate(void);
extern void *lbl_1_data_13DD74[7];
extern void *lbl_1_data_13DD38[3];
extern void *lbl_1_data_13DD44[3];
extern int DayAdvance_IsActive(void *);
#pragma cplusplus on
struct V4BD7A0 { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); };
#pragma cplusplus reset
typedef struct L4BD99C_Vec { int x, y, z; } L4BD99C_Vec;
extern void *DayAdvance_CreateLong(void *);

/* Gives the task that lets the days of MLB Life go by its starting values. */
void* LifeDayAdvance_Create(void* arg0) {
    DayAdvance_CreateLong(arg0);
    ((LifeDayAdvance *)arg0)->vtbl = lbl_1_data_13DCC0;
    return arg0;
}

extern void DayAdvance_DestroyLong(void*, int);
/* Deletes the task that lets the days of MLB Life go by and what it holds. */
void* LifeDayAdvance_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { DayAdvance_DestroyLong(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
/* Creates the task that lets the days of MLB Life go by. */
extern "C" void *LifeDayAdvance_New(void *arg0) {
    void *p = Memory_New(0x78);
    if (p != 0) {
        p = LifeDayAdvance_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        ((V4BD7A0 *)p)->vf20();
    }
    return p;
}
#pragma dont_inline reset
#pragma cplusplus reset

/* Prepares the task that lets the days of MLB Life go by. */
void LifeDayAdvance_Setup(void *arg0) {
    DayAdvanceLong_Setup(arg0);
}

/* Makes the two helpers of the change of day: trades of the clubs and news of the draft. */
void LifeDayAdvance_CreateParts(LifeDayAdvance *self) {
    self->lifeRosterWork = LifeRosterWork_New();
    self->lifeDraftNews = LifeDraftNews_New(self);
}

/* Runs one frame of the change of day. */
void LifeDayAdvance_Update(void *arg0) {
    DayAdvanceLong_Update(arg0);
}

/* Frees what the change of day made. */
void LifeDayAdvance_Release(void *arg0) {
    DayAdvanceLong_Release(arg0);
}

/* Passes to the new date and starts it in the morning. */
void LifeDayAdvance_MoveDate(void) {
    DayAdvance_MoveDate();
    LifeSeason_SetDayPart(0);
}

/* Starts a change of day and keeps how the player was before it. */
void LifeDayAdvance_Start(void *arg0, void *arg1, void *arg2) {
    DayAdvance_Start();
    LifeStatus_Keep();
    LifeSeason_SetSkipping(arg2);
    if (arg2 != 0) {
        SeasonMessage_GetQueue();
        MessageQueue_Clear();
        fn_1_4A3A50(0);
    }
}

extern void fn_1_60456C(void);
/* Ends the day, and when days are being skipped applies what he learned. */
void LifeDayAdvance_EndDay(void) {
    void *p;
    fn_1_60456C();
    p = (void *)LifeSeason_IsSkipping();
    if (p != 0) {
        LifeGrowth_ApplyDayExp(p);
    }
}

extern s32 DayAdvance_StepFinish(u8 *);
extern void DayAdvance_Start(void);
extern void MessageQueue_Clear(void);
extern void fn_1_4A3A50(int);
extern void DayAdvance_MoveDate(void);
extern void *lbl_1_data_13DD74[7];
/* Ends the change of day. */
void LifeDayAdvance_Finish(void *arg0) {
    LifeSeason_SetSkipping(0);
    DayAdvance_StepFinish(arg0);
}

/* Deletes the task that passes from the morning to the time of the match and what it holds. */
void* LifeNightfall_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { UpdateTask_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

/* 0x4C bytes */
typedef struct LifeNightfall {
    /* 00 */ UpdateTask task;
    /* 38 */ u8 obj38[12];
    /* 44 */ void *unk44;
    /* 48 */ u8 isBusy;
} LifeNightfall;

/* Creates the task that passes from the morning to the time of the match. */
void *LifeNightfall_New(void *arg0) {
    int *p = Memory_New(0x4c);
    if (p != 0) {
        UpdateTask_Create(p);
        *(void **)p = lbl_1_data_13DD74;
        *(L4BD99C_Vec *)(p + 0x38 / 4) = *(L4BD99C_Vec *)lbl_1_data_13DD38;
        p[0x44 / 4] = 0;
        ((LifeNightfall *)p)->isBusy = 0;
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
        p[0x44 / 4] = (int)LifeDayAdvance_New(p);
    }
    return p;
}

#pragma cplusplus on
/* Runs the present step of the passage to the time of the match. */
extern "C" void LifeNightfall_Update(Obj6928D8 *self) { (self->*self->m38)(); }
#pragma cplusplus reset

void fn_1_4BDA6C(void) {}

void fn_1_4BDA70(void) {}

/* Waits until the tables of the day games are worked out. */
void LifeNightfall_WaitDayGames(u8 *arg0) {
    if (DayAdvance_IsActive(((LifeNightfall *)arg0)->unk44) == 0) {
        *(L4BDAC8_Tri *)&((LifeNightfall *)arg0)->obj38[0] = *(L4BDAC8_Tri *)lbl_1_data_13DD44;
    }
}

#pragma cplusplus on
struct V4BDAC8 { virtual void vf08(); virtual void vf0C(); };
/* Sets the time of the match and tells the season that the day games are over. */
extern "C" void LifeNightfall_Finish(u8 *arg0) {
    LifeSeason_SetDayPart(1);
    ((V4BDAC8 *)DayWork_GetManager())->vf0C();
    ((LifeNightfall *)arg0)->isBusy = 0;
    *(L4BDAC8_Tri *)&((LifeNightfall *)arg0)->obj38[0] = *(L4BDAC8_Tri *)lbl_1_data_13DD50;
}

/* Starts passing to the time of the match, after the day games if there are any. */
extern "C" void LifeNightfall_Start(u8 *arg0) {
    ((LifeNightfall *)arg0)->isBusy = 1;
    if (Schedule_CountGamesByTime(0, -1) == 0) {
        *(L4BDAC8_Tri *)&((LifeNightfall *)arg0)->obj38[0] = *(L4BDAC8_Tri *)lbl_1_data_13DD5C;
    } else {
        DayAdvance_StartRecordsOnly(((LifeNightfall *)arg0)->unk44);
        *(L4BDAC8_Tri *)&((LifeNightfall *)arg0)->obj38[0] = *(L4BDAC8_Tri *)lbl_1_data_13DD68;
    }
}

/* Tells if it is still passing to the time of the match. */
extern "C" u8 LifeNightfall_IsBusy(u8 *arg0) {
    return ((LifeNightfall *)arg0)->isBusy;
}
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_propagation off
extern "C" s32 DayAdvance_StepIdle(void);
extern "C" void DayAdvance_ResetRecordSteps(s32 *);
extern "C" s32 DayAdvance_StepBegin(void *);
extern "C" s32 DayAdvance_StepBattingRecords(u8 *);
extern "C" s32 DayAdvance_StepPitchingRecords(u8 *);
extern "C" s32 DayAdvance_StepRecordsDone(u8 *);
extern "C" s32 DayAdvance_StepCheckStop(u8 *);
extern "C" s32 DayAdvance_StepRestPitchers(u8 *);
extern "C" s32 DayAdvance_StepEndDay(void *);
extern "C" s32 DayAdvance_StepWaitTeams(void *);
extern "C" s32 DayAdvance_StepUpdateLeaders(void *);
extern "C" s32 DayAdvance_StartTeamDecisions(void *);
extern "C" s32 DayAdvance_StepNextDay(void *);
extern "C" s32 DayAdvance_StepWaitNight(void *);
extern "C" s32 DayAdvance_StepWaitDay(void *);
extern "C" void DayAdvance_StartJumpTo(u8 *, s32);
void *lbl_1_data_13DCC0[30] = {
    0, 0, (void *)LifeDayAdvance_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeDayAdvance_Update,
    (void *)LifeDayAdvance_Release, (void *)LifeDayAdvance_Start, (void *)LifeDayAdvance_Setup,
    (void *)LifeDayAdvance_CreateParts, (void *)DayAdvance_StepIdle, (void *)DayAdvance_ResetRecordSteps, (void *)LifeDayAdvance_MoveDate,
    (void *)LifeDayAdvance_EndDay, (void *)DayAdvance_StepBegin, (void *)DayAdvance_StepBattingRecords,
    (void *)DayAdvance_StepPitchingRecords, (void *)DayAdvance_StepRecordsDone, (void *)DayAdvance_StepCheckStop,
    (void *)DayAdvance_StepRestPitchers, (void *)DayAdvance_StepEndDay, (void *)DayAdvance_StepWaitTeams,
    (void *)DayAdvance_StepUpdateLeaders, (void *)DayAdvance_StartTeamDecisions, (void *)DayAdvance_StepNextDay,
    (void *)DayAdvance_StepWaitNight, (void *)DayAdvance_StepWaitDay, (void *)LifeDayAdvance_Finish,
    (void *)DayAdvance_StartJumpTo, 0
};
void *lbl_1_data_13DD38[3] = { 0, (void *)0xffffffff, (void *)fn_1_4BDA70 };
void *lbl_1_data_13DD44[3] = { 0, (void *)0xffffffff, (void *)LifeNightfall_Finish };
void *lbl_1_data_13DD50[3] = { 0, (void *)0xffffffff, (void *)fn_1_4BDA70 };
void *lbl_1_data_13DD5C[3] = { 0, (void *)0xffffffff, (void *)LifeNightfall_Finish };
void *lbl_1_data_13DD68[3] = { 0, (void *)0xffffffff, (void *)LifeNightfall_WaitDayGames };
void *lbl_1_data_13DD74[7] = {
    0, 0, (void *)LifeNightfall_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)LifeNightfall_Update,
    (void *)fn_1_4BDA6C
};
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_propagation reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma explicit_zero_data on
#pragma explicit_zero_data reset
