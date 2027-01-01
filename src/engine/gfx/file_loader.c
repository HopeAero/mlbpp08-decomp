/* Functions from 0x80042730 to 0x8004403C. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/types.h"
#include "engine/file/types.h"
#include "engine/gfx/disc_error_screen.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "engine/file/disc_queue.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/types.h"
#include "engine/model/shape.h"
#include "engine/2d/sprite.h"
#include "engine/memory.h"
#include "engine/system/engine.h"

/* places of image and sprite: the code matches only when they are added to the address */
#define DISC_ERROR_IMAGE 0x40
#define DISC_ERROR_SPRITE 0x60

/* the pictures, in disc_queue.c */
extern TextureImage gInsertDiscTexture, gDiscRetryTexture, gDiscFatalTexture;
extern PaletteData gInsertDiscPalette, gDiscRetryPalette, gDiscFatalPalette;

#pragma cplusplus on
struct PanePos {
    f32 x, y, z, w;
    PanePos(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
} __attribute__((aligned(16)));
extern "C" void Pane_SetPos(void *, const PanePos &);
#pragma cplusplus reset

#pragma cplusplus on


#pragma cplusplus reset


void *memset(void *, int, unsigned long);


extern struct { u8 unk0[32]; } gMem2Heap;
extern void *gFileLoaderVtable[];
extern void *gFileLoader;

extern void* memset(void*, int, u32);


#pragma cplusplus on
#pragma cplusplus on
extern "C" { void WPADControlMotor(s32, s32); }

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma opt_propagation off
#pragma cplusplus on
extern "C" void *FileLoader_Destroy(void *arg0, s32 arg1);

extern "C" s32 DiscErrorScreen_Init(u8 *arg0) {
    ((DiscErrorScreen *)arg0)->image.magic = 'SPRD';
    ((DiscErrorScreen *)arg0)->image.size = sizeof(SpriteData);
    ((DiscErrorScreen *)arg0)->image.texture = (TextureData *)&gInsertDiscTexture;
    ((DiscErrorScreen *)arg0)->image.palette = &gInsertDiscPalette;
    ((DiscErrorScreen *)arg0)->image.pivotX = 0xA0;
    ((DiscErrorScreen *)arg0)->image.pivotY = 0x32;
    ((DiscErrorScreen *)arg0)->image.u = 0;
    ((DiscErrorScreen *)arg0)->image.v = 0;
    ((DiscErrorScreen *)arg0)->image.width = 0x140;
    ((DiscErrorScreen *)arg0)->image.height = 0x64;
    Node_Attach(arg0 + DISC_ERROR_SPRITE, arg0);
    Pane_SetRoot(arg0 + DISC_ERROR_SPRITE, 1);
    Sprite_SetImage(arg0 + DISC_ERROR_SPRITE, arg0 + DISC_ERROR_IMAGE);
    { PanePos v((f32)(Layout_GetWidth() / 2), (f32)(Layout_GetHeight() / 2), 0.0f, 1.0f); const PanePos *pv = &v; void *self = arg0 + DISC_ERROR_SPRITE; Pane_SetPos(self, *pv); }
    ((NodeMethods *)(arg0 + DISC_ERROR_SPRITE))->setVisible(0);
    return 1;
}
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset
#pragma cplusplus on
extern "C" {     void PADControlMotor(s32, s32); }
/* Modes 0 to 4 show a message picture, any other value hides it; a new message stops every rumble motor. */
extern "C" void DiscErrorScreen_SetMessage(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 0:
    case 1:
    case 2:
        Node_Attach(arg0, (void *)Engine_GetRootNode());
        ((DiscErrorScreen *)arg0)->image.texture = (TextureData *)&gInsertDiscTexture;
        ((DiscErrorScreen *)arg0)->image.palette = &gInsertDiscPalette;
        Sprite_SetImage(arg0 + DISC_ERROR_SPRITE, arg0 + DISC_ERROR_IMAGE);
        ((NodeMethods *)(arg0 + DISC_ERROR_SPRITE))->setVisible(1);
        break;
    case 3:
        Node_Attach(arg0, (void *)Engine_GetRootNode());
        ((DiscErrorScreen *)arg0)->image.texture = (TextureData *)&gDiscRetryTexture;
        ((DiscErrorScreen *)arg0)->image.palette = &gDiscRetryPalette;
        Sprite_SetImage(arg0 + DISC_ERROR_SPRITE, arg0 + DISC_ERROR_IMAGE);
        ((NodeMethods *)(arg0 + DISC_ERROR_SPRITE))->setVisible(1);
        break;
    case 4:
        Node_Attach(arg0, (void *)Engine_GetRootNode());
        ((DiscErrorScreen *)arg0)->image.texture = (TextureData *)&gDiscFatalTexture;
        ((DiscErrorScreen *)arg0)->image.palette = &gDiscFatalPalette;
        Sprite_SetImage(arg0 + DISC_ERROR_SPRITE, arg0 + DISC_ERROR_IMAGE);
        ((NodeMethods *)(arg0 + DISC_ERROR_SPRITE))->setVisible(1);
        break;
    default:
        Node_Detach(arg0);
        ((NodeMethods *)(arg0 + DISC_ERROR_SPRITE))->setVisible(0);
        break;
    }
    if (arg1 != ((DiscErrorScreen *)arg0)->message && (u32)arg1 <= 4) {
        PADControlMotor(0, 0);
        PADControlMotor(1, 0);
        PADControlMotor(2, 0);
        PADControlMotor(3, 0);
        WPADControlMotor(0, 0);
        WPADControlMotor(1, 0);
        WPADControlMotor(2, 0);
        WPADControlMotor(3, 0);
    }
    ((DiscErrorScreen *)arg0)->message = arg1;
}
#pragma cplusplus reset

