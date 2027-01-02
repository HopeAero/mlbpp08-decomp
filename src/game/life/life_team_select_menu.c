/* LifeTeamSelectMenu and LifeVoiceMenu. Code from 0x454B68 to 0x45568C of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/life/life_team_select_menu_data.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/life/life_career.h"
#include "game/life/life_phone_menu.h"
#include "game/life/life_talk_stage.h"
#include "game/menu/name_keyboard.h"
#include "game/menu/team_grid.h"
#include "game/mii/mii.h"
#include "game/season/ui/season_screen.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/number_text.h"
#include "game/arrange/team_strength_menu.h"
#include "game/match/cpu_sub.h"
#include "game/menu/card_team_menu.h"
#include "game/ui/panel.h"
extern __declspec(section ".data") u32 lbl_1_bss_1D748;

typedef struct Unk8003E330 {
 void* unk0;
 s32 unk4;
 u8 unk8[12];
 s32 unk14;
 u8 unk18[92];
 void* unk74;
} Unk8003E330;

extern void *lbl_1_data_138BE8[];
extern void SeasonScreen_Refresh(void *);
extern void SeasonScreen_Build(void *);

void Screen_Update(void *);
s32 Input_IsAcceptPressed(s32);
s32 Input_IsCancelPressed(s32);

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern void SeasonScreen_Init(void *);

const s32 kIds454B68[39] = { FILE_env_common, FILE_env_menu_common, FILE_env_player_card_team_select,
    FILE_mylife_team_select, FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_teamname, FILE_env_teamname01,
    FILE_env_teamname02, FILE_env_teamname03, FILE_env_teamname04, FILE_env_teamname05, FILE_env_teamname06,
    FILE_env_teamname07, FILE_env_teamname08, FILE_env_teamname09, FILE_env_teamname10, FILE_env_teamname11,
    FILE_env_teamname12, FILE_env_teamname13, FILE_env_teamname14, FILE_env_teamname15, FILE_env_teamname16,
    FILE_env_teamname17, FILE_env_teamname18, FILE_env_teamname19, FILE_env_teamname20, FILE_env_teamname21,
    FILE_env_teamname22, FILE_env_teamname23, FILE_env_teamname24, FILE_env_teamname25, FILE_env_teamname26,
    FILE_env_teamname27, FILE_env_teamname28, FILE_env_teamname29, FILE_env_teamname30, FILE_env_player_card_team_data,
    0 };
void LifeTeamSelectMenu_RequestFiles(void *arg0) {
    Scene_SetFiles(Scene_GetManager(), (void *)kIds454B68, 1);
    Screen_SetState(arg0, 2);
}

extern void LifeTeamSelectMenu_Build(void *);
Unk8003E330* LifeVoiceMenu_Create(Unk8003E330*);
void LifeTeamSelectMenu_BuildStep(void *arg0) {
    SeasonScreen_Build(arg0);
    LifeTeamSelectMenu_Build(arg0);
    Screen_SetState(arg0, 5);
}
void PackedPlayer_SetRecordTeam();
void LifeTeamSelectMenu_ShowTeam();
void LifeTeamSelectMenu_ShowDivision(u8 *arg0);
s32 Input_IsUpPressed(s32);
s32 Input_IsDownPressed(s32);
s32 Input_IsRightPressed(s32);
s32 Input_IsLeftPressed(s32);
void Input_IsNextTabPressed(void *);
s32 Input_IsPreviousTabPressed();
void LifeTeamSelectMenu_Update(void *p);
#pragma cplusplus on
class Obj454BF0 {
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
    virtual s32 fB8(s32);
    virtual s32 fBC();
};
void LifeTeamSelectMenu_Update(void *p) {
    s32 changed;
    void *r;
    u8 *self = (u8 *)p;

    Screen_Update(self);
    changed = 0;
    if (Input_IsAcceptPressed(0) != 0) {
        if (((Obj454BF0 *)self)->fB8(TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0)) != 0) {
            Sound_PlayEffect(Engine_GetSound(), 0x1001);
            r = Life_GetNewPlayer();
            PackedPlayer_SetRecordTeam(r, (u8)TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0));
            Screen_SetState(self, 7);
        }
    } else if (Input_IsCancelPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1002);
        if (((Obj454BF0 *)self)->fBC() != 0) {
            Screen_SetState(self, 7);
        }
    } else if (Input_IsLeftPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveLeft(((LifeTeamSelectMenu *)self)->teamGrid);
        changed = 1;
    } else if (Input_IsRightPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveRight(((LifeTeamSelectMenu *)self)->teamGrid);
        changed = 1;
    } else if (Input_IsUpPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveUp(((LifeTeamSelectMenu *)self)->teamGrid);
        changed = 1;
    } else if (Input_IsDownPressed(0) != 0) {
        Sound_PlayEffect(Engine_GetSound(), 0x1000);
        TeamGrid_MoveDown(((LifeTeamSelectMenu *)self)->teamGrid);
        changed = 1;
    } else if (Input_IsPreviousTabPressed(0) == 0) {
        Input_IsNextTabPressed(0);
    }
    if (changed != 0) {
        LifeTeamSelectMenu_ShowTeam(self);
    }
    LifeTeamSelectMenu_ShowDivision(self);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 LifeTeamSelectMenu_GoNext(VObj4556F8 *arg0) {
    if (((LifeTeamSelectMenu *)arg0)->unk2B98 != 0) {
        arg0->vfC0(0x146, 0);
    } else {
        arg0->vfC0(0x148, 0);
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 LifeTeamSelectMenu_GoBack(VObj4556F8 *arg0) {
    arg0->vfC0(0x1A1, 0);
    return 1;
}
#pragma cplusplus reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus  on
class V454E68 { public: virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(f32, f32); };
static inline void v10454E68(void *p, s32 a) { ((V454E68 *)p)->v10(a); }
static inline void v3C454E68(V454E68 *self, f32 a, f32 b) { self->v3C(a, b); }
#pragma cplusplus off
s32 bank454E68 = 0x400000CC;
s32 title454E68 = 0x4003B430;
s32 numberSpots454E68[7] = { 0x4003AFB0, 0x4003AFB4, 0x4003AFB8, 0x4003AFA0, 0x4003AFA4, 0x4003AFA8, 0x4003AFAC };
s32 rankPictures454E68[4] = { 0x4003B6F0, 0x4003B738, 0x4003B780, 0x4003B7C8 };
s32 priceSpot454E68 = 0x4003AFBC;
s32 gLifeTeamSelectDivisionPictures[6] = { 0x4003B574, 0x4003B5BC, 0x4003B604, 0x4003B49C, 0x4003B4E4, 0x4003B52C };
s32 cursorSpot454E68 = 0x400000B8;
typedef struct { u8 pad[0x2BAC]; void *numbers[8]; } Self454E68;
void LifeTeamSelectMenu_Build(void *self_) {
    u8 *self = self_;
    extern void *TeamGrid_New(void *, void *, s32, s32, s32, s32, s32, s32, f32);
    extern s32 fn_1_3EAEC(void *, s32);
    extern void *TeamWordmark_CreateIn(void *, s32, s32);
    extern void TeamWordmark_SetTeam(void *, s32);
    extern void NumberText_SetAlign(void *, s32);
    s16 *p;
    s32 i;
    Screen_AddTitle(self, FILE_mylife_team_select, bank454E68);
    Screen_AddPicture(self, FILE_env_player_card_team_select, title454E68, 8);
    ((LifeTeamSelectMenu *)self)->teamGrid = TeamGrid_New(self, (void *)Screen_GetLayer(self, 4), 0, 0xa, 3, 0x92, 0, 0, 0.0f);
    fn_1_3EAEC(((LifeTeamSelectMenu *)self)->teamGrid, 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)0x40000088);
    TeamGrid_SetPos(((LifeTeamSelectMenu *)self)->teamGrid, (f32)p[0], (f32)p[1]);
    TeamGrid_SetIndex(((LifeTeamSelectMenu *)self)->teamGrid, 0, 0);
    ((LifeTeamSelectMenu *)self)->teamWordmark = TeamWordmark_CreateIn((void *)Screen_GetLayer(self, 8), 2, 0);
    Pane_SetRoot(((LifeTeamSelectMenu *)self)->teamWordmark, 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)0x40000084);
    Pane_SetPosXY(((LifeTeamSelectMenu *)self)->teamWordmark, (f32)p[0], (f32)p[1]);
    TeamWordmark_SetTeam(((LifeTeamSelectMenu *)self)->teamWordmark, TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0));
    ((LifeTeamSelectMenu *)self)->panel = (void *)((s32 (*)())Screen_CreatePanel)((void *)Screen_GetLayer(self, 8), 4);
    Pane_SetRoot(((LifeTeamSelectMenu *)self)->panel, 0);
    v3C454E68(((LifeTeamSelectMenu *)self)->panel, 78.0f, 65.0f);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)0x40000080);
    Pane_SetPosXY(((LifeTeamSelectMenu *)self)->panel, (f32)p[0], (f32)p[1]);
    ((LifeTeamSelectMenu *)self)->teamCell = TeamCell_Create(((LifeTeamSelectMenu *)self)->panel, TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0), 2);
    Pane_SetRoot(((LifeTeamSelectMenu *)self)->teamCell, 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_common, (void *)0x40091500);
    Pane_SetPosXY(((LifeTeamSelectMenu *)self)->teamCell, (f32)p[0], (f32)p[1]);
    for (i = 0; i < 7; i++) {
        ((Self454E68 *)self)->numbers[i] = NumberText_Create((void *)Screen_GetLayer(self, 8), 0, 0x10);
        Pane_SetRoot(((Self454E68 *)self)->numbers[i], 0);
        NumberText_SetColor(((Self454E68 *)self)->numbers[i], 3);
        p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)numberSpots454E68[i]);
        Pane_SetPosXY(((Self454E68 *)self)->numbers[i], (f32)p[0], (f32)p[1]);
        NumberText_SetAlign(((Self454E68 *)self)->numbers[i], 1);
    }
    ((LifeTeamSelectMenu *)self)->numberText = NumberText_Create((void *)Screen_GetLayer(self, 8), 0, 0x10);
    Pane_SetRoot(((LifeTeamSelectMenu *)self)->numberText, 0);
    NumberText_SetColor(((LifeTeamSelectMenu *)self)->numberText, 3);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)priceSpot454E68);
    Pane_SetPosXY(((LifeTeamSelectMenu *)self)->numberText, (f32)p[0], (f32)p[1]);
    NumberText_SetAlign(((LifeTeamSelectMenu *)self)->numberText, 1);
    Screen_AttachNode(&((LifeTeamSelectMenu *)self)->picture2BD0, (void *)Screen_GetLayer(self, 8));
    Pane_SetRoot(self + OFFSET_OF(LifeTeamSelectMenu, picture2BD0), 0);
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)cursorSpot454E68);
    Pane_SetPosXY(self + OFFSET_OF(LifeTeamSelectMenu, picture2BD0), (f32)p[0], (f32)p[1]);
    Picture_SetAutoPos(self + OFFSET_OF(LifeTeamSelectMenu, picture2BD0), 0);
    v10454E68(self + OFFSET_OF(LifeTeamSelectMenu, picture2BD0), 1);
    Screen_AttachNode(&((LifeTeamSelectMenu *)self)->picture2CD0, (void *)Screen_GetLayer(self, 8));
    Picture_Load(self + OFFSET_OF(LifeTeamSelectMenu, picture2CD0), FILE_env_player_card_team_select, rankPictures454E68[0]);
    Pane_SetRoot(self + OFFSET_OF(LifeTeamSelectMenu, picture2CD0), 0);
    ((void (*)(void *))LifeTeamSelectMenu_ShowTeam)(self);
    LifeTeamSelectMenu_ShowDivision(self);
}
#pragma pop

#pragma push
#pragma cplusplus  on
static inline void v444552C8(V4552C8 *self, s32 a) { self->v44(a); }
#pragma cplusplus off
void LifeTeamSelectMenu_ShowTeam(u8 *self) {
    extern void TeamWordmark_SetTeam(void *, s32);
    extern void NumberText_SetValue(void *, s32, s32, s32);
    extern void NumberText_SetFloat(void *, s32, s32, s32, f32);
    struct { u8 b[8]; f32 f; } info;
    s16 *p;
    TeamWordmark_SetTeam(((LifeTeamSelectMenu *)self)->teamWordmark, TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0));
    v444552C8(((LifeTeamSelectMenu *)self)->teamCell, TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0));
    CardTeamMenu_ReadTeamData(TeamGrid_GetTeam(((LifeTeamSelectMenu *)self)->teamGrid, 0), &info);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BB0, info.b[0], 1, 0);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BB4, info.b[1], 1, 0);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BAC, info.b[2], 1, 0);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BB8, info.b[3], 1, 0);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BBC, info.b[4], 1, 0);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BC0, info.b[6], 1, 0);
    NumberText_SetValue(((LifeTeamSelectMenu *)self)->unk2BC4, info.b[5], 1, 0);
    NumberText_SetFloat(((LifeTeamSelectMenu *)self)->numberText, 3, 0, 0, info.f);
    if (info.b[2] <= 3) {
        Picture_Load(&((LifeTeamSelectMenu *)self)->picture2CD0, FILE_env_player_card_team_select, rankPictures454E68[info.b[2] - 1]);
    } else {
        Picture_Load(&((LifeTeamSelectMenu *)self)->picture2CD0, FILE_env_player_card_team_select, rankPictures454E68[3]);
    }
    p = (s16 *)((s32 (*)())Layout_GetPlace)(FILE_env_player_card_team_select, (void *)0x4003afc4);
    Pane_SetPosXY(self + OFFSET_OF(LifeTeamSelectMenu, picture2CD0), (f32)p[0], (f32)p[1]);
}
#pragma pop


#pragma pool_data off
void LifeTeamSelectMenu_ShowDivision(u8 *arg0) {
    s32 kind = TeamGrid_GetTeam(((LifeTeamSelectMenu *)arg0)->teamGrid, 0);

    if (kind >= 1 && kind <= 5) {
        Picture_Load(&((LifeTeamSelectMenu *)arg0)->picture2BD0, FILE_env_player_card_team_select, ((s32 *)gLifeTeamSelectDivisionPictures)[0]);
    } else if (kind >= 6 && kind <= 10) {
        Picture_Load(&((LifeTeamSelectMenu *)arg0)->picture2BD0, FILE_env_player_card_team_select, ((s32 *)gLifeTeamSelectDivisionPictures)[1]);
    } else if (kind >= 11 && kind <= 14) {
        Picture_Load(&((LifeTeamSelectMenu *)arg0)->picture2BD0, FILE_env_player_card_team_select, ((s32 *)gLifeTeamSelectDivisionPictures)[2]);
    } else if (kind >= 15 && kind <= 19) {
        Picture_Load(&((LifeTeamSelectMenu *)arg0)->picture2BD0, FILE_env_player_card_team_select, ((s32 *)gLifeTeamSelectDivisionPictures)[3]);
    } else if (kind >= 20 && kind <= 25) {
        Picture_Load(&((LifeTeamSelectMenu *)arg0)->picture2BD0, FILE_env_player_card_team_select, ((s32 *)gLifeTeamSelectDivisionPictures)[4]);
    } else if (kind >= 15 && kind <= 30) {
        Picture_Load(&((LifeTeamSelectMenu *)arg0)->picture2BD0, FILE_env_player_card_team_select, ((s32 *)gLifeTeamSelectDivisionPictures)[5]);
    }
}
#pragma pool_data reset

#pragma cplusplus reset

#pragma cplusplus reset

void *LifeVoiceMenu_New(void *arg0) {
    void *p = Memory_New(0x2BA0);
    if (p != NULL) {
        p = LifeVoiceMenu_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

extern void *lbl_1_data_138CD8[];
Unk8003E330* LifeVoiceMenu_Create(Unk8003E330* arg0) {
    void* table;
    SeasonScreen_Create(arg0);
    table = ((u8 *)lbl_1_data_138CD8);
    arg0->unk0 = table;
    return arg0;
}

#pragma scheduling off
#pragma scheduling 750
s32 LifeVoiceMenu_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonScreen_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}
#pragma scheduling reset
#pragma scheduling reset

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
void *lbl_1_data_138BE8[60] = {
    0, 0, (void *)LifeTeamSelectMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)LifeTeamSelectMenu_Release, (void *)LifeTeamSelectMenu_Init, (void *)SeasonScreen_AreFilesReady, (void *)LifeTeamSelectMenu_RequestFiles,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)LifeTeamSelectMenu_BuildStep, (void *)Screen_UpdateEnter,
    (void *)LifeTeamSelectMenu_Update, (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay,
    (void *)Screen_UpdateHide, (void *)fn_1_230DD0, (void *)Screen_UpdateReturn,
    (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet, (void *)MenuScreen_ShowSheet,
    (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers, (void *)Screen_Suspend, (void *)Screen_Resume,
    (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348, (void *)fn_1_14344, (void *)SeasonScreen_Refresh,
    (void *)Screen_StartSlideIn, (void *)fn_1_14340, (void *)fn_1_1433C, (void *)Screen_IsEnterOver,
    (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334, (void *)Screen_StartSlideOut, (void *)fn_1_14330,
    (void *)Screen_IsLeaveOver, (void *)LifeTeamSelectMenu_GoNext, (void *)LifeTeamSelectMenu_GoBack, (void *)Screen_SetNextScene,
    (void *)fn_1_14320, (void *)Screen_GoToNextScene, (void *)fn_1_1431C, (void *)fn_1_10CA0,
    (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts, (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748,
    (void *)SeasonScreen_BuildSceneHelp, (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
void *lbl_1_data_138CD8[60] = {
    0, 0, (void *)LifeVoiceMenu_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_E4D1C, (void *)SeasonScreen_Init, (void *)LifeVoiceMenu_AreFilesReady,
    (void *)LifeVoiceMenu_LoadFiles, (void *)Screen_WaitFiles, (void *)Screen_StartBuild,
    (void *)LifeVoiceMenu_Build, (void *)Screen_UpdateEnter, (void *)LifeVoiceMenu_Update,
    (void *)SeasonScreen_UpdateLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState, (void *)Screen_UpdateSheet,
    (void *)Screen_EndSheet, (void *)SeasonScreen_UpdateHelpOverlay, (void *)Screen_UpdateHide, (void *)fn_1_230DD0,
    (void *)Screen_UpdateReturn, (void *)SeasonScreen_FinishPictureBuild, (void *)MenuScreen_OpenSheet,
    (void *)MenuScreen_ShowSheet, (void *)MenuScreen_HideSheet, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)SeasonScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)fn_1_14328,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)fn_1_10CA0, (void *)MenuScreen_BuildBackground, (void *)MenuScreen_BuildParts,
    (void *)SeasonScreen_UpdateSceneAudio, (void *)fn_1_34748, (void *)SeasonScreen_BuildSceneHelp,
    (void *)SeasonScreen_HasSceneHelpMode, (void *)SeasonScreen_GetSceneHelpMode
};
