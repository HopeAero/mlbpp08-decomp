/* Functions from 0x8004C4EC to 0x80050D28. */
#include "common.h"
typedef struct { s32 a, b, c; } Rec12_E2C8;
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
typedef void (PtmfHolder::*StepMethod)();
typedef void (PtmfHolder::*FadeMethod)(s32);


#pragma cplusplus reset


s32 Memory_Free(s32);


typedef struct Unk8004E52C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk8004E52C;

void *memset(void *, int, unsigned long);


typedef struct Unk8004E52CObject {
    u8 unk0[0x38];
    s32 state;
    Unk8004E52C handler;
    s32 ids[4];
    Unk8004E52C entries[5];
} Unk8004E52CObject;

typedef struct Unk8004E5D8Languages {
    Unk8004E52C entries[10];
} Unk8004E5D8Languages;

typedef struct Unk8004E5D8Files {
    Unk8004E52C entries[5];
} Unk8004E5D8Files;
extern Unk8004E5D8Languages lbl_80155EB0;
extern Unk8004E52C lbl_80155F28;
extern Unk8004E5D8Files lbl_80155F34;


extern struct { u8 unk0[32]; } gMem2Heap;


extern void* memset(void*, int, u32);


extern void Memory_Delete(void*);


#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);
extern "C" void *HomeMenuFiles_Destroy(void *arg0, s32 arg1);
extern "C" void HomeMenuFiles_Update(PtmfHolder *arg0);
extern "C" void HomeMenuFiles_Release(void *arg0);
extern "C" void HomeMenuFiles_UpdateRequest(Unk8004E52CObject *arg0);
extern "C" void HomeMenuFiles_UpdateWait(void *arg0);
extern "C" void HomeMenuFiles_UpdateDone(void);

#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


s32 FileLoader_RequestList(s32 arg0, s32 *arg1);

s32 FileLoader_AreLoaded(void *arg0, s32 *arg1);

#pragma dont_inline on
void FileLoader_ReleaseList(s32 arg0, s32 *arg1);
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
extern "C" s32 HomeMenuFiles_Get(void);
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
extern "C" { Unk8004E52C HomeMenuFiles_GetFile(Unk8004E52CObject *, s32);
extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop


#pragma pop


#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


#pragma cplusplus on
extern "C" { u8 SCGetLanguage(void); Unk8004E52C HomeMenuFiles_GetFile(Unk8004E52CObject *, s32); s32 HomeMenuFiles_GetFileSize(Unk8004E52CObject *, s32); }

#pragma cplusplus reset


#define GX_FIFO_S16_8004DD84 (*(volatile s16 *)0xCC008000)
/* Draws the "HOME button not available" icon with the given opacity and puts the renderer state back. */


#pragma opt_propagation off
s32 HomeMenuFiles_Create(s32 arg0) {
    extern void UpdateTask_Create(void *);
    extern void *lbl_80155F70[];
    extern Rec12_E2C8 __ptmf_null;
    extern void *gHomeMenuFilesStates[];
    extern s32 gHomeMenuFiles;
    s32 *p = (s32 *)arg0;
    s32 a;
    Rec12_E2C8 *q;
    s32 i;
    Rec12_E2C8 *z;
    UpdateTask_Create(p);
    p[0] = (s32)((s32 *)lbl_80155F70);
    z = &__ptmf_null;
    a = z->a;
    p[0x10] = z->b;
    p[0xF] = a;
    p[0x11] = z->c;
    gHomeMenuFiles = arg0;
    i = 0;
    p[0x12] = i; p[0x13] = i; p[0x14] = i; p[0x15] = i; p[0x16] = i;
    p[0x17] = i; p[0x18] = i; p[0x19] = i; p[0x1A] = i; p[0x1B] = i;
    p[0x1C] = i; p[0x1D] = i; p[0x1E] = i; p[0x1F] = i; p[0x20] = i;
    p[0x21] = i; p[0x22] = i; p[0x23] = i; p[0x24] = i;
    p[0xE] = i;
    q = (Rec12_E2C8 *)((u8 *)((u32 *)gHomeMenuFilesStates) + i * 0xC);
    a = q->a;
    p[0x10] = q->b;
    p[0xF] = a;
    p[0x11] = q->c;
    return arg0;
}
#pragma opt_propagation reset
void *HomeMenuFiles_Destroy(void *arg0, s32 arg1) {
    extern s32 gHomeMenuFiles;
    void UpdateTask_Destroy(void *, s32);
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

s32 Memory_New(M2C_UNK);
M2C_UNK Task_Start(s32, s32, M2C_UNK);

s32 HomeMenuFiles_Start(s32 arg0) {
    s32 HomeMenuFiles_Create();
    s32 temp_r3;
    s32 var_r31;

    temp_r3 = Memory_New(0x94);
    var_r31 = temp_r3;
    if (temp_r3 != 0) {
        var_r31 = HomeMenuFiles_Create();
    }
    if (var_r31 != 0) {
        Task_Start(var_r31, arg0, -1);
    }
    return var_r31;
}

s32 HomeMenuFiles_Get(void) {
    extern s32 gHomeMenuFiles;
    return gHomeMenuFiles;
}

s32 HomeMenuFiles_IsLoaded(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x38) - 2) == 0;
}

