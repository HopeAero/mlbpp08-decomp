/* SeasonSetupOptionsMenu. Code from 0x65A128 to 0x65A4A8 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "game/season/menu/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/season/ui/travel_map.h"
#include "game/life/life_menu.h"
#include "game/season/season_match_bonus.h"

typedef void (*MenuCallback)(void);

extern void Screen_SetState(void *, int);
extern void *SeasonSetupOptionsMenu_Create(void *);
void SeasonOptionsMenu_SetState(void *, s32);
extern void SeasonScreen_Init(void *);
void* fn_1_E4D1C();
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void SeasonScreen_UpdateSceneAudio(void *);
typedef struct Unk54CB10 { s32 v[3]; } Unk54CB10;

extern void Screen_SetState(void *, int);
void SeasonScreen_Refresh(void *);
void fn_1_14348(void *);
void fn_1_17308(void *);

extern MenuCallback lbl_1_data_1590A0[];
extern void *SeasonOptionsMenu_Create(void*);

s32 SeasonScreen_AreFilesReady(void *);

_1_649724(void *, Unk54CB10);

extern void YesNoWindow_Open(void *, s32, s32);

extern void MenuScreen_BuildBackground(void *);
extern void MenuScreen_BuildParts(void *);
extern void MenuScreen_HideSheet(void *);
extern void MenuScreen_OpenSheet(void *);
extern void MenuScreen_ShowSheet(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern s32 Screen_GoBack(void *);
extern void Screen_GoToNextScene(void *);
extern s32 Screen_IsEnterOver(u8 *);
extern s32 Screen_IsLeaveOver(u8 *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_SetNextScene(void *, s32, s32);
extern void Screen_ShowMainLayers(u8 *);
extern void Screen_StartSlideIn(u8 *);
extern void Screen_StartSlideOut(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateEnter(void *);
extern void Screen_UpdateHide(void *);
extern void Screen_UpdateReturn(void *);
extern void SeasonOptionsMenu_RequestFiles(void *);
extern void SeasonOptionsMenu_Build(void *);
extern void SeasonOptionsMenu_Update(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void SeasonScreen_BuildSceneHelp(void *);
extern void SeasonScreen_FinishPictureBuild(u8 *);
extern s32 SeasonScreen_HasSceneHelpMode(void);
extern void SeasonScreen_UpdateHelpOverlay(void *);
extern void SeasonScreen_UpdateLeave(u8 *);
extern void *fn_1_10CA0(void *);
extern void fn_1_1431C(void);
extern s32 fn_1_14320(void *);
extern void fn_1_14330(void *);
extern void fn_1_14334(void);
extern void fn_1_14338(void);
extern void fn_1_1433C(void);
extern void fn_1_14340(void *);
extern void fn_1_14344(void);
extern void fn_1_230DD0(void *);
extern void SeasonScreen_GetSceneHelpMode(void);
extern void* SeasonSetupOptionsMenu_Destroy(void* arg0, int arg1);
extern int SeasonSetupOptionsMenu_OpenApplyPrompt(u8 *arg0);
#pragma cplusplus on
extern "C" void SeasonSetupOptionsMenu_OnApplyConfirmed(struct VObj652B *arg0);
#pragma cplusplus reset
extern void SeasonSetupOptionsMenu_ReadDefaultOptions(void *self);
extern void SeasonSetupOptionsMenu_LockRows(void);
#pragma cplusplus on
extern "C" void SeasonScreen_Init(void *);
#pragma cplusplus reset

extern void Screen_SetState(void *, int);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec657C18;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void Screen_SetState(void *, int);
#pragma cplusplus reset

typedef struct { f32 v[4]; } __attribute__((aligned(16))) Vec658E98;
#define A658 (*(void **)((u8 *)arg0 + 0x2C24))
#define B658 (*(void **)((u8 *)arg0 + 0x2C28))
#define C658 (*(void **)((u8 *)arg0 + 0x2C18))

#undef A658
#undef B658
#undef C658

#pragma dont_inline reset

void *SeasonSetupOptionsMenu_New(void *arg0) {
    void *p = Memory_New(0x2E60);
    if (p != 0) {
        p = SeasonSetupOptionsMenu_Create(p);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

void* SeasonSetupOptionsMenu_Create(void* arg0) {
    register void* vtable;
    register void* result = arg0;
    SeasonOptionsMenu_Create(result);
    vtable = ((u8 *)lbl_1_data_1590A0);
    *(void **)result = vtable;
    return result;
}

extern void *SeasonOptionsMenu_Destroy(void*, int);

void* SeasonSetupOptionsMenu_Destroy(void* arg0, int arg1) {
 if (arg0 != 0) { SeasonOptionsMenu_Destroy(arg0, 0); if (arg1 > 0) Memory_Delete(arg0); } return arg0;
}

typedef struct SeasonSetupOptionsMenu {
    /* 0000 */ u8 pad0[0x2B98];
    /* 2B98 */ s32 unk2B98;
    /* 2B9C */ s32 unk2B9C;
    /* 2BA0 */ s32 unk2BA0;
    /* 2BA4 */ s32 unk2BA4;
    /* 2BA8 */ s32 unk2BA8;
    /* 2BAC */ s32 unk2BAC;
    /* 2BB0 */ s32 unk2BB0;
    /* 2BB4 */ s32 unk2BB4;
    /* 2BB8 */ s32 unk2BB8;
    /* 2BBC */ s32 unk2BBC;
    /* 2BC0 */ s32 unk2BC0;
    /* 2BC4 */ s32 unk2BC4;
    /* 2BC8 */ s32 unk2BC8;
    /* 2BCC */ s32 unk2BCC;
    /* 2BD0 */ s32 unk2BD0;
    /* 2BD4 */ s32 unk2BD4;
    /* 2BD8 */ s32 unk2BD8;
    /* 2BDC */ s32 unk2BDC;
    /* 2BE0 */ s32 unk2BE0;
    /* 2BE4 */ s32 unk2BE4;
    /* 2BE8 */ s32 unk2BE8;
    /* 2BEC */ s32 unk2BEC;
    /* 2BF0 */ s32 unk2BF0;
    /* 2BF4 */ s32 unk2BF4;
    /* 2BF8 */ s32 unk2BF8;
    /* 2BFC */ s32 unk2BFC;
    /* 2C00 */ s32 unk2C00;
    /* 2C04 */ s32 unk2C04;
    /* 2C08 */ s32 unk2C08;
    /* 2C0C */ s32 unk2C0C;
    /* 2C10 */ s32 unk2C10;
    /* 2C14 */ s32 unk2C14;
    /* 2C18 */ s32 unk2C18;
    /* 2C1C */ s32 unk2C1C;
    /* 2C20 */ s32 unk2C20;
    /* 2C24 */ u8 pad2C24[0x4];
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ s32 unk2C2C;
    /* 2C30 */ s32 unk2C30;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ s32 unk2C40;
    /* 2C44 */ s32 unk2C44;
    /* 2C48 */ s32 unk2C48;
    /* 2C4C */ s32 unk2C4C;
    /* 2C50 */ s32 unk2C50;
    /* 2C54 */ s32 unk2C54;
    /* 2C58 */ s32 unk2C58;
    /* 2C5C */ s32 unk2C5C;
    /* 2C60 */ u8 pad2C60[0x10];
    /* 2C70 */ u8 obj2C70[0x4];
} SeasonSetupOptionsMenu;
int SeasonSetupOptionsMenu_OpenApplyPrompt(u8 *arg0) {
    extern void YesNoWindow_Open(void *, s32, s32);
    YesNoWindow_Open(YesNoWindowHolder_Get(((SeasonSetupOptionsMenu *)arg0)->obj2C70), 1, 1);
    SeasonOptionsMenu_SetState(arg0, 1);
    return 1;
}

