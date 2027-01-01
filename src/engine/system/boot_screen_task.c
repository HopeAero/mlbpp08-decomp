/* Functions from 0x80051474 to 0x80053924. */
#include "common.h"
#include "engine/types.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "unk8003E330.h"
#include "engine/system/task.h"

/* Shows the opening screen and waits for its end. */
typedef struct BootScreenTask {
    /* 00 */ void **vtbl;
    /* 04 */ u8 unk4[0x34];      /* UpdateTask */
    /* 38 */ s32 state;          /* 0 start, 1 waiting, 2 done */
    /* 3C */ struct BootScreen *screen;
} BootScreenTask;

/* The end of OpeningScreen (engine/math/vec.c). */
typedef struct BootScreen {
    /* 000 */ u8 unk0[0x400];
    /* 400 */ s32 state;         /* 3: it is over */
} BootScreen;


#pragma cplusplus on
#pragma cplusplus reset

extern struct { u8 unk0[32]; } gMem2Heap;


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once

#pragma scheduling reset
#pragma scheduling reset

#pragma push
#pragma fp_contract off

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1

#pragma pop


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

#pragma pop

#pragma opt_propagation off

#pragma opt_propagation reset


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling reset

#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset

#pragma peephole on

#pragma peephole reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on
#pragma optimize_for_size reset

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

intptr_t BootScreenTask_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (intptr_t)arg0;
}

void *BootScreenTask_New(void *arg0) {
    extern void *gBootScreenTaskVtable[];
    BootScreenTask *p = (BootScreenTask *)Memory_New(sizeof(BootScreenTask));
    if (p != 0) {
        UpdateTask_Create(p);
        p->vtbl = gBootScreenTaskVtable;
        p->state = 0;
        p->screen = 0;
    }
    if (p != 0) {
        p = (BootScreenTask *)Task_Start((void *)p, (void *)arg0, -1);
    }
    return p;
}

void BootScreenTask_End(void) {

}

s32 BootScreenTask_IsDone(void *arg0) {
    return (((BootScreenTask *)arg0)->state - 2) == 0;
}

void BootScreenTask_SetVisible(void *arg0, s32 arg1) {
    extern void OpeningScreen_SetVisible(intptr_t);
    OpeningScreen_SetVisible((intptr_t)((BootScreenTask *)arg0)->screen);
}

void *OpeningScreen_Create(void);
void BootScreenTask_Update(void *arg0) {
    register void *object = arg0;
    s32 state = ((BootScreenTask *)arg0)->state;
    if (state == 0) goto state_zero;
    if (state == 1) goto state_one;
    return;
state_zero:
    if (((BootScreenTask *)arg0)->screen == 0) {
        ((BootScreenTask *)object)->screen = OpeningScreen_Create();
    }
    ((BootScreenTask *)object)->state = 1;
    return;
state_one:
    {
        BootScreen *screen = ((BootScreenTask *)arg0)->screen;
        if (screen->state == 3) {
            ((BootScreenTask *)arg0)->state = 2;
        }
    }
}
void *gBootScreenTaskVtable[8] = {
    0, 0, (void *)BootScreenTask_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)BootScreenTask_Update, (void *)BootScreenTask_End, 0
};

#pragma dont_inline on

#pragma dont_inline reset