Unk8004E52C HomeMenuFiles_GetFile(Unk8004E52CObject *arg0, s32 arg1) {
    s32 *FileData_GetAddress(s32, s32);
    Unk8004E52C result;
    Unk8004E52C record;
    Unk8004E52C record2;
    s32 size;
    record = arg0->entries[arg1];
    result.unk0 = (s32)FileData_GetAddress(record.unk0, record.unk4);
    record2 = arg0->entries[arg1];
    size = *FileData_GetAddress(record2.unk0, record2.unk8);
    result.unk4 = size;
    if (size & 31) {
        size += 32 - (size & 31);
    }
    result.unk8 = size;
    return result;
}

s32 HomeMenuFiles_GetFileSize(Unk8004E52CObject *arg0, s32 arg1) {
    s32 *FileData_GetAddress(s32, s32);
    Unk8004E52C record;
    record = arg0->entries[arg1];
    return *FileData_GetAddress(record.unk0, record.unk8);
}

#pragma cplusplus on
extern "C" void HomeMenuFiles_Update(PtmfHolder *arg0) { (arg0->*(arg0->pmf3C))(); }
#pragma cplusplus reset
void HomeMenuFiles_Release(void *arg0) {
    extern void *Engine_GetFiles(void);
    extern void FileLoader_ReleaseList(s32, s32 *);
    if (*(int *)((char *)arg0 + 0x38) == 2) {
        FileLoader_ReleaseList((s32)Engine_GetFiles(), (s32 *)((char *)arg0 + 0x48));
    }
}

#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_common_subs off
void HomeMenuFiles_UpdateRequest(Unk8004E52CObject *arg0) {
    extern u8 SCGetLanguage(void);
    extern void *Engine_GetFiles(void);
    extern void *gHomeMenuFilesStates[];
    u8 language = SCGetLanguage();
    Unk8004E5D8Languages languages = lbl_80155EB0;
    Unk8004E52C common;
    Unk8004E5D8Files files;
    s32 i;

    arg0->ids[0] = languages.entries[language].unk0;
    arg0->entries[0].unk0 = languages.entries[language].unk0;
    arg0->entries[0].unk4 = languages.entries[language].unk4;
    arg0->entries[0].unk8 = languages.entries[language].unk8;
    common = lbl_80155F28;
    arg0->ids[1] = common.unk0;
    arg0->entries[1] = common;
    files = lbl_80155F34;
    arg0->ids[2] = 0xEC4;
    arg0->entries[2] = files.entries[2];
    arg0->entries[3] = files.entries[3];
    arg0->entries[4] = files.entries[4];
    FileLoader_RequestList((s32)Engine_GetFiles(), arg0->ids);
    i = 1;
    arg0->state = i;
    arg0->handler = ((Unk8004E52C *)((u32 *)gHomeMenuFilesStates))[i];
}
#pragma opt_common_subs reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset
#pragma push
#pragma opt_propagation off
#pragma dont_inline on
typedef struct Rec_8004E774 { u32 a, b, c; } Rec_8004E774;
typedef struct Obj_8004E774 { u8 pad0[0x38]; s32 state; Rec_8004E774 rec; u8 handler[4]; } Obj_8004E774;
void HomeMenuFiles_UpdateWait(void *arg0) {
    extern void *Engine_GetFiles(void);
    extern void *gHomeMenuFilesStates[];
    Obj_8004E774 *p = arg0;
    if ((u32)FileLoader_AreLoaded(Engine_GetFiles(), (s32 *)p->handler) == 1) {
        s32 i = 2;
        p->state = i;
        p->rec = ((Rec_8004E774 *)((u32 *)gHomeMenuFilesStates))[i];
    }
}
#pragma pop

