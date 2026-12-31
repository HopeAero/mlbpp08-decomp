/* Functions from 0x006912E8 to 0x006996F8 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
void *SeasonSceneQueue_GetOrCreateContext(void);


extern void Task_Kill(void *);
extern void *ArrangeExportTask_New(void);
extern void *Season_GetData(void);
extern int SeasonDataBase_IsLoaded(void);
#pragma cplusplus on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(f32 *v) {
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset
void Layout_LoadPoint(void *, s32, s32);
extern void Memory_Delete(void *);
extern void Pane_Destroy(void *, int);
extern s32 Pane_SetPos(void *);
#pragma cplusplus on
class VObj08 {
public:
    virtual void vf08(int);
};
class VObj694DF8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(void *, int);
};
#pragma cplusplus reset
extern void *Memory_New(u32);
extern void *lbl_1_data_15F3F0[];
void *Pane_Create(void *);
void *OfficeGameWeather_Create(void *, void *, void *);
s32 OfficeGameWeather_Build(void *);
extern void UpdateTask_Create(void *);
extern void *Task_Start(void *, void *, s32);
#pragma optimize_for_size on
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void SeasonTeamCell_SetTeam(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, s32);


#pragma dont_inline on

#pragma optimize_for_size off

#pragma optimize_for_size reset

#pragma dont_inline reset

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset


extern void *UpdateTask_Destroy(void *, int);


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


extern void Picture_Load(void *, s32, u32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void Pane_SetRoot(void *, s32);
#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus reset


void *Picture_Create(void *);
void Screen_AttachNode(void *, void *);
void Pane_SetRoot(void *, s32);

extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);

#pragma cplusplus on
extern "C" void *SurfBuilder_Create(s32);
extern "C" int SurfBuilder_Build(void *, s32);

#pragma cplusplus reset


void Math_ClearVec4(f32 *);
void Layout_LoadPoint(void *, s32, s32);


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
void Screen_AttachNode(void *, void *);
void Math_ClearVec4(f32 *);
void Screen_CreatePanel(void);
void Panel_SetOpacity(void *, f32);
void NumberText_SetAlign(void *, s32);
void *NumberText_Create(void *, s32, s32);
void NumberText_SetColor(void *, s32);
s32 Pane_SetPos(void *);
void Pane_SetRoot(void *, s32);
void *Pane_Create(void *);
void Picture_Load(void *, s32, u32);
void *Picture_Create(void *);
void *Memory_New(u32);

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

extern "C" void *OfficeGameWeather_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_15F3F0);
        VObj08 *o;
        o = *(VObj08 **)((char *)arg0 + 0xDC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 0xDC) = 0;
        }
        o = *(VObj08 **)((char *)arg0 + 0xE8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 0xE8) = 0;
        }
        o = *(VObj08 **)((char *)arg0 + 0xF0);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 0xF0) = 0;
        }
        o = *(VObj08 **)((char *)arg0 + 0xEC);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 0xEC) = 0;
        }
        o = *(VObj08 **)((char *)arg0 + 0xE0);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 0xE0) = 0;
        }
        o = *(VObj08 **)((char *)arg0 + 0xE4);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj08 **)((char *)arg0 + 0xE4) = 0;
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
void *SurfBuilder_Create(s32);
void SurfBuilder_AddFromFile(void *, s32, u32);
void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
int SurfBuilder_Build(void *, s32);
void Picture_Load(void *, s32, u32);
void *SeasonTeamCell_New(void *, s32, s32);
void *Picture_Create(void *);
void Layout_LoadPoint(void *, s32, s32);
}
extern "C" s32 OfficeGameWeather_Build(void *self_) {
    u32 num;
    u8 *self = (u8 *)self_;
    B696928 v1;
    num = (*(P696928 **)(self + 0xf4))->x8;
    *(void **)(self + 0xdc) = ((void *(*)(void *, s32))Screen_CreatePanel)(self, 0);
    OfficeGameWeather_GetPanelSize(&v1);
    (*(D696928 **)(self + 0xdc))->f3c(v1.v[0], v1.v[1]);
    Pane_SetRoot(*(void **)(self + 0xdc), 0);
    Panel_SetOpacity(*(void **)(self + 0xdc), 0.75f);
    B696928 v2;
    Math_ClearVec4(v2.v);
    Layout_LoadPoint(&v2, 0x7a, 0x4004f530);
    *(void **)(self + 0xf0) = SurfBuilder_Create(0x40);
    SurfBuilder_AddFromFile(*(void **)(self + 0xf0), 0x7a, 0x4004f700);
    SurfBuilder_AddFromFile(*(void **)(self + 0xf0), 0x7a, 0x4004f870);
    SurfBuilder_AddFromFileAt(*(void **)(self + 0xf0), 0x7a, monthTex696928[(*(P696928 **)(self + 0xf4))->x4], (s16)v2.v[0], (s16)v2.v[1]);
    SurfBuilder_AddFromFile(*(void **)(self + 0xf0), 0x7a, halfDayTex696928[num / 1200]);
    void *p = Memory_New(0x100);
    if (p != 0) p = Picture_Create(p);
    *(void **)(self + 0xec) = p;
    Screen_AttachNode(p, self);
    Pane_SetRoot(*(void **)(self + 0xec), 0);
    {
        s32 x = SurfBuilder_Build(*(void **)(self + 0xf0), 1);
        Picture_Load(*(void **)(self + 0xec), 0x7a, x);
    }
    Layout_LoadPoint(&v2, 0x7a, 0x4004f54c);
    *(void **)(self + 0xe0) = NumberText_Create(self, 2, 0x10);
    NumberText_SetAlign(*(void **)(self + 0xe0), 1);
    Pane_SetRoot(*(void **)(self + 0xe0), 0);
    if (num % 1200 == 0) {
        NumberText_SetValue(*(void **)(self + 0xe0), 0xc, 1, 0);
    } else {
        NumberText_SetValue(*(void **)(self + 0xe0), num % 1200 / 100, 1, 0);
    }
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xe0), &v2);
    NumberText_SetColor(*(void **)(self + 0xe0), 3);
    Layout_LoadPoint(&v2, 0x7a, 0x4004f544);
    *(void **)(self + 0xe4) = NumberText_Create(self, 2, 2);
    NumberText_SetAlign(*(void **)(self + 0xe4), 1);
    Pane_SetRoot(*(void **)(self + 0xe4), 0);
    NumberText_SetValue(*(void **)(self + 0xe4), num % 100, 2, 0);
    ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xe4), &v2);
    NumberText_SetColor(*(void **)(self + 0xe4), 3);
    *(void **)(self + 0xe8) = SeasonTeamCell_New(self, 1, 0);
    Pane_SetRoot(*(void **)(self + 0xe8), 0);
    {
        B696928 v3;
        OfficeGameWeather_GetLogoPosition(&v3);
        ((void (*)(void *, void *))Pane_SetPos)(*(void **)(self + 0xe8), &v3);
    }
    {
        s32 q = (*(P696928 **)(self + 0xf4))->x0;
        s32 on;
        if (q == 0x2c) {
            on = 0;
        } else {
            SeasonTeamCell_SetTeam(*(void **)(self + 0xe8), q, 2, 0);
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
    Layout_LoadPoint(a, 0x7A, 0x4004F534);
    Layout_LoadPoint(b, 0x7A, 0x4004F53C);
    Vec_Subtract(arg0, b, a);
}

void OfficeGameWeather_GetLogoPosition(void *arg0) {
    Math_ClearVec4(arg0);
    Layout_LoadPoint(arg0, 0x7A, 0x4004F540);
}

void* SeasonModeTask_Get(void);
extern void* gSeasonModeTask[];
void *SeasonModeTask_Create(void *);
s32 Season_StartMode(u8 *);
void SeasonModeTask_Close(void);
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

extern void UpdateTask_Create(void *);
extern void *lbl_1_data_15F430[];
void *SeasonModeTask_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15F430);
    *(s32 *)((u8 *)arg0 + 0x3C) = 0;
    return arg0;
}

extern void *UpdateTask_Destroy(void*, int);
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
    extern void Match_SetGameMode(s32);
    extern void Random_SkipSome(void);
    extern void SeasonMatchBonusManager_Create(void);
    extern void SeasonModeTools_Create(void *);
    extern void Season_ConnectMode(void *, void *);
    extern void MatchPlayerRecordCache_Init(void);
    extern void ModeMatch_Get(void);
    extern void ModeMatch_Reset(void);
    extern void EarnedPoints_Clear(void);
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

void SeasonModeTask_Update(u8 *arg0) {
    extern void fn_1_696FDC(void *);
    if (*(s32 *)(arg0 + 0x38) == 1) {
        fn_1_696FDC(arg0);
    }
}


void SeasonModeTask_Release(u8 *arg0) {
    extern void FieldViews_Close(void *);
    extern void SeasonSceneQueue_CloseContext(void);
    extern void SeasonMatchBonusManager_Close(void);
    extern void PostMatchIncome_CloseBreakdown(void);
    extern void MatchPlayerRecordCache_Close(void);
    extern void *TeamGrowth_Get(void);
    extern void TeamGrowth_Free(void);
    extern void *LineupBackup_Get(void);
    extern void LineupBackup_Free(void);
    extern void Season_ClearTeamsPlayed(void);
    extern void ModeMatch_Get(void);
    extern void ModeMatch_Reset(void);
    extern void Draft_Kill(void);
    extern void DraftScoutingText_Close(void);
    extern void RosterPlan_DestroyShared(void);
    extern void SeasonSetup_Close(void);
    extern void SeasonTradeState_Close(void);
    extern void WinterFreeAgents_Free(void);
    extern void DreamDraftMenu_FreeDraft(void);
    extern void Season_FreeManagers(void);
    extern void GameModeParts_Destroy(void);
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
    *(s32 *)(arg0 + 0x3C) = 0;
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
    if (*(void **)(arg0 + 0x3C) != NULL) {
        return *(void **)(arg0 + 0x3C);
    }
    *(void **)(arg0 + 0x3C) = ArrangeExportTask_New();
    return *(void **)(arg0 + 0x3C);
}

#pragma optimize_for_size on
void SeasonModeTask_CloseArrangeExport(void *arg0) {
    if (*(void **)((char *)arg0 + 0x3C) != 0) {
        Task_Kill(*(void **)((char *)arg0 + 0x3C));
    }
    *(void **)((char *)arg0 + 0x3C) = 0;
}
#pragma optimize_for_size reset
s32 SeasonModeTask_GetArrangeExport(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

extern void *SeasonSceneQueue_GetContext(void);
void *SeasonModeTask_GetSceneQueue(void) {
    return SeasonSceneQueue_GetContext();
}

extern void SeasonGameTime_Create(void*);
extern void *lbl_1_data_15F450[];
Unk8003E330* SeasonUserGameTime_Create(void* arg0) {
    register Unk8003E330* result = arg0;
    SeasonGameTime_Create(result);
    result->unk0 = ((u8 *)lbl_1_data_15F450);
    return result;
}

extern void SeasonGameTime_Destroy(void *, int);
extern void Memory_Delete(void *);
s32 SeasonUserGameTime_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        SeasonGameTime_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}


extern void Schedule_GetUserGameTime(void);
extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);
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
