/* Functions from 0x0005791C to 0x00063E10 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern void *Memory_NewInHeap(s32, s32);
extern void UpdateTask_Create(void *);
extern s32 FileData_LoadPalette(s32, s32);
extern void *ButtonIcon_GetKindData(u32);
struct L5D0D0_Node;
extern void Memory_Delete(void *);
#pragma cplusplus on
class V5FEB0 {
public:
    u8 pad0[0x38];
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};
class L61830_Dev { public: s32 unk0; u8 pad4[8]; u8 unkC; };
class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
extern "C" void SaveStep_DeleteNext(void *);
struct Pad60C3C { s32 unk0; struct Node60C3C *next; s32 unk8; };
struct Node60C3C : Pad60C3C { virtual ~Node60C3C(); };
class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};
class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};
extern "C" void *lbl_1_data_6B68[3];
#pragma cplusplus reset
extern u8 lbl_1_bss_7328[];
extern void *lbl_1_data_6B78[];
extern void SaveWindow_Create(void *);

#pragma cplusplus on
class V5829C {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual s32 vf38(); virtual void vf3C(); virtual void vf40(); virtual void vf44();
    virtual void vf48(); virtual void vf4C(); virtual void vf50(); virtual void vf54();
    virtual void vf58(); virtual void vf5C(); virtual void vf60(); virtual void vf64();
    virtual void vf68(); virtual void vf6C(); virtual void vf70(); virtual void vf74();
    virtual void vf78(); virtual void vf7C(); virtual void vf80(); virtual void vf84();
    virtual void vf88(); virtual void vf8C(); virtual void vf90(); virtual void vf94();
    virtual void vf98(); virtual void vf9C(); virtual void vfA0(); virtual void vfA4();
    virtual void vfA8(); virtual void vfAC(); virtual void vfB0(); virtual void vfB4();
    virtual s32 vfB8(s32); virtual s32 vfBC(); virtual void vfC0(s32, s32);
};

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

extern u8 *Arrange_GetEditedSlot(void);

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on

extern "C" u8 *Arrange_GetEditedSlot(void);

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct { u8 pad[0xE4]; } E_5A404;
#pragma use_lmw_stmw on
static inline u8 *Get_5A404(s32 i) {
    return (u8 *)&((E_5A404 *)Arrange_GetEditedSlot())[i];
}

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

static inline void SetFrame_5A84C(u8 *arg0, s32 arg1) {
    u8 *p;
    if (arg0[0x1E4] != (u32)arg1) {
        p = (u8 *)ButtonIcon_GetKindData(*(u32 *)(arg0 + 0x1E0));
        if ((u32)arg1 < p[4]) {
            arg0[0x1E4] = arg1;
            *(s32 *)(arg0 + 0x1F8) = FileData_LoadPalette(*(s32 *)p, ((s32 *)(p + 0xC))[(u8)arg1]);
        }
    }
}

#pragma cplusplus reset

#pragma scheduling on

#pragma use_lmw_stmw on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

extern void UpdateTask_Destroy(void *, s32);
#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset

typedef struct L5D0D0_Node L5D0D0_Node;
typedef struct L5D0D0_NodeVT {
    void *unk0;
    void *unk4;
    void (*unk8)(L5D0D0_Node *, int);
} L5D0D0_NodeVT;
struct L5D0D0_Node {
    L5D0D0_NodeVT *vt;
    L5D0D0_Node *unk4;
    L5D0D0_Node *unk8;
};
static inline void L5D0D0_Delete(L5D0D0_Node *node) {
    if (node != 0) {
        node->vt->unk8(node, 1);
    }
}
#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on

#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on

#pragma scheduling on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus on
#pragma push
#pragma ppc_iro_level 0

#pragma pop
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on
#pragma function_align 4

#pragma function_align reset
#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling on

#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma scheduling on

#pragma scheduling reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

static inline void fn_1_60C3C_d0(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        SaveStep_DeleteNext(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d1(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d0(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d2(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d1(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}
static inline void fn_1_60C3C_d3(void *arg0) {
    Node60C3C *n = (Node60C3C *)arg0;
    if (n->next != 0) {
        fn_1_60C3C_d2(n->next);
        if (n->next != 0) {
            delete n->next;
            n->next = 0;
        }
    }
}

#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on

#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma scheduling on
#pragma cplusplus on

#pragma cplusplus reset
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling reset

#pragma scheduling reset

#pragma scheduling on

#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on

/* Prepares the only way in to the saved game: it does one job at a time. */
extern "C" void *SavePort_Create(void *arg0) {
    UpdateTask_Create(arg0);
    *(void **)arg0 = lbl_1_data_6B78;
    ((L624E8_Obj *)arg0)->unk38 = 0;
    ((L624E8_Obj *)arg0)->unk3C = 0;
    SaveWindow_Create((u8 *)arg0 + 0x40);
    ((L624E8_Obj *)arg0)->unk80 = 0;
    ((L624E8_Obj *)arg0)->unk84 = 0;
    ((L624E8_Obj *)arg0)->unk90 = 0;
    return arg0;
}

