/* Functions from 0x0044E770 to 0x004542C4 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern s32 datePoints44F1D8[2] ;
extern s32 namePoints44F1D8[2] ;

#pragma cplusplus on
struct V44F108 {
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
struct V44E874 {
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
};
struct V44FF10 {
    virtual void v08(s32);
};
struct V45171C {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
inline void Del44FF10(V44FF10 *p) {
    if (p != 0) {
        p->v08(1);
    }
}
#pragma cplusplus reset

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);
extern void LifeOptionsMenu_BuildTitle(void *);
extern void *YesNoWindow_Add(void *, s32, s32, s32, s32);
extern void *LifeText_Get(s32, s32);
extern void YesNoWindow_SetText(void *, void *, s32, s32, s32);
extern void Pane_SetPos(void *, void *);
extern s32 YesNoWindow_IsWaiting(void *);
extern s32 YesNoWindow_ReadAnswer(void *);
extern void Screen_SetState(void *, s32);
extern void CursorFrame_SetStill(void *, s32);


extern void Memory_Delete(void *);


#pragma dont_inline on
#pragma dont_inline reset


extern void *Memory_New(u32);
extern void *LifeOptionsMenu_Create(void *);
extern void Task_Start(void *, void *, s32);

extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_Init(void *);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void *);
extern void fn_1_17308(void *);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
/* file of the page's pictures, files it loads, ids of the pictures and points */
s32 textFile44F1D8[4] = { 0xF87, 0xF9A, 0x10B7, 0x0, };
s32 packs44F1D8[6] = { 0x1F, 0x647, 0x0, 0x0, 0x0, 0x0, };
s32 backPic44F1D8 = 0x40000FC8;
s32 framePic44F1D8 = 0x40001184;
static s32 markPic44F1D8 = 0x400023B4;
static s32 bigTextPic44F1D8 = 0x40001A38;
s32 fontFiles44F1D8[4] = { 0x40072D20,0x40072F40,0x40073160,0x40073380 };
s32 tabPics44F1D8[4] = { 0x4000107C, 0x40001034, 0x400010C4, 0x4000107C, };
static s32 widePics44F1D8[16] = {
    0x400011F0, 0x40001238, 0x40001280, 0x400012C8, 0x40001310, 0x40001358, 0x400013A0, 0x400013E8, 0x40001430, 0x40001478, 0x400014C0, 0x40001508,
    0x40001550, 0x40001598, 0x400015E0, 0x400016B8,
};
static s32 narrowPics44F1D8[11] = {
    0x400011F0, 0x40001238, 0x40001628, 0x40001310, 0x40001358, 0x40001430, 0x40001478, 0x400014C0, 0x40001670, 0x40001550, 0x400016B8,
};
s32 textPics44F1D8[44] = {
    0x40001960, 0x40001768, 0x400019A8, 0x400017B0, 0x400017F8, 0x40002068, 0x40002020, 0x400020F8, 0x400020B0, 0x40002188, 0x40002140, 0x40002218,
    0x400021D0, 0x40001840, 0x40001888, 0x400018D0, 0x40001A38, 0x40001960, 0x40001A80, 0x400019A8, 0x40001918, 0x400019F0, 0x40001A80, 0x40001AC8,
    0x40001C78, 0x40001CC0, 0x40001D08, 0x40001D50, 0x40001D98, 0x40001B58, 0x40001C30, 0x40001B10, 0x40001F90, 0x40001A80, 0x40001F48, 0x40001E70,
    0x40001E28, 0x40001BA0, 0x40001BE8, 0x40001DE0, 0x40001FD8, 0x40002260, 0x400022A8, 0x40001B10,
};
static s32 facePoints44F1D8[3] = { 0x40000098, 0x4000009C, 0x400000A0, };
s32 widePoints44F1D8[3] = { 0x400000A4, 0x400000A8, 0x400000AC, };
static s32 narrowPoints44F1D8[3] = { 0x400000B0, 0x400000B4, 0x400000B8, };
/* Creates the SYSTEM screen of MLB Life for the scene manager. */
void *LifeOptionsMenu_New(void *arg0) {
    void *obj = Memory_New(0x36D0);
    if (obj != 0) {
        obj = LifeOptionsMenu_Create(obj);
    }
    if (obj == 0) {
        return 0;
    }
    Task_Start(obj, arg0, -1);
    return obj;
}

extern void SeasonScreen_Init(void *);
extern s32 Scene_GetCurrent(void *);
extern void *Life_GetNewPlayer(void);
extern u8 PackedPlayer_GetMainPosition(void *);
extern s32 Life_IsPitcher(void);
typedef struct Bits44FADC {
    u32 a0 : 4; u32 a4 : 8; u32 a12 : 4; u32 a16 : 4; u32 a20 : 4; u32 a24 : 4; u32 a28 : 4;
    u32 b0 : 4; u32 b4 : 4; u32 b8 : 4; u32 b12 : 8; u32 b20 : 4; u32 b24 : 8;
    u32 c0 : 4; u32 c4 : 28;
    u8 pad[2];
    u8 d6;
} Bits44FADC;
void Math_ClearVec4(void *);
void SeasonScreen_Create(void *);
static inline void init44E9F0(u8 *p, u8 *end) { do { Math_ClearVec4(p); p += 0x10; } while (p < end); }
extern void *lbl_1_data_1389A8[];
/* Starts the MLB Life options. */
void * LifeOptionsMenu_Create(void * self_) {
    void LifeOptionsMenu_ClearPictures(void *arg0, u32 *arg1, u16 arg2);
    u8 * self = (u8 *)self_;
    SeasonScreen_Create(self);
    *(void ***)self = lbl_1_data_1389A8;
    ListCursor_Create(self + 0x2BB0);
    ListCursor_Create(self + 0x2C1C);
    init44E9F0(self + 0x2c90, self + 0x2cd0);
    init44E9F0(self + 0x2cd0, self + 0x2db0);
    init44E9F0(self + 0x2db0, self + 0x2e90);
    init44E9F0(self + 0x2e90, self + 0x2f30);
    init44E9F0(self + 0x2f30, self + 0x2fd0);
    init44E9F0(self + 0x2fd0, self + 0x30b0);
    init44E9F0(self + 0x30b0, self + 0x3150);
    init44E9F0(self + 0x3150, self + 0x31f0);
    init44E9F0(self + 0x31f0, self + 0x3290);
    init44E9F0(self + 0x3290, self + 0x32b0);
    init44E9F0(self + 0x32b0, self + 0x32d0);
    *(s32 *)(self + 0x3510) = 0;
    *(s32 *)(self + 0x3514) = 0;
    *(s32 *)(self + 0x3518) = 0;
    *(s32 *)(self + 0x351C) = 0;
    *(s32 *)(self + 0x3520) = 0;
    *(s32 *)(self + 0x3524) = 0;
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3528), 4);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3548), 7);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3564), 5);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3538), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3540), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3578), 0xE);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x35B0), 0xA);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x35D8), 3);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x35E4), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x35EC), 4);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x35FC), 4);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x360C), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3614), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x361C), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3624), 5);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3638), 5);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x364C), 5);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3660), 5);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3674), 7);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x3690), 3);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x369C), 3);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x36A8), 3);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x36B4), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x36BC), 2);
    LifeOptionsMenu_ClearPictures(self, (u32 *)(self + 0x36C4), 2);
    return self;
}

extern void LifeOptionsMenu_ResetSettings(void *);
extern void LifeOptionsMenu_LoadSettings(void *);
extern void fn_1_14348(void *);
extern void SeasonScreen_Refresh(void *);
extern void Screen_Update(void *);
extern void LifeOptionsMenu_UpdatePitcherRows(void *);
extern void LifeOptionsMenu_UpdateFielderRows(void *);
extern void LifeOptionsMenu_UpdateButtons(void *);
extern void LifeOptionsMenu_WaitExitAnswer(void *);
extern void LifeOptionsMenu_ShowValues(void *);
extern void LifeOptionsMenu_PlaceCursor(void *);
extern void *Scene_GetManager(void);

extern void ListCursor_Destroy(void *, s32);
extern void SeasonScreen_Destroy(void *, s32);
/* Deletes the MLB Life options. */
void *LifeOptionsMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        ListCursor_Destroy((u8 *)arg0 + 0x2C1C, -1);
        ListCursor_Destroy((u8 *)arg0 + 0x2BB0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Notes whether the player is being made and whether he is a pitcher, and reads the settings. */
void LifeOptionsMenu_Init(u8 *arg0) {
    s32 mode;
    SeasonScreen_Init(arg0);
    mode = Scene_GetCurrent(Scene_GetManager());
    arg0[0x2BAB] = 0;
    if (mode == 0x146) {
        arg0[0x2BAB] = 1;
    }
    arg0[0x2BAC] = 0;
    if (arg0[0x2BAB] == 1) {
        if (PackedPlayer_GetMainPosition(Life_GetNewPlayer()) == 1) {
            arg0[0x2BAC] = 1;
        }
    } else if (Life_IsPitcher() != 0) {
        arg0[0x2BAC] = 1;
    }
    arg0[0x2BAD] = 0;
    arg0[0x2BA7] = 0;
    arg0[0x2BA8] = 0;
    LifeOptionsMenu_ResetSettings(arg0);
    LifeOptionsMenu_LoadSettings(arg0);
}
#pragma cplusplus on
extern "C" void LifeOptionsMenu_DeletePictures(void *arg0, V44FF10 **arg1, u16 arg2);
struct Del44EE34 { virtual ~Del44EE34(); };
extern "C" void fn_1_E4D1C(void *);
/* Frees everything the MLB Life options built. */
extern "C" void LifeOptionsMenu_Release(u8 *self) {
    if (*(Del44EE34 **)(self + 0x3514)) {
        delete *(Del44EE34 **)(self + 0x3514);
        *(Del44EE34 **)(self + 0x3514) = 0;
    }
    if (*(Del44EE34 **)(self + 0x3510)) {
        delete *(Del44EE34 **)(self + 0x3510);
        *(Del44EE34 **)(self + 0x3510) = 0;
    }
    if (*(Del44EE34 **)(self + 0x3518)) {
        delete *(Del44EE34 **)(self + 0x3518);
        *(Del44EE34 **)(self + 0x3518) = 0;
    }
    if (*(Del44EE34 **)(self + 0x3520)) {
        delete *(Del44EE34 **)(self + 0x3520);
        *(Del44EE34 **)(self + 0x3520) = 0;
    }
    if (*(Del44EE34 **)(self + 0x351C)) {
        delete *(Del44EE34 **)(self + 0x351C);
        *(Del44EE34 **)(self + 0x351C) = 0;
    }
    if (*(Del44EE34 **)(self + 0x3524)) {
        delete *(Del44EE34 **)(self + 0x3524);
        *(Del44EE34 **)(self + 0x3524) = 0;
    }
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3528), 4);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3548), 7);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3564), 5);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3538), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3540), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3578), 0xE);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x35B0), 0xA);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x35D8), 3);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x35E4), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x35EC), 4);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x35FC), 4);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x360C), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3614), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x361C), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3624), 5);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3638), 5);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x364C), 5);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3660), 5);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3674), 7);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x3690), 3);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x369C), 3);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x36A8), 3);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x36B4), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x36BC), 2);
    LifeOptionsMenu_DeletePictures(self, (V44FF10 **)(self + 0x36C4), 2);
    LifeOptionsMenu_ResetSettings(self);
    fn_1_E4D1C(self);
}
#pragma cplusplus reset


