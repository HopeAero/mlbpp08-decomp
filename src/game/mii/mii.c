/* Mii and MiiHeadModel. Code from 0xDBAA4 to 0xDD218 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/mii/types.h"
#include "engine/scene/node.h"
#include "engine/2d/update_task.h"
#include "engine/system/task.h"
#include "engine/memory.h"
#include "engine/gfx/gfx.h"
#include "engine/scene/node3d.h"
#include "game/mii/mii_team.h"
#include "game/roster/pitch_chart.h"
#include "engine/gfx/file_loader.h"
#include "engine/system/engine.h"
#include "game/screen.h"

/* Mii: 0x2C60 bytes. */
typedef struct Mii {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0x31];
    /* 0035 */ u8 unk35;
    /* 0036 */ u8 unk36;
    /* 0037 */ u8 pad37[0x1];
    /* 0038 */ s32 unk38;
    /* 003C */ void *unk3C;
    /* 0040 */ void *unk40;
    /* 0044 */ void *unk44;
    /* 0048 */ void *unk48;
    /* 004C */ void *unk4C;
    /* 0050 */ void *unk50;
    /* 0054 */ void *unk54;
    /* 0058 */ u8 obj58[0x2B20];
    /* 2B78 */ s32 unk2B78;
    /* 2B7C */ s32 unk2B7C;
    /* 2B80 */ u8 pad2B80[0x50];
    /* 2BD0 */ u8 obj2BD0[0x18];
    /* 2BE8 */ u8 obj2BE8[0x18];
    /* 2C00 */ u8 obj2C00[0x18];
    /* 2C18 */ s16 unk2C18;
    /* 2C1A */ s16 unk2C1A;
    /* 2C1C */ s16 unk2C1C;
    /* 2C1E */ u16 unk2C1E;
    /* 2C20 */ u16 unk2C20;
    /* 2C22 */ u16 unk2C22;
    /* 2C24 */ void *unk2C24;
    /* 2C28 */ s32 unk2C28;
    /* 2C2C */ s32 unk2C2C;
    /* 2C30 */ s32 unk2C30;
    /* 2C34 */ s32 unk2C34;
    /* 2C38 */ s32 unk2C38;
    /* 2C3C */ s32 unk2C3C;
    /* 2C40 */ s32 unk2C40;
    /* 2C44 */ s32 unk2C44;
    /* 2C48 */ s32 unk2C48;
    /* 2C4C */ s32 unk2C4C;
    /* 2C50 */ s32 unk2C50;
    /* 2C54 */ s32 unk2C54;
    /* 2C58 */ s32 unk2C58;
    /* 2C5C */ s32 unk2C5C;
} Mii;
s32 MiiSlot_MakeHead();
s32 MiiSlot_MakeIcon();
s32 MiiSlot_ReadInfo();
extern s32 RFLGetAdditionalInfo();
void MiiSlot_MakeColors(void *);
void RFLInitMiddleDB(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void RFLSetMiddleDBRandomMask(void *arg0, s8 arg1, s8 arg2, s8 arg3);
void RFLUpdateMiddleDBAsync(void *arg0);
s32 RFLWaitAsync(void);
u16 RFLGetMiddleDBStoredSize(void *arg0);

#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
#endif
extern void *memset(void *, int, u32);
void MiiSlot_FreeMemory(u8 *arg0);
extern void __construct_array(void *, void *, void *, s32, s32);
extern void *lbl_1_data_15C90[];
extern u8 gMem2Heap[32];
extern void FileLoader_Release(void *, void *);

extern void *lbl_1_data_15CB0[];

#pragma scheduling off
#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline on
#pragma dont_inline reset

#pragma scheduling reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on
#pragma dont_inline reset


#define I(o) (*(s32 *)(self + (o)))
#pragma dont_inline off
#pragma inline_depth(8)
#undef I
#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

/* Prepares an empty place for a Mii. */
u8 *MiiSlot_Create(u8 *arg0);

/* Puts away a place for a Mii. */
void *MiiSlot_Destroy(void *arg0, int arg1);

#pragma use_lmw_stmw reset

void* Mii_GetManager(void);
extern void* gMiiManager[];
/* Gives the store that holds all the Miis the game can use. */
void* Mii_GetManager(void) { return gMiiManager[0]; }

extern void *Mii_InitManager(void *);
extern void DCFlushRange(void *, u32);
s32 MiiSlot_CreateMemory(void *arg0, s32 arg1, s32 arg2);
/* Creates the store of Miis with the memory for 40 of them. */
void *Mii_CreateManager(void *arg0) {
    s32 i;
    u8 *p = (u8 *)Memory_New(0x2C60);
    u8 *q;
    if (p != NULL) {
        p = (u8 *)Mii_InitManager(p);
    }
    if (p != NULL) {
        q = p + 0x58;
        for (i = 0; i < 0x28; i++) {
            MiiSlot_CreateMemory(q, 0x80, 0x7F);
            q += 0x114;
        }
        *(void **)(p + 0x2C24) = Heap_Alloc(gMem2Heap, 0x40000, 0x20);
        memset(*(void **)(p + 0x2C24), 0, 0x40000);
        DCFlushRange(*(void **)(p + 0x2C24), 0x40000);
        Task_Start(p, arg0, -1);
    }
    return p;
}

int RFLIsAvailableOfficialData(void *a);
u8 fn_1_DBB80(void *p) {
    return *((u8 *)p + 0x35);
}

u8 fn_1_DBB88(void *p) {
    return *((u8 *)p + 0x36);
}

/* Tells whether there is a Mii in a place of the console. */
int Mii_IsInConsole(void *p, void *q) {
    return RFLIsAvailableOfficialData(q) != 0;
}

u16 fn_1_DBBC0(void *arg0) {
    return 100;
}

/* Asks for a Mii of the console to be made in a place. */
s32 Mii_TakeFromConsole(u8 *arg0, void *arg1, u16 arg2) {
    u8 *p;
    if (RFLIsAvailableOfficialData(arg1) == 0) {
        return 0;
    }
    p = (u8 *)&((Mii *)arg0)->vtable + arg2 * 0x114;
    *(s32 *)(p + 0xE8) = 0;
    *(s32 *)(p + 0xEC) = 0;
    *(u16 *)(p + 0xF0) = (u16)(u32)arg1;
    *(s32 *)(p + 0x5C) = 1;
    return 1;
}

s32 RFLGetAdditionalInfo(void *, s32, s32, s32);
/* Tells whether a Mii of the console has a certain mark, taken as favourite. */
s32 Mii_IsConsoleFavorite(void *arg0, u16 arg1) {
    u8 buf[0x48];
    if (RFLGetAdditionalInfo(buf, 0, 0, arg1) == 0) {
        return (*(u32 *)(buf + 0x34) >> 17) & 1;
    }
    return 0;
}

extern s32 PadManager_GetRemote(s32, s32);
extern s32 RFLLoadControllerAsync(s32);
/* Starts to read the Miis kept in a Wii Remote. */
s32 Mii_LoadFromRemote(u8 *arg0, s32 arg1) {
    Mii *self = (Mii *)arg0;
    s32 r;
    switch (arg1) {
    case 0:
        if (self->unk2B7C == 0) {
            self->unk2B78 = 5;
            return 1;
        }
        break;
    case 1:
        if (self->unk2B78 == 0) {
            self->unk2B7C = 5;
            return 1;
        }
        break;
    }
    r = PadManager_GetRemote((s32)Engine_GetPad(), arg1);
    *(s32 *)((u8 *)&((Mii *)self)->unk2B78 + arg1 * 4) = 2;
    r = Remote_GetDeviceKind((void *)r);
    if ((u32)(r - 1) > 2) {
        return 0;
    }
    switch (RFLLoadControllerAsync(arg1)) {
    case 6:
    case 0xB:
        *(s32 *)((u8 *)&((Mii *)self)->unk2B78 + arg1 * 4) = 0;
        break;
    case 1:
        *(s32 *)((u8 *)&((Mii *)self)->unk2B78 + arg1 * 4) = 5;
        break;
    }
    return 1;
}

s32 RFLIsAvailableControllerData(void *, u8);
/* Tells how the reading of the Miis of a Wii Remote is going. */
s32 Mii_GetRemoteState(void *arg0, s32 arg1) {
    s32 v = ((s32 *)((u8 *)&((Mii *)arg0)->unk2B78))[arg1];
    if (v == 5) {
        v = 0;
    }
    return v;
}

/* Tells whether there is a Mii in a place of a Wii Remote. */
s32 Mii_IsInRemote(void *arg0, void *arg1, u16 arg2) {
    return RFLIsAvailableControllerData(arg1, arg2) != 0;
}

u16 fn_1_DBDCC(void *arg0) {
    return 10;
}

/* Asks for a Mii of a Wii Remote to be made in a place. */
s32 Mii_TakeFromRemote(void *arg0, void *arg1, u16 arg2, u16 arg3) {
    char *p;
    if (RFLIsAvailableControllerData(arg1, arg2) == 0) {
        return 0;
    }
    p = (char *)arg0 + arg3 * 0x114;
    M2C_FIELD(p, void **, 0xE8) = (char *)arg1 + 2;
    M2C_FIELD(p, s32 *, 0xEC) = 0;
    M2C_FIELD(p, u16 *, 0xF0) = arg2;
    M2C_FIELD(p, s32 *, 0x5C) = 1;
    return 1;
}

/* Asks for one of the Miis that the library brings to be made in a place. */
s32 Mii_TakeDefault(u8 *arg0, u16 arg1, s32 arg2) {
    u8 *p = (u8 *)&((Mii *)arg0)->vtable + arg2 * 0x114;
    *(s32 *)(p + 0xE8) = 6;
    *(s32 *)(p + 0xEC) = 0;
    *(u16 *)(p + 0xF0) = arg1;
    *(s32 *)(p + 0x5C) = 1;
    return 1;
}

/* Makes up at random a list of 40 Miis of the first kind. */
u16 Mii_MakeRandomFirstKind(u8 *arg0) {
    ((Mii *)arg0)->unk2C1E = 0;
    RFLInitMiddleDB(((Mii *)arg0)->obj2BD0, 3, *(s32 *)((u8 *)&((Mii *)arg0)->unk4C), 0x28);
    RFLSetMiddleDBRandomMask((u8 *)&((Mii *)arg0)->vtable + OFFSET_OF(Mii, obj2BD0), 2, 3, 0);
    RFLUpdateMiddleDBAsync(arg0 + OFFSET_OF(Mii, obj2BD0));
    if (RFLWaitAsync() == 0) {
        ((Mii *)arg0)->unk2C1E = RFLGetMiddleDBStoredSize(arg0 + OFFSET_OF(Mii, obj2BD0));
    }
    return ((Mii *)arg0)->unk2C1E;
}

u16 fn_1_DBF0C(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2C1E);
}

