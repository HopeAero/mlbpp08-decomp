/* Functions from 0x8004C4EC to 0x80050D28. */
#include "common.h"
#include "unk8003E330.h"

#pragma cplusplus on
struct Vec4_42730 {
    f32 x, y, z, w;
    Vec4_42730(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
struct PtmfHolder {
    char pad0[8];
    void (PtmfHolder::*pmf8)();
    char pad14[0x3c - 0x14];
    void (PtmfHolder::*pmf3C)();
    char pad48[0x60 - 0x48];
    void (PtmfHolder::*pmf60)();
    char pad6C[0x14C - 0x6C];
    s32 requestKind;
    s32 path;
    s8 permission;
    char pad155[3];
    s32 result;
    u8 fileOpen;
    char pad15D[3];
    s32 ioResult;
    s32 cardFlags;
    s32 buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    s32 data;
    s32 dataPos;
    char pad184[12];
    s32 waitFrames;
    s8 waiting;
    char pad195[11];
    void (PtmfHolder::*pmf1A0)(s32);
};
/* a pointer to a method as the compiler writes it: the offset of the object, no virtual index, the function */
typedef struct MethodData {
    s32 offset;
    s32 index;
    void *function;
} MethodData;
typedef void (PtmfHolder::*StepMethod)();
typedef void (PtmfHolder::*FadeMethod)(s32);
extern "C" MethodData lbl_80155FFC;
extern "C" MethodData lbl_80155FF0;
extern "C" MethodData lbl_80155FD8;
extern "C" MethodData lbl_80155FE4;
extern "C" MethodData lbl_80155FCC;
extern "C" MethodData lbl_80155FC0;

extern "C" MethodData lbl_80155FB4;
extern "C" MethodData lbl_80155FA8;
extern "C" MethodData lbl_80155F90;
extern "C" MethodData lbl_80155F9C;

#pragma cplusplus reset


s32 Memory_Free(s32);


extern s32 Heap_AllocFromTail(void *, u32, s32);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);


extern struct { u8 unk0[32]; } gMem2Heap;


extern void* memset(void*, int, u32);


extern void Memory_Delete(void*);


#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *NandFile_Destroy(void *arg0, int arg1);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma schedule twice
#pragma scheduling reset


#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))


#pragma scheduling 603
#pragma scheduling 750
#pragma scheduling once
#pragma scheduling reset
#pragma scheduling reset


#pragma push
#pragma fp_contract off
#define GX_FIFO_F32 (*(volatile f32 *)0xCC008000)


#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004A0B0 (*(volatile f32 *)0xCC008000)


#pragma pop


#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)


#pragma pop


#define MAX_4C3E0(a, b) ((a) > (b) ? (a) : (b))
#define MIN_4C3E0(a, b) ((a) > (b) ? (b) : (a))
#define ABS_4C3E0(a) ((a) >= 0 ? (a) : -(a))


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


#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */


#pragma opt_propagation off
#pragma opt_propagation reset


void Exit_SetBlocked(s8);

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset


s32 Memory_Free(s32);


#pragma cplusplus on
extern "C" PtmfHolder *NandFile_Create(PtmfHolder *arg0) {
    extern void *lbl_801560F0[];
    extern void *gNandFile;
    void (PtmfHolder::*callback)(s32);
    *(void **)arg0 = ((unsigned int *)lbl_801560F0);
    arg0->requestKind = 0;
    arg0->path = 0;
    arg0->fileOpen = 0;
    arg0->result = 0;
    arg0->ioResult = 0;
    arg0->cardFlags = 0;
    arg0->buffer = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    arg0->waitFrames = 0xA;
    arg0->waiting = 0;
    arg0->pmf1A0 = *(FadeMethod *)&lbl_80155F90;
    callback = *(FadeMethod *)&lbl_80155F9C;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    gNandFile = arg0;
    return arg0;
}
#pragma cplusplus reset

void *NandFile_Destroy(void *arg0, int arg1) {
    extern void *lbl_801560F0[];
    extern void *gNandFile;
    if (arg0 != 0) {
        *(void **)arg0 = ((unsigned int *)lbl_801560F0);
        if (*(int *)((char *)arg0 + 0x184) != 0) {
            Memory_Free(*(int *)((char *)arg0 + 0x184));
            *(int *)((char *)arg0 + 0x184) = 0;
        }
        if (*(int *)((char *)arg0 + 0x168) != 0) {
            Memory_Free(*(int *)((char *)arg0 + 0x168));
            *(int *)((char *)arg0 + 0x168) = 0;
        }
        Exit_SetBlocked(0);
        gNandFile = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 NandFile_AllocBuffers(void *arg0) {
    void DCFlushRange(void *, u32);
    s32 Memory_Free(s32);
    s32 Heap_AllocFromTail(void *, u32, s32);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x184);
    if (temp_r0 != 0) {
        Memory_Free(temp_r0);
        M2C_FIELD(arg0, s32 *, 0x184) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x168) != 0) {
        Memory_Free(M2C_FIELD(arg0, s32 *, 0x168));
        M2C_FIELD(arg0, s32 *, 0x168) = 0;
    }
    temp_r3 = Heap_AllocFromTail(&gMem2Heap, 0x4000, 0x40);
    M2C_FIELD(arg0, s32 *, 0x168) = temp_r3;
    if (temp_r3 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x184) != 0) {
            Memory_Free(M2C_FIELD(arg0, s32 *, 0x184));
            M2C_FIELD(arg0, s32 *, 0x184) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x168) != 0) {
            Memory_Free(M2C_FIELD(arg0, s32 *, 0x168));
            M2C_FIELD(arg0, s32 *, 0x168) = 0;
        }
        return 0;
    }
    memset((void *)temp_r3, 0, 0x4000);
    DCFlushRange((void *)M2C_FIELD(arg0, s32 *, 0x168), 0x4000);
    temp_r3_2 = Heap_AllocFromTail(&gMem2Heap, 0x4000, 0x40);
    M2C_FIELD(arg0, s32 *, 0x184) = temp_r3_2;
    if (temp_r3_2 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x184) != 0) {
            Memory_Free(M2C_FIELD(arg0, s32 *, 0x184));
            M2C_FIELD(arg0, s32 *, 0x184) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x168) != 0) {
            Memory_Free(M2C_FIELD(arg0, s32 *, 0x168));
            M2C_FIELD(arg0, s32 *, 0x168) = 0;
        }
        return 0;
    }
    memset((void *)temp_r3_2, 0, 0x4000);
    DCFlushRange((void *)M2C_FIELD(arg0, s32 *, 0x184), 0x4000);
    return 1;
}

