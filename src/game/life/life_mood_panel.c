/* LifeMoodPanel, LifeItemIconHolder and LifeEmptyPanel. Code from 0x462A08 to 0x4633E8 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/2d/types.h"
#include "game/life/label_holder_data.h"
#include "engine/file/files.h"
#include "game/types.h"
#include "game/life/types.h"
#include "game/screen.h"
#include "engine/file/surf_builder.h"
#include "engine/2d/update_task.h"
#include "engine/2d/picture.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "game/arrange/pitcher_select_menu.h"
#include "game/life/life_birth_date_picker.h"
#include "game/life/life_career.h"
#include "game/life/life_day_plan.h"
#include "game/life/life_practice_menu_list.h"
#include "game/life/life_stat_readers.h"
#include "game/life/life_talk_stage.h"
#include "game/roster/player_card.h"
#include "game/season/draft_prospects.h"
#include "game/season/ui/retired_players_panel.h"
#include "game/league/league_flow.h"
#include "game/match/hud/zone_grid.h"
#include "game/season/ui/season_team_cell.h"

/* 0x19C bytes */
typedef struct LifeEmptyPanel {
    /* 000 */ u32 unk0;
    /* 004 */ u8 pad4[0x198];
} LifeEmptyPanel;

/* 0x3E0 bytes */
typedef struct LifeMoodPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x198];
    /* 19C */ s32 unk19C;
    /* 1A0 */ void *seasonTeamCell;
    /* 1A4 */ void *composedPicture1A4;
    /* 1A8 */ void *composedPicture1A8;
    /* 1AC */ u8 pad1AC[0x4];
    /* 1B0 */ Picture picture1B0;
    /* 2A4 */ u8 pad2A4[0xC];
    /* 2B0 */ Picture picture2B0;
    /* 3A4 */ u8 pad3A4[0xC];
    /* 3B0 */ u8 obj3B0[4];
    /* 3B4 */ s16 unk3B4;
    /* 3B6 */ s16 unk3B6;
    /* 3B8 */ s16 unk3B8;
    /* 3BA */ s16 unk3BA;
    /* 3BC */ s16 unk3BC;
    /* 3C0 */ f32 unk3C0;
    /* 3C4 */ f32 unk3C4;
    /* 3C8 */ f32 unk3C8;
    /* 3CC */ s32 oldTeamMood;
    /* 3D0 */ s32 unk3D0;
    /* 3D4 */ u8 pad3D4[0xC];
} LifeMoodPanel;

#pragma pack(push, 1)
#pragma pack(pop)
extern void InsertPanel_SetStepDone(void *, s32);

extern void *lbl_1_data_13AB40[];
extern void TalkPanel_Create(void*);
extern void *LifeItemIconHolder_Access(void *);
extern void LifeItemIconHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
extern void InsertPanel_LoadFiles(void*, void*);
extern void *lbl_1_data_13ABA0[];
typedef struct Unk20_463398 { s32 a; s32 b; s32 c; s32 d; s32 e; } Unk20_463398;
extern Unk20_463398 lbl_1_rodata_2B580;

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void LifeItemIconHolder_Init(int *, int);

#pragma cplusplus reset

