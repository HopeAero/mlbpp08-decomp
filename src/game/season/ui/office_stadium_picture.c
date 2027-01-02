/* OfficeStadiumPicture. Code from 0x690F64 to 0x6912CC of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/season/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/roster/pitch_chart.h"
#include "game/season/ui/season_own_part_panel.h"
#include "game/season/day_simulator.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void *OfficeStadiumPicture_Create(void *);
void OfficeStadiumPicture_Draw(void *, void *);
void OfficeStadiumPicture_GetCurrentTierFile(void);
u32 OfficeStadiumPicture_GetStadiumFile(u32);
void *OfficeStadiumPicture_GetTierFile(s32);
void OfficeStadiumPicture_ShowCurrent(void *);
#ifdef __cplusplus
}
#endif
extern void *Window_New(void);
extern void Window_AddPicture(void *, s32, u32, s32, s32);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
typedef void (Obj68A530::*Obj68A530Fn)();
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma dont_inline reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma scheduling off

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline off
#pragma auto_inline on
extern "C" void Window_Clear(void *);

#pragma auto_inline reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma scheduling off

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

s32 Finance_GetBalanceTier(void);
extern const s32 gOfficeTierFiles[];
extern void *lbl_1_data_15F0C0[];
void OfficeStadiumPicture_BuildWindow(O3A *);

extern const u32 gOfficeStadiumFiles[];
u32 data_691160_tbl0[3] = { 0x400000B0, 0x400000B0, 0x400000B0 };
static u32 data_691160_tbl1[37] = {
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0,
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0,
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0,
    0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C0, 0x400000C4, 0x400000C4,
    0x400000C4, 0x400000C4, 0x400000EC, 0x400000EC, 0x400000F0
};
static u32 data_691160_tbl2[4] = { 0x4000014C, 0x40000194, 0x400001DC, 0x40000224 };
static u32 data_691160_unkB0 = 0x40000044;
static u32 data_691160_unkB4 = 0x40000040;
typedef struct Info691160 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} Info691160;
void Window_Clear(void *);
void Window_SetImmediateDraw(void *, s32);
void Window_FlushBatch(void *);
s32 Season_GetTeamStadium(s32);
u32 OfficeStadiumPicture_GetStadiumFile(u32 arg0) {
    u32 i = arg0 - 1;
    return gOfficeStadiumFiles[i];
}

#pragma dont_inline on
void *OfficeStadiumPicture_GetTierFile(s32 arg0) {
    return (void *)gOfficeTierFiles[arg0];
}
#pragma dont_inline reset

void OfficeStadiumPicture_GetCurrentTierFile(void) { OfficeStadiumPicture_GetTierFile(Finance_GetBalanceTier()); }

typedef struct OfficeStadiumPicture {
    /* 0000 */ u8 pad0[0xDC];
    /* 00DC */ void *unkDC;
} OfficeStadiumPicture;
void *OfficeStadiumPicture_Create(void *arg0) {
    Pane_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_15F0C0);
    *(s32 *)((u8 *)&((OfficeStadiumPicture *)arg0)->unkDC) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *OfficeStadiumPicture_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        VObj6905E4 *obj = ((VObj6905E4 *)((OfficeStadiumPicture *)arg0)->unkDC);
        *(void **)arg0 = ((u8 *)lbl_1_data_15F0C0);
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            ((OfficeStadiumPicture *)arg0)->unkDC = 0;
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void *Window_New(void);
void OfficeStadiumPicture_BuildWindow(O3A *);
void OfficeStadiumPicture_BuildWindow(O3A *arg0) {
    arg0->f_dc = Window_New();
    Pane_SetRoot(arg0->f_dc, 0);
}

void OfficeStadiumPicture_ShowCurrent(void *arg0) {
    struct {
        s32 unk0;
        s32 unk4;
        u8 unk8;
        u8 unk9;
        u8 unkA;
        u8 unkB;
    } info;
    info.unk0 = Finance_GetBalanceTier();
    info.unk4 = Season_GetTeamStadium((s32)Season_GetUserTeam());
    info.unk8 = SeasonTrophies_GetDivisionTitles() != 0;
    info.unk9 = SeasonTrophies_GetDivisionSeries() != 0;
    info.unkA = SeasonTrophies_GetPennants() != 0;
    info.unkB = SeasonTrophies_GetWorldSeries() != 0;
    OfficeStadiumPicture_Draw(arg0, &info);
}

