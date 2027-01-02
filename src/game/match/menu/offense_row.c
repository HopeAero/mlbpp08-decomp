/* OffenseRow and MatchSubReturn. Code from 0x24FF9C to 0x2505C0 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/screen.h"
#include "engine/sound/sound.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/match/match_heroes_and_sides.h"
#include "game/match/menu/match_sub_menu.h"
#include "game/arrange/fielder_select_menu.h"
#include "game/edit/looks_editor.h"
#include "game/menu/name_keyboard.h"
#include "game/mii/mii.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/travel_map.h"
#include "game/ui/form_icon.h"
#include "engine/2d/picture.h"
#include "game/ui/batter_grade_row.h"

/* Offense Row: 0x1F0 bytes. */
typedef struct OffenseRow {
    /* 000 */ void *unk0;
    u8 pad4[0xDC];
    /* 00E0 */ u8 picture[0x100];
    /* 1E0 */ void *playerRow;
    /* 1E4 */ void *batterGradeRow;
    u8 pad1E8[0x8];
} OffenseRow;

static inline s32 Lt251BD0(s32 a, s32 b) { return a < b + 8; }

extern void *lbl_1_data_64738[];
extern void *PlainScreen_Create(void *);

void** MatchSubReturn_Create(void** arg0);
void *MatchSubReturn_New(void *arg0) {
    void *p = Memory_New(0x2930);
    if (p != 0) {
        p = MatchSubReturn_Create(p);
    }
    Task_Start(p, arg0, -1);
    return p;
}

void** MatchSubReturn_Create(void** arg0) {
    PlainScreen_Create(arg0);
    *arg0 = ((u8 *)lbl_1_data_64738);
    return arg0;
}