void LifeItemIconHolder_Init(int *, int);

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma opt_common_subs off
extern "C" {
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset

#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset

#pragma cplusplus on
extern "C" void LabelHolder_Set(VObjDel462A08 **arg0, VObjDel462A08 *arg1);
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on
extern "C" {
 void *ComposedPictureHolder_Get(void *);  }
#define V(o) ((O461614 *)(o))
#pragma cplusplus reset
#pragma dont_inline reset

#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma opt_common_subs reset

void *LifeItemIconHolder_Access(void *arg0);
#pragma dont_inline on
#pragma opt_loop_invariants off
#pragma dont_inline reset
#pragma opt_loop_invariants reset

#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
/* Changes a text that a holder keeps and deletes the one before. */
extern "C" void LabelHolder_Set(VObjDel462A08 **arg0, VObjDel462A08 *arg1) {
    VObjDel462A08 *p = ((VObjDel462A08 *)((LabelHolder *)arg0)->unk0);
    if (p != 0 && p != arg1) {
        delete p;
    }
    ((LabelHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

typedef struct LifeItemIconHolder {
    /* 00 */ void *unk0;
} LifeItemIconHolder;

/* Sets what the holder of the picture of an article keeps. */
void LifeItemIconHolder_Init(int* arg0, int arg1) { *(int *)&((LifeItemIconHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the picture of an article that its holder keeps. */
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((LifeItemIconHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeItemIconHolder_Get(void *arg0);
/* Gives the picture of an article that its holder keeps, to use it at once. */
extern "C" void * LifeItemIconHolder_Access(void *arg0) { return LifeItemIconHolder_Get(arg0); }
/* Gives the picture of an article that its holder keeps. */
extern "C" void *LifeItemIconHolder_Get(void *arg0) {
    while (0) {
    }
    return ((LifeItemIconHolder *)arg0)->unk0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the picture of an article that a holder keeps and deletes the one before. */
extern "C" void LifeItemIconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = ((VObjDel44E4D4 *)((LifeItemIconHolder *)arg0)->unk0);
    if (p != 0 && p != arg1) {
        delete p;
    }
    ((LifeItemIconHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

/* Gives a panel of the talks that shows nothing its starting values. */
void* LifeEmptyPanel_Create(LifeEmptyPanel *self, void* arg1, void* arg2) {
    TalkPanel_Create(((void*)self));
    self->unk0 = (u32)((u8 *)lbl_1_data_13AB40);
    return ((void*)self);
}

/* Deletes a panel of the talks that shows nothing and what it holds. */
s32 LifeEmptyPanel_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkPanel_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma dont_inline on
/* Creates a panel of the talks that shows nothing. */
void *LifeEmptyPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x19C);
    if (p != 0) {
        p = LifeEmptyPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma dont_inline reset
/* Prepares a panel of the talks that shows nothing of its own. */
void LifeEmptyPanel_Build(void *arg0) {
    TalkPanel_Build(arg0);
}

/* Asks for no files, since this panel shows nothing. */
void LifeEmptyPanel_RequestFiles(void *arg0) {
    s32 sp8 = 0;
    InsertPanel_LoadFiles(arg0, &sp8);
}

#pragma dont_inline on
/* Gives the panel with the mood of the team its starting values. */
void *LifeMoodPanel_Create(void *arg0, void *arg1, void *arg2) {
    TalkPanel_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_13ABA0);
    SeasonTeamCellHolder_Init(&((LifeMoodPanel *)arg0)->seasonTeamCell, 0);
    ComposedPictureHolder_Init(&((LifeMoodPanel *)arg0)->composedPicture1A4, 0);
    ComposedPictureHolder_Init(&((LifeMoodPanel *)arg0)->composedPicture1A8, 0);
    Picture_Create(&((LifeMoodPanel *)arg0)->picture1B0);
    Picture_Create(&((LifeMoodPanel *)arg0)->picture2B0);
    return arg0;
}
#pragma dont_inline reset

extern void *SeasonTeamCellHolder_Destroy(void *, s32);
/* Deletes the panel with the mood of the team and what it holds. */
void *LifeMoodPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy(&((LifeMoodPanel *)arg0)->picture2B0, -1);
        Picture_Destroy(&((LifeMoodPanel *)arg0)->picture1B0, -1);
        ComposedPictureHolder_Destroy(&((LifeMoodPanel *)arg0)->composedPicture1A8, -1);
        ComposedPictureHolder_Destroy(&((LifeMoodPanel *)arg0)->composedPicture1A4, -1);
        SeasonTeamCellHolder_Destroy(&((LifeMoodPanel *)arg0)->seasonTeamCell, -1);
        TalkPanel_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Creates the panel with the mood of the team. */
void *LifeMoodPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x3E0);
    if (p != 0) {
        p = LifeMoodPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}
#pragma cplusplus on
class V462E3C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual s32 v28();
};
extern "C" {
   s32 Roster_IsPlayerInMajors(void *); 
void LifeMoodPanel_PlaceMark(void *p);
u8 (LifeSeason_GetTeamMood)(void *arg0);
#pragma fp_contract off
extern void LifeMoodPanel_Build(u8 *self);
extern void LifeMoodPanel_RequestFiles(void *arg0);
extern void LifeMoodPanel_UpdateOpen(u8 *self);
extern void TalkPanel_StepEnter(void *);
extern void TalkPanel_TurnPage(void *);

/* Builds the panel with the mood of the team: logo, line from 0 to 100 and the mark that moves. */
void LifeMoodPanel_Build(u8 *self) {
    s16 *p;
    s32 n;
    s32 r;
    s32 a;
    void *v;
    s32 w;

    TalkPanel_Build(self);
    ComposedPictureHolder_Set(&((LifeMoodPanel *)self)->composedPicture1A4, SurfBuilder_Create(0x40));
    Screen_AttachNode(&((LifeMoodPanel *)self)->picture1B0, TalkPanel_GetContent(self));
    Pane_SetRoot(self + OFFSET_OF(LifeMoodPanel, picture1B0), 0);
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(self + OFFSET_OF(LifeMoodPanel, composedPicture1A4)), FILE_mylife_event_mood, 0x4000011C);
    Picture_SetData(self + OFFSET_OF(LifeMoodPanel, picture1B0), SurfBuilder_Build(ComposedPictureHolder_Get(self + OFFSET_OF(LifeMoodPanel, composedPicture1A4)), 1));
    p = Layout_GetPlace(FILE_mylife_disp_event, 0x40000050);
    Pane_SetPosXY(self + OFFSET_OF(LifeMoodPanel, picture1B0), p[0], p[1]);
    ComposedPictureHolder_Set(&((LifeMoodPanel *)self)->composedPicture1A8, SurfBuilder_Create(0x40));
    Screen_AttachNode(&((LifeMoodPanel *)self)->picture2B0, self + OFFSET_OF(LifeMoodPanel, picture1B0));
    Pane_SetRoot(self + OFFSET_OF(LifeMoodPanel, picture2B0), 0);
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(self + OFFSET_OF(LifeMoodPanel, composedPicture1A8)), FILE_mylife_event_mood, 0x40000188);
    Picture_SetData(self + OFFSET_OF(LifeMoodPanel, picture2B0), SurfBuilder_Build(ComposedPictureHolder_Get(self + OFFSET_OF(LifeMoodPanel, composedPicture1A8)), 1));
    SeasonTeamCellHolder_Set(&((LifeMoodPanel *)self)->seasonTeamCell, SeasonTeamCell_New(self + OFFSET_OF(LifeMoodPanel, picture2B0), 0, 0));
    Pane_SetRoot(SeasonTeamCellHolder_Access(self + OFFSET_OF(LifeMoodPanel, seasonTeamCell)), 0);
    p = Layout_GetPlace(FILE_mylife_event_mood, 0x40000050);
    Pane_SetPosXY(SeasonTeamCellHolder_Access(self + OFFSET_OF(LifeMoodPanel, seasonTeamCell)), p[0], p[1]);
    v = Season_GetMode();
    n = ((V462E3C *)v)->v28();
    SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(self + OFFSET_OF(LifeMoodPanel, seasonTeamCell)), (s32)n, 2, 0);
    if (Roster_IsPlayerInMajors((void *)((u16)Life_GetPlayerId()))) {
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(self + OFFSET_OF(LifeMoodPanel, seasonTeamCell)), (s32)n, 2, 0);
    } else {
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(self + OFFSET_OF(LifeMoodPanel, seasonTeamCell)), (s32)n, 2, 1);
    }
    p = Layout_GetPlace(FILE_mylife_event_mood, 0x40000054);
    fn_1_71920(self + OFFSET_OF(LifeMoodPanel, unk3B4), p);
    a = p[0];
    p = Layout_GetPlace(FILE_mylife_event_mood, 0x40000058);
    fn_1_71920(((LifeMoodPanel *)self)->obj3B0, p);
    ((LifeMoodPanel *)self)->unk3C0 = (p[0] - a) / 100.0f;
    w = (s32)LifeSeason_GetTeamState();
    ((LifeMoodPanel *)self)->oldTeamMood = (u8)Life_GetOldTeamMood();
    r = (u8)LifeSeason_GetTeamMood((void *)w);
    ((LifeMoodPanel *)self)->unk3D0 = r;
    ((LifeMoodPanel *)self)->unk3BC = ((LifeMoodPanel *)self)->unk3B4 + r * ((LifeMoodPanel *)self)->unk3C0;
    ((LifeMoodPanel *)self)->unk3BA = ((LifeMoodPanel *)self)->unk3B6;
    ((LifeMoodPanel *)self)->unk3B8 = ((LifeMoodPanel *)self)->unk3B4 + ((LifeMoodPanel *)self)->oldTeamMood * ((LifeMoodPanel *)self)->unk3C0;
    ((LifeMoodPanel *)self)->unk3C4 = (((LifeMoodPanel *)self)->unk3BC - ((LifeMoodPanel *)self)->unk3B8) / 120.0f;
    ((LifeMoodPanel *)self)->unk3C8 = ((LifeMoodPanel *)self)->unk3B8;
    LifeMoodPanel_PlaceMark(self);
    ((LifeMoodPanel *)self)->unk19C = 1;
    if (((LifeMoodPanel *)self)->oldTeamMood == ((LifeMoodPanel *)self)->unk3D0) ((LifeMoodPanel *)self)->unk19C = 2;
}
}
#pragma cplusplus reset
#pragma fp_contract reset

/* Tells the mood of the MLB Life player's team, 0 to 100. */
u8 LifeSeason_GetTeamMood(void *arg0) {
    return *((u8 *)arg0 + 0x14);
}

/* Puts the mark at the present mood of the team. */
void LifeMoodPanel_PlaceMark(void *p) {
    u8 *arg0 = (u8 *)p;
    ((LifeMoodPanel *)arg0)->unk3B8 = (s16)((LifeMoodPanel *)arg0)->unk3C8;
    Pane_SetPosXY(&((LifeMoodPanel *)arg0)->picture2B0, (f32)((LifeMoodPanel *)arg0)->unk3B8, (f32)((LifeMoodPanel *)arg0)->unk3BA);
}
void LifeMoodPanel_PlaceMark(void *p);
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
/* Moves the mark from the old mood of the team to the new one. */
void LifeMoodPanel_UpdateOpen(u8 *self) {
    TalkPanel_UpdateOpen(self);
    InsertPanel_SetStepDone(self, 0);
    if (((LifeMoodPanel *)self)->unk19C == 1) goto c1;
    if (((LifeMoodPanel *)self)->unk19C == 2) goto c2;
    return;
c1:
    ((LifeMoodPanel *)self)->unk3C8 += ((LifeMoodPanel *)self)->unk3C4;
    if (((LifeMoodPanel *)self)->oldTeamMood < ((LifeMoodPanel *)self)->unk3D0) {
        if (((LifeMoodPanel *)self)->unk3C8 >= (f32)((LifeMoodPanel *)self)->unk3BC) {
            ((LifeMoodPanel *)self)->unk19C = 2;
            ((LifeMoodPanel *)self)->unk3C8 = ((LifeMoodPanel *)self)->unk3BC;
        }
    } else {
        if (((LifeMoodPanel *)self)->unk3C8 <= (f32)((LifeMoodPanel *)self)->unk3BC) {
            ((LifeMoodPanel *)self)->unk19C = 2;
            ((LifeMoodPanel *)self)->unk3C8 = ((LifeMoodPanel *)self)->unk3BC;
        }
    }
    LifeMoodPanel_PlaceMark(self);
    return;
c2:
    InsertPanel_SetStepDone(self, 1);
}
#pragma dont_inline reset
#pragma opt_optimizecontrolflow reset

/* Asks for the files the panel with the mood of the team needs. */
void LifeMoodPanel_RequestFiles(void *arg0) {
    Unk20_463398 s = lbl_1_rodata_2B580;
    InsertPanel_LoadFiles(arg0, &s);
}

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on
extern "C" {
}
#pragma dont_inline off
#pragma auto_inline off
#pragma inline_depth(1)
#pragma dont_inline reset
#pragma cplusplus reset

void *lbl_1_data_13AB40[24] = {
    0, 0, (void *)LifeEmptyPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeEmptyPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)LifeEmptyPanel_RequestFiles, (void *)InsertPanel_FreeFiles,
    (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter,
    (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
void *lbl_1_data_13ABA0[24] = {
    0, 0, (void *)LifeMoodPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeMoodPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)LifeMoodPanel_RequestFiles, (void *)InsertPanel_FreeFiles,
    (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter,
    (void *)LifeMoodPanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};
__declspec(section ".rodata") Unk20_463398 lbl_1_rodata_2B580 = {
    FILE_env_team_logo, FILE_env_team_logo_bg, FILE_env_team_logo_aaa, FILE_mylife_event_mood, 0 };
