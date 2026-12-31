#include "revolution/os.h"
#include <cstring>

static void __OSSystemCallVectorStart(void);
static void __OSSystemCallVectorEnd(void);
void __OSInitSystemCall(void);

static void SystemCallVector(void);  /* assembly in the original */

void __OSInitSystemCall(void) {
    void* addr;
    addr = (void*)OSPhysicalToCached(0xC00);
    memcpy(addr, __OSSystemCallVectorStart, (u32) __OSSystemCallVectorEnd - (u32) __OSSystemCallVectorStart);
    DCFlushRangeNoSync(addr, 0x100);
    __sync();
    ICInvalidateRange(addr, 0x100);
}
