/* Functions from 0x80051474 to 0x80053924. */
#include "common.h"
#include "engine/types.h"
#include "engine/system/engine.h"
#include "engine/memory.h"
#include "engine/model/shape.h"
#include "engine/model/skin_model.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 Module_Load(void *, s32);
void Module_Unload(s32, s32);
void *RemoteData_Create(void *);
void *RemoteData_Destroy(void *, s32);
#ifdef __cplusplus
}
#endif
#include "unk8003E330.h"

#pragma cplusplus on
struct Vec4_42730 {
    f32 x, y, z, w;
    Vec4_42730(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*gHomeMenuStates[])();
extern "C" void (PtmfHolder::*gHomeMenuDrawStates[])();
extern "C" void (PtmfHolder::*lbl_80155FFC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FF0)(s32);
extern "C" void (PtmfHolder::*lbl_80155FD8)(s32);
extern "C" void (PtmfHolder::*lbl_80155FE4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FCC)(s32);
extern "C" void (PtmfHolder::*lbl_80155FC0)(s32);

extern "C" void (PtmfHolder::*lbl_80155FB4)(s32);
extern "C" void (PtmfHolder::*lbl_80155FA8)(s32);
extern "C" void (PtmfHolder::*lbl_80155F90)(s32);
extern "C" void (PtmfHolder::*lbl_80155F9C)(s32);

#pragma cplusplus reset


typedef struct Unk8020B920 {
    u8 unk0[0x14];
    s32 module;
    u8 unk18[0x10];
} Unk8020B920;

typedef struct Unk80051828 {
    void *vtbl;
    u8 running;
    u8 unk5[3];
    u8 thread[0x2318];
    u8 stack[0x2000];
} Unk80051828;

extern Unk8020B920 gModuleTable[];
extern void *lbl_80156310[];
extern Unk80051828 *gModuleThread;
void ModuleThread_Run(void *);
s32 OSCreateThread(void *, void *, void *, void *, u32, s32, s32);
void OSDetachThread(void *);
void OSResumeThread(void *);
void OSCancelThread(void *);


typedef struct Unk80052628Table {
    Unk8004E52C entries[6];
} Unk80052628Table;
extern void *gRemoteDataSteps[];
s32 WPADGetGameTitleUtf16(s32, s32 *);
void ENCConvertStringUtf16ToUtf8(void *, s32 *, s32, s32 *);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);

extern struct { u8 unk0[32]; } gMem2Heap;
extern void *gRemoteData;

extern void* memset(void*, int, u32);


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma ppc_iro_level 1

/* Starts the renderer: video mode, frame buffer, command buffer, copy buffer, default lights and a first clear. */

#pragma pop

#pragma dont_inline on

#pragma dont_inline reset

#pragma schedule twice
#pragma scheduling reset


/* Loads the bone matrices of a model (or only the view when there are none) and their rotation part. */

#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#define GFX_MAX(a, b) ((a) > (b) ? (a) : (b))
#define GFX_MIN(a, b) ((a) > (b) ? (b) : (a))
#define GFX_ABS(a) ((a) >= 0 ? (a) : -(a))

/* 2D camera for a picture of Layout_GetWidth x Layout_GetHeight units, centred vertically on the screen. */

/* 2D camera that covers the whole screen, one unit per pixel. */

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

/* Textured rectangle in one colour. rect and uv are {x0, y0, x1, y1}; snap rounds the corners to whole pixels. */

#pragma pop

/* Textured quadrilateral in one colour, as a strip of 4 free corners; uv is {u0, v0, u1, v1}. snap rounds the corners to whole pixels. */

#pragma pop
#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#define GX_FIFO_F32_8004ABA4 (*(volatile f32 *)0xCC008000)

/* Rectangle of the loaded texture in one colour; uv is given in texels and divided by the size of the texture. */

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
extern "C" void (PtmfHolder::*gHomeMenuStates[])();

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
M2C_UNK VIWaitForRetrace();
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { extern u8 gMem1Heap[]; }

#pragma cplusplus reset
#pragma pop

/* Runs the HOME button menu for one frame: opens it, waits for the choice, fades the sound. */

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma opt_optimizecontrolflow off

