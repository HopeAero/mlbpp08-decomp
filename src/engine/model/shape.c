/* Functions from 0x80055620 to 0x8005B210, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/gfx/gfx.h"
#include "engine/types.h"
#include "engine/system/engine.h"
#include "engine/math/buttons.h"
#include "engine/math/skin.h"
#include "engine/math/anim_track.h"
#include "engine/system/main.h"
#include "engine/memory.h"
#include "engine/model/skin_model.h"
#include "engine/scene/node.h"
#include "engine/model/types.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
intptr_t DiscCheck_Start(void);
intptr_t Display_GetNode(void);
void *Heap_AllocFromTail(void *, u32, s32);
s32 Shape_GetMeshCount(void *);
intptr_t AnimTrack18_UseKey(AnimTrack *, u8 *);
intptr_t AnimTrack18_GetKey(AnimTrack *, s32);
intptr_t AnimTrack30_UseKey(AnimTrack *, intptr_t);
intptr_t AnimTrack30_GetKey(AnimTrack *, s32);
intptr_t AnimTrack14_UseKey(AnimTrack *, s32 *);
intptr_t AnimTrack14_GetKey(AnimTrack *, s32);
intptr_t AnimTrack2C_UseKey(AnimTrack *, intptr_t);
intptr_t AnimTrack2C_GetKey(AnimTrack *, s32);
#ifdef __cplusplus
}
#endif

#pragma cplusplus on
struct ShapeMethods {
    u8 unk0[0xC];
    virtual void destroy(s32);
};

#pragma cplusplus reset

/* One MeshPart of a shape that is being drawn, and where its lists were at first. */
typedef struct ShapeMesh {
    /* 00 */ MeshPart *part;
    /* 04 */ uintptr_t list;
    /* 08 */ uintptr_t positions;      /* 3 floats for each vertex */
    /* 0C */ uintptr_t normals;        /* they come just after the positions: the distance gives the number of vertices */
    /* 10 */ uintptr_t colors;
    /* 14 */ uintptr_t texCoords;
    /* 18 */ u8 ownsList : 1;    /* the part has a copy of its own, that Shape_FreeMeshes frees */
    u8 ownsPositions : 1;
    u8 ownsNormals : 1;
    u8 ownsColors : 1;
    u8 ownsTexCoords : 1;
    u8 unk18_5 : 3;
    /* 19 */ u8 pad19[3];
} ShapeMesh;

/* A copy of the geometry of a model. If its vertices change there are several copies, used in turns. */
typedef struct Shape {
    /* 00 */ u8 unk0[0xC];       /* ListNode */
    /* 0C */ void *vtbl;
    /* 10 */ GeometryData *geometry;
    /* 14 */ s32 geometrySize;
    /* 18 */ s32 buffer;         /* the one in use */
    /* 1C */ s32 bufferCount;
    /* 20 */ ShapeMesh *meshes;  /* meshCount for each buffer */
    /* 24 */ s32 meshCount;
    /* 28 */ s32 totalMeshCount;
} Shape;


#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma cplusplus on

extern "C" {
}

#pragma pop

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma function_align 4
#pragma opt_common_subs off
/* numbers i and j (i < j) of a packed list of 16 bit values: runs that share the high byte, repeated values or plain ones */

#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* mixes the matrices of several bones into matrix `index`; returns the influences that follow */

#pragma pop

#pragma push
#pragma fp_contract off
#pragma ppc_iro_level 1
#pragma opt_lifetimes on
/* the same, taking each bone back to its rest position first (matrix * inverse) */

#pragma pop

#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */

#pragma pop

void Skin_SetSkeleton(void *__restrict arg0, s32 *__restrict arg1) {
    ((Skin *)arg0)->shape = (ShapeData *)arg1;
    ((Skin *)arg0)->unk0 = ((ShapeData *)arg1)->flags & 0x10;
    ((Skin *)arg0)->links = ((ShapeData *)arg1)->boneLinks;
    ((Skin *)arg0)->rest = (f32 (*)[3][4])((ShapeData *)arg1)->restMatrices;
}

typedef struct AnimKey18 {
    /* 00 */ AnimKey key;
    /* 14 */ s16 unk14;
    /* 16 */ u8 unk16;
    /* 17 */ u8 unk17;
} AnimKey18;

