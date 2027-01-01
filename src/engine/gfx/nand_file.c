/* Functions from 0x8004C4EC to 0x80050D28. */
#include "common.h"
#include "engine/types.h"
#include "engine/gfx/types.h"
#include "unk8003E330.h"
#include "engine/system/exit.h"
#include "engine/memory.h"
#include "engine/model/shape.h"

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
/* A file of the console's NAND memory, moved in the background in blocks of 16 KB through an aligned buffer. state is called
   with 2 when it is left, 1 when it is entered and 0 on each frame (NandFile_Update). */
struct NandFile {
    /* 000 */ void **vtbl;
    /* 004 */ u8 fileInfo[0x8C];     /* NANDFileInfo */
    /* 090 */ u8 commandBlock[0xBC]; /* NANDCommandBlock */
    /* 14C */ s32 requestKind;       /* 0 none, 1 check, 2 open check, 3 create, 4 read, 5 write, 6 delete, 7 create directory */
    /* 150 */ s32 path;
    /* 154 */ u8 permission;
    /* 158 */ s32 result;            /* 0 done, 1 working, negative: error */
    /* 15C */ u8 fileOpen;
    /* 15D */ u8 ioDone;             /* the callback of the last call came */
    /* 160 */ s32 ioResult;
    /* 164 */ s32 checkAnswer;       /* what NANDCheckAsync says is missing, in bits */
    /* 168 */ u8 *buffer;            /* the block being moved */
    /* 16C */ s32 filePos;
    /* 170 */ s32 bytesLeft;
    /* 174 */ s32 size;
    /* 178 */ s32 start;             /* first byte asked for; the blocks start at a multiple of 16 KB */
    /* 17C */ u8 *data;
    /* 180 */ s32 dataPos;
    /* 184 */ u8 *workArea;          /* for NANDSimpleSafeOpenAsync */
    /* 188 */ u8 pad188[8];
    /* 190 */ s32 waitFrames;        /* frames before trying again when the NAND is busy */
    /* 194 */ u8 waiting;
    /* 198 */ s32 checkBlocks;
    /* 19C */ s32 checkFiles;
    /* 1A0 */ void (NandFile::*state)(s32);
    /* 1AC */ s32 substate;
    /* 1B0 */ s32 step;
};
typedef struct NandFile NandFile;
typedef void (NandFile::*StateMethod)(s32);
extern "C" MethodData gNandStartWriteStep;
extern "C" MethodData gNandStartReadStep;
extern "C" MethodData gNandResetStep;
extern "C" MethodData gNandStartCheckStep;
extern "C" MethodData gNandStartDeleteStep;
extern "C" MethodData gNandStartCreateDirStep;

extern "C" MethodData gNandStartCreateStep;
extern "C" MethodData gNandStartOpenCheckStep;
extern "C" MethodData gNandCreateState;
extern "C" MethodData gNandCreateStep;

#pragma cplusplus reset

void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);

extern struct { u8 unk0[32]; } gMem2Heap;

extern void* memset(void*, int, u32);

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *NandFile_Destroy(NandFile *arg0, int arg1);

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

#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma opt_propagation off
#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" NandFile *NandFile_Create(NandFile *arg0) {
    extern void *gNandFileVtable[];
    extern NandFile *gNandFile;
    void (NandFile::*callback)(s32);
    arg0->vtbl = gNandFileVtable;
    arg0->requestKind = 0;
    arg0->path = 0;
    arg0->fileOpen = 0;
    arg0->result = 0;
    arg0->ioResult = 0;
    arg0->checkAnswer = 0;
    arg0->buffer = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    arg0->workArea = 0;
    arg0->waitFrames = 0xA;
    arg0->waiting = 0;
    arg0->state = *(StateMethod *)&gNandCreateState;
    callback = *(StateMethod *)&gNandCreateStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    gNandFile = arg0;
    return arg0;
}
#pragma cplusplus reset