/* Draws the HOME button menu, or the fading "HOME is not available" icon. */

#pragma pop

#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset


#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
/* Callback-driven request setup. */

#pragma use_lmw_stmw off

#pragma use_lmw_stmw reset

#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156050)(s32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015605C)(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156068)(s32);

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156074)(s32);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156080)(s32);

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_8015608C)(s32);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156098)(s32);
extern "C" void (PtmfHolder::*lbl_801560A4)(s32);
#pragma cplusplus reset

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
#pragma push
#pragma use_lmw_stmw on
typedef struct Header_80051474 { u32 info[13]; void (*prolog)(void); u32 more[5]; } Header_80051474;
typedef struct Entry_80051474 { u8 pad0[0xC]; char *path; s32 count; Header_80051474 *module; u32 size; void *bss; u32 bssSize; u8 pad24[4]; } Entry_80051474;
typedef struct File_80051474 { u8 pad0[0x34]; u32 length; u8 pad38[8]; } File_80051474;
#pragma dont_reuse_strings on
/* Loads entry `index` of gModuleTable from the disc, links it (OSLink) and runs its prolog; if it is already loaded it only counts one more use. */
s32 Module_Load(void *arg0, s32 index) {
    s32 DVDOpen(char *, File_80051474 *);
    s32 DVDReadPrio(File_80051474 *, void *, u32, s32, s32);
    void DVDClose(File_80051474 *);
    void OSLink(void *, void *);
    void DCFlushRange(void *, u32);
    void OSReport(const char *, ...);
    extern u8 gMem1Heap[];
    Entry_80051474 *e = &((Entry_80051474 *)gModuleTable)[index];
    File_80051474 file;
    u32 size;
    Header_80051474 *module;
    void *bss;

    if (e->module != 0) {
        e->count++;
        return 1;
    }
    if (DVDOpen(e->path, &file) == 0) {
        return 0;
    }
    size = (file.length + 31) & ~31;
    module = (Header_80051474 *)Heap_Alloc(gMem1Heap, size, 32);
    if (module == 0) {
        return 0;
    }
    memset(module, 0, size);
    DCFlushRange(module, size);
    if (DVDReadPrio(&file, module, size, 0, 2) < 0) {
        DVDClose(&file);
        if (module != 0) {
            Memory_Free((void *)module);
        }
        return 0;
    }
    DVDClose(&file);
    bss = (void *)Heap_Alloc(gMem1Heap, module->info[8], 32);
    if (bss == 0) {
        if (module != 0) {
            Memory_Free((void *)module);
        }
        return 0;
    }
    memset(bss, 0, module->info[8]);
    DCFlushRange(bss, module->info[8]);
    OSLink(module, bss);
    e->count = 1;
    e->bss = bss;
    e->bssSize = module->info[8];
    e->module = module;
    e->size = size;
    OSReport("id                %d\n", module->info[0]);
    OSReport("numSections       %d\n", module->info[3]);
    OSReport("sectionInfoOffset %08xh\n", module->info[4]);
    OSReport("nameOffset        %08xh [%s]\n", module->info[5], module->info[5]);
    OSReport("nameSize          %d\n", module->info[6]);
    OSReport("version           %d\n", module->info[7]);
    OSReport("\n");
    OSReport("bssSize           %d\n", module->info[8]);
    OSReport("relOffset         %08xh\n", module->info[9]);
    OSReport("impOffset         %08xh\n", module->info[10]);
    OSReport("impSize           %08xh\n", module->info[11]);
    OSReport("prolog            %08xh\n", (u32)module->prolog);
    OSReport("epilog            %08xh\n", module->more[0]);
    OSReport("unresolved        %08xh\n", module->more[1]);
    if (module->info[7] >= 2) {
        OSReport("align             %08xh\n", module->more[2]);
        OSReport("bssAlign          %08xh\n", module->more[3]);
    }
    if (module->info[7] >= 3) {
        OSReport("fixSize           %08xh\n", module->more[4]);
    }
    OSReport("\n");
    module->prolog();
    return 1;
}
#pragma dont_reuse_strings reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline on

s32 Module_LoadThunk(void *arg0, s32 arg1) {
    return Module_Load(arg0, arg1);
}
#pragma dont_inline reset

