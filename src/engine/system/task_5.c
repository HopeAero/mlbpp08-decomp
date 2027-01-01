/* Functions from 0x80061D8C to 0x8006280C. */
#include "common.h"
#include "engine/memory.h"
#include "engine/gfx/texture_scroll.h"
#include "engine/model/loading_sign.h"
#include "engine/system/task.h"
#include "engine/system/types.h"
extern s32 gTaskCount;
extern void *gTaskNodeVtable[3];
extern s8 gTaskMessageHandled;
void Task_Kill(void *);
/* Something that runs in every frame. They form a tree, and each message goes from a task to its children. */
#define TASK_TAG 0x5461736B /* 'Task' */
typedef struct Task {
    /* 0x00 */ void **vtbl;
    /* 0x04 */ u8 autoDelete : 1;
    /* 0x04 */ u8 unk4_7F : 7;
    /* 0x05 */ u8 pad5[7];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[4];
    /* 0x14 */ struct Task *parent;
    /* 0x18 */ struct Task *next;
    /* 0x1C */ struct Task *prevSibling;
    /* 0x20 */ struct Task *child;
    /* 0x24 */ s32 tag;          /* TASK_TAG; 0 once it is deleted */
    /* 0x28 */ u8 pad28[2];
    /* 0x2A */ u16 flags;        /* 1: it has this message already */
    /* 0x2C */ s32 pauseCount;
    /* 0x30 */ struct Task *listener; /* told when this one is killed, in the place of parent */
} Task;

#pragma cplusplus on
/* its methods */
class TaskObject {
public:
    virtual ~TaskObject();
    virtual void queryType(void *, void *);
    virtual s32 onMessage(void *);  /* 1 go on, 2 kill the task, 3 do not tell its children */
};
#pragma cplusplus reset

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

intptr_t Task_GetCaller(void) {
    extern intptr_t gTaskCaller;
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
    extern void *gTaskVtable[5];
    extern s32 gTaskCount;

    arg0->parent = 0;
    arg0->next = 0;
    arg0->prevSibling = 0;
    arg0->child = 0;
    arg0->autoDelete = 0;
    arg0->vtbl = gTaskVtable;
    gTaskCount++;
    arg0->autoDelete = 1;
    arg0->unkC = 0x10000000;
    arg0->tag = TASK_TAG;
    arg0->pauseCount = 0;
    arg0->flags = 0;
    arg0->listener = 0;
}

