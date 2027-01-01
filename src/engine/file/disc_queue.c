/* Functions from 0x80007360 to 0x8000A594. */
#include "common.h"
#include "engine/scene/types.h"
#include "engine/file/types.h"
#include "engine/gfx/types.h"
#include "engine/2d/picture.h"
#include "engine/2d/picture_group.h"
#include "engine/file/surf.h"
#include "engine/memory.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
s32 *DiscQueue_Get(void);
s32 DiscQueue_Update(void *);
void Node_Attach(void *, void *);
void Node_Detach(void *);
void Node_InsertAt(void *, void *, s32);
#ifdef __cplusplus
}
#endif

/* one request of the disc read queue: there are 32 */
typedef struct DiscRequest {
    /* 00 */ volatile s32 state;      /* 1 being filled, 2 ready, 4 working, 5 done, 6 cancelled */
    /* 04 */ volatile s32 id;
    /* 08 */ volatile s32 command;    /* 1 read, 5 stop, 6 finished, 7 free it, 8 cancel */
    /* 0C */ volatile s32 step;
    /* 10 */ volatile s32 openResult;
    /* 14 */ volatile s32 nextCommand;
    /* 18 */ volatile s32 waits;
    /* 1C */ volatile u32 offset;
    /* 20 */ volatile u32 size;
    /* 24 */ volatile u32 firstSize;
    /* 28 */ volatile u32 remaining;
    /* 2C */ volatile u32 chunkSize;
    /* 30 */ u8 *destination;
    /* 34 */ u8 pad34[8];
    /* 3C */ s32 unk3C;
    /* 40 */ s32 unk40;
    /* 44 */ u8 pad44[8];
    /* 4C */ s32 discEntry;           /* -1: open by path */
    /* 50 */ u32 fileSize;            /* rounded up to whole sectors */
    /* 54 */ DVDFileInfo fileInfo;
    /* 90 */ char path[0xC4];
} DiscRequest;

extern DiscRequest gDiscRequests[0x20];
extern s32 gDiscReadDone;
extern s32 gDiscReadResult;

static inline DiscRequest *DiscQueue_FindRequest(s32 id) {
    DiscRequest *p = gDiscRequests;
    s32 i;

    for (i = 0; i < 0x20; p++, i++) {
        if (p->state != 0 && id == p->id) {
            return &gDiscRequests[i];
        }
    }
    return NULL;
}

void *memset(void *, int, u32);
extern void *gSurfLayerBlockVtable[];

extern void *gSurfOffsetListVtable[];
extern void *gSurfOffsetBlockVtable[];

#pragma cplusplus on
struct CountedObject {
    virtual void Release();
    virtual void vf0C();
    virtual ~CountedObject();
    u8 counted;
    s32 refCount;
};
#pragma cplusplus reset

intptr_t Surf_Create(s32 arg0, intptr_t arg1, s32 arg2, intptr_t arg3, s32 arg4);
typedef u16 SurfQuadCount;
void Surf_SetQuadCount(void *p, SurfQuadCount value);
void Surf_SetQuadRect(Surf *p, u32 index, s16 a, s16 b, s16 c, s16 d);

#pragma cplusplus on
struct SurfLayerIterator {
    u32 i;
    SurfBlockList *d;
    SurfLayerIterator() {}
    SurfLayerIterator(SurfBlockList *d_, u32 i_) : i(i_), d(d_) {}
    bool operator==(const SurfLayerIterator &o) const { return d == o.d && i == o.i; }
    bool operator!=(const SurfLayerIterator &o) const { return !(*this == o); }
};
struct SurfOffsetIterator {
    SurfBlockList *d;
    u32 i;
    bool operator==(const SurfOffsetIterator &o) const { return d == o.d && i == o.i; }
    bool operator!=(const SurfOffsetIterator &o) const { return !(*this == o); }
};
#pragma cplusplus reset

static inline PictureData **SurfLayerList_At(SurfBlockList *d, u32 i) {
    u32 k;
    SurfBlock *n;
    u32 pos;
    u32 blk;
    blk = i >> 6;
    pos = i & 0x3F;
    n = &d->first;
    for (k = 0; k < blk; k++) {
        n = n->next;
    }
    return &((SurfLayerBlock *)n)->items[pos];
}

static inline SurfOffset *SurfOffsetList_At(SurfBlockList *d, u32 i) {
    u32 k;
    u32 blk = i >> 4;
    u32 pos = i & 0xF;
    SurfBlock *n = &d->first;
    for (k = 0; k < blk; k++) {
        n = n->next;
    }
    return &((SurfOffsetBlock *)n)->items[pos];
}

static inline s32 SurfBuilder_Round(f32 v) {
    f32 half = 0.5f * (f32)(v < 0.0f ? -1 : 1);
    return (s32)(v + half);
}

#pragma dont_inline on

#pragma dont_inline reset