/* Asks for a made-up Mii of the first list to be made in a place. */
s32 Mii_TakeRandomFirstKind(u8 *arg0, u16 arg1, s32 arg2) {
    u8 *p = (u8 *)&((Mii *)arg0)->vtable + arg2 * 0x114;
    *(s32 *)(p + 0xE8) = 7;
    *(void **)(p + 0xEC) = ((Mii *)arg0)->obj2BD0;
    *(u16 *)(p + 0xF0) = arg1;
    *(s32 *)(p + 0x5C) = 1;
    return 1;
}

/* Makes up at random a list of 40 Miis of the second kind. */
u16 Mii_MakeRandomSecondKind(u8 *arg0) {
    ((Mii *)arg0)->unk2C20 = 0;
    RFLInitMiddleDB(((Mii *)arg0)->obj2BE8, 3, *(s32 *)((u8 *)&((Mii *)arg0)->unk50), 0x28);
    RFLSetMiddleDBRandomMask((u8 *)&((Mii *)arg0)->vtable + OFFSET_OF(Mii, obj2BE8), 2, 3, 1);
    RFLUpdateMiddleDBAsync(arg0 + OFFSET_OF(Mii, obj2BE8));
    if (RFLWaitAsync() == 0) {
        ((Mii *)arg0)->unk2C20 = RFLGetMiddleDBStoredSize(arg0 + OFFSET_OF(Mii, obj2BE8));
    }
    return ((Mii *)arg0)->unk2C20;
}