#pragma cplusplus on
/* Hides the cursor while the MLB Life options comes in. */
extern "C" void LifeOptionsMenu_OnEnter(u8 *arg0) {
    (*(V44F108 **)(arg0 + 0x3514))->v10(0);
    fn_1_14348(arg0);
}

/* Ends the entrance of the options; the cursor appears with the first frame. */
extern "C" void LifeOptionsMenu_EndEnter(u8 *arg0) {
    SeasonScreen_Refresh(arg0);
    (*(V44F108 **)(arg0 + 0x3514))->v10(0);
}

extern void fn_1_17308(void *);
/* Hides the cursor when the MLB Life options leaves. */
extern "C" void LifeOptionsMenu_OnLeave(u8 *arg0) {
    fn_1_17308(arg0);
    (*(V44F108 **)(arg0 + 0x3514))->v10(0);
}

#pragma cplusplus reset

void *Scene_GetManager(void);
void Scene_SetFiles(void *, void *, s32);
/* Asks for the files of the MLB Life options. */
void LifeOptionsMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), packs44F1D8, 1);
    Screen_SetState(arg0, 2);
}

extern void SeasonScreen_Build(void *);
extern void LifeOptionsMenu_Build(void *);
/* Builds the MLB Life options when its files are in. */
void LifeOptionsMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeOptionsMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}

extern void *Scene_GetManager(void);
/* Handles the options: rows, buttons or the question about leaving. */
void LifeOptionsMenu_Update(u8 *arg0) {
    Screen_Update(arg0);
    if (arg0[0x2BA7] == 0) {
        if (arg0[0x2BAD] != 0) {
            if (arg0[0x2BAC] != 0) {
                LifeOptionsMenu_UpdatePitcherRows(arg0);
            } else {
                LifeOptionsMenu_UpdateFielderRows(arg0);
            }
        } else {
            LifeOptionsMenu_UpdateButtons(arg0);
        }
    } else {
        LifeOptionsMenu_WaitExitAnswer(arg0);
    }
    LifeOptionsMenu_ShowValues(arg0);
    LifeOptionsMenu_PlaceCursor(arg0);
}
typedef struct { u32 a:4, b:4, c:4, d:4, e:4, f:4, g:4, h:4; } Nib44F2EC;
void *LifeSeason_GetSettings(void);
s32 Input_GetControllerType(s32);
s32 LifeSettings_GetAutoDifficulty(void *);
s32 fn_1_4D856C(void *);
s32 fn_1_4D8588(void *);
s32 fn_1_4D85A4(void *);
s32 LifeSettings_GetAutoPitcherBatting(void *);
s32 LifeSettings_GetAutoRunning(void *);
s32 LifeSettings_GetCpuPitchingLevel(void *);
s32 LifeSettings_GetCpuRunningLevel(void *);
s32 LifeSettings_GetCpuBattingLevel(void *);
s32 LifeSettings_GetCpuFieldingLevel(void *);
s32 LifeSettings_GetBattingCursor(void *);
s32 LifeSettings_GetBattingCursorVariant(void *);
s32 LifeSettings_GetPitchCursor(void *);
s32 fn_1_4D86C8(void *);
s32 LifeSettings_GetPitchDisplay(void *);
s32 fn_1_4D8718(void *);
s32 LifeSettings_GetPitchMark(void *);
s32 fn_1_4D8750(void *);
/* Copies the settings of MLB Life to the options screen. */
void LifeOptionsMenu_LoadSettings(void * self_) {
    u8 * self = (u8 *)self_;
    s32 kind = Input_GetControllerType(0);
    Nib44F2EC *n = (Nib44F2EC *)(self + 0x2B98);
    n[0].a = LifeSettings_GetAutoDifficulty(LifeSeason_GetSettings());
    if (kind == 1) {
        n[0].b = fn_1_4D856C(LifeSeason_GetSettings());
    } else if (fn_1_4D856C(LifeSeason_GetSettings()) == 0) {
        if (fn_1_4D8588(LifeSeason_GetSettings()) == 0) {
            n[0].b = 1;
        } else {
            n[0].b = 0;
        }
    } else {
        if (fn_1_4D8588(LifeSeason_GetSettings()) == 0) {
            n[0].b = 3;
        } else {
            n[0].b = 2;
        }
    }
    n[0].c = fn_1_4D85A4(LifeSeason_GetSettings());
    n[0].d = LifeSettings_GetAutoPitcherBatting(LifeSeason_GetSettings());
    n[0].e = LifeSettings_GetAutoRunning(LifeSeason_GetSettings());
    n[0].f = LifeSettings_GetCpuPitchingLevel(LifeSeason_GetSettings());
    n[0].g = LifeSettings_GetCpuRunningLevel(LifeSeason_GetSettings());
    n[0].h = LifeSettings_GetCpuBattingLevel(LifeSeason_GetSettings());
    n[1].a = LifeSettings_GetCpuFieldingLevel(LifeSeason_GetSettings());
    n[1].b = LifeSettings_GetBattingCursor(LifeSeason_GetSettings());
    n[1].c = LifeSettings_GetBattingCursorVariant(LifeSeason_GetSettings());
    n[1].d = LifeSettings_GetPitchCursor(LifeSeason_GetSettings());
    n[2].a = fn_1_4D86C8(LifeSeason_GetSettings());
    n[1].e = LifeSettings_GetPitchDisplay(LifeSeason_GetSettings());
    n[1].f = fn_1_4D8718(LifeSeason_GetSettings());
    n[1].g = LifeSettings_GetPitchMark(LifeSeason_GetSettings());
    n[1].h = fn_1_4D8750(LifeSeason_GetSettings());
    if (n[1].b < 2) {
        self[0x2BA6] = n[1].b;
    } else {
        self[0x2BA6] = n[1].b + n[1].c;
    }
}
typedef struct {
    u32 a0 : 4, a1 : 4, a2 : 4, a3 : 4, a4 : 4, a5 : 4, a6 : 4, a7 : 4;
    u32 b0 : 4, b1 : 4, b2 : 4, b3 : 4, b4 : 4, b5 : 4, b6 : 4, b7 : 4;
    u32 c0 : 4;
} B44F520;
#define F ((B44F520 *)(self + 0x2b98))
#define G(fn) ((u32 (*)(void *))fn)(LifeSeason_GetSettings())
#define SET self[0x2ba9] = 1
#define CHK(x, fn) if (x != G(fn)) { SET; }
/* Tells if any setting on the MLB Life options screen was changed. */
u8 LifeOptionsMenu_HasChanges(u8 *self) {
    s32 mode = Input_GetControllerType(0);
    if (self[0x2ba8] == 0) {
        u32 n;
        self[0x2ba9] = 0;
        CHK(F->a0, LifeSettings_GetAutoDifficulty);
        if (mode == 1) {
            CHK(F->a1, fn_1_4D856C);
        } else {
            if (G(fn_1_4D856C) == 0) {
                if (G(fn_1_4D8588) == 0) {
                    if (F->a1 != 1) {
                        SET;
                    }
                } else {
                    if (F->a1 != 0) {
                        SET;
                    }
                }
            } else {
                if (G(fn_1_4D8588) == 0) {
                    if (F->a1 != 3) {
                        SET;
                    }
                } else {
                    if (F->a1 != 2) {
                        SET;
                    }
                }
            }
        }
        CHK(F->a2, fn_1_4D85A4);
        CHK(F->a3, LifeSettings_GetAutoPitcherBatting);
        CHK(F->a4, LifeSettings_GetAutoRunning);
        CHK(F->a5, LifeSettings_GetCpuPitchingLevel);
        CHK(F->a6, LifeSettings_GetCpuRunningLevel);
        CHK(F->a7, LifeSettings_GetCpuBattingLevel);
        CHK(F->b0, LifeSettings_GetCpuFieldingLevel);
        CHK(F->b1, LifeSettings_GetBattingCursor);
        CHK(F->b2, LifeSettings_GetBattingCursorVariant);
        CHK(F->b3, LifeSettings_GetPitchCursor);
        CHK(F->c0, fn_1_4D86C8);
        CHK(F->b4, LifeSettings_GetPitchDisplay);
        CHK(F->b5, fn_1_4D8718);
        CHK(F->b6, LifeSettings_GetPitchMark);
        CHK(F->b7, fn_1_4D8750);
        n = F->b1 < 2 ? F->b1 : F->b1 + F->b2;
        if (n != self[0x2ba6]) {
            SET;
        }
    }
    return self[0x2ba9];
}

typedef struct { u32 a:4, b:4, c:4, d:4, e:4, f:4, g:4, h:4; } Nib44F868;
void *LifeSeason_GetSettings(void);
s32 Input_GetControllerType(s32);
void LifeSettings_SetAutoDifficulty(void *, s32);
void fn_1_4D855C(void *, s32);
void fn_1_4D8578(void *, s32);
void fn_1_4D8594(void *, s32);
void LifeSettings_SetAutoPitcherBatting(void *, s32);
void LifeSettings_SetAutoRunning(void *, s32);
void LifeSettings_SetCpuPitchingLevel(void *, s32);
void LifeSettings_SetCpuRunningLevel(void *, s32);
void LifeSettings_SetCpuBattingLevel(void *, s32);
void LifeSettings_SetCpuFieldingLevel(void *, s32);
void LifeSettings_SetBattingCursor(void *, s32);
void LifeSettings_SetBattingCursorVariant(void *, s32);
void LifeSettings_SetPitchCursor(void *, s32);
void fn_1_4D86B8(void *, s32);
void LifeSettings_SetPitchDisplay(void *, s32);
void fn_1_4D8708(void *, s32);
void LifeSettings_SetPitchMark(void *, s32);
void fn_1_4D8740(void *, s32);
#pragma opt_optimizecontrolflow off
/* Stores the settings chosen on the MLB Life options screen. */
void LifeOptionsMenu_ApplySettings(u8 *self) {
    void LifeTextFrame_SetLine(void *, void *, s32);
    s32 kind = Input_GetControllerType(0);
    Nib44F868 *n = (Nib44F868 *)(self + 0x2B98);
    u8 x = self[0x2BA6];
    if (x < 2) {
        n[1].b = x;
        n[1].c = 0;
    } else {
        n[1].b = 2;
        n[1].c = x - 2;
    }
    LifeSettings_SetAutoDifficulty(LifeSeason_GetSettings(), n[0].a);
    if (kind == 1) {
        if (n[0].b == 0) {
            ((s32 (*)())LifeTextFrame_SetLine)(*(void **)(self + 0x3518), LifeText_Get(0x1B, 4), 0);
        } else if (n[0].b == 1) {
            ((s32 (*)())LifeTextFrame_SetLine)(*(void **)(self + 0x3518), LifeText_Get(0x1B, 5), 0);
        }
    } else {
        if (n[0].b == 1) goto one;
        if (n[0].b == 0) goto zero;
        if (n[0].b == 3) goto three;
        if (n[0].b == 2) goto two;
        goto done;
    one:
        fn_1_4D855C(LifeSeason_GetSettings(), 0);
        fn_1_4D8578(LifeSeason_GetSettings(), 0);
        goto done;
    zero:
        fn_1_4D855C(LifeSeason_GetSettings(), 0);
        fn_1_4D8578(LifeSeason_GetSettings(), 1);
        goto done;
    three:
        fn_1_4D855C(LifeSeason_GetSettings(), 1);
        fn_1_4D8578(LifeSeason_GetSettings(), 0);
        goto done;
    two:
        fn_1_4D855C(LifeSeason_GetSettings(), 1);
        fn_1_4D8578(LifeSeason_GetSettings(), 1);
    done:;
    }
    fn_1_4D8594(LifeSeason_GetSettings(), n[0].c != 0);
    LifeSettings_SetAutoPitcherBatting(LifeSeason_GetSettings(), n[0].d);
    LifeSettings_SetAutoRunning(LifeSeason_GetSettings(), n[0].e);
    LifeSettings_SetCpuPitchingLevel(LifeSeason_GetSettings(), n[0].f);
    LifeSettings_SetCpuRunningLevel(LifeSeason_GetSettings(), n[0].g);
    LifeSettings_SetCpuBattingLevel(LifeSeason_GetSettings(), n[0].h);
    LifeSettings_SetCpuFieldingLevel(LifeSeason_GetSettings(), n[1].a);
    LifeSettings_SetBattingCursor(LifeSeason_GetSettings(), n[1].b);
    LifeSettings_SetBattingCursorVariant(LifeSeason_GetSettings(), n[1].c);
    LifeSettings_SetPitchCursor(LifeSeason_GetSettings(), n[1].d);
    fn_1_4D86B8(LifeSeason_GetSettings(), n[2].a);
    LifeSettings_SetPitchDisplay(LifeSeason_GetSettings(), n[1].e);
    fn_1_4D8708(LifeSeason_GetSettings(), n[1].f);
    LifeSettings_SetPitchMark(LifeSeason_GetSettings(), n[1].g);
    fn_1_4D8740(LifeSeason_GetSettings(), n[1].h);
}
#pragma opt_optimizecontrolflow reset


