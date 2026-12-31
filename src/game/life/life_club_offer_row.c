/* Functions from 0x00477F8C to 0x0047E348 of ovl_main, found by decomp-toolkit. */
#include "common.h"


extern void Memory_Delete(void *);
extern void *lbl_1_data_13B018[24];
extern void TalkPanel_Create(void*);
extern void Pane_SetRoot(void *, s32);
extern void TalkPanel_Build(void *);
extern void *TalkPanel_GetContent(void *);
extern int TalkPanel_GetKind(void *);
extern void Pane_SetPosXY(void *, f32, f32);
extern void *Memory_New(int);
extern void Task_Start(void *, void *, int);
extern void TalkPanel_Destroy(void *, int);

typedef struct Unk16_47C82C { s32 a; s32 b; s32 c; s32 d; } Unk16_47C82C;
extern Unk16_47C82C lbl_1_rodata_2C0F8;
extern void InsertPanel_LoadFiles(void *, void *);
extern void Screen_AttachNode(void *, void *);
extern void Picture_Load(void *, s32, s32);


extern void *Life_GetPlayerRecord(void);
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

void PackedPlayer_GetMainPosition(void);

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

typedef struct { s32 v[7]; } Msg47C534;
const Msg47C534 lbl_1_rodata_2C0C8 = { { 2, 0xb, 0, 0, 0, 0, 0 } };

/* Shows the part of the home screen the talk is explaining: the plan of the day, the row of options, a button or
   the player's numbers. */
void LifeTourPanel_Build(u8 *self) {
    extern void *LifeDayPlan_New(void *);
    extern void LifeDayPlanHolder_Set(void *, void *);
    extern void Travel_GetPlace(void);
    extern s32 LifeDayPlan_GetCityPicture(void);
    extern void *LifeDayPlanHolder_Get(void *);
    extern void LifeDayPlan_SetPlan(void *, Msg47C534);
    extern void *LifeCommandBar_New(void *, void *);
    extern void LifeCommandBarHolder_Set(void *, void *);
    extern void *LifeCommandBarHolder_Get(void *);
    extern void LifeCommandBar_FillMain(void *, s32);
    extern void LifeCommandBar_SetMarkVisible(void *, s32);
    extern void LifeCommandBar_Draw(void *);
    extern s16 *Layout_GetPlace(s32, s32);
    s16 *p;
    Msg47C534 msg;
    TalkPanel_Build(self);
    switch (TalkPanel_GetKind(self)) {
    case 0:
        LifeDayPlanHolder_Set(self + 0x19c, LifeDayPlan_New(TalkPanel_GetContent(self)));
        msg = lbl_1_rodata_2C0C8;
        Travel_GetPlace();
        msg.v[6] = LifeDayPlan_GetCityPicture();
        LifeDayPlan_SetPlan(LifeDayPlanHolder_Get(self + 0x19c), msg);
        Pane_SetPosXY(LifeDayPlanHolder_Get(self + 0x19c), 351.0f, 92.0f);
        break;
    case 1:
        LifeCommandBarHolder_Set(self + 0x1a0, LifeCommandBar_New(TalkPanel_GetContent(self), self));
        LifeCommandBar_FillMain(LifeCommandBarHolder_Get(self + 0x1a0), 2);
        p = Layout_GetPlace(0x10f9, 0x40060790);
        Pane_SetPosXY(LifeCommandBarHolder_Get(self + 0x1a0), (f32)p[0], (f32)p[1]);
        LifeCommandBar_SetMarkVisible(LifeCommandBarHolder_Get(self + 0x1a0), 0);
        LifeCommandBar_Draw(LifeCommandBarHolder_Get(self + 0x1a0));
        break;
    case 2:
        Screen_AttachNode(self + 0x1b0, TalkPanel_GetContent(self));
        Pane_SetRoot(self + 0x1b0, 0);
        Picture_Load(self + 0x1b0, 0x10f9, 0x400000bc);
        p = Layout_GetPlace(0x10f9, 0x40060798);
        Pane_SetPosXY(self + 0x1b0, (f32)p[0], (f32)p[1]);
        break;
    case 3:
        Screen_AttachNode(self + 0x1b0, TalkPanel_GetContent(self));
        Pane_SetRoot(self + 0x1b0, 0);
        if (((u8 (*)(void *))PackedPlayer_GetMainPosition)(Life_GetPlayerRecord()) == 1) Picture_Load(self + 0x1b0, 0x10f9, 0x400204c0);
        else Picture_Load(self + 0x1b0, 0x10f9, 0x40020478);
        p = Layout_GetPlace(0x10f9, 0x40060814);
        Pane_SetPosXY(self + 0x1b0, (f32)p[0], (f32)p[1]);
        break;
    }
}


