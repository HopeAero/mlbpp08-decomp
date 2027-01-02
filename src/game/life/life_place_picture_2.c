/* LifePastCheck, LifeCareerCheck and Life. Code from 0x49856C to 0x498B98 of ovl_main. */
#include "common.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "pair.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_career.h"
#include "game/life/life_items_menu.h"
#include "game/menu/name_keyboard.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/travel_map.h"
#include "game/season/season_dates.h"
extern int LifePastFile_IsOpen(void);
extern int LifeAlbumLoader_IsDone(void *);
extern int LifeAlbumLoader_HasSucceeded(void *);
#pragma cplusplus on
struct VObj498B0C {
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
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
#pragma cplusplus reset
extern s32 Life_HasTitle(s32, s32);
extern void Life_AddTitleToday(s32, s32);

void SeasonSaveReader_Create(void *, int, int);
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, int);

extern void *PlainScreen_Destroy(void *, s32);
extern u8 lbl_1_bss_1DA28;
extern void *Life_GetTitleEntry(s32);
extern void Life_AddTitleEntry(void *);
extern s32 Season_GetMonth(void *);
/* Writes a title of the player with today's date. */
void Life_AddTitleToday(s32 arg0, s32 arg1) {
    Unk4A2C8C entry;
    entry.year = 0;
    entry.month = 0;
    entry.day = 0;
    entry.year = (s32)Season_GetYear(Season_GetCalendar()) - 1900;
    entry.month = Season_GetMonth(Season_GetCalendar());
    entry.day = Season_GetDayOfMonth(Season_GetCalendar());
    entry.unk4 = arg0;
    entry.unk6 = arg1;
    Life_AddTitleEntry(&entry);
}

/* Tells if the player already has a title. */
s32 Life_HasTitle(s32 arg0, s32 arg1) {
    s32 n = Life_GetTitleCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2C8C *e = Life_GetTitleEntry(i);
        if (e->unk4 == arg0 && e->unk6 == arg1) {
            return 1;
        }
    }
    return 0;
}

#pragma use_lmw_stmw on
/* Tells if the player won a title in a given year. */
s32 Life_HasTitleInYear(s32 arg0, u32 arg1, s32 arg2) {
    s32 n = Life_GetTitleCount();
    s32 i;
    for (i = 0; i < n; i++) {
        Unk4A2C8C *e = Life_GetTitleEntry(i);
        if (e->unk4 == arg0 && e->unk6 == arg2 && e->year == arg1) {
            return 1;
        }
    }
    return 0;
}
#pragma use_lmw_stmw reset
int LifeCareerCheck_HasCareer(void);
/* Tells if there is an MLB Life career saved. */
int LifeCareerCheck_HasCareer(void) {
    return lbl_1_bss_1DA28;
}

void* LifeCareerCheck_Create(void* arg0);
/* Creates the short screen that looks for a saved MLB Life career. */
void* LifeCareerCheck_New(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifeCareerCheck_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *PlainScreen_Create(void *);
extern void *lbl_1_data_13C814[53];
/* Gives the short screen that looks for a saved MLB Life career its starting values. */
void *LifeCareerCheck_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_13C814;
    lbl_1_bss_1DA28 = 0;
    Sound_FadeOutMusic(Engine_GetSound(), 0x408);
    return arg0;
}

/* Deletes the short screen that looks for a saved MLB Life career and what it holds. */
s32 LifeCareerCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void fn_1_78780(void *);
void SeasonSaveReader_Forget(void *);
/* Closes the reading of the save of MLB Life. */
void LifeCareerCheck_Release(void *arg0) {
    SeasonSaveReader_Forget(arg0);
    fn_1_78780(arg0);
}

extern s32 SeasonSaveReader_IsOpen(void);
s32 SeasonSaveLoader_HasPastFile(u8 *arg0);
void LifePastCheck_SetHasPlayers(u8 arg0);

/* Starts looking for a saved career of MLB Life. */
void LifeCareerCheck_Build(void *arg0) {
    Screen_Build(arg0);
    SeasonSaveReader_Create(arg0, 1, 0);
    SeasonSaveReader_StartCheck(SeasonSaveReader_Get(), 1);
}

#pragma cplusplus on
/* Waits for the save and goes on to look for the retired players, or straight to the opening movie. */
extern "C" s32 LifeCareerCheck_Update(void *arg0) {
    if (SeasonSaveReader_IsOpen() != 0 && SeasonSaveReader_IsDone(SeasonSaveReader_Get()) != 0) {
        if (SeasonSaveReader_HasSucceeded(SeasonSaveReader_Get()) != 0) {
            lbl_1_bss_1DA28 = 1;
        }
        if (SeasonSaveLoader_HasPastFile((u8 *)SeasonSaveReader_Get()) == 0) {
            LifePastCheck_SetHasPlayers(0);
            ((VObj498B0C *)arg0)->vfC0(0x13C, 1);
            return 1;
        } else {
            ((VObj498B0C *)arg0)->vfC0(0x13B, 1);
            return 1;
        }
    }
    return 0;
}
#pragma cplusplus reset