/* Counts one use less; at zero runs the epilog, unlinks the module and frees it and its bss. */
void Module_Unload(s32 arg0, s32 arg1) {
    void OSUnlink(void *);
    Unk8020B920 *entry;
    void *object;
    s32 count;

    entry = &gModuleTable[arg1];
    if (entry != NULL) {
        count = *(s32 *)((u8 *)entry + 0x10);
        if (count > 1) {
            *(s32 *)((u8 *)entry + 0x10) = count - 1;
        } else {
            *(s32 *)((u8 *)entry + 0x10) = 0;
            object = (void *)entry->module;
            (*(void (**)(void))((u8 *)object + 0x38))();
            OSUnlink(object);
            if (*(s32 *)((u8 *)entry + 0x1C) != 0) {
                Memory_Free((void *)(*(s32 *)((u8 *)entry + 0x1C)));
                *(s32 *)((u8 *)entry + 0x1C) = 0;
            }
            if (entry->module != 0) {
                Memory_Free((void *)entry->module);
                entry->module = 0;
            }
        }
    }
}

s32 Module_IsLoaded(void *arg0, s32 arg1) {
    return gModuleTable[arg1].module != 0;
}

Unk80051828 *ModuleThread_Create(Unk80051828 *arg0) {
    arg0->vtbl = ((u8 *)lbl_80156310);
    arg0->running = 0;
    gModuleThread = arg0;
    return arg0;
}

Unk80051828 *ModuleThread_Destroy(Unk80051828 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_80156310);
        if (arg0->running != 0) {
            OSDetachThread(arg0->thread);
            OSCancelThread(arg0->thread);
            arg0->running = 0;
        }
        gModuleThread = 0;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

s32 ModuleThread_Start(Unk80051828 *arg0) {
    if (OSCreateThread(arg0->thread, ModuleThread_Run, 0, arg0->stack, 0x2000, 0x18, 0) == 0) {
        return 0;
    }
    OSResumeThread(arg0->thread);
    arg0->running = 1;
    return 1;
}

s32 ModuleThread_IsDone(void *arg0) {
    extern u8 gModuleThreadDone;
    return gModuleThreadDone;
}

/* Thread body: tries to load module 1 until it works, raises gModuleThreadDone and then only waits. */
void ModuleThread_Run(void *arg0) {
    extern void OSYieldThread(void);
    extern u8 gModuleThreadDone;
    M2C_UNK VIWaitForRetrace(void);
    for (;;) {
        if (Module_LoadThunk((void *)Engine_GetModules(), 1) != 0) {
            break;
        }
        OSYieldThread();
    }
    gModuleThreadDone = 1;
    for (;;) {
        VIWaitForRetrace();
    }
}

extern void *lbl_80156320[];
extern Unk80051828 *gArchiveThread;
Unk80051828 *ArchiveThread_Create(Unk80051828 *arg0) {
    arg0->vtbl = ((u8 *)lbl_80156320);
    arg0->running = 0;
    gArchiveThread = arg0;
    return arg0;
}

Unk80051828 *ArchiveThread_Destroy(Unk80051828 *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_80156320);
        if (arg0->running != 0) {
            OSDetachThread(arg0->thread);
            OSCancelThread(arg0->thread);
            arg0->running = 0;
        }
        gArchiveThread = 0;
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void ArchiveThread_Run(void *);
s32 ArchiveThread_Start(Unk80051828 *arg0) {
    if (OSCreateThread(arg0->thread, ArchiveThread_Run, 0, arg0->stack, 0x2000, 0x18, 0) == 0) {
        return 0;
    }
    OSResumeThread(arg0->thread);
    arg0->running = 1;
    return 1;
}

s32 ArchiveThread_IsDone(void *arg0) {
    extern u8 gArchiveThreadDone;
    return gArchiveThreadDone;
}

/* Thread body: opens /PROJECT.BIN (FileLoader_Start), raises gArchiveThreadDone and then only waits. */
void ArchiveThread_Run(void *arg0) {
    extern s32 FileLoader_Start(void *);
    extern u8 gArchiveThreadDone;
    M2C_UNK VIWaitForRetrace(void);
    FileLoader_Start(Engine_GetFiles());
    gArchiveThreadDone = 1;
    for (;;) {
        VIWaitForRetrace();
    }
}

