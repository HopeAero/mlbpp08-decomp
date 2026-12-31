/* Functions from 0x80007360 to 0x8000A594. */
#include "common.h"

typedef struct Entry80233B80 {
    volatile s32 state;
    s32 id;
    u8 pad8[0xC];
    s32 nextCommand;
    u8 pad18[0x13C];
} Entry80233B80;

extern Entry80233B80 gDiscRequests[0x20];
extern s32 gDiscReadDone;
extern s32 gDiscReadResult;

static inline Entry80233B80 *FindEntry80233B80(s32 id) {
    Entry80233B80 *p = gDiscRequests;
    s32 i;

    for (i = 0; i < 0x20; p++, i++) {
        if (p->state != 0 && id == p->id) {
            return &gDiscRequests[i];
        }
    }
    return NULL;
}

void *memset(void *, int, u32);
extern void *lbl_80145EC8[];
extern void Memory_Delete(void*);
extern void Memory_DeleteArray(void*);

extern void *lbl_80145EA4[];
extern void *lbl_80145EB0[];

typedef struct Link8000A240 { s32 unk0; s32 unk4; } Link8000A240;


#pragma cplusplus on
class VObj8000A240 {
public:
    virtual void vf08(s32);
};
struct Holder8000A240_Cpp {
    void *vtbl;
    VObj8000A240 *obj;
};
struct Obj8000A240_Cpp {
    void *vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Holder8000A240_Cpp holder;
    Link8000A240 *link;
};
struct RefCounted80008134 {
    virtual void vf08();
    virtual void vf0C();
    virtual ~RefCounted80008134();
    u8 unk4;
    s32 unk8;
};
#pragma cplusplus reset

typedef struct Item { s16 fields[14]; } Item;
typedef struct Container { u32 first; u32 count; u32 pad[4]; Item *items; } Container;

typedef struct IdList80009708 { u32 count; u32 *ids; } IdList80009708;
typedef struct Part80009708 {
    u32 unk0;
    s16 x0, y0, x1, y1;
    s16 unkC, unkE, unk10, unk12;
    u8 unk14, unk15, unk16, unk17;
    u8 idxA, idxB;
    u8 pad1A[2];
} Part80009708;
typedef struct Layer80009708 {
    u8 pad0[0xC];
    s16 x, y;
    s16 scaleX, scaleY;
    u8 pad14[2];
    u16 numParts;
    Part80009708 *parts;
    IdList80009708 *listA;
    IdList80009708 *listB;
} Layer80009708;
typedef struct NodeA80009708 { void *vtbl; struct NodeA80009708 *next; struct NodeA80009708 *prev; Layer80009708 *data[64]; } NodeA80009708;
typedef struct DequeA80009708 { void *unk0; u32 size; u32 nblocks; u32 used; NodeA80009708 head; } DequeA80009708;
typedef struct Offset80009708 { u32 key; s16 x, y; } Offset80009708;
typedef struct NodeB80009708 { void *vtbl; struct NodeB80009708 *next; struct NodeB80009708 *prev; Offset80009708 data[16]; } NodeB80009708;
typedef struct DequeB80009708 { void *unk0; u32 size; u32 nblocks; u32 used; NodeB80009708 head; } DequeB80009708;
typedef struct MeshItem80009708 { u32 unk0; s16 unk4[10]; u8 idxA; u8 idxB; u8 pad1A[2]; } MeshItem80009708;
typedef struct Mesh80009708 { void **vtbl; u32 count; u32 pad8[4]; MeshItem80009708 *items; u8 body[4]; } Mesh80009708;
typedef struct Sprite80009708 {
    u32 unk0;
    DequeA80009708 layers;
    u32 unk120;
    DequeB80009708 offsets;
    u32 unk1C0;
    u16 countA;
    u16 countB;
    u16 capacity;
    u16 maxIds;
    u8 mode;
    u8 dirty;
    u32 *idsA;
    u32 *idsB;
    Mesh80009708 *mesh;
} Sprite80009708;
s32 Surf_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void Surf_SetTextures(u32 *p, u32 a, u32 b);
void Surf_SetPalettes(u32 *p, u32 a, u32 b);
void Surf_SetFlags(s16 *p, s16 value);
typedef u16 MeshCount80009708;
void Surf_SetQuadCount(s16 *p, MeshCount80009708 value);
void Surf_SetQuadRect(Container *p, u32 index, s16 a, s16 b, s16 c, s16 d);


#pragma cplusplus on
struct LayerIt80009708 {
    u32 i;
    DequeA80009708 *d;
    LayerIt80009708() {}
    LayerIt80009708(DequeA80009708 *d_, u32 i_) : i(i_), d(d_) {}
    bool operator==(const LayerIt80009708 &o) const { return d == o.d && i == o.i; }
    bool operator!=(const LayerIt80009708 &o) const { return !(*this == o); }
};
struct OffsetIt80009708 {
    DequeB80009708 *d;
    u32 i;
    bool operator==(const OffsetIt80009708 &o) const { return d == o.d && i == o.i; }
    bool operator!=(const OffsetIt80009708 &o) const { return !(*this == o); }
};
#pragma cplusplus reset

static inline Layer80009708 **LayerAt80009708(DequeA80009708 *d, u32 i) {
    u32 k;
    NodeA80009708 *n;
    u32 pos;
    u32 blk;
    blk = i >> 6;
    pos = i & 0x3F;
    n = &d->head;
    for (k = 0; k < blk; k++) {
        n = n->next;
    }
    return &n->data[pos];
}


static inline Offset80009708 *OffsetAt80009708(DequeB80009708 *d, u32 i) {
    u32 k;
    u32 blk = i >> 4;
    u32 pos = i & 0xF;
    NodeB80009708 *n = &d->head;
    for (k = 0; k < blk; k++) {
        n = n->next;
    }
    return &n->data[pos];
}

static inline s32 RoundF80009708(f32 v) {
    f32 half = 0.5f * (f32)(v < 0.0f ? -1 : 1);
    return (s32)(v + half);
}


#pragma dont_inline on
void Surf_SetQuadUv(void *arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5);


void Surf_SetQuadColor(void *arg0, s32 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5);
#pragma dont_inline reset


