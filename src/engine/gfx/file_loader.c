/* Functions from 0x80042730 to 0x8004403C. */
#include "common.h"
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
extern "C" void Pane_SetPos(void *, const Vec4_42730 &);
struct VObj80042730 {
    virtual void v08();
    virtual void v0C();
    virtual void v10(s32);
    inline void SetPos(const Vec4_42730 &v) {
        Pane_SetPos(this, v);
    }
};
#pragma cplusplus reset
extern u8 lbl_80135DC0[40];
extern u8 lbl_80135DE8[24];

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


extern s32 Heap_AllocFromTail(void *, u32, s32);
void *memset(void *, int, unsigned long);


extern s32 Engine_GetGraphics(void);


extern struct { u8 unk0[32]; } gMem2Heap;
extern void *lbl_80155DE0[];
extern void *gFileLoader;


extern void* Memory_NewArray(s32);
extern void* memset(void*, int, u32);


extern void Memory_Delete(void*);


#pragma cplusplus on
#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }

#pragma cplusplus reset


#pragma cplusplus reset


#pragma cplusplus on
extern "C" void Node_Attach(void *, void *);
extern "C" void Pane_SetRoot(void *, s32);
extern "C" void Sprite_SetImage(void *, void *);
extern "C" s32 Layout_GetHeight(void);
extern "C" s32 Layout_GetWidth(void);
extern "C" void Pane_SetPos(void *, const Vec4_42730 &);
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *FileLoader_Destroy(void *arg0, s32 arg1);

extern "C" s32 DiscErrorScreen_Init(u8 *arg0) {
    *(s32 *)(arg0 + 0x40) = 0x53505244;
    *(s32 *)(arg0 + 0x44) = 0x1C;
    *(void **)(arg0 + 0x48) = lbl_80135DC0;
    *(void **)(arg0 + 0x4C) = lbl_80135DE8;
    *(s16 *)(arg0 + 0x50) = 0xA0;
    *(s16 *)(arg0 + 0x52) = 0x32;
    *(s16 *)(arg0 + 0x54) = 0;
    *(s16 *)(arg0 + 0x56) = 0;
    *(s16 *)(arg0 + 0x58) = 0x140;
    *(s16 *)(arg0 + 0x5A) = 0x64;
    Node_Attach(arg0 + 0x60, arg0);
    Pane_SetRoot(arg0 + 0x60, 1);
    Sprite_SetImage(arg0 + 0x60, arg0 + 0x40);
    { Vec4_42730 v((f32)(Layout_GetWidth() / 2), (f32)(Layout_GetHeight() / 2), 0.0f, 1.0f); const Vec4_42730 *pv = &v; void *self = arg0 + 0x60; Pane_SetPos(self, *pv); }
    ((VObj80042730 *)(arg0 + 0x60))->v10(0);
    return 1;
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" { s32 Engine_GetRootNode(void); void Node_Attach(void *, void *); void Sprite_SetImage(void *, void *); void Node_Detach(void *); void PADControlMotor(s32, s32); void WPADControlMotor(s32, s32); }
/* Modes 0 to 4 show a message picture, any other value hides it; a new message stops every rumble motor. */
extern "C" void DiscErrorScreen_SetMessage(u8 *arg0, s32 arg1) {
    extern u8 lbl_80135DC0[];
    extern u8 lbl_80135DE8[];
    extern u8 lbl_8013DE20[];
    extern u8 lbl_8013DE48[];
    extern u8 lbl_8012DD60[];
    extern u8 lbl_8012DD88[];
    switch (arg1) {
    case 0:
    case 1:
    case 2:
        Node_Attach(arg0, (void *)Engine_GetRootNode());
        *(void **)(arg0 + 0x48) = lbl_80135DC0;
        *(void **)(arg0 + 0x4C) = lbl_80135DE8;
        Sprite_SetImage(arg0 + 0x60, arg0 + 0x40);
        ((VObj80042730 *)(arg0 + 0x60))->v10(1);
        break;
    case 3:
        Node_Attach(arg0, (void *)Engine_GetRootNode());
        *(void **)(arg0 + 0x48) = lbl_8013DE20;
        *(void **)(arg0 + 0x4C) = lbl_8013DE48;
        Sprite_SetImage(arg0 + 0x60, arg0 + 0x40);
        ((VObj80042730 *)(arg0 + 0x60))->v10(1);
        break;
    case 4:
        Node_Attach(arg0, (void *)Engine_GetRootNode());
        *(void **)(arg0 + 0x48) = lbl_8012DD60;
        *(void **)(arg0 + 0x4C) = lbl_8012DD88;
        Sprite_SetImage(arg0 + 0x60, arg0 + 0x40);
        ((VObj80042730 *)(arg0 + 0x60))->v10(1);
        break;
    default:
        Node_Detach(arg0);
        ((VObj80042730 *)(arg0 + 0x60))->v10(0);
        break;
    }
    if (arg1 != *(s32 *)(arg0 + 0x170) && (u32)arg1 <= 4) {
        PADControlMotor(0, 0);
        PADControlMotor(1, 0);
        PADControlMotor(2, 0);
        PADControlMotor(3, 0);
        WPADControlMotor(0, 0);
        WPADControlMotor(1, 0);
        WPADControlMotor(2, 0);
        WPADControlMotor(3, 0);
    }
    *(s32 *)(arg0 + 0x170) = arg1;
}
#pragma cplusplus reset


void FileLoader_Create(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80155DE0);
    gFileLoader = arg0;
    M2C_FIELD(arg0, s8 *, 0x1A) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x19) = 0;
    M2C_FIELD(arg0, s8 *, 0x1B) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