/* The data that the game keeps in the memory of a remote (up to 0xF30 bytes). One request at a time; RemoteData_Update runs
   the step of the request on each frame. */
typedef struct RemoteData {
    /* 00 */ s32 result;         /* of the last request: 1 none yet, 0 good, negative: error of WPAD */
    /* 04 */ s32 ioResult;       /* what the callback of WPAD got */
    /* 08 */ s32 nextResult;     /* becomes result when the request ends */
    /* 0C */ s32 busy;
    /* 10 */ s32 request;        /* 0 none, 1 read, 2 write, 3 read the title, 4 set the title, 5 read the date */
    /* 14 */ s32 channel;
    /* 18 */ u32 retries;        /* gives up after the third */
    /* 1C */ void *data;
    /* 20 */ void *readBack;     /* what was written is read here and compared */
    /* 24 */ s32 timeStamp;
    /* 28 */ u16 size;
    /* 2A */ u16 offset;
    /* 2C */ u32 step;
    /* 30 */ u32 waitTime;       /* frames waiting for the callback; 1000 is an error */
    /* 34 */ u8 ioDone;
    /* 38 */ void *titleOut;     /* 16 bytes of UTF-8 */
    /* 3C */ s32 titleIn;
    /* 40 */ u8 title[0x20];     /* the title in UTF-16 */
    /* 60 */ Unk8004E52C method; /* the step of the request (gRemoteDataSteps) */
} RemoteData;

#pragma optimize_for_size on
void *RemoteData_Create(void *arg0_) {
    RemoteData *arg0 = arg0_;
    extern Rec12_E2C8 __ptmf_null;
    Unk80052628Table table;

    arg0->result = 1;
    arg0->ioResult = 0;
    arg0->nextResult = 1;
    arg0->busy = 0;
    arg0->request = 0;
    arg0->channel = 0;
    arg0->retries = 0;
    arg0->data = 0;
    arg0->readBack = 0;
    arg0->timeStamp = 0;
    arg0->size = 0;
    arg0->offset = 0;
    arg0->step = 0;
    arg0->waitTime = 0;
    arg0->ioDone = 0;
    arg0->titleOut = 0;
    arg0->titleIn = 0;
    *(Rec12_E2C8 *)&arg0->method = __ptmf_null;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    arg0->method = table.entries[arg0->request];
    if (arg0->request != 0) {
        arg0->busy = 1;
        arg0->result = 1;
        arg0->nextResult = 1;
        arg0->ioResult = 0;
        arg0->step = 0;
        arg0->waitTime = 0;
        arg0->ioDone = 0;
    } else {
        arg0->result = arg0->nextResult;
        arg0->busy = 0;
    }
    memset(arg0->title, 0, 0x20);
    gRemoteData = arg0;
    return arg0;
}
#pragma optimize_for_size reset
void *RemoteData_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gRemoteData = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

s32 RemoteData_SetChannel(RemoteData *arg0, s32 arg1) {
    if (arg0->busy != 1) {
        arg0->channel = arg1;
        return 1;
    }
    return 0;
}

#pragma optimize_for_size on
/* Starts reading arg2 bytes at offset arg3 into the buffer arg1; offset and end must stay below 0xF30. */
s32 RemoteData_StartRead(RemoteData *arg0, s32 arg1, u16 arg2, s16 arg3) {
    Unk80052628Table table;
    s32 var_r0;
    u32 sum;
    if (arg0->busy == 1) {
        return 0;
    }
    sum = arg2 + arg3;
    if ((arg2 < 0xF30U) && (sum < 0xF30U)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        arg0->retries = 0;
        arg0->data = (void *)arg1;
        arg0->size = arg2;
        arg0->offset = arg3;
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        arg0->request = 1;
        arg0->method = table.entries[arg0->request];
        switch (arg0->request) {
        case 1:
            arg0->busy = 1;
            arg0->result = 1;
            arg0->nextResult = 1;
            arg0->ioResult = 0;
            arg0->step = 0;
            arg0->waitTime = 0;
            arg0->ioDone = 0;
            break;
        default:
            arg0->result = arg0->nextResult;
            arg0->busy = 0;
            break;
        }
        return 1;
    }
    return 0;
}

