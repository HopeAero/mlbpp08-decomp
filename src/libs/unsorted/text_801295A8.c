/* Functions from 0x801295A8 to 0x80129DEC, found by decomp-toolkit. */
#include "common.h"

__declspec(weak) void __register_global_object(s32 arg0, s32 arg1, void *arg2) {
    extern void *__global_destructor_chain;
    M2C_FIELD(arg2, void **, 0) = (void *) __global_destructor_chain;
    M2C_FIELD(arg2, s32 *, 4) = arg1;
    M2C_FIELD(arg2, s32 *, 8) = arg0;
    __global_destructor_chain = arg2;
}

__declspec(weak) void __destroy_global_chain(void) {
    extern void *__global_destructor_chain;
    void *gdc;
    while ((gdc = __global_destructor_chain) != 0) {
        __global_destructor_chain = M2C_FIELD(gdc, void **, 0);
        M2C_FIELD(gdc, void (**)(void *, s32), 4)(M2C_FIELD(gdc, void **, 8), -1);
    }
}

__declspec(weak) u32 strlen(const char *str) {
    u32 len = -1;
    u8 *p = (u8 *)str - 1;

    do {
        len++;
    } while (*++p);
    return len;
}
