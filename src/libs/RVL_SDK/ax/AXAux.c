#include "revolution/ax.h"
#include "revolution/os.h"
#include <mem.h>

extern u8 __clearAuxB[3];

extern AXAuxCallback __AXCallbackAuxA;
extern AXAuxCallback __AXCallbackAuxB;
extern void* __AXContextAuxA;
extern void* __AXContextAuxB;

// These SDK entry points are retained in the retail binary for the product.sel export symbol table.
#pragma push
#pragma force_active on
void AXRegisterAuxBCallback(AXAuxCallback callback, void* context) {
    BOOL enabled = OSDisableInterrupts();

    __AXCallbackAuxB = callback;
    __AXContextAuxB = context;

    if (callback == NULL) {
        memset(&__clearAuxB, TRUE, 3);
    }

    OSRestoreInterrupts(enabled);
}


void AXGetAuxACallback(AXAuxCallback* callback, void** context) {
    *callback = __AXCallbackAuxA;
    *context = __AXContextAuxA;
}
#pragma pop
