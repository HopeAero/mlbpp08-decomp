/* Functions from 0x0049856C to 0x004B98F0 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "pair.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset
extern void Memory_Delete(void *);
extern void Task_Start(void*, void*, s32);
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
extern void *Season_GetCalendar(void);


extern void *Memory_New(u32);
extern void Screen_Build(void *);
void SeasonSaveReader_Create(void *, int, int);
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, int);


void SceneList_Add(void *, void *);
extern void PlainScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
extern u8 lbl_1_bss_1DA28[8];
typedef struct Unk4A2C8C {
    u32 year : 8;
    u32 month : 4;
    u32 day : 5;
    u32 pad : 15;
    u16 unk4;
    u8 unk6;
} Unk4A2C8C;
extern u16 Life_GetTitleCount(void);
extern Unk4A2C8C *Life_GetTitleEntry(s32);
extern void Life_AddTitleEntry(Unk4A2C8C *);
extern s32 Season_GetYear(void *);
extern s32 Season_GetMonth(void *);
extern s32 Season_GetDayOfMonth(void *);
/* Writes a title of the player with today's date. */
void Life_AddTitleToday(s32 arg0, s32 arg1) {
    Unk4A2C8C entry;
    entry.year = 0;
    entry.month = 0;
    entry.day = 0;
    entry.year = Season_GetYear(Season_GetCalendar()) - 1900;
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
    return lbl_1_bss_1DA28[0];
}

extern void* Memory_New(u32);
extern void *lbl_1_data_13C8E8[4];
extern void *lbl_1_bss_1DA30;
void SceneList_Create(void *);
void *SceneList_Clear(void *);
typedef struct Unk498C58 {
    void *vtable;
    u8 unk4[0x18];
} Unk498C58;
void *LifeSceneQueue_Create(void *arg0);
extern void Task_Start(void*, void*, s32);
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

