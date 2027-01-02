/* LifeCareerStart, LifeDayEnd and LifeDayStart. Code from 0x47F3C8 to 0x47F914 of ovl_main. */
#include "common.h"
#include "game/ui/screen_types.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_career.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_stat_readers.h"
#include "game/life/life_talk_free_day.h"
#include "game/life/life_talk_match.h"
#include "game/life/life_talk_morning.h"
#include "game/life/life_talk_night.h"
#include "game/roster/player_code.h"
#include "game/season/season_data_base.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/travel_map.h"
#include "game/season/player_generator.h"
#include "game/life/life_position_panel.h"
#include "game/life/life_start_days.h"
#include "game/season/day_simulator.h"

/* 0x2940 bytes */
typedef struct LifeCareerStart {
    /* 0000 */ Screen screen;
    /* 292C */ s32 rosterCheck;
    /* 2930 */ s32 lifeRivalMaker;
    /* 2934 */ u8 pad2934[0xC];
} LifeCareerStart;

#pragma cplusplus on
struct Pair497930 {
    u16 x, y;
    void operator=(const Pair497930 &o) {
        u16 a = o.x;
        u16 b = o.y;
        y = b;
        x = a;
    }
};
#pragma cplusplus reset
#pragma cplusplus on
struct It483 {
    char *list;
    u32 idx;
    int operator==(const It483 &o) const { return list == o.list && idx == o.idx; }
};
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

/* packed date: year since 1900, then the month */
#pragma use_lmw_stmw on

static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }

extern s32 Life_PopNextScene(void *);
extern void LifeSceneQueue_Add(void *, s32);
extern void Screen_Build(void);
extern void *lbl_1_data_13B408[];
extern void *lbl_1_data_13B330[];
extern void fn_1_47F540(void *);
extern void LifeMove_CallUpNow(void);
extern void RosterCheck_Start(void);
extern void *LifeCareerStart_Create(void *);
#include "unk8003E330.h"
#include "pair.h"

static inline s32 Unk4A2C14_has(s32 arg0, u32 arg1)
{
    u16 n = Life_GetHistoryCount();
    s32 i;
    for (i = 0; i < n; i++) {
        u16 *e = (u16 *)Life_GetHistoryEntry(i);
        if (e[2] == arg0 && e[3] == arg1) {
            return 1;
        }
    }
    return 0;
}

void *LifeCareerStart_New(void *arg0) {
    void *p = Memory_New(0x2940);
    if (p != NULL) {
        p = LifeCareerStart_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LifeCareerStart_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13B330);
    ((LifeCareerStart *)arg0)->rosterCheck = 0;
    return arg0;
}

void* LifeCareerStart_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeCareerStart_Build(LifeCareerStart *self) {
    s32 tmp[4];
    Screen_Build();
    fn_1_47F540(tmp);
    Life_StartCareer(tmp);
    self->lifeRivalMaker = (s32)LifeRivalMaker_New(self);
    Life_CreateRival();
    if (SeasonDataBase_IsReady(Season_GetModeData()) == 0) {
        SeasonDataBase_RunSetup(Season_GetModeData(), 8);
    }
    LifeMove_CallUpNow();
    self->rosterCheck = (s32)RosterCheck_New(self);
    RosterCheck_Start();
}

void fn_1_47F540(void *arg0) {
}

#pragma cplusplus on
struct Obj47F544 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(s32, s32);
    char pad4[0x2928];
    s32 unk292C;
};
#pragma cplusplus reset
extern s32 RosterCheck_IsRunning(u8 *);
s32 LifeCareerStart_Update(struct Obj47F544 *arg0) {
    Season_SetYearIndex(-1);
    if (RosterCheck_IsRunning((u8 *)arg0->unk292C) != 0) {
        return 0;
    }
    LifeTalk_TellOpening();
    arg0->vfC0(0x165, 0);
    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x166);
    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14F);
    return 1;
}

Unk8003E330* LifeDayEnd_Create(Unk8003E330* arg0);
void* LifeDayEnd_New(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeDayEnd_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

Unk8003E330* LifeDayEnd_Create(register Unk8003E330* arg0) {
    PlainScreen_Create(arg0);
    arg0->unk0 = ((u8 *)lbl_1_data_13B408);
    return arg0;
}

void* LifeDayEnd_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeDayEnd_Build(void) {
    Screen_Build();
}

s32 LifeDayEnd_Update(struct Obj47F8B4 *arg0) {
    u8 buf[16];
    LifeGrowth_ApplyDayExp();
    LifeTalk_TellFormHeld();
    Life_PlanToday(buf);
    if (LifePlan_IsSplit(buf) == 0 || LifeSeason_GetDayPart() == 1) {
        LifeTalk_ReviewNight();
        arg0->vfC0((void *)0x163, 0);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x150);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x164);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x166);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14D);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
    } else {
        arg0->vfC0((void *)0x163, 0);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x150);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14D);
        LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x163);
    }
    fn_1_46A384();
    return 1;
}

void* LifeDayStart_Create(void* arg0);
void* LifeDayStart_New(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeDayStart_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_13B4E0[];
void* LifeDayStart_Create(void* arg0) {
    void* result = arg0;
    PlainScreen_Create(result);
    M2C_FIELD(result, void**, 0) = ((u8 *)lbl_1_data_13B4E0);
    return result;
}

void* LifeDayStart_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeDayStart_Build(void) {
    Screen_Build();
}

s32 LifeDayStart_Update(struct Obj47F8B4 *arg0) {
    LifeTalk_TellMorningNews();
    arg0->vfC0((void *)Life_PopNextScene(LifeSceneQueue_Get()), 0);
    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14F);
    return 1;
}

extern void Screen_AreFilesReady(void);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_HideSheetLayer(u8 *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_OpenSheet(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_ShowSheetLayer(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void fn_1_230268(void *);
extern void fn_1_2304A0(void *);
extern void fn_1_230DD0(void *);
void *lbl_1_data_13B330[54] = {
    0, 0, (void *)LifeCareerStart_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeCareerStart_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifeCareerStart_Update, 0
};
void *lbl_1_data_13B408[54] = {
    0, 0, (void *)LifeDayEnd_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeDayEnd_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifeDayEnd_Update, 0
};
void *lbl_1_data_13B4E0[54] = {
    0, 0, (void *)LifeDayStart_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeDayStart_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifeDayStart_Update, 0
};
