#include <revolution/DSP.h>
#include <revolution/OS.h>

extern const char* __DSPVersion;

static BOOL __DSP_init_flag = FALSE;

BOOL DSPCheckMailToDSP(void);

BOOL DSPCheckMailFromDSP(void);

DSPMail DSPReadMailFromDSP(void);

void DSPSendMailToDSP(DSPMail mail);

void DSPAssertInt(void) {
    BOOL enabled;

    enabled = OSDisableInterrupts();

    DSP_HW_REGS[DSP_CSR] =
        (DSP_HW_REGS[DSP_CSR] &
         ~(DSP_CSR_AIDINT | DSP_CSR_ARINT | DSP_CSR_DSPINT)) |
        DSP_CSR_PIINT;

    OSRestoreInterrupts(enabled);
}

void DSPInit(void);

BOOL DSPCheckInit(void) {
    return __DSP_init_flag;
}

DSPTask* DSPAddTask(DSPTask* task) {
    BOOL enabled;

    enabled = OSDisableInterrupts();

    __DSP_insert_task(task);
    task->state = DSP_TASK_STATE_0;
    task->flags = DSP_TASK_ACTIVE;

    OSRestoreInterrupts(enabled);

    if (task == __DSP_first_task) {
        __DSP_boot_task(task);
    }

    return task;
}

DSPTask* DSPAssertTask(DSPTask* task) {
    BOOL enabled;

    enabled = OSDisableInterrupts();

    if (__DSP_curr_task == task) {
        __DSP_rude_task_pending = TRUE;
        __DSP_rude_task = task;
        OSRestoreInterrupts(enabled);
        return task;
    }

    if (task->prio < __DSP_curr_task->prio) {
        __DSP_rude_task_pending = TRUE;
        __DSP_rude_task = task;

        if (__DSP_curr_task->state == DSP_TASK_STATE_1) {
            DSPAssertInt();
        }

        OSRestoreInterrupts(enabled);
        return task;
    }

    OSRestoreInterrupts(enabled);
    return NULL;
}
