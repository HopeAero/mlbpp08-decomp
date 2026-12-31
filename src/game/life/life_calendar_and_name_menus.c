/* Functions from 0x004457B0 to 0x0044E74C of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct VObjC0 {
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
    virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(void *, int);
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *Task_Start(void *, void *, int);
extern void *memset(void *, int, unsigned long);
extern int LifeDay_GetFlags(void);
extern int LifeDayFlags_IsDebut(void);
extern s32 Season_GetToday(void);
extern u16 Life_GetDebutDay(void);
extern void CalendarMenu_Create(void*);
extern void *lbl_1_data_138208[];
extern void SeasonScreen_Init(void *);
void CalendarMenu_RequestFiles(void);
void *Scene_GetManager(void);
void fn_1_DA864(void *, void *);
void Screen_SetState(void *, s32);
extern void CalendarMenu_Release(void *);
extern void CalendarMenu_Update(void *);
extern void LifeDayAdvance_New(void *);
typedef struct S445D30_14 { u8 b[0x14]; } S445D30_14;
typedef struct S445D30_1C { u8 b[0x1c]; } S445D30_1C;
extern const s32 gLifeCalendarFiles[];

u32 *LifeCalendarMenu_Create(u32 *arg0);
/* Creates the calendar screen of MLB Life. */
void *LifeCalendarMenu_New(void *arg0) {
    void *p = Memory_New(0x2BF0);
    if (p != 0) {
        p = LifeCalendarMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

u32* LifeCalendarMenu_Create(u32* arg0) {
    CalendarMenu_Create(arg0);
    *arg0 = (u32)&((u8 *)lbl_1_data_138208)[0];
    return arg0;
}

extern void CalendarMenu_Destroy(void *, int);
extern void Memory_Delete(void *);
s32 LifeCalendarMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        CalendarMenu_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LifeCalendarMenu_Release(void *arg0) { CalendarMenu_Release(arg0); }

void LifeCalendarMenu_RequestFiles(void *arg0) {
    CalendarMenu_RequestFiles();
    fn_1_DA864(Scene_GetManager(), ((u8 *)gLifeCalendarFiles));
    Screen_SetState(arg0, 2);
}

extern void CalendarMenu_Build(void *);
void LifeCalendarMenu_Build(void *arg0) {
    CalendarMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

void LifeCalendarMenu_Update(void *arg0) { CalendarMenu_Update(arg0); }

void LifeCalendarMenu_NewDayAdvance(void *arg0) { LifeDayAdvance_New(arg0); }

int LifeCalendarMenu_GetFirstMonth(void) { return 1; }

s32 LifeCalendarMenu_GetLastMonth(void) {
    return 0xC;
}

s32 LifeCalendarMenu_GetSkipScene(void) { return 0x156; }

s32 LifeCalendarMenu_GetPlayoffSkipScene(void) {
    return 0x157;
}

/* Tells if the days can be skipped from this moment: not from the part of the day of the match. */
s32 LifeCalendarMenu_CanSkipFrom(void) {
    return LifeSeason_GetDayPart() != 1;
}

/* Tells if today is the special day, such as the September debut, that cannot be skipped. */
int LifeCalendarMenu_IsDebutDay(void) {
    int ret = 0;
    LifeDay_GetFlags();
    if (LifeDayFlags_IsDebut() != 0) {
        if (Life_GetDebutDay() == Season_GetToday()) {
            ret = 1;
        }
    }
    return ret;
}

extern void *lbl_1_data_138318[];
extern void NameKeyboard_Create(void*);
void* LifePlayerNameMenu_Create(void* arg0) {
    register void* table;
    register void* result = arg0;
    NameKeyboard_Create(result);
    table = ((u8 *)lbl_1_data_138318);
    M2C_FIELD(result, void**, 0) = table;
    return result;
}

extern void NameKeyboard_Destroy(void *, int);
s32 LifePlayerNameMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        NameKeyboard_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void NameKeyboard_LoadFiles(void);
extern void NameKeyboard_Build(void *);
extern void Screen_ClearHelpBar(void *);
extern void Screen_AddHelpItem(void *, int);
extern void Screen_AddHelpButton(void *, int, int);
extern int Scene_GetPrevious(void);
extern void LifePlayerNameMenu_FillMissing(void *);
extern void NameKeyboard_GetText(void *, int, void *);
extern void NameKeyboard_SetText(void *, int, void *);
u8 lbl_1_bss_1D5C8[0x1C];
static u8 s_445BBC_1[0x1C];
static u8 s_445BBC_2[0x14];
extern void *Life_GetNewPlayer(void);
extern void PackedPlayer_SetFirstName(void *, void *);
extern void PackedPlayer_SetLastName(void *, void *);
extern void PackedPlayer_SetSavedName(void *, void *);
void LifePlayerNameMenu_LoadFiles(void) { NameKeyboard_LoadFiles(); }

extern void Scene_AreFilesLoaded(void*);
void LifePlayerNameMenu_AreFilesReady(void) { Scene_AreFilesLoaded(Scene_GetManager()); }

#pragma dont_inline on
void *LifePlayerNameMenu_New(void *arg0) {
    void *obj = Memory_New(0x2f10);
    if (obj != 0) {
        obj = LifePlayerNameMenu_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    Scene_GetManager();
    if (Scene_GetPrevious() == 0x14b) {
        memset(lbl_1_bss_1D5C8, 0xFFFF, 0xe);
        memset(s_445BBC_1, 0xFFFF, 0xe);
        memset(s_445BBC_2, 0xFFFF, 0xa);
    }
    return obj;
}
void LifePlayerNameMenu_Build(void *arg0) {
    NameKeyboard_Build(arg0);
    Screen_ClearHelpBar(arg0);
    Screen_AddHelpItem(arg0, 0);
    Screen_AddHelpItem(arg0, 1);
    Screen_AddHelpButton(arg0, 2, 0x14);
    Screen_AddHelpButton(arg0, 0xd, 6);
}

void LifePlayerNameMenu_LoadTexts(void *arg0) {
    NameKeyboard_SetText(arg0, 0, lbl_1_bss_1D5C8);
    NameKeyboard_SetText(arg0, 1, s_445BBC_1);
    NameKeyboard_SetText(arg0, 2, s_445BBC_2);
}

void LifePlayerNameMenu_StoreTexts(void *arg0) {
    void *obj;
    LifePlayerNameMenu_FillMissing(arg0);
    obj = Life_GetNewPlayer();
    NameKeyboard_GetText(arg0, 0, lbl_1_bss_1D5C8);
    PackedPlayer_SetFirstName(obj, lbl_1_bss_1D5C8);
    NameKeyboard_GetText(arg0, 1, s_445BBC_1);
    PackedPlayer_SetLastName(obj, s_445BBC_1);
    NameKeyboard_GetText(arg0, 2, s_445BBC_2);
    PackedPlayer_SetSavedName(obj, s_445BBC_2);
}

int LifePlayerNameMenu_OpenVoiceMenu(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x14A, 0);
    return 1;
}

int LifePlayerNameMenu_GoBack(void *arg0) {
    ((struct VObjC0 *)arg0)->vfC0((void *)0x1A1, 0);
    return 1;
}

extern int NameKeyboard_HasText(void *, int);
extern int NameKeyboard_IsPlainText(void *, int);
extern int fn_1_22FA40(void *);
extern void Player_Create(void *);
extern void Player_Destroy(void *, int);
extern int Player_GetFirstName(void *);
extern int Player_GetLastName(void *);
extern int Player_GetSavedName(void *);
extern s16 Player_GetVoiceKey(void *);
extern void LifePlayerNameMenu_PickRealPlayer(void *, void *);
extern void *memcpy(void *, const void *, unsigned long);
void LifePlayerNameMenu_FillMissing(void *arg0) {
    S445D30_14 v = {0};
    S445D30_1C s24 = {0};
    S445D30_1C s8 = {0};
    u8 obj[0xe4];
    u16 *p;
    int i, z;
    if (NameKeyboard_HasText(arg0, 2)) {
        if (NameKeyboard_IsPlainText(arg0, 2) && !fn_1_22FA40(arg0)) {
            NameKeyboard_GetText(arg0, 2, &v);
            if (!NameKeyboard_HasText(arg0, 0)) {
                memcpy(&s24, &v, 0x14);
                NameKeyboard_SetText(arg0, 0, &s24);
            }
            if (!NameKeyboard_HasText(arg0, 1)) {
                memcpy(&s8, &v, 0x14);
                NameKeyboard_SetText(arg0, 1, &s8);
            }
        }
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        Player_Create(obj);
        memset(obj, 0, 0xe4);
        LifePlayerNameMenu_PickRealPlayer(arg0, obj);
        NameKeyboard_SetText(arg0, 0, (void *)Player_GetFirstName(obj));
        NameKeyboard_SetText(arg0, 1, (void *)Player_GetLastName(obj));
        NameKeyboard_SetText(arg0, 2, (void *)Player_GetSavedName(obj));
        *(s16 *)((u8 *)arg0 + 0x2f02) = Player_GetVoiceKey(obj);
        *((u8 *)arg0 + 0x2f00) = 1;
        Player_Destroy(obj, -1);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&v, &s8, 0x14);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && !NameKeyboard_HasText(arg0, 0) && NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 1, &s8);
        memcpy(&s24, &s8, 0x1c);
        memcpy(&v, &s8, 0x14);
        NameKeyboard_SetText(arg0, 0, &s24);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s8 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    } else if (!NameKeyboard_HasText(arg0, 2) && NameKeyboard_HasText(arg0, 0) && !NameKeyboard_HasText(arg0, 1)) {
        NameKeyboard_GetText(arg0, 0, &s24);
        memcpy(&s8, &s24, 0x1c);
        memcpy(&v, &s24, 0x14);
        NameKeyboard_SetText(arg0, 1, &s8);
        p = (u16 *)&v;
        z = 1;
        for (i = 0; i < 10; i++) if (p[i] != 0) z = 0;
        if (z) memcpy((u8 *)&v + 0xc, (u8 *)&s24 + 0x14, 8);
        NameKeyboard_SetText(arg0, 2, &v);
    }
}

extern s32 Random_GetBelow(s32);
extern s32 Roster_CountTeamPlayers(u8);
extern s32 Roster_GetTeamPlayerIdAt(u8, s32);
extern void *PlayerTable_GetById(u16);
extern s32 Roster_GetTeamSlot(u8, s32);
extern void Player_Unpack(void *, void *);
extern void Player_ReadRosterEntry(void *, s32);
void LifePlayerNameMenu_PickRealPlayer(void *arg0, void *arg1) {
    s32 a = Random_GetBelow(0x1E) + 1;
    s32 b = Random_GetBelow(Roster_CountTeamPlayers(a));
    Player_Unpack(arg1, PlayerTable_GetById(Roster_GetTeamPlayerIdAt(a, (s16)b)));
    Player_ReadRosterEntry(arg1, Roster_GetTeamSlot(a, (s16)b));
}

extern void KeyboardScreen_ReceiveKey(void);
extern void KeyboardScreen_UpdateKeyboard(void);
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_CompilePictures(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
extern void NameKeyboard_AddTitle(void);
extern void NameKeyboard_Init(void);
extern void NameKeyboard_LeaveLetters(void);
extern void NameKeyboard_Refresh(void);
extern void NameKeyboard_Release(void);
extern void NameKeyboard_TypeLetter(void);
extern void NameKeyboard_Update(void);
extern void Screen_EndSheet(void);
extern void Screen_ForgetChild(void);
extern void Screen_GoBack(void);
extern void Screen_GoToNextScene(void);
extern void Screen_IsEnterOver(void);
extern void Screen_IsLeaveOver(void);
extern void Screen_Resume(void);
extern void Screen_RunState(void);
extern void Screen_SetNextScene(void);
extern void Screen_ShowMainLayers(void);
extern void Screen_StartBuild(void);
extern void Screen_StartSlideIn(void);
extern void Screen_StartSlideOut(void);
extern void Screen_Suspend(void);
extern void Screen_UpdateEnter(void);
extern void Screen_UpdateHide(void);
extern void Screen_UpdateLeave(void);
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Refresh(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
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
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void CalendarMenu_BuildHelpBar(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateHelpOverlay(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 gLifeCalendarFiles[10] = { 31, 1607, 671, 1983, 1696, 1688, 3037, 1671, 0, 0 };
void *lbl_1_data_138208[68] = {
    0, 0, (void *)LifeCalendarMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeCalendarMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeCalendarMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeCalendarMenu_Build, (void *)Screen_UpdateEnter,
    (void *)LifeCalendarMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode,
    (void *)CalendarMenu_BuildHelpBar, (void *)LifeCalendarMenu_NewDayAdvance, (void *)LifeCalendarMenu_GetFirstMonth, (void *)LifeCalendarMenu_GetLastMonth, (void *)LifeCalendarMenu_GetSkipScene,
    (void *)LifeCalendarMenu_GetPlayoffSkipScene, (void *)LifeCalendarMenu_IsDebutDay, (void *)LifeCalendarMenu_CanSkipFrom
};
void *lbl_1_data_138318[62] = {
    0, 0, (void *)LifePlayerNameMenu_Destroy, (void *)UpdateTask_TryCast, (void *)KeyboardScreen_ReceiveKey, (void *)Screen_RunState,
    (void *)NameKeyboard_Release, (void *)NameKeyboard_Init, (void *)LifePlayerNameMenu_AreFilesReady, (void *)LifePlayerNameMenu_LoadFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifePlayerNameMenu_Build, (void *)Screen_UpdateEnter,
    (void *)NameKeyboard_Update, (void *)Screen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)MenuScreen_CompilePictures,
    (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet,
    (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend,
    (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)NameKeyboard_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LifePlayerNameMenu_OpenVoiceMenu, (void *)LifePlayerNameMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)KeyboardScreen_UpdateKeyboard,
    (void *)NameKeyboard_TypeLetter, (void *)NameKeyboard_LeaveLetters, (void *)LifePlayerNameMenu_LoadTexts, (void *)LifePlayerNameMenu_StoreTexts,
    (void *)NameKeyboard_AddTitle, 0
};
u32 lbl_1_bss_1D5E4[13];
u32 lbl_1_bss_1D618[4];
