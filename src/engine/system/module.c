/* Functions from 0x80051474 to 0x80053924. */
#include "common.h"
#include "engine/system/engine.h"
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
typedef struct { s32 a, b, c; } Rec12_E2C8;
#include "unk8003E330.h"
typedef struct { f32 x, y, z; } GfxVec;
typedef struct { GfxVec pos; GfxVec up; GfxVec at; f32 unk24, unk28, unk2C; } GfxCamera;
typedef struct { f32 m[3][4]; } GfxMtx34;
typedef struct { f32 m[4][4]; } GfxMtx44;
typedef struct { f32 x, y, w, h, nearZ, farZ; } GfxViewport;
typedef struct GfxState {
    u8 pad0[0x1E40];
    s32 unk1E40;
    u8 pad1E44[0x1ECC - 0x1E44];
    s32 width;
    s32 height;
    u8 pad1ED4[0x1F3C - 0x1ED4];
    f32 offsetX;
    f32 offsetY;
    GfxViewport viewport;
    GfxCamera camA;
    GfxMtx44 proj;
    GfxCamera camB;
    GfxMtx34 view;
    s32 matrixList;
    u8 hasBones;
    void *boneMatrices;
    s32 boneCount;
    u8 pad203C[0x2040 - 0x203C];
    f32 tevColor[4];
    u8 pad2050[0x2059 - 0x2050];
    u8 lighting;
    u8 vertexColor;
    u8 pad205B[0x20E0 - 0x205B];
    s32 cullMode;
    u8 zCompLoc;
    u8 pad20E5[0x2108 - 0x20E5];
    u8 colorUpdate;
    u8 alphaUpdate;
    s32 alphaComp0;
    u8 alphaRef0;
    s32 alphaOp;
    s32 alphaComp1;
    u8 alphaRef1;
    u8 pad211D[0x2124 - 0x211D];
    u8 zEnable;
    s32 zFunc;
    u8 zUpdate;
    s32 blendType;
    s32 blendSrc;
    s32 blendDst;
    s32 blendOp;
    u8 pad2140[0x2158 - 0x2140];
    f32 viewportRaw[6];
    s32 clipMode;
    u8 pad2174[0x2180 - 0x2174];
    u8 cacheValid;
    s32 colorChannels;
    s32 tevStages;
    s32 texMaps;
    s32 texCoords;
    s32 unk2194;
    s32 quadList;
    s32 quadVertices;
    s32 quadSize;
} GfxState;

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

s32 Memory_Free(s32);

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

typedef struct Unk8004E52C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8004E52C;

typedef struct Unk80052628Table {
    Unk8004E52C entries[6];
} Unk80052628Table;
extern void *gRemoteDataSteps[];
s32 WPADGetGameTitleUtf16(s32, s32 *);
extern s32 Heap_AllocFromTail(void *, u32, s32);
void ENCConvertStringUtf16ToUtf8(void *, s32 *, s32, s32 *);
void *memcpy(void *, const void *, unsigned long);
void *memset(void *, int, unsigned long);
void RemoteData_SetResult(void *, s32);

extern struct { u8 unk0[32]; } gMem2Heap;
extern void *gRemoteData;

extern void* memset(void*, int, u32);

extern void Memory_Delete(void*);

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

GfxMtx34 Mtx_Concat3(GfxCamera *, GfxCamera *);
void GXLoadPosMtxImm(GfxMtx34 *, s32);
void GXLoadNrmMtxImm3x3(f32 (*)[3], s32);

static inline void GfxUpdateView(GfxState *__restrict p) {
    f32 nrm[3][3];
    p->view = Mtx_Concat3(&p->camA, &p->camB);
    nrm[0][0] = p->view.m[0][0];
    nrm[0][1] = p->view.m[0][1];
    nrm[0][2] = p->view.m[0][2];
    nrm[1][0] = p->view.m[1][0];
    nrm[1][1] = p->view.m[1][1];
    nrm[1][2] = p->view.m[1][2];
    nrm[2][0] = p->view.m[2][0];
    nrm[2][1] = p->view.m[2][1];
    nrm[2][2] = p->view.m[2][2];
    GXLoadPosMtxImm(&p->view, 0);
    GXLoadNrmMtxImm3x3(nrm, 0);
}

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

