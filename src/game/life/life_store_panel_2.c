/* Functions from 0x00462A08 to 0x004633E8 of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct VObjDel462A08 { virtual ~VObjDel462A08(); };
struct VObjDel44E4D4 { virtual ~VObjDel44E4D4(); };
#pragma cplusplus reset
#pragma pack(push, 1)
#pragma pack(pop)
extern void TalkPanel_UpdateOpen(void *);
extern void InsertPanel_SetStepDone(void *, s32);
extern void InsertPanel_Update(void);


extern void *lbl_1_data_13AB40[];
extern void TalkPanel_Create(void*);
extern void TalkPanel_Build(void*);
extern void TalkPanel_Destroy(void *, int);
extern void Task_Start(void *, void *, s32);
extern void *Memory_New(u32);
extern void *TalkPanel_GetContent(void *);
extern s16 *Layout_GetPlace(s32, s32);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *SurfBuilder_Create(s32);
extern void *SurfBuilder_Build(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *LifeItemIconHolder_Access(void *);
extern void LifeItemIconHolder_Set(struct VObjDel44E4D4 **, struct VObjDel44E4D4 *);
extern void InsertPanel_LoadFiles(void*, void*);
extern void SeasonTeamCellHolder_Init(void*, int);
extern void ComposedPictureHolder_Init(void*, int);
extern void Picture_Create(void*);
extern void *lbl_1_data_13ABA0[];
typedef struct Unk20_463398 { s32 a; s32 b; s32 c; s32 d; s32 e; } Unk20_463398;
extern Unk20_463398 lbl_1_rodata_2B580;


extern void Memory_Delete(void *);

#pragma dont_inline on

extern void Screen_AttachNode(void *, void *);
extern void Pane_SetRoot(void *, int);
#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline reset

extern void Memory_Delete(void *);


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **, int);
extern "C" void LifeItemIconHolder_Init(int *, int);

#pragma cplusplus reset


void LifeItemIconHolder_Init(int *, int);

extern void TalkPanel_Destroy(void *, int);

extern void *Memory_New(u32);
extern void Task_Start(void *, void *, s32);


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
void ComposedPictureHolder_Destroy(void *, int);
void Picture_Destroy(void *, int);
void Memory_Delete(void *);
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
struct O461614 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(s32); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32);
};
extern "C" {
void ComposedPictureHolder_Set(void *, void *); void *ComposedPictureHolder_Get(void *); void fn_1_71920(void *, void *); }
#define V(o) ((O461614 *)(o))
#pragma cplusplus reset
#pragma dont_inline reset


#pragma opt_common_subs off
#pragma opt_common_subs reset

#pragma opt_common_subs reset


void *LifeItemIconHolder_Access(void *arg0);
void Pane_SetPosXY(void *, f32, f32);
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
extern "C" void Memory_Delete(void *);


#pragma cplusplus reset

#pragma cplusplus on
/* Changes a text that a holder keeps and deletes the one before. */
extern "C" void LabelHolder_Set(VObjDel462A08 **arg0, VObjDel462A08 *arg1) {
    VObjDel462A08 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Sets what the holder of the picture of an article keeps. */
void LifeItemIconHolder_Init(int* arg0, int arg1) { *arg0 = arg1; }

#pragma cplusplus on
/* Deletes the picture of an article that its holder keeps. */
extern "C" void *LifeItemIconHolder_Destroy(VObjDel44E4D4 **arg0, int arg1) {
    if (arg0 != 0) {
        VObjDel44E4D4 *p = *arg0;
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
    return *(void **)arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
/* Changes the picture of an article that a holder keeps and deletes the one before. */
extern "C" void LifeItemIconHolder_Set(VObjDel44E4D4 **arg0, VObjDel44E4D4 *arg1) {
    VObjDel44E4D4 *p = *arg0;
    if (p != 0 && p != arg1) {
        delete p;
    }
    *arg0 = arg1;
}
#pragma cplusplus reset

/* Gives a panel of the talks that shows nothing its starting values. */
void* LifeEmptyPanel_Create(void* arg0, void* arg1, void* arg2) {
    TalkPanel_Create(arg0);
    M2C_FIELD(arg0, u32*, 0) = (u32)((u8 *)lbl_1_data_13AB40);
    return arg0;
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
    SeasonTeamCellHolder_Init((char *)arg0 + 0x1A0, 0);
    ComposedPictureHolder_Init((char *)arg0 + 0x1A4, 0);
    ComposedPictureHolder_Init((char *)arg0 + 0x1A8, 0);
    Picture_Create((char *)arg0 + 0x1B0);
    Picture_Create((char *)arg0 + 0x2B0);
    return arg0;
}
#pragma dont_inline reset

extern void Picture_Destroy(void *, int);
extern void ComposedPictureHolder_Destroy(void *, int);
extern void SeasonTeamCellHolder_Destroy(void *, int);
/* Deletes the panel with the mood of the team and what it holds. */
void *LifeMoodPanel_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        Picture_Destroy((char *)arg0 + 0x2B0, -1);
        Picture_Destroy((char *)arg0 + 0x1B0, -1);
        ComposedPictureHolder_Destroy((char *)arg0 + 0x1A8, -1);
        ComposedPictureHolder_Destroy((char *)arg0 + 0x1A4, -1);
        SeasonTeamCellHolder_Destroy((char *)arg0 + 0x1A0, -1);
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
void *Season_GetMode(void); void *SeasonTeamCellHolder_Access(void *); void SeasonTeamCellHolder_Set(void *, void *); void *ComposedPictureHolder_Get(void *); void ComposedPictureHolder_Set(void *, void *);
void *LifeSeason_GetTeamState(void); s32 Life_GetPlayerId(void); s32 Life_GetOldTeamMood(void); s32 Roster_IsPlayerInMajors(u16); void *SeasonTeamCell_New(void *, s32, s32);
void SeasonTeamCell_SetTeam(void *, void *, s32, s32); void fn_1_71920(void *, void *); void SurfBuilder_AddFromFile(void *, s32, s32);
void LifeMoodPanel_PlaceMark(void *p);
u8 (LifeSeason_GetTeamMood)(void *arg0);
void TalkPanel_Build(void *); void *SurfBuilder_Create(s32); void Screen_AttachNode(void *, void *); void *TalkPanel_GetContent(void *);
void Pane_SetRoot(void *, int); void Picture_SetData(void *, void *); void *SurfBuilder_Build(void *, s32); s16 *Layout_GetPlace(s32, s32); void Pane_SetPosXY(void *, f32, f32);
#pragma fp_contract off
extern void LifeMoodPanel_Build(u8 *self);
extern void LifeMoodPanel_RequestFiles(void *arg0);
extern void LifeMoodPanel_UpdateOpen(u8 *self);
extern void fn_1_457928(void);
extern void UpdateTask_End_4B1C(void);
extern void InsertPanel_StepNone(void);
extern void InsertPanel_StepDone(void);
extern void InsertPanel_FreeFiles(void);
extern void InsertPanel_IsStepDone(void);
extern void fn_1_5E2AC4(void);
extern void TalkPanel_StepEnter(void);
extern void TalkPanel_StepLeave(void);
extern void TalkPanel_StartEnter(void);
extern void TalkPanel_StartLeave(void);
extern void TalkPanel_TurnPage(void);
extern void TalkPanel_HasMorePages(void);
extern void TalkPanel_NeedsAccept(void);
extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);


/* Builds the panel with the mood of the team: logo, line from 0 to 100 and the mark that moves. */
void LifeMoodPanel_Build(u8 *self) {
    s16 *p;
    s32 n;
    s32 r;
    s32 a;
    void *v;
    s32 w;

    TalkPanel_Build(self);
    ComposedPictureHolder_Set(self + 0x1A4, SurfBuilder_Create(0x40));
    Screen_AttachNode(self + 0x1B0, TalkPanel_GetContent(self));
    Pane_SetRoot(self + 0x1B0, 0);
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(self + 0x1A4), 0x1118, 0x4000011C);
    Picture_SetData(self + 0x1B0, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x1A4), 1));
    p = Layout_GetPlace(0x10AD, 0x40000050);
    Pane_SetPosXY(self + 0x1B0, p[0], p[1]);
    ComposedPictureHolder_Set(self + 0x1A8, SurfBuilder_Create(0x40));
    Screen_AttachNode(self + 0x2B0, self + 0x1B0);
    Pane_SetRoot(self + 0x2B0, 0);
    SurfBuilder_AddFromFile(ComposedPictureHolder_Get(self + 0x1A8), 0x1118, 0x40000188);
    Picture_SetData(self + 0x2B0, SurfBuilder_Build(ComposedPictureHolder_Get(self + 0x1A8), 1));
    SeasonTeamCellHolder_Set(self + 0x1A0, SeasonTeamCell_New(self + 0x2B0, 0, 0));
    Pane_SetRoot(SeasonTeamCellHolder_Access(self + 0x1A0), 0);
    p = Layout_GetPlace(0x1118, 0x40000050);
    Pane_SetPosXY(SeasonTeamCellHolder_Access(self + 0x1A0), p[0], p[1]);
    v = Season_GetMode();
    n = ((V462E3C *)v)->v28();
    SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(self + 0x1A0), (void *)n, 2, 0);
    if (Roster_IsPlayerInMajors((u16)Life_GetPlayerId())) {
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(self + 0x1A0), (void *)n, 2, 0);
    } else {
        SeasonTeamCell_SetTeam(SeasonTeamCellHolder_Access(self + 0x1A0), (void *)n, 2, 1);
    }
    p = Layout_GetPlace(0x1118, 0x40000054);
    fn_1_71920(self + 0x3B4, p);
    a = p[0];
    p = Layout_GetPlace(0x1118, 0x40000058);
    fn_1_71920(self + 0x3B0, p);
    *(f32 *)(self + 0x3C0) = (p[0] - a) / 100.0f;
    w = (s32)LifeSeason_GetTeamState();
    *(s32 *)(self + 0x3CC) = (u8)Life_GetOldTeamMood();
    r = (u8)LifeSeason_GetTeamMood((void *)w);
    *(s32 *)(self + 0x3D0) = r;
    *(s16 *)(self + 0x3BC) = *(s16 *)(self + 0x3B4) + r * *(f32 *)(self + 0x3C0);
    *(s16 *)(self + 0x3BA) = *(s16 *)(self + 0x3B6);
    *(s16 *)(self + 0x3B8) = *(s16 *)(self + 0x3B4) + *(s32 *)(self + 0x3CC) * *(f32 *)(self + 0x3C0);
    *(f32 *)(self + 0x3C4) = (*(s16 *)(self + 0x3BC) - *(s16 *)(self + 0x3B8)) / 120.0f;
    *(f32 *)(self + 0x3C8) = *(s16 *)(self + 0x3B8);
    LifeMoodPanel_PlaceMark(self);
    *(s32 *)(self + 0x19C) = 1;
    if (*(s32 *)(self + 0x3CC) == *(s32 *)(self + 0x3D0)) *(s32 *)(self + 0x19C) = 2;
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
    *(s16 *)(arg0 + 0x3B8) = (s16)*(f32 *)(arg0 + 0x3C8);
    Pane_SetPosXY(arg0 + 0x2B0, (f32)*(s16 *)(arg0 + 0x3B8), (f32)*(s16 *)(arg0 + 0x3BA));
}
void LifeMoodPanel_PlaceMark(void *p);
void InsertPanel_SetStepDone(void *, s32);
void TalkPanel_UpdateOpen(void *);
#pragma opt_optimizecontrolflow off
#pragma dont_inline on
/* Moves the mark from the old mood of the team to the new one. */
void LifeMoodPanel_UpdateOpen(u8 *self) {
    TalkPanel_UpdateOpen(self);
    InsertPanel_SetStepDone(self, 0);
    if (*(s32 *)(self + 0x19C) == 1) goto c1;
    if (*(s32 *)(self + 0x19C) == 2) goto c2;
    return;
c1:
    *(f32 *)(self + 0x3C8) += *(f32 *)(self + 0x3C4);
    if (*(s32 *)(self + 0x3CC) < *(s32 *)(self + 0x3D0)) {
        if (*(f32 *)(self + 0x3C8) >= (f32)*(s16 *)(self + 0x3BC)) {
            *(s32 *)(self + 0x19C) = 2;
            *(f32 *)(self + 0x3C8) = *(s16 *)(self + 0x3BC);
        }
    } else {
        if (*(f32 *)(self + 0x3C8) <= (f32)*(s16 *)(self + 0x3BC)) {
            *(s32 *)(self + 0x19C) = 2;
            *(f32 *)(self + 0x3C8) = *(s16 *)(self + 0x3BC);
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
void fn_1_71920(void *, void *);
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
__declspec(section ".rodata") Unk20_463398 lbl_1_rodata_2B580 = { 0x687, 0xbdd, 0x1036, 0x1118, 0 };
