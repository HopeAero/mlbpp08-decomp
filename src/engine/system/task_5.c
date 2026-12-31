/* Functions from 0x80061D8C to 0x8006280C. */
#include "common.h"
extern s32 gTaskCount;
extern u8 lbl_8020FC74[12];
void Node_Detach_80010AEC(void *);
#pragma cplusplus on
class TaskDeletable {
public:
    virtual ~TaskDeletable();
};
#pragma cplusplus reset
extern s8 lbl_8031B008;
void Task_Kill(void *);
#pragma cplusplus on
class Obj80062470 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10();
};
#pragma cplusplus reset

#pragma cplusplus on
class Obj8006270C {
public:
    virtual void vf08();
    virtual void vf0C(void *, void *);
};
#pragma cplusplus reset

extern void Memory_Delete(void *);

/* object tagged 'Task' (0x5461736B) at 0x24 */
typedef struct Task {
    /* 0x00 */ void *vtbl;
    /* 0x04 */ u8 autoDelete : 1;
    /* 0x04 */ u8 unk4_7F : 7;
    /* 0x05 */ u8 pad5[7];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ s32 parent;
    /* 0x18 */ s32 next;
    /* 0x1C */ s32 prevSibling;
    /* 0x20 */ s32 child;
    /* 0x24 */ s32 tag;
    /* 0x28 */ u8 pad28[2];
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s32 pauseCount;
    /* 0x30 */ s32 unk30;
} Task;


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma push
#pragma optimize_for_size on
#pragma opt_propagation off
#include "common.h"

#pragma pop


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma fp_contract off
#pragma fp_contract reset


#pragma opt_propagation off
#pragma opt_lifetimes off
#pragma optimize_for_size on
#pragma inline_depth(4)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)
#pragma optimize_for_size reset
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma function_align 4
#pragma function_align reset

#pragma optimize_for_size reset


s32 Task_GetCaller(void) {
    extern s32 gTaskCaller;
    return gTaskCaller;
}

s32 Task_QueryType(s32 arg0, void *arg1, s32 *arg2) {
    extern s32 gTaskTypeTag;
    if (arg1 == &gTaskTypeTag) {
        *arg2 = arg0;
        return 1;
    }
    return 0;
}

void Task_Init(Task *arg0) {
    extern u8 lbl_8020FC60[20];
    extern s32 gTaskCount;

    arg0->parent = 0;
    arg0->next = 0;
    arg0->prevSibling = 0;
    arg0->child = 0;
    arg0->autoDelete = 0;
    arg0->vtbl = lbl_8020FC60;
    gTaskCount++;
    arg0->autoDelete = 1;
    arg0->unkC = 0x10000000;
    arg0->tag = 0x5461736B;
    arg0->pauseCount = 0;
    arg0->unk2A = 0;
    arg0->unk30 = 0;
}