/* Starts writing arg2 bytes of arg1 at offset arg3; a second buffer of the same size is taken to read them back. */
s32 RemoteData_StartWrite(RemoteData *arg0, s32 arg1, u32 arg2, s16 arg3) {
    Unk80052628Table table;
    s32 var_r0;
    u32 sum;
    if (arg0->busy == 1) {
        return 0;
    }
    sum = arg2 + arg3;
    if ((arg2 < 0xF30U) && (sum < 0xF30U)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        arg0->data = (void *)arg1;
        arg0->size = arg2;
        arg0->retries = 0;
        arg0->offset = arg3;
        arg0->readBack = Heap_AllocFromTail(&gMem2Heap, (u16)arg2, 0);
        memset(arg0->readBack, 0, arg0->size);
        if (arg0->readBack == 0) {
            return 0;
        }
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        arg0->request = 2;
        arg0->method = table.entries[arg0->request];
        switch (arg0->request) {
        case 2:
            arg0->busy = 1;
            arg0->result = 1;
            arg0->nextResult = 1;
            arg0->ioResult = 0;
            arg0->step = 0;
            arg0->waitTime = 0;
            arg0->ioDone = 0;
            break;
        default:
            arg0->result = arg0->nextResult;
            arg0->busy = 0;
            break;
        }
        return 1;
    }
    return 0;
}

s32 RemoteData_StartGetTitle(RemoteData *arg0, s32 arg1, u32 arg2) {
    Unk80052628Table table;
    if (arg0->busy == 1) {
        return 0;
    }
    if (arg2 != 0x10) {
        return 0;
    }
    arg0->titleOut = (void *)arg1;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    arg0->request = 3;
    arg0->method = table.entries[arg0->request];
    switch (arg0->request) {
    case 3:
        arg0->busy = 1;
        arg0->result = 1;
        arg0->nextResult = 1;
        arg0->ioResult = 0;
        arg0->step = 0;
        arg0->waitTime = 0;
        arg0->ioDone = 0;
        break;
    default:
        arg0->result = arg0->nextResult;
        arg0->busy = 0;
        break;
    }
    return 1;
}

s32 RemoteData_StartSetTitle(RemoteData *arg0, s32 arg1, u32 arg2) {
    Unk80052628Table table;
    if (arg0->busy == 1) {
        return 0;
    }
    if (arg2 > 0x10) {
        return 0;
    }
    arg0->size = arg2;
    arg0->titleIn = arg1;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    arg0->request = 4;
    arg0->method = table.entries[arg0->request];
    switch (arg0->request) {
    case 4:
        arg0->busy = 1;
        arg0->result = 1;
        arg0->nextResult = 1;
        arg0->ioResult = 0;
        arg0->step = 0;
        arg0->waitTime = 0;
        arg0->ioDone = 0;
        break;
    default:
        arg0->result = arg0->nextResult;
        arg0->busy = 0;
        break;
    }
    return 1;
}

#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void RemoteData_Update(PtmfHolder *arg0) {
    (arg0->*arg0->pmf60)();
}
#pragma cplusplus reset