/* Puts the settings of the screen in their first values. */
void LifeOptionsMenu_ResetSettings(void *arg0) {
    Bits44FADC *b = (Bits44FADC *)((u8 *)arg0 + 0x2B98);
    b->a0 = 1; b->a4 = 0; b->a12 = 1; b->a16 = 1; b->a20 = 1; b->a24 = 1; b->a28 = 1;
    b->b0 = 1; b->b4 = 0; b->b8 = 1; b->b12 = 0; b->b20 = 1; b->b24 = 0;
    b->c0 = 0;
    b->d6 = 0;
}
typedef struct { f32 x, y, z, w; } V44FB3C __attribute__((aligned(16)));
void Layout_LoadPoint(void *, s32, s32);
/* Works out where the rows, the marks and the buttons of the options go. */
void LifeOptionsMenu_CalcPlaces(void *self_) {
    V44FB3C a;
    V44FB3C b;
    V44FB3C c;
    V44FB3C d;
    V44FB3C e;
    u8 *self = (u8 *)self_;
    u32 i;
    u32 j;
    Math_ClearVec4(&a);
    Math_ClearVec4(&b);
    Math_ClearVec4(&c);
    Math_ClearVec4(&d);
    Math_ClearVec4(&e);
    Layout_LoadPoint(&a, textFile44F1D8[0], facePoints44F1D8[0]);
    Layout_LoadPoint(&b, textFile44F1D8[0], facePoints44F1D8[1]);
    Layout_LoadPoint(&c, textFile44F1D8[0], facePoints44F1D8[2]);
    Math_CopyVec4_F118((f32 *)(self + 0x2c90), (f32 *)&a);
    Math_CopyVec4_F118((f32 *)(self + 0x2ca0), (f32 *)&b);
    Math_CopyVec4_F118((f32 *)(self + 0x2cb0), (f32 *)&c);
    Math_CopyVec4_F118((f32 *)(self + 0x2cc0), (f32 *)&c);
    Layout_LoadPoint(&a, textFile44F1D8[0], widePoints44F1D8[0]);
    Layout_LoadPoint(&b, textFile44F1D8[0], widePoints44F1D8[1]);
    Layout_LoadPoint(&c, textFile44F1D8[0], widePoints44F1D8[2]);
    d.x = b.x - a.x;
    d.y = c.y - a.y;
    Math_CopyVec4_F118((f32 *)&e, (f32 *)&a);
    for (i = 0; i < 10; i++) {
        Math_CopyVec4_F118((f32 *)(self + 0x2e90 + (u16)i * 16), (f32 *)&e);
        e.y += d.y;
        if ((u16)i == 4) {
            e.x += d.x;
            e.y = a.y;
        }
    }
    Math_CopyVec4_F118((f32 *)&e, (f32 *)&a);
    for (i = 0; i < 14; i++) {
        Math_CopyVec4_F118((f32 *)(self + 0x2cd0 + (u16)i * 16), (f32 *)&e);
        e.y += d.y;
        if ((u16)i == 7) {
            e.x += d.x;
            e.y = a.y;
        }
    }
    Layout_LoadPoint(&a, textFile44F1D8[0], narrowPoints44F1D8[0]);
    Layout_LoadPoint(&b, textFile44F1D8[0], narrowPoints44F1D8[1]);
    Layout_LoadPoint(&c, textFile44F1D8[0], narrowPoints44F1D8[2]);
    d.x = b.x - a.x;
    d.y = c.y - a.y;
    Math_CopyVec4_F118((f32 *)&e, (f32 *)&a);
    for (j = 0; j < 10; j++) {
        Math_CopyVec4_F118((f32 *)(self + 0x2f30 + (u16)j * 16), (f32 *)&e);
        e.y += d.y;
        if ((u16)j == 4) {
            e.x += d.x;
            e.y = a.y;
        }
    }
    Math_CopyVec4_F118((f32 *)&e, (f32 *)&a);
    for (j = 0; j < 14; j++) {
        Math_CopyVec4_F118((f32 *)(self + 0x2db0 + (u16)j * 16), (f32 *)&e);
        e.y += d.y;
        if ((u16)j == 7) {
            e.x += d.x;
            e.y = a.y;
        }
    }
    Math_CopyVec4_F118((f32 *)(self + 0x3150), (f32 *)(self + 0x2db0));
    Math_CopyVec4_F118((f32 *)(self + 0x3160), (f32 *)(self + 0x2dc0));
    Math_CopyVec4_F118((f32 *)(self + 0x3170), (f32 *)(self + 0x2de0));
    Math_CopyVec4_F118((f32 *)(self + 0x3180), (f32 *)(self + 0x2e00));
    Math_CopyVec4_F118((f32 *)(self + 0x3190), (f32 *)(self + 0x2df0));
    Math_CopyVec4_F118((f32 *)(self + 0x31a0), (f32 *)(self + 0x2e60));
    Math_CopyVec4_F118((f32 *)(self + 0x31b0), (f32 *)(self + 0x2e70));
    Math_CopyVec4_F118((f32 *)(self + 0x32a0), (f32 *)(self + 0x2e60));
    Math_CopyVec4_F118((f32 *)(self + 0x3290), (f32 *)(self + 0x2de0));
    Math_CopyVec4_F118((f32 *)(self + 0x31f0), (f32 *)(self + 0x2f30));
    Math_CopyVec4_F118((f32 *)(self + 0x3200), (f32 *)(self + 0x2f40));
    Math_CopyVec4_F118((f32 *)(self + 0x3210), (f32 *)(self + 0x2f50));
    Math_CopyVec4_F118((f32 *)(self + 0x3220), (f32 *)(self + 0x2fb0));
    Math_CopyVec4_F118((f32 *)(self + 0x3230), (f32 *)(self + 0x2fc0));
    Math_CopyVec4_F118((f32 *)(self + 0x32b0), (f32 *)(self + 0x2f50));
    Math_CopyVec4_F118((f32 *)(self + 0x32c0), (f32 *)(self + 0x2fb0));
}


#pragma cplusplus on
#pragma use_lmw_stmw on
/* Deletes a group of pictures of the options. */
extern "C" void LifeOptionsMenu_DeletePictures(void *arg0, V44FF10 **arg1, u16 arg2) {
    u16 i;
    for (i = 0; i < arg2; i++) {
        V44FF10 *p = arg1[i];
        if (p != 0) {
            Del44FF10(p);
            arg1[i] = 0;
        }
        arg1[i] = 0;
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

/* Leaves empty a group of places for pictures of the options. */
void LifeOptionsMenu_ClearPictures(void *arg0, u32 *arg1, u16 arg2) {
    u16 i = 0;
    if (arg2 != 0) {
        for (; i < arg2; i++) {
            arg1[i] = 0;
        }
    }
}

extern void *Screen_GetLayer(void *, s32);
extern void *Picture_AddEmpty(void *);
extern void Picture_Load(void *, s32, s32);
extern void *Screen_CreatePanel(void *, s32);
extern void Math_ClearVec4(void *);
extern void Layout_LoadPoint(void *, s32, s32);
extern void Pane_SetRoot(void *, s32);
extern void *CursorFrame_New(void *, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void CursorFrame_SetSize(void *, f32, f32);
extern const f32 lbl_1_rodata_2B008[6];
extern void Pane_SetPos(void *, void *);
extern void LifeOptionsMenu_InitCursors(void *);
extern void LifeOptionsMenu_CalcPlaces(void *);
extern void LifeOptionsMenu_BuildQuestion(void *);
extern void LifeOptionsMenu_BuildFrame(void *);
extern void LifeOptionsMenu_BuildRows(void *);
extern void LifeOptionsMenu_LoadColors(void *);
extern void LifeOptionsMenu_BuildValues(void *);
extern void LifeOptionsMenu_BuildShades(void *);
extern void LifeOptionsMenu_BuildButtons(void *);
extern void LifeOptionsMenu_BuildOkShade(void *);
extern void LifeOptionsMenu_BuildCursor(void *);
extern void LifeOptionsMenu_BuildTextBox(void *);
/* Builds the SYSTEM screen of MLB Life, row by row. */
void LifeOptionsMenu_Build(void *arg0) {
    LifeOptionsMenu_InitCursors(arg0);
    LifeOptionsMenu_CalcPlaces(arg0);
    LifeOptionsMenu_BuildTitle(arg0);
    LifeOptionsMenu_BuildQuestion(arg0);
    LifeOptionsMenu_BuildFrame(arg0);
    LifeOptionsMenu_BuildRows(arg0);
    LifeOptionsMenu_LoadColors(arg0);
    LifeOptionsMenu_BuildValues(arg0);
    LifeOptionsMenu_BuildShades(arg0);
    LifeOptionsMenu_BuildButtons(arg0);
    LifeOptionsMenu_BuildOkShade(arg0);
    LifeOptionsMenu_ShowValues(arg0);
    LifeOptionsMenu_BuildCursor(arg0);
    LifeOptionsMenu_BuildTextBox(arg0);
}

#pragma cplusplus on
/* Adds the title of the options. */
extern "C" void LifeOptionsMenu_BuildTitle(void *arg0) {
    void *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    *(void **)((u8 *)arg0 + 0x351C) = obj;
    Picture_Load(obj, textFile44F1D8[0], backPic44F1D8);
    (*(V44F108 **)((u8 *)arg0 + 0x351C))->v10(1);
}
extern void *(FileData_LoadPalette)(s32, s32);
/* Takes the colours in which each value of the options is written. */
void LifeOptionsMenu_LoadColors(void * self_) {
    u8 * self = (u8 *)self_;
    *(void **)(self + 0x32d0) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[2]);
    *(void **)(self + 0x32d4) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32d8) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x32dc) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32e0) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32e8) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32e4) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32f0) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32ec) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32f8) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32f4) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3300) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x32fc) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3304) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3308) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x330c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3310) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x3314) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[2]);
    *(void **)(self + 0x3318) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x331c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x3320) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x3324) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x3328) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x332c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x3330) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3334) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3338) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x333c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3340) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3344) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3348) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x334c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x3350) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x3354) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3358) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x335c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3360) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x3364) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3368) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x336c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3370) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
    *(void **)(self + 0x3374) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[0]);
    *(void **)(self + 0x3378) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
    *(void **)(self + 0x337c) = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[1]);
}


