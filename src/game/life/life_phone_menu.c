/* Functions from 0x004542EC to 0x00459888 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct { u32 v[3]; } Blk12x;
#pragma cplusplus on
class VObj454994 {
public:
    virtual void v08(s32);
};
#pragma cplusplus reset
extern void Picture_Destroy(void *, int);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
typedef struct Obj457798 { u8 pad[0x170]; s32 idx; u8 sub[1]; } Obj457798;
extern void *lbl_1_data_13A020[];
extern void InsertPanel_Create(void *);
void LifeCutInHolder_Init(int *, int);
void *LifePhoneMenu_GetCalled(void);
u32 LifeContact_GetPersonId(void *);
extern s32 LifeSeason_GetDayPart(void);
extern s32 LifeChoiceList_GetChoice(s32);
extern s32 LifeGirl_RateGift(s32, s32);
extern void LifeContact_AddTrust(void *, s32);
extern void Season_GetYearIndex(void);
extern s32 AllStar_GetHostLeague(void);
extern void *Schedule_GetAllStarGame(void);
extern s32 Schedule_GetScore(void *, s32);
extern __declspec(section ".data") u32 lbl_1_bss_1D748;
extern int Life_GetRank(void);
extern int LifeHobby_FindBestItem(int);
extern int LifeHobby_GoFishing(int, int);
extern int Life_HasItem(int, int, int);
extern s32 Life_GetSpouse(void);
extern s32 fn_1_4A39E4(void);
extern void *LifeContactBook_FindPerson(void *, s32);
extern void *LifeContactBook_Get(void);
extern u32 Life_IsDating(u32);
extern void LifeTalk_SetOutcome(u32);
extern int LifeContact_LimitTrust(int, int, int);
extern void LifeContact_AddTrust(void *, s32);

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

typedef struct Unk2B200 {
 u32 unk0;
 u32 unk4;
} Unk2B200;
extern const Unk2B200 lbl_1_rodata_2B200;

typedef struct Unk13A2D0 {
 u32 v[3];
} Unk13A2D0;
extern Unk13A2D0 lbl_1_data_13A2D0;
extern u8 lbl_1_data_13A2E8[96];

extern u8 lbl_1_data_138DC8[104];
extern void PreMatchMenu_Create(void*);
extern const s32 gLifePhoneFiles[];
extern u8 lbl_1_data_13A080[424];
extern u8 lbl_1_rodata_2B160[144];
void *ScriptValue_Read(void *);
void LifePlacePictureHolder_Init(int* arg0, int arg1);
extern void InsertHost_Build(void);
extern void InsertHost_Update(void);
extern void InsertHost_End(void);
extern void *TalkPanel_Create(void *);
extern void LifeStoryPictureHolder_Init(void *, s32);
extern u8 lbl_1_data_139F48[96];
void SpeechWindow_Build(void);
void *Scene_GetManager(void);
Unk8003E330* SeasonScreen_Create(Unk8003E330*);
extern void* gLifeCalledContact[];
extern u8 lbl_1_data_138BE8[240];
extern void Picture_Create(void *);
void Scene_SetFiles(void *, void *, s32);
extern void Screen_SetState(void *, s32);
extern s32 VoiceMenu_IsOpen(void *);
extern void *Life_GetNewPlayer(void);
extern void *VoiceMenu_GetVoice(void *);
extern void PackedPlayer_SetVoiceKey(void *, void *);
extern void fn_1_16070(void *, s32);
extern void fn_1_CC7C8(void *, s32);
extern void *VoiceMenu_New(void *, s32);
extern void *PackedPlayer_GetVoiceKey(void *);
extern void VoiceMenu_Open(void *, void *);
extern void Match_SetMenuSide(s32);
extern void *LifePreMatchMenu_Create(Unk8003E330 *);
extern void *Memory_New(u32);
extern void Picture_Destroy(void *, int);
extern void InsertPanel_Destroy(void *, int);
extern void fn_1_E4D1C(void);
extern void fn_1_5E6E10(void *);
extern void *Draft_Get(void);
extern s32 Draft_IsBusy(void *);
extern void LifeNews_AddHeading(void);
extern void *fn_1_5E870C(void *);
extern void Draft_GetUserPicks(void *, void *, void *);
extern void *SeasonMessage_GetQueue(void);
extern void fn_1_459228(void *, void *);
#pragma cplusplus on
struct VObjDel4575E8 { virtual ~VObjDel4575E8(); };
class VObj459164 { public: virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void *vf14(s32, s32); };
class VObj4556F8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50(void *);
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(int, int);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void *vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual int vfDC();
};
#pragma cplusplus reset
extern void Task_Start(void *, void *, s32);
extern void *LifeDraftPanel_Create(void *);
Unk8003E330* LifeMatchResult_Create(Unk8003E330* arg0);
s32 Life_GetPlayerLeague(void);
s32 Life_GetPlayerDivision(void);
extern void fn_1_17308(void *);
extern void LifeContactPanel_ShowCursor(void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void Math_ClearVec4(void *);
extern void Math_CopyVec4_F118(void *, void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, s32, s32);
extern void LifePhoneMenu_Build(void *);
extern void SeasonScreen_Build(void *);
Unk8003E330* LifeTeamSelectMenu_Create(Unk8003E330* arg0);
extern void *lbl_1_data_138A98[];
extern void Pane_Create(void *);
extern void Pane_Destroy(void *, int);
extern void *LifePhoneMenu_Create(void *);
extern void SeasonScreen_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Creates a screen of MLB Life for the scene manager, the one of the phone calls. */
void *LifePhoneMenu_New(void *arg0) {
    void *p = Memory_New(0x2E70);
    if (p != NULL) {
        p = LifePhoneMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void *LifePhoneMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_138A98);
    Pane_Create((char *)arg0 + 0x2BA0);
    Pane_Create((char *)arg0 + 0x2C80);
    Picture_Create((char *)arg0 + 0x2D60);
    *(s32 *)((char *)arg0 + 0x2E60) = 0;
    return arg0;
}