/* Asks for the files the panel that shows a part of the home screen while the game explains it needs. */
void LifeTourPanel_RequestFiles(void *arg0) {
    Unk16_47C82C s = lbl_1_rodata_2C0F8;
    InsertPanel_LoadFiles(arg0, &s);
}
__declspec(section ".rodata") Unk16_47C82C lbl_1_rodata_2C0F8 = { 4250, 4327, 4345, 0 };

/* Gives a panel of the talks that leaves its place empty its starting values. */
u32* LifeBlankPanel_Create(u32* arg0) {
    u32 table = (u32)lbl_1_data_13B018;
    TalkPanel_Create(arg0);
    *arg0 = table;
    return arg0;
}

extern void TalkPanel_Destroy(void *, int);
extern void Memory_Delete(void *);
/* Deletes a panel of the talks that leaves its place empty and what it holds. */
s32 LifeBlankPanel_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        TalkPanel_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

/* Creates a panel of the talks that leaves its place empty. */
void *LifeBlankPanel_New(void *arg0, void *arg1, void *arg2) {
    void *p = Memory_New(0x19C);
    if (p != 0) {
        p = ((void *(*)(void *, void *, void *))LifeBlankPanel_Create)(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern void TalkPanel_Build(void *);
/* Prepares a panel of the talks that leaves its place empty. */
void LifeBlankPanel_Build(void *arg0) {
    TalkPanel_Build(arg0);
}

/* Asks for no files, since this panel leaves its place empty. */
void LifeBlankPanel_RequestFiles(void *arg0) {
    extern void InsertPanel_LoadFiles();
    s32 sp8 = 0;
    InsertPanel_LoadFiles(arg0, &sp8);
}

#pragma cplusplus on
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern "C" void InsertPanel_Update(void);
extern "C" void UpdateTask_End_4B1C(void);
extern "C" void InsertPanel_IsStepDone(void);
extern "C" void TalkPanel_HasMorePages(void);
extern "C" void TalkPanel_StartEnter(void);
extern "C" void TalkPanel_StartLeave(void);
extern "C" void TalkPanel_TurnPage(void);
extern "C" void InsertPanel_FreeFiles(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" void TalkPanel_NeedsAccept(void);
extern "C" void fn_1_457928(void);
extern "C" void InsertPanel_StepNone(void);
extern "C" void TalkPanel_StepEnter(void);
extern "C" void TalkPanel_UpdateOpen(void);
extern "C" void InsertPanel_StepDone(void);
extern "C" void TalkPanel_StepLeave(void);
void *lbl_1_data_13B018[24] = {
    0, 0, (void *)LifeBlankPanel_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)InsertPanel_Update,
    (void *)UpdateTask_End_4B1C, (void *)LifeBlankPanel_Build, (void *)InsertPanel_IsStepDone, (void *)TalkPanel_HasMorePages, (void *)TalkPanel_StartEnter,
    (void *)TalkPanel_StartLeave, (void *)TalkPanel_TurnPage, (void *)LifeBlankPanel_RequestFiles, (void *)InsertPanel_FreeFiles,
    (void *)fn_1_5E2AC4, (void *)TalkPanel_NeedsAccept, (void *)fn_1_457928, (void *)InsertPanel_StepNone, (void *)TalkPanel_StepEnter,
    (void *)TalkPanel_UpdateOpen, (void *)InsertPanel_StepDone, (void *)TalkPanel_StepLeave, (void *)InsertPanel_LoadFiles
};


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth(8)
#pragma cplusplus on
#pragma ppc_iro_level 0
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma inline_depth(smart)
#pragma auto_inline reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma cplusplus reset
#pragma fp_contract off
void Pane_SetPosXY(void *, f32, f32);
#pragma opt_propagation off


#pragma opt_propagation reset
#pragma fp_contract reset


extern void Pane_SetRoot(void *, s32);
#pragma cplusplus on


