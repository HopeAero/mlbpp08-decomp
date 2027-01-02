/* RemoteShake. Code from 0x1A1F60 to 0x1A217C of ovl_main. */
#include "common.h"
#include "engine/memory.h"

extern void* gRemoteShake[];

void *RemoteShake_Allocate(void) {
    s32 *p;
    if (gRemoteShake[0] != 0) {
        return gRemoteShake[0];
    }
    p = Memory_New(0x50);
    if (p != 0) {
        p[0] = 0; p[8] = 0; p[1] = 0; p[9] = 0; p[2] = 0; p[10] = 0; p[3] = 0; p[11] = 0;
        p[18] = 0; ((f32 *)p)[16] = 1.0f;
        p[4] = 0; p[12] = 0; p[5] = 0; p[13] = 0; p[6] = 0; p[14] = 0; p[7] = 0; p[15] = 0;
        p[19] = 0; ((f32 *)p)[17] = 1.0f;
    }
    gRemoteShake[0] = p;
    return p;
}

void RemoteShake_Free(void) {
    if (gRemoteShake[0] != 0) {
        Memory_Delete(gRemoteShake[0]);
        gRemoteShake[0] = 0;
    }
}

typedef struct RemoteShake {
    /* 0000 */ u8 pad0[0x20];
    /* 0020 */ u8 obj20[0x20];
    /* 0040 */ u8 obj40[0x8];
    /* 0048 */ u8 obj48[0x4];
} RemoteShake;
void RemoteShake_Reset(u8 *arg0) {
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            ((s32 (*)[4])arg0)[i][j] = 0;
            ((s32 (*)[4])(((RemoteShake *)arg0)->obj20))[i][j] = 0;
        }
        ((s32 *)(((RemoteShake *)arg0)->obj48))[i] = 0;
        ((f32 *)(((RemoteShake *)arg0)->obj40))[i] = 1.0f;
    }
}

s32 RemoteShake_GetStrongCount(u8 *arg0, u8 arg1, s32 arg2) {
    return ((s32 (*)[4])arg0)[arg1][arg2];
}

s32 RemoteShake_GetWeakCount(u8 *arg0, u8 arg1, s32 arg2) {
    return ((s32 (*)[4])(((RemoteShake *)arg0)->obj20))[arg1][arg2];
}

void RemoteShake_CountStrong(u8 *arg0, u8 arg1, s32 arg2) {
    ((s32 (*)[4])arg0)[arg1][arg2]++;
}

void RemoteShake_CountWeak(u8 *arg0, u8 arg1, s32 arg2) {
    ((s32 (*)[4])(((RemoteShake *)arg0)->obj20))[arg1][arg2]++;
}

static inline f64 Abs1A210C(f64 x) { return __fabs(x); }
void RemoteShake_Detect(void *arg0, u8 arg1, f32 *arg2) {
    f32 size;
    f32 product;
    s32 r = 0;
    product = *arg2 * ((f32 *)(((RemoteShake *)arg0)->obj40))[arg1];
    size = Abs1A210C(*arg2);
    if (product < 0.0f) {
        if (size > 2.9f) {
            ((f32 *)(((RemoteShake *)arg0)->obj40))[arg1] = *arg2;
            r = 2;
        } else if (size > 1.5f) {
            r = 1;
            ((f32 *)(((RemoteShake *)arg0)->obj40))[arg1] = *arg2;
        }
    }
    *(s32 *)((u8 *)arg0 + arg1 * 4 + 0x48) = r;
}
