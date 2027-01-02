/* SeasonModeTask, OfficeGameWeather and SeasonUserGameTime. Code from 0x6966CC to 0x697144 of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/roster/pitch_chart.h"
#include "game/season/player_generator.h"
#include "game/season/season_scenes.h"
#include "game/season/ui/season_team_cell.h"
#include "game/ui/number_text.h"
#include "game/ui/panel.h"
#include "engine/2d/picture_group.h"
#include "game/roster/player_card.h"
#include "game/roster/player_code.h"
#include "game/season/menu/season_lineup_menus.h"
#include "game/season/menu/skip_days_menu.h"
#include "game/season/roster_plan.h"
#include "game/season/schedule_maker.h"
#include "game/season/search_session_and_feats.h"
#include "game/season/season_match_bonus.h"
#include "game/season/season_save.h"
#include "game/season/season_setup_and_calendar.h"
#include "game/season/team_growth.h"
#include "game/season/ui/injury_report_list.h"
#include "game/season/ui/offer_dialog.h"
#include "game/season/ui/season_shop_list.h"
#include "engine/file/surf_builder.h"

/* Season Mode Task: 0x40 bytes. */
typedef struct SeasonModeTask {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x34];
    /* 38 */ s32 unk38;
    /* 003C */ void *unk3C;
} SeasonModeTask;
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *OfficeGameWeather_New(void *, void *);
void SeasonModeTask_Close(void);
void SeasonModeTask_CloseArrangeExport(void *);
void *SeasonModeTask_Get(void);
s32 SeasonModeTask_GetArrangeExport(void *);
void *SeasonModeTask_GetSceneQueue(void);
void *SeasonModeTask_Open(void *);
void *SeasonModeTask_OpenArrangeExport(u8 *);
#ifdef __cplusplus
}
#endif

extern void *ArrangeExportTask_New(void);
extern void *Season_GetData(void);
extern int SeasonDataBase_IsLoaded(void);
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
extern void Pane_SetPos(void *, void *);
#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
#pragma cplusplus reset
extern void *lbl_1_data_15F3F0[];
void *OfficeGameWeather_Create(void *, void *, void *);
s32 OfficeGameWeather_Build(void *);
#pragma optimize_for_size on
extern void NumberText_SetValue(void *, s32, s32, s32);

#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

void Math_ClearVec4(f32 *);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { f32 v[4]; } V6952B0 __attribute__((aligned(16)));
void NumberText_SetAlign(void *, s32);

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

void Vec_Subtract(void *, void *, void *);

#pragma dont_inline on

#pragma dont_inline reset
#define RET628 void *
#define RETURN628 return arg0;

#pragma cplusplus on

extern "C" void *OfficeGameWeather_New(void *arg0, void *arg1) {
    VObj694DF8 *obj = (VObj694DF8 *)Memory_New(0x100);
    if (obj != 0) {
        obj = (VObj694DF8 *)OfficeGameWeather_Create(obj, arg0, arg1);
    }
    obj->vf20(arg0, -1);
    OfficeGameWeather_Build(obj);
    return obj;
}

extern "C" void *OfficeGameWeather_Create(void *arg0, void *arg1, void *arg2) {
    void **p = (void **)arg0;
    Pane_Create(arg0);
    p[0] = ((u8 *)lbl_1_data_15F3F0);
    p[0xDC / 4] = 0;
    p[0xE8 / 4] = 0;
    p[0xEC / 4] = 0;
    p[0xF0 / 4] = 0;
    p[0xF4 / 4] = arg2;
    return arg0;
}