void OfficeStadiumPicture_Draw(void *arg0, void *arg1) {
    Info691160 *info = (Info691160 *)arg1;
    u8 *self = (u8 *)arg0;
    s32 idx = info->unk4 - 1;
    Window_Clear(((OfficeStadiumPicture *)self)->unkDC);
    Window_SetImmediateDraw(((OfficeStadiumPicture *)self)->unkDC, 0);
    Pane_SetRoot(((OfficeStadiumPicture *)self)->unkDC, 0);
    Window_AddPicture(((OfficeStadiumPicture *)self)->unkDC, gOfficeStadiumFiles[idx], data_691160_tbl1[idx], FILE_season_main_bg, data_691160_unkB0);
    Window_AddPicture(((OfficeStadiumPicture *)self)->unkDC, (s32)gOfficeTierFiles[info->unk0], data_691160_tbl0[info->unk0], 0, 0);
    if (info->unk8 != 0) {
        Window_AddPicture(((OfficeStadiumPicture *)self)->unkDC, FILE_season_main_bg, data_691160_tbl2[0], FILE_season_main_bg, data_691160_unkB4);
    }
    if (info->unk9 != 0) {
        Window_AddPicture(((OfficeStadiumPicture *)self)->unkDC, FILE_season_main_bg, data_691160_tbl2[1], FILE_season_main_bg, data_691160_unkB4);
    }
    if (info->unkA != 0) {
        Window_AddPicture(((OfficeStadiumPicture *)self)->unkDC, FILE_season_main_bg, data_691160_tbl2[2], FILE_season_main_bg, data_691160_unkB4);
    }
    if (info->unkB != 0) {
        Window_AddPicture(((OfficeStadiumPicture *)self)->unkDC, FILE_season_main_bg, data_691160_tbl2[3], FILE_season_main_bg, data_691160_unkB4);
    }
    Window_FlushBatch(((OfficeStadiumPicture *)self)->unkDC);
}
extern void Pane_Update(void *);
extern void Pane_Draw(void *);
extern void Pane_UpdateMatrix(void *);
const u32 gOfficeStadiumFiles[37] = {
    FILE_season_main_ballpark01, FILE_season_main_ballpark02, FILE_season_main_ballpark03, FILE_season_main_ballpark04,
    FILE_season_main_ballpark05, FILE_season_main_ballpark06, FILE_season_main_ballpark07, FILE_season_main_ballpark08,
    FILE_season_main_ballpark09, FILE_season_main_ballpark10, FILE_season_main_ballpark11, FILE_season_main_ballpark12,
    FILE_season_main_ballpark13, FILE_season_main_ballpark14, FILE_season_main_ballpark15, FILE_season_main_ballpark16,
    FILE_season_main_ballpark17, FILE_season_main_ballpark18, FILE_season_main_ballpark19, FILE_season_main_ballpark20,
    FILE_season_main_ballpark21, FILE_season_main_ballpark22, FILE_season_main_ballpark23, FILE_season_main_ballpark24,
    FILE_season_main_ballpark25, FILE_season_main_ballpark26, FILE_season_main_ballpark27, FILE_season_main_ballpark28,
    FILE_season_main_ballpark29, FILE_season_main_ballpark30, FILE_season_main_ballpark31, FILE_season_main_ballpark32,
    FILE_season_main_ballpark33, FILE_season_main_ballpark34, FILE_season_main_ballpark35, FILE_season_main_ballpark36,
    FILE_season_main_ballpark100
};
const s32 gOfficeTierFiles[3] = { FILE_season_main_bg03, FILE_season_main_bg02, FILE_season_main_bg01 };
void *lbl_1_data_15F0C0[34] = {
    0, 0, (void *)OfficeStadiumPicture_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};

