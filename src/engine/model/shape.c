/* Functions from 0x80055620 to 0x8005B210, found by decomp-toolkit. */
#include "common.h"


#pragma cplusplus on
struct Unk8005833C {
    u8 unk0[0xC];
    virtual void vf8(s32);
};


#pragma cplusplus reset

typedef struct Unk800592CCEntry {
    u8 unk0[8];
    s32 unk8;
    s32 unkC;
    u8 unk10[12];
} Unk800592CCEntry;

extern void *Heap_Alloc(void *, s32, s32);
extern void Node_Destroy(s32, s32);


/* A display list and the entries that point at them. */
typedef struct DispListInfo {
    u8 unk0[0xC];
    u8 *start;
    u8 *end;
    u8 unk14[4];
    void *data;
} DispListInfo;

typedef struct DispListEntry {
    DispListInfo *info;
    u8 unk4[0x14];
    u8 flags;
    u8 unk19[3];
} DispListEntry;

typedef struct DispListSet {
    u8 unk0[0x20];
    DispListEntry *entries;
    u8 unk24[4];
    s32 count;
} DispListSet;


#pragma push
#pragma cplusplus on
#pragma opt_optimizecontrolflow off

/* the camera of the renderer (object at least 0x2BC long) */
typedef struct Vec4_80055928 {
    f32 x, y, z, w;
} Vec4_80055928;

struct Camera_80055928;
typedef void (Camera_80055928::*Method_80055928)();

struct Mtx34_80055928 {
    f32 m[3][4];
};

struct Camera_80055928 {
    void *vtable;
    u8 unk4[8];
    u32 classId;
    u8 unk10[0x30];
    Vec4_80055928 eye;
    Vec4_80055928 rotation;
    Vec4_80055928 target;
    Vec4_80055928 up;
    s32 mode : 4;
    u8 autoAspect : 1;
    u8 unk80_5 : 1;
    u8 changed : 1;
    u8 unk80_7 : 1;
    Method_80055928 update;
    void (*callback)(void);
    f32 view[4][4];
    f32 viewInverse[4][4];
    f32 matrix114[4][4];
    Mtx34_80055928 matrix154;
    f32 matrix184[3][4];
    Vec4_80055928 viewport;
    f32 distance;
    f32 unk1C8;
    f32 unk1CC;
    f32 unk1D0;
    f32 unk1D4;
    f32 fov;
    f32 nearPlane;
    f32 farPlane;
    u8 unk1E4[0xC];
    Vec4_80055928 unk1F0;
    f32 unk200;
    f32 matrix204[3][4];
    f32 unk234;
    u8 unk238[8];
    Vec4_80055928 unk240;
    f32 width;
    f32 height;
    f32 unk258;
    f32 unk25C;
    f32 unk260;
    f32 unk264;
    f32 unk268;
    f32 unk26C;
    Mtx34_80055928 matrixInverse;
    u8 unk2A0[0x18];
    u8 unk2B8;
};

extern "C" {
extern u8 *gGraphics;
}

static inline s32 Full_80055928(const u8 *r) { s32 full = 1; if (*(s32 *)(r + 0x1E40) != 1 && *(s32 *)(r + 0x1E2C) != 2) full = 0; return full; }
#define IsFullHeight_80055928() Full_80055928(gGraphics)

/* recomputes the matrices of a camera that changed: view, its inverse and projection */

#pragma cplusplus off
#pragma pop


#pragma fp_contract off

#pragma fp_contract reset

#pragma fp_contract off

#pragma fp_contract reset

#pragma push
#pragma cplusplus on