#pragma use_lmw_stmw on
/* Adds the buttons at the foot of the options. */
extern "C" void LifeOptionsMenu_BuildButtons(void *arg0) {
    u8 *p;
    u16 i;
    for (i = 0; i < 4; i++) {
        p = (u8 *)arg0 + i * 4;
        void *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
        *(void **)(p + 0x3528) = obj;
        Picture_Load(obj, textFile44F1D8[0], *(s32 *)((u8 *)tabPics44F1D8 + i * 4));
        Pane_SetPos(*(void **)(p + 0x3528), (u8 *)arg0 + i * 16 + 0x2C90);
        (*(V44F108 **)(p + 0x3528))->v10(0);
    }
}
#pragma use_lmw_stmw reset
/* Adds the dark cover of the accept button, for when nothing was changed. */
extern "C" void LifeOptionsMenu_BuildOkShade(void *arg0) {
    void *obj = Picture_AddEmpty(Screen_GetLayer(arg0, 0xC));
    *(void **)((u8 *)arg0 + 0x3524) = obj;
    Picture_Load(obj, textFile44F1D8[0], framePic44F1D8);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3524), (u8 *)arg0 + 0x2C90);
    (*(V44F108 **)((u8 *)arg0 + 0x3524))->v10(0);
}

/* Adds the window that asks whether to leave MLB Life. */
extern "C" void LifeOptionsMenu_BuildQuestion(void *arg0) {
    void *obj = YesNoWindow_Add(Screen_GetLayer(arg0, 0xD), 1, 5, 0, 0);
    *(void **)((u8 *)arg0 + 0x3520) = obj;
    YesNoWindow_SetText(*(void **)((u8 *)arg0 + 0x3520), LifeText_Get(0x1D, 0), 1, 0, 0x19);
}
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Slot450594 { s32 count; void **fonts; };
extern "C" void Picture_LoadPalettes(void *, s32, void *);
struct Page450594 {
    u8 pad0[0x3150];
    f32 marksA[7][4];
    u8 pad31C0[0x30];
    f32 marksB[5][4];
    u8 pad3240[0x50];
    f32 bigA[2][4];
    f32 bigB[2][4];
    u8 pad32D0[0xB0];
    void *fontsA[2];
    void *fontsB[2];
    u8 pad3390[0x160];
    Slot450594 slotsA[2];
    Slot450594 slotsB[2];
    u8 pad3510[0x28];
    V44F108 *textsA[2];
    V44F108 *textsB[2];
    V44F108 *picsA[7];
    V44F108 *picsB[5];
};
/* Adds the dark covers of the rows that cannot be changed. */
extern "C" void LifeOptionsMenu_BuildShades(void *arg0) {
    Page450594 *page = (Page450594 *)arg0;
    for (u32 i = 0; i < 2; i++) {
        page->fontsA[(u16)i] = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
        page->textsA[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slotsA[(u16)i].fonts = &page->fontsA[(u16)i];
        page->slotsA[(u16)i].count = 1;
        Picture_Load(page->textsA[(u16)i], textFile44F1D8[0], bigTextPic44F1D8);
        Picture_LoadPalettes(page->textsA[(u16)i], textFile44F1D8[0], &page->slotsA[(u16)i]);
        Pane_SetPos(page->textsA[(u16)i], page->bigA[(u16)i]);
        page->textsA[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        page->fontsB[(u16)i] = FileData_LoadPalette(textFile44F1D8[0], fontFiles44F1D8[3]);
        page->textsB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slotsB[(u16)i].fonts = &page->fontsB[(u16)i];
        page->slotsB[(u16)i].count = 1;
        Picture_Load(page->textsB[(u16)i], textFile44F1D8[0], bigTextPic44F1D8);
        Picture_LoadPalettes(page->textsB[(u16)i], textFile44F1D8[0], &page->slotsB[(u16)i]);
        Pane_SetPos(page->textsB[(u16)i], page->bigB[(u16)i]);
        page->textsB[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 7; i++) {
        page->picsA[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        Picture_Load(page->picsA[(u16)i], textFile44F1D8[0], markPic44F1D8);
        Pane_SetPos(page->picsA[(u16)i], page->marksA[(u16)i]);
        page->picsA[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 5; i++) {
        page->picsB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        Picture_Load(page->picsB[(u16)i], textFile44F1D8[0], markPic44F1D8);
        Pane_SetPos(page->picsB[(u16)i], page->marksB[(u16)i]);
        page->picsB[(u16)i]->v10(0);
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma cplusplus on
struct Slot4507DC { s32 count; void **fonts; };
struct Page4507DC {
    u8 pad0[0x2BAC];
    u8 hasFace;
    u8 pad2BAD[0x2DB0 - 0x2BAD];
    f32 wide[24][4];
    f32 narrow[58][4];
    void *fonts[48];
    Slot4507DC slots[48];
    u8 pad3510[0x35D8 - 0x3510];
    V44F108 *names[3];
    V44F108 *teams[2];
    V44F108 *grades[4];
    V44F108 *gradesB[4];
    V44F108 *years[2];
    V44F108 *ages[2];
    V44F108 *agesB[2];
    V44F108 *costsB[5];
    V44F108 *costs[5];
    V44F108 *costsC[5];
    V44F108 *costsD[5];
    V44F108 *marks[7];
    V44F108 *ranks[3];
    V44F108 *ranksC[3];
    V44F108 *ranksB[3];
    V44F108 *signs[2];
    V44F108 *signsB[2];
    V44F108 *signsC[2];
};
extern "C" void Picture_LoadPalettes(void *, s32, void *);
/* Makes the texts of the page: each gets its picture, its list of fonts and its place, and starts hidden. */
#pragma opt_propagation off
/* Adds a picture for each value of each row of the options. */
extern "C" void LifeOptionsMenu_BuildValues(void *arg0) {
    Page4507DC *page = (Page4507DC *)arg0;
    for (u32 i = 0; i < 3; i++) {
        u32 k = i;
        page->names[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->names[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->names[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->names[(u16)i], page->wide[0]);
        } else {
            Pane_SetPos(page->names[(u16)i], page->narrow[0]);
        }
        page->names[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 3;
        page->teams[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->teams[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->teams[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->teams[(u16)i], page->wide[8]);
        } else {
            Pane_SetPos(page->teams[(u16)i], page->narrow[5]);
        }
        page->teams[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 4; i++) {
        u32 k = i + 5;
        page->grades[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->grades[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->grades[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->grades[(u16)i], page->wide[8]);
        } else {
            Pane_SetPos(page->grades[(u16)i], page->narrow[5]);
        }
        page->grades[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 4; i++) {
        u32 k = i + 9;
        page->gradesB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->gradesB[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->gradesB[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->gradesB[(u16)i], page->wide[8]);
        } else {
            Pane_SetPos(page->gradesB[(u16)i], page->narrow[5]);
        }
        page->gradesB[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 13;
        page->years[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->years[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->years[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->years[(u16)i], page->wide[1]);
        } else {
            Pane_SetPos(page->years[(u16)i], page->narrow[1]);
        }
        page->years[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 15;
        page->ages[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->ages[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->ages[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        Pane_SetPos(page->ages[(u16)i], page->wide[2]);
        page->ages[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 15;
        page->agesB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->agesB[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->agesB[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->agesB[(u16)i], page->wide[10]);
        } else {
            Pane_SetPos(page->agesB[(u16)i], page->narrow[7]);
        }
        page->agesB[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 5; i++) {
        u32 k = i + 17;
        u8 *row = (u8 *)page + (u16)i * 4;
        ((Page4507DC *)row)->costs[0] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(((Page4507DC *)row)->costs[0], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        if ((u16)i != 4) {
            Picture_LoadPalettes(((Page4507DC *)row)->costs[0], textFile44F1D8[0], &page->slots[(u16)k]);
        }
        Pane_SetPos(((Page4507DC *)row)->costs[0], page->wide[11]);
        ((Page4507DC *)row)->costs[0]->v10(0);
    }
    for (u32 i = 0; i < 5; i++) {
        u32 k = i + 17;
        u8 *row = (u8 *)page + (u16)i * 4;
        ((Page4507DC *)row)->costsB[0] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(((Page4507DC *)row)->costsB[0], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        if ((u16)i != 4) {
            Picture_LoadPalettes(((Page4507DC *)row)->costsB[0], textFile44F1D8[0], &page->slots[(u16)k]);
        }
        Pane_SetPos(((Page4507DC *)row)->costsB[0], page->narrow[2]);
        ((Page4507DC *)row)->costsB[0]->v10(0);
    }
    for (u32 i = 0; i < 5; i++) {
        u32 k = i + 17;
        u8 *row = (u8 *)page + (u16)i * 4;
        ((Page4507DC *)row)->costsC[0] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(((Page4507DC *)row)->costsC[0], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        if ((u16)i != 4) {
            Picture_LoadPalettes(((Page4507DC *)row)->costsC[0], textFile44F1D8[0], &page->slots[(u16)k]);
        }
        Pane_SetPos(((Page4507DC *)row)->costsC[0], page->wide[3]);
        ((Page4507DC *)row)->costsC[0]->v10(0);
    }
    for (u32 i = 0; i < 5; i++) {
        u32 k = i + 17;
        u8 *row = (u8 *)page + (u16)i * 4;
        ((Page4507DC *)row)->costsD[0] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(((Page4507DC *)row)->costsD[0], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        if ((u16)i != 4) {
            Picture_LoadPalettes(((Page4507DC *)row)->costsD[0], textFile44F1D8[0], &page->slots[(u16)k]);
        }
        Pane_SetPos(((Page4507DC *)row)->costsD[0], page->narrow[8]);
        ((Page4507DC *)row)->costsD[0]->v10(0);
    }
    for (u32 i = 0; i < 7; i++) {
        u32 k = i + 22;
        page->marks[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->marks[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->marks[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->marks[(u16)i], page->wide[12]);
        } else {
            Pane_SetPos(page->marks[(u16)i], page->narrow[9]);
        }
        page->marks[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 3; i++) {
        u32 k = i + 29;
        page->ranks[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->ranks[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->ranks[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        Pane_SetPos(page->ranks[(u16)i], page->wide[13]);
        page->ranks[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 3; i++) {
        u32 k = i + 32;
        page->ranksB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->ranksB[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->ranksB[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->ranksB[(u16)i], page->wide[9]);
        } else {
            Pane_SetPos(page->ranksB[(u16)i], page->narrow[6]);
        }
        page->ranksB[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 35;
        page->signs[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->signs[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->signs[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->signs[(u16)i], page->wide[5]);
        } else {
            Pane_SetPos(page->signs[(u16)i], page->narrow[4]);
        }
        page->signs[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 37;
        page->signsB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->signsB[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->signsB[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        if (page->hasFace != 0) {
            Pane_SetPos(page->signsB[(u16)i], page->wide[4]);
        } else {
            Pane_SetPos(page->signsB[(u16)i], page->narrow[3]);
        }
        page->signsB[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 2; i++) {
        u32 k = i + 39;
        page->signsC[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->signsC[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->signsC[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        Pane_SetPos(page->signsC[(u16)i], page->wide[7]);
        page->signsC[(u16)i]->v10(0);
    }
    for (u32 i = 0; i < 3; i++) {
        u32 k = i + 41;
        page->ranksC[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 10));
        page->slots[(u16)k].fonts = &page->fonts[(u16)k];
        page->slots[(u16)k].count = 1;
        Picture_Load(page->ranksC[(u16)i], textFile44F1D8[0], textPics44F1D8[(u16)k]);
        Picture_LoadPalettes(page->ranksC[(u16)i], textFile44F1D8[0], &page->slots[(u16)k]);
        Pane_SetPos(page->ranksC[(u16)i], page->wide[6]);
        page->ranksC[(u16)i]->v10(0);
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on
struct Page4514D0 {
    u8 pad0[0x2BAC];
    u8 hasFace;
    u8 pad2BAD[0x2CD0 - 0x2BAD];
    f32 placesA[28][4];
    f32 placesB[62][4];
    u8 pad3270[0x3578 - 0x3270];
    V44F108 *picsA[14];
    V44F108 *picsB[10];
};
/* Adds the names of the rows: 14 for a pitcher and 10 for the rest. */
extern "C" void LifeOptionsMenu_BuildRows(void *arg0) {
    Page4514D0 *page = (Page4514D0 *)arg0;
    u32 i;
    if (page->hasFace != 0) {
        for (i = 0; i < 14; i++) {
            page->picsA[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 9));
            if ((u16)i == 1) {
                Picture_Load(page->picsA[(u16)i], textFile44F1D8[0], widePics44F1D8[15]);
            } else {
                Picture_Load(page->picsA[(u16)i], textFile44F1D8[0], widePics44F1D8[(u16)i]);
            }
            page->picsA[(u16)i]->v10(1);
            Pane_SetPos(page->picsA[(u16)i], page->placesA[(u16)i]);
        }
    } else {
        for (i = 0; i < 10; i++) {
            page->picsB[(u16)i] = (V44F108 *)Picture_AddEmpty(Screen_GetLayer(page, 9));
            if ((u16)i == 1) {
                Picture_Load(page->picsB[(u16)i], textFile44F1D8[0], narrowPics44F1D8[10]);
            } else {
                Picture_Load(page->picsB[(u16)i], textFile44F1D8[0], narrowPics44F1D8[(u16)i]);
            }
            page->picsB[(u16)i]->v10(1);
            Pane_SetPos(page->picsB[(u16)i], page->placesB[(u16)i]);
        }
    }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset


/* Adds the cursor of the options. */
void LifeOptionsMenu_BuildCursor(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    f32 c[4] __attribute__((aligned(16)));
    void *obj;
    const f32 *k = lbl_1_rodata_2B008;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Math_ClearVec4(c);
    Layout_LoadPoint(a, textFile44F1D8[0], widePoints44F1D8[0]);
    Layout_LoadPoint(c, textFile44F1D8[0], widePoints44F1D8[1]);
    Layout_LoadPoint(b, textFile44F1D8[0], widePoints44F1D8[2]);
    obj = CursorFrame_New(Screen_GetLayer(arg0, 10), 0);
    *(void **)((u8 *)arg0 + 0x3514) = obj;
    Pane_SetRoot(obj, 0);
    Pane_SetPosXY(*(void **)((u8 *)arg0 + 0x3514), *(f32 *)((u8 *)arg0 + 0x2FD0), k[1] + *(f32 *)((u8 *)arg0 + 0x2FD4));
    CursorFrame_SetSize(*(void **)((u8 *)arg0 + 0x3514), k[2], k[3]);
}

extern "C" void *LifeTextFrame_New(void *, s32, s32, s32);
extern "C" void LifeTextFrame_SetLineSpacing(void *, s32, s32);
extern "C" void LifeTextFrame_SetLineY(void *, s32, s32);
extern "C" void LifeTextFrame_SetLineCount(void *, s32);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
/* Adds the frame of the rows of the options. */
extern "C" void LifeOptionsMenu_BuildFrame(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;

    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, textFile44F1D8[0], datePoints44F1D8[0]);
    Layout_LoadPoint(b, textFile44F1D8[0], datePoints44F1D8[1]);
    obj = Screen_CreatePanel(Screen_GetLayer(arg0, 8), 0);
    *(void **)((u8 *)arg0 + 0x3510) = obj;
    Pane_SetRoot(obj, 0);
    (*(V45171C **)((u8 *)arg0 + 0x3510))->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(*(void **)((u8 *)arg0 + 0x3510), a);
}

/* Adds the box that explains each option. */
extern "C" void LifeOptionsMenu_BuildTextBox(void *p) {
    u8 *arg0 = (u8 *)p;
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    void *obj;
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, textFile44F1D8[0], namePoints44F1D8[0]);
    Layout_LoadPoint(b, textFile44F1D8[0], namePoints44F1D8[1]);
    obj = LifeTextFrame_New(Screen_GetLayer(arg0, 0xB), 0, 0x100, 0x40);
    *(void **)(arg0 + 0x3518) = obj;
    Pane_SetRoot(obj, 0);
    (*(V45171C **)(arg0 + 0x3518))->vf3C(b[0] - a[0], b[1] - a[1]);
    Pane_SetPos(*(void **)(arg0 + 0x3518), a);
    if (arg0[0x2BAC] != 0) {
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1B, 0), 0);
    } else {
        LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1B, 0), 0);
    }
    LifeTextFrame_SetLineSpacing(*(void **)(arg0 + 0x3518), -2, 0);
    LifeTextFrame_SetLineY(*(void **)(arg0 + 0x3518), 4, 0);
    LifeTextFrame_SetLineCount(*(void **)(arg0 + 0x3518), 2);
}
extern "C" s32 ListCursor_GetIndex(void *);
#pragma opt_optimizecontrolflow off
typedef struct { u32 a0 : 4; u32 a4 : 4; u32 a8 : 4; u32 a12 : 4; u32 a16 : 4; u32 : 12; } W98_451950;
typedef struct { u32 : 12; u32 b12 : 4; u32 b16 : 4; u32 b20 : 4; u32 b24 : 4; u32 b28 : 4; } W9C_451950;
typedef struct { u32 c0 : 4; u32 : 28; } WA0_451950;
typedef struct { u8 p0[0x2B98]; W98_451950 w98; W9C_451950 w9c; WA0_451950 wa0; u8 pA4[2]; u8 mode; u8 pA7[6]; u8 on; u8 pAE[2]; u8 sub[0x968]; void *h; } S451950;
#define CALL_451950(id) LifeTextFrame_SetLine(self->h, LifeText_Get(0x1B, id), 0)
extern void MenuScreen_BuildBackground(void);
extern void MenuScreen_BuildParts(void);
extern void MenuScreen_HideSheet(void);
extern void MenuScreen_OpenSheet(void);
extern void MenuScreen_ShowSheet(void);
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
extern void Screen_UpdateReturn(void);
extern void Screen_UpdateSheet(void);
extern void Screen_WaitFiles(void);
extern void SeasonScreen_AreFilesReady(void);
extern void SeasonScreen_BuildSceneHelp(void);
extern void SeasonScreen_FinishPictureBuild(void);
extern void SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void);
extern void SeasonScreen_UpdateLeave(void);
extern void fn_1_10CA0(void);
extern void fn_1_1431C(void);
extern void fn_1_14320(void);
extern void fn_1_14328(void);
extern "C" void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern "C" void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
s32 datePoints44F1D8[2] = { 0x40000090, 0x40000094 };
s32 namePoints44F1D8[2] = { 0x400000bc, 0x400000c0 };


/* Explains the row under the cursor and its present value, for a pitcher. */
extern "C" void LifeOptionsMenu_ShowPitcherHelp(S451950 *self)
{
    s32 kind;

    if (!self->on) {
        return;
    }
    kind = Input_GetControllerType(0);
    switch (ListCursor_GetIndex(self->sub)) {
    case 0:
        if (self->w98.a0 == 0) {
            CALL_451950(1);
        } else if (self->w98.a0 == 1) {
            CALL_451950(2);
        } else {
            CALL_451950(3);
        }
        break;
    case 1:
        if (self->w98.a8 == 0) {
            CALL_451950(0x32);
        } else if (self->w98.a8 == 1) {
            CALL_451950(0x33);
        }
        break;
    case 2:
        if (self->w98.a12 == 0) {
            CALL_451950(9);
        } else if (self->w98.a12 == 1) {
            CALL_451950(8);
        }
        break;
    case 3:
        CALL_451950(0xC);
        break;
    case 4:
        if (self->w9c.b28 == 0) {
            if (kind == 2) {
                CALL_451950(0x34);
            } else {
                CALL_451950(0x2C);
            }
        } else if (self->w9c.b28 == 1) {
            CALL_451950(0x2B);
        }
        break;
    case 5:
        if (self->w9c.b24 == 0) {
            CALL_451950(0x18);
        } else if (self->w9c.b24 == 1) {
            CALL_451950(0x17);
        }
        break;
    case 6:
        if (self->w9c.b16 == 0) {
            CALL_451950(0x11);
        } else if (self->w9c.b16 == 1) {
            CALL_451950(0x10);
        } else if (self->w9c.b16 == 2) {
            CALL_451950(0x1F);
        }
        break;
    case 7:
        if (self->wa0.c0 == 0) {
            if (kind == 2) {
                CALL_451950(0x30);
            } else {
                CALL_451950(0x2D);
            }
        } else if (self->wa0.c0 == 1) {
            if (kind == 2) {
                CALL_451950(0x31);
            } else {
                CALL_451950(0x2E);
            }
        }
        break;
    case 8:
        if (kind == 1) {
            if (self->w98.a4 == 0) {
                CALL_451950(4);
            } else if (self->w98.a4 == 1) {
                CALL_451950(0x29);
            }
        } else {
            if (self->w98.a4 == 1) goto l1;
            if (self->w98.a4 == 0) goto l0;
            if (self->w98.a4 == 3) goto l3;
            if (self->w98.a4 == 2) goto l2;
            goto done;
        l1:
            CALL_451950(4);
            goto done;
        l0:
            CALL_451950(4);
            goto done;
        l3:
            CALL_451950(0x2A);
            goto done;
        l2:
            if (kind == 2) {
                CALL_451950(0x2F);
            } else {
                CALL_451950(0x29);
            }
        done:;
        }
        break;
    case 9:
        if (self->w9c.b20 == 0) {
            CALL_451950(0x26);
        } else if (self->w9c.b20 == 1) {
            CALL_451950(0x27);
        } else {
            CALL_451950(0x28);
        }
        break;
    case 10:
        if (self->w98.a16 == 0) {
            CALL_451950(9);
        } else if (self->w98.a16 == 1) {
            CALL_451950(8);
        }
        break;
    case 11:
        CALL_451950(0xD);
        break;
    case 12:
        if (self->mode == 0) {
            CALL_451950(0x1B);
        } else if (self->mode == 1) {
            CALL_451950(0x1C);
        } else {
            CALL_451950(0x1D);
        }
        break;
    case 13:
        if (self->w9c.b12 == 0) {
            CALL_451950(0xF);
        } else if (self->w9c.b12 == 2) {
            CALL_451950(0xE);
        } else {
            CALL_451950(0x1E);
        }
        break;
    }
}
#undef CALL_451950
#pragma opt_optimizecontrolflow reset

extern "C" s32 ListCursor_GetIndex(void *);
typedef struct { u32 a : 4; u32 b : 4; u32 c : 4; u32 p : 4; u32 d : 4; u32 r : 12; } W451FE8;
typedef struct { u32 p : 20; u32 e : 4; u32 f : 4; u32 g : 4; } V451FE8;
#pragma opt_optimizecontrolflow off
/* Explains the row under the cursor and its present value, for the other players. */
extern "C" void LifeOptionsMenu_ShowFielderHelp(u8 *self)
{
    s32 k;
    W451FE8 *w;
    V451FE8 *v;

    if (self[0x2BAD] == 0) return;
    k = Input_GetControllerType(0);
    w = (W451FE8 *)(self + 0x2B98);
    v = (V451FE8 *)(self + 0x2B9C);
    switch ((u32)ListCursor_GetIndex(self + 0x2BB0)) {
    case 0:
        if (w->a == 0) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x1), 0);
        } else if (w->a == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x2), 0);
        } else {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x3), 0);
        }
        break;
    case 1:
        if (w->c == 0) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x32), 0);
        } else if (w->c == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x33), 0);
        }
        break;
    case 2:
        LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x24), 0);
        break;
    case 3:
        if (v->g == 0) {
            if (k == 2) {
                LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x34), 0);
            } else {
                LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x2C), 0);
            }
        } else if (v->g == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x2B), 0);
        }
        break;
    case 4:
        if (v->f == 0) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x18), 0);
        } else if (v->f == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x17), 0);
        }
        break;
    case 5:
        if (k == 1) {
            if (w->b == 0) {
                LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x4), 0);
            } else if (w->b == 1) {
                LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x29), 0);
            }
        } else {
            u32 b = w->b;
            if (b == 1) goto b1;
            if (b == 0) goto b0;
            if (b == 3) goto b3;
            if (b == 2) goto b2;
            break;
        b1:
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x4), 0);
            break;
        b0:
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x4), 0);
            break;
        b3:
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x2A), 0);
            break;
        b2:
            if (k == 2) {
                LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x2F), 0);
            } else {
                LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x29), 0);
            }
        }
        break;
    case 6:
        if (v->e == 0) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x26), 0);
        } else if (v->e == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x27), 0);
        } else {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x28), 0);
        }
        break;
    case 7:
        if (w->d == 0) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x9), 0);
        } else if (w->d == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x8), 0);
        }
        break;
    case 8:
        LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x25), 0);
        break;
    case 9:
        if (self[0x2BA6] == 0) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x1B), 0);
        } else if (self[0x2BA6] == 1) {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x1C), 0);
        } else {
            LifeTextFrame_SetLine(*(void **)(self + 0x3518), LifeText_Get(0x1B, 0x1D), 0);
        }
        break;
    }
}
#pragma opt_optimizecontrolflow reset