u16 fn_1_DBFBC(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2C20);
}

/* Asks for a made-up Mii of the second list to be made in a place. */
s32 Mii_TakeRandomSecondKind(u8 *arg0, u16 arg1, s32 arg2) {
    u8 *p = (u8 *)&((Mii *)arg0)->vtable + arg2 * 0x114;
    *(s32 *)(p + 0xE8) = 7;
    *(void **)(p + 0xEC) = ((Mii *)arg0)->obj2BE8;
    *(u16 *)(p + 0xF0) = arg1;
    *(s32 *)(p + 0x5C) = 1;
    return 1;
}

/* Makes up at random a list of 20 Miis of the third kind. */
u16 Mii_MakeRandomThirdKind(u8 *arg0) {
    ((Mii *)arg0)->unk2C22 = 0;
    RFLInitMiddleDB(((Mii *)arg0)->obj2C00, 3, *(s32 *)((u8 *)&((Mii *)arg0)->unk54), 0x14);
    RFLSetMiddleDBRandomMask((u8 *)&((Mii *)arg0)->vtable + OFFSET_OF(Mii, obj2C00), 2, 3, 2);
    RFLUpdateMiddleDBAsync(arg0 + OFFSET_OF(Mii, obj2C00));
    if (RFLWaitAsync() == 0) {
        ((Mii *)arg0)->unk2C22 = RFLGetMiddleDBStoredSize(arg0 + OFFSET_OF(Mii, obj2C00));
    }
    return ((Mii *)arg0)->unk2C22;
}