struct Sprite_800083DC; struct Sprite_800083DC *SurfBuilder_Init(struct Sprite_800083DC *, s32);
s32 Memory_NewInHeap(s32, s32);
s32 *DiscQueue_Get(void) {
    void *memset(void *, int, u32);
    extern volatile s32 gDiscQueueFlags;
    extern u8 gDiscQueueReady;
    extern s32 gDiscQueue;
    if ((s8)gDiscQueueReady == 0) {
        memset(gDiscRequests, 0, 0x2A80);
        gDiscQueueFlags = 0;
        gDiscQueueReady = 1;
    }
    return &gDiscQueue;
}
/* one request of the disc read queue (0x154 bytes, 32 of them) */
typedef struct ReadRequest_800073B0 {
    volatile s32 state;      /* 1 being filled, 2 ready, 4 working, 5 done, 6 cancelled */
    volatile s32 id;
    volatile s32 command;    /* 1 read, 5 stop, 6 finished, 7 free it, 8 cancel */
    volatile s32 step;
    volatile s32 openResult;
    volatile s32 nextCommand;
    volatile s32 waits;
    volatile u32 offset;
    volatile u32 size;
    volatile u32 firstSize;
    volatile u32 remaining;
    volatile u32 chunkSize;
    u8 *destination;
    u8 pad34[0x18];
    s32 discEntry;           /* -1: open by path */
    volatile u32 fileSize;
    u8 fileInfo[0x34];
    u32 fileLength;
    u8 pad8C[4];
    char path[0xC4];
} ReadRequest_800073B0;
extern volatile s32 gDiscQueueFlags;
extern s32 (*gDiscReleaseHook)(void);
extern volatile s32 gDiscQueueCurrent;
static inline s32 ReleaseDisc_800073B0(void) {
    if (gDiscQueueFlags & 2) {
        if (gDiscReleaseHook != 0 && gDiscReleaseHook() == 0) {
            return 1;
        }
        gDiscQueueFlags &= ~2;
    }
    return 0;
}
static inline void NextRequest_800073B0(void) {
    gDiscQueueCurrent++;
    if (gDiscQueueCurrent >= 0x20) {
        gDiscQueueCurrent -= 0x20;
    }
}
static inline void ClearRequest_800073B0(ReadRequest_800073B0 *request) {
    if (request != 0) {
        memset(request, 0, 0x90);
    }
}
static inline void FinishRequest_800073B0(ReadRequest_800073B0 *request) {
    NextRequest_800073B0();
    if (request->command == 7) {
        ClearRequest_800073B0(request);
    } else {
        request->step = 0;
        if (request->state == 2) {
            request->state = 5;
        }
    }
}
#pragma push
#pragma optimize_for_size off
#pragma function_align 4
#pragma always_inline on

s32 DiscQueue_Update(void *arg0) {
    extern s32 lbl_8031AA50;
    extern s32 lbl_8031AA54;
    extern volatile s32 lbl_8031AA5C;
    void DiscQueue_RunRead(void *, void *);
    void DiscQueue_RunStop(void *, u8 *);
    ReadRequest_800073B0 *request;
    s32 i;

    lbl_8031AA54 = 0;
    for (i = 0; i < 0x20; i++) {
        if (((ReadRequest_800073B0 *)gDiscRequests)[gDiscQueueCurrent].state >= 2) {
            break;
        }
        NextRequest_800073B0();
    }
    if (i == 0x20) {
        if (gDiscQueueFlags == 2) {
            ReleaseDisc_800073B0();
        }
        return lbl_8031AA54;
    }
    if ((u32)gDiscQueueCurrent > 0x1F) {
        gDiscQueueCurrent = 0;
    }
    request = &((ReadRequest_800073B0 *)gDiscRequests)[gDiscQueueCurrent];
    if (request->state > 0 && request->state < 2) {
        return 0;
    }
    if (request->nextCommand != 0) {
        request->command = request->nextCommand;
        request->nextCommand = 0;
    }
    switch (request->command) {
    case 1:
        DiscQueue_RunRead(arg0, request);
        break;
    case 5:
        DiscQueue_RunStop(arg0, (u8 *)request);
        break;
    default:
        ClearRequest_800073B0(request);
        break;
    case 6:
        FinishRequest_800073B0(request);
        break;
    case 8:
        if (request != 0) {
            if (request->state == 4 && request->step != 0) {
                request->state = 3;
                request->command = 5;
                request->step = 0;
                lbl_8031AA54 = 1;
            } else {
                request->state = 6;
                request->command = 7;
                FinishRequest_800073B0(request);
            }
        }
        break;
    }
    lbl_8031AA50 = request->command;
    if (lbl_8031AA5C != 0) {
        lbl_8031AA5C--;
    }
    return lbl_8031AA54;
}
#pragma pop


s32 DiscQueue_AllocRequest(void);
#pragma push
#pragma optimize_for_size off
s32 DiscQueue_CreateRequest(void *arg0) {
    s32 DiscQueue_AllocRequest(void);
    s32 i;
    s32 count;
    Entry80233B80 *p;

    count = 0;
    for (p = gDiscRequests, i = 0; i < 0x20; p++, i++) {
        if (p->state != 0 && p->state != 6) {
            count++;
        }
    }
    if (count >= 0x20) {
        return 0;
    }
    return ((s32 (*)(void *))DiscQueue_AllocRequest)(arg0);
}
#pragma pop

extern volatile s32 gDiscQueueFlags;
extern s32 (*gDiscReleaseHook)(void);
extern volatile s32 gDiscQueueCurrent;

static inline s32 CheckFlag8031AA58(void) {
    if (gDiscQueueFlags & 2) {
        if (gDiscReleaseHook != 0 && gDiscReleaseHook() == 0) {
            return 1;
        }
        gDiscQueueFlags &= ~2;
    }
    return 0;
}

#pragma push
#pragma always_inline on
s32 DiscQueue_CancelRequest(void *arg0, s32 id) {
    Entry80233B80 *entry = FindEntry80233B80(id);

    if (entry == NULL) {
        return 0;
    }
    entry->nextCommand = 8;
    return 0;
}

void DiscQueue_CancelHandle(void *arg0, s32 *handle) {
    *handle = DiscQueue_CancelRequest(arg0, *handle);
}
typedef struct { s32 state; s32 id; u8 pad8[0xC]; s32 nextCommand; s32 waits; s32 offset; s32 size; s32 firstSize; s32 remaining; s32 chunkSize; s32 destination; u8 pad34[0x18]; s32 discEntry; u8 pad50[0x40]; u8 path[0xC0]; } E78D4;
#pragma push
#pragma always_inline on
s32 DiscQueue_StartRead(void *a, s32 id, s32 c, u32 d, s32 e, void *f, u32 g, s32 h) {
    void *memcpy(void *, const void *, u32);
    E78D4 *entry = (E78D4 *)FindEntry80233B80(id);

    if (entry == NULL) {
        return 0;
    }
    if (e == 0) {
        return 0;
    }
    if (d == 0) {
        return 0;
    }
    *(volatile u32 *)&entry->firstSize = d;
    entry->remaining = entry->size = entry->firstSize;
    if (g != 0 && g < (u32)entry->size) {
        entry->size = g;
    }
    if (entry->size == 0) {
        entry->size = 1;
    }
    entry->nextCommand = 1;
    entry->offset = c;
    entry->chunkSize = g;
    entry->destination = e;
    entry->waits = 0;
    memcpy(entry->path, f, 0xC0);
    entry->discEntry = h;
    entry->state = 4;
    return 1;
}
#pragma pop


/* 2 while the request waits, 4 while it is being read, 0 once it is done or cancelled. */
s32 DiscQueue_GetRequestState(void *arg0, s32 id) {
    Entry80233B80 *entry = FindEntry80233B80(id);

    if (entry == NULL) {
        return 0;
    }
    if (entry->state == 2) {
        return 2;
    }
    return entry->state <= 4 ? 4 : 0;
}
#pragma pop

#pragma push
#pragma scheduling off
void DiscQueue_ReadCallback(s32 arg0) {
    gDiscReadResult = arg0;
    gDiscReadDone = 1;
}