extern "C" s32 ListCursor_GetIndex(void *);
extern "C" void LifeTextFrame_SetLine(void *, void *, s32);
/* Explains the button under the cursor. */
extern "C" void LifeOptionsMenu_ShowButtonHelp(u8 *arg0) {
    if (arg0[0x2bad] == 0) {
        switch (ListCursor_GetIndex(arg0 + 0x2c1c)) {
        case 3:
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1b, 0), 0);
            break;
        case 0:
            if (arg0[0x2bab] != 0) {
                LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1b, 0x14), 0);
            } else {
                LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1b, 0x23), 0);
            }
            break;
        case 1:
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1b, 0x21), 0);
            break;
        case 2:
            LifeTextFrame_SetLine(*(void **)(arg0 + 0x3518), LifeText_Get(0x1b, 0x20), 0);
            break;
        }
    }
}

/* Waits for the answer to leaving MLB Life. */
extern "C" void LifeOptionsMenu_WaitExitAnswer(void *arg0) {
    if (YesNoWindow_IsWaiting(*(void **)((u8 *)arg0 + 0x3520)) == 0) {
        if (YesNoWindow_ReadAnswer(*(void **)((u8 *)arg0 + 0x3520)) != 0) {
            *((u8 *)arg0 + 0x2BA8) = 1;
            ((V44E874 *)arg0)->vfC0(5, 0);
            Screen_SetState(arg0, 7);
        } else {
            CursorFrame_SetStill(*(void **)((u8 *)arg0 + 0x3514), 0);
            *((u8 *)arg0 + 0x2BA7) = 0;
        }
    }
}
extern "C" s32 YesNoWindow_Open(...);
extern "C" s32 ListCursor_MoveRight(...);
extern "C" s32 ListCursor_MoveLeft(...);
extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 ListCursor_GetPreviousIndex(...);
extern "C" s32 Sound_PlayEffect(...);
extern "C" s32 Engine_GetSound(...);
extern "C" { s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); }
class V452630 { public: virtual void v0(s32 a, s32 b); virtual void v1(s32 a, s32 b); virtual void v2(s32 a, s32 b); virtual void v3(s32 a, s32 b); virtual void v4(s32 a, s32 b); virtual void v5(s32 a, s32 b); virtual void v6(s32 a, s32 b); virtual void v7(s32 a, s32 b); virtual void v8(s32 a, s32 b); virtual void v9(s32 a, s32 b); virtual void v10(s32 a, s32 b); virtual void v11(s32 a, s32 b); virtual void v12(s32 a, s32 b); virtual void v13(s32 a, s32 b); virtual void v14(s32 a, s32 b); virtual void v15(s32 a, s32 b); virtual void v16(s32 a, s32 b); virtual void v17(s32 a, s32 b); virtual void v18(s32 a, s32 b); virtual void v19(s32 a, s32 b); virtual void v20(s32 a, s32 b); virtual void v21(s32 a, s32 b); virtual void v22(s32 a, s32 b); virtual void v23(s32 a, s32 b); virtual void v24(s32 a, s32 b); virtual void v25(s32 a, s32 b); virtual void v26(s32 a, s32 b); virtual void v27(s32 a, s32 b); virtual void v28(s32 a, s32 b); virtual void v29(s32 a, s32 b); virtual void v30(s32 a, s32 b); virtual void v31(s32 a, s32 b); virtual void v32(s32 a, s32 b); virtual void v33(s32 a, s32 b); virtual void v34(s32 a, s32 b); virtual void v35(s32 a, s32 b); virtual void v36(s32 a, s32 b); virtual void v37(s32 a, s32 b); virtual void v38(s32 a, s32 b); virtual void v39(s32 a, s32 b); virtual void v40(s32 a, s32 b); virtual void v41(s32 a, s32 b); virtual void v42(s32 a, s32 b); virtual void v43(s32 a, s32 b); virtual void v44(s32 a, s32 b); virtual void v45(s32 a, s32 b); virtual void v46(s32 a, s32 b); };
#pragma dont_inline on
/* Handles the buttons at the foot of the MLB Life options screen: accept, save or cancel. */
void LifeOptionsMenu_UpdateButtons(void * self_) {
    u8 * self = (u8 *)self_;
    if (self[0x2BAB]) {
        if (Input_IsUpPressed(0)) {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
            if (self[0x2BAC]) {
                if (ListCursor_GetIndex(self + 0x2BB0) == 0 || ListCursor_GetIndex(self + 0x2BB0) == 7) {
                    if (((s32 (*)(s32))ListCursor_GetPreviousIndex)((s32)(self + 0x2BB0)) != 0xD) ListCursor_SetIndex(self + 0x2BB0, 7);
                    else ListCursor_SetIndex(self + 0x2BB0, 0xD);
                } else {
                    ListCursor_SetIndex(self + 0x2BB0, 0xD);
                }
            } else {
                if (ListCursor_GetIndex(self + 0x2BB0) == 0 || ListCursor_GetIndex(self + 0x2BB0) == 4) ListCursor_SetIndex(self + 0x2BB0, 4);
                else ListCursor_SetIndex(self + 0x2BB0, 9);
            }
            self[0x2BAD] = 1;
        } else if (Input_IsDownPressed(0)) {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
            if (self[0x2BAC]) {
                if (ListCursor_GetIndex(self + 0x2BB0) == 0 || ListCursor_GetIndex(self + 0x2BB0) == 7) {
                    if (((s32 (*)(s32))ListCursor_GetPreviousIndex)((s32)(self + 0x2BB0)) != 0xD) ListCursor_SetIndex(self + 0x2BB0, 0);
                    else ListCursor_SetIndex(self + 0x2BB0, 8);
                } else {
                    ListCursor_SetIndex(self + 0x2BB0, 8);
                }
            } else {
                if (ListCursor_GetIndex(self + 0x2BB0) == 0 || ListCursor_GetIndex(self + 0x2BB0) == 4) ListCursor_SetIndex(self + 0x2BB0, 0);
                else ListCursor_SetIndex(self + 0x2BB0, 5);
            }
            self[0x2BAD] = 1;
        } else if (Input_IsAcceptPressed(0)) {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            self[0x2BA8] = 1;
            LifeOptionsMenu_ApplySettings(self);
            ((V452630 *)self)->v46(0x14C, 0);
            Screen_SetState(self, 7);
        } else if (Input_IsCancelPressed(0)) {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1002));
            ((V452630 *)self)->v46(0x1A1, 0);
            Screen_SetState(self, 7);
        }
    } else {
        if (Input_IsUpPressed(0)) {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
            self[0x2BAD] = 1;
            if (self[0x2BAC]) ListCursor_SetIndex(self + 0x2BB0, 0xD);
            else ListCursor_SetIndex(self + 0x2BB0, 9);
        } else if (Input_IsDownPressed(0)) {
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
            self[0x2BAD] = 1;
            if (self[0x2BAC]) ListCursor_SetIndex(self + 0x2BB0, 8);
            else ListCursor_SetIndex(self + 0x2BB0, 5);
        } else if (Input_IsLeftPressed(0)) {
            if (((s32 (*)(s32))ListCursor_MoveLeft)((s32)(self + 0x2C1C))) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        } else if (Input_IsRightPressed(0)) {
            if (((s32 (*)(s32))ListCursor_MoveRight)((s32)(self + 0x2C1C))) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
        } else if (Input_IsAcceptPressed(0)) {
            s32 v = ListCursor_GetIndex(self + 0x2C1C);
            if (v == 0) goto c0;
            if (v == 1) goto c1;
            if (v == 2) goto c2;
            goto cend;
        c0:
            if (((s32 (*)(u8 *))LifeOptionsMenu_HasChanges)(self)) {
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
                self[0x2BA8] = 1;
                LifeOptionsMenu_ApplySettings(self);
                ((V452630 *)self)->v46(0x1A1, 0);
                Screen_SetState(self, 7);
            } else {
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
            }
            goto cend;
        c1:
            self[0x2BA8] = 1;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            LifeOptionsMenu_ApplySettings(self);
            ((V452630 *)self)->v46(0x168, 0);
            Screen_SetState(self, 7);
            goto cend;
        c2:
            self[0x2BA7] = 1;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            CursorFrame_SetStill(*(void **)(self + 0x3514), 1);
            ((s32 (*)(s32, s32, s32))YesNoWindow_Open)((s32)(*(void **)(self + 0x3520)), (s32)(1), (s32)(1));
        } else if (Input_IsCancelPressed(0)) {
            if (ListCursor_GetIndex(self + 0x2C1C) == 0) {
                if (((s32 (*)(u8 *))LifeOptionsMenu_HasChanges)(self)) {
                    ListCursor_SetIndex(self + 0x2C1C, 0);
                    LifeOptionsMenu_LoadSettings(self);
                } else {
                    ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1002));
                    ((V452630 *)self)->v46(0x1A1, 0);
                    Screen_SetState(self, 7);
                }
            } else {
                ListCursor_SetIndex(self + 0x2C1C, 0);
            }
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1002));
        }
    }