void RemoteData_UpdateIdle(void) {

}
#pragma push
#pragma dont_inline off
#pragma function_align 4
#pragma cplusplus on
extern "C" void RemoteData_OnDone(void *, s32);
extern "C" void RemoteData_SetResult(RemoteData *, s32);
extern "C" s32 WPADReadGameData(s32, void *, u16, u16, void (*)(void *, s32));
static inline bool Late_80052024(RemoteData *p) {
    return ++p->waitTime >= 1000;
}
static inline void Retry_80052024(RemoteData *p, s32 error) {
    if (++p->retries > 3) {
        p->step = 2;
        RemoteData_SetResult(p, error);
    }
    if (p->step != 2) {
        p->step = 0;
    }
}
extern "C" void RemoteData_UpdateRead(RemoteData *arg0) {
    s32 WPADReadGameData(s32, void *, u16, u16, void (*)(void *, s32));
    RemoteData *p = arg0;
    s32 result;

    switch (p->step) {
    case 0:
        p->waitTime = 0;
        p->ioDone = 0;
        result = WPADReadGameData(p->channel, p->data, p->size, p->offset, RemoteData_OnDone);
        if (result == 0) {
            p->step = 1;
        } else {
            Retry_80052024(p, result);
        }
        break;
    case 1:
        if (p->ioDone != 0) {
            result = p->ioResult;
            if (result == 0) {
                p->step = 2;
                RemoteData_SetResult(p, result);
            } else {
                Retry_80052024(p, result);
            }
        } else if (Late_80052024(p)) {
            Retry_80052024(p, -3);
        }
        break;
    case 2: {
        Unk80052628Table table;
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        p->request = 0;
        p->method = table.entries[p->request];
        switch (p->request) {
        case -1:
            p->busy = -1;
            p->result = -1;
            p->nextResult = -1;
            p->ioResult = 0;
            p->step = 0;
            p->waitTime = 0;
            p->ioDone = 0;
            break;
        default:
            p->result = p->nextResult;
            p->busy = 0;
            break;
        }
        break;
    }
    }
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma dont_inline off
#pragma function_align 4
#pragma cplusplus on
/* Write step: writes the buffer, reads it back into a second buffer and compares both; up to 3 retries. */
extern "C" s32 memcmp(void *, s32, s32);
static inline bool Same_80052234(void *a, void *b, u32 n) { return memcmp(a, (s32)b, n) == 0; }
extern "C" void RemoteData_UpdateWrite(RemoteData *arg0) {
    s32 WPADWriteGameData(s32, void *, u16, u16, void (*)(void *, s32));
    s32 WPADReadGameData(s32, void *, u16, u16, void (*)(void *, s32));
    RemoteData *p = arg0;
    s32 result;

    switch (p->step) {
    case 0:
        p->waitTime = 0;
        p->ioDone = 0;
        result = WPADWriteGameData(p->channel, p->data, p->size, p->offset, RemoteData_OnDone);
        if (result == 0) {
            p->step = 1;
        } else {
            Retry_80052024(p, result);
        }
        break;
    case 1:
        if (p->ioDone != 0) {
            result = p->ioResult;
            if (result == 0) {
                memset(p->readBack, 0, p->size);
                p->step = 3;
            } else {
                Retry_80052024(p, result);
            }
        } else if (Late_80052024(p)) {
            Retry_80052024(p, -3);
        }
        break;
    case 3:
        p->waitTime = 0;
        p->ioDone = 0;
        result = WPADReadGameData(p->channel, p->readBack, p->size, p->offset, RemoteData_OnDone);
        if (result == 0) {
            p->step = 4;
        } else {
            Retry_80052024(p, result);
        }
        break;
    case 4:
        if (p->ioDone != 0) {
            result = p->ioResult;
            if (result == 0) {
                if (Same_80052234(p->data, p->readBack, p->size)) {
                    p->step = 2;
                    RemoteData_SetResult(p, result);
                } else {
                    Retry_80052024(p, -6);
                }
            } else {
                Retry_80052024(p, result);
            }
        } else if (Late_80052024(p)) {
            Retry_80052024(p, -3);
        }
        break;
    case 2: {
        Unk80052628Table table;
        if (p->readBack != 0) {
            Memory_Free(p->readBack);
            p->readBack = 0;
        }
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        p->request = 0;
        p->method = table.entries[p->request];
        switch (p->request) {
        case -1:
            p->busy = -1;
            p->result = -1;
            p->nextResult = -1;
            p->ioResult = 0;
            p->step = 0;
            p->waitTime = 0;
            p->ioDone = 0;
            break;
        default:
            p->result = p->nextResult;
            p->busy = 0;
            break;
        }
        break;
    }
    }
}
#pragma cplusplus reset
#pragma pop

void RemoteData_UpdateGetTitle(RemoteData *arg0) {
    Unk80052628Table table;
    u8 buffer[16];
    s32 value;
    s32 size;
    s32 result;
    memset(buffer, 0, 16);
    result = WPADGetGameTitleUtf16(arg0->channel, &value);
    if (result == 0) {
        size = 16;
        ENCConvertStringUtf16ToUtf8(buffer, &size, value, &size);
        memcpy(arg0->titleOut, buffer, 16);
    }
    RemoteData_SetResult(arg0, result);
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    arg0->request = 0;
    arg0->method = table.entries[arg0->request];
    switch (arg0->request) {
    case -1:
        arg0->busy = -1;
        arg0->result = -1;
        arg0->nextResult = -1;
        arg0->ioResult = 0;
        arg0->step = 0;
        arg0->waitTime = 0;
        arg0->ioDone = 0;
        break;
    default:
        arg0->result = arg0->nextResult;
        arg0->busy = 0;
        break;
    }
}

void RemoteData_UpdateSetTitle(RemoteData *arg0) {
    Unk80052628Table table;
    s32 size;
    memset(arg0->title, 0, 0x20);
    size = arg0->size;
    ENCConvertStringUtf8ToUtf16(arg0->title, &size, arg0->titleIn, &size);
    WPADSetGameTitleUtf16(arg0->title);
    arg0->nextResult = 0;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    arg0->request = 0;
    arg0->method = table.entries[arg0->request];
    switch (arg0->request) {
    case -1:
        arg0->busy = -1;
        arg0->result = -1;
        arg0->nextResult = -1;
        arg0->ioResult = 0;
        arg0->step = 0;
        arg0->waitTime = 0;
        arg0->ioDone = 0;
        break;
    default:
        arg0->result = arg0->nextResult;
        arg0->busy = 0;
        break;
    }
}

#pragma optimize_for_size on
void RemoteData_UpdateGetTimeStamp(RemoteData *arg0) {
    Unk80052628Table table;
    RemoteData_SetResult(arg0, WPADGetGameDataTimeStamp(arg0->channel, arg0->timeStamp));
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    arg0->request = 0;
    arg0->method = table.entries[arg0->request];
    switch (arg0->request) {
    case -1:
        arg0->busy = -1;
        arg0->result = -1;
        arg0->nextResult = -1;
        arg0->ioResult = 0;
        arg0->step = 0;
        arg0->waitTime = 0;
        arg0->ioDone = 0;
        break;
    default:
        arg0->result = arg0->nextResult;
        arg0->busy = 0;
        break;
    }
}
#pragma optimize_for_size reset
void RemoteData_SetResult(RemoteData *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        arg0->nextResult = 0;
        break;
    case -2:
        arg0->nextResult = -2;
        break;
    case -3:
        arg0->nextResult = -3;
        break;
    case -1:
        arg0->nextResult = -1;
        break;
    case -5:
        arg0->nextResult = -5;
        break;
    case -6:
        arg0->nextResult = -6;
        break;
    case -4:
        arg0->nextResult = -4;
        break;
    default:
        arg0->nextResult = -3;
        break;
    }
}

