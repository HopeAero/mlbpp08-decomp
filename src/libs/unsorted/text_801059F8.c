#include "common.h"

typedef struct KPADUnifiedWpadStatus {
    u8 pad0[0x29];
    s8 err;              /* 0x29 */
    u8 pad2A[0x38 - 0x2A];
} KPADUnifiedWpadStatus;

typedef struct KPADInsideStatus {
    u8 pad0[0x10E];
    u8 samplingBufIndex;                    /* 0x10E */
    u8 pad10F;
    KPADUnifiedWpadStatus samplingBuf[16];  /* 0x110 */
    u8 pad490[0x538 - 0x490];
} KPADInsideStatus;

extern KPADInsideStatus inside_kpads[4]; /* inside_kpads */

BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL level);
s32 WPADGetStatus(void);
void *memcpy(void *dst, const void *src, u32 n);

void KPADGetUnifiedWpadStatus(s32 chan, KPADUnifiedWpadStatus *dst, u32 count) {
    KPADInsideStatus *kp = &inside_kpads[chan];
    BOOL enabled;
    s32 index;

    if (count > 16) {
        count = 16;
    }

    enabled = OSDisableInterrupts();

    index = kp->samplingBufIndex;
    while (count--) {
        if (index == 0) {
            index = 15;
        } else {
            --index;
        }

        if (WPADGetStatus() != 3) {
            kp->samplingBuf[index].err = -4;
        }

        memcpy(dst, &kp->samplingBuf[index], sizeof(KPADUnifiedWpadStatus));
        dst++;
    }

    OSRestoreInterrupts(enabled);
}