void HomeMenuFiles_UpdateDone(void) {

}

s32 Memory_Free(s32);

int *MtxStack_Create(int *arg0){*arg0=0;memset((char*)arg0+4,0,12);return arg0;}

void *MtxStack_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        int a = *(int *)((char *)arg0 + 8);
        if (a != 0) {
            Memory_Free(a);
            *(int *)((char *)arg0 + 8) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

int MtxStack_Alloc(void *arg0,int arg1){extern unsigned char gMem1Heap[];int value;value=*(int*)((char*)arg0+8);if(value){Memory_Free(value);*(int*)((char*)arg0+8)=0;}value=Heap_Alloc(gMem1Heap,arg1*0x30,0x20);*(int*)((char*)arg0+8)=value;if(!value)return 0;MTXInitStack((char*)arg0+4,arg1);*(int*)arg0=arg1;return 1;}

void *MTXPush(void *);
void *MtxStack_Push(void *arg0) { extern void *MTXPush(void *); return MTXPush((char *)arg0 + 4); }

void *MTXPop(void *);
void *MtxStack_Pop(void *arg0) { extern void *MTXPop(void *); return MTXPop((char *)arg0 + 4); }

void *MTXGetStackPtr(void *);
void *MtxStack_GetTop(void *arg0) { extern void *MTXGetStackPtr(void *); return MTXGetStackPtr((char *)arg0 + 4); }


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
/* End request setup. */
#pragma use_lmw_stmw reset

#pragma cplusplus on
void *gHomeMenuFilesStates[10] = {
    0, (void *)0xffffffff, (void *)HomeMenuFiles_UpdateRequest, 0, (void *)0xffffffff, (void *)HomeMenuFiles_UpdateWait, 0, (void *)0xffffffff,
    (void *)HomeMenuFiles_UpdateDone, 0
};
Unk8004E5D8Languages lbl_80155EB0 = {
    { { 3783, 0x40000024, 0x40000020 }, { 3789, 0x40000024, 0x40000020 }, { 3785, 0x40000024, 0x40000020 }, { 3784, 0x40000024, 0x40000020 }, { 3788, 0x40000024, 0x40000020 }, { 3786, 0x40000024, 0x40000020 }, { 3787, 0x40000024, 0x40000020 }, { 0, 0, 0 }, { 0, 0, 0 }, { 0, 0, 0 } }
};
Unk8004E52C lbl_80155F28 = { 3781, 0x40000024, 0x40000020 };
Unk8004E5D8Files lbl_80155F34 = {
    { { 0, 0, 0 }, { 0, 0, 0 }, { 3780, 0x4005b504, 0x4005b500 }, { 3780, 0x40000024, 0x40000020 }, { 3780, 0x40001944, 0x40001940 } }
};
void *lbl_80155F70[8] = {
    0, 0, (void *)HomeMenuFiles_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)HomeMenuFiles_Update, (void *)HomeMenuFiles_Release, 0
};

#pragma cplusplus reset


#pragma cplusplus on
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


extern void Memory_Delete(void *);
#pragma peephole on
#pragma peephole reset

#pragma dont_inline on


#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma cplusplus on
extern "C" {

#define WIDE_8004D994(screen) (*(s32 *)((u8 *)(screen) + 0xAC))

}
#pragma cplusplus reset
#pragma pop

s32 gHomeMenuFiles;