extern "C" {
extern u8 *gGraphics;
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


extern void AnimKeys_ReadColors(s32, s32, s32, u8 *, u8 *);
extern void AnimKeys_ReadScaled(s32, s32, s32, f32 *, f32 *, f32);

#pragma push
#pragma inline_depth(1)
#pragma use_lmw_stmw on
/* matrices of a bone and its children: world matrix times the rest matrix (bones marked as fixed keep the parent's) */

#pragma pop


void Skin_SetSkeleton(void *__restrict arg0, s32 *__restrict arg1) {
    M2C_FIELD(arg0, s32 **, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg1[0] & 0x10;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1[6];
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1[7];
}

s32 fn_8005810C(void *arg0, u8 *arg1) {
    extern void (*lbl_8031AEA0)(s32, s32, s32, s16 *, s16 *);
    extern void *lbl_8031AEA4;
    extern void *lbl_8031AEA8;
    void AnimKeys_ReadPacked(s32, s32, s32, s16 *, s16 *);
    void AnimKeys_ReadShorts(s32, s32, s32, s16 *, s16 *);
    register s32 *flags;

    M2C_FIELD(arg0, s16 *, 0x44) = M2C_FIELD(arg1, s16 *, 0x14);
    flags = M2C_FIELD(arg0, s32 **, 8);
    M2C_FIELD(arg0, u8 *, 0x46) = arg1[0x16];
    M2C_FIELD(arg0, u8 *, 0x47) = arg1[0x17];
    M2C_FIELD(arg0, s32 *, (unsigned)0x18) = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x24) = M2C_FIELD(arg1, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0x28) = M2C_FIELD(arg1, f32 *, (u32)0x10);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32)((u8 *)arg0 + 0x18);
    if (*flags & 8) {
        lbl_8031AEA4 = (void *)AnimKeys_ReadColors;
    } else {
        lbl_8031AEA4 = (void *)AnimKeys_ReadScaled;
        lbl_8031AEA0 = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    lbl_8031AEA8 = arg0;
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 fn_800581AC(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + (arg1 * 0x18);
}

void AnimKeys_ReadPacked(s32, s32, s32, s16 *, s16 *);
void AnimKeys_ReadShorts(s32, s32, s32, s16 *, s16 *);
s32 fn_800581C0(void *arg0, s32 arg1) {
    extern void (*lbl_8031AEA0)(s32, s32, s32, s16 *, s16 *);
    extern void *lbl_8031AEA4;
    extern void *lbl_8031AEA8;
    s32 *flags;

    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    flags = M2C_FIELD(arg0, s32 **, 8);
    if (*flags & 8) {
        lbl_8031AEA4 = (void *)AnimKeys_ReadColors;
    } else {
        lbl_8031AEA4 = (void *)AnimKeys_ReadScaled;
        lbl_8031AEA0 = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    lbl_8031AEA8 = arg0;
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 fn_8005821C(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + (arg1 * 0x30);
}

s32 fn_80058230(void *arg0, s32 *arg1) {
    extern void (*lbl_8031AEA0)(s32, s32, s32, s16 *, s16 *);
    extern void *lbl_8031AEA4;
    extern void *lbl_8031AEA8;
    s32 *flags;

    M2C_FIELD(arg0, s32 *, (unsigned)0x18) = arg1[0];
    flags = M2C_FIELD(arg0, s32 **, 8);
    M2C_FIELD(arg0, f32 *, 0x1C) = ((f32 *)arg1)[1];
    M2C_FIELD(arg0, f32 *, 0x20) = ((f32 *)arg1)[2];
    M2C_FIELD(arg0, f32 *, 0x24) = ((f32 *)arg1)[3];
    M2C_FIELD(arg0, f32 *, 0x28) = ((f32 *)arg1)[4];
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32)((u8 *)arg0 + 0x18);
    if (*flags & 8) {
        lbl_8031AEA4 = (void *)AnimKeys_ReadColors;
    } else {
        lbl_8031AEA4 = (void *)AnimKeys_ReadScaled;
        lbl_8031AEA0 = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    lbl_8031AEA8 = arg0;
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

s32 fn_800582B8(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + (arg1 * 0x14);
}

s32 fn_800582CC(void *arg0, s32 arg1) {
    extern void (*lbl_8031AEA0)(s32, s32, s32, s16 *, s16 *);
    extern void *lbl_8031AEA4;
    extern void *lbl_8031AEA8;
    s32 *flags;

    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    flags = M2C_FIELD(arg0, s32 **, 8);
    if (*flags & 8) {
        lbl_8031AEA4 = (void *)AnimKeys_ReadColors;
    } else {
        lbl_8031AEA4 = (void *)AnimKeys_ReadScaled;
        lbl_8031AEA0 = (*flags & 4) ? AnimKeys_ReadShorts : AnimKeys_ReadPacked;
    }
    lbl_8031AEA8 = arg0;
    return M2C_FIELD(arg0, s32 *, 0x4C);
}

/* What a shape object (Shape_Create) owns: groups of parts, each part with its own list of buffers. */
typedef struct ShapeBuffer { s16 unk0; s16 count; void *data; } ShapeBuffer;
typedef struct ShapePart { s16 bufferCount; ShapeBuffer *buffers; s32 unk8; } ShapePart;
typedef struct ShapeGroup { s32 partCount; ShapePart *parts; u8 unk8[0x1C]; } ShapeGroup;
typedef struct ShapeObject {
    u8 unk0[0xC];
    void *vtable;
    ShapeGroup *groups;
    s32 unk14;
    s32 unk18;
    s32 groupCount;
    void *unk20;
    s32 unk24;
    s32 unk28;
} ShapeObject;
extern void Memory_DeleteArray(void *);
extern void Memory_Free(void *);
void Shape_FreeMeshes(void *);
void *ListNode_Destroy(void *, s32);

static inline void FreeShapeGroups(ShapeObject *shape) {
    s32 i;
    s32 partCount;
    ShapePart *parts;
    s16 k;
    ShapeBuffer *buffers;
    s16 bufferCount;
    s32 j;
    if (shape->groups != NULL) {
        for (i = 0; i < shape->groupCount; i++) {
            partCount = shape->groups[i].partCount;
            parts = shape->groups[i].parts;
            if (parts != NULL) {
                for (j = 0; j < partCount; j++) {
                    buffers = parts[j].buffers;
                    bufferCount = parts[j].bufferCount;
                    if (buffers != NULL) {
                        for (k = 0; k < bufferCount; k++) {
                            if (buffers[k].data != NULL) {
                                Memory_DeleteArray(buffers[k].data);
                            }
                        }
                        if (buffers != NULL) {
                            Memory_DeleteArray(buffers);
                        }
                    }
                }
                if (parts != NULL) {
                    Memory_DeleteArray(parts);
                }
            }
        }
        if (shape->groups != NULL) {
            Memory_Free(shape->groups);
            shape->groups = 0;
        }
    }
}

s32 fn_80058328(void *arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0xC) + (arg1 * 0x2C);
}

#pragma cplusplus on
extern "C" s32 Shape_CopyGroups(void *, s32, s32);
extern "C" void *Memory_New(s32);
extern "C" void ListNode_Init(void *);
extern "C" void *lbl_801569B8[];
extern "C" void *Shape_Create(s32 arg0, s32 arg1) {
    Unk8005833C *object;
    s32 result;

    object = (Unk8005833C *)Memory_New(0x2C);
    if (object != 0) {
        ListNode_Init(object);
        M2C_FIELD(object, void **, 0xC) = ((u8 *)lbl_801569B8);
        M2C_FIELD(object, s32 *, 0x10) = 0;
        M2C_FIELD(object, s32 *, 0x14) = 0;
        M2C_FIELD(object, s32 *, 0x18) = 0;
        M2C_FIELD(object, s32 *, 0x1C) = 0;
        M2C_FIELD(object, s32 *, 0x20) = 0;
        M2C_FIELD(object, s32 *, 0x24) = 0;
        M2C_FIELD(object, s32 *, 0x28) = 0;
    }
    if (arg1 > 0) {
        result = Shape_CopyGroups(object, arg0, arg1);
        M2C_FIELD(object, s32 *, 0x10) = result;
        if (result == 0) {
            if (object != 0) {
                if (object != 0) {
                    object->vf8(1);
                }
            }
            return NULL;
        }
    }
    return object;
}

extern "C" void Memory_Delete(s32);
#pragma use_lmw_stmw on
extern "C" void *Shape_Destroy(ShapeObject *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->vtable = ((u8 *)lbl_801569B8);
        Shape_FreeMeshes(arg0);
        FreeShapeGroups(arg0);
        arg0->groups = 0;
        ListNode_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete((s32)arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset
/* one entry of the flat list made by Shape_CreateMeshes */
typedef struct DrawFlags_80058554 {
    u8 list : 1;
    u8 positions : 1;
    u8 normals : 1;
    u8 unk3 : 1;
    u8 uvs : 1;
    u8 unk5 : 3;
} DrawFlags_80058554;

typedef struct DrawItem_80058554 {
    s32 unk0;
    u32 listSize;
    void *list;
    void *positions;
    void *normals;
    void *unk14;
    void *uvs;
} DrawItem_80058554;

typedef struct DrawEntry_80058554 {
    DrawItem_80058554 *item;
    u32 values[5];
    DrawFlags_80058554 flags;
    u8 unk19[3];
} DrawEntry_80058554;

typedef struct Shape_80058554 {
    u8 unk0[0x10];
    ShapeGroup *groups;
    s32 groupSize;
    s32 current;
    s32 groupCount;
    DrawEntry_80058554 *entries;
    s32 entriesPerGroup;
    s32 entryCount;
} Shape_80058554;

void *Shape_CopyBuffers(ShapeObject *, s16, const ShapeBuffer *);
s32 Shape_CreateMeshes(void *);
void *Heap_Alloc(void *, s32, s32);

#pragma push
#pragma use_lmw_stmw on
#pragma opt_dead_assignments off
static inline void Clear_80058554(ShapeObject *shape) {
    Shape_FreeMeshes(shape);
    FreeShapeGroups(shape);
    shape->groups = NULL;
}

static inline ShapePart *CopyParts_80058554(void *self, s32 count, const ShapePart *source) {
    void *Memory_NewArray(s32);
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    ShapePart *part; const ShapePart *next; ShapePart *parts; s32 i;
    parts = Memory_NewArray(count * sizeof(ShapePart));
    if (parts == NULL) {
        return NULL;
    }
    next = source;
    part = parts;
    for (i = 0; i < count; ++i) {
        memcpy(part, next, sizeof(ShapePart));
        DCFlushRange(part, sizeof(ShapePart));
        part->buffers = Shape_CopyBuffers(self, part->bufferCount, part->buffers);
        next++;
        part++;
    }
    return parts;
}

static inline u32 PositionCount_80058554(Shape_80058554 *shape, s32 i) {
    DrawEntry_80058554 *entry = &shape->entries[i + shape->current * shape->entriesPerGroup];
    return (entry->values[2] - entry->values[1]) / 12;
}
static inline u32 NormalCount_80058554(Shape_80058554 *shape, s32 i) {
    DrawEntry_80058554 *entry = &shape->entries[i + shape->current * shape->entriesPerGroup];
    return (entry->values[3] - entry->values[2]) / 12;
}

/* copies the groups of a shape into its own memory and writes everything it will draw back to main memory */
s32 Shape_CopyGroups(void *self, s32 source, s32 groupCount) {
    extern u8 gMem1Heap[32];
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    Shape_80058554 *shape = (Shape_80058554 *)self;
    s32 n; s32 i;
    DrawEntry_80058554 *entry;
    s32 count;
    s32 first;

    Shape_FreeMeshes(self);
    FreeShapeGroups(self);
    shape->groups = NULL;
    shape->groupCount = groupCount;
    shape->groupSize = sizeof(ShapeGroup);
    shape->groups = Heap_Alloc(gMem1Heap, shape->groupSize * groupCount, 32);
    if (shape->groups == NULL) {
        Clear_80058554(self);
        
        return 0;
    }
    shape->entryCount = 0;
    { s32 i;
    for (i = 0; i < shape->groupCount; i++) {
        memcpy(&shape->groups[i], (void *)source, shape->groupSize);
        DCFlushRange(&shape->groups[i], shape->groupSize);
        shape->groups[i].parts = CopyParts_80058554(self, shape->groups[i].partCount, shape->groups[i].parts);
        if (shape->groups[i].parts == NULL) {
            Clear_80058554(self);
            
            return 0;
        }
    }
    }
    if (Shape_CreateMeshes(self) == 0) {
        Clear_80058554(self);
        
        return 0;
    }
    count = shape->entriesPerGroup;
    { u32 k = count * shape->current; entry = &shape->entries[k]; }
    { 
    for (n = 0; n < count; n++) {
        if (entry->flags.list) {
            DCFlushRange(entry->item->list, entry->item->listSize);
        }
        if (entry->flags.positions) {
            DCFlushRange(entry->item->positions, PositionCount_80058554(shape, n) * 12);
        }
        if (entry->flags.normals) {
            DCFlushRange(entry->item->normals, NormalCount_80058554(shape, n) * 12);
        }
        if (entry->flags.uvs) {
            DCFlushRange(entry->item->uvs, PositionCount_80058554(shape, n) * 8);
        }
        entry++;
    }
    }
    return (s32)shape->groups;
}
#pragma pop

/* Moves on to the next copy of the mesh data (a shape keeps several to draw one while the next is written). */
s32 Shape_SelectNextBuffer(void *shape) {
    s32 index;
    if (++M2C_FIELD(shape, s32 *, 0x18) < M2C_FIELD(shape, s32 *, 0x1C)) {
        index = M2C_FIELD(shape, s32 *, 0x18);
    } else {
        index = 0;
    }
    M2C_FIELD(shape, s32 *, 0x18) = index;
    return index;
}
#pragma push
#pragma use_lmw_stmw on
typedef struct Item_80058BC4 {
    u8 data[0x1C];
} Item_80058BC4;
static inline Item_80058BC4 *copy80058BC4(s16 count, const Item_80058BC4 *source) {
    void *Memory_NewArray(s32);
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    Item_80058BC4 *items;
    s16 i;
    items = Memory_NewArray(count * sizeof(Item_80058BC4));
    if (items == NULL) {
        return NULL;
    }
    for (i = 0; i < count; i++) {
        memcpy(&items[i], &source[i], sizeof(Item_80058BC4));
        DCFlushRange(&items[i], sizeof(Item_80058BC4));
    }
    return items;
}
void *Shape_CopyBuffers(ShapeObject *self, s16 count, const ShapeBuffer *source) {
    void *Memory_NewArray(s32);
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    s16 i;
    ShapeBuffer *buffers;
    buffers = Memory_NewArray(count * sizeof(ShapeBuffer));
    if (buffers == NULL) {
        return NULL;
    }
    for (i = 0; i < count; i++) {
        self->unk28 += source[i].count;
    }
    for (i = 0; i < count; i++) {
        memcpy(&buffers[i], &source[i], sizeof(ShapeBuffer));
        DCFlushRange(&buffers[i], sizeof(ShapeBuffer));
        buffers[i].data = copy80058BC4(buffers[i].count, buffers[i].data);
    }
    return buffers;
}
#pragma pop


#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 3
static inline BOOL Copied_80058D94(DispListEntry *e) { return (e->flags >> 3) & 1; }
s32 Shape_CopyUVs(DispListSet *set) {
    extern u8 gMem1Heap[32];
    extern void DCFlushRange(void *, u32);
    extern void *memcpy(void *, const void *, u32);
    u32 size;
    void *buffer;
    void *data;
    s32 i;
    DispListInfo *info;

    if (set->entries == NULL) {
        return 0;
    }
    for (i = 0; i < set->count; i++) {
        s32 n = i;        info = set->entries[n].info; size = info->end - info->start; data = info->data;
        size /= 3; size *= 2;
        if (!Copied_80058D94(&set->entries[n])) {
            buffer = Heap_Alloc(gMem1Heap, size, 32);
            if (buffer == NULL) {
                return 0;
            }
            memcpy(buffer, data, size);
            DCFlushRange(buffer, size);
            set->entries[n].flags |= 8;
            set->entries[n].info->data = buffer;
        }
    }
    return 1;
}
#pragma pop
#pragma use_lmw_stmw reset
/* an entry of the flat list: the display list it came from and a copy of its five words */
typedef struct DrawEntry_80058E8C {
    void *source;
    s32 values[5];
    s32 unk18;
} DrawEntry_80058E8C;

typedef struct DrawItem_80058E8C {
    s32 unk0;
    s32 unk4;
    s32 values[5];
} DrawItem_80058E8C;

typedef struct ItemList_80058E8C {
    s16 unk0;
    s16 count;
    DrawItem_80058E8C *items;
} ItemList_80058E8C;

typedef struct Part_80058E8C {
    s16 listCount;
    ItemList_80058E8C *lists;
    s32 unk8;
} Part_80058E8C;

typedef struct Group_80058E8C {
    s32 partCount;
    Part_80058E8C *parts;
    u8 unk8[0x1C];
} Group_80058E8C;

typedef struct Shape_80058E8C {
    u8 unk0[0x10];
    Group_80058E8C *groups;
    s32 unk14;
    s32 unk18;
    s32 groupCount;
    DrawEntry_80058E8C *entries;
    s32 entriesPerGroup;
    s32 entryCount;
} Shape_80058E8C;

#pragma push
#pragma function_align 4
/* makes the flat list of everything a shape draws; does nothing if it is already made */
s32 Shape_CreateMeshes(void *self) {
    void *Memory_NewArray(s32);
    extern void *memset(void *, int, u32);
    Shape_80058E8C *shape = (Shape_80058E8C *)self;
    s32 i;
    s32 n;
    s32 partCount;
    Part_80058E8C *part;
    s32 listCount;
    ItemList_80058E8C *list;
    s32 itemCount;
    DrawItem_80058E8C *item;

    if (shape->entries != NULL) {
        return 0;
    }
    shape->entries = Memory_NewArray(shape->entryCount * sizeof(DrawEntry_80058E8C));
    if (shape->entries == NULL) {
        return 0;
    }
    memset(shape->entries, 0, shape->entryCount * sizeof(DrawEntry_80058E8C));
    n = 0;
    shape->entriesPerGroup = shape->entryCount / shape->groupCount;
    for (i = 0; i < shape->groupCount; i++) {
        partCount = shape->groups[i].partCount;
        part = shape->groups[i].parts;
        for (; partCount > 0; partCount--, part++) {
            list = part->lists;
            listCount = part->listCount;
            for (; listCount > 0; listCount--, list++) {
                itemCount = list->count;
                item = list->items;
                for (; itemCount > 0; itemCount--) {
                    shape->entries[n].source = item;
                    shape->entries[n].values[0] = item->values[0];
                    shape->entries[n].values[1] = item->values[1];
                    shape->entries[n].values[2] = item->values[2];
                    shape->entries[n].values[3] = item->values[3];
                    shape->entries[n].values[4] = item->values[4];
                    n++;
                    item++;
                }
            }
        }
    }
    return 1;
}
#pragma pop
void Shape_FreeMeshes(void *arg0) {
    void DeferredFree_Add(void *);
    void Memory_DeleteArray(void *);
    Shape_80058554 *shape = arg0;
    s32 i;

    if (shape->entries != NULL) {
        for (i = 0; i < shape->entryCount; i++) {
            if (shape->entries[i].item != NULL) {
                if (shape->entries[i].flags.list) {
                    if (shape->entries[i].item->list != NULL) {
                        DeferredFree_Add(shape->entries[i].item->list);
                        shape->entries[i].item->list = NULL;
                    }
                    shape->entries[i].flags.list = 0;
                }
                if (shape->entries[i].flags.positions) {
                    if (shape->entries[i].item->positions != NULL) {
                        DeferredFree_Add(shape->entries[i].item->positions);
                        shape->entries[i].item->positions = NULL;
                    }
                    shape->entries[i].flags.positions = 0;
                }
                if (shape->entries[i].flags.normals) {
                    if (shape->entries[i].item->normals != NULL) {
                        DeferredFree_Add(shape->entries[i].item->normals);
                        shape->entries[i].item->normals = NULL;
                    }
                    shape->entries[i].flags.normals = 0;
                }
                if (shape->entries[i].flags.uvs) {
                    if (shape->entries[i].item->uvs != NULL) {
                        DeferredFree_Add(shape->entries[i].item->uvs);
                        shape->entries[i].item->uvs = NULL;
                    }
                    shape->entries[i].flags.uvs = 0;
                }
            }
        }
        if (shape->entries != NULL) {
            Memory_DeleteArray(shape->entries);
            shape->entries = NULL;
        }
    }
}


s32 Shape_GetMeshCount(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 Shape_GetMesh(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x20) + (arg1 * 0x1C);
}

s32 Shape_GetUVs(void *arg0, s32 arg1) {
    Unk800592CCEntry *entry = &M2C_FIELD(arg0, Unk800592CCEntry **, 0x20)[arg1 + M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0x24)];
    if ((M2C_FIELD(entry, u8 *, 0x18) >> 3) & 1) {
        return M2C_FIELD(M2C_FIELD(entry, void **, 0), s32 *, 0x18);
    }
    return 0;
}

s32 Shape_GetPositions(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, Unk800592CCEntry **, 0x20)[arg1 + M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0x24)].unk8;
}

s32 Shape_GetNormals(void *arg0, s32 arg1) {
    s32 (*records)[7];
    s32 index;
    index = M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0x24);
    records = M2C_FIELD(arg0, s32 (**)[7], 0x20);
    return records[arg1 + index][3];
}

u32 Shape_GetVertexCount(void *arg0, s32 arg1) {
    Unk800592CCEntry *entry = &M2C_FIELD(arg0, Unk800592CCEntry **, 0x20)[arg1 + M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0x24)];
    return (u32)(entry->unkC - entry->unk8) / 12;
}
#pragma use_lmw_stmw on
typedef struct {
    s32 unk0;
    u32 size;
    void *data;
    void *positions;
    void *normals;
    s32 unk14;
    void *colors;
} Info80059350;
typedef struct {
    Info80059350 *info;
    s32 unk4;
    u32 p0;
    u32 p1;
    u32 p2;
    s32 unk14;
    u8 f80 : 1;
    u8 f40 : 1;
    u8 f20 : 1;
    u8 f10 : 1;
    u8 f08 : 1;
    u8 f07 : 3;
    u8 pad19[3];
} Entry80059350;
typedef struct {
    u8 pad0[0x18];
    s32 frame;
    s32 unk1C;
    Entry80059350 *entries;
    s32 count;
} Set80059350;
void Shape_FlushMeshes(void *arg0) {
    extern void DCFlushRange(void *, u32);
    Set80059350 *set = (Set80059350 *)arg0;
    Entry80059350 *e;
    s32 count;
    s32 i;

    count = set->count;
    e = &set->entries[(s32)(count * set->frame)];

    for (i = 0; i < count; e++, i++) {
        if (e->f80) {
            DCFlushRange(e->info->data, e->info->size);
        }
        if (e->f40) {
            Entry80059350 *c = &set->entries[set->frame * set->count + i];
            DCFlushRange(e->info->positions, (c->p1 - c->p0) / 12 * 12);
        }
        if (e->f20) {
            Entry80059350 *c = &set->entries[set->frame * set->count + i];
            DCFlushRange(e->info->normals, (c->p2 - c->p1) / 12 * 12);
        }
        if (e->f08) {
            Entry80059350 *c = &set->entries[set->frame * set->count + i];
            DCFlushRange(e->info->colors, (c->p1 - c->p0) / 12 * 8);
        }
    }
}
#pragma use_lmw_stmw reset


/* Starts the thread that watches the drive status every retrace and reports disc errors. */
s32 DiscCheck_Start(void) {
    void OSCancelThread(s32);
    s32 DiscCheck_CreateThread(s32);
    void *Memory_New(s32);
    void Memory_Delete(s32);
    void OSDetachThread(s32);
    extern s32 gDiscCheckThread;
    s32 temp_r3;

    if (gDiscCheckThread != 0) return gDiscCheckThread;
    temp_r3 = (s32)Memory_New(0x8318);
    if (temp_r3 != 0) gDiscCheckThread = temp_r3;
    if (temp_r3 == 0) return 0;
    if (DiscCheck_CreateThread(temp_r3) == 0) {
        if (gDiscCheckThread != 0) {
            OSDetachThread(gDiscCheckThread);
            OSCancelThread(gDiscCheckThread);
            Memory_Delete(gDiscCheckThread);
            gDiscCheckThread = 0;
        }
        return 0;
    }
    return temp_r3;
}

extern void *gProject;
void *Memory_New(s32);
extern void *memset(void *, int, u32);
s32 Project_LoadWithRetry(void *);

static inline void *GetArchiveManager(void) {
    if (gProject == NULL) {
        void *mgr = Memory_New(0x44);
        if (mgr != NULL) {
            M2C_FIELD(mgr, s32 *, 0x38) = 0;
            memset(mgr, 0, 0x38);
            M2C_FIELD(mgr, s32 *, 0x3C) = 0;
            M2C_FIELD(mgr, s32 *, 0x40) = 1;
        }
        gProject = mgr;
    }
    return gProject;
}
typedef struct Image_80059558 {
    s32 unk0;
    s32 unk4;
    s32 width;
    s32 height;
} Image_80059558;

typedef struct State_80059558 {
    s32 gfx;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} State_80059558;

static inline s32 setup80059558(Image_80059558 **table) {
    extern Image_80059558 *lbl_802B5780[];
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

s32 DiscCheck_CreateThread(s32 handle) {
    void *thread = (void *)handle;
    void *Engine_GetGraphics(void);
    s32 Gfx_GetFrameBuffer(void *);
    void DiscCheck_RunThread(void);
    s32 OSCreateThread(void *, void (*)(void), void *, void *, u32, s32, s32);
    void OSResumeThread(void *);
    extern Image_80059558 *lbl_80156A20[];
    extern State_80059558 lbl_802B5770;
    extern s32 lbl_8031AEC8;
    extern s32 lbl_8031AECC;
    extern u8 lbl_8031AED0;

    lbl_8031AEC8 = 1;
    lbl_802B5770.gfx = Gfx_GetFrameBuffer(Engine_GetGraphics());
    lbl_802B5770.unk4 = 0;
    lbl_802B5770.unk8 = 0;
    lbl_802B5770.unkC = 0;
    if (!OSCreateThread(thread, DiscCheck_RunThread, NULL, (u8 *)thread + 0x8318, 0x2000, 10, 0)) {
        return 0;
    }
    if (!setup80059558(lbl_80156A20)) {
        return 0;
    }
    lbl_8031AECC = 0;
    lbl_8031AED0 = 0;
    OSResumeThread(thread);
    return 1;
}


void DiscCheck_RunThread(void) {
    void *Engine_GetGraphics(void);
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
        value = lbl_8031AED4 - step / M2C_FIELD(Engine_GetGraphics(), f32 *, 0x2050);
        lbl_8031AED4 = value;
        if (!(lbl_8031AED4 < minimum)) goto loop;
        lbl_8031AED4 = minimum;
        goto loop;
    }
}
#pragma function_align 4
typedef struct { s32 state; s32 code; } Map800597EC;
/* Turns a DVDGetDriveStatus change into an error kind, or hands it to the error callback if one is set. */
void DiscCheck_ReportStatus(void) {
    extern s32 gDiscDriveStatus;
    extern s32 gDiscPrevDriveStatus;
    extern void (*gDiscErrorCallback)(s32);
    extern u8 gDiscErrorActive;
    extern s32 gDiscErrorKind;
    extern Map800597EC lbl_801569C8[];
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
        if (force == 1) code = 10; else { for (i = 0; lbl_801569C8[i].code != 11; i++) { if ((s32)state == lbl_801569C8[i].state) { code = lbl_801569C8[i].code; break; } } }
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


s32 Project_GetEntry(u32 index) {
    void *mgr = GetArchiveManager();
    if (M2C_FIELD(mgr, s32 **, 4) == NULL) {
        return 0;
    }
    if (M2C_FIELD(mgr, u32 *, 0xC) <= index) {
        return 0;
    }
    return M2C_FIELD(mgr, s32 **, 4)[index];
}
#pragma use_lmw_stmw on
#pragma function_align 4
typedef struct { u32 id; u32 pos; } E800599E4;
typedef struct { s32 count; s32 unk4; E800599E4 e[1]; } L800599E4;
typedef struct {
    u8 pad0[0x18];
    L800599E4 **lists;
    u8 pad1C[4];
    s32 count;
    u8 pad24[0x10];
    u32 size;
    u32 base;
    s32 unk3C;
    s32 unk40;
} O800599E4;

/* Sector of the copy of file id that is closest to sector t (a file can be on the disc more than once). */
u32 Project_FindSector(u32 id, u32 t) {
    extern void *gProject;
    void *Memory_New(s32);
    s32 abs(s32);
    s32 i, j;
    O800599E4 *o;
    u32 base;
    u32 hi = 0x7FFFFFFF;
    u32 lo = 0;

    if (gProject == 0) {
        o = (O800599E4 *)Memory_New(0x44);
        if (o != 0) {
            o->base = 0;
            memset(o, 0, 0x38);
            o->unk3C = 0;
            o->unk40 = 1;
        }
        gProject = o;
    }
    o = (O800599E4 *)gProject;
    for (i = 0; i < o->count; i++) {
        L800599E4 *list = o->lists[i];
        for (j = 0; j < list->count; j++) {
            if (id == list->e[j].id) {
                u32 pos = list->e[j].pos;
                if (lo < t && t > pos) lo = pos;
                if (hi > t && t < pos) hi = pos;
            }
        }
    }
    base = o->base;
    base += o->size >> 11;
    if (hi == 0x7FFFFFFF && lo == 0) return base;
    if (hi == 0x7FFFFFFF) return base + lo;
    if (lo == 0) return base + hi;
    if (abs(t - hi) > abs(t - lo)) return base + lo;
    return base + hi;
}
#pragma use_lmw_stmw reset


s32 Project_IsValidId(s32 index);
s32 fn_80059B50(u32 index) {
    void *mgr;
    s32 *ret;
    if (Project_IsValidId(index) == 0) {
        return 0;
    }
    mgr = GetArchiveManager();
    if (M2C_FIELD(mgr, void **, 4) == NULL) {
        ret = NULL;
    } else if (M2C_FIELD(mgr, u32 *, 0xC) <= index) {
        ret = NULL;
    } else {
        ret = M2C_FIELD(mgr, s32 ***, 4)[index];
    }
    return ret[2];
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
        if (M2C_FIELD(gProject, u32 *, 0xC) > last) {
            if (Project_GetEntry(index) != 0) {
                return 1;
            }
        }
        return 0;
    }
    if (M2C_FIELD(gProject, u32 *, 0x20) > last) {
        if (M2C_FIELD(GetArchiveManager(), s32 **, 0x18)[-index] != 0) {
            return 1;
        }
    }
    return 0;
}

/* True when files are read from inside the project file (Project_GetPath) at Project_FindSector instead of by their own path. */
s32 Project_IsPacked(void) {
    extern void *gProject;
    extern s32 gProjectLoadMode;
    if ((s32) gProjectLoadMode == 0) {
        return 0;
    }
    return M2C_FIELD(gProject, s32 *, 0x34) != 0;
}

s32 Project_GetPath(void) {
    extern s32 gProjectLoadMode;
    if (gProjectLoadMode == 0) {
        return 0;
    }
    GetArchiveManager();
    return M2C_FIELD(GetArchiveManager(), s32 *, 0x3C);
}

/* Loads the file table (/PROJECT.BIN); retries until it is read. */
s32 Project_Load(s32 arg0, s32 arg1) {
    void *mgr = GetArchiveManager();
    if (mgr == NULL) {
        return 0;
    }
    M2C_FIELD(mgr, s32 *, 0x40) = arg0;
    M2C_FIELD(mgr, s32 *, 0x3C) = arg1;
    return Project_LoadWithRetry(mgr);
}

s32 Project_LoadWithRetry(void *arg0) {
    extern s32 gProjectLoadMode;
    void Thread_Yield(void);
    s32 Project_ReadFile(void *, s32);
    s32 loading = 1;
    while (loading) {
        switch (M2C_FIELD(arg0, s32 *, 0x40)) {
        default:
            return 0;
        case 1:
            if (Project_ReadFile(arg0, M2C_FIELD(arg0, s32 *, 0x3C)) != 0) {
                gProjectLoadMode = 1;
                loading = 0;
            }
            break;
        case 2:
            if (Project_ReadFile(arg0, M2C_FIELD(arg0, s32 *, 0x3C)) != 0) {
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
extern s32 Project_Relocate(void *, void *);
extern void Memory_Free(void *);
extern void *Heap_AllocFromTail(void *, u32, s32);
extern void *Memory_NewArray(s32);
extern void Memory_DeleteArray(void *);
extern s32 DVDOpen(s32, void *);
extern void DVDClose(void *);
extern s32 DVDReadAsyncPrio(void *, void *, u32, s32, void *, s32);
extern s32 DVDGetCommandBlockStatus(void *);
extern void VIWaitForRetrace(void);
extern void *memset(void *, int, u32);
/* Reads the 0x800 byte header, then the tables after it into a buffer at the end of the MEM1 heap. */
s32 Project_ReadFile(void *arg0, s32 arg1) {
    u8 sp8[0x3C];
    s32 status;
    s32 running;
    s32 state;
    void *buffer;
    void *allocated;
    void *allocationResult;
    s32 result;
    u32 size;
    if (DVDOpen(arg1, sp8) == 0) {
        return 0;
    }
    buffer = Memory_NewArray(0x800);
    if ((s32)buffer == 0) {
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
    M2C_FIELD(arg0, u32 *, 0x0) = M2C_FIELD(buffer, u32 *, 0x0);
    M2C_FIELD(arg0, u32 *, 0x4) = M2C_FIELD(buffer, u32 *, 0x4);
    M2C_FIELD(arg0, u32 *, 0x8) = M2C_FIELD(buffer, u32 *, 0x8);
    M2C_FIELD(arg0, u32 *, 0xc) = M2C_FIELD(buffer, u32 *, 0xc);
    M2C_FIELD(arg0, u32 *, 0x10) = M2C_FIELD(buffer, u32 *, 0x10);
    M2C_FIELD(arg0, u32 *, 0x14) = M2C_FIELD(buffer, u32 *, 0x14);
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(buffer, u32 *, 0x18);
    M2C_FIELD(arg0, u32 *, 0x1c) = M2C_FIELD(buffer, u32 *, 0x1c);
    M2C_FIELD(arg0, u32 *, 0x20) = M2C_FIELD(buffer, u32 *, 0x20);
    M2C_FIELD(arg0, u32 *, 0x24) = M2C_FIELD(buffer, u32 *, 0x24);
    M2C_FIELD(arg0, u32 *, 0x28) = M2C_FIELD(buffer, u32 *, 0x28);
    M2C_FIELD(arg0, u32 *, 0x2c) = M2C_FIELD(buffer, u32 *, 0x2c);
    M2C_FIELD(arg0, u32 *, 0x30) = M2C_FIELD(buffer, u32 *, 0x30);
    M2C_FIELD(arg0, u32 *, 0x34) = M2C_FIELD(buffer, u32 *, 0x34);
    if ((s32)buffer != 0) {
        Memory_DeleteArray(buffer);
    }
    size = M2C_FIELD(arg0, s32 *, 8);
    size += M2C_FIELD(arg0, s32 *, 0x10);
    size += M2C_FIELD(arg0, s32 *, 0x1C);
    size += M2C_FIELD(arg0, s32 *, 0x24);
    size += M2C_FIELD(arg0, s32 *, 0x30);
    size = ((size << 11) + 31) & ~31;
    if (gProjectDataSize < size) {
        if ((s32)gProjectData != 0) {
            Memory_Free(gProjectData);
            gProjectData = NULL;
        }
        gProjectDataSize = 0;
    }
    if ((s32)(allocated = gProjectData) == 0) {
        allocated = Heap_AllocFromTail(gMem1Heap, size, 32);
        gProjectData = allocated;
        if ((s32)allocated == 0) {
            allocationResult = NULL;
        } else {
            gProjectDataSize = size;
            goto allocation_ready;
        }
    } else {
allocation_ready:
        allocationResult = allocated;
    }
    if ((s32)allocationResult == 0) {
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
    switch (M2C_FIELD(arg0, u32 *, 0)) {
    case 1:
        result = Project_Relocate(arg0, gProjectData);
        break;
    case 2:
        result = Project_Relocate(arg0, gProjectData);
        break;
    default:
        result = Project_Relocate(arg0, gProjectData);
        break;
    }
    if (result == 0) {
        if ((s32)gProjectData != 0) {
            Memory_Free(gProjectData);
            gProjectData = NULL;
        }
        gProjectDataSize = 0;
        return 0;
    }
    return 1;
}
typedef struct { u8 *unk0; u8 *unk4; } Item8005A334;
typedef struct {
    s32 unk0;
    u32 *table1;
    u32 unk8;
    u32 count1;
    u32 unk10;
    u8 *data1;
    u32 *table2;
    u32 unk1C;
    u32 count2;
    u32 unk24;
    u8 *data2;
    u8 *data3;
} Pack8005A334;
/* Turns the offsets of the loaded tables into pointers. */
s32 Project_Relocate(void *arg0, void *arg1) {
    Pack8005A334 *p = (Pack8005A334 *)arg0;
    s32 d = (s32)arg1;
    u32 i;
    u32 *out;

    if (!p->table1) return 0;
    if (!p->table2) return 0;
    if (!p->table2) return 0;
    if (!p->count1) return 0;
    if (!p->unk10) return 0;
    if (!p->data1) return 0;
    p->table1 = (u32 *)((u8 *)p->table1 + d - 0x800);
    p->data1 = (u8 *)(d + (u32)p->data1 - 0x800);
    p->table2 = (u32 *)(d + (u32)p->table2 - 0x800);
    p->data2 = (u8 *)(d + (u32)p->data2 - 0x800);
    if (p->data3) {
        p->data3 = p->data3 + d - 0x800;
    }
    out = p->table1;
    for (i = 1; i <= p->count1; i++) {
        *out++ = (u32)p->data1 + p->table1[i];
    }
    out = p->table2;
    for (i = 1; i <= p->count2; i++) {
        *out++ = (u32)p->data2 + p->table2[i];
    }
    for (i = 1; i < p->count1; i++) {
        ((Item8005A334 *)p->table1[i])->unk4 = (u8 *)((u32)p->data3 + (u32)((Item8005A334 *)p->table1[i])->unk4);
    }
    return 1;
}


s32 Display_Init(s32 arg0) {
    extern void *lbl_80166F08[];
    extern s32 gDisplay;
    void Node_Init(void *);
    M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80166F08);
    Node_Init((void *)(arg0 + 0x10));
    gDisplay = arg0;
    return arg0;
}

s32 Display_Destroy(s32 arg0, s32 arg1) {
    extern s32 gDisplay;
    void Memory_Delete(s32);
    if (arg0 != 0) {
        gDisplay = 0;
        Node_Destroy(arg0 + 0x10, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void Display_Update(void) {
    M2C_UNK DeferredFree_Flush();
    s32 Display_DrawFrame();
    if (Display_DrawFrame() != 0) {
        DeferredFree_Flush();
    }
}

s32 Display_GetNode(void) {
    extern s32 gDisplay;
    return gDisplay + 0x10;
}

extern void *Engine_GetGraphics(void);
s32 Display_DrawFrame(char *arg0);


void Memory_Free(void *arg0);


void *Heap_Alloc(void *heapArg, s32 size, s32 align);


void *Heap_AllocFromTail(void *heapArg, u32 size, s32 align);


extern void *Heap_Alloc(void *, s32, s32);
extern void Node_Destroy(s32, s32);
void *Memory_New(s32 arg0);

void *Memory_NewArray(s32 arg0);

void Memory_Delete(s32 arg0);

void Memory_DeleteArray(void *arg0);


extern u8 lbl_80156A40[31664];
extern void *lbl_8015E5F0[12];
extern u8 lbl_8015E620[14608];
extern void *lbl_80161F30[12];
extern u8 lbl_80161F60[20368];
extern void *lbl_80166EF0[6];
void *lbl_801569B8[4] = { 0, 0, (void *)Shape_Destroy, 0 };
Map800597EC lbl_801569C8[11] = {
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
Image_80059558 * lbl_80156A20[8] = {
    (Image_80059558 *)&lbl_80161F30, (Image_80059558 *)&lbl_80161F30, (Image_80059558 *)&lbl_80161F30,
    (Image_80059558 *)&lbl_80166EF0, (Image_80059558 *)&lbl_8015E5F0, 0, 0, 0
};
u8 lbl_80156A40[31664] = {
#include "assets/lbl_80156A40.inc"
};
void *lbl_8015E5F0[12] = {
    (void *)0xa0, (void *)0xae, (void *)0x140, (void *)0x64, (void *)0x1, (void *)&lbl_80156A40, 0, 0, 0, 0, 0, 0
};
u8 lbl_8015E620[14608] = {
#include "assets/lbl_8015E620.inc"
};
void *lbl_80161F30[12] = {
    (void *)0xa0, (void *)0xae, (void *)0x140, (void *)0x64, (void *)0x1, (void *)&lbl_8015E620, 0, 0, 0, 0, 0, 0
};
u8 lbl_80161F60[20368] = {
#include "assets/lbl_80161F60.inc"
};
void *lbl_80166EF0[6] = {
    (void *)0xa0, (void *)0xae, (void *)0x140, (void *)0x64, (void *)0x1, (void *)&lbl_80161F60
};
void *lbl_80166F08[6] = { 0, 0, (void *)Display_Destroy, 0, 0, 0 };
Image_80059558 * lbl_802B5780[6];
State_80059558 lbl_802B5770;
s32 gDiscErrorKind = -1;

s32 gDisplay;
s32 gProjectLoadMode;
u32 gProjectDataSize;
void * gProjectData;
void * gProject;
s32 lbl_8031AEDC;
u8 gDiscErrorActive;
f32 lbl_8031AED4;
u8 lbl_8031AED0;
s32 lbl_8031AECC;
s32 lbl_8031AEC8;
void (*gDiscErrorCallback)(s32);
s32 gDiscPrevDriveStatus;
s32 gDiscDriveStatus;
s32 gDiscCheckThread;