extern void PlainScreen_Create(void *);
extern void *lbl_1_data_13C814[53];
extern void *Engine_GetSound(void);
extern void Sound_FadeOutMusic(void *, s32);
/* Gives the short screen that looks for a saved MLB Life career its starting values. */
void *LifeCareerCheck_Create(void *arg0) {
    PlainScreen_Create(arg0);
    *(void **)arg0 = lbl_1_data_13C814;
    lbl_1_bss_1DA28[0] = 0;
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

extern s32 SeasonSaveReader_IsOpen();
extern s32 SeasonSaveReader_IsDone();
extern s32 SeasonSaveReader_HasSucceeded();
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
            lbl_1_bss_1DA28[0] = 1;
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

extern u8 lbl_1_bss_1DA29[8];
extern void Screen_Build(void *);
void SeasonSaveReader_Create(void *, int, int);
void *SeasonSaveReader_Get(void);
void SeasonSaveReader_StartCheck(void *, int);
void LifePastFile_Open(void *, s32);
void *LifePastFile_Get(void);
void LifePastFile_StartLoad(void *, s32);
/* Tells if the save also has the file of retired players. */
s32 SeasonSaveLoader_HasPastFile(u8 *arg0) {
    return arg0[0x55];
}

/* Notes if there are retired players of MLB Life saved. */
void LifePastCheck_SetHasPlayers(u8 arg0) {
    lbl_1_bss_1DA29[0] = arg0;
}

extern u8 lbl_1_bss_1DA29[8];
int LifePastCheck_HasPlayers(void);
/* Tells if there are retired players of MLB Life saved. */
int LifePastCheck_HasPlayers(void) {
    return lbl_1_bss_1DA29[0];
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
    lbl_1_bss_1DA29[0] = 0;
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
    extern u8 lbl_1_bss_1DA29[];
    Obj498B0C_ *o = (Obj498B0C_ *)arg0;
    if (LifePastFile_IsOpen() && ((s32 (*)(void *))LifeAlbumLoader_IsDone)(LifePastFile_Get())) {
        if (((s32 (*)(void *))LifeAlbumLoader_HasSucceeded)(LifePastFile_Get())) {
            lbl_1_bss_1DA29[0] = 1;
        }
        o->vfc0(0x13C, 1);
        return 1;
    }
    return 0;
}
#pragma cplusplus reset
#pragma cplusplus reset
extern void Life_AddCommonFiles(void *);
extern void *Scene_GetManager(void);
extern s32 Scene_GetCurrent(void *);
extern void *SeasonSceneConfig_Lookup(void);
extern void SeasonFileList_AddFileIds(void *, void *);
extern void *LifeMenu_GetBackdrop(void);
extern void *LifeBackdrop_GetFile(void *);
extern void SeasonFileList_AddFileId(void *, void *);
extern const s32 lbl_1_rodata_2DA60[];
extern s32 SceneInfo_HasFlag(void *, s32, u32);
/* Adds the files that the MLB Life screens always need. */
void FileList_AddLifeFiles(void *arg0) { Life_AddCommonFiles(arg0); }

/* Adds to the files of a screen of MLB Life the common ones and the background of the place. */
void Life_AddCommonFiles(void *arg0) {
    s32 id = Scene_GetCurrent(Scene_GetManager());
    void *p;
    if ((u32)(id - 0x13D) <= 0x5B) {
        p = SeasonSceneConfig_Lookup();
        if (SceneInfo_HasFlag(p, id, 1)) {
            SeasonFileList_AddFileIds(arg0, ((u8 *)lbl_1_rodata_2DA60));
        }
        if (SceneInfo_HasFlag(p, id, 2)) {
            SeasonFileList_AddFileId(arg0, LifeBackdrop_GetFile(LifeMenu_GetBackdrop()));
        }
    }
}

#pragma dont_inline reset

/* Tells if a screen carries a given mark. */
s32 SceneInfo_HasFlag(void *arg0, s32 arg1, u32 arg2) {
    return (*(u32 *)((char *)arg0 + 0x18) & arg2) != 0;
}

#pragma dont_inline on
/* Gives the queue of the next screens of MLB Life its starting values. */
void *LifeSceneQueue_Create(void *arg0) {
    Unk498C58 *p = arg0;
    p->vtable = lbl_1_data_13C8E8;
    SceneList_Create(p->unk4);
    lbl_1_bss_1DA30 = NULL;
    SceneList_Clear(p->unk4);
    return p;
}
#pragma dont_inline reset

extern void *lbl_1_data_13C8E8[4];
extern void *lbl_1_bss_1DA30;
void SceneList_Create(void *);
void SceneList_Destroy(void *, s32);
/* Deletes the queue of the next screens of MLB Life and what it holds. */
void *LifeSceneQueue_Destroy(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        SceneList_Destroy((char *)arg0 + 4, -1);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
struct V498D80 { virtual ~V498D80(); };
#pragma cplusplus reset
extern void LifeSceneQueue_Close(void);
/* Gives the queue of the next screens of MLB Life, and makes it the first time. */
void *LifeSceneQueue_Get(void) {
    if (lbl_1_bss_1DA30 == NULL) {
        void *p = Memory_New(0x1C);
        if (p != NULL) {
            p = LifeSceneQueue_Create(p);
        }
        lbl_1_bss_1DA30 = p;
    }
    return lbl_1_bss_1DA30;
}

#pragma dont_inline on
/* Makes the queue of the next screens when MLB Life starts. */
void *LifeSceneQueue_Open(void) {
    LifeSceneQueue_Get();
    return lbl_1_bss_1DA30;
}

#pragma cplusplus on
/* Deletes the queue of the next screens when MLB Life ends. */
extern "C" void LifeSceneQueue_Close(void) {
    if (lbl_1_bss_1DA30 != NULL) {
        V498D80 *obj = (V498D80 *)lbl_1_bss_1DA30;
        if (obj != NULL) {
            delete obj;
        }
        lbl_1_bss_1DA30 = NULL;
    }
}
#pragma cplusplus reset

#pragma dont_inline reset
s32 fn_1_DA118(void *);
/* Tells if there is a screen waiting in the queue. */
s32 LifeSceneQueue_HasNext(void *arg0) {
    return fn_1_DA118((char *)arg0 + 4) != 0;
}

void *SceneList_Clear(void *);
/* Takes every screen out of the queue. */
void *LifeSceneQueue_Clear(void *arg0) { extern void *SceneList_Clear(void *); return SceneList_Clear((char *)arg0 + 4); }

void *SceneList_GetFront(void *);
void SceneList_PopFront(void *);
void *LifeSceneQueue_Clear(void *);
void LifeSceneQueue_Add(void *, void *);
/* Takes the next scene of the list of scenes pending in MLB Life. */
s32 Life_PopNextScene(Unk498C58 *arg0) {
    s32 result;
    if (fn_1_DA118(arg0->unk4) == 0) {
        return 0x14F;
    }
    result = *(s32 *)SceneList_GetFront(arg0->unk4);
    SceneList_PopFront(arg0->unk4);
    return result;
}

extern u8 lbl_1_bss_81AC[];
#pragma cplusplus on
struct V498E6C { virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(); };
/* Gives the first screen of a list. */
extern "C" void *SceneList_GetFront(void *arg0) {
    V498E6C *node = M2C_FIELD(arg0, V498E6C **, 0xC);
    if (node != (V498E6C *)((char *)arg0 + 4)) {
        return node->vf14();
    }
    return lbl_1_bss_81AC;
}

struct V498E9C { virtual void vf08(int); };
/* Takes the first screen out of a list. */
extern "C" void SceneList_PopFront(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[3];
    *(u8 **)(*(u8 **)(node + 8) + 4) = sentinel;
    list[3] = *(s32 *)(list[3] + 8);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        if (node != 0) {
            ((V498E9C *)node)->vf08(1);
        }
    }
    list[5]--;
}
#pragma cplusplus reset

/* Puts a screen at the end of the queue. */
void LifeSceneQueue_Add(void *arg0, void *arg1) {
    void *local = arg1;
    SceneList_Add((char *)arg0 + 4, &local);
}

#pragma dont_inline on
/* Queues the four screens that close the day. */
void LifeSceneQueue_AddDayChange(void *arg0) {
    LifeSceneQueue_Clear(arg0);
    LifeSceneQueue_Add(arg0, (void *)0x164);
    LifeSceneQueue_Add(arg0, (void *)0x166);
    LifeSceneQueue_Add(arg0, (void *)0x14D);
    LifeSceneQueue_Add(arg0, (void *)0x163);
}

#pragma cplusplus on
extern "C" void UpdateTask_TryCast(void);
extern "C" void Screen_ForgetChild(void);
extern "C" void Screen_RunState(void);
extern "C" void fn_1_7877C(void);
extern "C" void Screen_AreFilesReady(void);
extern "C" void fn_1_230268(void);
extern "C" void Screen_WaitFiles(void);
extern "C" void Screen_StartBuild(void);
extern "C" void fn_1_78784(void);
extern "C" void Screen_StartLeave(void);
extern "C" void Screen_EndLeave(void);
extern "C" void ScreenBase_UpdateDone(void);
extern "C" void ScreenBase_UpdateExtraState(void);
extern "C" void Screen_UpdateSheet(void);
extern "C" void Screen_EndSheet(void);
extern "C" void ScreenBase_UpdateHelpOverlay(void);
extern "C" void Screen_UpdateHide(void);
extern "C" void fn_1_230DD0(void);
extern "C" void Screen_UpdateReturn(void);
extern "C" void fn_1_2304A0(void);
extern "C" void Screen_OpenSheet(void);
extern "C" void Screen_ShowSheetLayer(void);
extern "C" void Screen_HideSheetLayer(void);
extern "C" void Screen_ShowMainLayers(void);
extern "C" void Screen_Suspend(void);
extern "C" void Screen_Resume(void);
extern "C" void ScreenBase_OnSuspend(void);
extern "C" void ScreenBase_OnResume(void);
extern "C" void fn_1_14348(void);
extern "C" void fn_1_14344(void);
extern "C" void MenuScreen_Refresh(void);
extern "C" void Screen_StartSlideIn(void);
extern "C" void fn_1_14340(void);
extern "C" void fn_1_1433C(void);
extern "C" void Screen_IsEnterOver(void);
extern "C" void fn_1_17308(void);
extern "C" void fn_1_14338(void);
extern "C" void fn_1_14334(void);
extern "C" void Screen_StartSlideOut(void);
extern "C" void fn_1_14330(void);
extern "C" void Screen_IsLeaveOver(void);
extern "C" void fn_1_14328(void);
extern "C" void Screen_GoBack(void);
extern "C" void Screen_SetNextScene(void);
extern "C" void fn_1_14320(void);
extern "C" void Screen_GoToNextScene(void);
extern "C" void fn_1_1431C(void);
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
void *lbl_1_data_13C8E8[4] = { 0, 0, (void *)LifeSceneQueue_Destroy, 0 };


#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline reset


#pragma cplusplus on

const s32 lbl_1_rodata_2DA60[18] = {
    3069, 3070, 3963, 4055, 3071, 4242, 4243, 4245, 4170, 4246, 4190, 4244, 4250, 1671, 3037, 4150, 0, 0
};
u8 lbl_1_bss_1DA28[8];
void * lbl_1_bss_1DA30;
u32 lbl_1_bss_1DA34;