cend:
    LifeOptionsMenu_ShowButtonHelp(self);
}
#pragma dont_inline reset
typedef struct { u32 a0 : 4; u32 a4 : 4; u32 a8 : 4; u32 a12 : 4; u32 a16 : 4; u32 a20 : 4; u32 a24 : 4; u32 a28 : 4; } W98_452B5C;
typedef struct { u32 b0 : 4; u32 b4 : 4; u32 b8 : 4; u32 b12 : 4; u32 b16 : 4; u32 b20 : 4; u32 b24 : 4; u32 b28 : 4; } W9C_452B5C;
typedef struct { u32 c0 : 4; u32 : 28; } WA0_452B5C;
typedef struct { u8 p0[0x2B98]; W98_452B5C w98; W9C_452B5C w9c; WA0_452B5C wa0; u8 pA4[2]; u8 mode; u8 pA7[4]; u8 flag; u8 pAC; u8 on; u8 pAE[2]; u8 sub[0x6C]; u8 sub2[4]; } S452B5C;
extern "C" { s32 ListCursor_MoveRight(...); s32 ListCursor_MoveLeft(...); void ListCursor_SetIndex(void *, s32); s32 ListCursor_GetPreviousIndex(...); s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); s32 Input_IsRumbleEnabled(s32); void Input_TestRumble(s32); s32 ListCursor_MoveUp(void *); s32 ListCursor_MoveDown(void *); }
#define SND_452B5C(id) ((void (*)(s32, s32))Sound_PlayEffect)(((s32 (*)(void))Engine_GetSound)(), id)