void DVDClose(void *);
#pragma scheduling on
#pragma always_inline on
#pragma dont_inline off
/* one request of the disc read queue (0x154 bytes, 32 of them) */
typedef struct ReadRequest_80007A9C {
    volatile s32 state;      /* 1 being filled, 2 ready, 4 working, 5 done, 6 cancelled */
    volatile s32 id;
    volatile s32 command;    /* 1 read, 5 stop, 6 finished, 7 free it, 8 cancel */
    volatile s32 step;
    volatile s32 openResult;
    volatile s32 nextCommand;
    volatile s32 waits;
    volatile u32 offset;
    volatile u32 size;
    volatile u32 firstSize;
    volatile u32 remaining;
    volatile u32 chunkSize;
    u8 *destination;
    u8 pad34[0x18];
    s32 discEntry;           /* -1: open by path */
    u32 fileSize;
    u8 fileInfo[0x34];
    u32 fileLength;
    u8 pad8C[4];
    char path[0xC4];
} ReadRequest_80007A9C;
extern volatile s32 gDiscQueueFlags;
extern s32 (*gDiscReleaseHook)(void);
extern volatile s32 gDiscQueueCurrent;
static inline s32 ReleaseDisc_80007A9C(void) {
    if (gDiscQueueFlags & 2) {
        if (gDiscReleaseHook != 0 && gDiscReleaseHook() == 0) {
            return 1;
        }
        gDiscQueueFlags &= ~2;
    }
    return 0;
}
static inline void NextRequest_80007A9C(void) {
    gDiscQueueCurrent++;
    if (gDiscQueueCurrent >= 0x20) {
        gDiscQueueCurrent -= 0x20;
    }
}
static inline void ClearRequest_80007A9C(ReadRequest_80007A9C *request) {
    if (request != 0) {
        memset(request, 0, 0x90);
    }
}
static inline void FinishRequest_80007A9C(ReadRequest_80007A9C *request) {
    NextRequest_80007A9C();
    if (request->command == 7) {
        ClearRequest_80007A9C(request);
    } else {
        request->step = 0;
        if (request->state == 2) {
            request->state = 5;
        }
    }
}
static inline s32 TakeDisc_80007A9C(void) {
    extern s32 (*gDiscTakeHook)(void);
    extern volatile s32 lbl_8031AA5C;
    if (!(gDiscQueueFlags & 2)) {
        if (gDiscTakeHook != 0) {
            if (gDiscTakeHook() == 0) {
                lbl_8031AA5C = 0x30;
                return 1;
            }
        } else if (gDiscQueueFlags & 1) {
            return 1;
        }
        gDiscQueueFlags |= 2;
    }
    return 0;
}
#pragma push
#pragma always_inline on
void DiscQueue_RunRead(void *arg0, void *arg1) {
    extern s32 (*gDiscTakeHook)(void);
    extern volatile s32 lbl_8031AA5C;
    void DiscQueue_ReadCallback(s32);
    s32 DVDFastOpen(s32, void *);
    s32 DVDOpen(char *, void *);
    void DVDClose(void *);
    s32 DVDReadAsyncPrio(void *, void *, u32, u32, void (*)(s32), s32);
    ReadRequest_80007A9C *request = arg1;

    if (request == 0) {
        return;
    }
    switch (request->step) {
    default:
        if (TakeDisc_80007A9C()) {
            return;
        }
        request->state = 4;
        if (request != 0) {
            request->step++;
        }
    case 1: {
        s32 opened;
        u32 size;
        u32 end;
        u32 fileSize;
        s32 entry = request->discEntry;
        request->state = 4;
        if (entry == -1) {
            opened = DVDOpen(request->path, request->fileInfo);
        } else {
            opened = DVDFastOpen(entry, request->fileInfo);
        }
        if (opened == 0) {
            request->openResult = opened;
            if (ReleaseDisc_80007A9C()) {
                return;
            }
            FinishRequest_80007A9C(request);
            return;
        }
        request->fileSize = (request->fileLength + 0x7FF) & ~0x7FF;
        size = request->size;
        if (request->firstSize < size) {
            size = request->firstSize;
        }
        end = request->offset + request->size;
        fileSize = request->fileSize;
        if (end > fileSize) {
            request->remaining = request->size = fileSize - request->offset;
            request->firstSize = request->size;
            size = request->size;
            if ((s32)size < 0) {
                request->remaining = 0;
                request->state = 5;
                request->command = 6;
                return;
            }
        }
        gDiscReadDone = 0;
        DVDReadAsyncPrio(request->fileInfo, request->destination, size, request->offset, DiscQueue_ReadCallback, 2);
        if (request != 0) {
            request->step++;
        }
        break;
    }
    case 2:
        request->state = 4;
        if (gDiscReadDone == 1) {
            if (ReleaseDisc_80007A9C()) {
                return;
            }
            if (request->command != 8) {
                DVDClose(request->fileInfo);
                memset(request->fileInfo, 0, 0x3C);
                if (gDiscReadResult < 0) {
                    if (ReleaseDisc_80007A9C()) {
                        return;
                    }
                    FinishRequest_80007A9C(request);
                    return;
                }
                request->remaining -= request->size;
                request->offset += request->size;
                {
                u32 moved = request->size;
                request->destination += moved;
                }
                if (request->remaining < request->chunkSize) {
                    request->size = request->remaining;
                }
                if (request->remaining == 0 && request->command == 1) {
                    request->state = 5;
                    request->command = 6;
                }
            }
            FinishRequest_80007A9C(request);
        } else {
            request->waits++;
        }
        break;
    }
}
#pragma pop

void DiscQueue_RunStop(void *arg0, u8 *entry) {
    void DVDClose(void *);
    void *memset(void *, int, u32);
    if (entry != 0) {
        *(volatile s32 *)entry = 4;
        if (*(volatile s32 *)(entry + 0xC) == 0) {
            if (entry != 0) {
                *(volatile s32 *)(entry + 0xC) += 1;
            }
        } else if (gDiscReadDone == 1) {
            DVDClose(entry + 0x54);
            if (entry != 0) {
                memset(entry, 0, 0x90);
            }
            if (!CheckFlag8031AA58()) {
                gDiscQueueCurrent++;
                if (gDiscQueueCurrent >= 0x20) {
                    gDiscQueueCurrent -= 0x20;
                }
            }
        }
    }
}
#pragma always_inline reset
#pragma dont_inline reset
s32 DiscQueue_AllocRequest(void)
{
  Entry80233B80 **new_var;
  extern volatile s32 gDiscLastRequestId;
  Entry80233B80 *p = gDiscRequests;
  s32 i;
  s32 result;
  s32 n;
  i = 0;
  for (n = 0; n < 4; n++)
  {
    if ((*((s32 *) (((s8 *) p) + 0))) == 0)
    {
      break;
    }
    i++;
    if ((*((s32 *) (((s8 *) p) + 340))) == 0)
    {
      break;
    }
    i++;
    if ((*((s32 *) (((s8 *) p) + 680))) == 0)
    {
      break;
    }
    new_var = &p;
    i++;
    if ((*((s32 *) (((s8 *) (*new_var)) + 1020))) == 0)
    {
      break;
    }
    i++;
    if ((*((s32 *) (((s8 *) (*new_var)) + 1360))) == 0)
    {
      break;
    }
    i++;
    if ((*((s32 *) (((s8 *) (*new_var)) + 1700))) == 0)
    {
      break;
    }
    i++;
    if ((*((s32 *) (((s8 *) (*new_var)) + 2040))) == 0)
    {
      break;
    }
    i++;
    if ((*((s32 *) (((s8 *) (*new_var)) + 2380))) == 0)
    {
      break;
    }
    p += 8;
    i++;
  }

  if (i >= 32)
  {
    return 0;
  }
  *((volatile s32 *) (((s8 *) gDiscRequests) + (i * 0x154))) = 1;
  gDiscLastRequestId++;
  if (gDiscLastRequestId >= 0xFFFF)
  {
    gDiscLastRequestId = 1;
  }
  p = &gDiscRequests[i];
  result = gDiscLastRequestId;
  (*new_var)->id = result;
  *((s32 *) (((s8 *) (*new_var)) + 0x3C)) = 0;
  *((s32 *) (((s8 *) (*new_var)) + 0x40)) = 0;
  *((s32 *) (((s8 *) (*new_var)) + 8)) = 6;
  *((volatile s32 *) (((s8 *) gDiscRequests) + (i * 0x154))) = 2;
  return result;
}