/* One file to read into a buffer. They are shared by id. */
typedef struct FileRequest {
    /* 00 */ struct FileRequest *prev;
    /* 04 */ struct FileRequest *next;
    /* 08 */ ProjectEntry *entry;
    /* 0C */ DVDFileInfo file;
    /* 48 */ s16 state;          /* step of FileLoader_Update, or of FileLoader_FreeCancelled */
    /* 4A */ u8 ownsBuffer : 1;
    u8 unk4A_1 : 7;
    /* 4C */ s32 heap;
    /* 50 */ u32 id;
    /* 54 */ char *path;
    /* 58 */ void *buffer;
    /* 5C */ u32 bufferSize;
    /* 60 */ s32 refs;
    /* 64 */ s32 align;
    /* 68 */ u32 bytesDone;
    /* 6C */ s32 offset;
    /* 70 */ s32 length;
} FileRequest;

/* Each request of the pool is in one of the four lists. */
typedef struct FileLoader {
    /* 00 */ void *vtbl;
    /* 04 */ FileRequest *pool;  /* 0x100 */
    /* 08 */ FileRequest *done;
    /* 0C */ FileRequest *queued; /* the first one is being read */
    /* 10 */ FileRequest *free;
    /* 14 */ FileRequest *cancelled; /* they were being read when nobody needed them any more */
    /* 18 */ u8 unk18;
    /* 19 */ u8 running;
    /* 1A */ u8 reading;
    /* 1B */ u8 failed;
    /* 1C */ s32 status;         /* 0 nothing to do, 1 reading, 2 fatal error, 3 no disc, 4 cover open, 5 wrong disc, 6 retry */
    /* 20 */ s32 bytesDone;
    /* 24 */ s32 offset;
} FileLoader;