intptr_t AnimTrack18_UseKey(AnimTrack *arg0, u8 *arg1) {
    extern void (*gAnimKeysReadRaw)(s32, s32, s32, s16 *, s16 *);
    extern void *gAnimKeysRead;
    extern void *gAnimKeysTrack;
    register s32 *flags;

    arg0->unk44 = ((AnimKey18 *)arg1)->unk14;
    flags = arg0->data;
    arg0->unk46 = ((AnimKey18 *)arg1)->unk16;
    arg0->unk47 = ((AnimKey18 *)arg1)->unk17;
    arg0->key.flags = ((AnimKey *)arg1)->flags;
    arg0->key.unk4[0] = ((AnimKey *)arg1)->unk4[0];
    arg0->key.unk4[1] = ((AnimKey *)arg1)->unk4[1];
    arg0->key.unk4[2] = ((AnimKey *)arg1)->unk4[2];
    arg0->key.unk4[3] = ((AnimKey *)arg1)->unk4[3];
    arg0->current = (intptr_t)&arg0->key;
    if (*flags & 8) {
        gAnimKeysRead = (void *)AnimKeys_ReadColors;
    } else {
        gAnimKeysRead = (void *)AnimKeys_ReadScaled;
        gAnimKeysReadRaw = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    gAnimKeysTrack = arg0;
    return arg0->current;
}

intptr_t AnimTrack18_GetKey(AnimTrack *arg0, s32 arg1) {
    return ((AnimTrackData *)arg0->data)->items + (arg1 * 0x18);
}

intptr_t AnimTrack30_UseKey(AnimTrack *arg0, intptr_t arg1) {
    extern void (*gAnimKeysReadRaw)(s32, s32, s32, s16 *, s16 *);
    extern void *gAnimKeysRead;
    extern void *gAnimKeysTrack;
    s32 *flags;

    arg0->current = arg1;
    flags = arg0->data;
    if (*flags & 8) {
        gAnimKeysRead = (void *)AnimKeys_ReadColors;
    } else {
        gAnimKeysRead = (void *)AnimKeys_ReadScaled;
        gAnimKeysReadRaw = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    gAnimKeysTrack = arg0;
    return arg0->current;
}

intptr_t AnimTrack30_GetKey(AnimTrack *arg0, s32 arg1) {
    return ((AnimTrackData *)arg0->data)->items + (arg1 * 0x30);
}

intptr_t AnimTrack14_UseKey(AnimTrack *arg0, s32 *arg1) {
    extern void (*gAnimKeysReadRaw)(s32, s32, s32, s16 *, s16 *);
    extern void *gAnimKeysRead;
    extern void *gAnimKeysTrack;
    s32 *flags;

    arg0->key.flags = arg1[0];
    flags = arg0->data;
    arg0->key.unk4[0] = ((f32 *)arg1)[1];
    arg0->key.unk4[1] = ((f32 *)arg1)[2];
    arg0->key.unk4[2] = ((f32 *)arg1)[3];
    arg0->key.unk4[3] = ((f32 *)arg1)[4];
    arg0->current = (intptr_t)&arg0->key;
    if (*flags & 8) {
        gAnimKeysRead = (void *)AnimKeys_ReadColors;
    } else {
        gAnimKeysRead = (void *)AnimKeys_ReadScaled;
        gAnimKeysReadRaw = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    gAnimKeysTrack = arg0;
    return arg0->current;
}

intptr_t AnimTrack14_GetKey(AnimTrack *arg0, s32 arg1) {
    return ((AnimTrackData *)arg0->data)->items + (arg1 * 0x14);
}

intptr_t AnimTrack2C_UseKey(AnimTrack *arg0, intptr_t arg1) {
    extern void (*gAnimKeysReadRaw)(s32, s32, s32, s16 *, s16 *);
    extern void *gAnimKeysRead;
    extern void *gAnimKeysTrack;
    s32 *flags;

    arg0->current = arg1;
    flags = arg0->data;
    if (*flags & 8) {
        gAnimKeysRead = (void *)AnimKeys_ReadColors;
    } else {
        gAnimKeysRead = (void *)AnimKeys_ReadScaled;
        gAnimKeysReadRaw = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    gAnimKeysTrack = arg0;
    return arg0->current;
}

void Shape_FreeMeshes(void *);

static inline void FreeShapeGroups(Shape *shape) {
    s32 i;
    s32 groupCount;
    MeshGroup *groups;
    s16 k;
    MeshData *meshes;
    s16 meshCount;
    s32 j;
    if (shape->geometry != NULL) {
        for (i = 0; i < shape->bufferCount; i++) {
            groupCount = shape->geometry[i].groupCount;
            groups = shape->geometry[i].groups;
            if (groups != NULL) {
                for (j = 0; j < groupCount; j++) {
                    meshes = groups[j].meshes;
                    meshCount = groups[j].count;
                    if (meshes != NULL) {
                        for (k = 0; k < meshCount; k++) {
                            if (meshes[k].parts != NULL) {
                                Memory_DeleteArray(meshes[k].parts);
                            }
                        }
                        if (meshes != NULL) {
                            Memory_DeleteArray(meshes);
                        }
                    }
                }
                if (groups != NULL) {
                    Memory_DeleteArray(groups);
                }
            }
        }
        if (shape->geometry != NULL) {
            Memory_Free(shape->geometry);
            shape->geometry = 0;
        }
    }
}

intptr_t AnimTrack2C_GetKey(AnimTrack *arg0, s32 arg1) {
    return ((AnimTrackData *)arg0->data)->items + (arg1 * 0x2C);
}

#pragma cplusplus on
extern "C" intptr_t Shape_CopyGroups(void *, intptr_t, s32);
extern "C" void *gShapeVtable[];
extern "C" void *Shape_Create(intptr_t arg0, s32 arg1) {
    ShapeMethods *object;
    GeometryData *result;

    object = (ShapeMethods *)Memory_New(sizeof(Shape));
    if (object != 0) {
        ListNode_Init(object);
        ((Shape *)object)->vtbl = gShapeVtable;
        ((Shape *)object)->geometry = 0;
        ((Shape *)object)->geometrySize = 0;
        ((Shape *)object)->buffer = 0;
        ((Shape *)object)->bufferCount = 0;
        ((Shape *)object)->meshes = 0;
        ((Shape *)object)->meshCount = 0;
        ((Shape *)object)->totalMeshCount = 0;
    }
    if (arg1 > 0) {
        result = (GeometryData *)Shape_CopyGroups(object, arg0, arg1);
        ((Shape *)object)->geometry = result;
        if (result == 0) {
            if (object != 0) {
                if (object != 0) {
                    object->destroy(1);
                }
            }
            return NULL;
        }
    }
    return object;
}

#pragma use_lmw_stmw on
extern "C" void *Shape_Destroy(Shape *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->vtbl = gShapeVtable;
        Shape_FreeMeshes(arg0);
        FreeShapeGroups(arg0);
        arg0->geometry = 0;
        ListNode_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete((void *)arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
void *Shape_CopyBuffers(Shape *, s16, const MeshData *);
s32 Shape_CreateMeshes(void *);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
static inline void ClearShape(Shape *shape) {
    Shape_FreeMeshes(shape);
    FreeShapeGroups(shape);
    shape->geometry = NULL;
}

static inline MeshGroup *CopyGroups(void *self, s32 count, const MeshGroup *source) {
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    MeshGroup *group; const MeshGroup *next; MeshGroup *groups; s32 i;
    groups = Memory_NewArray(count * sizeof(MeshGroup));
    if (groups == NULL) {
        return NULL;
    }
    next = source;
    group = groups;
    for (i = 0; i < count; ++i) {
        memcpy(group, next, sizeof(MeshGroup));
        DCFlushRange(group, sizeof(MeshGroup));
        group->meshes = Shape_CopyBuffers(self, group->count, group->meshes);
        next++;
        group++;
    }
    return groups;
}

static inline u32 PositionCount(Shape *shape, s32 i) {
    ShapeMesh *mesh = &shape->meshes[i + shape->buffer * shape->meshCount];
    return (mesh->normals - mesh->positions) / 12;
}
static inline u32 NormalCount(Shape *shape, s32 i) {
    ShapeMesh *mesh = &shape->meshes[i + shape->buffer * shape->meshCount];
    return (mesh->colors - mesh->normals) / 12;
}

/* copies the groups of a shape into its own memory and writes everything it will draw back to main memory */
intptr_t Shape_CopyGroups(void *self, intptr_t source, s32 bufferCount) {
    extern u8 gMem1Heap[32];
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    Shape *shape = (Shape *)self;
    s32 n; s32 i;
    ShapeMesh *mesh;
    s32 count;
    s32 first;

    Shape_FreeMeshes(self);
    FreeShapeGroups(self);
    shape->geometry = NULL;
    shape->bufferCount = bufferCount;
    shape->geometrySize = sizeof(GeometryData);
    shape->geometry = Heap_Alloc(gMem1Heap, shape->geometrySize * bufferCount, 32);
    if (shape->geometry == NULL) {
        ClearShape(self);
        
        return 0;
    }
    shape->totalMeshCount = 0;
    { s32 i;
    for (i = 0; i < shape->bufferCount; i++) {
        memcpy(&shape->geometry[i], (void *)source, shape->geometrySize);
        DCFlushRange(&shape->geometry[i], shape->geometrySize);
        shape->geometry[i].groups = CopyGroups(self, shape->geometry[i].groupCount, shape->geometry[i].groups);
        if (shape->geometry[i].groups == NULL) {
            ClearShape(self);
            
            return 0;
        }
    }
    }
    if (Shape_CreateMeshes(self) == 0) {
        ClearShape(self);
        
        return 0;
    }
    count = shape->meshCount;
    { u32 k = count * shape->buffer; mesh = &shape->meshes[k]; }
    { 
    for (n = 0; n < count; n++) {
        if (mesh->ownsList) {
            DCFlushRange(mesh->part->list, mesh->part->listSize);
        }
        if (mesh->ownsPositions) {
            DCFlushRange(mesh->part->positions, PositionCount(shape, n) * 12);
        }
        if (mesh->ownsNormals) {
            DCFlushRange(mesh->part->normals, NormalCount(shape, n) * 12);
        }
        if (mesh->ownsTexCoords) {
            DCFlushRange(mesh->part->texCoords, PositionCount(shape, n) * 8);
        }
        mesh++;
    }
    }
    return (intptr_t)shape->geometry;
}
#pragma pop

/* Moves on to the next copy of the mesh data (a shape keeps several to draw one while the next is written). */
s32 Shape_SelectNextBuffer(void *shape) {
    s32 index;
    if (++((Shape *)shape)->buffer < ((Shape *)shape)->bufferCount) {
        index = ((Shape *)shape)->buffer;
    } else {
        index = 0;
    }
    ((Shape *)shape)->buffer = index;
    return index;
}
#pragma push
#pragma use_lmw_stmw on
static inline MeshPart *CopyMeshParts(s16 count, const MeshPart *source) {
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    MeshPart *items;
    s16 i;
    items = Memory_NewArray(count * sizeof(MeshPart));
    if (items == NULL) {
        return NULL;
    }
    for (i = 0; i < count; i++) {
        memcpy(&items[i], &source[i], sizeof(MeshPart));
        DCFlushRange(&items[i], sizeof(MeshPart));
    }
    return items;
}
void *Shape_CopyBuffers(Shape *self, s16 count, const MeshData *source) {
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    s16 i;
    MeshData *meshes;
    meshes = Memory_NewArray(count * sizeof(MeshData));
    if (meshes == NULL) {
        return NULL;
    }
    for (i = 0; i < count; i++) {
        self->totalMeshCount += source[i].partCount;
    }
    for (i = 0; i < count; i++) {
        memcpy(&meshes[i], &source[i], sizeof(MeshData));
        DCFlushRange(&meshes[i], sizeof(MeshData));
        meshes[i].parts = CopyMeshParts(meshes[i].partCount, meshes[i].parts);
    }
    return meshes;
}
#pragma pop

#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 3
static inline BOOL OwnsTexCoords(ShapeMesh *e) { return e->ownsTexCoords; }
s32 Shape_CopyUVs(Shape *set) {
    extern u8 gMem1Heap[32];
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    u32 size;
    void *buffer;
    void *data;
    s32 i;
    MeshPart *info;

    if (set->meshes == NULL) {
        return 0;
    }
    for (i = 0; i < set->totalMeshCount; i++) {
        s32 n = i;        info = set->meshes[n].part; size = (u8 *)info->normals - (u8 *)info->positions; data = info->texCoords;
        size /= 3; size *= 2;
        if (!OwnsTexCoords(&set->meshes[n])) {
            buffer = Heap_Alloc(gMem1Heap, size, 32);
            if (buffer == NULL) {
                return 0;
            }
            memcpy(buffer, data, size);
            DCFlushRange(buffer, size);
            set->meshes[n].ownsTexCoords = 1;
            set->meshes[n].part->texCoords = buffer;
        }
    }
    return 1;
}
#pragma pop
#pragma use_lmw_stmw reset
#pragma push
#pragma function_align 4
/* makes the flat list of everything a shape draws; does nothing if it is already made */
s32 Shape_CreateMeshes(void *self) {
    extern void *memset(void *, int, u32);
    Shape *shape = (Shape *)self;
    s32 i;
    s32 n;
    s32 groupCount;
    MeshGroup *group;
    s32 meshCount;
    MeshData *mesh;
    s32 partCount;
    MeshPart *part;

    if (shape->meshes != NULL) {
        return 0;
    }
    shape->meshes = Memory_NewArray(shape->totalMeshCount * sizeof(ShapeMesh));
    if (shape->meshes == NULL) {
        return 0;
    }
    memset(shape->meshes, 0, shape->totalMeshCount * sizeof(ShapeMesh));
    n = 0;
    shape->meshCount = shape->totalMeshCount / shape->bufferCount;
    for (i = 0; i < shape->bufferCount; i++) {
        groupCount = shape->geometry[i].groupCount;
        group = shape->geometry[i].groups;
        for (; groupCount > 0; groupCount--, group++) {
            mesh = group->meshes;
            meshCount = group->count;
            for (; meshCount > 0; meshCount--, mesh++) {
                partCount = mesh->partCount;
                part = mesh->parts;
                for (; partCount > 0; partCount--) {
                    shape->meshes[n].part = part;
                    shape->meshes[n].list = (uintptr_t)part->list;
                    shape->meshes[n].positions = (uintptr_t)part->positions;
                    shape->meshes[n].normals = (uintptr_t)part->normals;
                    shape->meshes[n].colors = (uintptr_t)part->colors;
                    shape->meshes[n].texCoords = (uintptr_t)part->texCoords;
                    n++;
                    part++;
                }
            }
        }
    }
    return 1;
}
#pragma pop
void Shape_FreeMeshes(void *arg0) {
    Shape *shape = arg0;
    s32 i;

    if (shape->meshes != NULL) {
        for (i = 0; i < shape->totalMeshCount; i++) {
            if (shape->meshes[i].part != NULL) {
                if (shape->meshes[i].ownsList) {
                    if (shape->meshes[i].part->list != NULL) {
                        DeferredFree_Add(shape->meshes[i].part->list);
                        shape->meshes[i].part->list = NULL;
                    }
                    shape->meshes[i].ownsList = 0;
                }
                if (shape->meshes[i].ownsPositions) {
                    if (shape->meshes[i].part->positions != NULL) {
                        DeferredFree_Add(shape->meshes[i].part->positions);
                        shape->meshes[i].part->positions = NULL;
                    }
                    shape->meshes[i].ownsPositions = 0;
                }
                if (shape->meshes[i].ownsNormals) {
                    if (shape->meshes[i].part->normals != NULL) {
                        DeferredFree_Add(shape->meshes[i].part->normals);
                        shape->meshes[i].part->normals = NULL;
                    }
                    shape->meshes[i].ownsNormals = 0;
                }
                if (shape->meshes[i].ownsTexCoords) {
                    if (shape->meshes[i].part->texCoords != NULL) {
                        DeferredFree_Add(shape->meshes[i].part->texCoords);
                        shape->meshes[i].part->texCoords = NULL;
                    }
                    shape->meshes[i].ownsTexCoords = 0;
                }
            }
        }
        if (shape->meshes != NULL) {
            Memory_DeleteArray(shape->meshes);
            shape->meshes = NULL;
        }
    }
}

s32 Shape_GetMeshCount(void *arg0) {
    return ((Shape *)arg0)->meshCount;
}

intptr_t Shape_GetMesh(void *arg0, s32 arg1) {
    return (intptr_t)&((Shape *)arg0)->meshes[arg1];
}

intptr_t Shape_GetUVs(void *arg0, s32 arg1) {
    ShapeMesh *mesh = &((Shape *)arg0)->meshes[arg1 + ((Shape *)arg0)->buffer * ((Shape *)arg0)->meshCount];
    if (mesh->ownsTexCoords) {
        return (intptr_t)mesh->part->texCoords;
    }
    return 0;
}

intptr_t Shape_GetPositions(void *arg0, s32 arg1) {
    return ((Shape *)arg0)->meshes[arg1 + ((Shape *)arg0)->buffer * ((Shape *)arg0)->meshCount].positions;
}

intptr_t Shape_GetNormals(void *arg0, s32 arg1) {
    ShapeMesh *meshes;
    s32 index;
    index = ((Shape *)arg0)->buffer * ((Shape *)arg0)->meshCount;
    meshes = ((Shape *)arg0)->meshes;
    return meshes[arg1 + index].normals;
}

u32 Shape_GetVertexCount(void *arg0, s32 arg1) {
    ShapeMesh *mesh = &((Shape *)arg0)->meshes[arg1 + ((Shape *)arg0)->buffer * ((Shape *)arg0)->meshCount];
    return (u32)(mesh->normals - mesh->positions) / 12;
}
#pragma use_lmw_stmw on
void Shape_FlushMeshes(void *arg0) {
    extern void DCFlushRange(void *, u32);
    Shape *set = (Shape *)arg0;
    ShapeMesh *e;
    s32 count;
    s32 i;

    count = set->meshCount;
    e = &set->meshes[(s32)(count * set->buffer)];

    for (i = 0; i < count; e++, i++) {
        if (e->ownsList) {
            DCFlushRange(e->part->list, e->part->listSize);
        }
        if (e->ownsPositions) {
            ShapeMesh *c = &set->meshes[set->buffer * set->meshCount + i];
            DCFlushRange(e->part->positions, (c->normals - c->positions) / 12 * 12);
        }
        if (e->ownsNormals) {
            ShapeMesh *c = &set->meshes[set->buffer * set->meshCount + i];
            DCFlushRange(e->part->normals, (c->colors - c->normals) / 12 * 12);
        }
        if (e->ownsTexCoords) {
            ShapeMesh *c = &set->meshes[set->buffer * set->meshCount + i];
            DCFlushRange(e->part->texCoords, (c->normals - c->positions) / 12 * 8);
        }
    }
}
#pragma use_lmw_stmw reset

/* Starts the thread that watches the drive status every retrace and reports disc errors. */
intptr_t DiscCheck_Start(void) {
    void OSCancelThread(intptr_t);
    s32 DiscCheck_CreateThread(intptr_t);
    void OSDetachThread(intptr_t);
    extern intptr_t gDiscCheckThread;
    intptr_t temp_r3;

    if (gDiscCheckThread != 0) return gDiscCheckThread;
    temp_r3 = (intptr_t)Memory_New(0x8318);
    if (temp_r3 != 0) gDiscCheckThread = temp_r3;
    if (temp_r3 == 0) return 0;
    if (DiscCheck_CreateThread(temp_r3) == 0) {
        if (gDiscCheckThread != 0) {
            OSDetachThread(gDiscCheckThread);
            OSCancelThread(gDiscCheckThread);
            Memory_Delete((void *)gDiscCheckThread);
            gDiscCheckThread = 0;
        }
        return 0;
    }
    return temp_r3;
}

extern Project *gProject;
extern void *memset(void *, int, u32);
s32 Project_LoadWithRetry(Project *);

static inline Project *GetArchiveManager(void) {
    if (gProject == NULL) {
        Project *mgr = Memory_New(sizeof(Project));
        if (mgr != NULL) {
            mgr->firstSector = 0;
            memset(mgr, 0, 0x38);
            mgr->path = 0;
            mgr->mode = 1;
        }
        gProject = mgr;
    }
    return gProject;
}
/* A picture of the disc error screens, 2 bytes for each pixel. */
typedef struct ErrorImage {
    s32 unk0;
    s32 unk4;
    s32 width;
    s32 height;
    s32 unk10;
    void *pixels;
} ErrorImage;
/* with filler, so that the pixels after it start at a multiple of 32 */
typedef struct PaddedErrorImage { ErrorImage image; u32 pad18[6]; } PaddedErrorImage;

typedef struct ErrorScreen {
    intptr_t frameBuffer;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} ErrorScreen;

static inline s32 SetErrorImages(ErrorImage **table) {
    extern ErrorImage *lbl_802B5780[];
    s32 i;
    s32 max = -1;

    if (table == NULL) {
        return 0;
    }
    for (i = 0; i < 5; i++) {
        if (table[i] != NULL) {
            lbl_802B5780[i] = table[i];
            if (table[i]->width * table[i]->height * 2 > max) {
                max = table[i]->width * table[i]->height * 2;
            }
        }
    }
    return 1;
}

s32 DiscCheck_CreateThread(intptr_t handle) {
    void *thread = (void *)handle;
    void DiscCheck_RunThread(void);
    s32 OSCreateThread(void *, void (*)(void), void *, void *, u32, s32, s32);
    void OSResumeThread(void *);
    extern ErrorImage *lbl_80156A20[];
    extern ErrorScreen lbl_802B5770;
    extern s32 lbl_8031AEC8;
    extern s32 lbl_8031AECC;
    extern u8 lbl_8031AED0;

    lbl_8031AEC8 = 1;
    lbl_802B5770.frameBuffer = (intptr_t)Gfx_GetFrameBuffer(Engine_GetGraphics());
    lbl_802B5770.unk4 = 0;
    lbl_802B5770.unk8 = 0;
    lbl_802B5770.unkC = 0;
    if (!OSCreateThread(thread, DiscCheck_RunThread, NULL, (u8 *)thread + 0x8318, 0x2000, 10, 0)) {
        return 0;
    }
    if (!SetErrorImages(lbl_80156A20)) {
        return 0;
    }
    lbl_8031AECC = 0;
    lbl_8031AED0 = 0;
    OSResumeThread(thread);
    return 1;
}

void DiscCheck_RunThread(void) {
    void Exit_InstallCallbacks(void);
    s32 Exit_IsBlocked(void);
    void Exit_SetEnabled(s32);
    void Exit_Update(void);
    void DiscCheck_ReportStatus(void);
    s32 DVDGetDriveStatus(void);
    void VIWaitForRetrace(void);
    extern s32 gDiscDriveStatus;
    extern s32 gDiscPrevDriveStatus;
    extern s32 lbl_8031AECC;
    extern s32 lbl_8031AEDC;
    extern f32 lbl_8031AED4;
    f32 minimum;
    f32 step;
    f32 reset;
    s32 skip;
    s32 state;
    s32 old;
    f32 value;
    Exit_InstallCallbacks();
    Exit_SetEnabled(1);
    reset = 8.0f;
    step = 1.0f;
    minimum = 0.0f;
loop:
    {
        skip = 0;
        Exit_Update();
        if (Exit_IsBlocked() != 0) skip = 1;
        state = DVDGetDriveStatus();
        if (state == 5) lbl_8031AED4 = reset;
        if (!skip) {
            old = gDiscDriveStatus;
            gDiscPrevDriveStatus = old;
            gDiscDriveStatus = state;
            if (state != old || ((lbl_8031AEDC & 8) && state != 1 && old != 0)) {
                DiscCheck_ReportStatus();
            }
        }
        ++lbl_8031AEDC;
        VIWaitForRetrace();
        ++lbl_8031AECC;
        value = lbl_8031AED4 - step / Engine_GetGraphics()->frameRate;
        lbl_8031AED4 = value;
        if (!(lbl_8031AED4 < minimum)) goto loop;
        lbl_8031AED4 = minimum;
        goto loop;
    }
}
#pragma function_align 4
typedef struct { s32 state; s32 code; } DriveStatusCode; /* DVDGetDriveStatus, and the code for gDiscErrorCallback */
/* Turns a DVDGetDriveStatus change into an error kind, or hands it to the error callback if one is set. */
void DiscCheck_ReportStatus(void) {
    extern s32 gDiscDriveStatus;
    extern s32 gDiscPrevDriveStatus;
    extern void (*gDiscErrorCallback)(s32);
    extern u8 gDiscErrorActive;
    extern s32 gDiscErrorKind;
    extern DriveStatusCode gDriveStatusCodes[];
    u32 state = gDiscDriveStatus;
    u32 force = 0;
    s32 result = -1;

    if (state <= 1 && (u32)gDiscPrevDriveStatus <= 1) {
        return;
    }
    if (state <= 1) {
        force = 1;
    }
    if (gDiscErrorCallback != 0) {
        s32 code = 11;
        s32 i;
        if (force == 1) code = 10; else { for (i = 0; gDriveStatusCodes[i].code != 11; i++) { if ((s32)state == gDriveStatusCodes[i].state) { code = gDriveStatusCodes[i].code; break; } } }
        gDiscErrorCallback(code);
        return;
    }
    switch ((s32)state) {
    case -1: result = 4; break;
    case 1: if ((u32)gDiscPrevDriveStatus > 1) force = 1; break;
    case 4: result = 1; break;
    case 6: result = 2; break;
    case 11: result = 3; break;
    case 0: if ((u32)gDiscPrevDriveStatus > 1) force = 1; break;
    }
    if (force == 1) {
        gDiscErrorActive = 0;
        gDiscErrorKind = result;
        return;
    }
    gDiscErrorActive = 1;
    gDiscErrorKind = result;
    if (result == 4) {
        for (;;) {
        }
    }
}
#pragma function_align reset

ProjectEntry *Project_GetEntry(u32 index) {
    Project *mgr = GetArchiveManager();
    if (mgr->entries == NULL) {
        return 0;
    }
    if (mgr->entryCount <= index) {
        return 0;
    }
    return mgr->entries[index];
}
#pragma use_lmw_stmw on
#pragma function_align 4

/* Sector of the copy of file id that is closest to sector t (a file can be on the disc more than once). */
u32 Project_FindSector(u32 id, u32 t) {
    extern Project *gProject;
    s32 abs(s32);
    s32 i, j;
    Project *o;
    u32 base;
    u32 hi = 0x7FFFFFFF;
    u32 lo = 0;

    if (gProject == 0) {
        o = (Project *)Memory_New(sizeof(Project));
        if (o != 0) {
            o->firstSector = 0;
            memset(o, 0, 0x38);
            o->path = 0;
            o->mode = 1;
        }
        gProject = o;
    }
    o = (Project *)gProject;
    for (i = 0; i < (s32)o->placeListCount; i++) {
        ProjectPlaces *list = o->places[i];
        for (j = 0; j < list->count; j++) {
            if (id == list->places[j].id) {
                u32 pos = list->places[j].sector;
                if (lo < t && t > pos) lo = pos;
                if (hi > t && t < pos) hi = pos;
            }
        }
    }
    base = o->firstSector;
    base += o->headerSize >> 11;
    if (hi == 0x7FFFFFFF && lo == 0) return base;
    if (hi == 0x7FFFFFFF) return base + lo;
    if (lo == 0) return base + hi;
    if (abs(t - hi) > abs(t - lo)) return base + lo;
    return base + hi;
}
#pragma use_lmw_stmw reset

s32 Project_IsValidId(s32 index);
s32 Project_GetSectorCount(u32 index) {
    Project *mgr;
    ProjectEntry *ret;
    if (Project_IsValidId(index) == 0) {
        return 0;
    }
    mgr = GetArchiveManager();
    if (mgr->entries == NULL) {
        ret = NULL;
    } else if (mgr->entryCount <= index) {
        ret = NULL;
    } else {
        ret = mgr->entries[index];
    }
    return ret->sectors;
}

s32 Project_IsValidId(s32 index) {
    u32 last;
    if (gProject == NULL) {
        return 0;
    }
    last = index - 1;
    if (index == 0) {
        return 0;
    }
    if (index > 0) {
        if (gProject->entryCount > last) {
            if (Project_GetEntry(index) != 0) {
                return 1;
            }
        }
        return 0;
    }
    if (gProject->placeListCount > last) {
        if (GetArchiveManager()->places[-index] != 0) {
            return 1;
        }
    }
    return 0;
}

/* True when files are read from inside the project file (Project_GetPath) at Project_FindSector instead of by their own path. */
s32 Project_IsPacked(void) {
    extern Project *gProject;
    extern s32 gProjectLoadMode;
    if ((s32) gProjectLoadMode == 0) {
        return 0;
    }
    return gProject->headerSize != 0;
}

char *Project_GetPath(void) {
    extern s32 gProjectLoadMode;
    if (gProjectLoadMode == 0) {
        return 0;
    }
    GetArchiveManager();
    return GetArchiveManager()->path;
}

/* Loads the file table (/PROJECT.BIN); retries until it is read. */
s32 Project_Load(s32 mode, char *path) {
    Project *mgr = GetArchiveManager();
    if (mgr == NULL) {
        return 0;
    }
    mgr->mode = mode;
    mgr->path = path;
    return Project_LoadWithRetry(mgr);
}

s32 Project_LoadWithRetry(Project *project) {
    extern s32 gProjectLoadMode;
    void Thread_Yield(void);
    s32 Project_ReadFile(Project *, char *);
    s32 loading = 1;
    while (loading) {
        switch (project->mode) {
        default:
            return 0;
        case 1:
            if (Project_ReadFile(project, project->path) != 0) {
                gProjectLoadMode = 1;
                loading = 0;
            }
            break;
        case 2:
            if (Project_ReadFile(project, project->path) != 0) {
                gProjectLoadMode = 2;
                loading = 0;
            }
            break;
        }
        Thread_Yield();
    }
    return 1;
}

extern void *gProjectData;
extern u32 gProjectDataSize;
extern u8 gMem1Heap[32];
extern void DCFlushRange(void *, u32);
extern void Thread_Yield(void);
extern s32 Project_Relocate(Project *, void *);
extern s32 DVDOpen(intptr_t, void *);
extern void DVDClose(void *);
extern s32 DVDReadAsyncPrio(void *, void *, u32, s32, void *, s32);
extern s32 DVDGetCommandBlockStatus(void *);
extern void VIWaitForRetrace(void);
/* Reads the 0x800 byte header, then the tables after it into a buffer at the end of the MEM1 heap. */
s32 Project_ReadFile(Project *project, char *path) {
    u8 sp8[0x3C];
    s32 status;
    s32 running;
    s32 state;
    void *buffer;
    void *allocated;
    void *allocationResult;
    s32 result;
    u32 size;
    if (DVDOpen((intptr_t)path, sp8) == 0) {
        return 0;
    }
    buffer = Memory_NewArray(0x800);
    if ((intptr_t)buffer == 0) {
        DVDClose(sp8);
        return 0;
    }
    memset(buffer, 0, 0x800);
    DCFlushRange(buffer, 0x800);
    state = 0;
    running = 1;
    while (running) {
        switch (state) {
        case 0:
            DVDReadAsyncPrio(sp8, buffer, 0x800, 0, 0, 2);
            state = 1;
            break;
        case 1:
            status = DVDGetCommandBlockStatus(sp8);
            switch (status) {
            default:
                Thread_Yield();
                VIWaitForRetrace();
                break;
            case 0:
                running = 0;
                break;
            case 10:
                state = 0;
                break;
            }
            break;
        }
    }
    project->version = ((Project *)buffer)->version;
    project->entries = ((Project *)buffer)->entries;
    project->entryTableSectors = ((Project *)buffer)->entryTableSectors;
    project->entryCount = ((Project *)buffer)->entryCount;
    project->entrySectors = ((Project *)buffer)->entrySectors;
    project->entryData = ((Project *)buffer)->entryData;
    project->places = ((Project *)buffer)->places;
    project->placeTableSectors = ((Project *)buffer)->placeTableSectors;
    project->placeListCount = ((Project *)buffer)->placeListCount;
    project->placeSectors = ((Project *)buffer)->placeSectors;
    project->placeData = ((Project *)buffer)->placeData;
    project->names = ((Project *)buffer)->names;
    project->nameSectors = ((Project *)buffer)->nameSectors;
    project->headerSize = ((Project *)buffer)->headerSize;
    if ((intptr_t)buffer != 0) {
        Memory_DeleteArray(buffer);
    }
    size = project->entryTableSectors;
    size += project->entrySectors;
    size += project->placeTableSectors;
    size += project->placeSectors;
    size += project->nameSectors;
    size = ((size << 11) + 31) & ~31;
    if (gProjectDataSize < size) {
        if ((intptr_t)gProjectData != 0) {
            Memory_Free(gProjectData);
            gProjectData = NULL;
        }
        gProjectDataSize = 0;
    }
    if ((intptr_t)(allocated = gProjectData) == 0) {
        allocated = Heap_AllocFromTail(gMem1Heap, size, 32);
        gProjectData = allocated;
        if ((intptr_t)allocated == 0) {
            allocationResult = NULL;
        } else {
            gProjectDataSize = size;
            goto allocation_ready;
        }
    } else {
allocation_ready:
        allocationResult = allocated;
    }
    if ((intptr_t)allocationResult == 0) {
        DVDClose(sp8);
        return 0;
    }
    memset(allocated, 0, size);
    DCFlushRange(gProjectData, size);
    state = 0;
    running = 1;
    while (running) {
        switch (state) {
        case 0:
            DVDReadAsyncPrio(sp8, gProjectData, size, 0x800, 0, 2);
            state = 1;
            break;
        case 1:
            status = DVDGetCommandBlockStatus(sp8);
            switch (status) {
            default:
                Thread_Yield();
                VIWaitForRetrace();
                break;
            case 0:
                running = 0;
                break;
            case 10:
                state = 0;
                break;
            }
            break;
        }
    }
    DVDClose(sp8);
    switch (project->version) {
    case 1:
        result = Project_Relocate(project, gProjectData);
        break;
    case 2:
        result = Project_Relocate(project, gProjectData);
        break;
    default:
        result = Project_Relocate(project, gProjectData);
        break;
    }
    if (result == 0) {
        if ((intptr_t)gProjectData != 0) {
            Memory_Free(gProjectData);
            gProjectData = NULL;
        }
        gProjectDataSize = 0;
        return 0;
    }
    return 1;
}
/* Turns the offsets of the loaded tables into pointers. */
s32 Project_Relocate(Project *p, void *data) {
    intptr_t d = (intptr_t)data;
    u32 i;
    u32 *out;

    if (!p->entries) return 0;
    if (!p->places) return 0;
    if (!p->places) return 0;
    if (!p->entryCount) return 0;
    if (!p->entrySectors) return 0;
    if (!p->entryData) return 0;
    p->entries = (ProjectEntry **)((u8 *)p->entries + d - 0x800);
    p->entryData = (u8 *)(d + (uintptr_t)p->entryData - 0x800);
    p->places = (ProjectPlaces **)(d + (uintptr_t)p->places - 0x800);
    p->placeData = (u8 *)(d + (uintptr_t)p->placeData - 0x800);
    if (p->names) {
        p->names = p->names + d - 0x800;
    }
    out = (u32 *)p->entries;
    for (i = 1; i <= p->entryCount; i++) {
        *out++ = (uintptr_t)p->entryData + (u32)p->entries[i];
    }
    out = (u32 *)p->places;
    for (i = 1; i <= p->placeListCount; i++) {
        *out++ = (uintptr_t)p->placeData + (uintptr_t)p->places[i];
    }
    for (i = 1; i < p->entryCount; i++) {
        p->entries[i]->path = (char *)((uintptr_t)p->names + (uintptr_t)p->entries[i]->path);
    }
    return 1;
}

intptr_t Display_Init(Display *arg0) {
    extern void *gDisplayVtable[];
    extern intptr_t gDisplay;
    arg0->vtbl = gDisplayVtable;
    Node_Init(&arg0->node);
    gDisplay = (intptr_t)arg0;
    return (intptr_t)arg0;
}

intptr_t Display_Destroy(Display *arg0, s32 arg1) {
    extern intptr_t gDisplay;
    if (arg0 != 0) {
        gDisplay = 0;
        Node_Destroy(&arg0->node, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return (intptr_t)arg0;
}

void Display_Update(intptr_t arg0) {
    M2C_UNK DeferredFree_Flush();
    s32 Display_DrawFrame();
    if (Display_DrawFrame() != 0) {
        DeferredFree_Flush();
    }
}

intptr_t Display_GetNode(void) {
    extern intptr_t gDisplay;
    return (intptr_t)&((Display *)gDisplay)->node;
}

s32 Display_DrawFrame(char *arg0);






extern u8 lbl_80156A40[31664];
extern PaddedErrorImage lbl_8015E5F0;
extern u8 lbl_8015E620[14608];
extern PaddedErrorImage lbl_80161F30;
extern u8 lbl_80161F60[20368];
extern ErrorImage lbl_80166EF0;
void *gShapeVtable[4] = { 0, 0, (void *)Shape_Destroy, 0 };
DriveStatusCode gDriveStatusCodes[11] = {
    { -1, 1 },
    { 0, 0 },
    { 1, 2 },
    { 2, 3 },
    { 4, 4 },
    { 5, 5 },
    { 6, 6 },
    { 7, 7 },
    { 9, 8 },
    { 11, 9 },
    { 0, 11 }
};
ErrorImage * lbl_80156A20[8] = {
    (ErrorImage *)&lbl_80161F30, (ErrorImage *)&lbl_80161F30, (ErrorImage *)&lbl_80161F30,
    (ErrorImage *)&lbl_80166EF0, (ErrorImage *)&lbl_8015E5F0, 0, 0, 0
};
u8 lbl_80156A40[31664] = {
#include "assets/lbl_80156A40.inc"
};
PaddedErrorImage lbl_8015E5F0 = { { 160, 174, 320, 100, 1, lbl_80156A40 } };
u8 lbl_8015E620[14608] = {
#include "assets/lbl_8015E620.inc"
};
PaddedErrorImage lbl_80161F30 = { { 160, 174, 320, 100, 1, lbl_8015E620 } };
u8 lbl_80161F60[20368] = {
#include "assets/lbl_80161F60.inc"
};
ErrorImage lbl_80166EF0 = { 160, 174, 320, 100, 1, lbl_80161F60 };
void *gDisplayVtable[6] = { 0, 0, (void *)Display_Destroy, 0, 0, 0 };
ErrorImage * lbl_802B5780[6];
ErrorScreen lbl_802B5770;
s32 gDiscErrorKind = -1;

intptr_t gDisplay;
s32 gProjectLoadMode;
u32 gProjectDataSize;
void * gProjectData;
Project *gProject;
s32 lbl_8031AEDC;
u8 gDiscErrorActive;
f32 lbl_8031AED4;
u8 lbl_8031AED0;
s32 lbl_8031AECC;
s32 lbl_8031AEC8;
void (*gDiscErrorCallback)(s32);
s32 gDiscPrevDriveStatus;
s32 gDiscDriveStatus;
intptr_t gDiscCheckThread;