extern void *PlainScreen_Destroy(void *, s32);
void* MatchSubReturn_Destroy(register void* arg0, register int arg1) {
    if (arg0 != 0) {
        PlainScreen_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
struct Obj250090 {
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
    virtual void vfB8(int);
};
extern "C" s32 Match_GetGameMode(void);
extern "C" s32 SuccessMatch_GetOccasion(void);
extern "C" s32 MatchSubReturn_FinishChanges(Obj250090 *arg0) {
    s32 id;
    MatchSub_MarkPinchHitter();
    MatchSub_MarkPinchRunners();
    MatchSub_ClearUnchangedDefenseFlag();
    Match_ApplyPlaySettings();
    MatchSub_PlayConfirmChime();
    if (Scene_GetManager() != 0) {
        switch (Match_GetGameMode()) {
        case 1: id = 0x19b; break;
        case 2: id = 0x19c; break;
        case 4: id = 0x19f; break;
        default: id = 0x199; break;
        }
        Scene_ForgetAfter(Scene_GetManager(), id);
    }
    if (Match_GetGameMode() == 4 && SuccessMatch_GetOccasion() != 3) {
        Sound_FadeOutMusic(Engine_GetSound(), 0x408);
    }
    arg0->vfB8(0);
    return 1;
}
#pragma cplusplus reset

extern void *lbl_1_data_64818[];
#pragma cplusplus on
struct Obj250168 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(void *); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual void vfB8(); virtual void vfBC(); virtual void vfC0(int, int);
};
extern "C" void *OffenseRow_Create(void *);

extern "C" s32 MatchSubReturn_SelectOption(Obj250168 *arg0) {
    arg0->vfC0(0x199, 2);
    return 1;
}

extern "C" Obj250168 *OffenseRow_New(void *arg0, void *arg1) {
    Obj250168 *p = (Obj250168 *)Memory_New(0x1F0);
    if (p != 0) {
        p = (Obj250168 *)OffenseRow_Create(p);
    }
    Screen_AttachNode(p, arg0);
    p->vf48(arg1);
    return p;
}

extern "C" void *OffenseRow_Create(void *arg0) {
    Pane_Create(arg0);
    ((OffenseRow *)arg0)->unk0 = ((u8 *)lbl_1_data_64818);
    Picture_Create(((OffenseRow *)arg0)->picture);
    *(int *)&((OffenseRow *)arg0)->playerRow = 0;
    *(int *)&((OffenseRow *)arg0)->batterGradeRow = 0;
    return arg0;
}

extern "C" Obj250168 *OffenseRow_Destroy(Obj250168 *arg0, int arg1) {
    if (arg0 != 0) {
        ((OffenseRow *)arg0)->unk0 = ((u8 *)lbl_1_data_64818);
        arg0->vf3C();
        Picture_Destroy(((OffenseRow *)arg0)->picture, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" {
extern s32 lbl_1_data_64810;
void *Picture_ResolveData(s32, uintptr_t);
void *Match_GetRules(void);
void *PlayerRow_New(void *, s32, s32, s32);
void *BatterGradeRow_New(void *, s32);
}
struct Obj2502F0_Sub {
    virtual ~Obj2502F0_Sub();
};
struct Obj2502F0 {
    u8 pad[0x1E0];
    Obj2502F0_Sub *p1E0;
    Obj2502F0_Sub *p1E4;
};
extern "C" void OffenseRow_FreeParts(Obj2502F0 *self) {
    if (self->p1E0 != 0) {
        delete self->p1E0;
        self->p1E0 = 0;
    }
    if (self->p1E4 != 0) {
        delete self->p1E4;
        self->p1E4 = 0;
    }
}

#pragma cplusplus on
extern "C" void OffenseRow_Build(u8 *arg0, s32 arg1) {
    f32 x = 122.0f;
    f32 dx = 1.0f;
    f32 y = 2.0f;
    s32 kind;
    Screen_AttachNode(((OffenseRow *)arg0)->picture, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    Picture_SetData(arg0 + 0xE0, (void *)((s32)Picture_ResolveData(FILE_env_time_offense, (s32)lbl_1_data_64810)));
    Pane_SetX(arg0 + 0xE0, x);
    kind = 0;
    if ((*(u32 *)Match_GetRules() >> 6) & 1) {
        kind = 5;
    }
    ((OffenseRow *)arg0)->playerRow = PlayerRow_New(arg0, arg1, kind, 1);
    Pane_SetRoot(((OffenseRow *)arg0)->playerRow, 0);
    ((OffenseRow *)arg0)->batterGradeRow = BatterGradeRow_New(arg0, 0);
    Pane_SetRoot(((OffenseRow *)arg0)->batterGradeRow, 0);
    Pane_SetPosXY(((OffenseRow *)arg0)->batterGradeRow, x + dx, y);
}
#pragma cplusplus reset

#pragma cplusplus reset

extern s32 lbl_1_data_64810;
extern s32 lbl_1_data_64814;
extern void *Picture_ResolveData(s32, uintptr_t);
void OffenseRow_SetAlternateBack(u8 *arg0, s32 arg1) {
    s32 saved = Picture_IsAutoPos(((OffenseRow *)arg0)->picture);
    Picture_SetAutoPos(arg0 + 0xE0, 0);
    if (arg1 != 0) {
        Picture_SetData(arg0 + 0xE0, (void *)((s32)Picture_ResolveData(FILE_env_time_offense, (s32)lbl_1_data_64814)));
    } else {
        Picture_SetData(arg0 + 0xE0, (void *)((s32)Picture_ResolveData(FILE_env_time_offense, (s32)lbl_1_data_64810)));
    }
    Picture_SetAutoPos(arg0 + 0xE0, saved);
}

#pragma cplusplus on
struct Obj250538 {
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
    virtual void vf44(int);
};
extern "C" Obj250538 *PlayerRow_GetPlate(void *);
extern "C" void *PlayerRow_GetFormIcon(void *);
extern "C" void OffenseRow_Fill(OffenseRow *self, int arg1, int arg2, int arg3) {
    PlayerRow_GetPlate(self->playerRow)->vf44(arg1);
    FormIcon_SetPicture(PlayerRow_GetFormIcon(self->playerRow), arg2);
    BatterGradeRow_SetPlayer(self->batterGradeRow, (void *)arg1, (void *)arg3);
}
#pragma cplusplus reset


extern void Screen_EndLeave(void *);
extern void Screen_EndSheet(void *);
extern void Screen_ForgetChild(void *, void *);
extern void Screen_GoToNextScene(void *);
extern void Screen_OpenSheet(void *);
extern void Screen_Resume(void *);
extern void Screen_RunState(void *);
extern void Screen_StartLeave(void *);
extern void Screen_Suspend(void *);
extern void Screen_UpdateReturn(void *);
extern void Screen_UpdateSheet(void *);
extern void Screen_WaitFiles(void *);
extern void fn_1_7877C(void);
extern void fn_1_78780(void);
extern void fn_1_78784(void *);
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_64738[54] = {
    0, 0, (void *)MatchSubReturn_Destroy, (void *)UpdateTask_TryCast, (void *)Screen_ForgetChild, (void *)Screen_RunState,
    (void *)fn_1_78780, (void *)fn_1_7877C, (void *)Screen_AreFilesReady, (void *)fn_1_230268,
    (void *)Screen_WaitFiles, (void *)Screen_StartBuild, (void *)Screen_Build, (void *)fn_1_78784,
    (void *)Screen_StartLeave, (void *)Screen_EndLeave, (void *)ScreenBase_UpdateDone, (void *)ScreenBase_UpdateExtraState,
    (void *)Screen_UpdateSheet, (void *)Screen_EndSheet, (void *)ScreenBase_UpdateHelpOverlay, (void *)Screen_UpdateHide,
    (void *)fn_1_230DD0, (void *)Screen_UpdateReturn, (void *)fn_1_2304A0, (void *)Screen_OpenSheet,
    (void *)Screen_ShowSheetLayer, (void *)Screen_HideSheetLayer, (void *)Screen_ShowMainLayers,
    (void *)Screen_Suspend, (void *)Screen_Resume, (void *)ScreenBase_OnSuspend, (void *)ScreenBase_OnResume, (void *)fn_1_14348,
    (void *)fn_1_14344, (void *)MenuScreen_Refresh, (void *)Screen_StartSlideIn, (void *)fn_1_14340,
    (void *)fn_1_1433C, (void *)Screen_IsEnterOver, (void *)fn_1_17308, (void *)fn_1_14338, (void *)fn_1_14334,
    (void *)Screen_StartSlideOut, (void *)fn_1_14330, (void *)Screen_IsLeaveOver, (void *)MatchSubReturn_SelectOption,
    (void *)Screen_GoBack, (void *)Screen_SetNextScene, (void *)fn_1_14320, (void *)Screen_GoToNextScene,
    (void *)fn_1_1431C, (void *)MatchSubReturn_FinishChanges, 0
};
s32 lbl_1_data_64810 = 0x40000728;
s32 lbl_1_data_64814 = 0x40000770;
void *lbl_1_data_64818[20] = {
    0, 0, (void *)OffenseRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)OffenseRow_FreeParts, (void *)OffenseRow_SetAlternateBack,
    (void *)OffenseRow_Fill, (void *)OffenseRow_Build, 0
};
