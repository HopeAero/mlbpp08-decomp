/* LifePhoneMenu and LifeTeamSelectMenu. Code from 0x4542EC to 0x454B68 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/life_team_select_menu_data.h"
#include "game/ui/screen_types.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/fielder_role_menu.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_place_picture.h"
#include "game/life/life_talk_free_day.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/batter_grade_row.h"
#include "game/edit/looks_editor.h"
#pragma cplusplus on
class VObj454994 {
public:
    virtual void v08(s32);
};
#pragma cplusplus reset
extern __declspec(section ".data") u32 lbl_1_bss_1D748;

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern const s32 gLifePhoneFiles[];
extern void* gLifeCalledContact[];
extern u8 lbl_1_data_138BE8[240];
extern void fn_1_E4D1C(void);
extern void LifeContactPanel_ShowCursor(void *, s32);
extern void SeasonScreen_Refresh(void *);
extern void SeasonLayout_GetPicturePosition(void *, s32, s32);
extern void Screen_AddTitleAt(void *, f32, f32, s32, s32);
extern void LifePhoneMenu_Build(void *);
extern void SeasonScreen_Build(void *);
Unk8003E330* LifeTeamSelectMenu_Create(Unk8003E330* arg0);
extern void *lbl_1_data_138A98[];
extern void *LifePhoneMenu_Create(void *);
/* Creates a screen of MLB Life for the scene manager, the one of the phone calls. */
void *LifePhoneMenu_New(void *arg0) {
    void *p = Memory_New(0x2E70);
    if (p != NULL) {
        p = LifePhoneMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

/* 0x2E70 bytes */
typedef struct LifePhoneMenu {
    /* 0000 */ SeasonScreen season;
    /* 2B98 */ u8 pad2B98[0x8];
    /* 2BA0 */ Pane pane2BA0;
    /* 2C7C */ u8 pad2C7C[0x4];
    /* 2C80 */ Pane pane2C80;
    /* 2D5C */ u8 pad2D5C[0x4];
    /* 2D60 */ Picture picture;
    /* 2E54 */ u8 pad2E54[0xC];
    /* 2E60 */ void *unk2E60;
    /* 2E64 */ u8 pad2E64[0xC];
} LifePhoneMenu;

void *LifePhoneMenu_Create(void *arg0) {
    SeasonScreen_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_138A98);
    Pane_Create(&((LifePhoneMenu *)arg0)->pane2BA0);
    Pane_Create(&((LifePhoneMenu *)arg0)->pane2C80);
    Picture_Create(&((LifePhoneMenu *)arg0)->picture);
    *(s32 *)((u8 *)&((LifePhoneMenu *)arg0)->unk2E60) = 0;
    return arg0;
}

void *LifePhoneMenu_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifePhoneMenu *)arg0)->picture, -1);
        Pane_Destroy(&((LifePhoneMenu *)arg0)->pane2C80, -1);
        Pane_Destroy(&((LifePhoneMenu *)arg0)->pane2BA0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void LifePhoneMenu_Release(void) { fn_1_E4D1C(); }

void LifePhoneMenu_EndEnter(void *arg0) {
    SeasonScreen_Refresh(arg0);
    LifeContactPanel_ShowCursor(((LifePhoneMenu *)arg0)->unk2E60, 1);
}

void LifePhoneMenu_OnLeave(void *arg0) {
    fn_1_17308(arg0);
    LifeContactPanel_ShowCursor(((LifePhoneMenu *)arg0)->unk2E60, 0);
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
    SeasonLayout_GetPicturePosition(b, FILE_mylife_important_base, 0x40000080);
    Math_CopyVec4_F118(a, b);
    Screen_AddTitleAt(arg0, a[0], a[1], FILE_mylife_important_base, 0x40000348);
    LifePhoneMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
void Screen_Update(void *);
void LifeContactPanel_SetFaceVisible(void *, u8, s32);
void LifeContactPanel_SetFollowsCursor(void *, u8);
s32 LifeContactPanel_AreFacesReady();
void *LifeContactPanel_GetChosen();
void LifeSceneQueue_Add();
s32 Season_IsPostseason();
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);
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
        gLifeCalledContact[0] = LifeContactPanel_GetChosen(((LifePhoneMenu *)self)->unk2E60);
        if (gLifeCalledContact[0] != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            if (LifeContactPanel_AreFacesReady(((LifePhoneMenu *)self)->unk2E60) != 0) {
                for (i = 0; i < 4; i++) {
                    LifeContactPanel_SetFaceVisible(((LifePhoneMenu *)self)->unk2E60, 0, (u8)i);
                }
                LifeContactPanel_SetFollowsCursor(((LifePhoneMenu *)self)->unk2E60, 0);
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
        if (LifeContactPanel_AreFacesReady(((LifePhoneMenu *)self)->unk2E60) != 0) {
            for (i = 0; i < 4; i++) {
                LifeContactPanel_SetFaceVisible(((LifePhoneMenu *)self)->unk2E60, 0, (u8)i);
            }
            LifeContactPanel_SetFollowsCursor(((LifePhoneMenu *)self)->unk2E60, 0);
        }
        ((Obj45457C *)self)->fC0(0x1A1, 0);
        Screen_SetState(self, 7);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" VObj454778 *LifeContactPanel_New(void *, void *, s32);
extern "C" void LifePhoneMenu_Build(void *arg0) {
    u8 *self = (u8 *)arg0;
    f32 a[2] __attribute__((aligned(16)));
    f32 b[2] __attribute__((aligned(16)));
    VObj454778 *obj;
    Math_ClearVec4(a);
    Screen_AttachNode(&((LifePhoneMenu *)self)->pane2BA0, (void *)Screen_GetLayer(self, 0xB));
    Pane_SetRoot(&((LifePhoneMenu *)self)->pane2BA0, 0);
    obj = LifeContactPanel_New(self, &((LifePhoneMenu *)self)->pane2BA0, 1);
    *(VObj454778 **)((u8 *)&((LifePhoneMenu *)self)->unk2E60) = obj;
    obj->vf1C(0);
    SeasonLayout_GetPicturePosition(b, FILE_mylife_important_base, 0x4000009C);
    Math_CopyVec4_F118(a, b);
    (((VObj454778 *)((LifePhoneMenu *)self)->unk2E60))->vf28(a[0], a[1]);
    Screen_AttachNode(&((LifePhoneMenu *)self)->pane2C80, (void *)Screen_GetLayer(self, 0xC));
    Pane_SetRoot(&((LifePhoneMenu *)self)->pane2C80, 0);
    Pane_SetPosXY(&((LifePhoneMenu *)self)->pane2C80, a[0], a[1]);
    Screen_AttachNode(&((LifePhoneMenu *)self)->picture, &((LifePhoneMenu *)self)->pane2C80);
    Pane_SetRoot(&((LifePhoneMenu *)self)->picture, 0);
    Picture_Load(&((LifePhoneMenu *)self)->picture, FILE_mylife_friend, 0x40003A88);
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
    Picture_Create(&((LifeTeamSelectMenu *)p)->picture2BD0);
    Picture_Create(&((LifeTeamSelectMenu *)p)->picture2CD0);
    ((LifeTeamSelectMenu *)p)->teamGrid = 0;
    ((LifeTeamSelectMenu *)p)->panel = 0;
    ((LifeTeamSelectMenu *)p)->teamCell = 0;
    ((LifeTeamSelectMenu *)p)->teamWordmark = 0;
    ((LifeTeamSelectMenu *)p)->unk2BAC = 0;
    ((LifeTeamSelectMenu *)p)->unk2BB0 = 0;
    ((LifeTeamSelectMenu *)p)->unk2BB4 = 0;
    ((LifeTeamSelectMenu *)p)->unk2BB8 = 0;
    ((LifeTeamSelectMenu *)p)->unk2BBC = 0;
    ((LifeTeamSelectMenu *)p)->unk2BC0 = 0;
    ((LifeTeamSelectMenu *)p)->unk2BC4 = 0;
    ((LifeTeamSelectMenu *)p)->numberText = 0;
    ((LifeTeamSelectMenu *)p)->unk2B98 = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *LifeTeamSelectMenu_Destroy(void *arg0, s32 arg1) {
    u8 *self = (u8 *)arg0;
    u32 off;
    s32 i;
    if (arg0 != 0) {
        VObj454994 *obj = ((VObj454994 *)((LifeTeamSelectMenu *)self)->panel);
        *(void **)self = lbl_1_data_138BE8;
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeTeamSelectMenu *)self)->panel = 0;
        }
        obj = ((VObj454994 *)((LifeTeamSelectMenu *)self)->teamCell);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeTeamSelectMenu *)self)->teamCell = 0;
        }
        obj = ((VObj454994 *)((LifeTeamSelectMenu *)self)->teamWordmark);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeTeamSelectMenu *)self)->teamWordmark = 0;
        }
        for (i = 0, off = 0; i < 7; i++, off += 4) {
            obj = *(VObj454994 **)(self + off + OFFSET_OF(LifeTeamSelectMenu, unk2BAC));
            if (obj != 0) {
                if (obj != 0) obj->v08(1);
                *(VObj454994 **)(self + (s32)off + OFFSET_OF(LifeTeamSelectMenu, unk2BAC)) = 0;
            }
        }
        obj = ((VObj454994 *)((LifeTeamSelectMenu *)self)->numberText);
        if (obj != 0) {
            if (obj != 0) obj->v08(1);
            ((LifeTeamSelectMenu *)self)->numberText = 0;
        }
        Picture_Destroy(&((LifeTeamSelectMenu *)self)->picture2CD0, -1);
        Picture_Destroy(&((LifeTeamSelectMenu *)self)->picture2BD0, -1);
        SeasonScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void SeasonScreen_Init(void *);
void LifeTeamSelectMenu_Init(void *arg0) {
    s32 mode;
    SeasonScreen_Init(arg0);
    mode = Scene_GetPrevious(Scene_GetManager());
    if (mode == 0x140 || mode == 0x146) {
        ((LifeTeamSelectMenu *)arg0)->unk2B98 = 1;
    } else {
        ((LifeTeamSelectMenu *)arg0)->unk2B98 = 0;
    }
}

void LifeTeamSelectMenu_Release(void) { fn_1_E4D1C(); }

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_UpdateHelpOverlay(void *);
const s32 gLifePhoneFiles[4] = { FILE_mylife_important_base, FILE_mylife_friend, FILE_mylife_chara, 0 };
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