/* Handles the 14 rows of the MLB Life options when the player is a pitcher. */
void LifeOptionsMenu_UpdatePitcherRows(void * self_) {
    S452B5C * self = (S452B5C *)self_;
    s32 kind = Input_GetControllerType(0);

    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self->sub)) {
            SND_452B5C(0x1000);
        }
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self->sub) == 8 || ((s32 (*)(void *))ListCursor_GetPreviousIndex)(self->sub) == 0) {
                self->on = 0;
            }
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self->sub)) {
            SND_452B5C(0x1000);
        }
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self->sub) == 0xD || ((s32 (*)(void *))ListCursor_GetPreviousIndex)(self->sub) == 7) {
                self->on = 0;
            }
    } else if (Input_IsLeftPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(self->sub)) {
            SND_452B5C(0x1000);
        }
    } else if (Input_IsRightPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(self->sub)) {
            SND_452B5C(0x1000);
        }
    } else if (Input_IsAcceptPressed(0)) {
        switch (ListCursor_GetIndex(self->sub)) {
        case 0:
            if (self->flag) {
                self->w98.a0++;
                if (self->w98.a0 >= 3) {
                    self->w98.a0 = 0;
                }
                if (self->w98.a0 != 0) {
                    self->w98.a28 = 1;
                    self->w98.a24 = 1;
                }
                SND_452B5C(0x1001);
            } else {
                SND_452B5C(0x1003);
            }
            break;
        case 1:
            if (Input_IsRumbleEnabled(0)) {
                if (kind != 2) {
                    self->w98.a8++;
                    if (self->w98.a8 == 1) {
                        Input_TestRumble(0);
                    }
                    if (self->w98.a8 >= 2) {
                        self->w98.a8 = 0;
                    }
                    SND_452B5C(0x1001);
                } else {
                    SND_452B5C(0x1003);
                }
            } else {
                SND_452B5C(0x1003);
            }
            break;
        case 2:
            self->w98.a12++;
            if (self->w98.a12 >= 2) {
                self->w98.a12 = 0;
            }
            SND_452B5C(0x1001);
            break;
        case 3:
            if (self->w98.a0 == 0) {
                self->w98.a28++;
                if (self->w98.a28 >= 5) {
                    self->w98.a28 = 0;
                }
                SND_452B5C(0x1001);
            } else {
                SND_452B5C(0x1003);
            }
            break;
        case 4:
            if (self->w98.a12 == 0) {
                self->w9c.b28++;
                if (self->w9c.b28 >= 2) {
                    self->w9c.b28 = 0;
                }
                SND_452B5C(0x1001);
            } else {
                SND_452B5C(0x1003);
            }
            break;
        case 5:
            if (self->w98.a12 == 0) {
                self->w9c.b24++;
                if (self->w9c.b24 >= 2) {
                    self->w9c.b24 = 0;
                }
                SND_452B5C(0x1001);
            } else {
                SND_452B5C(0x1003);
            }
            break;
        case 6:
            self->w9c.b16++;
            if (self->w9c.b16 >= 3) {
                self->w9c.b16 = 0;
            }
            SND_452B5C(0x1001);
            break;
        case 7:
            self->wa0.c0++;
            if (self->wa0.c0 >= 2) {
                self->wa0.c0 = 0;
            }
            SND_452B5C(0x1001);
            break;
        case 8:
            self->w98.a4++;
            switch (kind) {
            case 1:
                if (self->w98.a4 >= 2) {
                    self->w98.a4 = 0;
                }
                break;
            case 2:
                if (self->w98.a4 >= 4) {
                    self->w98.a4 = 0;
                }
                break;
            case 3:
                if (self->w98.a4 >= 4) {
                    self->w98.a4 = 0;
                }
                break;
            default:
                if (self->w98.a4 >= 4) {
                    self->w98.a4 = 0;
                }
                break;
            }
            SND_452B5C(0x1001);
            break;
        case 9:
            self->w9c.b20++;
            if (self->w9c.b20 >= 3) {
                self->w9c.b20 = 0;
            }
            SND_452B5C(0x1001);
            break;
        case 10:
            self->w98.a16++;
            if (self->w98.a16 >= 2) {
                self->w98.a16 = 0;
            }
            SND_452B5C(0x1001);
            break;
        case 11:
            if (self->w98.a0 == 0) {
                self->w98.a24++;
                if (self->w98.a24 >= 5) {
                    self->w98.a24 = 0;
                }
                SND_452B5C(0x1001);
            } else {
                SND_452B5C(0x1003);
            }
            break;
        case 12:
            self->mode++;
            if (self->mode >= 7) {
                self->mode = 0;
            }
            SND_452B5C(0x1001);
            break;
        case 13:
            self->w9c.b12++;
            if (self->w9c.b12 >= 3) {
                self->w9c.b12 = 0;
            }
            SND_452B5C(0x1001);
            break;
        }
    } else if (Input_IsCancelPressed(0)) {
        SND_452B5C(0x1002);
        ListCursor_SetIndex(self->sub2, 0);
        self->on = 0;
    }
    ((s32 (*)(s32))LifeOptionsMenu_ShowPitcherHelp)((s32)(self));
}
#undef SND_452B5C

extern "C" void ListCursor_SetIndex(void *, s32);
extern "C" s32 Sound_PlayEffect(...);
extern "C" s32 Engine_GetSound(...);
extern "C" { s32 Input_IsUpPressed(s32); s32 Input_IsDownPressed(s32); s32 Input_IsRightPressed(s32); s32 Input_IsLeftPressed(s32); s32 Input_IsAcceptPressed(s32); s32 Input_IsCancelPressed(s32); s32 Input_IsRumbleEnabled(s32); void Input_TestRumble(s32); s32 ListCursor_MoveUp(void *); s32 ListCursor_MoveDown(void *); }
struct B453174 { u32 a : 4, b : 4, c : 4, d : 4, e : 4, f : 4, g : 4, h : 4; };
#define W ((B453174 *)(self + 0x2B98))
#define Z ((B453174 *)(self + 0x2B9C))
#pragma dont_inline on
/* Handles the 10 rows of the MLB Life options when the player is not a pitcher. */
void LifeOptionsMenu_UpdateFielderRows(void * self_) {
    u8 * self = (u8 *)self_;
    s32 n = Input_GetControllerType(0);
    if (Input_IsUpPressed(0)) {
        if (ListCursor_MoveUp(self + 0x2BB0)) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + 0x2BB0) == 5 || ((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + 0x2BB0) == 0) self[0x2BAD] = 0;
    } else if (Input_IsDownPressed(0)) {
        if (ListCursor_MoveDown(self + 0x2BB0)) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
            if (((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + 0x2BB0) == 9 || ((s32 (*)(void *))ListCursor_GetPreviousIndex)(self + 0x2BB0) == 4) self[0x2BAD] = 0;
    } else if (Input_IsLeftPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveLeft)(self + 0x2BB0)) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
    } else if (Input_IsRightPressed(0)) {
        if (((s32 (*)(void *))ListCursor_MoveRight)(self + 0x2BB0)) ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1000));
    } else if (Input_IsAcceptPressed(0)) {
        switch (ListCursor_GetIndex(self + 0x2BB0)) {
        case 0:
            if (self[0x2BAB]) {
                W->a++;
                if (W->a >= 3) W->a = 0;
                if (W->a != 0) {
                    W->f = 1;
                    Z->a = 1;
                }
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            } else {
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
            }
            break;
        case 1:
            if (Input_IsRumbleEnabled(0)) {
                if (n != 2) {
                    W->c++;
                    if (W->c == 1) Input_TestRumble(0);
                    if (W->c >= 2) W->c = 0;
                    ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
                } else {
                    ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
                }
            } else {
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
            }
            break;
        case 2:
            if (W->a == 0) {
                W->f++;
                if (W->f >= 5) W->f = 0;
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            } else {
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
            }
            break;
        case 3:
            Z->h++;
            if (Z->h >= 2) Z->h = 0;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            break;
        case 4:
            Z->g++;
            if (Z->g >= 2) Z->g = 0;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            break;
        case 5:
            W->b++;
            if (n == 1) goto n1;
            if (n == 2) goto n2;
            if (n == 3) goto n3;
            goto n0;
        n1:
            if (W->b >= 2) W->b = 0;
            goto nend;
        n2:
            if (W->b >= 4) W->b = 0;
            goto nend;
        n3:
            if (W->b >= 4) W->b = 0;
            goto nend;
        n0:
            if (W->b >= 4) W->b = 0;
        nend:
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            break;
        case 6:
            Z->f++;
            if (Z->f >= 3) Z->f = 0;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            break;
        case 7:
            W->e++;
            if (W->e >= 2) W->e = 0;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            break;
        case 8:
            if (W->a == 0) {
                Z->a++;
                if (Z->a >= 5) Z->a = 0;
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            } else {
                ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1003));
            }
            break;
        case 9:
            self[0x2BA6]++;
            if (self[0x2BA6] >= 7) self[0x2BA6] = 0;
            ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1001));
            break;
        }
    } else if (Input_IsCancelPressed(0)) {
        ListCursor_SetIndex(self + 0x2C1C, 0);
        ((s32 (*)(s32, s32))Sound_PlayEffect)((s32)(((s32 (*)(void))Engine_GetSound)()), (s32)(0x1002));
        self[0x2BAD] = 0;
    }
    LifeOptionsMenu_ShowFielderHelp(self);
}
#pragma dont_inline reset
#undef W
#undef Z