u16 fn_1_DC06C(u8 *arg0) {
    return *(u16 *)(arg0 + 0x2C22);
}

/* Asks for a made-up Mii of the third list to be made in a place. */
s32 Mii_TakeRandomThirdKind(u8 *arg0, u16 arg1, s32 arg2) {
    u8 *p = (u8 *)&((Mii *)arg0)->vtable + arg2 * 0x114;
    *(s32 *)(p + 0xE8) = 7;
    *(void **)(p + 0xEC) = ((Mii *)arg0)->obj2C00;
    *(u16 *)(p + 0xF0) = arg1;
    *(s32 *)(p + 0x5C) = 1;
    return 1;
}

/* Gives one of the 40 places of the store of Miis. */
void* Mii_GetSlot(char* arg0, int arg1) {
    return ((Mii *)arg0)->obj58 + arg1 * 0x114;
}

extern void GXFlush(void);
extern void GXDisableBreakPt(void);
typedef struct ClearColorDC19C { u8 r, g, b, a; } ClearColorDC19C;
extern void GXSetCopyClear(ClearColorDC19C, u32);
extern void GXSetCopyClamp(s32);
extern void GXSetCopyFilter(u8, void *, u8, void *);
extern void GXSetPixelFmt(void *, s32);
extern void GXSetDrawSync(u16);
extern u16 GXReadDrawSync(void);
extern void Thread_Yield(void);
extern const f32 lbl_1_rodata_E370;
extern const f32 lbl_1_rodata_E374;
/* Waits for the console's drawing to be done before the Miis are made. */
void Mii_PrepareDrawing(void *arg0) {
    GXFlush();
    Gfx_WaitDrawDone(gGraphics);
    GXDisableBreakPt();
}

/* Makes the head, the picture and the colours of every Mii that was asked for. */
void Mii_MakeAsked(char* arg0) {
    int *p = (int *)(((Mii *)arg0)->obj58);
    int i;
    for (i = 0; i < 0x28; i++, p = (int *)((char *)p + 0x114)) {
        if (p[1] == 1) {
            if (!MiiSlot_MakeHead(p)) {
                p[1] = 0;
            } else if (!MiiSlot_MakeIcon(p)) {
                p[1] = 0;
            } else if (!MiiSlot_ReadInfo(p)) {
                p[1] = 0;
            } else {
                MiiSlot_MakeColors(p);
                p[1] = 2;
            }
        }
    }
}

/* Puts the console's drawing back as the game wants it after making the Miis. */
void Mii_RestoreDrawing(void *arg0) {
    f32 color[4] __attribute__((aligned(16)));
    ClearColorDC19C clear;
    GfxState *gfx;
    GXFlush();
    clear.r = 0;
    clear.g = 0;
    clear.b = 0;
    clear.a = 0;
    GXSetCopyClear(clear, 0xFFFFFF);
    gfx = gGraphics;
    if (Gfx_GetCopyVertFilter(gfx)) {
        GXSetCopyClamp(3);
    } else {
        GXSetCopyClamp(0);
    }
    GXSetCopyFilter(gfx->renderMode.aa, gfx->renderMode.sample_pattern, Gfx_GetCopyVertFilter(gGraphics), gfx->renderMode.vfilter);
    GXSetPixelFmt((void *)gGraphics->pixelFormat, 0);
    color[0] = lbl_1_rodata_E370;
    color[1] = lbl_1_rodata_E370;
    color[2] = lbl_1_rodata_E370;
    color[3] = lbl_1_rodata_E374;
    Gfx_ClearBuffers(gGraphics, 1, 1, color, 1, lbl_1_rodata_E374);
    GXSetDrawSync(0x6954);
    GXFlush();
    while (GXReadDrawSync() == 0x6954) {
        Thread_Yield();
    }
}