void *NandFile_Destroy(NandFile *arg0, int arg1) {
    extern void *gNandFileVtable[];
    extern NandFile *gNandFile;
    if (arg0 != 0) {
        arg0->vtbl = gNandFileVtable;
        if (arg0->workArea != 0) {
            Memory_Free(arg0->workArea);
            arg0->workArea = 0;
        }
        if (arg0->buffer != 0) {
            Memory_Free(arg0->buffer);
            arg0->buffer = 0;
        }
        Exit_SetBlocked(0);
        gNandFile = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 NandFile_AllocBuffers(NandFile *arg0) {
    void DCFlushRange(void *, u32);
    u8 *old;
    u8 *buffer;
    u8 *workArea;

    old = arg0->workArea;
    if (old != 0) {
        Memory_Free(old);
        arg0->workArea = 0;
    }
    if (arg0->buffer != 0) {
        Memory_Free(arg0->buffer);
        arg0->buffer = 0;
    }
    buffer = Heap_AllocFromTail(&gMem2Heap, 0x4000, 0x40);
    arg0->buffer = buffer;
    if (buffer == 0) {
        if (arg0->workArea != 0) {
            Memory_Free(arg0->workArea);
            arg0->workArea = 0;
        }
        if (arg0->buffer != 0) {
            Memory_Free(arg0->buffer);
            arg0->buffer = 0;
        }
        return 0;
    }
    memset(buffer, 0, 0x4000);
    DCFlushRange(arg0->buffer, 0x4000);
    workArea = Heap_AllocFromTail(&gMem2Heap, 0x4000, 0x40);
    arg0->workArea = workArea;
    if (workArea == 0) {
        if (arg0->workArea != 0) {
            Memory_Free(arg0->workArea);
            arg0->workArea = 0;
        }
        if (arg0->buffer != 0) {
            Memory_Free(arg0->buffer);
            arg0->buffer = 0;
        }
        return 0;
    }
    memset(workArea, 0, 0x4000);
    DCFlushRange(arg0->workArea, 0x4000);
    return 1;
}

#pragma cplusplus on
extern "C" void NandFile_Update(NandFile *arg0) { (arg0->*(arg0->state))(0); }

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

s32 NandFile_IsBusy(NandFile *arg0) {
    if (arg0->fileOpen != 0) {
        return 1;
    }
    return (arg0->result - 1) == 0;
}

s32 NandFile_GetResult(NandFile *arg0) {
    return arg0->result;
}

s32 NandFile_GetCheckAnswer(NandFile *arg0) {
    s32 v = arg0->checkAnswer;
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
extern "C" s32 NandFile_StartOpenCheck(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    arg0->path = arg1;
    arg0->permission = 0;
    arg0->result = 1;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 2;
    arg0->result = 1;
    callback = *(StateMethod *)&gNandStartOpenCheckStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Creates the file, then writes size bytes of data into it. */
extern "C" s32 NandFile_StartCreate(NandFile *arg0, s32 arg1, void *arg2, u32 arg3, s8 arg4) {
    void DCFlushRange(void *, u32);
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    DCFlushRange(arg2, arg3);
    arg0->result = 1;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 3;
    arg0->path = arg1;
    arg0->result = 1;
    arg0->permission = arg4;
    arg0->data = (u8 *)arg2;
    arg0->size = arg3;
    arg0->start = 0;
    callback = *(StateMethod *)&gNandStartCreateStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}

#pragma use_lmw_stmw off
extern "C" s32 NandFile_StartCreateDir(NandFile *arg0, s32 arg1, s8 arg2) {
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    arg0->path = arg1;
    arg0->result = 1;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 7;
    arg0->result = 1;
    arg0->permission = arg2;
    callback = *(StateMethod *)&gNandStartCreateDirStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 NandFile_StartDelete(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    arg0->path = arg1;
    arg0->permission = 0;
    arg0->result = 1;
    arg0->checkAnswer = 0;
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
    callback = *(StateMethod *)&gNandStartDeleteStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}

#pragma use_lmw_stmw reset
extern "C" s32 NandFile_Reset(NandFile *arg0) {
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    arg0->path = 0;
    arg0->permission = 0;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 0xA;
    arg0->waiting = 0;
    arg0->requestKind = 0;
    arg0->result = 0;
    callback = *(StateMethod *)&gNandResetStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
extern "C" s32 NandFile_StartCheck(NandFile *arg0, s32 arg1, s32 arg2) {
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    arg0->checkBlocks = arg1;
    arg0->path = 0;
    arg0->permission = 0;
    arg0->result = 1;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->size = 0;
    arg0->start = 0;
    arg0->data = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 0xA;
    arg0->waiting = 0;
    arg0->requestKind = 1;
    arg0->checkFiles = arg2;
    arg0->result = 1;
    callback = *(StateMethod *)&gNandStartCheckStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}
#pragma use_lmw_stmw on

extern "C" s32 NandFile_StartRead(NandFile *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void DCFlushRange(void *, u32);
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    DCFlushRange(arg2, arg3);
    arg0->permission = 0;
    arg0->result = 1;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 4;
    arg0->path = arg1;
    arg0->result = 1;
    arg0->data = (u8 *)arg2;
    arg0->size = arg3;
    arg0->start = arg4;
    callback = *(StateMethod *)&gNandStartReadStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}

extern "C" s32 NandFile_StartWrite(NandFile *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void DCFlushRange(void *, u32);
    void (NandFile::*callback)(s32);
    s32 busy;
    if (arg0->fileOpen != 0) busy = 1;
    else busy = arg0->result == 1;
    if (busy != 0) return 0;
    DCFlushRange(arg2, arg3);
    arg0->permission = 0;
    arg0->result = 1;
    arg0->checkAnswer = 0;
    arg0->ioResult = 0;
    arg0->dataPos = 0;
    arg0->filePos = 0;
    arg0->bytesLeft = 0;
    arg0->waitFrames = 10;
    arg0->waiting = 0;
    arg0->requestKind = 5;
    arg0->path = arg1;
    arg0->result = 1;
    arg0->data = (u8 *)arg2;
    arg0->size = arg3;
    arg0->start = arg4;
    callback = *(StateMethod *)&gNandStartWriteStep;
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
    return 1;
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void NandFile_UpdateIdle(void) {

}
#pragma cplusplus on
extern "C" MethodData gNandAfterReadStep;
extern "C" void NandFile_OnIoDone(s32);
extern "C" void DCFlushRange(void *, u32);
extern "C" s32 NandFile_CheckResult(NandFile *, s32);
extern "C" s32 NANDSimpleSafeOpenAsync(s32, void *, s32, void *, s32, void (*)(s32), void *);
extern "C" s32 NANDSeekAsync(void *, s32, s32, void (*)(s32), void *);
extern "C" s32 NANDReadAsync(void *, void *, s32, void (*)(s32), void *);

/* NAND file: reads the asked range of the file into memory. */
extern "C" void NandFile_UpdateRead(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;
    s32 result;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        arg0->ioDone = 0;
        result = NANDSimpleSafeOpenAsync(arg0->path, arg0->fileInfo, 1, arg0->workArea, 0x4000, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->dataPos = 0;
            arg0->filePos = arg0->start & ~0x3FFF;
            arg0->bytesLeft = ((arg0->start + arg0->size + 0x3FFF) & ~0x3FFF) - arg0->filePos;
            arg0->step = 1;
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->fileOpen = 1;
                arg0->step = 2;
            }
        }
        break;
    case 2: {
        arg0->ioDone = 0;
        result = NANDSeekAsync(arg0->fileInfo, arg0->filePos, 0, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 3;
        }
        break;
    }
    case 3:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 2;
                }
            } else {
                arg0->step = 4;
            }
        }
        break;
    case 4: {
        u32 count = arg0->bytesLeft > 0x4000u ? 0x4000u : arg0->bytesLeft;
        memset(arg0->buffer, 0, 0x4000);
        DCFlushRange(arg0->buffer, 0x4000);
        result = NANDReadAsync(arg0->fileInfo, arg0->buffer, count, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 5;
        }
        break;
    }
    case 5:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 4;
                }
            } else {
                u32 count = arg0->bytesLeft > 0x4000u ? 0x4000u : arg0->bytesLeft;
                s32 from = arg0->filePos > arg0->start ? arg0->filePos : arg0->start;
                s32 to = arg0->filePos + (s32)count;
                s32 length;
                if (to > arg0->start + arg0->size) to = arg0->start + arg0->size;
                length = to - from;
                memcpy(arg0->data + arg0->dataPos, (u8 *)arg0->buffer + (from - arg0->filePos), length);
                arg0->dataPos += length;
                arg0->bytesLeft -= count;
                arg0->filePos += count;
                if (arg0->bytesLeft > 0) {
                    arg0->step = 2;
                } else {
                    callback = *(StateMethod *)&gNandAfterReadStep;
                    (arg0->*arg0->state)(2);
                    arg0->state = callback;
                    arg0->substate = 0;
                    arg0->step = 0;
                    (arg0->*arg0->state)(1);
                }
            }
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" MethodData gNandAfterWriteStep;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(NandFile *, s32);
extern "C" s32 NANDWriteAsync(void *, void *, s32, void (*)(s32), void *);
extern "C" s32 NANDGetHomeDir(void *);
extern "C" s32 NANDChangeDirAsync(void *, void (*)(s32), void *);
extern "C" void NandFile_UpdateOpenCheck(NandFile *arg0, s32 arg1);
extern "C" void NandFile_UpdateCreate(NandFile *arg0, s32 arg1);
extern "C" void NandFile_UpdateCreateDir(NandFile *arg0, s32 arg1);
extern "C" void NandFile_UpdateDelete(NandFile *arg0, s32 arg1);
extern "C" void NandFile_UpdateCheck(NandFile *arg0, s32 arg1);
extern "C" void NandFile_UpdateWrite(NandFile *arg0, s32 arg1);
extern "C" void NandFile_UpdateClose(NandFile *arg0, s32 arg1);
MethodData gNandCreateState = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData gNandCreateStep = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData gNandStartOpenCheckStep = { 0, -1, (void *)NandFile_UpdateOpenCheck };
MethodData gNandStartCreateStep = { 0, -1, (void *)NandFile_UpdateCreate };
MethodData gNandStartCreateDirStep = { 0, -1, (void *)NandFile_UpdateCreateDir };
MethodData gNandStartDeleteStep = { 0, -1, (void *)NandFile_UpdateDelete };
MethodData gNandResetStep = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData gNandStartCheckStep = { 0, -1, (void *)NandFile_UpdateCheck };
MethodData gNandStartReadStep = { 0, -1, (void *)NandFile_UpdateRead };
MethodData gNandStartWriteStep = { 0, -1, (void *)NandFile_UpdateWrite };
MethodData gNandAfterReadStep = { 0, -1, (void *)NandFile_UpdateClose };
MethodData gNandAfterWriteStep = { 0, -1, (void *)NandFile_UpdateClose };

/* NAND file: writes the asked range of the file; the first and last blocks are read first and patched. */
extern "C" void NandFile_UpdateWrite(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;
    s32 result;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        u8 path[64];
        result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            arg0->ioDone = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, arg0->commandBlock);
            if (NandFile_CheckResult(arg0, result) != 0) {
                arg0->step = 1;
            }
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->step = 2;
            }
        }
        break;
    case 2: {
        arg0->ioDone = 0;
        result = NANDSimpleSafeOpenAsync(arg0->path, arg0->fileInfo, 3, arg0->workArea, 0x4000, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->dataPos = 0;
            arg0->filePos = arg0->start & ~0x3FFF;
            arg0->bytesLeft = ((arg0->start + arg0->size + 0x3FFF) & ~0x3FFF) - arg0->filePos;
            arg0->step = 3;
        }
        break;
    }
    case 3:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 2;
                }
            } else {
                arg0->fileOpen = 1;
                arg0->step = 4;
            }
        }
        break;
    case 4: {
        arg0->ioDone = 0;
        result = NANDSeekAsync(arg0->fileInfo, arg0->filePos, 0, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 5;
        }
        break;
    }
    case 5:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 4;
                }
            } else {
                arg0->step = 6;
            }
        }
        break;
    case 6: {
        if (arg0->filePos >= arg0->start && arg0->bytesLeft > 0x4000u) {
            arg0->step = 10;
            break;
        }
        s32 count;
        count = arg0->bytesLeft > 0x4000u ? 0x4000u : arg0->bytesLeft;
        memset(arg0->buffer, 0, 0x4000);
        DCFlushRange(arg0->buffer, 0x4000);
        arg0->ioDone = 0;
        result = NANDReadAsync(arg0->fileInfo, arg0->buffer, count, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 7;
        }
        break;
    }
    case 7:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 6;
                }
            } else {
                arg0->step = 8;
            }
        }
        break;
    case 8: {
        arg0->ioDone = 0;
        result = NANDSeekAsync(arg0->fileInfo, arg0->filePos, 0, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 9;
        }
        break;
    }
    case 9:
        if (arg0->ioDone == 0) {
            if (arg0->waiting != 0) {
                arg0->step = 8;
            }
        } else if (NandFile_CheckResult(arg0, arg0->ioResult) != 0) {
            arg0->step = 10;
        }
        break;
    case 10: {
        s32 count = arg0->bytesLeft > 0x4000u ? 0x4000u : arg0->bytesLeft;
        s32 from = arg0->filePos > arg0->start ? arg0->filePos : arg0->start;
        s32 to = arg0->filePos + (s32)count;
        s32 length;
        if (to > arg0->start + arg0->size) to = arg0->start + arg0->size;
        length = to - from;
        memcpy((u8 *)arg0->buffer + (from - arg0->filePos), arg0->data + arg0->dataPos, length);
        DCFlushRange(arg0->buffer, count);
        arg0->ioDone = 0;
        result = NANDWriteAsync(arg0->fileInfo, arg0->buffer, count, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->dataPos += length;
            arg0->bytesLeft -= count;
            arg0->filePos += count;
            arg0->step = 11;
        }
        break;
    }
    case 11:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, 0) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 10;
                }
            } else if (arg0->bytesLeft > 0) {
                arg0->step = 4;
            } else {
                callback = *(StateMethod *)&gNandAfterWriteStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" MethodData gNandAfterOpenCheckStep;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(NandFile *, s32);
extern "C" void NandFile_UpdateOpenCheck(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        u8 path[64];
        s32 result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            arg0->ioDone = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, arg0->commandBlock);
            if (NandFile_CheckResult(arg0, result) != 0) {
                arg0->step = 1;
            }
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->step = 2;
            }
        }
        break;
    case 2: {
        arg0->ioDone = 0;
        s32 result = NANDSimpleSafeOpenAsync(arg0->path, arg0->fileInfo, 1, arg0->workArea, 0x4000, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 3;
        }
        break;
    }
    case 3:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 2;
                }
            } else {
                arg0->fileOpen = 1;
                callback = *(StateMethod *)&gNandAfterOpenCheckStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" MethodData gNandAfterCreateStep;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(NandFile *, s32);
extern "C" void NandFile_OnCreateDone(s32);
extern "C" s32 NANDCreateAsync(s32, u8, s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateCreate(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        u8 path[64];
        s32 result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            arg0->ioDone = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, arg0->commandBlock);
            if (NandFile_CheckResult(arg0, result) != 0) {
                arg0->step = 1;
            }
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->step = 2;
            }
        }
        break;
    case 2: {
        s32 result = NANDCreateAsync(arg0->path, arg0->permission, 0, NandFile_OnCreateDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 3;
        }
        break;
    }
    case 3:
        if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 2;
                }
            } else {
                callback = *(StateMethod *)&gNandAfterCreateStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" MethodData gNandAfterCloseStep;
extern "C" void NandFile_OnIoDone(s32);
extern "C" s32 NandFile_CheckResult(NandFile *, s32);
extern "C" s32 fn_800CFBD4(void *, void (*)(s32), void *);
extern "C" void NandFile_UpdateClose(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        arg0->ioDone = 0;
        s32 result = fn_800CFBD4(arg0->fileInfo, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 1;
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->fileOpen = 0;
                arg0->result = 0;
                callback = *(StateMethod *)&gNandAfterCloseStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        }
        break;
    }
}
#pragma cplusplus on
extern "C" MethodData gNandAfterCreateDirStep;
extern "C" s32 NANDCreateDirAsync(s32, u8, s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateCreateDir(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        u8 path[64];
        s32 result = NANDGetHomeDir(path);
        if (NandFile_CheckResult(arg0, result) != 0) {
            arg0->ioDone = 0;
            result = NANDChangeDirAsync(path, NandFile_OnIoDone, arg0->commandBlock);
            if (NandFile_CheckResult(arg0, result) != 0) {
                arg0->step = 1;
            }
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->step = 2;
            }
        }
        break;
    case 2: {
        arg0->ioDone = 0;
        s32 result = NANDCreateDirAsync(arg0->path, arg0->permission, 0, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 3;
        }
        break;
    }
    case 3:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 2;
                }
            } else {
                arg0->result = 0;
                callback = *(StateMethod *)&gNandAfterCreateDirStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" MethodData gNandAfterDeleteStep;
extern "C" s32 NANDDeleteAsync(s32, void (*)(s32), void *);
extern "C" void NandFile_UpdateDelete(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        arg0->ioDone = 0;
        s32 result = NANDDeleteAsync(arg0->path, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 1;
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->fileOpen = 0;
                arg0->result = 0;
                callback = *(StateMethod *)&gNandAfterDeleteStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        }
        break;
    }
}