extern s32 fn_1_65A2DC(u8 *);

#pragma cplusplus on
extern "C" void SeasonSetupOptionsMenu_OnApplyConfirmed(VObj652B *arg0) {
    if (fn_1_65A2DC((u8 *)SeasonSetup_Get()) != 0) {
        Season_PlaceTeams(SeasonSetup_Get());
    }
    SeasonSetup_Close();
    arg0->vfC0(0xD1, 0);
    Screen_SetState(arg0, 7);
}
#pragma cplusplus reset

s32 fn_1_65A2DC(u8 *arg0) {
    return arg0[0x110];
}

struct T65A2E4 { s32 v[54]; };

#pragma function_align 4
void SeasonSetupOptionsMenu_ReadDefaultOptions(void *self) {
    static const struct T65A2E4 tbl = { {
        1,1,0,1,1,1,2,1,1,1,1,1,0,0,0,2,0,1,0,3,0,0,0,0,0,0,0,3,0,0,0,1,0,0,0,0,1,1,1,1,1,1,0,0,2,2,2,2,1,1,0,0,0,0
    } };
    struct T65A2E4 a = tbl;
    ((SeasonSetupOptionsMenu *)self)->unk2B98 = a.v[0];
    ((SeasonSetupOptionsMenu *)self)->unk2B9C = a.v[1];
    ((SeasonSetupOptionsMenu *)self)->unk2BA0 = a.v[2];
    ((SeasonSetupOptionsMenu *)self)->unk2BA4 = a.v[3];
    ((SeasonSetupOptionsMenu *)self)->unk2BA8 = a.v[4];
    ((SeasonSetupOptionsMenu *)self)->unk2BAC = a.v[5];
    ((SeasonSetupOptionsMenu *)self)->unk2BB0 = a.v[6];
    ((SeasonSetupOptionsMenu *)self)->unk2BB4 = a.v[7];
    ((SeasonSetupOptionsMenu *)self)->unk2BB8 = a.v[8];
    ((SeasonSetupOptionsMenu *)self)->unk2BBC = a.v[9];
    ((SeasonSetupOptionsMenu *)self)->unk2BC0 = a.v[10];
    ((SeasonSetupOptionsMenu *)self)->unk2BC4 = a.v[11];
    ((SeasonSetupOptionsMenu *)self)->unk2BC8 = a.v[12];
    ((SeasonSetupOptionsMenu *)self)->unk2BCC = a.v[13];
    ((SeasonSetupOptionsMenu *)self)->unk2BD0 = a.v[14];
    ((SeasonSetupOptionsMenu *)self)->unk2BD4 = a.v[15];
    ((SeasonSetupOptionsMenu *)self)->unk2BD8 = a.v[16];
    ((SeasonSetupOptionsMenu *)self)->unk2BDC = a.v[17];
    ((SeasonSetupOptionsMenu *)self)->unk2BE0 = a.v[18];
    ((SeasonSetupOptionsMenu *)self)->unk2BE4 = a.v[19];
    ((SeasonSetupOptionsMenu *)self)->unk2BE8 = a.v[20];
    ((SeasonSetupOptionsMenu *)self)->unk2BEC = a.v[21];
    ((SeasonSetupOptionsMenu *)self)->unk2BF0 = a.v[22];
    ((SeasonSetupOptionsMenu *)self)->unk2BF4 = a.v[23];
    ((SeasonSetupOptionsMenu *)self)->unk2BF8 = a.v[24];
    ((SeasonSetupOptionsMenu *)self)->unk2BFC = a.v[25];
    ((SeasonSetupOptionsMenu *)self)->unk2C00 = a.v[26];
    ((SeasonSetupOptionsMenu *)self)->unk2C04 = a.v[27];
    ((SeasonSetupOptionsMenu *)self)->unk2C08 = a.v[28];
    ((SeasonSetupOptionsMenu *)self)->unk2C0C = a.v[29];
    ((SeasonSetupOptionsMenu *)self)->unk2C10 = a.v[30];
    ((SeasonSetupOptionsMenu *)self)->unk2C14 = a.v[31];
    ((SeasonSetupOptionsMenu *)self)->unk2C18 = a.v[32];
    ((SeasonSetupOptionsMenu *)self)->unk2C1C = a.v[33];
    ((SeasonSetupOptionsMenu *)self)->unk2C20 = a.v[34];
    ((SeasonSetupOptionsMenu *)self)->unk2C28 = a.v[36];
    ((SeasonSetupOptionsMenu *)self)->unk2C2C = a.v[37];
    ((SeasonSetupOptionsMenu *)self)->unk2C30 = a.v[38];
    ((SeasonSetupOptionsMenu *)self)->unk2C34 = a.v[39];
    ((SeasonSetupOptionsMenu *)self)->unk2C38 = a.v[40];
    ((SeasonSetupOptionsMenu *)self)->unk2C3C = a.v[41];
    ((SeasonSetupOptionsMenu *)self)->unk2C40 = a.v[42];
    ((SeasonSetupOptionsMenu *)self)->unk2C44 = a.v[43];
    ((SeasonSetupOptionsMenu *)self)->unk2C48 = a.v[44];
    ((SeasonSetupOptionsMenu *)self)->unk2C4C = a.v[45];
    ((SeasonSetupOptionsMenu *)self)->unk2C50 = a.v[46];
    ((SeasonSetupOptionsMenu *)self)->unk2C54 = a.v[47];
    ((SeasonSetupOptionsMenu *)self)->unk2C58 = a.v[48];
    ((SeasonSetupOptionsMenu *)self)->unk2C5C = a.v[49];
}
#pragma function_align reset