void *LifePhoneMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy((char *)arg0 + 0x2D60, -1);
        Pane_Destroy((char *)arg0 + 0x2C80, -1);
        Pane_Destroy((char *)arg0 + 0x2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifePhoneMenu_Release(void) { fn_1_E4D1C(); }

void LifePhoneMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    LifeContactPanel_ShowCursor(M2C_FIELD(arg0, void **, 0x2E60), 1);
}

void LifePhoneMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    LifeContactPanel_ShowCursor(M2C_FIELD(arg0, void **, 0x2E60), 0);
}

void LifePhoneMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), ((u8 *)gLifePhoneFiles), 1);
    Screen_SetState(arg0, 2);
}

#pragma cplusplus on
class VObj454778 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(s32);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(f32, f32);
};
#pragma cplusplus reset

void LifePhoneMenu_BuildStep(void *arg0) {
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    SeasonScreen_Build(arg0);
    Math_ClearVec4(a);
    SeasonLayout_GetPicturePosition(b, 0xF9E, 0x40000080);
    Math_CopyVec4_F118(a, b);
    Screen_AddTitleAt(arg0, a[0], a[1], 0xF9E, 0x40000348);
    LifePhoneMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
void Screen_Update();
void LifeTalk_ShowFreeDayCall();
void LifeContactPanel_SetFaceVisible();
void LifeContactPanel_SetFollowsCursor();
s32 LifeContactPanel_AreFacesReady();
void *LifeContactPanel_GetChosen();
void *LifeSceneQueue_Get();
void LifeSceneQueue_Add();
s32 Season_IsPostseason();
void *fn_1_62B6A4();
s32 Season_GetCalendar(void);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
void *Engine_GetSound(void);
void Sound_PlayEffect(void *, s32);
void Screen_SetState(void *, s32);
extern void* gLifeCalledContact[];
void LifePhoneMenu_Update(void *p);
#pragma cplusplus on
class Obj45457C {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60();
    virtual void f64();
    virtual void f68();
    virtual void f6C();
    virtual void f70();
    virtual void f74();
    virtual void f78();
    virtual void f7C();
    virtual void f80();
    virtual void f84();
    virtual void f88();
    virtual void f8C();
    virtual void f90();
    virtual void f94();
    virtual void f98();
    virtual void f9C();
    virtual void fA0();
    virtual void fA4();
    virtual void fA8();
    virtual void fAC();
    virtual void fB0();
    virtual void fB4();
    virtual void fB8();
    virtual void fBC();
    virtual void fC0(s32 a, s32 b);
};
class Sub45457C {
public:
    virtual s32 f8(s32 a);
};
void LifePhoneMenu_Update(void *p) {
    u8 *self = (u8 *)p;
    u32 i;

    Screen_Update(self);
    if (Input_IsAcceptPressed(0) != 0) {
        gLifeCalledContact[0] = LifeContactPanel_GetChosen(*(void **)(self + 0x2E60));
        if (gLifeCalledContact[0] != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LifeContactPanel_AreFacesReady(*(void **)(self + 0x2E60)) != 0) {
                for (i = 0; i < 4; i++) {
                    LifeContactPanel_SetFaceVisible(*(void **)(self + 0x2E60), 0, (u8)i);
                }
                LifeContactPanel_SetFollowsCursor(*(void **)(self + 0x2E60), 0);
            }
            LifeTalk_ShowFreeDayCall();
            ((Obj45457C *)self)->fC0(0x163, 0);
            Screen_SetState(self, 7);
            Season_GetCalendar();
            if (Season_IsPostseason() != 0) {
                if (((Sub45457C *)fn_1_62B6A4())->f8(-1) == 0) {
                    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x154);
                } else {
                    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x153);
                }
            } else {
                if (((Sub45457C *)fn_1_62B6A4())->f8(-1) == 0) {
                    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x152);
                } else {
                    LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x151);
                }
            }
            LifeSceneQueue_Add(LifeSceneQueue_Get(), 0x14E);
        } else {
            Sound_PlayEffect(Engine_GetSound(), 0x1003);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (LifeContactPanel_AreFacesReady(*(void **)(self + 0x2E60)) != 0) {
            for (i = 0; i < 4; i++) {
                LifeContactPanel_SetFaceVisible(*(void **)(self + 0x2E60), 0, (u8)i);
            }
            LifeContactPanel_SetFollowsCursor(*(void **)(self + 0x2E60), 0);
        }
        ((Obj45457C *)self)->fC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void *Screen_GetLayer(void *, s32);
extern "C" VObj454778 *LifeContactPanel_New(void *, void *, s32);
extern "C" void Screen_AttachNode(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Picture_Load(void *, s32, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void LifePhoneMenu_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    VObj454778 *obj;
    Math_ClearVec4(a);
    Screen_AttachNode(self + 0x2BA0, Screen_GetLayer(self, 0xB));
    Pane_SetRoot(self + 0x2BA0, 0);
    obj = LifeContactPanel_New(self, self + 0x2BA0, 1);
    *(VObj454778 **)(self + 0x2E60) = obj;
    obj->vf1C(0);
    SeasonLayout_GetPicturePosition(b, 0xF9E, 0x4000009C);
    Math_CopyVec4_F118(a, b);
    (*(VObj454778 **)(self + 0x2E60))->vf28(a[0], a[1]);
    Screen_AttachNode(self + 0x2C80, Screen_GetLayer(self, 0xC));
    Pane_SetRoot(self + 0x2C80, 0);
    Pane_SetPosXY(self + 0x2C80, a[0], a[1]);
    Screen_AttachNode(self + 0x2D60, self + 0x2C80);
    Pane_SetRoot(self + 0x2D60, 0);
    Picture_Load(self + 0x2D60, 0x1098, 0x40003A88);
}
#pragma cplusplus reset

void* LifePhoneMenu_GetCalled(void) { return gLifeCalledContact[0]; }

void *LifeTeamSelectMenu_New(void *arg0) {
    void *p = Memory_New(0x2DD0);
    if (p != NULL) {
        p = LifeTeamSelectMenu_Create((Unk8003E330 *)p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

Unk8003E330* LifeTeamSelectMenu_Create(Unk8003E330* arg0) {
    u8 *p = (u8 *)arg0;
    SeasonScreen_Create(arg0);
    arg0->unk0 = lbl_1_data_138BE8;
    Picture_Create(p + 0x2BD0);
    Picture_Create(p + 0x2CD0);
    *(s32 *)(p + 0x2B9C) = 0;
    *(s32 *)(p + 0x2BA0) = 0;
    *(s32 *)(p + 0x2BA4) = 0;
    *(s32 *)(p + 0x2BA8) = 0;
    *(s32 *)(p + 0x2BAC) = 0;
    *(s32 *)(p + 0x2BB0) = 0;
    *(s32 *)(p + 0x2BB4) = 0;
    *(s32 *)(p + 0x2BB8) = 0;
    *(s32 *)(p + 0x2BBC) = 0;
    *(s32 *)(p + 0x2BC0) = 0;
    *(s32 *)(p + 0x2BC4) = 0;
    *(s32 *)(p + 0x2BC8) = 0;
    *(u8 *)(p + 0x2B98) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *LifeTeamSelectMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    if (arg0 != 0) {
        VObj454994 *obj = *(VObj454994 **)(self + 0x2BA0);
        *(void **)self = lbl_1_data_138BE8;
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2BA0) = 0;
        }
        obj = *(VObj454994 **)(self + 0x2BA4);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2BA4) = 0;
        }
        obj = *(VObj454994 **)(self + 0x2BA8);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2BA8) = 0;
        }
        for (i = 0, off = 0; i < 7; i++, off += 4) {
            obj = *(VObj454994 **)(self + off + 0x2BAC);
            if (obj != 0) {
                if (obj != 0) obj->v08(1);
                *(VObj454994 **)(self + (s32)off + 0x2BAC) = 0;
            }
        }
        obj = *(VObj454994 **)(self + 0x2BC8);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            *(void **)(self + 0x2BC8) = 0;
        }
        Picture_Destroy(self + 0x2CD0, -1);
        Picture_Destroy(self + 0x2BD0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void* gLifeCalledContact[];
extern u8 lbl_1_data_138BE8[240];
extern void Picture_Create(void *);
extern void SeasonScreen_Init(void *);
extern s32 Scene_GetPrevious(void *);
extern void fn_1_E4D1C(void);
void LifeTeamSelectMenu_Init(void *arg0) {
    s32 mode;
    SeasonScreen_Init(arg0);
    mode = Scene_GetPrevious(Scene_GetManager());
    if (mode == 0x140 || mode == 0x146) {
        *((u8 *)arg0 + 0x2B98) = 1;
    } else {
        *((u8 *)arg0 + 0x2B98) = 0;
    }
}

void LifeTeamSelectMenu_Release(void) { fn_1_E4D1C(); }

extern u8 kIds454B68[68];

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
extern void fn_1_14330(void);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void);
extern void fn_1_14344(void);
extern void fn_1_14348(void);
extern void fn_1_230DD0(void);
extern void fn_1_34748(void);
extern void SeasonScreen_UpdateSceneAudio(void);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void ScreenBase_UpdateDone(void);
extern void ScreenBase_UpdateExtraState(void);
extern void ScreenBase_OnSuspend(void);
extern void ScreenBase_OnResume(void);
extern void UpdateTask_TryCast(void);
const s32 gLifePhoneFiles[4] = { 3998, 4248, 4053, 0 };
void *lbl_1_data_138A98[60] = {
    0, 0, (void *)LifePhoneMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifePhoneMenu_Release, (void *)SeasonScreen_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifePhoneMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifePhoneMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifePhoneMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)LifePhoneMenu_EndEnter,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)LifePhoneMenu_OnLeave, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)fn_1_14328, (void *)Screen_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
u32 gLifeSignedOffer[20];
void * gLifeCalledContact[2];