SurfBuilder *SurfBuilder_Init(SurfBuilder *, s32);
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
extern volatile s32 gDiscQueueFlags;
extern s32 (*gDiscReleaseHook)(void);
extern volatile s32 gDiscQueueCurrent;
static inline s32 DiscQueue_ReleaseDisc(void) {
    if (gDiscQueueFlags & 2) {
        if (gDiscReleaseHook != 0 && gDiscReleaseHook() == 0) {
            return 1;
        }
        gDiscQueueFlags &= ~2;
    }
    return 0;
}
static inline void DiscQueue_NextRequest(void) {
    gDiscQueueCurrent++;
    if (gDiscQueueCurrent >= 0x20) {
        gDiscQueueCurrent -= 0x20;
    }
}
static inline void DiscQueue_ClearRequest(DiscRequest *request) {
    if (request != 0) {
        memset(request, 0, 0x90);
    }
}
static inline void DiscQueue_FinishRequest(DiscRequest *request) {
    DiscQueue_NextRequest();
    if (request->command == 7) {
        DiscQueue_ClearRequest(request);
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
    extern s32 gDiscQueueUpdateResult;
    extern volatile s32 lbl_8031AA5C;
    void DiscQueue_RunRead(void *, void *);
    void DiscQueue_RunStop(void *, u8 *);
    DiscRequest *request;
    s32 i;

    gDiscQueueUpdateResult = 0;
    for (i = 0; i < 0x20; i++) {
        if (gDiscRequests[gDiscQueueCurrent].state >= 2) {
            break;
        }
        DiscQueue_NextRequest();
    }
    if (i == 0x20) {
        if (gDiscQueueFlags == 2) {
            DiscQueue_ReleaseDisc();
        }
        return gDiscQueueUpdateResult;
    }
    if ((u32)gDiscQueueCurrent > 0x1F) {
        gDiscQueueCurrent = 0;
    }
    request = &gDiscRequests[gDiscQueueCurrent];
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
        DiscQueue_ClearRequest(request);
        break;
    case 6:
        DiscQueue_FinishRequest(request);
        break;
    case 8:
        if (request != 0) {
            if (request->state == 4 && request->step != 0) {
                request->state = 3;
                request->command = 5;
                request->step = 0;
                gDiscQueueUpdateResult = 1;
            } else {
                request->state = 6;
                request->command = 7;
                DiscQueue_FinishRequest(request);
            }
        }
        break;
    }
    lbl_8031AA50 = request->command;
    if (lbl_8031AA5C != 0) {
        lbl_8031AA5C--;
    }
    return gDiscQueueUpdateResult;
}
#pragma pop

