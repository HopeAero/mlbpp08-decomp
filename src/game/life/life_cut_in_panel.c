/* LifeCutInPanel and LifeCutInHolder. Code from 0x457650 to 0x457A1C of ovl_main. */
#include "common.h"
#include "engine/file/files.h"
#include "game/life/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"

typedef void (*MenuCallback)(void);

typedef struct Obj457798 { u8 pad[0x170]; s32 idx; u8 sub[1]; } Obj457798;
extern MenuCallback lbl_1_data_13A020[];
extern void InsertPanel_Create(void *);
void LifeCutInHolder_Init(int *, int);

extern void *InsertPanel_Destroy(void *, s32);

#pragma cplusplus on
struct VObjDel4575E8 { virtual ~VObjDel4575E8(); };

extern "C" void LifeCutInPanel_Build(struct Obj457798 *arg0);
extern "C" void *LifeCutInPanel_Destroy(void *arg0, s32 arg1);
extern "C" void *LifeCutInPanel_New(void *arg0, int arg1, int arg2);
extern "C" void LifeCutInPanel_RequestFiles(void* arg0);
extern "C" void LifeCutInPanel_UpdateDone(void *arg0);
extern "C" void LifeCutInPanel_UpdateOpen(void *arg0);

extern "C" void fn_1_457928(void);
extern "C" void UpdateTask_End_4B1C(void *);
extern "C" void InsertPanel_Update(void *);
extern "C" void InsertPanel_StepNone(void);
extern "C" void InsertPanel_StepEnter(u8 *);
extern "C" void InsertPanel_StepLeave(void);
extern "C" void InsertPanel_LoadFiles(void *, void *);
extern "C" void InsertPanel_FreeFiles(u8 *);
extern "C" void InsertPanel_StartEnter(u8 *);
extern "C" void InsertPanel_StartLeave(u8 *);
extern "C" void InsertPanel_TurnPage(u8 *);
extern "C" int InsertPanel_IsStepDone(void);
extern "C" void fn_1_5E2AC4(void);
extern "C" s32 fn_1_5E2AC8(void);
extern "C" s32 fn_1_5E2AF0(void);
#pragma cplusplus reset

extern s16 *Layout_GetPlace(s32, s32);

void *LifeCutInPanel_Create(void *, int, int);
void *LifeCutInHolder_Destroy(void *, s32);
void *LifeCutInHolder_Access(void *);
void LifeCutIn_Update(void *);
void InsertPanel_SetStepDone(void *, s32);
s32 LifeCutIn_IsOver(void *);

/* 0x178 bytes */
typedef struct LifeCutInPanel {
    /* 000 */ void *vtbl;
    /* 004 */ u8 pad4[0x16C];
    /* 170 */ s32 unk170;
    /* 174 */ void *lifeCutIn;
} LifeCutInPanel;

/* Starts the short animated picture of an MLB Life talk. */
#pragma dont_inline on
void *LifeCutInPanel_Create(void *arg0, int arg1, int arg2) {
    u8 *p = arg0;
    InsertPanel_Create(arg0);
    ((LifeCutInPanel *)p)->vtbl = lbl_1_data_13A020;
    LifeCutInHolder_Init((int *)(&((LifeCutInPanel *)p)->lifeCutIn), 0);
    ((LifeCutInPanel *)p)->unk170 = arg2;
    return arg0;
}

/* Deletes the short animated picture of an MLB Life talk. */
#pragma dont_inline reset
void *LifeCutInPanel_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        LifeCutInHolder_Destroy(&((LifeCutInPanel *)arg0)->lifeCutIn, -1);
        InsertPanel_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

/* Creates the short animated picture of an MLB Life talk. */
void *LifeCutInPanel_New(void *arg0, int arg1, int arg2) {
    void *p = Memory_New(0x178);
    if (p != 0) {
        p = LifeCutInPanel_Create(p, arg1, arg2);
    }
    if (p != 0) {
        Task_Start(p, arg0, -1);
    }
    return p;
}

extern s32 InsertPanel_GetParent(void *);
extern void *LifeCutIn_New(void);
extern void LifeCutInHolder_Set(void *, void *);
extern void LifeCutIn_Start(void *);
extern void LifeCutIn_SetSpeed(void *, s32);
extern void *lbl_1_data_139FA8[];

/* Puts the short animated picture of a talk in its place and starts it. */
void LifeCutInPanel_Build(Obj457798 *arg0) {
    s16 *p;
    InsertPanel_GetParent(arg0);
    LifeCutInHolder_Set(arg0->sub, LifeCutIn_New());
    LifeCutIn_Start(LifeCutInHolder_Access(arg0->sub));
    LifeCutIn_SetSpeed(LifeCutInHolder_Access(arg0->sub), 2);
    p = (void *)Layout_GetPlace(FILE_mylife_event_tutorial, (s32)lbl_1_data_139FA8[arg0->idx]);
    Pane_SetPosXY(LifeCutInHolder_Access(arg0->sub), (f32)p[0], (f32)p[1]);
    InsertPanel_SetStepDone(arg0, 0);
}