s32 Memory_Free(s32);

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
static inline void Change_80050A54(PtmfHolder *arg0, void (PtmfHolder::*callback)(s32)) {
    (arg0->*arg0->pmf1A0)(2);
    arg0->pmf1A0 = callback;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    (arg0->*arg0->pmf1A0)(1);
}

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
    void *Heap_Alloc(void *, s32, s32);
    s32 Memory_Free(s32);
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
            Memory_Free((s32)module);
        }
        return 0;
    }
    DVDClose(&file);
    bss = (void *)Heap_Alloc(gMem1Heap, module->info[8], 32);
    if (bss == 0) {
        if (module != 0) {
            Memory_Free((s32)module);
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
                Memory_Free(*(s32 *)((u8 *)entry + 0x1C));
                *(s32 *)((u8 *)entry + 0x1C) = 0;
            }
            if (entry->module != 0) {
                Memory_Free(entry->module);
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
    void Memory_Delete(void *);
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
    extern void *Engine_GetModules(void);
    extern void OSYieldThread(void);
    extern u8 gModuleThreadDone;
    M2C_UNK VIWaitForRetrace(void);
    for (;;) {
        if (Module_LoadThunk(Engine_GetModules(), 1) != 0) {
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
    void Memory_Delete(void *);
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

#pragma optimize_for_size on
void *RemoteData_Create(void *arg0) {
    extern Rec12_E2C8 __ptmf_null;
    Unk80052628Table table;

    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, u16 *, 0x28) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, u8 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, Rec12_E2C8 *, 0x60) = __ptmf_null;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u8 *, 0x34) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    memset((u8 *)arg0 + 0x40, 0, 0x20);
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

s32 RemoteData_SetChannel(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        return 1;
    }
    return 0;
}

#pragma optimize_for_size on
/* Starts reading arg2 bytes at offset arg3 into the buffer arg1; offset and end must stay below 0xF30. */
s32 RemoteData_StartRead(void *arg0, s32 arg1, u16 arg2, s16 arg3) {
    Unk80052628Table table;
    s32 var_r0;
    u32 sum;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        return 0;
    }
    sum = arg2 + arg3;
    if ((arg2 < 0xF30U) && (sum < 0xF30U)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, u16 *, 0x28) = arg2;
        M2C_FIELD(arg0, s16 *, 0x2A) = arg3;
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
        switch (M2C_FIELD(arg0, s32 *, 0x10)) {
        case 1:
            M2C_FIELD(arg0, s32 *, 0xC) = 1;
            M2C_FIELD(arg0, s32 *, 0) = 1;
            M2C_FIELD(arg0, s32 *, 8) = 1;
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, u8 *, 0x34) = 0;
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            break;
        }
        return 1;
    }
    return 0;
}

/* Starts writing arg2 bytes of arg1 at offset arg3; a second buffer of the same size is taken to read them back. */
s32 RemoteData_StartWrite(void *arg0, s32 arg1, u32 arg2, s16 arg3) {
    Unk80052628Table table;
    s32 var_r0;
    u32 sum;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        return 0;
    }
    sum = arg2 + arg3;
    if ((arg2 < 0xF30U) && (sum < 0xF30U)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, u16 *, 0x28) = arg2;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s16 *, 0x2A) = arg3;
        M2C_FIELD(arg0, s32 *, 0x20) = Heap_AllocFromTail(&gMem2Heap, (u16)arg2, 0);
        memset(M2C_FIELD(arg0, void **, 0x20), 0, M2C_FIELD(arg0, u16 *, 0x28));
        if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
            return 0;
        }
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
        M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
        switch (M2C_FIELD(arg0, s32 *, 0x10)) {
        case 2:
            M2C_FIELD(arg0, s32 *, 0xC) = 1;
            M2C_FIELD(arg0, s32 *, 0) = 1;
            M2C_FIELD(arg0, s32 *, 8) = 1;
            M2C_FIELD(arg0, s32 *, 4) = 0;
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
            M2C_FIELD(arg0, s32 *, 0x30) = 0;
            M2C_FIELD(arg0, u8 *, 0x34) = 0;
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
            break;
        }
        return 1;
    }
    return 0;
}