#pragma cplusplus on
extern "C" void RefObject_Release(RefCounted80008134 *obj) {
    if (--obj->unk8 > 0) return;
    if (obj->unk4 == 0) return;
    delete obj;
}
#pragma cplusplus reset

#pragma scheduling reset

#pragma pop

void Node_Detach(void *);
void Node_Attach(void *arg0, void *arg1) {
    void *var_r3;

    if (arg1 != NULL && arg1 != arg0) {
        if (M2C_FIELD(arg0, void **, 0x14) != NULL) {
            Node_Detach(arg0);
        }
        M2C_FIELD(arg0, void **, 0x14) = arg1;
        var_r3 = M2C_FIELD(arg1, void **, 0x20);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, void **, 0x20) = arg0;
        } else {
            while (M2C_FIELD(var_r3, void **, 0x18) != NULL) {
                var_r3 = M2C_FIELD(var_r3, void **, 0x18);
            }
            M2C_FIELD(var_r3, void **, 0x18) = arg0;
            M2C_FIELD(arg0, void **, 0x1C) = var_r3;
        }
    }
}

void Node_Detach(void *arg0) {
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1C);
    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    temp_r6 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r5 != NULL) {
        M2C_FIELD(temp_r5, void **, 0x18) = temp_r4;
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    } else if (temp_r6 != NULL) {
        M2C_FIELD(temp_r6, void **, 0x20) = temp_r4;
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, void **, 0x1C) = temp_r5;
        }
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, void **, 0x1C) = NULL;
    M2C_FIELD(arg0, void **, 0x18) = NULL;
}

/* Order 0 puts the node first and -1 last; with bit 0x1000 it is a priority kept sorted; else the place among the children. */
void Node_InsertAt(void *arg0, void *arg1, s32 arg2) {
    s32 flag = arg2 & 0x1000;
    void *node;
    void *next;

    if (flag) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    }
    if (M2C_FIELD(arg0, void **, 0x14) != NULL || arg1 == arg0) {
        return;
    }
    M2C_FIELD(arg0, void **, 0x14) = arg1;
    node = M2C_FIELD(arg1, void **, 0x20);
    if (node == NULL) {
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        M2C_FIELD(arg1, void **, 0x20) = arg0;
        M2C_FIELD(node, void **, 0x1C) = arg0;
        M2C_FIELD(arg0, void **, 0x18) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
        return;
    case -1:
        while (M2C_FIELD(node, void **, 0x18) != NULL) {
            node = M2C_FIELD(node, void **, 0x18);
        }
        M2C_FIELD(node, void **, 0x18) = arg0;
        M2C_FIELD(arg0, void **, 0x1C) = node;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x10FF;
        return;
    default:
        if (flag) {
            if (M2C_FIELD(node, s32 *, 0x10) > arg2) {
                M2C_FIELD(arg1, void **, 0x20) = arg0;
                M2C_FIELD(node, void **, 0x1C) = arg0;
                M2C_FIELD(arg0, void **, 0x18) = node;
                return;
            }
            while ((next = M2C_FIELD(node, void **, 0x18)) != NULL) {
                if (M2C_FIELD(next, s32 *, 0x10) > arg2) {
                    break;
                }
                node = next;
            }
            M2C_FIELD(arg0, void **, 0x18) = next;
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        } else {
            while (arg2 > 1 && M2C_FIELD(node, void **, 0x18) != NULL) {
                node = M2C_FIELD(node, void **, 0x18);
                arg2--;
            }
            M2C_FIELD(arg0, void **, 0x18) = M2C_FIELD(node, void **, 0x18);
            M2C_FIELD(arg0, void **, 0x1C) = node;
            M2C_FIELD(node, void **, 0x18) = arg0;
            if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x1C) = arg0;
            }
        }
        break;
    }
}

s32 SurfBuilder_Create(s32 arg0) {
    s32 result = Memory_NewInHeap(0x1DC, 1);
    if (result != 0) result = (s32)SurfBuilder_Init((struct Sprite_800083DC *)result, arg0);
    if (result == 0) result = 0;
    return result;
}
struct Node_800083DC;
typedef struct Head_800083DC { void *vtbl; struct Node_800083DC *next; struct Node_800083DC *prev; } Head_800083DC;
typedef struct Queue_800083DC { void *vtbl; s32 size; s32 blocks; s32 used; Head_800083DC head; } Queue_800083DC;
/* sprite: a queue of offsets, a queue of images and two tables of ids */
typedef struct Sprite_800083DC {
    void *vtbl;
    Queue_800083DC layers;
    u8 pad20[0x100];
    void *vtbl120;
    Queue_800083DC offsets;
    u8 pad140[0x80];
    void *vtbl1C0;
    u16 unk1C4;
    u16 unk1C6;
    u16 unk1C8;
    u16 capacity;
    u8 unk1CC;
    u8 unk1CD;
    u32 *idsA;
    u32 *idsB;
    void *unk1D8;
} Sprite_800083DC;
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
class Block_800083DC { public: virtual void Delete(s32); };
struct Link_800083DC { void *vtbl; Link_800083DC *next; };
extern "C" void *Memory_NewArrayInHeap(s32, s32);
static inline void Init_800083DC(Queue_800083DC *q, void *vtbl, void *headVtbl) {
    q->vtbl = vtbl; q->size = 0; q->blocks = 1; q->used = 0; q->head.vtbl = headVtbl; q->head.prev = (Node_800083DC *)&q->head; q->head.next = (Node_800083DC *)&q->head;
}
static inline void Clear_800083DC(Queue_800083DC *q) {
    Block_800083DC *first;
    ((Link_800083DC *)q->head.prev)->next = 0;
    first = (Block_800083DC *)q->head.next;
    q->head.prev = 0;
    if (first != 0) {
        first->Delete(1);
    }
    q->head.prev = (Node_800083DC *)&q->head; q->head.next = (Node_800083DC *)&q->head;
    q->size = 0; q->blocks = 1; q->used = 0;
}
extern "C" Sprite_800083DC *SurfBuilder_Init(Sprite_800083DC *self, s32 capacity) {
    extern void *lbl_80145E80[];
    extern void *lbl_80145E98[];
    extern void *lbl_80145E8C[];
    extern void *lbl_80145EBC[];
    extern void *lbl_80145EC8[];
    s32 i;

    self->vtbl = lbl_80145E80;
    self->capacity = capacity;
    self->vtbl120 = lbl_80145E98;
    Init_800083DC(&self->layers, lbl_80145EBC, lbl_80145EC8);
    self->vtbl1C0 = lbl_80145E8C;
    Init_800083DC(&self->offsets, lbl_80145EA4, lbl_80145EB0);
    self->unk1C4 = 0;
    self->unk1C6 = 0;
    self->unk1C8 = 0;
    self->unk1CC = 0;
    self->unk1CD = 0;
    self->idsA = 0;
    self->idsB = 0;
    self->unk1D8 = 0;
    self->idsA = (u32 *)Memory_NewArrayInHeap((u16)capacity * 4, 1);
    self->idsB = (u32 *)Memory_NewArrayInHeap((u16)capacity * 4, 1);
    for (i = 0; i < self->capacity; i++) {
        self->idsA[i] = 0;
        self->idsB[i] = 0;
    }
    Clear_800083DC(&self->layers);
    Clear_800083DC(&self->offsets);
    self->unk1CC = 0;
    return self;
}
#pragma cplusplus reset
#pragma pop