/* Moves the short animated picture and says when it is over. */
#pragma opt_common_subs off
void LifeCutInPanel_UpdateOpen(void *arg0) {
    LifeCutIn_Update(LifeCutInHolder_Access(&((LifeCutInPanel *)arg0)->lifeCutIn));
    if (LifeCutIn_IsOver(LifeCutInHolder_Access(&((LifeCutInPanel *)arg0)->lifeCutIn)) != 0) {
        InsertPanel_SetStepDone(arg0, 1);
    }
}

/* Keeps the short animated picture moving once the text can go on. */
#pragma opt_common_subs reset
void LifeCutInPanel_UpdateDone(void *arg0) {
    LifeCutIn_Update(LifeCutInHolder_Access(&((LifeCutInPanel *)arg0)->lifeCutIn));
}

/* Asks for the files of the short animated picture of a talk. */
void LifeCutInPanel_RequestFiles(void* arg0) {
    struct Unk12 { s32 a; s32 b; s32 c; };
    extern s32 lbl_1_rodata_2B140[];
    void InsertPanel_LoadFiles(void *, void *);
    struct Unk12 s = (*(struct Unk12 *)lbl_1_rodata_2B140);
    InsertPanel_LoadFiles(arg0, &s);
}

void fn_1_457928(void) {
}

typedef struct LifeCutInHolder {
    /* 00 */ void *unk0;
} LifeCutInHolder;

/* Sets what the holder of the animated picture keeps. */
void LifeCutInHolder_Init(int* arg0, int arg1) { *(int *)&((LifeCutInHolder *)arg0)->unk0 = arg1; }

#pragma cplusplus on
/* Deletes the animated picture that its holder keeps. */
extern "C" void *LifeCutInHolder_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObjDel4575E8 *p = ((VObjDel4575E8 *)((LifeCutInHolder *)arg0)->unk0);
        if (p != 0) {
            delete p;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

extern "C" void * LifeCutInHolder_Get(void *p);

/* Gives the animated picture that its holder keeps, to use it at once. */
extern "C" void * LifeCutInHolder_Access(void *p) { return LifeCutInHolder_Get(p); }

/* Gives the animated picture that its holder keeps. */
extern "C" void *LifeCutInHolder_Get(void *p) {
    return ((LifeCutInHolder *)p)->unk0;
}

/* Changes the animated picture that a holder keeps and deletes the one before. */
extern "C" void LifeCutInHolder_Set(void *arg0, void *arg1) {
    VObjDel4575E8 *p = ((VObjDel4575E8 *)((LifeCutInHolder *)arg0)->unk0);
    if (p != 0 && p != arg1) {
        delete p;
    }
    ((LifeCutInHolder *)arg0)->unk0 = arg1;
}
#pragma cplusplus reset

extern void UpdateTask_End_4B1C(void *);
typedef struct { f32 x, y; } __attribute__((aligned(16))) Vec45880C;

__declspec(section ".rodata") s32 lbl_1_rodata_2B140[4] = { FILE_mylife_event_tutorial, FILE_mylife_common_circle, 0, 0 };

void InsertPanel_LoadFiles(void *, void *);
void InsertPanel_Update(void *);

void * lbl_1_data_139FA8[30] = {
    (void *)0x4006079c, (void *)0x400607a4, (void *)0x400607a0, (void *)0x400607a8, (void *)0x400607ac,
    (void *)0x400607b0, (void *)0x400607b4, (void *)0x400607b8, (void *)0x400607bc, (void *)0x400607c0,
    (void *)0x400607c4, (void *)0x400607c8, (void *)0x400607cc, (void *)0x400607d0, (void *)0x400607d4,
    (void *)0x400607d8, (void *)0x400607dc, (void *)0x400607e0, (void *)0x400607e4, (void *)0x400607e8,
    (void *)0x400607ec, (void *)0x400607f0, (void *)0x400607f4, (void *)0x400607f8, (void *)0x400607fc,
    (void *)0x40060800, (void *)0x40060808, (void *)0x4006080c, (void *)0x40060810, 0
};

MenuCallback lbl_1_data_13A020[24] = {
    0, 0, (MenuCallback)LifeCutInPanel_Destroy, (MenuCallback)UpdateTask_TryCast, (MenuCallback)UpdateTask_OnMessage,
    (MenuCallback)InsertPanel_Update, (MenuCallback)UpdateTask_End_4B1C, (MenuCallback)LifeCutInPanel_Build,
    (MenuCallback)InsertPanel_IsStepDone, (MenuCallback)fn_1_5E2AC8, (MenuCallback)InsertPanel_StartEnter,
    (MenuCallback)InsertPanel_StartLeave, (MenuCallback)InsertPanel_TurnPage, (MenuCallback)LifeCutInPanel_RequestFiles,
    (MenuCallback)InsertPanel_FreeFiles, (MenuCallback)fn_1_5E2AC4, (MenuCallback)fn_1_5E2AF0,
    (MenuCallback)fn_1_457928, (MenuCallback)InsertPanel_StepNone, (MenuCallback)InsertPanel_StepEnter,
    (MenuCallback)LifeCutInPanel_UpdateOpen, (MenuCallback)LifeCutInPanel_UpdateDone,
    (MenuCallback)InsertPanel_StepLeave, (MenuCallback)InsertPanel_LoadFiles,
};