void *FileLoader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gFileLoader = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
typedef struct Node_80042AF8 { struct Node_80042AF8 *prev; struct Node_80042AF8 *next; u8 pad8[0x74 - 8]; } Node_80042AF8;
typedef struct Pool_80042AF8 { u8 pad0[4]; Node_80042AF8 *nodes; Node_80042AF8 *list0; Node_80042AF8 *list1; Node_80042AF8 *list2; Node_80042AF8 *list3; } Pool_80042AF8;
static inline void Unlink_80042AF8(Pool_80042AF8 *p, Node_80042AF8 *n) {
    if (p->list0 == n) p->list0 = n->next;
    if (p->list1 == n) p->list1 = n->next;
    if (p->list2 == n) p->list2 = n->next;
    if (p->list3 == n) p->list3 = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
static inline void Push_80042AF8(Pool_80042AF8 *p, Node_80042AF8 *n) {
    if (p->list2 != 0) {
        n->next = p->list2;
        p->list2->prev = n;
        p->list2 = n;
    } else {
        p->list2 = n;
    }
}
static inline void Move_80042AF8(Pool_80042AF8 *p, Node_80042AF8 *n) {
    Unlink_80042AF8(p, n);
    Push_80042AF8(p, n);
}
s32 FileLoader_Init(void *arg0) {
    void DVDInit(void);
    void DVDSetAutoInvalidation(s32);
    void DVDSetAutoFatalMessaging(s32);
    Pool_80042AF8 *p = arg0;
    s32 i;

    DVDInit();
    DVDSetAutoInvalidation(1);
    DVDSetAutoFatalMessaging(1);
    p->nodes = Memory_NewArray(0x7400);
    if (p->nodes == 0) {
        return 0;
    }
    memset(p->nodes, 0, 0x7400);
    for (i = 0; i < 0x100; i++) {
        Move_80042AF8(p, &p->nodes[i]);
    }
    DVDGetCurrentDiskID();
    return 1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
typedef struct Flags_80042FC8 { u8 b7 : 1; u8 rest : 7; } Flags_80042FC8;
typedef struct Node_80042FC8 { struct Node_80042FC8 *prev; struct Node_80042FC8 *next; u8 pad8[4]; u8 file[0x48 - 0xC]; s16 state; Flags_80042FC8 flags; u8 pad4B[0x58 - 0x4B]; void *buffer; } Node_80042FC8;
typedef struct Pool_80042FC8 { u8 pad0[4]; Node_80042FC8 *nodes; Node_80042FC8 *list0; Node_80042FC8 *list1; Node_80042FC8 *free; Node_80042FC8 *active; u8 pad18; u8 running; } Pool_80042FC8;
static inline void Unlink_80042FC8(Pool_80042FC8 *p, Node_80042FC8 *n) {
    if (p->list0 == n) p->list0 = n->next;
    if (p->list1 == n) p->list1 = n->next;
    if (p->free == n) p->free = n->next;
    if (p->active == n) p->active = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
static inline void Push_80042FC8(Pool_80042FC8 *p, Node_80042FC8 *n) {
    Unlink_80042FC8(p, n);
    if (p->free != 0) {
        n->next = p->free;
        p->free->prev = n;
        p->free = n;
    } else {
        p->free = n;
    }
}
static inline void Free_80042FC8(Node_80042FC8 *n) {
    s32 Memory_Free(s32);
    if (n->flags.b7) {
        if (n->buffer != 0) {
            Memory_Free((s32)n->buffer);
            n->buffer = 0;
        }
        n->flags.b7 = 0;
    }
    n->buffer = 0;
}
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* One queued disc request (first part shared with Node_80042FC8). */
typedef struct Request_80042C28 {
    struct Request_80042C28 *prev;
    struct Request_80042C28 *next;
    struct Client_80042C28 *client;
    u8 file[0x38 - 0xC];
    void *userData;
    u8 pad3C[0x48 - 0x3C];
    s16 state;
    u8 pad4A[0x54 - 0x4A];
    char *path;
    void *buffer;
    u8 pad5C[0x68 - 0x5C];
    u32 bytesDone;
    s32 offset;
    s32 length;
} Request_80042C28;
typedef struct Client_80042C28 { u8 pad0[0x14]; void *buffer; } Client_80042C28;
typedef struct Loader_80042C28 {
    void *vtbl;
    Request_80042C28 *pool;
    Request_80042C28 *done;
    Request_80042C28 *current;
    Request_80042C28 *free;
    Request_80042C28 *active;
    u8 pad18[2];
    u8 reading;
    u8 failed;
    s32 status;
    s32 bytesDone;
    s32 offset;
} Loader_80042C28;
static inline void Unlink_80042C28(Loader_80042C28 *p, Request_80042C28 *n) {
    if (p->done == n) p->done = n->next;
    if (p->current == n) p->current = n->next;
    if (p->free == n) p->free = n->next;
    if (p->active == n) p->active = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
/* Adds the request at the end of the finished list. */
static inline void Finish_80042C28(Loader_80042C28 *p, Request_80042C28 *n) {
    Request_80042C28 *last;
    Unlink_80042C28(p, n);
    last = p->done;
    if (last != 0) {
        while (last->next != 0) {
            last = last->next;
        }
        last->next = n;
        n->prev = last;
    } else {
        p->done = n;
    }
}
static inline void Progress_80042C28(Loader_80042C28 *p, Request_80042C28 *n) {
    s32 step = n->length - n->bytesDone;
    n->bytesDone += step;
    p->bytesDone += step;
}

/* Runs the disc request at the head of the queue: open, seek, wait, read, wait, close, finish. */
void FileLoader_Update(void *arg0) {
    s32 fn_80061908(void);
    s32 DVDGetDriveStatus(void);
    s32 DVDOpen(char *, void *);
    s32 DVDSeekAsyncPrio(void *, s32, s32, s32);
    s32 DVDGetCommandBlockStatus(void *);
    s32 DVDReadAsyncPrio(void *, void *, s32, s32, void (*)(s32), s32);
    s32 DVDClose(void *);
    void FileLoader_OnReadDone(s32);
    Loader_80042C28 *p = arg0;
    Request_80042C28 *n;
    s32 again;

    if (fn_80061908() != 0) return;
    switch (DVDGetDriveStatus()) {
    default:
        p->status = 2;
        return;
    case 4:
        p->status = 3;
        return;
    case 5:
        p->status = 4;
        return;
    case 6:
        p->status = 5;
        return;
    case 11:
        p->status = 6;
        return;
    case 1:
        return;
    case 0: case 7: case 8:
        break;
    }
    n = p->current;
    p->status = 0;
    if (n != 0) {
        do {
            again = 0;
            switch (n->state) {
            case 0:
                if (DVDOpen(n->path, n->file) != 0) {
                    n->state = 1;
                    again = 1;
                }
                break;
            case 1:
                if (DVDSeekAsyncPrio(n->file, n->offset, 0, 2) != 0) {
                    n->state = 2;
                    again = 1;
                }
                break;
            case 2:
                if (DVDGetCommandBlockStatus(n->file) == 0) {
                    n->state = 3;
                    again = 1;
                }
                break;
            case 3:
                n->userData = n;
                p->reading = 1;
                p->failed = 0;
                if (DVDReadAsyncPrio(n->file, n->buffer, n->length, n->offset, FileLoader_OnReadDone, 2) != 0) {
                    p->offset = n->offset;
                    n->state = 4;
                    again = 1;
                } else {
                    p->reading = 0;
                }
                break;
            case 4:
                switch (DVDGetCommandBlockStatus(n->file)) {
                case 0:
                    n->state = 5;
                    again = 1;
                    break;
                case 10:
                    n->state = 1;
                    n->bytesDone = 0;
                default:
                    return;
                }
                break;
            case 5:
                DVDClose(n->file);
                n->state = 6;
                again = 1;
                break;
            case 6:
                Progress_80042C28(p, n);
                if (n->bytesDone == n->length) {
                    n->bytesDone = n->length;
                    n->client->buffer = n->buffer;
                    p->current = n->next;
                    Unlink_80042C28(p, n);
                    Finish_80042C28(p, n);
                }
                break;
            }
        } while (again);
    }
    if (p->current != 0) {
        p->status = 1;
    }
}
#pragma pop

void FileLoader_FreeCancelled(void *arg0) {
    s32 DVDCancelAsync(void *, s32);
    s32 DVDGetCommandBlockStatus(void *);
    s32 DVDClose(void *);
    M2C_UNK Thread_Yield();
    Pool_80042FC8 *p = arg0;
    Node_80042FC8 *n;
    u32 count;

    if (p->running == 0) return;
    count = 0;
    while ((n = p->active) != 0) {
        switch (n->state) {
        case 0:
            if (DVDCancelAsync(n->file, 0) != 0) {
                n->state = 1;
            }
            break;
        case 1:
            if (DVDGetCommandBlockStatus(n->file) == 1) {
                Thread_Yield();
            } else {
                DVDClose(n->file);
                n->state = 2;
            }
            break;
        case 2:
            Free_80042FC8(n);
            Unlink_80042FC8(p, n);
            Push_80042FC8(p, n);
            break;
        }
        if (++count > 1000000) break;
    }
}
#pragma pop


#pragma dont_inline on
/* Releases every file and reloads the table of the disc archive. */
s32 FileLoader_Start(void *arg0) {
    extern void FileLoader_Release(s32, s32);
    extern s32 Project_Load(s32, void *);
    extern u8 lbl_80155DD0[];
    u8 *p = arg0;
    if (p[0x19] != 0) {
        while (*(u8 **)(p + 0xC) != 0) {
            FileLoader_Release((s32)p, *(s32 *)(*(u8 **)(p + 0xC) + 0x50));
        }
        while (*(u8 **)(p + 0x8) != 0) {
            FileLoader_Release((s32)p, *(s32 *)(*(u8 **)(p + 0x8) + 0x50));
        }
        p[0x19] = 0;
    }
    if (Project_Load(1, lbl_80155DD0) == 0) {
        return 0;
    }
    p[0x19] = 1;
    return 1;
}
#pragma dont_inline reset

s32 FileLoader_IsBusy(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) != 0;
}

s32 FileLoader_Request(s32 arg0, s32 arg1) {
    extern s32 FileLoader_RequestOnHeap(s32, s32, s32);
    return FileLoader_RequestOnHeap(arg0, arg1, 0);
}
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* One file request: read from the disc archive into a buffer, shared by id. */
typedef struct Flags_800432A4 { u8 ownsBuffer : 1; u8 rest : 7; } Flags_800432A4;
typedef struct Entry_800432A4 { u8 pad0[4]; char *path; u8 pad8[0x18 - 8]; u32 size; } Entry_800432A4;
typedef struct Request_800432A4 {
    struct Request_800432A4 *prev;
    struct Request_800432A4 *next;
    Entry_800432A4 *entry;
    u8 file[0x48 - 0xC];
    s16 state;
    Flags_800432A4 flags;
    u8 pad4B;
    s32 heap;
    u32 id;
    char *path;
    void *buffer;
    u32 bufferSize;
    s32 refs;
    s32 align;
    u32 bytesDone;
    s32 offset;
    s32 length;
} Request_800432A4;
typedef struct Loader_800432A4 {
    void *vtbl;
    Request_800432A4 *pool;
    Request_800432A4 *done;
    Request_800432A4 *queued;
    Request_800432A4 *free;
    Request_800432A4 *cancelled;
    u8 pad18;
    u8 running;
} Loader_800432A4;
static inline void Unlink_800432A4(Loader_800432A4 *p, Request_800432A4 *n) {
    if (p->done == n) p->done = n->next;
    if (p->queued == n) p->queued = n->next;
    if (p->free == n) p->free = n->next;
    if (p->cancelled == n) p->cancelled = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
static inline Request_800432A4 *Find_800432A4(Loader_800432A4 *p, u32 id) {
    Request_800432A4 *n;
    for (n = p->done; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    for (n = p->queued; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    return 0;
}
/* Takes an empty request from the free list. */
static inline Request_800432A4 *Take_800432A4(Loader_800432A4 *p) {
    Request_800432A4 *n = p->free;
    if (n != 0) {
        Unlink_800432A4(p, n);
        memset(n, 0, sizeof(Request_800432A4));
        Unlink_800432A4(p, n);
        return n;
    }
    return 0;
}
static inline void Queue_800432A4(Loader_800432A4 *p, Request_800432A4 *n) {
    Request_800432A4 *last;
    Unlink_800432A4(p, n);
    last = p->queued;
    if (last != 0) {
        while (last->next != 0) {
            last = last->next;
        }
        last->next = n;
        n->prev = last;
    } else {
        p->queued = n;
    }
}
static inline void Release_800432A4(Loader_800432A4 *p, Request_800432A4 *n) {
    Unlink_800432A4(p, n);
    if (p->free != 0) {
        n->next = p->free;
        p->free->prev = n;
        p->free = n;
    } else {
        p->free = n;
    }
}
/* Asks for a file by id; the buffer comes from one of the two heaps and is freed with the request. */
s32 FileLoader_RequestOnHeap(s32 arg0, s32 id, s32 heap) {
    extern u8 gMem1Heap[];
    s32 Project_GetEntry(u32);
    s32 Project_IsPacked(void);
    s32 Project_GetPath(void);
    s32 Project_FindSector(u32, s32);
    void DCFlushRange(void *, u32);
    Loader_800432A4 *p = (Loader_800432A4 *)arg0;
    Request_800432A4 *n;
    Entry_800432A4 *entry;
    u32 size;

    if (p->running == 0) return 0;
    n = Find_800432A4(p, id);
    if (n != 0) {
        n->refs++;
        return 1;
    }
    entry = (Entry_800432A4 *)Project_GetEntry(id);
    if (entry == 0) return 0;
    Project_IsPacked();
    n = Take_800432A4(p);
    if (n == 0) return 0;
    n->refs = 1;
    n->entry = entry;
    n->id = id;
    if (Project_IsPacked() != 0) {
        n->path = (char *)Project_GetPath();
    } else {
        n->path = entry->path;
    }
    size = (entry->size + 31) & ~31;
    if (heap != 0 && heap != 2) {
        n->buffer = (void *)Heap_AllocFromTail(gMem1Heap, size, 32);
        n->heap = heap;
    } else {
        n->buffer = (void *)Heap_AllocFromTail(&gMem2Heap, size, 32);
        n->heap = heap;
    }
    if (n->buffer == 0) {
        Release_800432A4(p, n);
        return 0;
    }
    n->flags.ownsBuffer = 1;
    memset(n->buffer, 0, size);
    DCFlushRange(n->buffer, size);
    n->bufferSize = size;
    n->align = 32;
    n->length = (entry->size + 31) & ~31;
    if (Project_IsPacked() != 0) {
        n->offset = Project_FindSector(id, 0) << 11;
    } else {
        n->offset = 0;
    }
    Queue_800432A4(p, n);
    return 1;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* One file request: read from the disc archive into a buffer, shared by id. */
typedef struct Flags_80043718 { u8 ownsBuffer : 1; u8 rest : 7; } Flags_80043718;
typedef struct Entry_80043718 { u8 pad0[4]; char *path; u8 pad8[0x18 - 8]; u32 size; } Entry_80043718;
typedef struct Request_80043718 {
    struct Request_80043718 *prev;
    struct Request_80043718 *next;
    Entry_80043718 *entry;
    u8 file[0x48 - 0xC];
    s16 state;
    Flags_80043718 flags;
    u8 pad4B;
    s32 heap;
    u32 id;
    char *path;
    void *buffer;
    u32 bufferSize;
    s32 refs;
    s32 align;
    u32 bytesDone;
    s32 offset;
    s32 length;
} Request_80043718;
typedef struct Loader_80043718 {
    void *vtbl;
    Request_80043718 *pool;
    Request_80043718 *done;
    Request_80043718 *queued;
    Request_80043718 *free;
    Request_80043718 *cancelled;
    u8 pad18;
    u8 running;
} Loader_80043718;
static inline void Unlink_80043718(Loader_80043718 *p, Request_80043718 *n) {
    if (p->done == n) p->done = n->next;
    if (p->queued == n) p->queued = n->next;
    if (p->free == n) p->free = n->next;
    if (p->cancelled == n) p->cancelled = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
static inline Request_80043718 *Find_80043718(Loader_80043718 *p, u32 id) {
    Request_80043718 *n;
    for (n = p->done; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    for (n = p->queued; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    return 0;
}
/* Takes an empty request from the free list. */
static inline Request_80043718 *Take_80043718(Loader_80043718 *p) {
    Request_80043718 *n = p->free;
    if (n != 0) {
        Unlink_80043718(p, n);
        memset(n, 0, sizeof(Request_80043718));
        Unlink_80043718(p, n);
        return n;
    }
    return 0;
}
static inline void Queue_80043718(Loader_80043718 *p, Request_80043718 *n) {
    Request_80043718 *last;
    Unlink_80043718(p, n);
    last = p->queued;
    if (last != 0) {
        while (last->next != 0) {
            last = last->next;
        }
        last->next = n;
        n->prev = last;
    } else {
        p->queued = n;
    }
}
/* Asks for a file by id, to be read into the caller's buffer. */
s32 FileLoader_RequestInto(void *arg0, u32 id, void *buffer, u32 size) {
    s32 Project_GetEntry(u32);
    s32 Project_IsPacked(void);
    s32 Project_GetPath(void);
    s32 Project_FindSector(u32, s32);
    void DCFlushRange(void *, u32);
    Loader_80043718 *p = (Loader_80043718 *)arg0;
    Request_80043718 *n;
    Entry_80043718 *entry;

    if (p->running == 0) return 0;
    if (buffer == 0 || size == 0) return 0;
    n = Find_80043718(p, id);
    if (n != 0) {
        if (n->buffer != buffer) return 0;
        n->refs++;
        return 1;
    }
    entry = (Entry_80043718 *)Project_GetEntry(id);
    if (entry == 0) return 0;
    Project_IsPacked();
    if (size < entry->size) return 0;
    n = Take_80043718(p);
    n->refs = 1;
    n->entry = entry;
    n->id = id;
    if (Project_IsPacked() != 0) {
        n->path = (char *)Project_GetPath();
    } else {
        n->path = entry->path;
    }
    n->buffer = buffer;
    memset(buffer, 0, size);
    DCFlushRange(n->buffer, size);
    n->bufferSize = size;
    n->align = 32;
    n->length = (entry->size + 31) & ~31;
    if (Project_IsPacked() != 0) {
        n->offset = Project_FindSector(id, 0) << 11;
    } else {
        n->offset = 0;
    }
    Queue_80043718(p, n);
    return 1;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* One file request: read from the disc archive into a buffer, shared by id. */
typedef struct Flags_80043AA4 { u8 ownsBuffer : 1; u8 rest : 7; } Flags_80043AA4;
typedef struct Entry_80043AA4 { u8 pad0[4]; char *path; u8 pad8[0x18 - 8]; u32 size; } Entry_80043AA4;
typedef struct Request_80043AA4 {
    struct Request_80043AA4 *prev;
    struct Request_80043AA4 *next;
    Entry_80043AA4 *entry;
    u8 file[0x48 - 0xC];
    s16 state;
    Flags_80043AA4 flags;
    u8 pad4B;
    s32 heap;
    u32 id;
    char *path;
    void *buffer;
    u32 bufferSize;
    s32 refs;
    s32 align;
    u32 bytesDone;
    s32 offset;
    s32 length;
} Request_80043AA4;
typedef struct Loader_80043AA4 {
    void *vtbl;
    Request_80043AA4 *pool;
    Request_80043AA4 *done;
    Request_80043AA4 *queued;
    Request_80043AA4 *free;
    Request_80043AA4 *cancelled;
    u8 pad18;
    u8 running;
} Loader_80043AA4;
static inline void Unlink_80043AA4(Loader_80043AA4 *p, Request_80043AA4 *n) {
    if (p->done == n) p->done = n->next;
    if (p->queued == n) p->queued = n->next;
    if (p->free == n) p->free = n->next;
    if (p->cancelled == n) p->cancelled = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
static inline Request_80043AA4 *Find_80043AA4(Loader_80043AA4 *p, u32 id) {
    Request_80043AA4 *n;
    for (n = p->done; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    for (n = p->queued; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    return 0;
}
static inline void Cancel_80043AA4(Loader_80043AA4 *p, Request_80043AA4 *n) {
    Request_80043AA4 *last;
    Unlink_80043AA4(p, n);
    last = p->cancelled;
    if (last != 0) {
        while (last->next != 0) {
            last = last->next;
        }
        last->next = n;
        n->prev = last;
    } else {
        p->cancelled = n;
    }
}
static inline void Release_80043AA4(Loader_80043AA4 *p, Request_80043AA4 *n) {
    Unlink_80043AA4(p, n);
    if (p->free != 0) {
        n->next = p->free;
        p->free->prev = n;
        p->free = n;
    } else {
        p->free = n;
    }
}
static inline void FreeBuffer_80043AA4(Request_80043AA4 *n) {
    if (n->flags.ownsBuffer) {
        if (n->buffer != 0) {
            Memory_Free((s32)n->buffer);
            n->buffer = 0;
        }
        n->flags.ownsBuffer = 0;
    }
    n->buffer = 0;
}
/* Drops one use of a file; with no uses left it frees the request, or cancels it if it is still being read. */
void FileLoader_Release(s32 arg0, s32 arg1) {
    void fn_800477A8(void);
    s32 DVDClose(void *);
    void FileLoader_FreeCancelled(void *);
    s32 Gfx_GetTextures(s32);
    void TexSet_InvalidateBuffer(s32, void *, u32);
    Loader_80043AA4 *p = (Loader_80043AA4 *)arg0;
    u32 id = arg1;
    Request_80043AA4 *n;

    fn_800477A8();
    n = Find_80043AA4(p, id);
    if (n != 0) {
        if (n->refs > 1) {
            n->refs--;
        } else {
            n->refs = 0;
            TexSet_InvalidateBuffer(Gfx_GetTextures(Engine_GetGraphics()), n->buffer, n->bufferSize);
            if (p->queued == n) {
                Unlink_80043AA4(p, n);
                Cancel_80043AA4(p, n);
                n->state = 0;
            } else {
                DVDClose(n->file);
                FreeBuffer_80043AA4(n);
                Unlink_80043AA4(p, n);
                Release_80043AA4(p, n);
            }
        }
    }
    FileLoader_FreeCancelled(p);
}
#pragma pop


s32 FileLoader_IsLoaded(void *arg0, u32 arg1) {
    u8 *node = *(u8 **)((u8 *)arg0 + 8);
    while (node != 0) {
        if (*(u32 *)(node + 0x50) == arg1) {
            return 1;
        }
        node = *(u8 **)(node + 4);
    }
    return 0;
}

s32 FileLoader_RequestList(s32 arg0, s32 *arg1) {
    s32 FileLoader_RequestOnHeap(s32, s32, s32);
    void FileLoader_Release(s32, s32);
    register s32 i;
    register s32 *p;
    s32 *q;
    i = 0;
    p = arg1;
    while (*p != 0) {
        if (FileLoader_RequestOnHeap(arg0, *p, 0) == 0) {
            --i;
            q = arg1 + i;
            while (i >= 0) {
                FileLoader_Release(arg0, *q);
                --q;
                --i;
            }
            return 0;
        }
        ++p;
        ++i;
    }
    return 1;
}

s32 FileLoader_AreLoaded(void *arg0, s32 *arg1) {
    s32 node;
    s32 id;
    s32 result = 1;
    s32 found;
    while ((id = *arg1) != 0) {
        node = *(s32 *)((u8 *)arg0 + 8);
        while (node != 0) {
            if (*(u32 *)(node + 0x50) == (u32)id) {
                found = 1;
                goto checked;
            }
            node = *(s32 *)(node + 4);
        }
        found = 0;
checked:
        if (found == 0) result = 0;
        arg1++;
    }
    return result;
}

#pragma dont_inline on
void FileLoader_ReleaseList(s32 arg0, s32 *arg1) {
    extern void FileLoader_Release(s32, s32);
    s32 item;
    while ((item = *arg1) != 0) {
        FileLoader_Release(arg0, item);
        arg1++;
    }
}
#pragma dont_inline reset

s32 FileLoader_GetBuffer(void *arg0, u32 arg1) {
    u8 *node = *(u8 **)((u8 *)arg0 + 8);
    while (node != 0) {
        if (*(u32 *)(node + 0x50) == arg1) {
            return *(s32 *)(node + 0x58);
        }
        node = *(u8 **)(node + 4);
    }
    return 0;
}

/* Size rounded up to whole disc sectors of 2048 bytes. */
s32 FileLoader_GetFileSize(void *arg0, s32 arg1) {
    s32 fn_80059B50(s32);
    return fn_80059B50(arg1) << 11;
}

void FileLoader_OnReadDone(s32 arg0) {
    if ((void *) gFileLoader != NULL) {
        M2C_FIELD(gFileLoader, s8 *, 0x1A) = 0;
        if (arg0 == 0) {
            M2C_FIELD(gFileLoader, s8 *, 0x1B) = 1;
        }
    }
}

void Gfx_OnBreakPoint(void) {

}

extern s32 Layout_GetWidth(void);


s32 Gfx_GetTextures(s32 arg0);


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


#define MAX_466D8(a, b) ((a) > (b) ? (a) : (b))
#define MIN_466D8(a, b) ((a) > (b) ? (b) : (a))
#define ABS_466D8(a) ((a) >= 0 ? (a) : -(a))


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset


void fn_800477A8(void);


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
extern "C" void (PtmfHolder::*gHomeMenuStates[])();

#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
void PADControlMotor(s32, s32);
void WPADControlMotor(s32, s32);
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" { s32 Engine_GetGraphics(void); extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop


#pragma pop


#pragma cplusplus on
#pragma opt_optimizecontrolflow off
#pragma opt_optimizecontrolflow reset
#pragma cplusplus reset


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

#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset


#pragma cplusplus reset
/* End request setup. */
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156008)(s32);
extern "C" void DCFlushRange(void *, u32);

#pragma cplusplus reset
#pragma cplusplus on
extern "C" void (PtmfHolder::*lbl_80156014)(s32);
extern "C" void DCFlushRange(void *, u32);
u8 lbl_80155DD0[16] = { 47, 80, 82, 79, 74, 69, 67, 84, 46, 66, 73, 78, 0, 0, 0, 0 };
void *lbl_80155DE0[4] = { 0, 0, (void *)FileLoader_Destroy, 0 };

#pragma cplusplus reset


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

void * gFileLoader;