typedef struct OfficeGameWeather {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ void *unkDC;
    /* 00E0 */ void *unkE0;
    /* 00E4 */ void *unkE4;
    /* 00E8 */ void *unkE8;
    /* 00EC */ void *unkEC;
    /* 00F0 */ void *unkF0;
    /* 00F4 */ void *unkF4;
} OfficeGameWeather;
extern "C" void *OfficeGameWeather_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F3F0);
        VObj08 *o;
        o = ((VObj08 *)((OfficeGameWeather *)arg0)->unkDC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeGameWeather *)arg0)->unkDC) = 0;
        }
        o = ((VObj08 *)((OfficeGameWeather *)arg0)->unkE8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeGameWeather *)arg0)->unkE8) = 0;
        }
        o = ((VObj08 *)((OfficeGameWeather *)arg0)->unkF0);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeGameWeather *)arg0)->unkF0) = 0;
        }
        o = ((VObj08 *)((OfficeGameWeather *)arg0)->unkEC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeGameWeather *)arg0)->unkEC) = 0;
        }
        o = ((VObj08 *)((OfficeGameWeather *)arg0)->unkE0);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeGameWeather *)arg0)->unkE0) = 0;
        }
        o = ((VObj08 *)((OfficeGameWeather *)arg0)->unkE4);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((u8 *)&((OfficeGameWeather *)arg0)->unkE4) = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 1
typedef struct { f32 v[4]; } __attribute__((aligned(16))) B696928;
class D696928 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void f3c(f32, f32); };
class V696928 { public: virtual void v0(); virtual void v1(); virtual void f10(s32); };
typedef struct { s32 x0, x4; u32 x8; } P696928;
const u32 monthTex696928[4] = { 0x4004f76c, 0x4004f7b4, 0x4004f7fc, 0 };
const u32 halfDayTex696928[2] = { 0x4004f8dc, 0x4004f924 };
extern "C" {
void OfficeGameWeather_GetPanelSize(void *);
void OfficeGameWeather_GetLogoPosition(void *);
}
extern "C" s32 OfficeGameWeather_Build(void *self_) {
    u32 num;
    u8 *self = (u8 *)self_;
    B696928 v1;
    num = (((P696928 *)((OfficeGameWeather *)self)->unkF4))->x8;
    ((OfficeGameWeather *)self)->unkDC = ((void *(*)(void *, s32))Screen_CreatePanel)(self, 0);
    OfficeGameWeather_GetPanelSize(&v1);
    (((D696928 *)((OfficeGameWeather *)self)->unkDC))->f3c(v1.v[0], v1.v[1]);
    Pane_SetRoot(((OfficeGameWeather *)self)->unkDC, 0);
    Panel_SetOpacity(((OfficeGameWeather *)self)->unkDC, 0.75f);
    B696928 v2;
    Math_ClearVec4(v2.v);
    Layout_LoadPoint(&v2, FILE_season_main, 0x4004f530);
    ((OfficeGameWeather *)self)->unkF0 = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(((OfficeGameWeather *)self)->unkF0, FILE_season_main, 0x4004f700);
    SurfBuilder_AddFromFile(((OfficeGameWeather *)self)->unkF0, FILE_season_main, 0x4004f870);
    SurfBuilder_AddFromFileAt(((OfficeGameWeather *)self)->unkF0, FILE_season_main,
        monthTex696928[(((P696928 *)((OfficeGameWeather *)self)->unkF4))->x4], (s16)v2.v[0], (s16)v2.v[1]);
    SurfBuilder_AddFromFile(((OfficeGameWeather *)self)->unkF0, FILE_season_main, halfDayTex696928[num / 1200]);
    void *p = Memory_New(0x100);
    if (p != 0) p = Picture_Create(p);
    ((OfficeGameWeather *)self)->unkEC = p;
    Screen_AttachNode(p, self);
    Pane_SetRoot(((OfficeGameWeather *)self)->unkEC, 0);
    {
        s32 x = (s32)SurfBuilder_Build(((OfficeGameWeather *)self)->unkF0, 1);
        Picture_Load(((OfficeGameWeather *)self)->unkEC, FILE_season_main, x);
    }
    Layout_LoadPoint(&v2, FILE_season_main, 0x4004f54c);
    ((OfficeGameWeather *)self)->unkE0 = NumberText_Create(self, 2, 0x10);
    NumberText_SetAlign(((OfficeGameWeather *)self)->unkE0, 1);
    Pane_SetRoot(((OfficeGameWeather *)self)->unkE0, 0);
    if (num % 1200 == 0) {
        NumberText_SetValue(((OfficeGameWeather *)self)->unkE0, 0xc, 1, 0);
    } else {
        NumberText_SetValue(((OfficeGameWeather *)self)->unkE0, num % 1200 / 100, 1, 0);
    }
    ((void (*)(void *, void *))Pane_SetPos)(((OfficeGameWeather *)self)->unkE0, &v2);
    NumberText_SetColor(((OfficeGameWeather *)self)->unkE0, 3);
    Layout_LoadPoint(&v2, FILE_season_main, 0x4004f544);
    ((OfficeGameWeather *)self)->unkE4 = NumberText_Create(self, 2, 2);
    NumberText_SetAlign(((OfficeGameWeather *)self)->unkE4, 1);
    Pane_SetRoot(((OfficeGameWeather *)self)->unkE4, 0);
    NumberText_SetValue(((OfficeGameWeather *)self)->unkE4, num % 100, 2, 0);
    ((void (*)(void *, void *))Pane_SetPos)(((OfficeGameWeather *)self)->unkE4, &v2);
    NumberText_SetColor(((OfficeGameWeather *)self)->unkE4, 3);
    ((OfficeGameWeather *)self)->unkE8 = SeasonTeamCell_New(self, 1, 0);
    Pane_SetRoot(((OfficeGameWeather *)self)->unkE8, 0);
    {
        B696928 v3;
        OfficeGameWeather_GetLogoPosition(&v3);
        ((void (*)(void *, void *))Pane_SetPos)(((OfficeGameWeather *)self)->unkE8, &v3);
    }
    {
        s32 q = (((P696928 *)((OfficeGameWeather *)self)->unkF4))->x0;
        s32 on;
        if (q == 0x2c) {
            on = 0;
        } else {
            SeasonTeamCell_SetTeam(((OfficeGameWeather *)self)->unkE8, q, 2, 0);
            on = 1;
        }
        ((V696928 *)self)->f10(on);
    }
    return 0;
}
#pragma ppc_iro_level reset
#pragma cplusplus reset