static inline void FileLoader_Unlink(FileLoader *p, FileRequest *n) {
    if (p->done == n) p->done = n->next;
    if (p->queued == n) p->queued = n->next;
    if (p->free == n) p->free = n->next;
    if (p->cancelled == n) p->cancelled = n->next;
    if (n->next != 0) n->next->prev = n->prev;
    if (n->prev != 0) n->prev->next = n->next;
    n->next = 0;
    n->prev = 0;
}
static inline FileRequest *FileLoader_Find(FileLoader *p, u32 id) {
    FileRequest *n;
    for (n = p->done; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    for (n = p->queued; n != 0; n = n->next) {
        if (n->id == id) return n;
    }
    return 0;
}
/* puts the request first in the free list */
static inline void FileLoader_PushFree(FileLoader *p, FileRequest *n) {
    FileLoader_Unlink(p, n);
    if (p->free != 0) {
        n->next = p->free;
        p->free->prev = n;
        p->free = n;
    } else {
        p->free = n;
    }
}
/* takes an empty request from the free list */
static inline FileRequest *FileLoader_TakeFree(FileLoader *p) {
    FileRequest *n = p->free;
    if (n != 0) {
        FileLoader_Unlink(p, n);
        memset(n, 0, sizeof(FileRequest));
        FileLoader_Unlink(p, n);
        return n;
    }
    return 0;
}
static inline void FileRequest_FreeBuffer(FileRequest *n) {
    if (n->ownsBuffer) {
        if (n->buffer != 0) {
            Memory_Free((void *)n->buffer);
            n->buffer = 0;
        }
        n->ownsBuffer = 0;
    }
    n->buffer = 0;
}
static inline void FileLoader_AppendDone(FileLoader *p, FileRequest *n) {
    FileRequest *last;
    FileLoader_Unlink(p, n);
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
static inline void FileLoader_AppendQueued(FileLoader *p, FileRequest *n) {
    FileRequest *last;
    FileLoader_Unlink(p, n);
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
static inline void FileLoader_AppendCancelled(FileLoader *p, FileRequest *n) {
    FileRequest *last;
    FileLoader_Unlink(p, n);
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
static inline void FileLoader_AddProgress(FileLoader *p, FileRequest *n) {
    s32 step = n->length - n->bytesDone;
    n->bytesDone += step;
    p->bytesDone += step;
}

void FileLoader_Create(FileLoader *arg0) {
    arg0->vtbl = gFileLoaderVtable;
    gFileLoader = arg0;
    arg0->reading = 0;
    arg0->pool = 0;
    arg0->done = 0;
    arg0->queued = 0;
    arg0->free = 0;
    arg0->cancelled = 0;
    arg0->unk18 = 0;
    arg0->running = 0;
    arg0->failed = 0;
    arg0->status = 0;
    arg0->bytesDone = 0;
    arg0->offset = 0;
}

void *FileLoader_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        gFileLoader = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
s32 FileLoader_Init(void *arg0, s32 arg1) {
    void DVDInit(void);
    void DVDSetAutoInvalidation(s32);
    void DVDSetAutoFatalMessaging(s32);
    FileLoader *p = arg0;
    s32 i;

    DVDInit();
    DVDSetAutoInvalidation(1);
    DVDSetAutoFatalMessaging(1);
    p->pool = Memory_NewArray(0x100 * sizeof(FileRequest));
    if (p->pool == 0) {
        return 0;
    }
    memset(p->pool, 0, 0x100 * sizeof(FileRequest));
    for (i = 0; i < 0x100; i++) {
        FileLoader_PushFree(p, &p->pool[i]);
    }
    DVDGetCurrentDiskID();
    return 1;
}
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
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
    FileLoader *p = arg0;
    FileRequest *n;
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
    n = p->queued;
    p->status = 0;
    if (n != 0) {
        do {
            again = 0;
            switch (n->state) {
            case 0:
                if (DVDOpen(n->path, &n->file) != 0) {
                    n->state = 1;
                    again = 1;
                }
                break;
            case 1:
                if (DVDSeekAsyncPrio(&n->file, n->offset, 0, 2) != 0) {
                    n->state = 2;
                    again = 1;
                }
                break;
            case 2:
                if (DVDGetCommandBlockStatus(&n->file) == 0) {
                    n->state = 3;
                    again = 1;
                }
                break;
            case 3:
                n->file.userData = n;
                p->reading = 1;
                p->failed = 0;
                if (DVDReadAsyncPrio(&n->file, n->buffer, n->length, n->offset, FileLoader_OnReadDone, 2) != 0) {
                    p->offset = n->offset;
                    n->state = 4;
                    again = 1;
                } else {
                    p->reading = 0;
                }
                break;
            case 4:
                switch (DVDGetCommandBlockStatus(&n->file)) {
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
                DVDClose(&n->file);
                n->state = 6;
                again = 1;
                break;
            case 6:
                FileLoader_AddProgress(p, n);
                if (n->bytesDone == n->length) {
                    n->bytesDone = n->length;
                    n->entry->unk14 = (s32)n->buffer;
                    p->queued = n->next;
                    FileLoader_Unlink(p, n);
                    FileLoader_AppendDone(p, n);
                }
                break;
            }
        } while (again);
    }
    if (p->queued != 0) {
        p->status = 1;
    }
}
#pragma pop

void FileLoader_FreeCancelled(void *arg0) {
    s32 DVDCancelAsync(void *, s32);
    s32 DVDGetCommandBlockStatus(void *);
    s32 DVDClose(void *);
    M2C_UNK Thread_Yield();
    FileLoader *p = arg0;
    FileRequest *n;
    u32 count;

    if (p->running == 0) return;
    count = 0;
    while ((n = p->cancelled) != 0) {
        switch (n->state) {
        case 0:
            if (DVDCancelAsync(&n->file, 0) != 0) {
                n->state = 1;
            }
            break;
        case 1:
            if (DVDGetCommandBlockStatus(&n->file) == 1) {
                Thread_Yield();
            } else {
                DVDClose(&n->file);
                n->state = 2;
            }
            break;
        case 2:
            FileRequest_FreeBuffer(n);
            FileLoader_Unlink(p, n);
            FileLoader_PushFree(p, n);
            break;
        }
        if (++count > 1000000) break;
    }
}
#pragma pop

#pragma dont_inline on
/* Releases every file and reloads the table of the disc archive. */
s32 FileLoader_Start(void *arg0) {
    extern void FileLoader_Release(sptr, s32);
    extern s32 Project_Load(s32, char *);
    extern char gProjectFileName[];
    FileLoader *p = arg0;
    if (p->running != 0) {
        while (p->queued != 0) {
            FileLoader_Release((s32)p, p->queued->id);
        }
        while (p->done != 0) {
            FileLoader_Release((s32)p, p->done->id);
        }
        p->running = 0;
    }
    if (Project_Load(1, gProjectFileName) == 0) {
        return 0;
    }
    p->running = 1;
    return 1;
}
#pragma dont_inline reset

s32 FileLoader_IsBusy(FileLoader *arg0) {
    return arg0->queued != 0;
}

s32 FileLoader_Request(void *arg0_, s32 file) {
    s32 arg0 = (s32)arg0_;
    extern s32 FileLoader_RequestOnHeap(sptr, s32, s32);
    return FileLoader_RequestOnHeap(arg0, file, 0);
}
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* Asks for a file by id; the buffer comes from one of the two heaps and is freed with the request. */
s32 FileLoader_RequestOnHeap(sptr arg0, s32 id, s32 heap) {
    extern u8 gMem1Heap[];
    ProjectEntry *Project_GetEntry(u32);
    s32 Project_IsPacked(void);
    char *Project_GetPath(void);
    s32 Project_FindSector(u32, s32);
    void DCFlushRange(void *, u32);
    FileLoader *p = (FileLoader *)arg0;
    FileRequest *n;
    ProjectEntry *entry;
    u32 size;

    if (p->running == 0) return 0;
    n = FileLoader_Find(p, id);
    if (n != 0) {
        n->refs++;
        return 1;
    }
    entry = Project_GetEntry(id);
    if (entry == 0) return 0;
    Project_IsPacked();
    n = FileLoader_TakeFree(p);
    if (n == 0) return 0;
    n->refs = 1;
    n->entry = entry;
    n->id = id;
    if (Project_IsPacked() != 0) {
        n->path = Project_GetPath();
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
        FileLoader_PushFree(p, n);
        return 0;
    }
    n->ownsBuffer = 1;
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
    FileLoader_AppendQueued(p, n);
    return 1;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* Asks for a file by id, to be read into the caller's buffer. */
s32 FileLoader_RequestInto(void *arg0, s32 id, void *buffer, void *size_) {
    u32 size = (u32)size_;
    ProjectEntry *Project_GetEntry(u32);
    s32 Project_IsPacked(void);
    char *Project_GetPath(void);
    s32 Project_FindSector(u32, s32);
    void DCFlushRange(void *, u32);
    FileLoader *p = (FileLoader *)arg0;
    FileRequest *n;
    ProjectEntry *entry;

    if (p->running == 0) return 0;
    if (buffer == 0 || size == 0) return 0;
    n = FileLoader_Find(p, id);
    if (n != 0) {
        if (n->buffer != buffer) return 0;
        n->refs++;
        return 1;
    }
    entry = Project_GetEntry(id);
    if (entry == 0) return 0;
    Project_IsPacked();
    if (size < entry->size) return 0;
    n = FileLoader_TakeFree(p);
    n->refs = 1;
    n->entry = entry;
    n->id = id;
    if (Project_IsPacked() != 0) {
        n->path = Project_GetPath();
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
    FileLoader_AppendQueued(p, n);
    return 1;
}
#pragma pop
#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma function_align 4
/* Drops one use of a file; with no uses left it frees the request, or cancels it if it is still being read. */
void FileLoader_Release(sptr arg0, s32 file) {
    s32 DVDClose(void *);
    void FileLoader_FreeCancelled(void *);
    void TexSet_InvalidateBuffer(void *, void *, u32);
    FileLoader *p = (FileLoader *)arg0;
    u32 id = file;
    FileRequest *n;

    Gfx_WaitRetraceIfBusy();
    n = FileLoader_Find(p, id);
    if (n != 0) {
        if (n->refs > 1) {
            n->refs--;
        } else {
            n->refs = 0;
            TexSet_InvalidateBuffer(Gfx_GetTextures(Engine_GetGraphics()), n->buffer, n->bufferSize);
            if (p->queued == n) {
                FileLoader_Unlink(p, n);
                FileLoader_AppendCancelled(p, n);
                n->state = 0;
            } else {
                DVDClose(&n->file);
                FileRequest_FreeBuffer(n);
                FileLoader_Unlink(p, n);
                FileLoader_PushFree(p, n);
            }
        }
    }
    FileLoader_FreeCancelled(p);
}
#pragma pop

s32 FileLoader_IsLoaded(void *arg0, s32 file) {
    FileRequest *node = ((FileLoader *)arg0)->done;
    while (node != 0) {
        if (node->id == file) {
            return 1;
        }
        node = node->next;
    }
    return 0;
}

s32 FileLoader_RequestList(s32 arg0, s32 *arg1) {
    s32 FileLoader_RequestOnHeap(sptr, s32, s32);
    void FileLoader_Release(sptr, s32);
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
    FileRequest *node;
    s32 id;
    s32 result = 1;
    s32 found;
    while ((id = *arg1) != 0) {
        node = ((FileLoader *)arg0)->done;
        while (node != 0) {
            if (node->id == (u32)id) {
                found = 1;
                goto checked;
            }
            node = node->next;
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
    extern void FileLoader_Release(sptr, s32);
    s32 item;
    while ((item = *arg1) != 0) {
        FileLoader_Release(arg0, item);
        arg1++;
    }
}
#pragma dont_inline reset

sptr FileLoader_GetBuffer(void *arg0, u32 file) {
    FileRequest *node = ((FileLoader *)arg0)->done;
    while (node != 0) {
        if (node->id == file) {
            return (s32)node->buffer;
        }
        node = node->next;
    }
    return 0;
}

/* Size rounded up to whole disc sectors of 2048 bytes. */
s32 FileLoader_GetFileSize(void *arg0, s32 file) {
    s32 Project_GetSectorCount(s32);
    return Project_GetSectorCount(file) << 11;
}

void FileLoader_OnReadDone(s32 arg0) {
    if ((void *) gFileLoader != NULL) {
        ((FileLoader *)gFileLoader)->reading = 0;
        if (arg0 == 0) {
            ((FileLoader *)gFileLoader)->failed = 1;
        }
    }
}

void Gfx_OnBreakPoint(void) {

}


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
#pragma push
#pragma cplusplus on
#pragma function_align 4
extern "C" {
}
#pragma push
#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma dont_inline on
#pragma cplusplus on
extern "C" {  extern u8 gMem1Heap[]; }
#pragma cplusplus reset
#pragma pop

#pragma pop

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
extern "C" void DCFlushRange(void *, u32);

#pragma cplusplus reset
#pragma cplusplus on
char gProjectFileName[16] = "/PROJECT.BIN";
void *gFileLoaderVtable[4] = { 0, 0, (void *)FileLoader_Destroy, 0 };

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus on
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

void * gFileLoader;