#pragma cplusplus on
extern "C" void *Task_Destroy(void *arg0, s32 arg1) {
    Task *next;
    Task *node;
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        gTaskCount--;
        if (arg0 != NULL) {
            node = (Task *)M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(arg0, void **, 0) = lbl_8020FC74;
            while (node != NULL) {
                next = (Task *)node->next;
                if (node->autoDelete) {
                    if (node != NULL) {
                        delete (TaskDeletable *)node;
                    }
                }
                node = next;
            }
            Node_Detach_80010AEC(arg0);
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern void Node_InsertAt_80018A04(void);
extern u8 gTaskStartMessage[12];
#pragma cplusplus on
class Obj80062254 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual s32 vf10(void *);
};
extern "C" void *Task_Start(s32 arg0, s32 arg1) {
    s32 valid;
    if (arg1 != 0) Node_InsertAt_80018A04();
    if (((Obj80062254 *)arg0)->vf10(gTaskStartMessage) == 2) {
        Task_Kill((void *)arg0);
        return NULL;
    }
    if (arg0 == 0) valid = 0;
    else valid = 0x5461736B == M2C_FIELD(arg0, s32 *, 0x24);
    if (valid != 0) return (void *)arg0;
    return NULL;
}
#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
typedef struct Task800622F8 {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ struct Task800622F8 *next;
    /* 0x1C */ u8 pad1C[4];
    /* 0x20 */ struct Task800622F8 *child;
    /* 0x24 */ s32 tag;
    /* 0x28 */ u8 pad28[2];
    /* 0x2A */ u16 flags;
    /* 0x2C */ s32 pauseCount;
} Task800622F8;
typedef struct { s32 unk0; s32 type; } Msg800622F8;
static inline s32 isTask800622F8(Task800622F8 *t) {
    if (t == NULL) {
        return 0;
    }
    return t->tag == 0x5461736B;
}
/* Hands a message to a task and then to its children; message type 2 skips paused tasks. */
u8 Task_SendMessage(void *arg0, void *arg1) {
    extern s32 gTaskCaller;
    extern s32 gCurrentTask;
    s32 Task_HandleMessage(struct Obj80062470 *, void *);
    Task800622F8 *task = (Task800622F8 *)arg0;
    Task800622F8 *c;
    Task800622F8 *next;
    s32 prev0;
    s32 prev1;

    if (!isTask800622F8(task)) {
        return 0;
    }
    prev0 = gCurrentTask;
    prev1 = gTaskCaller;
    gCurrentTask = (s32)arg0;
    gTaskCaller = prev0;
    lbl_8031B008 = 0;
    if ((task->pauseCount == 0 || ((Msg800622F8 *)arg1)->type != 2) && Task_HandleMessage((struct Obj80062470 *)arg0, arg1) != 0) {
        for (c = task->child; c != NULL; c = c->next) {
            c->flags &= ~1;
        }
    restart:
        c = task->child;
        if (c != NULL) {
            do {
                if (!isTask800622F8(c)) {
                    if (isTask800622F8(task)) {
                        goto restart;
                    }
                    break;
                }
                next = c->next;
                if (!(c->flags & 1)) {
                    c->flags |= 1;
                    Task_SendMessage(c, arg1);
                }
                c = next;
            } while (c != NULL);
        }
    }
    gCurrentTask = prev0;
    gTaskCaller = prev1;
    return lbl_8031B008;
}
#pragma use_lmw_stmw reset
#pragma function_align reset


u8 Task_SendMessage(void *, void *);
extern u8 gTaskUpdateMessage[12];
void Task_Update(void *arg0) {
    Task_SendMessage(arg0, gTaskUpdateMessage);
}

#pragma cplusplus on
/* Runs the task (virtual 0x10); state 2 kills it, 3 stops the message from reaching its children. */
extern "C" s32 Task_HandleMessage(Obj80062470 *arg0, void *arg1) {
    s32 result = 1;
    s32 state = arg0->vf10();
    switch (state) {
    case 0: break;
    case 1:
        lbl_8031B008 = 1;
        break;
    case 3:
        lbl_8031B008 = 1;
        result = 0;
        break;
    case 2:
        Task_Kill(arg0);
        lbl_8031B008 = 1;
        result = 0;
        break;
    default:
        lbl_8031B008 = 1;
        break;
    }
    if (!(*(s32 *)((u8 *)arg1 + 8) & 1)) result = 0;
    return result;
}
#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma cplusplus on
class Obj80062534 {
public:
    virtual ~Obj80062534();
    virtual void vf0C();
    virtual void vf10(void *);
};
struct Task80062534 {
    Obj80062534 base;
    u8 autoDelete : 1;
    u8 unk4_7F : 7;
    u8 pad5[0xF];
    Task80062534 *parent;
    Task80062534 *next;
    Task80062534 *prevSibling;
    Task80062534 *child;
    s32 tag;
    u8 pad28[8];
    Task80062534 *unk30;
};
static inline s32 first80062534(Task80062534 *t) {
    return t != 0 ? t->tag == 0x5461736B : 0;
}
static inline s32 isTask80062534(Task80062534 *t) {
    return t == 0 ? 0 : t->tag == 0x5461736B;
}
/* Kills the children first (last one first), sends a message to the task linked at 0x14 or 0x30, then deletes the task if it owns itself. */
extern "C" void Task_Kill(void *arg0) {
    extern s32 gTaskCaller;
    extern s32 gCurrentTask;
    extern u8 gTaskKillMessage[];
    extern u8 gTaskKilledMessage[];
    s32 prev0;
    s32 prev1;
    Task80062534 *t = (Task80062534 *)arg0;
    Task80062534 *c;
    Task80062534 *prev;
    Task80062534 *p;

    if (t == NULL) {
        return;
    }
restart:
    if (!first80062534(t)) {
        return;
    }
    prev0 = gCurrentTask;
    prev1 = gTaskCaller;
    gCurrentTask = (s32)t;
    gTaskCaller = prev0;
    c = t->child;
    if (isTask80062534(c)) {
        while (c->next != NULL) {
            c = c->next;
        }
        do {
            if (!isTask80062534(c)) {
                goto restart;
            }
            prev = c->prevSibling;
            Task_Kill(c);
            c = prev;
        } while (c != NULL);
    }
    t->base.vf10(gTaskKillMessage);
    p = 0;
    if (t->parent != NULL) {
        p = t->parent;
    }
    if (t->unk30 != NULL) {
        p = t->unk30;
    }
    if (p != NULL) {
        if (isTask80062534(p)) {
            Task_SendMessage(p, gTaskKilledMessage);
        }
    }
    Node_Detach_80010AEC(t);
    if (t->autoDelete) {
        delete &t->base;
    }
    gCurrentTask = prev0;
    gTaskCaller = prev1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma function_align reset


/* Paused tasks do not run on Task_Update; calls nest with Task_Resume. */
void Task_Pause(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 1);
}

void Task_Resume(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r4 > 0) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r4 - 1);
    }
}

extern s32 gTaskTypeTag;
#pragma cplusplus on
extern "C" s32 Task_OnMessage(Obj8006270C *arg0, void *arg1) {
    s32 sp8;
    if (M2C_FIELD(arg1, s32 *, 4) != 7) {
        return 0;
    }
    arg0->vf0C(&gTaskTypeTag, &sp8);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *TaskNode_Destroy(void *arg0, s32 arg1) {
    Task *next;
    Task *node;
    if (arg0 != NULL) {
        node = (Task *)M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(arg0, void **, 0) = lbl_8020FC74;
        while (node != NULL) {
            next = (Task *)node->next;
            if (node->autoDelete) {
                if (node != NULL) {
                    delete (TaskDeletable *)node;
                }
            }
            node = next;
        }
        Node_Detach_80010AEC(arg0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset


extern s32 gTaskCount;

extern s32 gTaskCount;

s32 gTaskCount;
s32 gTaskTypeTag;
s32 gCurrentTask;
s32 gTaskCaller;
s8 lbl_8031B008;