void OfficeGameWeather_GetPanelSize(void *arg0) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    Math_ClearVec4(a);
    Math_ClearVec4(b);
    Layout_LoadPoint(a, FILE_season_main, 0x4004F534);
    Layout_LoadPoint(b, FILE_season_main, 0x4004F53C);
    Vec_Subtract(arg0, b, a);
}

void OfficeGameWeather_GetLogoPosition(void *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, FILE_season_main, 0x4004F540);
}

extern void* gSeasonModeTask[];
void *SeasonModeTask_Create(void *);
s32 Season_StartMode(u8 *);
void *SeasonModeTask_Open(void *arg0) {
    if (gSeasonModeTask[0] != 0) {
        return gSeasonModeTask[0];
    }
    {
        void *p = Memory_New(0x40);
        if (p != 0) {
            p = SeasonModeTask_Create(p);
        }
        gSeasonModeTask[0] = p;
        if (p != 0) {
            if (Season_StartMode(p) != 0) {
                Task_Start(gSeasonModeTask[0], arg0, -1);
            } else {
                SeasonModeTask_Close();
            }
        }
    }
    return gSeasonModeTask[0];
}

void SeasonModeTask_Close(void) {
    if (gSeasonModeTask[0] != 0) {
        Task_Kill(gSeasonModeTask[0]);
    }
    gSeasonModeTask[0] = 0;
}

void* SeasonModeTask_Get(void) { return gSeasonModeTask[0]; }

extern void *lbl_1_data_15F430[];
void *SeasonModeTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    ((SeasonModeTask *)arg0)->vtable = ((u8 *)lbl_1_data_15F430);
    *(s32 *)((u8 *)&((SeasonModeTask *)arg0)->unk3C) = 0;
    return arg0;
}

void* SeasonModeTask_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        gSeasonModeTask[0] = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Gets Season mode ready to be played. */
s32 Season_StartMode(u8 *arg0) {
    extern void SeasonMatchBonusManager_Create(void);
    extern void SeasonModeTools_Create(void *);
    extern void Season_ConnectMode(void *, void *);
    extern void ModeMatch_Reset(void);
    extern void SeasonModeTools_Destroy(void *, s32);
    u8 sp[0x10];
    Match_SetGameMode(1);
    Random_SkipSome();
    SeasonMatchBonusManager_Create();
    SeasonModeTools_Create(sp);
    Season_ConnectMode(sp, arg0);
    SeasonSceneQueue_GetOrCreateContext();
    MatchPlayerRecordCache_Init();
    ModeMatch_Get();
    ModeMatch_Reset();
    EarnedPoints_Clear();
    *(s32 *)(arg0 + 0x38) = 1;
    SeasonModeTools_Destroy(sp, -1);
    return 1;
}

