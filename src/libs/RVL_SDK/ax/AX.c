#include <revolution/AX.h>
#include <revolution/OS.h>

extern void *lbl_8031A6B8[];

extern BOOL lbl_8031B540;

void AXInit(void) {
    AXInitEx(0);
}

void AXInitEx(u32 mode) {
    if (!lbl_8031B540) {
        OSRegisterVersion((*(const char * *)lbl_8031A6B8));

        __AXAllocInit();
        __AXVPBInit();
        __AXSPBInit();
        __AXAuxInit();
        __AXClInit();
        __AXOutInit(mode);

        lbl_8031B540 = TRUE;
    }
}

char lbl_80224D68[72] = "<< RVL_SDK - AX \trelease build: Aug  8 2007 01:58:18 (0x4199_60831) >>";
void *lbl_8031A6B8[2] = { (void *)&lbl_80224D68, 0 };
u32 gap_10_8031B544_sbss;
BOOL lbl_8031B540;