#pragma cplusplus on
extern "C" MethodData gNandAfterCheckStep;
extern "C" s32 NANDCheckAsync(s32, s32, void *, void (*)(s32), void *);
extern "C" void NandFile_UpdateCheck(NandFile *arg0, s32 arg1) {
    void (NandFile::*callback)(s32);
    s32 busy;

    if (arg1 != 0) return;
    if (arg0->waiting == 0) {
        busy = 0;
    } else if (arg0->waitFrames-- == 0) {
        arg0->waiting = 0;
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) return;
    switch (arg0->step) {
    case 0: {
        arg0->ioDone = 0;
        s32 result = NANDCheckAsync(arg0->checkBlocks, arg0->checkFiles, &arg0->checkAnswer, NandFile_OnIoDone, arg0->commandBlock);
        if (NandFile_CheckResult(arg0, result) == 0) {
            arg0->ioResult = result;
        } else {
            arg0->step = 1;
        }
        break;
    }
    case 1:
        if (arg0->ioDone != 0) {
            if (NandFile_CheckResult(arg0, arg0->ioResult) == 0) {
                if (arg0->waiting != 0) {
                    arg0->step = 0;
                }
            } else {
                arg0->fileOpen = 0;
                arg0->result = 0;
                callback = *(StateMethod *)&gNandAfterCheckStep;
                (arg0->*arg0->state)(2);
                arg0->state = callback;
                arg0->substate = 0;
                arg0->step = 0;
                (arg0->*arg0->state)(1);
            }
        }
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

extern "C" {
MethodData gNandAfterOpenCheckStep = { 0, -1, (void *)NandFile_UpdateClose };
MethodData gNandAfterCreateStep = { 0, -1, (void *)NandFile_UpdateWrite };
MethodData gNandAfterCloseStep = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData gNandAfterCreateDirStep = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData gNandAfterDeleteStep = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData gNandAfterCheckStep = { 0, -1, (void *)NandFile_UpdateIdle };
MethodData lbl_80156098 = { 0, -1, (void *)NandFile_UpdateClose };
MethodData lbl_801560A4 = { 0, -1, (void *)NandFile_UpdateIdle };
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" MethodData lbl_80156098;
extern "C" MethodData lbl_801560A4;
extern "C" NandFile *gNandFile;
static inline void Change(NandFile *arg0, void (NandFile::*callback)(s32)) {
    (arg0->*arg0->state)(2);
    arg0->state = callback;
    arg0->substate = 0;
    arg0->step = 0;
    (arg0->*arg0->state)(1);
}
extern "C" s32 NandFile_CheckResult(NandFile *arg0, s32 result) {
    u32 flags;
    NandFile *global;

    if (result > 0) return 1;
    switch (result) {
    case -3:
    case -2:
        arg0->waiting = 1;
        arg0->waitFrames = 10;
        return 0;
    case 0:
        global = (NandFile *)(void *)gNandFile; /* the cast through void * is needed to match */
        flags = global->checkAnswer;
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
        Change(arg0, *(StateMethod *)&lbl_80156098);
    } else {
        Change(arg0, *(StateMethod *)&lbl_801560A4);
    }
    return 0;
}
#pragma cplusplus reset

void NandFile_OnCreateDone(s32 arg0) {
    extern NandFile *gNandFile;

    if ((intptr_t)gNandFile != 0) {
        gNandFile->ioResult = arg0;
        if (arg0 == 0) {
            if (gNandFile->checkAnswer & 1) {
                gNandFile->result = -0x40;
                return;
            }
            if (gNandFile->checkAnswer & 2) {
                gNandFile->result = -0x40;
                return;
            }
            if (gNandFile->checkAnswer & 4) {
                gNandFile->result = -0x40;
                return;
            }
            if (gNandFile->checkAnswer & 8) {
                gNandFile->result = -0x40;
                return;
            }
            gNandFile->result = 0;
            return;
        }
        gNandFile->result = -1;
    }
}

void NandFile_OnIoDone(s32 arg0) {
    extern NandFile *gNandFile;
    if ((intptr_t)gNandFile != 0) {
        gNandFile->ioDone = 1;
        gNandFile->ioResult = arg0;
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

#pragma peephole on
#pragma peephole reset

#pragma dont_inline on
void *gNandFileVtable[4] = { 0, 0, (void *)NandFile_Destroy, 0 };

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

NandFile *gNandFile;