void SeasonModeTask_Update(SeasonModeTask *self) {
    extern void fn_1_696FDC(void *);
    if (self->unk38 == 1) {
        fn_1_696FDC((u8 *)self);
    }
}

void SeasonModeTask_Release(u8 *arg0) {
    extern void SeasonSceneQueue_CloseContext(void);
    extern void SeasonMatchBonusManager_Close(void);
    extern void PostMatchIncome_CloseBreakdown(void);
    extern void ModeMatch_Reset(void);
    extern void DreamDraftMenu_FreeDraft(void);
    FieldViews_Close(arg0);
    SeasonSceneQueue_CloseContext();
    SeasonMatchBonusManager_Close();
    PostMatchIncome_CloseBreakdown();
    MatchPlayerRecordCache_Close();
    if (TeamGrowth_Get() != 0) {
        TeamGrowth_Free();
    }
    if (LineupBackup_Get() != 0) {
        LineupBackup_Free();
    }
    Season_ClearTeamsPlayed();
    ModeMatch_Get();
    ModeMatch_Reset();
    *(s32 *)((u8 *)&((SeasonModeTask *)arg0)->unk3C) = 0;
    Draft_Kill();
    DraftScoutingText_Close();
    RosterPlan_DestroyShared();
    SeasonSetup_Close();
    SeasonTradeState_Close();
    WinterFreeAgents_Free();
    DreamDraftMenu_FreeDraft();
    SeasonTradeState_Close();
    Season_FreeManagers();
    GameModeParts_Destroy();
}

void fn_1_696FDC(void *arg0) {
    Season_GetData();
    if (SeasonDataBase_IsLoaded() == 0) {
        *(int *)((char *)arg0 + 0x38) = 0;
    }
}

void *SeasonModeTask_OpenArrangeExport(u8 *arg0) {
    if (((SeasonModeTask *)arg0)->unk3C != NULL) {
        return ((SeasonModeTask *)arg0)->unk3C;
    }
    ((SeasonModeTask *)arg0)->unk3C = ArrangeExportTask_New();
    return ((SeasonModeTask *)arg0)->unk3C;
}

#pragma optimize_for_size on
void SeasonModeTask_CloseArrangeExport(void *arg0) {
    if (((SeasonModeTask *)arg0)->unk3C != 0) {
        Task_Kill(((SeasonModeTask *)arg0)->unk3C);
    }
    ((SeasonModeTask *)arg0)->unk3C = 0;
}
#pragma optimize_for_size reset
s32 SeasonModeTask_GetArrangeExport(void *arg0) {
    return ((s32)((SeasonModeTask *)arg0)->unk3C);
}

void *SeasonModeTask_GetSceneQueue(void) {
    return SeasonSceneQueue_GetContext();
}

extern void *lbl_1_data_15F450[];
Unk8003E330* SeasonUserGameTime_Create(void* arg0) {
    register Unk8003E330* result = arg0;
    SeasonGameTime_Create(result);
    result->unk0 = ((u8 *)lbl_1_data_15F450);
    return result;
}

extern void SeasonGameTime_Destroy(void *, int);
s32 SeasonUserGameTime_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonGameTime_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
void *lbl_1_data_15F3F0[16] = {
    0, 0, (void *)OfficeGameWeather_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0
};
void *lbl_1_data_15F430[8] = {
    0, 0, (void *)SeasonModeTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SeasonModeTask_Update, (void *)SeasonModeTask_Release, 0
};
void *lbl_1_data_15F450[4] = { 0, 0, (void *)Schedule_GetUserGameTime, (void *)SeasonUserGameTime_Destroy };
void * gSeasonModeTask[2];