#pragma cplusplus on
extern "C" void *Task_Destroy(void *arg0, s32 arg1) {
    Task *next;
    Task *node;
    if (arg0 != NULL) {
        ((Task *)arg0)->tag = 0;
        gTaskCount--;
        if (arg0 != NULL) {
            node = ((Task *)arg0)->child;
            ((Task *)arg0)->vtbl = gTaskNodeVtable;
            while (node != NULL) {
                next = node->next;
                if (node->autoDelete) {
                    if (node != NULL) {
                        delete (TaskObject *)node;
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

extern TaskNotice gTaskStartMessage;
#pragma cplusplus on
extern "C" void *Task_Start(void *arg0, void *arg1, s32 arg2) {
    s32 valid;
    if (arg1 != 0) Node_InsertAt_80018A04(arg0, arg1, arg2);
    if (((TaskObject *)arg0)->onMessage(&gTaskStartMessage) == 2) {
        Task_Kill((void *)arg0);
        return NULL;
    }
    if (arg0 == 0) valid = 0;
    else valid = TASK_TAG == ((Task *)arg0)->tag;
    if (valid != 0) return arg0;
    return NULL;
}
#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
static inline s32 Task_IsValid(Task *t) {
    if (t == NULL) {
        return 0;
    }
    return t->tag == TASK_TAG;
}
/* Hands a message to a task and then to its children; message type 2 skips paused tasks. */
u8 Task_SendMessage(void *arg0, void *arg1) {
    extern intptr_t gTaskCaller;
    extern intptr_t gCurrentTask;
    s32 Task_HandleMessage(void *, void *);
    Task *task = (Task *)arg0;
    Task *c;
    Task *next;
    intptr_t prev0;
    intptr_t prev1;

    if (!Task_IsValid(task)) {
        return 0;
    }
    prev0 = gCurrentTask;
    prev1 = gTaskCaller;
    gCurrentTask = (intptr_t)arg0;
    gTaskCaller = prev0;
    gTaskMessageHandled = 0;
    if ((task->pauseCount == 0 || ((TaskNotice *)arg1)->type != 2) && Task_HandleMessage(arg0, arg1) != 0) {
        for (c = task->child; c != NULL; c = c->next) {
            c->flags &= ~1;
        }
    restart:
        c = task->child;
        if (c != NULL) {
            do {
                if (!Task_IsValid(c)) {
                    if (Task_IsValid(task)) {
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
    return gTaskMessageHandled;
}
#pragma use_lmw_stmw reset
#pragma function_align reset

u8 Task_SendMessage(void *, void *);
extern TaskNotice gTaskUpdateMessage;
void Task_Update(void *arg0) {
    Task_SendMessage(arg0, &gTaskUpdateMessage);
}

#pragma cplusplus on
/* Runs the task (virtual 0x10); state 2 kills it, 3 stops the message from reaching its children. */
extern "C" s32 Task_HandleMessage(void *arg0, void *arg1) {
    s32 result = 1;
    s32 state = ((TaskObject *)arg0)->onMessage(arg1);
    switch (state) {
    case 0: break;
    case 1:
        gTaskMessageHandled = 1;
        break;
    case 3:
        gTaskMessageHandled = 1;
        result = 0;
        break;
    case 2:
        Task_Kill(arg0);
        gTaskMessageHandled = 1;
        result = 0;
        break;
    default:
        gTaskMessageHandled = 1;
        break;
    }
    if (!(((TaskNotice *)arg1)->toChildren & 1)) result = 0;
    return result;
}
#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma cplusplus on
static inline s32 Task_IsThere(Task *t) {
    return t != 0 ? t->tag == TASK_TAG : 0;
}
static inline s32 Task_IsAlive(Task *t) {
    return t == 0 ? 0 : t->tag == TASK_TAG;
}
/* Kills the children first (last one first), sends a message to the task linked at 0x14 or 0x30, then deletes the task if it owns itself. */
extern "C" void Task_Kill(void *arg0) {
    extern intptr_t gTaskCaller;
    extern intptr_t gCurrentTask;
    extern TaskNotice gTaskKillMessage;
    extern TaskNotice gTaskKilledMessage;
    s32 prev0;
    intptr_t prev1;
    Task *t = (Task *)arg0;
    Task *c;
    Task *prev;
    Task *p;

    if (t == NULL) {
        return;
    }
restart:
    if (!Task_IsThere(t)) {
        return;
    }
    prev0 = gCurrentTask;
    prev1 = gTaskCaller;
    gCurrentTask = (intptr_t)t;
    gTaskCaller = prev0;
    c = t->child;
    if (Task_IsAlive(c)) {
        while (c->next != NULL) {
            c = c->next;
        }
        do {
            if (!Task_IsAlive(c)) {
                goto restart;
            }
            prev = c->prevSibling;
            Task_Kill(c);
            c = prev;
        } while (c != NULL);
    }
    ((TaskObject *)t)->onMessage(&gTaskKillMessage);
    p = 0;
    if (t->parent != NULL) {
        p = t->parent;
    }
    if (t->listener != NULL) {
        p = t->listener;
    }
    if (p != NULL) {
        if (Task_IsAlive(p)) {
            Task_SendMessage(p, &gTaskKilledMessage);
        }
    }
    Node_Detach_80010AEC(t);
    if (t->autoDelete) {
        delete (TaskObject *)t;
    }
    gCurrentTask = prev0;
    gTaskCaller = prev1;
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma function_align reset

/* Paused tasks do not run on Task_Update; calls nest with Task_Resume. */
void Task_Pause(void *arg0) {
    ((Task *)arg0)->pauseCount = (s32) (((Task *)arg0)->pauseCount + 1);
}

void Task_Resume(void *arg0) {
    s32 temp_r4;

    temp_r4 = ((Task *)arg0)->pauseCount;
    if (temp_r4 > 0) {
        ((Task *)arg0)->pauseCount = (s32) (temp_r4 - 1);
    }
}

extern s32 gTaskTypeTag;
#pragma cplusplus on
extern "C" s32 Task_OnMessage(void *arg0, void *arg1) {
    s32 sp8;
    if (((TaskNotice *)arg1)->type != 7) {
        return 0;
    }
    ((TaskObject *)arg0)->queryType(&gTaskTypeTag, &sp8);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *TaskNode_Destroy(void *arg0, s32 arg1) {
    Task *next;
    Task *node;
    if (arg0 != NULL) {
        node = ((Task *)arg0)->child;
        ((Task *)arg0)->vtbl = gTaskNodeVtable;
        while (node != NULL) {
            next = node->next;
            if (node->autoDelete) {
                if (node != NULL) {
                    delete (TaskObject *)node;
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

s32 gTaskCount;
s32 gTaskTypeTag;
intptr_t gCurrentTask;
intptr_t gTaskCaller;
s8 gTaskMessageHandled;
