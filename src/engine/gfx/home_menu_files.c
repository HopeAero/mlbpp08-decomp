/* Functions from 0x8004C4EC to 0x80050D28. */
#include "common.h"
#include "engine/file/files.h"
#include "engine/types.h"
#include "engine/gfx/types.h"
#include "engine/2d/update_task.h"
#include "engine/system/engine.h"
#include "engine/gfx/file_loader.h"
#include "engine/file/file_data.h"
#include "engine/system/task.h"
#include "unk8003E330.h"


#pragma cplusplus on
typedef void (PtmfHolder::*StepMethod)();
typedef void (PtmfHolder::*FadeMethod)(s32);

#pragma cplusplus reset

void Memory_Free(void *);

void *memset(void *, int, unsigned long);

typedef struct HomeMenuLanguageFiles {
    HomeMenuFileRef entries[10];
} HomeMenuLanguageFiles;

typedef struct HomeMenuFileSet {
    HomeMenuFileRef entries[5];
} HomeMenuFileSet;
extern HomeMenuLanguageFiles gHomeMenuLanguageFiles;
extern HomeMenuFileRef gHomeMenuMessageFile;
extern HomeMenuFileSet gHomeMenuCommonFiles;

/* The stack of matrices of the renderer: MTXStack of the SDK and its size. */
typedef struct MtxStack {
    /* 0 */ s32 size;
    /* 4 */ u32 numMtx;
    /* 8 */ void *base;
    /* C */ void *top;
} MtxStack;

extern struct { u8 unk0[32]; } gMem2Heap;

extern void* memset(void*, int, u32);

extern void Memory_Delete(void*);

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *HomeMenuFiles_Destroy(void *arg0, s32 arg1);
extern "C" void HomeMenuFiles_Update(PtmfHolder *arg0);
extern "C" void HomeMenuFiles_Release(void *arg0);
extern "C" void HomeMenuFiles_UpdateRequest(HomeMenuFiles *arg0);
extern "C" void HomeMenuFiles_UpdateWait(void *arg0);
extern "C" void HomeMenuFiles_UpdateDone(void);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset

s32 FileLoader_RequestList(intptr_t arg0, s32 *arg1);

