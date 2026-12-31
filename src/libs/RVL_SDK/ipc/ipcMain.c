#include "revolution/ipc.h"
#include "revolution/os/OSIpc.h"
#include "private/flipper.h"

extern void* IPCBufferHi;
extern void* IPCBufferLo;

extern void* IPCCurrentBufferHi;
extern void* IPCCurrentBufferLo;

extern u8 Initialized_8031B740;

void IPCInit(void) {
    if (Initialized_8031B740) {
        return;
    }

    IPCBufferHi = __OSGetIPCBufferHi();
    IPCBufferLo = __OSGetIPCBufferLo();
    IPCCurrentBufferHi = IPCBufferHi;
    IPCCurrentBufferLo = IPCBufferLo;

    Initialized_8031B740 = TRUE;
}

void IPCReInit(void) {
    Initialized_8031B740 = FALSE;
    IPCInit();
}

u32 IPCReadReg(u32 regIdx) {
    u32 reg = __IPCRegs[regIdx];
    return reg;
}

void IPCWriteReg(u32 regIdx, u32 data) {
    __IPCRegs[regIdx] = data;
}

void* IPCGetBufferHi(void) {
    return IPCCurrentBufferHi;
}

void* IPCGetBufferLo(void) {
    return IPCCurrentBufferLo;
}

void IPCSetBufferLo(void* lo) {
    IPCCurrentBufferLo = lo;
}
u32 gap_10_8031B754_sbss;
void * IPCBufferHi;
void * IPCBufferLo;
void * IPCCurrentBufferHi;
void * IPCCurrentBufferLo;
u8 Initialized_8031B740;