#pragma opt_dead_assignments off
/* Prepares the store of Miis with everything empty. */
void *Mii_InitManager(void *arg0) {
    u8 *p = (u8 *)arg0;
    UpdateTask_Create(p);
    ((Mii *)p)->vtable = (u8 *)lbl_1_data_15C90;
    ((Mii *)p)->unk35 = 0;
    ((Mii *)p)->unk36 = 0;
    ((Mii *)p)->unk38 = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk3C) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk40) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk44) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk48) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk4C) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk50) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk54) = 0;
    __construct_array(((Mii *)p)->obj58, MiiSlot_Create, MiiSlot_Destroy, 0x114, 0x28);
    ((Mii *)p)->unk2C18 = 0;
    ((Mii *)p)->unk2C1A = 0;
    ((Mii *)p)->unk2C1C = 0;
    *(s16 *)((u8 *)&((Mii *)p)->unk2C1E) = 0;
    *(s16 *)((u8 *)&((Mii *)p)->unk2C20) = 0;
    *(s16 *)((u8 *)&((Mii *)p)->unk2C22) = 0;
    *(s32 *)((u8 *)&((Mii *)p)->unk2C24) = 0;
    ((Mii *)p)->unk2C28 = 0;
    ((Mii *)p)->unk2C38 = -1;
    ((Mii *)p)->unk2C2C = 0;
    ((Mii *)p)->unk2C3C = -1;
    ((Mii *)p)->unk2C48 = 0;
    ((Mii *)p)->unk2C54 = -1;
    ((Mii *)p)->unk2C30 = 0;
    ((Mii *)p)->unk2C40 = -1;
    ((Mii *)p)->unk2C4C = 0;
    ((Mii *)p)->unk2C58 = -1;
    ((Mii *)p)->unk2C34 = 0;
    ((Mii *)p)->unk2C44 = -1;
    ((Mii *)p)->unk2C50 = 0;
    ((Mii *)p)->unk2C5C = -1;
    gMiiManager[0] = p;
    *(s32 *)((u8 *)gMiiManager[0] + 0x2B78) = 2;
    *(s32 *)((u8 *)gMiiManager[0] + 0x2B7C) = 2;
    *(s32 *)((u8 *)gMiiManager[0] + 0x2B80) = 2;
    *(s32 *)((u8 *)gMiiManager[0] + 0x2B84) = 2;
    *(void **)((u8 *)gMiiManager[0] + 0x2C28) = p;
    return p;
}
#pragma opt_dead_assignments reset
extern void __destroy_arr(void *, void *, int, int);
extern void *MiiSlot_Destroy(void *, int);
/* Puts away the store of Miis. */
void *Mii_DestroyManager(void *arg0, int arg1) {
    if (arg0 != 0) {
        gMiiManager[0] = 0;
        __destroy_arr(((Mii *)arg0)->obj58, MiiSlot_Destroy, 0x114, 0x28);
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
#pragma push
#pragma dont_reuse_strings on
#pragma pool_data on
struct DemoDC44C;
typedef void (DemoDC44C::*DemoMethodDC44C)();
#pragma cplusplus off
#pragma cplusplus reset
/* An object that runs lists of steps inside other lists (up to three levels). */
struct DemoDC44C {
    u8 pad0[0x35];
    u8 finished;
    u8 pad36[0x2C28 - 0x36];
    DemoDC44C *owner;
    s32 next[3];
    s32 level;
    s32 current[3];
    StepDC44C *steps[3];
    s32 counts[3];

    void run(StepDC44C *list, s32 count) {
        s32 n;
        level++;
        n = current[level] = next[level];
        steps[level] = list;
        counts[level] = count;
        (owner->**(DemoMethodDC44C *)&list[n].method)();
        current[level] = -1;
        steps[level] = 0;
        counts[level] = -1;
        level--;
    }
    bool changed() {
        s32 i;
        if (level == -1) {
            return false;
        }
        for (i = 0; i <= level; i++) {
            if (current[i] != next[i]) {
                return true;
            }
        }
        return false;
    }
    bool isAt(s32 last) {
        s32 n;
        if (changed() || next[n = level + 1] != last) {
            return false;
        }
        return true;
    }
    void advance() {
        s32 i;
        next[level] += 1;
        for (i = level + 1; i < 3; i++) {
            next[i] = 0;
        }
    }
};
struct DCF50Obj;
extern "C" void Mii_UpdateStart(DemoDC44C *self);
extern "C" void Mii_UpdateReady(struct DCF50Obj *self);
extern "C" void fn_1_DD130(void);
MethodDC44C mainStep0 = { 0, -1, (void (*)())Mii_UpdateStart };
static MethodDC44C mainStep1 = { 0, -1, (void (*)())Mii_UpdateReady };
static MethodDC44C mainStep2 = { 0, -1, (void (*)())fn_1_DD130 };
extern StepDC44C mainStepsDC44C_15BB8[3];
extern "C" s8 lbl_1_bss_81D4;
#pragma dont_inline off
#pragma inline_depth(8)
/* Runs one frame of the store of Miis: first gets the library ready, then makes the heads asked for. */
extern "C" void Mii_UpdateManager(DemoDC44C *self) {
    if (lbl_1_bss_81D4 == 0) {
        mainStepsDC44C_15BB8[0].method = mainStep0;
        mainStepsDC44C_15BB8[1].method = mainStep1;
        mainStepsDC44C_15BB8[2].method = mainStep2;
        lbl_1_bss_81D4 = 1;
    }
    self->run(mainStepsDC44C_15BB8, 3);
}
StepDC44C mainStepsDC44C_15BB8[3] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
/* The original has the three methods twice; nothing reads the second copy. */
static MethodDC44C mainStepsCopy[3] = {
    { 0, -1, (void (*)())Mii_UpdateStart }, { 0, -1, (void (*)())Mii_UpdateReady }, { 0, -1, (void (*)())fn_1_DD130 }
};
#pragma pop
#pragma cplusplus reset

/* Closes the library of Miis and frees all its memory. */
void Mii_ReleaseManager(u8 *arg0) {
    void *p;
    u8 *q;
    s32 i;
    if (RFLAvailable() != 0) {
        RFLExit();
    }
    p = *(void **)((u8 *)&((Mii *)arg0)->unk38);
    if (p != 0) {
        FileLoader_Release(Engine_GetFiles(), p);
    }
    if (((Mii *)arg0)->unk40 != 0) {
        Memory_Free(((Mii *)arg0)->unk40);
        ((Mii *)arg0)->unk40 = 0;
    }
    if (((Mii *)arg0)->unk44 != 0) {
        Memory_Free(((Mii *)arg0)->unk44);
        ((Mii *)arg0)->unk44 = 0;
    }
    if (((Mii *)arg0)->unk48 != 0) {
        Memory_Free(((Mii *)arg0)->unk48);
        ((Mii *)arg0)->unk48 = 0;
    }
    if (((Mii *)arg0)->unk4C != 0) {
        Memory_Free(((Mii *)arg0)->unk4C);
        ((Mii *)arg0)->unk4C = 0;
    }
    if (((Mii *)arg0)->unk50 != 0) {
        Memory_Free(((Mii *)arg0)->unk50);
        ((Mii *)arg0)->unk50 = 0;
    }
    if (((Mii *)arg0)->unk54 != 0) {
        Memory_Free(((Mii *)arg0)->unk54);
        ((Mii *)arg0)->unk54 = 0;
    }
    if (((Mii *)arg0)->unk3C != 0) {
        Memory_Free(((Mii *)arg0)->unk3C);
        ((Mii *)arg0)->unk3C = 0;
    }
    q = ((Mii *)arg0)->obj58;
    for (i = 0; i < 0x28; i++) {
        MiiSlot_FreeMemory(q);
        q += 0x114;
    }
    if (((Mii *)arg0)->unk2C24 != 0) {
        DeferredFree_Add(((Mii *)arg0)->unk2C24);
        ((Mii *)arg0)->unk2C24 = 0;
    }
}
#pragma cplusplus on
#pragma push
#pragma dont_reuse_strings on
#pragma pool_data on
extern "C" void Mii_StartLoadResources(u8 *arg0);
extern "C" void Mii_WaitResources(u8 *arg0);
extern "C" void Mii_StartLibrary(u8 *arg0);
extern "C" void fn_1_DCF4C(void);
static StepDC44C lineSteps[4] = { { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" }, { { 0, 0, 0 }, "" } };
static MethodDC44C lineStep0 = { 0, -1, (void (*)())Mii_StartLoadResources };
static MethodDC44C lineStep1 = { 0, -1, (void (*)())Mii_WaitResources };
static MethodDC44C lineStep2 = { 0, -1, (void (*)())Mii_StartLibrary };
static MethodDC44C lineStep3 = { 0, -1, (void (*)())fn_1_DCF4C };
extern "C" s8 lbl_1_bss_81D5;
#pragma dont_inline off
#pragma inline_depth(8)
/* Gets the library of Miis ready, step by step. */
extern "C" void Mii_UpdateStart(DemoDC44C *self) {
    if (lbl_1_bss_81D5 == 0) {
        lineSteps[0].method = lineStep0;
        lineSteps[1].method = lineStep1;
        lineSteps[2].method = lineStep2;
        lineSteps[3].method = lineStep3;
        lbl_1_bss_81D5 = 1;
    }
    self->run(lineSteps, 4);
    if (self->isAt(3)) {
        self->finished = 1;
        self->advance();
    }
}
#pragma pop
#pragma cplusplus reset

/* Asks for the file with the parts of the Miis' faces. */
void Mii_StartLoadResources(u8 *arg0) {
    s32 i;
    ((Mii *)arg0)->unk38 = 0xD39;
    FileLoader_Request(Engine_GetFiles(), ((Mii *)arg0)->unk38);
    *(s32 *)((u8 *)&((Mii *)arg0)->unk2C2C + ((Mii *)arg0)->unk2C38 * 4) += 1;
    for (i = ((Mii *)arg0)->unk2C38 + 1; i < 3; i += 1) {
        *(s32 *)((u8 *)&((Mii *)arg0)->vtable + i * 4 + OFFSET_OF(Mii, unk2C2C)) = 0;
    }
}

/* Waits for the file with the parts of the Miis' faces. */
void Mii_WaitResources(u8 *arg0) {
    s32 i;
    if (FileLoader_IsLoaded(Engine_GetFiles(), ((Mii *)arg0)->unk38)) {
        *(s32 *)((u8 *)&((Mii *)arg0)->unk2C2C + ((Mii *)arg0)->unk2C38 * 4) += 1;
        for (i = ((Mii *)arg0)->unk2C38 + 1; i < 3; i += 1) {
            *(s32 *)((u8 *)&((Mii *)arg0)->vtable + i * 4 + OFFSET_OF(Mii, unk2C2C)) = 0;
        }
    }
}

extern s32 ARCInitHandle(void *, void *);
extern s32 ARCOpen(void *, void *, void *);
extern s32 RFLInitRes(void *, s32, s32, s32);
extern void *FileLoader_GetBuffer(void *, s32);
extern void *fn_80087DF0(void);
extern s32 ARCGetStartAddrInMem(void *);
extern s32 ARCGetLength(void *);
extern s32 ARCClose(void *);
extern s32 RFLGetWorkSize(s32);
extern s32 RFLGetMiddleDBBufferSize(s32);
/* Starts the library of Miis and gets the memory of its lists. */
void Mii_StartLibrary(u8 *arg0) {
    s32 i;
    s32 a = 0;
    s32 b = 0;
    u8 buf1[0x1C];
    u8 buf2[0xC];
    if (ARCInitHandle(FileLoader_GetBuffer(Engine_GetFiles(), ((Mii *)arg0)->unk38), buf1)) {
        if (ARCOpen(buf1, fn_80087DF0(), buf2)) {
            a = ARCGetStartAddrInMem(buf2);
            b = ARCGetLength(buf2);
            ARCClose(buf2);
        }
    }
    ((Mii *)arg0)->unk3C = Heap_Alloc(gMem2Heap, RFLGetWorkSize(0), 0x20);
    if (RFLInitRes(((Mii *)arg0)->unk3C, a, b, 0)) {
        ((Mii *)arg0)->unk36 = 1;
    }
    ((Mii *)arg0)->unk40 = Heap_Alloc(gMem2Heap, RFLGetMiddleDBBufferSize(0x64), 0x20);
    ((Mii *)arg0)->unk44 = Heap_Alloc(gMem2Heap, RFLGetMiddleDBBufferSize(0x64), 0x20);
    ((Mii *)arg0)->unk48 = Heap_Alloc(gMem2Heap, RFLGetMiddleDBBufferSize(0x64), 0x20);
    ((Mii *)arg0)->unk4C = Heap_Alloc(gMem2Heap, RFLGetMiddleDBBufferSize(0x28), 0x20);
    ((Mii *)arg0)->unk50 = Heap_Alloc(gMem2Heap, RFLGetMiddleDBBufferSize(0x28), 0x20);
    ((Mii *)arg0)->unk54 = Heap_Alloc(gMem2Heap, RFLGetMiddleDBBufferSize(0x14), 0x20);
    *(s32 *)((u8 *)&((Mii *)arg0)->unk2C2C + ((Mii *)arg0)->unk2C38 * 4) += 1;
    for (i = ((Mii *)arg0)->unk2C38 + 1; i < 3; i += 1) {
        *(s32 *)((u8 *)&((Mii *)arg0)->vtable + i * 4 + OFFSET_OF(Mii, unk2C2C)) = 0;
    }
}

void fn_1_DCF4C(void) {
}
#pragma function_align 4
s32 RFLGetAsyncStatus(void);
typedef struct DCF50Slot {
    u8 pad0[0x5c];
    s32 s;
    u8 pad[0x114 - 0x60];
} DCF50Slot;
typedef struct DCF50Obj {
    DCF50Slot m[4][10];
    u8 pad[0x2b78 - 40 * 0x114];
    s32 state[4];
} DCF50Obj;
/* Looks at what the console answers and makes the Miis that were asked for. */
void Mii_UpdateReady(DCF50Obj *self) {
    s32 i;
    s32 found;
    s32 j;
    s32 k;
    s32 st;
    for (i = 0; (u32)i < 4; i++) {
        st = self->state[i];
        if (st == 0) {
            switch (RFLGetAsyncStatus()) {
            case 0:
                self->state[i] = 1;
                break;
            case 6:
                break;
            case 3:
                self->state[i] = 3;
                break;
            case 11:
                self->state[i] = 4;
                break;
            default:
                self->state[i] = 2;
                break;
            }
        } else if (st == 5) {
            switch (i) {
            case 0:
                if (self->state[1] != 0) {
                    Mii_LoadFromRemote((u8 *)self, 0);
                }
                break;
            case 1:
                if (self->state[0] != 0) {
                    Mii_LoadFromRemote((u8 *)self, 1);
                }
                break;
            }
        }
    }
    found = 0;
    for (j = 0; j < 40; j++) {
        if (((DCF50Slot *)&((Mii *)self)->vtable)[j].s == 1) {
            found = 1;
        }
    }
    if (found) {
        GXFlush();
        Gfx_WaitDrawDone(gGraphics);
        GXDisableBreakPt();
    Mii_MakeAsked((char *)self);
    ((void (*)(DCF50Obj *))Mii_RestoreDrawing)(self);
    }
}
#pragma function_align reset

void fn_1_DD130(void) {}

typedef struct MiiHeadModel {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xEC];
    /* 00F0 */ s32 unkF0;
} MiiHeadModel;
/* Prepares the drawing of a Mii's head. */
void *MiiHeadModel_Create(void *arg0) {
    Node3D_Init(arg0);
    ((MiiHeadModel *)arg0)->vtable = (u8 *)lbl_1_data_15CB0;
    ((MiiHeadModel *)arg0)->unkF0 = 0;
    return arg0;
}

#pragma scheduling 750
/* Puts away the drawing of a Mii's head. */
void* MiiHeadModel_Destroy(void* arg0, int arg1) {
    if (arg0 != 0) {
        Node3D_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma scheduling reset
/* Hangs a Mii's head from a part of the scene. */
int MiiHeadModel_Attach(void *arg0, s32 arg1, s32 arg2) {
    Screen_AttachNode(arg0, (void *)arg1);
    ((MiiHeadModel *)arg0)->unkF0 = arg2;
    return 1;
}
#pragma scheduling off
void fn_1_DD210(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xF0) = arg1;
}

#pragma scheduling reset
/* Gets the memory for the head and the picture of a Mii. */
s32 MiiSlot_CreateMemory(void *arg0, s32 arg1, s32 arg2);
#pragma scheduling off
extern s32 RFLGetAdditionalInfo(void *, s32, s32, s32);
#pragma scheduling 750
/* Frees the head and the picture of a Mii. */
void MiiSlot_FreeMemory(u8 *arg0);
#pragma scheduling reset

/* Makes the head of a Mii with the console's library. */
s32 MiiSlot_MakeHead(u8 *arg0);

#pragma scheduling 750
/* Makes the picture of a Mii's face, 128 by 128. */
s32 MiiSlot_MakeIcon(u8 *arg0);
#pragma scheduling reset
/* Reads the name, birthday and other data of a Mii. */
s32 MiiSlot_ReadInfo(u8 *arg0);

#pragma scheduling on
/* Makes the skin colours of a Mii for his body. */
void MiiSlot_MakeColors(void *p);
#pragma scheduling reset

const f32 lbl_1_rodata_E370 = 0.0f;
const f32 lbl_1_rodata_E374 = 1.0f;

extern void *gMiiManager[1];
extern s8 lbl_1_bss_81D4;
extern s8 lbl_1_bss_81D5;
extern u32 lbl_1_bss_81D8[4];
extern u32 lbl_1_bss_81E8[4];

extern void Node3D_Draw(void *);
extern void Node3D_Update(void *);

void *lbl_1_data_15C90[8] = {
    0, 0, (void *)Mii_DestroyManager,
    (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)Mii_UpdateManager,
    (void *)Mii_ReleaseManager, 0
};

void *lbl_1_data_15CB0[16] = {
    0, 0, (void *)MiiHeadModel_Destroy,
    (void *)Node3D_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw,
    (void *)Node3D_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt,
    (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)fn_1_DD218, (void *)fn_1_DD6A4, (void *)Node3D_LoadMatrix,
    0
};

/* The compiler places these in the opposite order. */

u32 lbl_1_bss_81E8[4];
u32 lbl_1_bss_81D8[4];
s8 lbl_1_bss_81D5;
s8 lbl_1_bss_81D4;
void *gMiiManager[1];