#pragma dont_inline on
void FileLoader_ReleaseList(intptr_t arg0, s32 *arg1);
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
extern "C" intptr_t HomeMenuFiles_Get(void);
extern "C" s32 HomeMenuFiles_IsLoaded(void *);

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { HomeMenuFileData HomeMenuFiles_GetFile(HomeMenuFiles *, s32);
extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop

#pragma pop

#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" { u8 SCGetLanguage(void); HomeMenuFileData HomeMenuFiles_GetFile(HomeMenuFiles *, s32); s32 HomeMenuFiles_GetFileSize(HomeMenuFiles *, s32); }

#pragma cplusplus reset

#pragma opt_propagation off
intptr_t HomeMenuFiles_Create(intptr_t arg0) {
    extern void *gHomeMenuFilesVtable[];
    extern MethodData __ptmf_null;
    extern MethodData gHomeMenuFilesStates[];
    extern intptr_t gHomeMenuFiles;
    HomeMenuFiles *self = (HomeMenuFiles *)arg0;
    s32 first;
    MethodData *step;
    s32 i;
    MethodData *none;
    UpdateTask_Create(self);
    self->vtbl = gHomeMenuFilesVtable;
    none = &__ptmf_null;
    first = none->offset;
    self->update.index = none->index;
    self->update.offset = first;
    self->update.function = none->function;
    gHomeMenuFiles = arg0;
    i = 0;
    self->ids[0] = i; self->ids[1] = i; self->ids[2] = i; self->ids[3] = i;
    self->files[0].file = i; self->files[0].data = i; self->files[0].size = i;
    self->files[1].file = i; self->files[1].data = i; self->files[1].size = i;
    self->files[2].file = i; self->files[2].data = i; self->files[2].size = i;
    self->files[3].file = i; self->files[3].data = i; self->files[3].size = i;
    self->files[4].file = i; self->files[4].data = i; self->files[4].size = i;
    self->state = i;
    step = &gHomeMenuFilesStates[i];
    first = step->offset;
    self->update.index = step->index;
    self->update.offset = first;
    self->update.function = step->function;
    return arg0;
}
#pragma opt_propagation reset
void *HomeMenuFiles_Destroy(void *arg0, s32 arg1) {
    extern intptr_t gHomeMenuFiles;
    void Memory_Delete(void *);
    if (arg0 != 0) {
        gHomeMenuFiles = 0;
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

void *Memory_New(u32);

intptr_t HomeMenuFiles_Start(void *arg0) {
    intptr_t HomeMenuFiles_Create();
    intptr_t temp_r3;
    intptr_t var_r31;

    temp_r3 = (intptr_t)Memory_New(sizeof(HomeMenuFiles));
    var_r31 = temp_r3;
    if (temp_r3 != 0) {
        var_r31 = HomeMenuFiles_Create();
    }
    if (var_r31 != 0) {
        Task_Start((void *)var_r31, arg0, -1);
    }
    return var_r31;
}

intptr_t HomeMenuFiles_Get(void) {
    extern intptr_t gHomeMenuFiles;
    return gHomeMenuFiles;
}

s32 HomeMenuFiles_IsLoaded(void *arg0) {
    return (((HomeMenuFiles *)arg0)->state - 2) == 0;
}

HomeMenuFileData HomeMenuFiles_GetFile(HomeMenuFiles *arg0, s32 arg1) {
    HomeMenuFileData result;
    HomeMenuFileRef record;
    HomeMenuFileRef record2;
    s32 size;
    record = arg0->files[arg1];
    result.address = (intptr_t)FileData_GetAddress(record.file, record.data);
    record2 = arg0->files[arg1];
    size = *(s32 *)FileData_GetAddress(record2.file, record2.size);
    result.size = size;
    if (size & 31) {
        size += 32 - (size & 31);
    }
    result.paddedSize = size;
    return result;
}

s32 HomeMenuFiles_GetFileSize(HomeMenuFiles *arg0, s32 arg1) {
    HomeMenuFileRef record;
    record = arg0->files[arg1];
    return *(s32 *)FileData_GetAddress(record.file, record.size);
}

#pragma cplusplus on
extern "C" void HomeMenuFiles_Update(PtmfHolder *arg0) { (arg0->*(arg0->pmf3C))(); }
#pragma cplusplus reset
void HomeMenuFiles_Release(void *arg0) {
    extern void FileLoader_ReleaseList(intptr_t, s32 *);
    if (((HomeMenuFiles *)arg0)->state == 2) {
        FileLoader_ReleaseList((intptr_t)Engine_GetFiles(), ((HomeMenuFiles *)arg0)->ids);
    }
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
void HomeMenuFiles_UpdateRequest(HomeMenuFiles *arg0) {
    extern u8 SCGetLanguage(void);
    extern MethodData gHomeMenuFilesStates[];
    u8 language = SCGetLanguage();
    HomeMenuLanguageFiles languages = gHomeMenuLanguageFiles;
    HomeMenuFileRef common;
    HomeMenuFileSet files;
    s32 i;

    arg0->ids[0] = languages.entries[language].file;
    arg0->files[0].file = languages.entries[language].file;
    arg0->files[0].data = languages.entries[language].data;
    arg0->files[0].size = languages.entries[language].size;
    common = gHomeMenuMessageFile;
    arg0->ids[1] = common.file;
    arg0->files[1] = common;
    files = gHomeMenuCommonFiles;
    arg0->ids[2] = FILE_homebtn_common_data;
    arg0->files[2] = files.entries[2];
    arg0->files[3] = files.entries[3];
    arg0->files[4] = files.entries[4];
    FileLoader_RequestList((intptr_t)Engine_GetFiles(), arg0->ids);
    i = 1;
    arg0->state = i;
    arg0->update = gHomeMenuFilesStates[i];
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma push
#pragma opt_propagation off
#pragma dont_inline on
void HomeMenuFiles_UpdateWait(void *arg0) {
    extern MethodData gHomeMenuFilesStates[];
    HomeMenuFiles *p = arg0;
    if ((u32)FileLoader_AreLoaded(Engine_GetFiles(), p->ids) == 1) {
        s32 i = 2;
        p->state = i;
        p->update = gHomeMenuFilesStates[i];
    }
}
#pragma pop

void HomeMenuFiles_UpdateDone(void) {

}

void Memory_Free(void *);

int *MtxStack_Create(int *arg0) {
    ((MtxStack *)arg0)->size = 0;
    memset(&((MtxStack *)arg0)->numMtx, 0, 12);
    return arg0;
}

void *MtxStack_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        void *base = ((MtxStack *)arg0)->base;
        if (base != 0) {
            Memory_Free(base);
            ((MtxStack *)arg0)->base = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int MtxStack_Alloc(void *arg0, int arg1) {
    extern unsigned char gMem1Heap[];
    void *base = ((MtxStack *)arg0)->base;
    if (base) {
        Memory_Free(base);
        ((MtxStack *)arg0)->base = 0;
    }
    base = (void *)Heap_Alloc(gMem1Heap, arg1 * sizeof(GfxMtx34), 0x20);
    ((MtxStack *)arg0)->base = base;
    if (!base) return 0;
    MTXInitStack(&((MtxStack *)arg0)->numMtx, arg1);
    ((MtxStack *)arg0)->size = arg1;
    return 1;
}

void *MTXPush(void *);
void *MtxStack_Push(void *arg0, void *arg1) { extern void *MTXPush(void *); return MTXPush(&((MtxStack *)arg0)->numMtx); }

void *MTXPop(void *);
void *MtxStack_Pop(void *arg0) { extern void *MTXPop(void *); return MTXPop(&((MtxStack *)arg0)->numMtx); }

void *MTXGetStackPtr(void *);
void *MtxStack_GetTop(void *arg0) { extern void *MTXGetStackPtr(void *); return MTXGetStackPtr(&((MtxStack *)arg0)->numMtx); }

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

#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
/* the steps, in the order of state */
MethodData gHomeMenuFilesStates[3] = {
    { 0, -1, (void *)HomeMenuFiles_UpdateRequest },
    { 0, -1, (void *)HomeMenuFiles_UpdateWait },
    { 0, -1, (void *)HomeMenuFiles_UpdateDone },
};
HomeMenuLanguageFiles gHomeMenuLanguageFiles = {
    { { FILE_homebtn_menu_JP, 0x40000024, 0x40000020 }, { FILE_homebtn_menu_ENG, 0x40000024, 0x40000020 },
    { FILE_homebtn_menu_GER, 0x40000024, 0x40000020 }, { FILE_homebtn_menu_FRA, 0x40000024, 0x40000020 },
    { FILE_homebtn_menu_SPA, 0x40000024, 0x40000020 }, { FILE_homebtn_menu_ITA, 0x40000024, 0x40000020 },
    { FILE_homebtn_menu_NED, 0x40000024, 0x40000020 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } }
};
HomeMenuFileRef gHomeMenuMessageFile = { FILE_home_csv, 0x40000024, 0x40000020 };
HomeMenuFileSet gHomeMenuCommonFiles = {
    { { 0, 0, 0 }, { 0, 0, 0 }, { FILE_homebtn_common_data, 0x4005b504, 0x4005b500 }, { FILE_homebtn_common_data,
    0x40000024, 0x40000020 }, { FILE_homebtn_common_data, 0x40001944, 0x40001940 } }
};
void *gHomeMenuFilesVtable[8] = {
    0, 0, (void *)HomeMenuFiles_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)HomeMenuFiles_Update, (void *)HomeMenuFiles_Release, 0
};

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

#pragma dont_inline on

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

intptr_t gHomeMenuFiles;