s32 DiscQueue_AllocRequest(void);
#pragma push
#pragma optimize_for_size off
s32 DiscQueue_CreateRequest(void *arg0) {
    s32 DiscQueue_AllocRequest(void);
    s32 i;
    s32 count;
    DiscRequest *p;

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

#pragma push
#pragma always_inline on
s32 DiscQueue_CancelRequest(void *arg0, s32 id) {
    DiscRequest *entry = DiscQueue_FindRequest(id);

    if (entry == NULL) {
        return 0;
    }
    entry->nextCommand = 8;
    return 0;
}

void DiscQueue_CancelHandle(void *arg0, s32 *handle) {
    *handle = DiscQueue_CancelRequest(arg0, *handle);
}
#pragma push
#pragma always_inline on
s32 DiscQueue_StartRead(void *a, s32 id, s32 c, s32 d, void *e_, void *f, s32 g, s32 h, s32 arg8, s32 arg9) {
    u8 *e = e_;
    void *memcpy(void *, const void *, u32);
    DiscRequest *entry = DiscQueue_FindRequest(id);

    if (entry == NULL) {
        return 0;
    }
    if (e == 0) {
        return 0;
    }
    if (d == 0) {
        return 0;
    }
    entry->firstSize = d;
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
    DiscRequest *entry = DiscQueue_FindRequest(id);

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
static inline s32 DiscQueue_TakeDisc(void) {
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
    DiscRequest *request = arg1;

    if (request == 0) {
        return;
    }
    switch (request->step) {
    default:
        if (DiscQueue_TakeDisc()) {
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
            opened = DVDOpen(request->path, &request->fileInfo);
        } else {
            opened = DVDFastOpen(entry, &request->fileInfo);
        }
        if (opened == 0) {
            request->openResult = opened;
            if (DiscQueue_ReleaseDisc()) {
                return;
            }
            DiscQueue_FinishRequest(request);
            return;
        }
        request->fileSize = (request->fileInfo.length + 0x7FF) & ~0x7FF;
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
        DVDReadAsyncPrio(&request->fileInfo, request->destination, size, request->offset, DiscQueue_ReadCallback, 2);
        if (request != 0) {
            request->step++;
        }
        break;
    }
    case 2:
        request->state = 4;
        if (gDiscReadDone == 1) {
            if (DiscQueue_ReleaseDisc()) {
                return;
            }
            if (request->command != 8) {
                DVDClose(&request->fileInfo);
                memset(&request->fileInfo, 0, 0x3C);
                if (gDiscReadResult < 0) {
                    if (DiscQueue_ReleaseDisc()) {
                        return;
                    }
                    DiscQueue_FinishRequest(request);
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
            DiscQueue_FinishRequest(request);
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
    DiscRequest *request = (DiscRequest *)entry;
    if (request != 0) {
        request->state = 4;
        if (request->step == 0) {
            if (request != 0) {
                request->step++;
            }
        } else if (gDiscReadDone == 1) {
            DVDClose(&request->fileInfo);
            DiscQueue_ClearRequest(request);
            if (!DiscQueue_ReleaseDisc()) {
                DiscQueue_NextRequest();
            }
        }
    }
}
#pragma always_inline reset
#pragma dont_inline reset
#pragma push
#pragma optimize_for_size off
s32 DiscQueue_AllocRequest(void) {
    extern volatile s32 gDiscLastRequestId;
    DiscRequest *p = gDiscRequests;
    s32 i;
    s32 result;

    for (i = 0; i < 0x20; p++, i++) {
        if (*(s32 *)&p->state == 0) {
            break;
        }
    }
    if (i >= 0x20) {
        return 0;
    }
    gDiscRequests[i].state = 1;
    gDiscLastRequestId++;
    if (gDiscLastRequestId >= 0xFFFF) {
        gDiscLastRequestId = 1;
    }
    result = gDiscLastRequestId;
    gDiscRequests[i].id = result;
    gDiscRequests[i].unk3C = 0;
    gDiscRequests[i].unk40 = 0;
    gDiscRequests[i].command = 6;
    gDiscRequests[i].state = 2;
    return result;
}
#pragma pop

#pragma cplusplus on
extern "C" void RefObject_Release(CountedObject *obj) {
    if (--obj->refCount > 0) return;
    if (obj->counted == 0) return;
    delete obj;
}
#pragma cplusplus reset

#pragma scheduling reset

#pragma pop

void Node_Attach(void *arg0, void *arg1) {
    Node *last;

    if (arg1 != NULL && arg1 != arg0) {
        if (((Node *)arg0)->parent != NULL) {
            Node_Detach(arg0);
        }
        ((Node *)arg0)->parent = arg1;
        last = ((Node *)arg1)->child;
        if (last == NULL) {
            ((Node *)arg1)->child = arg0;
        } else {
            while (last->next != NULL) {
                last = last->next;
            }
            last->next = arg0;
            ((Node *)arg0)->prev = last;
        }
    }
}

void Node_Detach(void *arg0_) {
    Node *arg0 = arg0_;
    Node *next;
    Node *prev;
    Node *parent;

    prev = arg0->prev;
    next = arg0->next;
    parent = arg0->parent;
    if (prev != NULL) {
        prev->next = next;
        if (next != NULL) {
            next->prev = prev;
        }
    } else if (parent != NULL) {
        parent->child = next;
        if (next != NULL) {
            next->prev = prev;
        }
    }
    arg0->parent = NULL;
    arg0->prev = NULL;
    arg0->next = NULL;
}

/* Order 0 puts the node first and -1 last; with bit 0x1000 it is a priority kept sorted; else the place among the children. */
void Node_InsertAt(void *arg0_, void *arg1_, s32 arg2) {
    Node *arg0 = arg0_;
    Node *arg1 = arg1_;
    s32 flag = arg2 & 0x1000;
    Node *node;
    Node *next;

    if (flag) {
        arg0->order = arg2;
    }
    if (arg0->parent != NULL || arg1 == arg0) {
        return;
    }
    arg0->parent = arg1;
    node = arg1->child;
    if (node == NULL) {
        arg1->child = arg0;
        arg0->prev = NULL;
        return;
    }
    switch (arg2) {
    case 0:
        arg1->child = arg0;
        node->prev = arg0;
        arg0->next = node;
        arg0->order = 0x1000;
        return;
    case -1:
        while (node->next != NULL) {
            node = node->next;
        }
        node->next = arg0;
        arg0->prev = node;
        arg0->order = 0x10FF;
        return;
    default:
        if (flag) {
            if (node->order > arg2) {
                arg1->child = arg0;
                node->prev = arg0;
                arg0->next = node;
                return;
            }
            while ((next = node->next) != NULL) {
                if (next->order > arg2) {
                    break;
                }
                node = next;
            }
            arg0->next = next;
            arg0->prev = node;
            node->next = arg0;
            if (arg0->next != NULL) {
                arg0->next->prev = arg0;
            }
        } else {
            while (arg2 > 1 && node->next != NULL) {
                node = node->next;
                arg2--;
            }
            arg0->next = node->next;
            arg0->prev = node;
            node->next = arg0;
            if (arg0->next != NULL) {
                arg0->next->prev = arg0;
            }
        }
        break;
    }
}

void *SurfBuilder_Create(s32 arg0) {
    SurfBuilder *result = Memory_NewInHeap(sizeof(SurfBuilder), 1);
    if (result != 0) result = SurfBuilder_Init(result, arg0);
    if (result == 0) result = 0;
    return result;
}
#pragma push
#pragma cplusplus on
#pragma always_inline on
#pragma optimize_for_size off
#pragma function_align 4
static inline void SurfBlockList_Init(SurfBlockList *q, void *vtbl, void *blockVtbl) {
    q->vtbl = (void **)vtbl; q->count = 0; q->blockCount = 1; q->used = 0; q->first.vtbl = (void **)blockVtbl; q->first.prev = &q->first; q->first.next = &q->first;
}
static inline void SurfBlockList_Clear(SurfBlockList *q) {
    Deletable *block;
    q->first.prev->next = 0;
    block = (Deletable *)q->first.next;
    q->first.prev = 0;
    if (block != 0) {
        block->Delete(1);
    }
    q->first.prev = &q->first; q->first.next = &q->first;
    q->count = 0; q->blockCount = 1; q->used = 0;
}
/* the destructor of the two lists */
static inline void SurfBlockList_Free(SurfBlockList *q, void **vtbl, void **blockVtbl) {
    q->vtbl = vtbl;
    q->first.prev->next = 0;
    q->first.prev = 0;
    if (q->first.next != 0) {
        ((Deletable *)q->first.next)->Delete(1);
    }
    SurfBlock *first = &q->first;
    q->count = 0;
    q->blockCount = 1;
    q->used = 0;
    first->next = 0;
    q->first.prev = 0;
    if (first != 0) {
        ((SurfBlock *)((u8 *)q + sizeof(SurfBlockList) - sizeof(SurfBlock)))->vtbl = blockVtbl;
        if (q->first.next != 0) {
            if (q->first.next != 0) {
                ((Deletable *)q->first.next)->Delete(1);
            }
            q->first.next = 0;
        }
    }
}
extern "C" SurfBuilder *SurfBuilder_Init(SurfBuilder *self, s32 capacity) {
    extern void *gSurfBuilderVtable[];
    extern void *gSurfLayerQueueVtable[];
    extern void *gSurfOffsetQueueVtable[];
    extern void *gSurfLayerListVtable[];
    extern void *gSurfLayerBlockVtable[];
    s32 i;

    self->vtbl = gSurfBuilderVtable;
    self->maxIds = capacity;
    self->layersVtbl = gSurfLayerQueueVtable;
    SurfBlockList_Init(&self->layers, gSurfLayerListVtable, gSurfLayerBlockVtable);
    self->offsetsVtbl = gSurfOffsetQueueVtable;
    SurfBlockList_Init(&self->offsets, gSurfOffsetListVtable, gSurfOffsetBlockVtable);
    self->textureCount = 0;
    self->paletteCount = 0;
    self->partCapacity = 0;
    self->onePalette = 0;
    self->changed = 0;
    self->textures = 0;
    self->palettes = 0;
    self->surf = 0;
    self->textures = (void **)Memory_NewArrayInHeap((u16)capacity * 4, 1);
    self->palettes = (void **)Memory_NewArrayInHeap((u16)capacity * 4, 1);
    for (i = 0; i < self->maxIds; i++) {
        self->textures[i] = 0;
        self->palettes[i] = 0;
    }
    SurfBlockList_Clear(&self->layers);
    SurfBlockList_Clear(&self->offsets);
    self->onePalette = 0;
    return self;
}
#pragma cplusplus reset
#pragma pop

extern void *gSurfLayerListVtable[];
extern void *gSurfLayerBlockVtable[];
#pragma cplusplus on
#pragma push
#pragma always_inline on
extern "C" SurfLayerQueue *SurfLayerQueue_Destroy(SurfLayerQueue *self, s32 flag) {
    if (self != 0) {
        if (self != 0) {
            SurfBlockList_Free(&self->list, gSurfLayerListVtable, gSurfLayerBlockVtable);
        }
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}

extern "C" SurfOffsetQueue *SurfOffsetQueue_Destroy(SurfOffsetQueue *self, s32 flag) {
    if (self != 0) {
        if (self != 0) {
            SurfBlockList_Free(&self->list, gSurfOffsetListVtable, gSurfOffsetBlockVtable);
        }
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma pop
#pragma push
#pragma always_inline on
#pragma optimize_for_size off
extern "C" void *SurfBuilder_Destroy(SurfBuilder *self, s32 arg1) {
    extern void *gSurfBuilderVtable[];
    if (self != 0) {
        self->vtbl = gSurfBuilderVtable;
        Deletable *surf = (Deletable *)self->surf;
        if (surf != 0) {
            if (surf != 0) {
                surf->Delete(1);
            }
            self->surf = 0;
        }
        if (self->textures != 0) {
            Memory_DeleteArray(self->textures);
            self->textures = 0;
        }
        if (self->palettes != 0) {
            Memory_DeleteArray(self->palettes);
            self->palettes = 0;
        }
        SurfBlockList *offsets = &self->offsets;
        if (offsets != 0) {
            if (offsets != 0) {
                SurfBlockList_Free(offsets, gSurfOffsetListVtable, gSurfOffsetBlockVtable);
            }
        }
        SurfBlockList *layers = &self->layers;
        if (layers != 0) {
            if (layers != 0) {
                SurfBlockList_Free(layers, gSurfLayerListVtable, gSurfLayerBlockVtable);
            }
        }
        if (arg1 > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma pop

/* adds a picture to the layers; the next one goes in front */
static inline void SurfBuilder_PushLayer(SurfBuilder *self, PictureData *picture) {
    SurfBlock *block;
    if (self->layers.count == 0) {
        self->onePalette = picture->flags & 1;
    }
    ((SurfLayerBlock *)self->layers.first.prev)->items[self->layers.used] = picture;
    self->layers.count = self->layers.count + 1;
    self->layers.used = self->layers.used + 1;
    if ((s32)self->layers.used >= 0x40) {
        block = (SurfBlock *)Memory_NewInHeap(sizeof(SurfLayerBlock), 1);
        if (block != NULL) {
            block->vtbl = gSurfLayerBlockVtable;
            block->prev = block;
            block->next = block;
        }
        if (block != NULL) {
            block->prev = self->layers.first.prev;
            block->next = &self->layers.first;
            self->layers.first.prev->next = block;
            self->layers.first.prev = block;
            self->layers.blockCount = self->layers.blockCount + 1;
            self->layers.used = 0;
        }
    }
    self->changed = 1;
}
/* moves the picture that is going to be added */
static inline void SurfBuilder_PushOffset(SurfBuilder *self, s16 x, s16 y) {
    SurfBlock *block;
    SurfOffset *p = &((SurfOffsetBlock *)self->offsets.first.prev)->items[self->offsets.used];
    p->layer = self->layers.count;
    p->x = x;
    p->y = y;
    self->offsets.count++;
    if ((s32)++self->offsets.used >= 0x10) {
        block = (SurfBlock *)Memory_NewInHeap(sizeof(SurfOffsetBlock), 1);
        if (block != NULL) {
            block->vtbl = gSurfOffsetBlockVtable;
            block->prev = block;
            block->next = block;
        }
        if (block != NULL) {
            block->prev = self->offsets.first.prev;
            block->next = &self->offsets.first;
            self->offsets.first.prev->next = block;
            self->offsets.first.prev = block;
            self->offsets.blockCount = self->offsets.blockCount + 1;
            self->offsets.used = 0;
        }
    }
}
#pragma push
#pragma always_inline on
extern "C" void SurfBuilder_AddSurf(SurfBuilder *self, PictureData *picture) {
    if (picture != 0) {
        SurfBuilder_PushLayer(self, picture);
    }
}
#pragma pop
#pragma push
#pragma always_inline on
extern "C" void SurfBuilder_AddSurfAt(SurfBuilder *self, void *arg1, s32 x, s32 y) {
    PictureData *picture = (PictureData *)arg1;
    if (picture != 0) {
        SurfBuilder_PushOffset(self, x, y);
        if (picture != 0) {
            SurfBuilder_PushLayer(self, picture);
        }
    }
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma always_inline on
static inline void SurfBuilder_PushAt(SurfBuilder *self, PictureData *picture, s16 x, s16 y) {
    if (picture != 0) {
        SurfBuilder_PushOffset(self, x, y);
        if (picture != 0) {
            SurfBuilder_PushLayer(self, picture);
        }
    }
}
#pragma cplusplus on
extern "C" void SurfBuilder_AddSurfAtPos(SurfBuilder *self, PictureData *picture, s16 *__restrict pos) {
    SurfBuilder_PushAt(self, picture, pos[0], pos[1]);
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" void *Picture_ResolveData(s32, uintptr_t);
#pragma push
#pragma always_inline on
extern "C" void SurfBuilder_AddFromFile(SurfBuilder *self, s32 file, s32 offset) {
    PictureData *picture = (PictureData *)Picture_ResolveData(file, (s32)offset);
    if (picture != 0) {
        SurfBuilder_PushLayer(self, picture);
    }
}
#pragma pop
#pragma push
#pragma always_inline on
#pragma optimize_for_size off
#pragma cplusplus on
extern "C" void SurfBuilder_AddFromFileAt(SurfBuilder *self, s32 file, s32 offset, s16 x, s16 y) {
    SurfBuilder_PushAt(self, (PictureData *)Picture_ResolveData(file, (s32)offset), x, y);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma always_inline on
#pragma optimize_for_size off
static inline void SurfBuilder_PushAtPlace(SurfBuilder *self, PictureData *picture, s16 *place) {
    s16 x, y;
    y = place[1];
    x = place[0];
    SurfBuilder_PushAt(self, picture, x, y);
}
#pragma cplusplus on
extern "C" void SurfBuilder_AddFromFileAtPlace(SurfBuilder *self, s32 file, s32 offset, s32 layoutFile, s32 layoutOffset) {
    SurfBuilder_PushAtPlace(self, (PictureData *)Picture_ResolveData(file, (s32)offset), Layout_GetPlace(layoutFile, layoutOffset));
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma always_inline on
extern "C" void SurfBuilder_AddGroup(SurfBuilder *self, s32 file, s32 offset) {
    PictureGroupData *group = (PictureGroupData *)PictureGroup_ResolveData(file, offset);
    s32 i, at;

    for (i = 0, at = 0; i < group->count; at += sizeof(PictureData *), ++i) {
        PictureData *picture = *(PictureData **)((u8 *)group->pictures + at);
        if (picture != 0) {
            SurfBuilder_PushLayer(self, picture);
        }
    }
}
#pragma push
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
static inline void SurfBuilder_PushGroup(SurfBuilder *self, PictureGroupData *group, s16 x, s16 y) {
    s32 at, i;
    for (i = 0, at = 0; i < group->count; at += sizeof(PictureData *), ++i) {
        PictureData *picture = *(PictureData **)((u8 *)group->pictures + at);
        SurfBuilder_PushAt(self, picture, x, y);
    }
}
extern "C" void SurfBuilder_AddGroupAt(SurfBuilder *self, s32 file, s32 offset, s16 x, s16 y) {
    SurfBuilder_PushGroup(self, (PictureGroupData *)PictureGroup_ResolveData(file, offset), x, y);
}
#pragma cplusplus reset
#pragma pop
#pragma push
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void SurfBuilder_AddGroupAtPlace(SurfBuilder *self, s32 file, s32 offset, s32 layoutFile, s32 layoutOffset) {
    s16 *place;
    s32 i;
    PictureData *picture;
    s16 y;
    s16 x;
    s32 at;
    PictureGroupData *group;
    place = Layout_GetPlace(layoutFile, layoutOffset);
    group = (PictureGroupData *)PictureGroup_ResolveData(file, offset);
    y = place[1];
    x = place[0];
    for (i = 0, at = 0; i < group->count; at += sizeof(PictureData *), ++i) {
        picture = *(PictureData **)((u8 *)group->pictures + at);
        SurfBuilder_PushAt(self, picture, x, y);
    }
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma use_lmw_stmw off
#pragma optimize_for_size off
#pragma push
#pragma function_align 4
extern "C" void *SurfBuilder_Build(SurfBuilder *self, s32 useOffset) {
    PictureData *layer;
    SurfLayerIterator it;
    PicturePart *part;
    u16 total;
    u32 layerNo;
    u32 idx;
    s16 offX;
    s16 offY;
    s32 k;

    if (self->changed == 0) {
        return &self->surf->data;
    }
    self->textureCount = 0;
    self->paletteCount = 0;
    {
        s32 n;
        for (n = 0; n < self->maxIds; n++) {
            self->textures[n] = 0;
            self->palettes[n] = 0;
        }
    }
    total = 0;
    it.i = 0;
    it.d = &self->layers;
    for (; it != SurfLayerIterator(&self->layers, self->layers.count); it.i++) {
        u32 j;
        s32 n;
        layer = *SurfLayerList_At(it.d, it.i);
        for (j = 0; j < layer->textures->count; j++) {
            s32 isNew = 1;
            u32 m;
            for (m = 0; self->textures[m] != 0; m++) {
                if (self->textures[m] == layer->textures->items[j]) {
                    isNew = 0;
                    break;
                }
            }
            if (isNew) {
                self->textures[self->textureCount] = layer->textures->items[j];
                self->textureCount++;
            }
        }
        for (j = 0; j < layer->palettes->count; j++) {
            s32 isNew = 1;
            u32 m;
            for (m = 0; self->palettes[m] != 0; m++) {
                if (self->palettes[m] == layer->palettes->items[j]) {
                    isNew = 0;
                    break;
                }
            }
            if (isNew) {
                self->palettes[self->paletteCount] = layer->palettes->items[j];
                self->paletteCount++;
            }
        }
        for (n = 0; n < layer->partCount; n++) {
            total++;
        }
    }
    if (self->onePalette == 1 && self->paletteCount > 1) {
        return 0;
    }
    if (total == 0) {
        return 0;
    }
    if (self->partCapacity < total) {
        if (self->surf != 0) {
            if (self->surf != 0) {
                if (self->surf != 0) {
                    ((Deletable *)self->surf)->Delete(1);
                }
                self->surf = 0;
            }
        }
        self->surf = (Surf *)Surf_Create(self->textureCount, (intptr_t)self->textures, self->paletteCount, (intptr_t)self->palettes, total);
    } else {
        Surf_SetTextures(self->surf, self->textureCount, (uintptr_t)self->textures);
        Surf_SetPalettes(self->surf, self->paletteCount, (uintptr_t)self->palettes);
        Surf_SetQuadCount(self->surf, total);
    }
    self->partCapacity = total;
    if (self->onePalette == 1) {
        Surf_SetFlags(self->surf, 1);
    }
    it.i = 0;
    layerNo = 0;
    idx = 0;
    it.d = &self->layers;
    for (; it != SurfLayerIterator(&self->layers, self->layers.count); it.i++, layerNo++) {
        SurfOffsetIterator ot;
        SurfOffsetIterator oend;
        offX = 0;
        offY = 0;
        ot.d = &self->offsets;
        ot.i = 0;
        for (; oend.d = &self->offsets, oend.i = self->offsets.count, !(ot == oend); ot.i++) {
            if (layerNo == SurfOffsetList_At(ot.d, ot.i)->layer) {
                offX = SurfOffsetList_At(ot.d, ot.i)->x;
                offY = SurfOffsetList_At(ot.d, ot.i)->y;
                break;
            }
        }
        layer = *SurfLayerList_At(it.d, it.i);
        for (k = 0; k < layer->partCount; k++) {
            s16 dx;
            s16 dy;
            s16 x0, y0, x1, y1;
            s16 left;
            u32 m;
            part = &layer->parts[k];
            dx = useOffset ? (f32)layer->x : 0.0f;
            dy = useOffset ? (f32)layer->y : 0.0f;
            self->surf->parts[idx].flags = part->flags;
            left = part->left;
            x0 = left + (offX + dx);
            y0 = part->top + (offY + dy);
            if (layer->scaleX == 100) {
                x1 = part->right + (offX + dx);
            } else {
                x1 = x0 + SurfBuilder_Round(0.01f * (layer->scaleX * (f32)(part->right - left)));
            }
            if (layer->scaleY == 100) {
                y1 = part->bottom + (offY + dy);
            } else {
                y1 = y0 + SurfBuilder_Round(0.01f * (layer->scaleY * (f32)(part->bottom - part->top)));
            }
            Surf_SetQuadRect(self->surf, idx, x0, y0, x1, y1);
            Surf_SetQuadUv(self->surf, idx, part->u0, part->v0, part->u1, part->v1);
            Surf_SetQuadColor(self->surf, idx, part->r, part->g, part->b, part->a);
            for (m = 0; self->textures[m] != 0; m++) {
                if (self->textures[m] == layer->textures->items[part->texture]) {
                    self->surf->parts[idx].texture = m;
                    break;
                }
            }
            if (self->onePalette == 1) {
                self->surf->parts[idx].palette = part->palette;
            } else {
                for (m = 0; self->palettes[m] != 0; m++) {
                    if (self->palettes[m] == layer->palettes->items[part->palette]) {
                        self->surf->parts[idx].palette = m;
                        break;
                    }
                }
            }
            idx++;
        }
    }
    SurfBlockList_Clear(&self->layers);
    SurfBlockList_Clear(&self->offsets);
    self->onePalette = 0;
    self->changed = 0;
    return &self->surf->data;
}
#pragma pop
#pragma pop

#pragma cplusplus on
#pragma push
#pragma always_inline on
extern "C" void SurfBuilder_Clear(void *arg0) {
    SurfBuilder *self = (SurfBuilder *)arg0;
    SurfBlockList_Clear(&self->layers);
    SurfBlockList_Clear(&self->offsets);
    self->onePalette = 0;
}
#pragma pop
#pragma cplusplus reset

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
#pragma push
#pragma always_inline on
extern "C" SurfOffsetList *SurfOffsetList_Destroy(SurfOffsetList *self, s32 flag) {
    if (self != 0) {
        SurfBlockList_Free(&self->list, gSurfOffsetListVtable, gSurfOffsetBlockVtable);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}

extern "C" SurfLayerList *SurfLayerList_Destroy(SurfLayerList *self, s32 flag) {
    if (self != 0) {
        SurfBlockList_Free(&self->list, gSurfLayerListVtable, gSurfLayerBlockVtable);
        if (flag > 0) {
            Memory_Delete(self);
        }
    }
    return self;
}
#pragma pop

extern "C" void *SurfLayerBlock_Destroy(SurfLayerBlock *self, s32 arg1) {
    if (self != 0) {
        Deletable *next = (Deletable *)self->block.next;
        self->block.vtbl = gSurfLayerBlockVtable;
        if (next != 0) {
            if (next != 0) {
                next->Delete(1);
            }
            self->block.next = 0;
        }
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}

extern "C" void *SurfOffsetBlock_Destroy(SurfOffsetBlock *self, s32 arg1) {
    if (self != 0) {
        Deletable *next = (Deletable *)self->block.next;
        self->block.vtbl = gSurfOffsetBlockVtable;
        if (next != 0) {
            if (next != 0) {
                next->Delete(1);
            }
            self->block.next = 0;
        }
        if (arg1 > 0) Memory_Delete(self);
    }
    return self;
}
#pragma cplusplus reset

#pragma push
#pragma use_lmw_stmw on
intptr_t Surf_Create(s32 arg0, intptr_t arg1, s32 arg2, intptr_t arg3, s32 arg4) {
    void *result = Memory_NewInHeap(sizeof(Surf), 1);
    if (result != 0) result = Surf_Init((Surf *)result, arg0, arg1, arg2, arg3, arg4);
    return (intptr_t)result;
}
#pragma pop

#pragma push
#pragma optimize_for_size off
#pragma opt_common_subs off
#pragma dont_inline off
#pragma pop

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

/* The pictures of DiscErrorScreen, one for each message: 512 x 128, in 16 colours. */
typedef struct MessageTexture { TextureImage texture; u32 pad24; } MessageTexture;
typedef struct MessagePalette { PaletteData palette; u32 pad10[2]; } MessagePalette;

/* fatal error */
extern u8 gDiscFatalColors[32];
extern u8 gDiscFatalPixels[32768];
MessageTexture gDiscFatalTexture = { { 128, 512, 8, gDiscFatalPixels, 0, 0, 1, 1 } };
MessagePalette gDiscFatalPalette = { { 16, 0, 2, gDiscFatalColors, 0 } };
u8 gDiscFatalColors[32] = { 0xD4, 0x43, 0xDD, 0x29, 0xF7, 0x18, 0xFF, 0xFF };
u8 gDiscFatalPixels[32768] = {
#include "assets/gDiscFatalPixels.inc"
};
/* no disc, or not the one of the game */
extern u8 gInsertDiscColors[32];
extern u8 gInsertDiscPixels[32768];
MessageTexture gInsertDiscTexture = { { 128, 512, 8, gInsertDiscPixels, 0, 0, 1, 1 } };
MessagePalette gInsertDiscPalette = { { 16, 0, 2, gInsertDiscColors, 0 } };
u8 gInsertDiscColors[32] = { 0xD4, 0x43, 0xDD, 0x29, 0xF7, 0x18, 0xFF, 0xFF };
u8 gInsertDiscPixels[32768] = {
#include "assets/gInsertDiscPixels.inc"
};
/* the disc could not be read */
extern u8 gDiscRetryColors[32];
extern u8 gDiscRetryPixels[32768];
MessageTexture gDiscRetryTexture = { { 128, 512, 8, gDiscRetryPixels, 0, 0, 1, 1 } };
MessagePalette gDiscRetryPalette = { { 16, 0, 2, gDiscRetryColors, 0 } };
u8 gDiscRetryColors[32] = { 0xD4, 0x43, 0xDD, 0x29, 0xF7, 0x18, 0xFF, 0xFF };
u8 gDiscRetryPixels[32768] = {
#include "assets/gDiscRetryPixels.inc"
};
void *gSurfBuilderVtable[3] = { 0, 0, (void *)SurfBuilder_Destroy };
void *gSurfOffsetQueueVtable[3] = { 0, 0, (void *)SurfOffsetQueue_Destroy };
void *gSurfLayerQueueVtable[3] = { 0, 0, (void *)SurfLayerQueue_Destroy };
void *gSurfOffsetListVtable[3] = { 0, 0, (void *)SurfOffsetList_Destroy };
void *gSurfOffsetBlockVtable[3] = { 0, 0, (void *)SurfOffsetBlock_Destroy };
void *gSurfLayerListVtable[3] = { 0, 0, (void *)SurfLayerList_Destroy };
void *gSurfLayerBlockVtable[4] = { 0, 0, (void *)SurfLayerBlock_Destroy, 0 };
/* the compiler lays these out in the opposite order in C++ mode */
#pragma cplusplus off
DiscRequest gDiscRequests[0x20];

s32 gDiscReadResult;
s32 gDiscReadDone;
s32 gDiscQueue;
u8 gDiscQueueReady;
volatile s32 lbl_8031AA5C;
volatile s32 gDiscQueueFlags;
s32 gDiscQueueUpdateResult;
s32 lbl_8031AA50;
volatile s32 gDiscLastRequestId;
volatile s32 gDiscQueueCurrent;

s32 (*gDiscReleaseHook)(void);
s32 (*gDiscTakeHook)(void);