extern u8 lbl_1_bss_1DA29;
void *LifePastFile_Open(void *, s32);
void *LifePastFile_Get(void);
void LifePastFile_StartLoad(void *, s32);
/* Tells if the save also has the file of retired players. */
s32 SeasonSaveLoader_HasPastFile(u8 *arg0) {
    return arg0[0x55];
}

/* Notes if there are retired players of MLB Life saved. */
void LifePastCheck_SetHasPlayers(u8 arg0) {
    lbl_1_bss_1DA29 = arg0;
}

int LifePastCheck_HasPlayers(void);
/* Tells if there are retired players of MLB Life saved. */
int LifePastCheck_HasPlayers(void) {
    return lbl_1_bss_1DA29;
}

void* LifePastCheck_Create(void* arg0);
/* Creates the short screen that looks for retired players of MLB Life. */
void* LifePastCheck_New(void *arg0) {
    void* p = Memory_New(0x2930);
    if (p != NULL) {
        p = LifePastCheck_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_13C740[53];
/* Gives the short screen that looks for retired players of MLB Life its starting values. */
void *LifePastCheck_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_13C740;
    lbl_1_bss_1DA29 = 0;
    Sound_FadeOutMusic(Engine_GetSound(), 0x408);
    return arg0;
}

/* Deletes the short screen that looks for retired players of MLB Life and what it holds. */
s32 LifePastCheck_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

void LifePastFile_Forget(void *);
/* Closes the reading of the retired players. */
void LifePastCheck_Release(void *arg0) {
    LifePastFile_Forget(arg0);
    fn_1_78780(arg0);
}

/* Starts looking for retired players of MLB Life. */
void LifePastCheck_Build(void *arg0) {
    Screen_Build(arg0);
    LifePastFile_Open(arg0, 0);
    LifePastFile_StartLoad(LifePastFile_Get(), 1);
}

#pragma cplusplus on
#pragma cplusplus on
class Obj498B0C_ { public:
virtual void vf8();
virtual void vfc();
virtual void vf10();
virtual void vf14();
virtual void vf18();
virtual void vf1c();
virtual void vf20();
virtual void vf24();
virtual void vf28();
virtual void vf2c();
virtual void vf30();
virtual void vf34();
virtual void vf38();
virtual void vf3c();
virtual void vf40();
virtual void vf44();
virtual void vf48();
virtual void vf4c();
virtual void vf50();
virtual void vf54();
virtual void vf58();
virtual void vf5c();
virtual void vf60();
virtual void vf64();
virtual void vf68();
virtual void vf6c();
virtual void vf70();
virtual void vf74();
virtual void vf78();
virtual void vf7c();
virtual void vf80();
virtual void vf84();
virtual void vf88();
virtual void vf8c();
virtual void vf90();
virtual void vf94();
virtual void vf98();
virtual void vf9c();
virtual void vfa0();
virtual void vfa4();
virtual void vfa8();
virtual void vfac();
virtual void vfb0();
virtual void vfb4();
virtual void vfb8();
virtual void vfbc();
virtual void vfc0(s32, s32);
};
/* Waits for the file of retired players and goes on to the opening movie. */
extern "C" s32 LifePastCheck_Update(void *arg0) {
    extern u8 lbl_1_bss_1DA29;
    Obj498B0C_ *o = (Obj498B0C_ *)arg0;
    if (LifePastFile_IsOpen() && ((s32 (*)(void *))LifeAlbumLoader_IsDone)(LifePastFile_Get())) {
        if (((s32 (*)(void *))LifeAlbumLoader_HasSucceeded)(LifePastFile_Get())) {
            lbl_1_bss_1DA29 = 1;
        }
        o->vfc0(0x13C, 1);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus reset
extern void Life_AddCommonFiles(void *);
/* Adds the files that the MLB Life screens always need. */
void FileList_AddLifeFiles(void *arg0) { Life_AddCommonFiles(arg0); }

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
extern "C" void Screen_ForgetChild(void *, void *);
extern "C" void Screen_RunState(void *);
extern "C" void fn_1_7877C(void);
extern "C" void Screen_WaitFiles(void *);
extern "C" void fn_1_78784(void *);
extern "C" void Screen_StartLeave(void *);
extern "C" void Screen_EndLeave(void *);
extern "C" void Screen_UpdateSheet(void *);
extern "C" void Screen_EndSheet(void *);
extern "C" void Screen_UpdateReturn(void *);
extern "C" void Screen_OpenSheet(void *);
extern "C" void Screen_Suspend(void *);
extern "C" void Screen_Resume(void *);
extern "C" void Screen_GoToNextScene(void *);
void *lbl_1_data_13C740[53] = {
    0, 0, (void *)LifePastCheck_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifePastCheck_Release, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifePastCheck_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifePastCheck_Update
};
void *lbl_1_data_13C814[53] = {
    0, 0, (void *)LifeCareerCheck_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeCareerCheck_Release, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeCareerCheck_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)LifeCareerCheck_Update
};

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on

u8 lbl_1_bss_1DA28;
u8 lbl_1_bss_1DA29;
