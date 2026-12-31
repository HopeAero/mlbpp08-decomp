/* Functions from 0x0047F3C8 to 0x00498544 of ovl_main, found by decomp-toolkit. */
#include "common.h"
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
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset

/* packed date: year since 1900, then the month */
typedef struct { u32 year : 8; u32 month : 4; u32 rest : 20; } PackedDate;
#pragma use_lmw_stmw on

typedef struct V3I485 { s32 x, y, z; } V3I485;
typedef struct Ent485 { V3I485 v; s32 w; } Ent485;
static inline void set485(Ent485 *e, V3I485 *v, s32 w) { e->w = w; e->v = *v; }

#pragma cplusplus on
struct Obj47F8B4 {
    virtual void vf08(void *); virtual void vf0C(void *); virtual void vf10(void *); virtual void vf14(void *);
    virtual void vf18(void *); virtual void vf1C(void *); virtual void vf20(void *); virtual void vf24(void *);
    virtual void vf28(void *); virtual void vf2C(void *); virtual void vf30(void *); virtual void vf34(void *);
    virtual void vf38(void *); virtual void vf3C(void *); virtual void vf40(void *); virtual void vf44(void *);
    virtual void vf48(void *); virtual void vf4C(void *); virtual void vf50(void *); virtual void vf54(void *);
    virtual void vf58(void *); virtual void vf5C(void *); virtual void vf60(void *); virtual void vf64(void *);
    virtual void vf68(void *); virtual void vf6C(void *); virtual void vf70(void *); virtual void vf74(void *);
    virtual void vf78(void *); virtual void vf7C(void *); virtual void vf80(void *); virtual void vf84(void *);
    virtual void vf88(void *); virtual void vf8C(void *); virtual void vf90(void *); virtual void vf94(void *);
    virtual void vf98(void *); virtual void vf9C(void *); virtual void vfA0(void *); virtual void vfA4(void *);
    virtual void vfA8(void *); virtual void vfAC(void *); virtual void vfB0(void *); virtual void vfB4(void *);
    virtual void vfB8(void *); virtual void vfBC(void *); virtual void vfC0(void *, s32);
};
#pragma cplusplus reset
extern void LifeTalk_TellMorningNews(void);
extern void *LifeSceneQueue_Get(void);
extern void *Life_PopNextScene();
extern void LifeSceneQueue_Add(void *, s32);
extern void Screen_Build(void);
extern void LifeGrowth_ApplyDayExp(void);
extern void LifeTalk_TellFormHeld(void);
extern void Life_PlanToday(void *);
extern s32 LifePlan_IsSplit(void *);
extern s32 LifeSeason_GetDayPart(void);
extern void LifeTalk_ReviewNight(void);
extern void fn_1_46A384(void);
extern void *lbl_1_data_13B408[];
extern s32 Life_GetHistoryCount(void);
extern u32 *Life_GetHistoryEntry(s32);
extern void *lbl_1_data_13B330[];
extern void fn_1_47F540(void *);
extern void Life_StartCareer(void *);
extern s32 LifeRivalMaker_New(void *);
extern void Life_CreateRival(void);
extern void *Season_GetModeData(void);
extern s32 SeasonDataBase_IsReady(void *);
extern void SeasonDataBase_RunSetup(void *, s32);
extern void LifeMove_CallUpNow(void);
extern s32 RosterCheck_New(void *);
extern void RosterCheck_Start(void);
extern void *LifeCareerStart_Create(void *);
extern void PlainScreen_Create(void*);
extern void Memory_Delete(void *);
#include "unk8003E330.h"
#include "pair.h"

extern void Task_Start(void *, void *, s32);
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
void* Memory_New(s32);

extern void PlainScreen_Destroy(void*, int);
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
    *(s32 *)((u8 *)arg0 + 0x292C) = 0;
    return arg0;
}

void* LifeCareerStart_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { PlainScreen_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

void LifeCareerStart_Build(void *arg0) {
    s32 tmp[4];
    Screen_Build();
    fn_1_47F540(tmp);
    Life_StartCareer(tmp);
    *(s32 *)((u8 *)arg0 + 0x2930) = LifeRivalMaker_New(arg0);
    Life_CreateRival();
    if (SeasonDataBase_IsReady(Season_GetModeData()) == 0) {
        SeasonDataBase_RunSetup(Season_GetModeData(), 8);
    }
    LifeMove_CallUpNow();
    *(s32 *)((u8 *)arg0 + 0x292C) = RosterCheck_New(arg0);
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
extern void Season_SetYearIndex(s32);
extern s32 RosterCheck_IsRunning(s32);
extern void LifeTalk_TellOpening(void);
s32 LifeCareerStart_Update(struct Obj47F544 *arg0) {
    Season_SetYearIndex(-1);
    if (RosterCheck_IsRunning(arg0->unk292C) != 0) {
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
    arg0->vfC0(Life_PopNextScene(LifeSceneQueue_Get()), 0);
    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14F);
    return 1;
}

extern void MenuScreen_Refresh(void);
extern void Screen_AreFilesReady(void);
extern void Screen_EndLeave(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_HideSheetLayer(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_OpenSheet(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_ShowSheetLayer(void);
extern void Screen_StartBuild(void);
extern void Screen_StartLeave(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_17308(void);
extern void fn_1_230268(void);
extern void fn_1_2304A0(void);
extern void fn_1_230DD0(void);
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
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