extern void Memory_Delete(void *);
extern void *lbl_80145EBC[];
extern void *lbl_80145EC8[];
#pragma cplusplus on
extern "C" Obj8000A240_Cpp *fn_800085BC(Obj8000A240_Cpp *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = lbl_80145EBC;
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder8000A240_Cpp *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = lbl_80145EC8;
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" Obj8000A240_Cpp *fn_800086AC(Obj8000A240_Cpp *arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg0 != 0) {
            arg0->vtbl = lbl_80145EA4;
            arg0->link->unk4 = 0;
            arg0->link = 0;
            if (arg0->holder.obj != 0) {
                arg0->holder.obj->vf08(1);
            }
            Holder8000A240_Cpp *h = &arg0->holder;
            arg0->unk4 = 0;
            arg0->unk8 = 1;
            arg0->unkC = 0;
            h->obj = 0;
            arg0->link = 0;
            if (h != 0) {
                arg0->holder.vtbl = lbl_80145EB0;
                if (arg0->holder.obj != 0) {
                    if (arg0->holder.obj != 0) {
                        arg0->holder.obj->vf08(1);
                    }
                    arg0->holder.obj = 0;
                }
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma push
#pragma always_inline on
#pragma optimize_for_size off
#pragma cplusplus on
static inline void Member879C(Obj8000A240_Cpp *m, void *vtbl, void *holderVtbl) {
    if (m != 0) {
        if (m != 0) {
            m->vtbl = vtbl;
            m->link->unk4 = 0;
            m->link = 0;
            if (m->holder.obj != 0) {
                m->holder.obj->vf08(1);
            }
            Holder8000A240_Cpp *h = &m->holder;
            m->unk4 = 0;
            m->unk8 = 1;
            m->unkC = 0;
            h->obj = 0;
            m->link = 0;
            if (h != 0) {
                *(void **)((u8 *)m + 16) = holderVtbl;
                if (m->holder.obj != 0) {
                    if (m->holder.obj != 0) {
                        m->holder.obj->vf08(1);
                    }
                    m->holder.obj = 0;
                }
            }
        }
    }
}
extern "C" void *SurfBuilder_Destroy(void *arg0, s32 arg1) {
    extern void *lbl_80145E80[];
    if (arg0 != 0) {
        *(void **)arg0 = lbl_80145E80;
        VObj8000A240 *o = *(VObj8000A240 **)((u8 *)arg0 + 0x1D8);
        if (o != 0) {
            if (o != 0) {
                o->vf08(1);
            }
            *(VObj8000A240 **)((u8 *)arg0 + 0x1D8) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x1D0) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x1D0));
            *(void **)((u8 *)arg0 + 0x1D0) = 0;
        }
        if (*(void **)((u8 *)arg0 + 0x1D4) != 0) {
            Memory_DeleteArray(*(void **)((u8 *)arg0 + 0x1D4));
            *(void **)((u8 *)arg0 + 0x1D4) = 0;
        }
        Member879C((Obj8000A240_Cpp *)((u8 *)arg0 + 0x124), lbl_80145EA4, lbl_80145EB0);
        Member879C((Obj8000A240_Cpp *)((u8 *)arg0 + 4), lbl_80145EBC, lbl_80145EC8);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
#pragma pop


extern "C" void SurfBuilder_AddSurf(s32 *arg0, s32 arg1) {
    s32 *n;
    if (arg1 != 0) {
        if (arg0[2] == 0) {
            ((u8 *)arg0)[0x1CC] = *(u16 *)(arg1 + 0x14) & 1;
        }
        ((s32 *)arg0[7])[arg0[4] + 3] = arg1;
        arg0[2] = arg0[2] + 1;
        arg0[4] = arg0[4] + 1;
        if (arg0[4] >= 0x40) {
            n = (s32 *)Memory_NewInHeap(0x10c, 1);
            if (n != NULL) {
                n[0] = (s32)lbl_80145EC8;
                n[2] = (s32)n;
                n[1] = (s32)n;
            }
            if (n != NULL) {
                n[2] = arg0[7];
                n[1] = (s32)(arg0 + 5);
                ((s32 *)arg0[7])[1] = (s32)n;
                arg0[7] = (s32)n;
                arg0[3] = arg0[3] + 1;
                arg0[4] = 0;
            }
        }
        ((u8 *)arg0)[0x1CD] = 1;
    }
}
#pragma push
#pragma always_inline on
static inline void PushLayer8A8C(s32 *arg0, s32 e) {
    s32 *n;
    if (arg0[2] == 0) {
        ((u8 *)arg0)[0x1CC] = *(u16 *)(e + 0x14) & 1;
    }
    ((s32 *)arg0[7])[arg0[4] + 3] = e;
    arg0[2] = arg0[2] + 1;
    arg0[4] = arg0[4] + 1;
    if (arg0[4] >= 0x40) {
        n = (s32 *)Memory_NewInHeap(0x10c, 1);
        if (n != NULL) {
            n[0] = (s32)lbl_80145EC8;
            n[2] = (s32)n;
            n[1] = (s32)n;
        }
        if (n != NULL) {
            n[2] = arg0[7];
            n[1] = (s32)(arg0 + 5);
            ((s32 *)arg0[7])[1] = (s32)n;
            arg0[7] = (s32)n;
            arg0[3] = arg0[3] + 1;
            arg0[4] = 0;
        }
    }
    ((u8 *)arg0)[0x1CD] = 1;
}
static inline void PushOffset8A8C(s32 *arg0, s16 x, s16 y) {
    s32 *n;
    Offset80009708 *p = &((NodeB80009708 *)arg0[79])->data[arg0[76]];
    p->key = arg0[2];
    p->x = x;
    p->y = y;
    arg0[74]++;
    if (++arg0[76] >= 0x10) {
        n = (s32 *)Memory_NewInHeap(0x8c, 1);
        if (n != NULL) {
            n[0] = (s32)lbl_80145EB0;
            n[2] = (s32)n;
            n[1] = (s32)n;
        }
        if (n != NULL) {
            n[2] = arg0[79];
            n[1] = (s32)(arg0 + 77);
            ((s32 *)arg0[79])[1] = (s32)n;
            arg0[79] = (s32)n;
            arg0[75] = arg0[75] + 1;
            arg0[76] = 0;
        }
    }
}
#pragma cplusplus on
extern "C" void SurfBuilder_AddSurfAt(s32 *arg0, s32 arg1, s16 x, s16 y) {
    if (arg1 != 0) {
        PushOffset8A8C(arg0, x, y);
        if (arg1 != 0) {
            PushLayer8A8C(arg0, arg1);
        }
    }
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma always_inline on
static inline void PushAt8A8C(s32 *arg0, s32 e, s16 x, s16 y) {
    if (e != 0) {
        PushOffset8A8C(arg0, x, y);
        if (e != 0) {
            PushLayer8A8C(arg0, e);
        }
    }
}
#pragma cplusplus on
extern "C" void SurfBuilder_AddSurfAtPos(s32 *arg0, s32 arg1, s16 *__restrict pos) {
    PushAt8A8C(arg0, arg1, pos[0], pos[1]);
}
#pragma cplusplus reset
#pragma pop


#pragma cplusplus on
extern "C" s32 Picture_ResolveData(s32, s32);
extern "C" void SurfBuilder_AddFromFile(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *n;
    s32 e = Picture_ResolveData(arg1, arg2);
    if (e != 0) {
        if (arg0[2] == 0) {
            ((u8 *)arg0)[0x1CC] = *(u16 *)(e + 0x14) & 1;
        }
        ((s32 *)arg0[7])[arg0[4] + 3] = e;
        arg0[2] = arg0[2] + 1;
        if (++arg0[4] >= 0x40) {
            n = (s32 *)Memory_NewInHeap(0x10c, 1);
            if (n != NULL) {
                n[0] = (s32)lbl_80145EC8;
                n[2] = (s32)n;
                n[1] = (s32)n;
            }
            if (n != NULL) {
                n[2] = arg0[7];
                n[1] = (s32)(arg0 + 5);
                ((s32 *)arg0[7])[1] = (s32)n;
                arg0[7] = (s32)n;
                arg0[3] = arg0[3] + 1;
                arg0[4] = 0;
            }
        }
        ((u8 *)arg0)[0x1CD] = 1;
    }
}
#pragma push
#pragma always_inline on
#pragma optimize_for_size off
#pragma cplusplus on
extern "C" s32 Picture_ResolveData(s32, s32);
extern "C" void SurfBuilder_AddFromFileAt(s32 *arg0, s32 a, s32 b, s16 x, s16 y) {
    PushAt8A8C(arg0, Picture_ResolveData(a, b), x, y);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma always_inline on
#pragma optimize_for_size off
static inline void PushPosXY8A8C(s32 *arg0, s32 e, s16 *p) {
    s16 x, y;
    y = p[1];
    x = p[0];
    PushAt8A8C(arg0, e, x, y);
}
#pragma cplusplus on
extern "C" s32 Picture_ResolveData(s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void SurfBuilder_AddFromFileAtPlace(s32 *arg0, s32 a, s32 b, s32 c, s32 dd) {
    PushPosXY8A8C(arg0, Picture_ResolveData(a, b), Layout_GetPlace(c, dd));
}
#pragma cplusplus reset
#pragma pop


extern "C" void *PictureGroup_ResolveData(s32, s32);
#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
extern "C" void SurfBuilder_AddGroup(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *n;
    u8 *group = (u8 *)PictureGroup_ResolveData(arg1, arg2);
    s32 i, offset;

    for (i = 0, offset = 0; i < group[0xC]; offset += 4, ++i) {
        s32 e = *(s32 *)(((u8 **)group)[4] + offset);
        if (e != 0) {
            if (arg0[2] == 0) {
                ((u8 *)arg0)[0x1CC] = *(u16 *)(e + 0x14) & 1;
            }
            ((s32 *)arg0[7])[arg0[4] + 3] = e;
            s32 count = arg0[2];
            s32 used = arg0[4] + 1;
            arg0[4] = used;
            arg0[2] = count + 1;
            if (used >= 0x40) {
                n = (s32 *)Memory_NewInHeap(0x10C, 1);
                if (n != NULL) {
                    n[0] = (s32)lbl_80145EC8;
                    n[2] = (s32)n;
                    n[1] = (s32)n;
                }
                if (n != NULL) {
                    n[2] = arg0[7];
                    n[1] = (s32)(arg0 + 5);
                    ((s32 *)arg0[7])[1] = (s32)n;
                    arg0[7] = (s32)n;
                    arg0[3] = arg0[3] + 1;
                    arg0[4] = 0;
                }
            }
            ((u8 *)arg0)[0x1CD] = 1;
        }
    }
}
#pragma push
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *PictureGroup_ResolveData(s32, s32);
static inline void PushGroup9360(s32 *arg0, u8 *group, s16 x, s16 y) {
    s32 offset, i;
    for (i = 0, offset = 0; i < group[0xC]; offset += 4, ++i) {
        s32 e = *(s32 *)(((u8 **)group)[4] + offset);
        PushAt8A8C(arg0, e, x, y);
    }
}
extern "C" void SurfBuilder_AddGroupAt(s32 *arg0, s32 a, s32 b, s16 x, s16 y) {
    PushGroup9360(arg0, (u8 *)PictureGroup_ResolveData(a, b), x, y);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *PictureGroup_ResolveData(s32, s32);
extern "C" s16 *Layout_GetPlace(s32, s32);
extern "C" void SurfBuilder_AddGroupAtPlace(s32 *arg0, s32 a, s32 b, s32 c, s32 dd) {
    s16 *pos;
    s32 i;
    s32 e;
    s16 y;
    s16 x;
    s32 offset;
    u8 *group;
    pos = Layout_GetPlace(c, dd);
    group = (u8 *)PictureGroup_ResolveData(a, b);
    y = pos[1];
    x = pos[0];
    for (i = 0, offset = 0; i < group[0xC]; offset += 4, ++i) {
        e = *(s32 *)(((u8 **)group)[4] + offset);
        PushAt8A8C(arg0, e, x, y);
    }
}
#pragma cplusplus reset
#pragma pop


#pragma push
#pragma use_lmw_stmw off
#pragma optimize_for_size off
#pragma push
#pragma function_align 4
extern "C" void *SurfBuilder_Build(Sprite80009708 *s, s32 useOffset) {
    Layer80009708 *layer;
    LayerIt80009708 it;
    Part80009708 *part;
    u16 total;
    u32 layerNo;
    u32 idx;
    s16 offX;
    s16 offY;
    s32 k;

    if (s->dirty == 0) {
        return s->mesh->body;
    }
    s->countA = 0;
    s->countB = 0;
    {
        s32 n;
        for (n = 0; n < s->maxIds; n++) {
            s->idsA[n] = 0;
            s->idsB[n] = 0;
        }
    }
    total = 0;
    it.i = 0;
    it.d = &s->layers;
    for (; it != LayerIt80009708(&s->layers, s->layers.size); it.i++) {
        u32 j;
        s32 n;
        layer = *LayerAt80009708(it.d, it.i);
        for (j = 0; j < layer->listA->count; j++) {
            s32 isNew = 1;
            u32 m;
            for (m = 0; s->idsA[m] != 0; m++) {
                if (s->idsA[m] == layer->listA->ids[j]) {
                    isNew = 0;
                    break;
                }
            }
            if (isNew) {
                s->idsA[s->countA] = layer->listA->ids[j];
                s->countA++;
            }
        }
        for (j = 0; j < layer->listB->count; j++) {
            s32 isNew = 1;
            u32 m;
            for (m = 0; s->idsB[m] != 0; m++) {
                if (s->idsB[m] == layer->listB->ids[j]) {
                    isNew = 0;
                    break;
                }
            }
            if (isNew) {
                s->idsB[s->countB] = layer->listB->ids[j];
                s->countB++;
            }
        }
        for (n = 0; n < layer->numParts; n++) {
            total++;
        }
    }
    if (s->mode == 1 && s->countB > 1) {
        return 0;
    }
    if (total == 0) {
        return 0;
    }
    if (s->capacity < total) {
        if (s->mesh != 0) {
            if (s->mesh != 0) {
                if (s->mesh != 0) {
                    ((VObj8000A240 *)s->mesh)->vf08(1);
                }
                s->mesh = 0;
            }
        }
        s->mesh = (Mesh80009708 *)Surf_Create(s->countA, (s32)s->idsA, s->countB, (s32)s->idsB, total);
    } else {
        Surf_SetTextures((u32 *)s->mesh, s->countA, (u32)s->idsA);
        Surf_SetPalettes((u32 *)s->mesh, s->countB, (u32)s->idsB);
        Surf_SetQuadCount((s16 *)s->mesh, total);
    }
    s->capacity = total;
    if (s->mode == 1) {
        Surf_SetFlags((s16 *)s->mesh, 1);
    }
    it.i = 0;
    layerNo = 0;
    idx = 0;
    it.d = &s->layers;
    for (; it != LayerIt80009708(&s->layers, s->layers.size); it.i++, layerNo++) {
        OffsetIt80009708 ot;
        OffsetIt80009708 oend;
        offX = 0;
        offY = 0;
        ot.d = &s->offsets;
        ot.i = 0;
        for (; oend.d = &s->offsets, oend.i = s->offsets.size, !(ot == oend); ot.i++) {
            if (layerNo == OffsetAt80009708(ot.d, ot.i)->key) {
                offX = OffsetAt80009708(ot.d, ot.i)->x;
                offY = OffsetAt80009708(ot.d, ot.i)->y;
                break;
            }
        }
        layer = *LayerAt80009708(it.d, it.i);
        for (k = 0; k < layer->numParts; k++) {
            s16 dx;
            s16 dy;
            s16 x0, y0, x1, y1;
            s16 left;
            u32 m;
            part = &layer->parts[k];
            dx = useOffset ? (f32)layer->x : 0.0f;
            dy = useOffset ? (f32)layer->y : 0.0f;
            s->mesh->items[idx].unk0 = part->unk0;
            left = part->x0;
            x0 = left + (offX + dx);
            y0 = part->y0 + (offY + dy);
            if (layer->scaleX == 100) {
                x1 = part->x1 + (offX + dx);
            } else {
                x1 = x0 + RoundF80009708(0.01f * (layer->scaleX * (f32)(part->x1 - left)));
            }
            if (layer->scaleY == 100) {
                y1 = part->y1 + (offY + dy);
            } else {
                y1 = y0 + RoundF80009708(0.01f * (layer->scaleY * (f32)(part->y1 - part->y0)));
            }
            Surf_SetQuadRect((Container *)s->mesh, idx, x0, y0, x1, y1);
            Surf_SetQuadUv(s->mesh, idx, part->unkC, part->unkE, part->unk10, part->unk12);
            Surf_SetQuadColor(s->mesh, idx, part->unk14, part->unk15, part->unk16, part->unk17);
            for (m = 0; s->idsA[m] != 0; m++) {
                if (s->idsA[m] == layer->listA->ids[part->idxA]) {
                    s->mesh->items[idx].idxA = m;
                    break;
                }
            }
            if (s->mode == 1) {
                s->mesh->items[idx].idxB = part->idxB;
            } else {
                for (m = 0; s->idsB[m] != 0; m++) {
                    if (s->idsB[m] == layer->listB->ids[part->idxB]) {
                        s->mesh->items[idx].idxB = m;
                        break;
                    }
                }
            }
            idx++;
        }
    }
    {
        VObj8000A240 *o;
        ((s32 *)s->layers.head.prev)[1] = 0;
        o = (VObj8000A240 *)s->layers.head.next;
        s->layers.head.prev = 0;
        if (o != 0) {
            o->vf08(1);
        }
        s->layers.head.prev = &s->layers.head;
        s->layers.head.next = &s->layers.head;
        s->layers.size = 0;
        s->layers.nblocks = 1;
        s->layers.used = 0;
        ((s32 *)s->offsets.head.prev)[1] = 0;
        o = (VObj8000A240 *)s->offsets.head.next;
        s->offsets.head.prev = 0;
        if (o != 0) {
            o->vf08(1);
        }
        s->offsets.head.prev = &s->offsets.head;
        s->offsets.head.next = &s->offsets.head;
        s->offsets.size = 0;
        s->offsets.nblocks = 1;
        s->offsets.used = 0;
        s->mode = 0;
    }
    s->dirty = 0;
    return s->mesh->body;
}
#pragma pop
#pragma pop

#pragma cplusplus on
extern "C" void SurfBuilder_Clear(void *arg0) {
    u8 *p = (u8 *)arg0;
    VObj8000A240 *o;
    s32 *q;
    s32 *r;
    ((s32 *)*(void **)(p + 0x1C))[1] = 0;
    o = *(VObj8000A240 **)(p + 0x18);
    *(void **)(p + 0x1C) = 0;
    if (o != 0) {
        o->vf08(1);
    }
    q = (s32 *)(p + 0x14);
    *(s32 **)(p + 0x1C) = q;
    *(s32 **)(p + 0x18) = q;
    *(s32 *)(p + 0x8) = 0;
    *(s32 *)(p + 0xC) = 1;
    *(s32 *)(p + 0x10) = 0;
    ((s32 *)*(void **)(p + 0x13C))[1] = 0;
    o = *(VObj8000A240 **)(p + 0x138);
    *(void **)(p + 0x13C) = 0;
    if (o != 0) {
        o->vf08(1);
    }
    r = (s32 *)(p + 0x134);
    *(s32 **)(p + 0x13C) = r;
    *(s32 **)(p + 0x138) = r;
    *(s32 *)(p + 0x128) = 0;
    *(s32 *)(p + 0x12C) = 1;
    *(s32 *)(p + 0x130) = 0;
    *(u8 *)(p + 0x1CC) = 0;
}
#pragma cplusplus reset

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
extern "C" Obj8000A240_Cpp *fn_8000A240(Obj8000A240_Cpp *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = lbl_80145EA4;
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder8000A240_Cpp *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = lbl_80145EB0;
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" Obj8000A240_Cpp *fn_8000A32C(Obj8000A240_Cpp *arg0, s32 arg1) {
    if (arg0 != 0) {
        arg0->vtbl = lbl_80145EBC;
        arg0->link->unk4 = 0;
        arg0->link = 0;
        if (arg0->holder.obj != 0) {
            arg0->holder.obj->vf08(1);
        }
        Holder8000A240_Cpp *h = &arg0->holder;
        arg0->unk4 = 0;
        arg0->unk8 = 1;
        arg0->unkC = 0;
        h->obj = 0;
        arg0->link = 0;
        if (h != 0) {
            arg0->holder.vtbl = lbl_80145EC8;
            if (arg0->holder.obj != 0) {
                if (arg0->holder.obj != 0) {
                    arg0->holder.obj->vf08(1);
                }
                arg0->holder.obj = 0;
            }
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
#pragma cplusplus on
class VObj8000A418 {
public:
    virtual void vf08(s32);
};
extern "C" void *fn_8000A418(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj8000A418 *obj = *(VObj8000A418 **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_80145EC8;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj8000A418 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
class VObj8000A4A4 {
public:
    virtual void vf08(s32);
};
extern "C" void *fn_8000A4A4(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj8000A4A4 *obj = *(VObj8000A4A4 **)((char *)arg0 + 4);
        *(void **)arg0 = lbl_80145EB0;
        if (obj != 0) {
            if (obj != 0) {
                obj->vf08(1);
            }
            *(VObj8000A4A4 **)((char *)arg0 + 4) = 0;
        }
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

typedef struct SurfVertex8000A594 {
    s16 fields[10];
    u8 color[4];
    u8 pad18[4];
} SurfVertex8000A594;
typedef struct SurfPair8000A594 { s32 unk0; s32 unk4; } SurfPair8000A594;
typedef struct SurfHeader8000A594 {
    u32 magic;
    u32 size;
    s32 unk8;
    s16 unkC, unkE;
    s16 unk10, unk12;
    s16 unk14;
    u16 count;
    SurfVertex8000A594 *items;
    SurfPair8000A594 *pairA;
    SurfPair8000A594 *pairB;
    s32 unk24;
    s32 unk28;
} SurfHeader8000A594;
typedef struct Surf8000A594 {
    void *vtbl;
    u32 count;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    SurfVertex8000A594 *items;
    SurfHeader8000A594 header;
    SurfPair8000A594 pairA;
    SurfPair8000A594 pairB;
} Surf8000A594;
void *Memory_NewArrayInHeap(s32, s32);
void *Surf_Init(Surf8000A594 *, s32, s32, s32, s32, u32);
#pragma push
#pragma use_lmw_stmw on
s32 Surf_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result = Memory_NewInHeap(0x58, 1);
    if (result != 0) result = (s32)Surf_Init((Surf8000A594 *)result, arg0, arg1, arg2, arg3, arg4);
    return result;
}
#pragma pop

#pragma push
#pragma optimize_for_size off
#pragma opt_common_subs off
#pragma dont_inline off
void *Surf_Init(Surf8000A594 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u32 count);
#pragma pop


void Surf_SetTextures(u32 *p, u32 a, u32 b);
void Surf_SetPalettes(u32 *p, u32 a, u32 b);
void Surf_SetFlags(s16 *p, s16 value);
void Surf_SetQuadCount(s16 *p, MeshCount80009708 value);
void Surf_SetQuadRect(Container *p, u32 index, s16 a, s16 b, s16 c, s16 d);


extern void Memory_Delete(void*);


#pragma push
#pragma ppc_iro_level 0
#pragma optimize_for_size off
#pragma use_lmw_stmw on
#pragma fp_contract off
#pragma cplusplus on
extern "C" {
void *memcpy(void *, const void *, u32);
}

#pragma cplusplus reset
#pragma pop


/* {key, value} lookup tables for KeyTable_Find, ended by a key of -1 */
extern u8 lbl_8012DDA0[32];
extern u8 lbl_8012DDC0[32768];
void *lbl_8012DD60[10] = { (void *)0x00800200, (void *)8, lbl_8012DDC0, 0, 0, (void *)1, (void *)1, 0, 0, 0 };
void *lbl_8012DD88[6] = { (void *)0x00100000, (void *)2, lbl_8012DDA0, 0, 0, 0 };
u8 lbl_8012DDA0[32] = { 0xD4, 0x43, 0xDD, 0x29, 0xF7, 0x18, 0xFF, 0xFF };
u8 lbl_8012DDC0[32768] = {
#include "assets/lbl_8012DDC0.inc"
};
extern u8 lbl_80135E00[32];
extern u8 lbl_80135E20[32768];
void *lbl_80135DC0[10] = { (void *)0x00800200, (void *)8, lbl_80135E20, 0, 0, (void *)1, (void *)1, 0, 0, 0 };
void *lbl_80135DE8[6] = { (void *)0x00100000, (void *)2, lbl_80135E00, 0, 0, 0 };
u8 lbl_80135E00[32] = { 0xD4, 0x43, 0xDD, 0x29, 0xF7, 0x18, 0xFF, 0xFF };
u8 lbl_80135E20[32768] = {
#include "assets/lbl_80135E20.inc"
};
extern u8 lbl_8013DE60[32];
extern u8 lbl_8013DE80[3328];
void *lbl_8013DE20[10] = { (void *)0x00800200, (void *)8, lbl_8013DE80, 0, 0, (void *)1, (void *)1, 0, 0, 0 };
void *lbl_8013DE48[6] = { (void *)0x00100000, (void *)2, lbl_8013DE60, 0, 0, 0 };
u8 lbl_8013DE60[32] = { 0xD4, 0x43, 0xDD, 0x29, 0xF7, 0x18, 0xFF, 0xFF };
u8 lbl_8013DE80[3328] = {
#include "assets/lbl_8013DE80.inc"
};
u8 lbl_8013EB80[29440] = {
#include "assets/lbl_8013EB80.inc"
};
void *lbl_80145E80[3] = { 0, 0, (void *)SurfBuilder_Destroy };
void *lbl_80145E8C[3] = { 0, 0, (void *)fn_800086AC };
void *lbl_80145E98[3] = { 0, 0, (void *)fn_800085BC };
void *lbl_80145EA4[3] = { 0, 0, (void *)fn_8000A240 };
void *lbl_80145EB0[3] = { 0, 0, (void *)fn_8000A4A4 };
void *lbl_80145EBC[3] = { 0, 0, (void *)fn_8000A32C };
void *lbl_80145EC8[4] = { 0, 0, (void *)fn_8000A418, 0 };
/* fixes the file offsets and coded constants of a material block just after loading it */


/* reads the display list of a mesh and notes, for every vertex number, which bone matrix it uses */


Entry80233B80 gDiscRequests[0x20];


s32 gDiscReadResult;
s32 gDiscReadDone;
s32 gDiscQueue;
u8 gDiscQueueReady;
volatile s32 lbl_8031AA5C;
volatile s32 gDiscQueueFlags;
s32 lbl_8031AA54;
s32 lbl_8031AA50;
volatile s32 gDiscLastRequestId;
volatile s32 gDiscQueueCurrent;

s32 (*gDiscReleaseHook)(void);
s32 (*gDiscTakeHook)(void);