s32 fn_80051E74(void *arg0, s32 arg1, u32 arg2) {
    Unk80052628Table table;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        return 0;
    }
    if (arg2 != 0x10) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    M2C_FIELD(arg0, s32 *, 0x10) = 3;
    M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
    switch (M2C_FIELD(arg0, s32 *, 0x10)) {
    case 3:
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u8 *, 0x34) = 0;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        break;
    }
    return 1;
}

s32 fn_80051F34(void *arg0, s32 arg1, u32 arg2) {
    Unk80052628Table table;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 1) {
        return 0;
    }
    if (arg2 > 0x10) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x28) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    M2C_FIELD(arg0, s32 *, 0x10) = 4;
    M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
    switch (M2C_FIELD(arg0, s32 *, 0x10)) {
    case 4:
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        M2C_FIELD(arg0, s32 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u8 *, 0x34) = 0;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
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
extern "C" void RemoteData_SetResult(void *, s32);
extern "C" s32 WPADReadGameData(s32, void *, u16, u16, void (*)(void *, s32));
static inline bool Late_80052024(u8 *p) {
    return ++M2C_FIELD(p, u32 *, 0x30) >= 1000;
}
static inline void Retry_80052024(u8 *p, s32 error) {
    if (++M2C_FIELD(p, u32 *, 0x18) > 3) {
        M2C_FIELD(p, u32 *, 0x2C) = 2;
        RemoteData_SetResult(p, error);
    }
    if (M2C_FIELD(p, u32 *, 0x2C) != 2) {
        M2C_FIELD(p, u32 *, 0x2C) = 0;
    }
}
extern "C" void RemoteData_UpdateRead(void *arg0) {
    s32 WPADReadGameData(s32, void *, u16, u16, void (*)(void *, s32));
    u8 *p = (u8 *)arg0;
    s32 result;

    switch (M2C_FIELD(p, u32 *, 0x2C)) {
    case 0:
        M2C_FIELD(p, s32 *, 0x30) = 0;
        M2C_FIELD(p, u8 *, 0x34) = 0;
        result = WPADReadGameData(M2C_FIELD(p, s32 *, 0x14), M2C_FIELD(p, void **, 0x1C), M2C_FIELD(p, u16 *, 0x28), M2C_FIELD(p, u16 *, 0x2A), RemoteData_OnDone);
        if (result == 0) {
            M2C_FIELD(p, u32 *, 0x2C) = 1;
        } else {
            Retry_80052024(p, result);
        }
        break;
    case 1:
        if (M2C_FIELD(p, u8 *, 0x34) != 0) {
            result = M2C_FIELD(p, s32 *, 4);
            if (result == 0) {
                M2C_FIELD(p, u32 *, 0x2C) = 2;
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
        M2C_FIELD(p, s32 *, 0x10) = 0;
        M2C_FIELD(p, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(p, s32 *, 0x10)];
        switch (M2C_FIELD(p, s32 *, 0x10)) {
        case -1:
            M2C_FIELD(p, s32 *, 0xC) = -1;
            M2C_FIELD(p, s32 *, 0) = -1;
            M2C_FIELD(p, s32 *, 8) = -1;
            M2C_FIELD(p, s32 *, 4) = 0;
            M2C_FIELD(p, s32 *, 0x2C) = 0;
            M2C_FIELD(p, s32 *, 0x30) = 0;
            M2C_FIELD(p, u8 *, 0x34) = 0;
            break;
        default:
            M2C_FIELD(p, s32 *, 0) = M2C_FIELD(p, s32 *, 8);
            M2C_FIELD(p, s32 *, 0xC) = 0;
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
extern "C" void RemoteData_UpdateWrite(void *arg0) {
    s32 WPADWriteGameData(s32, void *, u16, u16, void (*)(void *, s32));
    s32 WPADReadGameData(s32, void *, u16, u16, void (*)(void *, s32));
    u8 *p = (u8 *)arg0;
    s32 result;

    switch (M2C_FIELD(p, u32 *, 0x2C)) {
    case 0:
        M2C_FIELD(p, s32 *, 0x30) = 0;
        M2C_FIELD(p, u8 *, 0x34) = 0;
        result = WPADWriteGameData(M2C_FIELD(p, s32 *, 0x14), M2C_FIELD(p, void **, 0x1C), M2C_FIELD(p, u16 *, 0x28), M2C_FIELD(p, u16 *, 0x2A), RemoteData_OnDone);
        if (result == 0) {
            M2C_FIELD(p, u32 *, 0x2C) = 1;
        } else {
            Retry_80052024(p, result);
        }
        break;
    case 1:
        if (M2C_FIELD(p, u8 *, 0x34) != 0) {
            result = M2C_FIELD(p, s32 *, 4);
            if (result == 0) {
                memset(M2C_FIELD(p, void **, 0x20), 0, M2C_FIELD(p, u16 *, 0x28));
                M2C_FIELD(p, u32 *, 0x2C) = 3;
            } else {
                Retry_80052024(p, result);
            }
        } else if (Late_80052024(p)) {
            Retry_80052024(p, -3);
        }
        break;
    case 3:
        M2C_FIELD(p, s32 *, 0x30) = 0;
        M2C_FIELD(p, u8 *, 0x34) = 0;
        result = WPADReadGameData(M2C_FIELD(p, s32 *, 0x14), M2C_FIELD(p, void **, 0x20), M2C_FIELD(p, u16 *, 0x28), M2C_FIELD(p, u16 *, 0x2A), RemoteData_OnDone);
        if (result == 0) {
            M2C_FIELD(p, u32 *, 0x2C) = 4;
        } else {
            Retry_80052024(p, result);
        }
        break;
    case 4:
        if (M2C_FIELD(p, u8 *, 0x34) != 0) {
            result = M2C_FIELD(p, s32 *, 4);
            if (result == 0) {
                if (Same_80052234(M2C_FIELD(p, void **, 0x1C), M2C_FIELD(p, void **, 0x20), M2C_FIELD(p, u16 *, 0x28))) {
                    M2C_FIELD(p, u32 *, 0x2C) = 2;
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
        if (M2C_FIELD(p, s32 *, 0x20) != 0) {
            Memory_Free(M2C_FIELD(p, s32 *, 0x20));
            M2C_FIELD(p, s32 *, 0x20) = 0;
        }
        table = (*(Unk80052628Table *)gRemoteDataSteps);
        M2C_FIELD(p, s32 *, 0x10) = 0;
        M2C_FIELD(p, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(p, s32 *, 0x10)];
        switch (M2C_FIELD(p, s32 *, 0x10)) {
        case -1:
            M2C_FIELD(p, s32 *, 0xC) = -1;
            M2C_FIELD(p, s32 *, 0) = -1;
            M2C_FIELD(p, s32 *, 8) = -1;
            M2C_FIELD(p, s32 *, 4) = 0;
            M2C_FIELD(p, s32 *, 0x2C) = 0;
            M2C_FIELD(p, s32 *, 0x30) = 0;
            M2C_FIELD(p, u8 *, 0x34) = 0;
            break;
        default:
            M2C_FIELD(p, s32 *, 0) = M2C_FIELD(p, s32 *, 8);
            M2C_FIELD(p, s32 *, 0xC) = 0;
            break;
        }
        break;
    }
    }
}
#pragma cplusplus reset
#pragma pop

void fn_80052628(void *arg0) {
    Unk80052628Table table;
    u8 buffer[16];
    s32 value;
    s32 size;
    s32 result;
    memset(buffer, 0, 16);
    result = WPADGetGameTitleUtf16(M2C_FIELD(arg0, s32 *, 0x14), &value);
    if (result == 0) {
        size = 16;
        ENCConvertStringUtf16ToUtf8(buffer, &size, value, &size);
        memcpy(M2C_FIELD(arg0, void **, 0x38), buffer, 16);
    }
    RemoteData_SetResult(arg0, result);
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
    switch (M2C_FIELD(arg0, s32 *, 0x10)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
        M2C_FIELD(arg0, s32 *, 0) = -1;
        M2C_FIELD(arg0, s32 *, 8) = -1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u8 *, 0x34) = 0;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        break;
    }
}

void fn_80052740(u8 *arg0) {
    Unk80052628Table table;
    s32 size;
    memset(arg0 + 0x40, 0, 0x20);
    size = M2C_FIELD(arg0, u16 *, 0x28);
    ENCConvertStringUtf8ToUtf16(arg0 + 0x40, &size, M2C_FIELD(arg0, s32 *, 0x3C), &size);
    WPADSetGameTitleUtf16(arg0 + 0x40);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
    switch (M2C_FIELD(arg0, s32 *, 0x10)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
        M2C_FIELD(arg0, s32 *, 0) = -1;
        M2C_FIELD(arg0, s32 *, 8) = -1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u8 *, 0x34) = 0;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        break;
    }
}

#pragma optimize_for_size on
void fn_8005282C(u8 *arg0) {
    Unk80052628Table table;
    RemoteData_SetResult(arg0, WPADGetGameDataTimeStamp(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x24)));
    table = (*(Unk80052628Table *)gRemoteDataSteps);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, Unk8004E52C *, 0x60) = table.entries[M2C_FIELD(arg0, s32 *, 0x10)];
    switch (M2C_FIELD(arg0, s32 *, 0x10)) {
    case -1:
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
        M2C_FIELD(arg0, s32 *, 0) = -1;
        M2C_FIELD(arg0, s32 *, 8) = -1;
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, u8 *, 0x34) = 0;
        break;
    default:
        M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        break;
    }
}
#pragma optimize_for_size reset
void RemoteData_SetResult(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        *(s32 *)((u8 *)arg0 + 8) = 0;
        break;
    case -2:
        *(s32 *)((u8 *)arg0 + 8) = -2;
        break;
    case -3:
        *(s32 *)((u8 *)arg0 + 8) = -3;
        break;
    case -1:
        *(s32 *)((u8 *)arg0 + 8) = -1;
        break;
    case -5:
        *(s32 *)((u8 *)arg0 + 8) = -5;
        break;
    case -6:
        *(s32 *)((u8 *)arg0 + 8) = -6;
        break;
    case -4:
        *(s32 *)((u8 *)arg0 + 8) = -4;
        break;
    default:
        *(s32 *)((u8 *)arg0 + 8) = -3;
        break;
    }
}

void RemoteData_OnDone(void *arg0, s32 arg1) {
    if ((s32)gRemoteData != 0) {
        M2C_FIELD(gRemoteData, s32 *, 4) = arg1;
        M2C_FIELD(gRemoteData, s8 *, 0x34) = 1;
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
    (void *)RemoteData_UpdateWrite, 0, (void *)0xffffffff, (void *)fn_80052628, 0, (void *)0xffffffff, (void *)fn_80052740, 0,
    (void *)0xffffffff, (void *)fn_8005282C
};

#pragma dont_inline on

#pragma dont_inline reset

void OSYieldThread(void);

void * gRemoteData;
u8 gArchiveThreadDone;
Unk80051828 * gArchiveThread;
u8 gModuleThreadDone;
Unk80051828 * gModuleThread;