#pragma cplusplus on
extern "C" void NandFile_Update(PtmfHolder *arg0) { (arg0->*(arg0->pmf1A0))(0); }
extern "C" s32 NandFile_Reset(PtmfHolder *arg0) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) busy = 1;
    else busy = M2C_FIELD(arg0, s32 *, 0x158) == 1;
    if (busy != 0) return 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s8 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
    callback = *(FadeMethod *)&lbl_80155FD8;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}

extern "C" s32 NandFile_StartCheck(PtmfHolder *arg0, s32 arg1, s32 arg2) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) busy = 1;
    else busy = M2C_FIELD(arg0, s32 *, 0x158) == 1;
    if (busy != 0) return 0;
    M2C_FIELD(arg0, s32 *, 0x198) = arg1;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s8 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 1;
    M2C_FIELD(arg0, s32 *, 0x19C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    callback = *(FadeMethod *)&lbl_80155FE4;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 NandFile_StartRead(PtmfHolder *arg0, s32 arg1, void *arg2, u32 arg3, s32 arg4) {
    void DCFlushRange(void *, u32);
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    DCFlushRange(arg2, arg3);
    arg0->permission = 0;
    arg0->result = 1;
    arg0->cardFlags = 0;
    arg0->ioResult = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 4;
    arg0->path = arg1;
    arg0->result = 1;
    arg0->data = (s32)arg2;
    arg0->size = arg3;
    arg0->start = arg4;
    callback = *(FadeMethod *)&lbl_80155FF0;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 NandFile_StartWrite(PtmfHolder *arg0, s32 arg1, void *arg2, u32 arg3, s32 arg4) {
    void DCFlushRange(void *, u32);
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    DCFlushRange(arg2, arg3);
    arg0->permission = 0;
    arg0->result = 1;
    arg0->cardFlags = 0;
    arg0->ioResult = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 5;
    arg0->path = arg1;
    arg0->result = 1;
    arg0->data = (s32)arg2;
    arg0->size = arg3;
    arg0->start = arg4;
    callback = *(FadeMethod *)&lbl_80155FFC;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

s32 NandFile_IsBusy(void *arg0) {
    if ((s32) M2C_FIELD(arg0, u8 *, 0x15C) != 0) {
        return 1;
    }
    return (M2C_FIELD(arg0, s32 *, 0x158) - 1) == 0;
}

s32 NandFile_GetResult(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x158);
}

s32 NandFile_GetCheckAnswer(void *arg0) {
    s32 v = *(s32 *)((char *)arg0 + 0x164);
    if (v & 1) {
        v = 1;
    } else if (v & 2) {
        v = 2;
    } else if (v & 4) {
        v = 4;
    } else if (v & 8) {
        v = 8;
    }
    return v;
}

#pragma cplusplus on
/* Opens the file for reading and closes it again, to see that it can be read. */
extern "C" s32 NandFile_StartOpenCheck(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) busy = 1;
    else busy = M2C_FIELD(arg0, s32 *, 0x158) == 1;
    if (busy != 0) return 0;
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
    M2C_FIELD(arg0, s8 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 10;
    M2C_FIELD(arg0, s8 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 2;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    callback = *(FadeMethod *)&lbl_80155FA8;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Creates the file, then writes size bytes of data into it. */
extern "C" s32 NandFile_StartCreate(PtmfHolder *arg0, s32 arg1, void *arg2, u32 arg3, s8 arg4) {
    void DCFlushRange(void *, u32);
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) busy = 1;
    else busy = M2C_FIELD(arg0, s32 *, 0x158) == 1;
    if (busy != 0) return 0;
    DCFlushRange(arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 10;
    M2C_FIELD(arg0, s8 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 3;
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    M2C_FIELD(arg0, s8 *, 0x154) = arg4;
    M2C_FIELD(arg0, s32 *, 0x17C) = (s32)arg2;
    M2C_FIELD(arg0, s32 *, 0x174) = arg3;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    callback = *(FadeMethod *)&lbl_80155FB4;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}

#pragma use_lmw_stmw off
extern "C" s32 NandFile_StartCreateDir(PtmfHolder *arg0, s32 arg1, s8 arg2) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (M2C_FIELD(arg0, u8 *, 0x15C) != 0) busy = 1;
    else busy = M2C_FIELD(arg0, s32 *, 0x158) == 1;
    if (busy != 0) return 0;
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    M2C_FIELD(arg0, s32 *, 0x164) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x174) = 0;
    M2C_FIELD(arg0, s32 *, 0x178) = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 10;
    M2C_FIELD(arg0, s8 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C) = 7;
    M2C_FIELD(arg0, s32 *, 0x158) = 1;
    M2C_FIELD(arg0, s8 *, 0x154) = arg2;
    callback = *(FadeMethod *)&lbl_80155FC0;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 NandFile_StartDelete(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    arg0->path = arg1;
    arg0->permission = 0;
    arg0->result = 1;
    arg0->cardFlags = 0;
    arg0->ioResult = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 6;
    arg0->result = 1;
    callback = *(FadeMethod *)&lbl_80155FCC;
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

void NandFile_UpdateIdle(void) {

}
#pragma cplusplus on
/* Transfer part of the NAND file: the file is moved in blocks of 16 KB through an aligned buffer. */
struct SaveIo_8004F594 {
    char pad0[0x150];
    s32 path;
    char pad154[0x15C - 0x154];
    u8 fileOpen;
    u8 ioDone;
    char pad15E[2];
    s32 ioResult;
    s32 cardFlags;
    void *buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    u8 *data;
    s32 dataPos;
    s32 workArea;
    char pad188[0x190 - 0x188];
    s32 waitFrames;
    u8 waiting;
    char pad195[0x1A0 - 0x195];
    void (PtmfHolder::*state)(s32);
    s32 substate;
    s32 step;
};
extern "C" MethodData lbl_80156008;
extern "C" void NandFile_OnIoDone(s32);
extern "C" void DCFlushRange(void *, u32);
extern "C" s32 NandFile_CheckResult(PtmfHolder *, s32);
extern "C" s32 NANDSimpleSafeOpenAsync(s32, void *, s32, s32, s32, void (*)(s32), void *);
extern "C" s32 NANDSeekAsync(void *, s32, s32, void (*)(s32), void *);
extern "C" s32 NANDReadAsync(void *, void *, s32, void (*)(s32), void *);

/* NAND file: reads the asked range of the file into memory. */
extern "C" void NandFile_UpdateRead(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    SaveIo_8004F594 *p = (SaveIo_8004F594 *)arg0;
    s32 busy;
    s32 result;

    if (arg1 != 0) return;
    if (p->waiting == 0) {
        busy = 0;
    } else if (p->waitFrames-- == 0) {
        p->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (p->step) {
    case 0: {
        p->ioDone = 0;
        result = NANDSimpleSafeOpenAsync(p->path, (char *)arg0 + 4, 1, p->workArea, 0x4000, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->dataPos = 0;
            p->filePos = p->start & ~0x3FFF;
            p->bytesLeft = ((p->start + p->size + 0x3FFF) & ~0x3FFF) - p->filePos;
            p->step = 1;
        }
        break;
    }
    case 1:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 0;
                }
            } else {
                p->fileOpen = 1;
                p->step = 2;
            }
        }
        break;
    case 2: {
        p->ioDone = 0;
        result = NANDSeekAsync((char *)arg0 + 4, p->filePos, 0, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->step = 3;
        }
        break;
    }
    case 3:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 2;
                }
            } else {
                p->step = 4;
            }
        }
        break;
    case 4: {
        u32 count = p->bytesLeft > 0x4000u ? 0x4000u : p->bytesLeft;
        memset(p->buffer, 0, 0x4000);
        DCFlushRange(p->buffer, 0x4000);
        result = NANDReadAsync((char *)arg0 + 4, p->buffer, count, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->step = 5;
        }
        break;
    }
    case 5:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 4;
                }
            } else {
                u32 count = p->bytesLeft > 0x4000u ? 0x4000u : p->bytesLeft;
                s32 from = p->filePos > p->start ? p->filePos : p->start;
                s32 to = p->filePos + (s32)count;
                s32 length;
                if (to > p->start + p->size) to = p->start + p->size;
                length = to - from;
                memcpy(p->data + p->dataPos, (u8 *)p->buffer + (from - p->filePos), length);
                p->dataPos += length;
                p->bytesLeft -= count;
                p->filePos += count;
                if (p->bytesLeft > 0) {
                    p->step = 2;
                } else {
                    callback = *(FadeMethod *)&lbl_80156008;
                    (arg0->*p->state)(2);
                    p->state = callback;
                    p->substate = 0;
                    p->step = 0;
                    (arg0->*p->state)(1);
                }
            }
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
/* Transfer part of the NAND file: the file is moved in blocks of 16 KB through an aligned buffer. */
struct SaveIo_8004F964 {
    char pad0[0x150];
    s32 path;
    char pad154[0x15C - 0x154];
    u8 fileOpen;
    u8 ioDone;
    char pad15E[2];
    s32 ioResult;
    s32 cardFlags;
    void *buffer;
    s32 filePos;
    s32 bytesLeft;
    s32 size;
    s32 start;
    u8 *data;
    s32 dataPos;
    s32 workArea;
    char pad188[0x190 - 0x188];
    s32 waitFrames;
    u8 waiting;
    char pad195[0x1A0 - 0x195];
    void (PtmfHolder::*state)(s32);
    s32 substate;
    s32 step;
};
extern "C" MethodData lbl_80156014;
extern "C" void NandFile_OnIoDone(s32);
extern "C" void DCFlushRange(void *, u32);
extern "C" s32 NandFile_CheckResult(PtmfHolder *, s32);
extern "C" s32 NANDSimpleSafeOpenAsync(s32, void *, s32, s32, s32, void (*)(s32), void *);
extern "C" s32 NANDSeekAsync(void *, s32, s32, void (*)(s32), void *);
extern "C" s32 NANDReadAsync(void *, void *, s32, void (*)(s32), void *);
extern "C" s32 NANDWriteAsync(void *, void *, s32, void (*)(s32), void *);
extern "C" s32 NANDGetHomeDir(void *);
extern "C" s32 NANDChangeDirAsync(void *, void (*)(s32), void *);
extern "C" void NandFile_UpdateOpenCheck(PtmfHolder *arg0, s32 arg1);
extern "C" void NandFile_UpdateCreate(PtmfHolder *arg0, s32 arg1);
extern "C" void NandFile_UpdateCreateDir(PtmfHolder *arg0, s32 arg1);
extern "C" void NandFile_UpdateDelete(PtmfHolder *arg0, s32 arg1);
extern "C" void NandFile_UpdateCheck(PtmfHolder *arg0, s32 arg1);
extern "C" void NandFile_UpdateWrite(PtmfHolder *arg0, s32 arg1);
extern "C" void NandFile_UpdateClose(PtmfHolder *arg0, s32 arg1);
MethodData lbl_80155F90 = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80155F9C = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80155FA8 = { 0, -1, (void *)NandFile_UpdateOpenCheck };
MethodData lbl_80155FB4 = { 0, -1, (void *)NandFile_UpdateCreate };
MethodData lbl_80155FC0 = { 0, -1, (void *)NandFile_UpdateCreateDir };
MethodData lbl_80155FCC = { 0, -1, (void *)NandFile_UpdateDelete };
MethodData lbl_80155FD8 = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80155FE4 = { 0, -1, (void *)NandFile_UpdateCheck };
MethodData lbl_80155FF0 = { 0, -1, (void *)NandFile_UpdateRead };
MethodData lbl_80155FFC = { 0, -1, (void *)NandFile_UpdateWrite };
MethodData lbl_80156008 = { 0, -1, (void *)NandFile_UpdateClose };
MethodData lbl_80156014 = { 0, -1, (void *)NandFile_UpdateClose };