void RemoteData_OnDone(void *arg0, s32 arg1) {
    if ((s32)gRemoteData != 0) {
        ((RemoteData *)gRemoteData)->ioResult = arg1;
        ((RemoteData *)gRemoteData)->ioDone = 1;
    }
}

#pragma scheduling off

#pragma scheduling reset

#pragma scheduling off
#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

void *lbl_80156310[4] = { 0, 0, (void *)ModuleThread_Destroy, 0 };
void *lbl_80156320[4] = { 0, 0, (void *)ArchiveThread_Destroy, 0 };
void *gRemoteDataSteps[18] = {
    0, (void *)0xffffffff, (void *)RemoteData_UpdateIdle, 0, (void *)0xffffffff, (void *)RemoteData_UpdateRead, 0, (void *)0xffffffff,
    (void *)RemoteData_UpdateWrite, 0, (void *)0xffffffff, (void *)RemoteData_UpdateGetTitle, 0, (void *)0xffffffff, (void *)RemoteData_UpdateSetTitle, 0,
    (void *)0xffffffff, (void *)RemoteData_UpdateGetTimeStamp
};

#pragma dont_inline on

#pragma dont_inline reset

void OSYieldThread(void);

void * gRemoteData;
u8 gArchiveThreadDone;
Unk80051828 * gArchiveThread;
u8 gModuleThreadDone;
Unk80051828 * gModuleThread;