void SeasonSetupOptionsMenu_LockRows(void) {
}

#undef self
#pragma cplusplus on
#undef p
#pragma cplusplus reset

#pragma cplusplus on
MenuCallback lbl_1_data_1590A0[64] = {
    0, 0, (MenuCallback)SeasonSetupOptionsMenu_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)Screen_ForgetChild,
    (MenuCallback)Screen_RunState, (MenuCallback)fn_1_E4D1C, (MenuCallback)SeasonScreen_Init,
    (MenuCallback)SeasonScreen_AreFilesReady, (MenuCallback)SeasonOptionsMenu_RequestFiles,
    (MenuCallback)Screen_WaitFiles, (MenuCallback)Screen_StartBuild, (MenuCallback)SeasonOptionsMenu_Build,
    (MenuCallback)Screen_UpdateEnter, (MenuCallback)SeasonOptionsMenu_Update,
    (MenuCallback)SeasonScreen_UpdateLeave, (MenuCallback)ScreenBase_UpdateDone, (MenuCallback)ScreenBase_UpdateExtraState,
    (MenuCallback)Screen_UpdateSheet, (MenuCallback)Screen_EndSheet,
    (MenuCallback)SeasonScreen_UpdateHelpOverlay, (MenuCallback)Screen_UpdateHide, (MenuCallback)fn_1_230DD0,
    (MenuCallback)Screen_UpdateReturn, (MenuCallback)SeasonScreen_FinishPictureBuild,
    (MenuCallback)MenuScreen_OpenSheet, (MenuCallback)MenuScreen_ShowSheet,
    (MenuCallback)MenuScreen_HideSheet, (MenuCallback)Screen_ShowMainLayers, (MenuCallback)Screen_Suspend,
    (MenuCallback)Screen_Resume, (MenuCallback)ScreenBase_OnSuspend, (MenuCallback)ScreenBase_OnResume, (MenuCallback)fn_1_14348,
    (MenuCallback)fn_1_14344, (MenuCallback)SeasonScreen_Refresh, (MenuCallback)Screen_StartSlideIn,
    (MenuCallback)fn_1_14340, (MenuCallback)fn_1_1433C, (MenuCallback)Screen_IsEnterOver,
    (MenuCallback)fn_1_17308, (MenuCallback)fn_1_14338, (MenuCallback)fn_1_14334,
    (MenuCallback)Screen_StartSlideOut, (MenuCallback)fn_1_14330, (MenuCallback)Screen_IsLeaveOver,
    (MenuCallback)SeasonSetupOptionsMenu_OpenApplyPrompt, (MenuCallback)Screen_GoBack, (MenuCallback)Screen_SetNextScene,
    (MenuCallback)fn_1_14320, (MenuCallback)Screen_GoToNextScene, (MenuCallback)fn_1_1431C,
    (MenuCallback)fn_1_10CA0, (MenuCallback)MenuScreen_BuildBackground, (MenuCallback)MenuScreen_BuildParts,
    (MenuCallback)SeasonScreen_UpdateSceneAudio, (MenuCallback)fn_1_34748, (MenuCallback)SeasonScreen_BuildSceneHelp,
    (MenuCallback)SeasonScreen_HasSceneHelpMode, (MenuCallback)SeasonScreen_GetSceneHelpMode, (MenuCallback)SeasonSetupOptionsMenu_LockRows,
    (MenuCallback)SeasonSetupOptionsMenu_ReadDefaultOptions, (MenuCallback)SeasonSetupOptionsMenu_OnApplyConfirmed, 0,
};
#pragma cplusplus reset
#pragma use_lmw_stmw reset