#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void SaveWindow_Destroy(void *, s32);
/* Puts away the way in to the saved game. */
void *SavePort_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        SaveWindow_Destroy((u8 *)arg0 + 0x40, -1);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern void Exit_SetBlocked(s8);
#pragma cplusplus on
/* Runs one frame of the way in to the saved game, and stops the console from closing the game while it works. */
extern "C" void SavePort_Update(L624E8_Obj *arg0) {
    (arg0->*(arg0->unk84))(1);
    if (arg0->vf20()->vf0C() != 0 || ((u8 *)arg0->vf24())[0x34] == 0) {
        Exit_SetBlocked(1);
    } else {
        Exit_SetBlocked(0);
    }
    arg0->vf60();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void HomeMenu_SetBlocked(s8);
extern "C" void SaveStepsJob_Cancel(void *p);
/* Drops the job in hand when the way in to the saved game closes. */
extern "C" void SavePort_Close(L624E8_Obj *arg0) {
    bool ready = false;
    if (arg0->unk3C != 0) {
        if (((V5829C *)arg0)->vf38() != 0) {
            ready = true;
        }
        lbl_1_bss_7328[0] = 0;
    }
    if (ready) {
        SaveStepsJob_Cancel(arg0->unk3C);
        if (arg0->unk3C != 0) {
            delete arg0->unk3C;
            arg0->unk3C = 0;
        }
    }
    HomeMenu_SetBlocked(0);
}

#pragma cplusplus on
/* Tells how the last job on the saved game went: nothing yet, well or badly. */
extern "C" s32 SavePort_GetResult(L624E8_Obj *arg0) {
    bool blocked = false;
    if (arg0->unk38 != 4 || lbl_1_bss_7328[0] != 0) {
        blocked = true;
    }
    if (blocked) {
        return 0;
    }
    return *arg0->vf24();
}

#pragma cplusplus on
/* Chooses which file or copy of the saved game the next job uses. */
extern "C" s32 SavePort_SelectChannel(L624E8_Obj *arg0, s32 arg1) {
    if (arg0->unk38 == 4) {
        return arg0->vf20()->vf18(arg1);
    }
    return 0;
}

#pragma peephole off
extern "C" int SavePort_TryFirstJob(L624E8_Obj *arg0) {
    void *p = arg0->vf50();
    int ret = 2;
    switch ((int)p) {
    case 0:
        break;
    default:
        ret = 0;
        break;
    }
    return ret;
}
extern "C" void SaveStepsJob_Drop(L617C8_Obj *arg0);
#pragma peephole reset
/* Leaves the job in hand on the saved game. */
extern "C" void SavePort_DropJob(L624E8_Obj *arg0) {
    if (arg0->unk3C != 0) {
        SaveStepsJob_Drop(arg0->unk3C);
        if (arg0->unk3C != 0) {
            delete arg0->unk3C;
            arg0->unk3C = 0;
        }
    }
}

#pragma cplusplus on
/* Starts a job on the saved game, leaving the one before. */
extern "C" s32 SavePort_StartJob(L624E8_Obj *arg0, L617C8_Obj *arg1) {
    if (arg1 != 0) {
        lbl_1_bss_7328[0] = 1;
        if (arg0->unk3C != 0) {
            SaveStepsJob_Drop(arg0->unk3C);
            if (arg0->unk3C != 0) {
                delete arg0->unk3C;
                arg0->unk3C = 0;
            }
        }
        arg0->unk3C = arg1;
        arg0->vf2C();
        return 1;
    }
    L61830_Dev *dev = (L61830_Dev *)arg0->vf24();
    dev->unk0 = 2;
    dev->unkC = 0;
    if (arg0->unk3C != 0) {
        SaveStepsJob_Drop(arg0->unk3C);
        if (arg0->unk3C != 0) {
            delete arg0->unk3C;
            arg0->unk3C = 0;
        }
    }
    return 0;
}
#pragma cplusplus reset

extern "C" void SavePort_LaunchJob(L624E8_Obj *arg0) {
    arg0->vf30();
    arg0->unk80 = 0;
    arg0->vf34();
}

/* Puts the way in to the saved game in its first step. */
extern "C" void SavePort_Start(L624E8_Obj *arg0) {
    arg0->unk84 = *(void (L624E8_Obj::**)(int))lbl_1_data_6B68;
    (arg0->*(arg0->unk84))(0);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma scheduling reset

#pragma cplusplus on
class L627F8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual s32 vf20(); virtual u8 *vf24();
};
#pragma cplusplus reset
extern s32 SaveWindow_IsClosed(void *);
extern void SaveWindow_SetDevice(void *, s32);
extern void HomeMenu_SetBlocked(s8);

s32 SavePort_StartDeleteJob(void) { return 0; }

#pragma cplusplus on
extern "C" void SavePort_UpdateHomeMenu(L627F8_Obj *arg0) {
    s32 r = 0;
    if (SaveWindow_IsClosed((u8 *)arg0 + 0x40) == 0) {
        r = 1;
    } else if (arg0->vf24()[0x34] == 0) {
        r = 1;
    }
    HomeMenu_SetBlocked(r);
}

#pragma cplusplus on
extern "C" void SavePort_BindWindow(L627F8_Obj *arg0) {
    SaveWindow_SetDevice((u8 *)arg0 + 0x40, arg0->vf20());
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
/* what the job in progress talks to: `kind` says how it ended */
class Job_628B4 {
public:
    u8 pad0[8];
    s32 kind;
    u8 padC[4];
    virtual ~Job_628B4(); virtual void step();
};
class Port_628B4 {
public:
    u8 pad0[4];
    virtual void v08(); virtual s32 busy();
};
/* the first words of the save file object: its state, whether it asked, its own methods at 0x38 */
class File_628B4 {
public:
    s32 state;
    u8 pad4[8];
    u8 asked;
    u8 padD[0x2B];
    virtual void v08(); virtual void v0C(); virtual void prepare();
};
/* the memory card / console memory screen's state machine; `run` is the state's own function (0 enter, 1 frame, 2 leave) */
class Machine_628B4 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual Port_628B4 *port(); virtual File_628B4 *file();
    virtual s32 answer(); virtual void started(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual s32 needsAnswer(); virtual s32 v40(); virtual s32 v44();
    virtual void leaveWaiting(); virtual void leaveWorking(); virtual s32 retry(); virtual s32 failed();
    virtual s32 missing(); virtual s32 full(); virtual void v60(); virtual void ask();
    u8 pad4[0x34];
    s32 state;
    Job_628B4 *job;
    u8 queue[0x40];
    Job_628B4 *lastJob;
    void (Machine_628B4::*run)(int);
    u8 answered;
};
struct States_628B4 { void (Machine_628B4::*handlers[6])(int); };
extern "C" {
void SavePort_StepRequestFiles(L624E8_Obj *, s32);
void SavePort_StepWaitFiles(L624E8_Obj *, s32);
void SavePort_StepFirstJob(Machine_628B4 *, s32);
void SavePort_StepIdle(L624E8_Obj *, s32);
void SavePort_StepWork(Machine_628B4 *, s32);
void SaveStepsJob_Drop(L617C8_Obj *);
s32 SaveWindow_IsClosed(void *);
void *WindowCloseJob_Create(void *);
void *Memory_NewInHeap(s32, s32);
void SaveBlock_ResetForRetry(V5FEB0 *);
void Exit_Request(s32);
void SavePort_StepWait(Machine_628B4 *, s32);
}
/* the function of each state, as the compiler lays out a pointer to a member: no offset, not virtual, the function */
struct StateRun_628B4 { s32 offset; s32 slot; void *run; };
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
__declspec(section ".rodata") static void *s_states_628B4[18] = {
    0, (void *)-1, (void *)SavePort_StepWait, 0, (void *)-1, (void *)SavePort_StepRequestFiles, 0,
    (void *)-1, (void *)SavePort_StepWaitFiles, 0, (void *)-1, (void *)SavePort_StepFirstJob, 0, (void *)-1,
    (void *)SavePort_StepIdle, 0, (void *)-1, (void *)SavePort_StepWork
};
/* leaves the state and enters another */
static inline void changeState(Machine_628B4 *self, s32 state) {
    States_628B4 states = *(const States_628B4 *)s_states_628B4;
    (self->*(self->run))(2);
    self->state = state;
    self->run = states.handlers[self->state];
    (self->*(self->run))(0);
}
#pragma function_align 4
/* waits until the port is free, then asks or goes straight to work */
extern "C" void SavePort_StepWait(Machine_628B4 *self, s32 step) {
    if (step == 1 && lbl_1_bss_7328[0] == 0 && self->port()->busy() == 0) {
        if (self->needsAnswer()) changeState(self, 1);
        else changeState(self, 3);
    }
}
#pragma function_align reset
#pragma pop
#pragma cplusplus reset

s32 SavePort_NeedsFiles(void) { return 0; }

#pragma cplusplus on
struct L624E8_States {
    void (L624E8_Obj::*handlers[6])(int);
};

#pragma function_align 4
extern "C" void SavePort_StepRequestFiles(L624E8_Obj *arg0, s32 arg1) {
    if (arg1 == 1 && arg0->vf40() != 0) {
        L624E8_States states = *(const L624E8_States *)s_states_628B4;
        (arg0->*(arg0->unk84))(2);
        arg0->unk38 = 2;
        arg0->unk84 = states.handlers[arg0->unk38];
        (arg0->*(arg0->unk84))(0);
    }
}
#pragma function_align reset
#pragma cplusplus reset

int SavePort_RequestFiles(void) { return 1; }

#pragma cplusplus on
#pragma function_align 4
extern "C" void SavePort_StepWaitFiles(L624E8_Obj *arg0, s32 arg1) {
    if (arg1 == 1 && arg0->vf44() != 0) {
        L624E8_States states = *(const L624E8_States *)s_states_628B4;
        (arg0->*(arg0->unk84))(2);
        arg0->unk38 = 3;
        arg0->unk84 = states.handlers[arg0->unk38];
        (arg0->*(arg0->unk84))(0);
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
/* drops the job in progress */
static inline void dropJob(Machine_628B4 *self) {
    if (self->job != 0) {
        SaveStepsJob_Drop((L617C8_Obj *)self->job);
        if (self->job != 0) {
            delete self->job;
            self->job = 0;
        }
    }
}
/* starts a job, or marks the file as failed when there was no memory for it */
static inline s32 startJob(Machine_628B4 *self, Job_628B4 *job) {
    if (job != 0) {
        lbl_1_bss_7328[0] = 1;
        dropJob(self);
        self->job = job;
        self->started();
        return 1;
    }
    File_628B4 *file = self->file();
    file->state = 2;
    file->asked = 0;
    dropJob(self);
    return 0;
}
/* what to do with a job that ended badly: 0 when there is nothing left to try */
static inline s32 jobProblem(Machine_628B4 *self, s32 kind) {
    dropJob(self);
    switch (kind) {
    case 2:
        SaveBlock_ResetForRetry((V5FEB0 *)self->file());
        if (self->state < 4) return self->retry();
        return self->failed();
    case 3:
        return self->missing();
    case 4:
        return self->full();
    case 5:
        Exit_SetBlocked(0);
        Exit_Request(2);
        dropJob(self);
        return 0;
    default:
        return 0;
    }
}
static inline Job_628B4 *new_69B54(void) {
    void *job = Memory_NewInHeap(0x18, 1);
    if (job != 0) job = WindowCloseJob_Create(job);
    return (Job_628B4 *)job;
}
/* one step of the job; when it ends takes the next one of the queue. 0 = finished */
static inline s32 stepJob(Machine_628B4 *self) {
    self->job->step();
    s32 going = 1;
    s32 kind = self->job->kind;
    switch (kind) {
    case 0:
        break;
    case 1:
        going = 0;
        dropJob(self);
        if (SaveWindow_IsClosed(self->queue) == 0) {
            Job_628B4 *next = new_69B54();
            self->lastJob = next;
            startJob(self, next);
            going = 1;
        } else if (self->file()->state == 0) {
            File_628B4 *file = self->file();
            file->state = 1;
            file->asked = 0;
        }
        break;
    default:
        going = jobProblem(self, kind);
        break;
    }
    return going;
}
#pragma function_align 4
/* the answer of the player, then the job itself */
extern "C" void SavePort_StepFirstJob(Machine_628B4 *self, s32 step) {
    switch (step) {
    case 0:
        self->ask();
        break;
    case 1: {
        s32 done = 0;
        if (lbl_1_bss_7328[0] == 0 && self->answered == 0) {
            switch (self->answer()) {
            case 0:
                self->answered = 1;
                self->file()->prepare();
                break;
            case 1:
                done = 1;
                break;
            default:
                changeState(self, 0);
                break;
            case 3:
                break;
            }
        }
        if (self->answered != 0) {
            if (stepJob(self) == 0) done = 1;
        }
        if (done) changeState(self, 4);
        break;
    }
    case 2:
        self->leaveWaiting();
        break;
    }
}
#pragma function_align reset
#pragma pop
#pragma cplusplus reset

int SavePort_AreFilesLoaded(void) { return 1; }

void SavePort_LeaveFirstJob(void) {
}

#pragma cplusplus on
#pragma function_align 4
/* Rests until there is a new job for the saved game. */
extern "C" void SavePort_StepIdle(L624E8_Obj *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        lbl_1_bss_7328[0] = 0;
        if (arg0->unk3C != 0) {
            if (arg0->unk3C != 0) {
                SaveStepsJob_Drop(arg0->unk3C);
                if (arg0->unk3C != 0) {
                    delete arg0->unk3C;
                    arg0->unk3C = 0;
                }
            }
        }
        break;
    case 1:
        if (arg0->unk3C != 0) {
            L624E8_States states = *(const L624E8_States *)s_states_628B4;
            (arg0->*(arg0->unk84))(2);
            arg0->unk38 = 5;
            arg0->unk84 = states.handlers[arg0->unk38];
            (arg0->*(arg0->unk84))(0);
        }
        break;
    }
}
#pragma function_align reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
#pragma function_align 4
/* the work: the save file is prepared on entering, then one step of the job each frame */
extern "C" void SavePort_StepWork(Machine_628B4 *self, s32 step) {
    switch (step) {
    case 0:
        self->file()->prepare();
        break;
    case 1:
        if (stepJob(self) == 0) changeState(self, 4);
        break;
    case 2:
        self->leaveWorking();
        break;
    }
}
#pragma function_align reset
#pragma pop
#pragma cplusplus reset

void SavePort_LeaveWork(void) {
}

extern void UpdateTask_TryCast(void);
extern void UpdateTask_OnMessage(void);

void *lbl_1_data_6B68[3] = { 0, (void *)-1, (void *)SavePort_StepWait };   // size 16 but this is 12
void * lbl_1_data_6B78[26] = {
    0, 0, (void *)SavePort_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)SavePort_Update,
    (void *)SavePort_Close, 0, 0, 0, (void *)SavePort_TryFirstJob, (void *)SavePort_LaunchJob, 0, 0, 0, (void *)SavePort_NeedsFiles,
    (void *)SavePort_RequestFiles, (void *)SavePort_AreFilesLoaded, (void *)SavePort_LeaveFirstJob, (void *)SavePort_LeaveWork, 0, 0, 0, (void *)SavePort_StartDeleteJob,
    (void *)SavePort_UpdateHomeMenu, (void *)SavePort_BindWindow
};