/* NAND file: writes the asked range of the file; the first and last blocks are read first and patched. */
extern "C" void NandFile_UpdateWrite(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    SaveIo_8004F964 *p = (SaveIo_8004F964 *)arg0;
    s32 busy;
    s32 result;

    if (arg1 != 0) return;
    if (p->waiting == 0) {
        busy = 0;
    } else if (p->waitFrames-- == 0) {
        p->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (p->step) {
    case 0: {
        u8 path[64];
        result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            p->ioDone = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, (char *)arg0 + 0x90);
            if (NandFile_CheckResult(arg0, result) != 0) {
                p->step = 1;
            }
        }
        break;
    }
    case 1:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 0;
                }
            } else {
                p->step = 2;
            }
        }
        break;
    case 2: {
        p->ioDone = 0;
        result = NANDSimpleSafeOpenAsync(p->path, (char *)arg0 + 4, 3, p->workArea, 0x4000, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->dataPos = 0;
            p->filePos = p->start & ~0x3FFF;
            p->bytesLeft = ((p->start + p->size + 0x3FFF) & ~0x3FFF) - p->filePos;
            p->step = 3;
        }
        break;
    }
    case 3:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 2;
                }
            } else {
                p->fileOpen = 1;
                p->step = 4;
            }
        }
        break;
    case 4: {
        p->ioDone = 0;
        result = NANDSeekAsync((char *)arg0 + 4, p->filePos, 0, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->step = 5;
        }
        break;
    }
    case 5:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 4;
                }
            } else {
                p->step = 6;
            }
        }
        break;
    case 6: {
        if (p->filePos >= p->start && p->bytesLeft > 0x4000u) {
            p->step = 10;
            break;
        }
        s32 count;
        count = p->bytesLeft > 0x4000u ? 0x4000u : p->bytesLeft;
        memset(p->buffer, 0, 0x4000);
        DCFlushRange(p->buffer, 0x4000);
        p->ioDone = 0;
        result = NANDReadAsync((char *)arg0 + 4, p->buffer, count, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->step = 7;
        }
        break;
    }
    case 7:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, p->ioResult) == 0) {
                if (p->waiting != 0) {
                    p->step = 6;
                }
            } else {
                p->step = 8;
            }
        }
        break;
    case 8: {
        p->ioDone = 0;
        result = NANDSeekAsync((char *)arg0 + 4, p->filePos, 0, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->step = 9;
        }
        break;
    }
    case 9:
        if (p->ioDone == 0) {
            if (p->waiting != 0) {
                p->step = 8;
            }
        } else if (NandFile_CheckResult(arg0, p->ioResult) != 0) {
            p->step = 10;
        }
        break;
    case 10: {
        s32 count = p->bytesLeft > 0x4000u ? 0x4000u : p->bytesLeft;
        s32 from = p->filePos > p->start ? p->filePos : p->start;
        s32 to = p->filePos + (s32)count;
        s32 length;
        if (to > p->start + p->size) to = p->start + p->size;
        length = to - from;
        memcpy((u8 *)p->buffer + (from - p->filePos), p->data + p->dataPos, length);
        DCFlushRange(p->buffer, count);
        p->ioDone = 0;
        result = NANDWriteAsync((char *)arg0 + 4, p->buffer, count, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            p->ioResult = result;
        } else {
            p->dataPos += length;
            p->bytesLeft -= count;
            p->filePos += count;
            p->step = 11;
        }
        break;
    }
    case 11:
        if (p->ioDone != 0) {
            if (NandFile_CheckResult(arg0, 0) == 0) {
                if (p->waiting != 0) {
                    p->step = 10;
                }
            } else if (p->bytesLeft > 0) {
                p->step = 4;
            } else {
                callback = *(FadeMethod *)&lbl_80156014;
                (arg0->*p->state)(2);
                p->state = callback;
                p->substate = 0;
                p->step = 0;
                (arg0->*p->state)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" MethodData lbl_80156050;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(PtmfHolder *, s32);
extern "C" s32 NANDGetHomeDir(void *);
extern "C" s32 NANDChangeDirAsync(void *, void (*)(s32), void *);
extern "C" s32 NANDSimpleSafeOpenAsync(s32, void *, s32, s32, s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateOpenCheck(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (M2C_FIELD(arg0, s32 *, 0x1B0)) {
    case 0: {
        u8 path[64];
        s32 result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15D) = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, (char *)arg0 + 0x90);
            if (NandFile_CheckResult(arg0, result) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
            }
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
            }
        }
        break;
    case 2: {
        M2C_FIELD(arg0, u8 *, 0x15D) = 0;
        s32 result = NANDSimpleSafeOpenAsync(M2C_FIELD(arg0, s32 *, 0x150), (char *)arg0 + 4, 1, M2C_FIELD(arg0, s32 *, 0x184), 0x4000, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 3;
        }
        break;
    }
    case 3:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
                }
            } else {
                M2C_FIELD(arg0, u8 *, 0x15C) = 1;
                callback = *(FadeMethod *)&lbl_80156050;
                (arg0->*arg0->pmf1A0)(2);
                arg0->pmf1A0 = callback;
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                (arg0->*arg0->pmf1A0)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" MethodData lbl_8015605C;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(PtmfHolder *, s32);
extern "C" s32 NANDGetHomeDir(void *);
extern "C" s32 NANDChangeDirAsync(void *, void (*)(s32), void *);
extern "C" void NandFile_OnCreateDone(s32);
extern "C" s32 NANDCreateAsync(s32, u8, s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateCreate(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (M2C_FIELD(arg0, s32 *, 0x1B0)) {
    case 0: {
        u8 path[64];
        s32 result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15D) = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, (char *)arg0 + 0x90);
            if (NandFile_CheckResult(arg0, result) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
            }
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
            }
        }
        break;
    case 2: {
        s32 result = NANDCreateAsync(M2C_FIELD(arg0, s32 *, 0x150), M2C_FIELD(arg0, u8 *, 0x154), 0, NandFile_OnCreateDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 3;
        }
        break;
    }
    case 3:
        if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
                }
            } else {
                callback = *(FadeMethod *)&lbl_8015605C;
                (arg0->*arg0->pmf1A0)(2);
                arg0->pmf1A0 = callback;
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                (arg0->*arg0->pmf1A0)(1);
            }
        break;
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" MethodData lbl_80156068;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(PtmfHolder *, s32);
extern "C" s32 fn_800CFBD4(void *, void (*)(s32), void *);
extern "C" void NandFile_UpdateClose(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (M2C_FIELD(arg0, s32 *, 0x1B0)) {
    case 0: {
        M2C_FIELD(arg0, u8 *, 0x15D) = 0;
        s32 result = fn_800CFBD4((char *)arg0 + 4, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                }
            } else {
                arg0->fileOpen = 0;
                arg0->result = 0;
                callback = *(FadeMethod *)&lbl_80156068;
                (arg0->*arg0->pmf1A0)(2);
                arg0->pmf1A0 = callback;
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                (arg0->*arg0->pmf1A0)(1);
            }
        }
        break;
    }
}
#pragma cplusplus on
extern "C" MethodData lbl_80156074;
extern "C" s32 NANDGetHomeDir(void *);
extern "C" s32 NANDChangeDirAsync(void *, void (*)(s32), void *);
extern "C" s32 NANDCreateDirAsync(s32, u8, s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateCreateDir(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (M2C_FIELD(arg0, s32 *, 0x1B0)) {
    case 0: {
        u8 path[64];
        s32 result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            M2C_FIELD(arg0, u8 *, 0x15D) = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, (char *)arg0 + 0x90);
            if (NandFile_CheckResult(arg0, result) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
            }
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
            }
        }
        break;
    case 2: {
        M2C_FIELD(arg0, u8 *, 0x15D) = 0;
        s32 result = NANDCreateDirAsync(M2C_FIELD(arg0, s32 *, 0x150), M2C_FIELD(arg0, u8 *, 0x154), 0, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 3;
        }
        break;
    }
    case 3:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 2;
                }
            } else {
                arg0->result = 0;
                callback = *(FadeMethod *)&lbl_80156074;
                (arg0->*arg0->pmf1A0)(2);
                arg0->pmf1A0 = callback;
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                (arg0->*arg0->pmf1A0)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" MethodData lbl_80156080;
extern "C" s32 NANDDeleteAsync(s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateDelete(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (M2C_FIELD(arg0, s32 *, 0x1B0)) {
    case 0: {
        M2C_FIELD(arg0, u8 *, 0x15D) = 0;
        s32 result = NANDDeleteAsync(M2C_FIELD(arg0, s32 *, 0x150), NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                }
            } else {
                arg0->fileOpen = 0;
                arg0->result = 0;
                callback = *(FadeMethod *)&lbl_80156080;
                (arg0->*arg0->pmf1A0)(2);
                arg0->pmf1A0 = callback;
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                (arg0->*arg0->pmf1A0)(1);
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" MethodData lbl_8015608C;
extern "C" s32 NANDCheckAsync(s32, s32, void *, void (*)(s32), void *);
extern "C" void NandFile_UpdateCheck(PtmfHolder *arg0, s32 arg1) {
    void (PtmfHolder::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (M2C_FIELD(arg0, s32 *, 0x1B0)) {
    case 0: {
        M2C_FIELD(arg0, u8 *, 0x15D) = 0;
        s32 result = NANDCheckAsync(M2C_FIELD(arg0, s32 *, 0x198), M2C_FIELD(arg0, s32 *, 0x19C), (char *)arg0 + 0x164, NandFile_OnIoDone, (char *)arg0 + 0x90);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1B0) = 1;
        }
        break;
    }
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x15D) != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0x194) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                }
            } else {
                arg0->fileOpen = 0;
                arg0->result = 0;
                callback = *(FadeMethod *)&lbl_8015608C;
                (arg0->*arg0->pmf1A0)(2);
                arg0->pmf1A0 = callback;
                M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
                M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
                (arg0->*arg0->pmf1A0)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" {
MethodData lbl_80156050 = { 0, -1, (void *)NandFile_UpdateClose };
MethodData lbl_8015605C = { 0, -1, (void *)NandFile_UpdateWrite };
MethodData lbl_80156068 = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80156074 = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80156080 = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_8015608C = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80156098 = { 0, -1, (void *)NandFile_UpdateClose };
MethodData lbl_801560A4 = { 0, -1, (void *)NandFile_UpdateIdle };
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" MethodData lbl_80156098;
extern "C" MethodData lbl_801560A4;
extern "C" void *gNandFile;
static inline void Change_80050A54(PtmfHolder *arg0, void (PtmfHolder::*callback)(s32)) {
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
}
extern "C" s32 NandFile_CheckResult(PtmfHolder *arg0, s32 result) {
    u32 flags;
    PtmfHolder *global;

    if (result > 0) return 1;
    switch (result) {
    case -3:
    case -2:
        arg0->waiting = 1;
        arg0->waitFrames = 10;
        return 0;
    case 0:
        global = (PtmfHolder *)gNandFile;
        flags = M2C_FIELD(global, u32 *, 0x164);
        if (flags & 1) {
            global->result = -64;
        } else if (flags & 2) {
            global->result = -64;
        } else if (flags & 4) {
            global->result = -64;
        } else if (flags & 8) {
            global->result = -64;
        } else {
            return 1;
        }
        break;
    case -15:
        arg0->result = -15;
        break;
    case -5:
        arg0->result = -5;
        break;
    case -4:
        arg0->result = -4;
        break;
    case -9:
        arg0->result = -9;
        break;
    case -11:
        arg0->result = -11;
        break;
    case -12:
        arg0->result = -12;
        break;
    default:
        arg0->result = -1;
        break;
    }
    if (arg0->fileOpen != 0) {
        Change_80050A54(arg0, *(FadeMethod *)&lbl_80156098);
    } else {
        Change_80050A54(arg0, *(FadeMethod *)&lbl_801560A4);
    }
    return 0;
}
#pragma cplusplus reset


void NandFile_OnCreateDone(s32 arg0) {
    extern void *gNandFile;

    if ((s32)gNandFile != 0) {
        M2C_FIELD(gNandFile, s32 *, 0x160) = arg0;
        if (arg0 == 0) {
            if (M2C_FIELD(gNandFile, s32 *, 0x164) & 1) {
                M2C_FIELD(gNandFile, s32 *, 0x158) = -0x40;
                return;
            }
            if (M2C_FIELD(gNandFile, s32 *, 0x164) & 2) {
                M2C_FIELD(gNandFile, s32 *, 0x158) = -0x40;
                return;
            }
            if (M2C_FIELD(gNandFile, s32 *, 0x164) & 4) {
                M2C_FIELD(gNandFile, s32 *, 0x158) = -0x40;
                return;
            }
            if (M2C_FIELD(gNandFile, s32 *, 0x164) & 8) {
                M2C_FIELD(gNandFile, s32 *, 0x158) = -0x40;
                return;
            }
            M2C_FIELD(gNandFile, s32 *, 0x158) = 0;
            return;
        }
        M2C_FIELD(gNandFile, s32 *, 0x158) = -1;
    }
}

void NandFile_OnIoDone(s32 arg0) {
    extern void *gNandFile;
    if ((s32)gNandFile != 0) {
        M2C_FIELD(gNandFile, s8 *, 0x15D) = 1;
        M2C_FIELD(gNandFile, s32 *, 0x160) = arg0;
    }
}

#pragma scheduling on
#pragma scheduling reset


#pragma dont_inline on
#pragma scheduling 603
#pragma scheduling on
#pragma scheduling reset
#pragma scheduling reset
#pragma dont_inline reset


extern void Memory_Delete(void *);
#pragma peephole on
#pragma peephole reset

#pragma dont_inline on
void *lbl_801560F0[4] = { 0, 0, (void *)NandFile_Destroy, 0 };


#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {

#define WIDE_8004D994(screen) (*(s32 *)((u8 *)(screen) + 0xAC))

}
#pragma cplusplus reset
#pragma pop

void * gNandFile;