class O453680 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
/* Hides the pictures of all the values before showing the present ones. */
extern "C" void LifeOptionsMenu_HideValues(u8 *self)
{
    u16 i;
    for (i = 0; i < 4; i++) (*(O453680 **)(self + i * 4 + 0x3528))->v10(0);
    for (i = 0; i < 7; i++) (*(O453680 **)(self + i * 4 + 0x3548))->v10(0);
    for (i = 0; i < 5; i++) (*(O453680 **)(self + i * 4 + 0x3564))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x3538))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x3540))->v10(0);
    for (i = 0; i < 3; i++) (*(O453680 **)(self + i * 4 + 0x35D8))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x35E4))->v10(0);
    for (i = 0; i < 4; i++) (*(O453680 **)(self + i * 4 + 0x35EC))->v10(0);
    for (i = 0; i < 4; i++) (*(O453680 **)(self + i * 4 + 0x35FC))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x360C))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x3614))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x361C))->v10(0);
    for (i = 0; i < 5; i++) (*(O453680 **)(self + i * 4 + 0x3624))->v10(0);
    for (i = 0; i < 5; i++) (*(O453680 **)(self + i * 4 + 0x3638))->v10(0);
    for (i = 0; i < 5; i++) (*(O453680 **)(self + i * 4 + 0x364C))->v10(0);
    for (i = 0; i < 5; i++) (*(O453680 **)(self + i * 4 + 0x3660))->v10(0);
    for (i = 0; i < 7; i++) (*(O453680 **)(self + i * 4 + 0x3674))->v10(0);
    for (i = 0; i < 3; i++) (*(O453680 **)(self + i * 4 + 0x3690))->v10(0);
    for (i = 0; i < 3; i++) (*(O453680 **)(self + i * 4 + 0x369C))->v10(0);
    for (i = 0; i < 3; i++) (*(O453680 **)(self + i * 4 + 0x36A8))->v10(0);
    (*(O453680 **)(self + 0x36B8))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x36BC))->v10(0);
    for (i = 0; i < 2; i++) (*(O453680 **)(self + i * 4 + 0x36C4))->v10(0);
    (*(O453680 **)(self + 0x3524))->v10(0);
}
extern "C" { s32 Input_IsRumbleEnabled(s32); }
struct B453B00 { u32 a : 4, b : 4, c : 4, d : 4, e : 4, f : 4, g : 4, h : 4; };
class O453B00 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); };
#define W ((B453B00 *)(self + 0x2B98))
#define Z ((B453B00 *)(self + 0x2B9C))
#define Y ((B453B00 *)(self + 0x2BA0))
#define O(off) (*(O453B00 **)(self + off))
#define A(off) ((O453B00 **)(self + off))
#pragma dont_inline on
/* Shows the present value of every row of the MLB Life options. */
void LifeOptionsMenu_ShowValues(void * self_) {
    u8 * self = (u8 *)self_;
    u32 i;
    LifeOptionsMenu_HideValues(self);
    O(0x3534)->v10(self[0x2BAB]);
    for (i = 0; i < 3; i++) {
        A(0x3528)[(u16)i]->v10(!self[0x2BAB]);
    }
    A(0x35D8)[W->a]->v10(1);
    {
        s32 v = Input_GetControllerType(0);
        if (v == 1) goto c1;
        if (v == 2) goto c2;
        if (v == 3) goto c3;
        goto cend;
    c1:
        A(0x35E4)[W->b]->v10(1);
        goto cend;
    c2:
        A(0x35EC)[W->b]->v10(1);
        goto cend;
    c3:
        A(0x35FC)[W->b]->v10(1);
    cend:;
    }
    A(0x360C)[W->c]->v10(1);
    A(0x3614)[W->d]->v10(self[0x2BAC]);
    A(0x361C)[W->e]->v10(1);
    A(0x3624)[W->f]->v10(!self[0x2BAC]);
    A(0x3638)[W->g]->v10(self[0x2BAC]);
    A(0x364C)[W->h]->v10(self[0x2BAC]);
    A(0x3660)[Z->a]->v10(!self[0x2BAC]);
    A(0x3674)[self[0x2BA6]]->v10(1);
    A(0x3690)[Z->d]->v10(self[0x2BAC]);
    A(0x369C)[Z->e]->v10(self[0x2BAC]);
    A(0x36A8)[Z->f]->v10(1);
    A(0x36B4)[Z->g]->v10(1);
    A(0x36BC)[Z->h]->v10(1);
    A(0x36C4)[Y->a]->v10(self[0x2BAC]);
    if (!self[0x2BAB]) O(0x3548)->v10(self[0x2BAC]);
    if (!Input_IsRumbleEnabled(0)) O(0x354C)->v10(self[0x2BAC]);
    if (W->a != 0) {
        O(0x3538)->v10(self[0x2BAC]);
        O(0x353C)->v10(self[0x2BAC]);
        O(0x3550)->v10(self[0x2BAC]);
        O(0x355C)->v10(self[0x2BAC]);
    }
    if (W->d != 0) {
        O(0x3554)->v10(self[0x2BAC]);
        O(0x3558)->v10(self[0x2BAC]);
    }
    if (!self[0x2BAB]) O(0x3564)->v10(!self[0x2BAC]);
    if (!Input_IsRumbleEnabled(0)) O(0x3568)->v10(!self[0x2BAC]);
    if (W->a != 0) {
        O(0x3540)->v10(!self[0x2BAC]);
        O(0x3544)->v10(!self[0x2BAC]);
        O(0x356C)->v10(!self[0x2BAC]);
        O(0x3570)->v10(!self[0x2BAC]);
    }
    if (!self[0x2BAB]) O(0x3524)->v10(!((s32 (*)(u8 *))LifeOptionsMenu_HasChanges)(self));
}
#pragma dont_inline reset


/* Puts the cursor of the MLB Life options on the chosen option. */
extern "C" void LifeOptionsMenu_PlaceCursor(void *p) {
    u8 *arg0 = (u8 *)p;
    const f32 *k = lbl_1_rodata_2B008;
    if (arg0[0x2BAD] != 0) {
        CursorFrame_SetSize(*(void **)(arg0 + 0x3514), k[2], k[3]);
        if (arg0[0x2BAC] != 0) {
            Pane_SetPosXY(*(void **)(arg0 + 0x3514), *(f32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x2BB0) * 16 + 0x2DB0), k[1] + *(f32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x2BB0) * 16 + 0x2DB4));
        } else {
            Pane_SetPosXY(*(void **)(arg0 + 0x3514), *(f32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x2BB0) * 16 + 0x2F30), k[1] + *(f32 *)(arg0 + ListCursor_GetIndex(arg0 + 0x2BB0) * 16 + 0x2F34));
        }
    } else {
        CursorFrame_SetSize(*(void **)(arg0 + 0x3514), k[4], k[5]);
        if (arg0[0x2BAB] != 0) {
            Pane_SetPos(*(void **)(arg0 + 0x3514), arg0 + 0x2CC0);
        } else {
            Pane_SetPos(*(void **)(arg0 + 0x3514), arg0 + ListCursor_GetIndex(arg0 + 0x2C1C) * 16 + 0x2C90);
        }
    }
    (*(V44F108 **)(arg0 + 0x3514))->v10(1);
}

extern "C" {
void ListCursor_SetOrientation(void *, s32);
void fn_1_C7D24(void *, s32);
void fn_1_C7D2C(void *, s32);
void ListCursor_SetCount(void *, s32);
void ListCursor_SetColumns(void *, s32);
void ListCursor_SetIndex(void *, s32);
void fn_1_C7D34(void *, s32);
void fn_1_C7D3C(void *, s32);
}

/* Prepares the choice of rows and of buttons. */
extern "C" void LifeOptionsMenu_InitCursors(void *arg0_) {
    u8 *arg0 = (u8 *)arg0_;
    if (arg0[0x2BAB] != 0) {
        arg0[0x2BA5] = 1;
    } else {
        arg0[0x2BA5] = 3;
    }
    if (arg0[0x2BAC] != 0) {
        arg0[0x2BA4] = 0xE;
    } else {
        arg0[0x2BA4] = 0xA;
    }
    ListCursor_SetOrientation(arg0 + 0x2BB0, 0);
    fn_1_C7D24(arg0 + 0x2BB0, 0);
    fn_1_C7D2C(arg0 + 0x2BB0, 0);
    ListCursor_SetCount(arg0 + 0x2BB0, arg0[0x2BA4]);
    if (arg0[0x2BAC] != 0) {
        ListCursor_SetColumns(arg0 + 0x2BB0, 8);
    } else {
        ListCursor_SetColumns(arg0 + 0x2BB0, 5);
    }
    ListCursor_SetIndex(arg0 + 0x2BB0, 0);
    ListCursor_SetOrientation(arg0 + 0x2C1C, 1);
    ListCursor_SetCount(arg0 + 0x2C1C, arg0[0x2BA5]);
    ListCursor_SetColumns(arg0 + 0x2C1C, arg0[0x2BA5]);
    if (arg0[0x2BAB] == 0) {
        fn_1_C7D34(arg0 + 0x2C1C, 0);
        fn_1_C7D3C(arg0 + 0x2C1C, 0);
    }
    ListCursor_SetIndex(arg0 + 0x2C1C, 0);
}

#pragma cplusplus reset


const f32 lbl_1_rodata_2B008[6] = { 0.0f, 1.0f, 128.0f, 30.0f, 65.0f, 45.0f };
void * lbl_1_data_1389A8[60] = {
    0, 0, (void *)LifeOptionsMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeOptionsMenu_Release, (void *)LifeOptionsMenu_Init, (void *)SeasonScreen_AreFilesReady,
    (void *)LifeOptionsMenu_RequestFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeOptionsMenu_BuildStep, (void *)Screen_UpdateEnter, (void *)LifeOptionsMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume,
    (void *)LifeOptionsMenu_OnEnter, (void *)fn_1_14344, (void *)LifeOptionsMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifeOptionsMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut,
    (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack,
    (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C,
    (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio,
    (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode,
    (void *)SeasonScreen_GetSceneHelpMode
};
