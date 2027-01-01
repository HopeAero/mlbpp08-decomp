/* Functions from 0x80010DEC to 0x80011CDC, found by decomp-toolkit. */
#include "common.h"
#include "engine/file/file_format.h"
#include "engine/system/engine.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/gfx.h"
#include "engine/gfx/random.h"
#include "engine/math/mtx.h"
#include "engine/model/shape.h"
#include "engine/sound/sound_director.h"
#include "engine/math/skin.h"
#include "engine/math/vec.h"
#include "engine/system/frame_heap.h"
#include "engine/file/disc_queue.h"
#include "engine/memory.h"
#include "engine/scene/node.h"
#include "engine/model/types.h"
#include "engine/math/anim_track.h"

/* A block of memory that is freed with the object. */
typedef struct OwnedMemory {
    /* 0 */ void **vtbl;
    /* 4 */ void *data;
    /* 8 */ u8 isArray : 1;
    u8 isNew : 1;               /* from Memory_New; if not, from a heap */
} OwnedMemory;

extern OwnedMemory *gDeferredFrees;
extern s32 gDeferredFreeMax;
extern s32 gDeferredFreeCount;
extern void *gDeferredMemoryVtable[4];
extern void *gOwnedMemoryVtable[4];
extern s32 gSkinModelType;
extern s32 gFiles;
extern s32 gModules;
extern s32 gSound;
extern s32 gEngineRootTask;
extern s32 gRootNode;
extern s32 gRootTask;
extern s32 gSkinModelCount;
extern void *gSkinModelVtable[];
s32 Gfx_Create(void);
s32 PadManager_Create(void);
s32 FileLoader_Create(void);
s32 Modules_Create(void);
s32 Sound_Create(void);
extern s32 gPad;
s32 Modules_Init(s32 *, s32);
s32 Sound_LoadOutputMode(void *);
void fn_80010FA4(void);
void *ModelNode_Init(void *);
int ModelNode_QueryType(int, void *, int *);
void *ModelNode_Destroy(void *, s32);
#pragma cplusplus on
/* the same, with its methods */
struct OwnedMemoryObject {
    virtual void destroy();
    virtual void free();
    void *data;
    u8 flags;
};
extern "C" OwnedMemoryObject *OwnedMemory_Destroy(OwnedMemoryObject *arg0, s32 arg1);
#pragma cplusplus reset
extern s32 gSkinModelWorkspace;
/* FAKEMATCH: volatile is a guess. For it: SkinModel_CalcPose loads this pointer and does not use the value, and only a volatile load
   that nobody uses is kept. Against it: its twin gSkinModelSparePose2 cannot be volatile. */
extern volatile s32 gSkinModelSparePose;
extern s32 gSkinModelSparePose2;

/* Creates the graphics, pad, file and sound managers and one more (Engine_GetModules). */
s32 Engine_CreateManagers(void) {
    s32 r;
    r = (s32)Memory_New(0x21C0);
    if (r != 0) {
        r = Gfx_Create();
    }
    gGraphics = (GfxState *)r;
    if (r == 0) {
        return 0;
    }
    r = (s32)Memory_New(0x27A0);
    if (r != 0) {
        r = PadManager_Create();
    }
    gPad = r;
    if (r == 0) {
        return 0;
    }
    r = (s32)Memory_New(0x28);
    if (r != 0) {
        r = FileLoader_Create();
    }
    gFiles = r;
    if (r == 0) {
        return 0;
    }
    r = (s32)Memory_New(4);
    if (r != 0) {
        r = Modules_Create();
    }
    gModules = r;
    if (r == 0) {
        return 0;
    }
    r = (s32)Memory_New(0x2C);
    if (r != 0) {
        r = Sound_Create();
    }
    gSound = r;
    if (r == 0) {
        return 0;
    }
    return 1;
}

s32 Engine_InitManagers(void) {
    s32 p;
    gEngineRootTask = gRootTask;
    if (gRootTask == 0) {
        return 0;
    }
    p = (s32)Memory_New(0x40);
    if (p != 0) {
        p = (s32)Node_Init((void *)p);
    }
    gRootNode = p;
    if (p == 0) {
        return 0;
    }
    Node_Attach((void *)gRootNode, (void *)Display_GetNode());
    Modules_Init((s32 *)gModules, gFiles);
    fn_8002250C();
    Sound_LoadOutputMode((void *)gSound);
    fn_80010FA4();
    Random_Init();
    return 1;
}

void Engine_SetFrameCount(s32 arg0) {
    extern s32 gFrameCount;
    gFrameCount = arg0;
}

GfxState *Engine_GetGraphics(void) {
    return gGraphics;
}

void *Engine_GetPad(void) {
    extern s32 gPad;
    return (void *)gPad;
}

void *Engine_GetFiles(void) {
    extern s32 gFiles;
    return (void *)gFiles;
}

s32 Engine_GetModules(void) {
    extern s32 gModules;
    return gModules;
}

void *Engine_GetSound(void) {
    extern s32 gSound;
    return (void *)gSound;
}

s32 Engine_GetRootTask(void) {
    extern s32 gEngineRootTask;
    return gEngineRootTask;
}

void *Engine_GetRootNode(void) {
    extern s32 gRootNode;
    return (void *)gRootNode;
}

void fn_80010FA4(void) {

}

void memset(void *, int, int);
s64 OSGetTime(void);
void OSTicksToCalendarTime(s64, s32 *);
typedef struct ClockDate { u16 year; u8 month, day, hour, minute, second; } ClockDate;
s32 Clock_GetDate(ClockDate *arg0) {
    s32 t[10];
    memset(arg0, 0, 8);
    OSTicksToCalendarTime(OSGetTime(), t);
    arg0->year = t[5];
    arg0->month = t[4] + 1;
    arg0->day = t[3];
    arg0->hour = t[2];
    arg0->minute = t[1];
    arg0->second = t[0];
    return 1;
}

#pragma cplusplus on
extern "C" OwnedMemory *__construct_new_array(void *, void *, void *, s32, s32);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void OwnedMemory_Init(OwnedMemory *);
extern "C" s32 DeferredFree_Init(s32 arg0) {
    s32 i;
    s32 off;
    Gfx_WaitDrawDone(gGraphics);
    if ((s32)gDeferredFrees != 0) {
        i = 0;
        off = 0;
        for (; i < gDeferredFreeCount; off += 0xC, i++) {
            ((OwnedMemoryObject *)((u8 *)gDeferredFrees + off))->free();
        }
        gDeferredFreeCount = 0;
    }
    if ((s32)gDeferredFrees != 0) {
        __destroy_new_array(gDeferredFrees, (void *)OwnedMemory_Destroy);
        gDeferredFrees = 0;
    }
    gDeferredFreeMax = 0;
    gDeferredFrees = __construct_new_array(Memory_NewArray(arg0 * 0xC + 0x10), (void *)OwnedMemory_Init, (void *)OwnedMemory_Destroy, 0xC, arg0);
    if (gDeferredFrees == 0) {
        return 0;
    }
    gDeferredFreeMax = arg0;
    gDeferredFreeCount = 0;
    return 1;
}
#pragma cplusplus reset

void OwnedMemory_Init(OwnedMemory *arg0) {
    arg0->vtbl = gOwnedMemoryVtable;
    arg0->data = 0;
    arg0->isArray = 0;
}

#pragma cplusplus on
extern "C" OwnedMemoryObject *OwnedMemory_Destroy(OwnedMemoryObject *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(void **)arg0 = gOwnedMemoryVtable;
        arg0->free();
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset
void OwnedMemory_Free(OwnedMemory *arg0) {
    if (arg0->data != 0) {
        if (arg0->isNew) {
            if (arg0->isArray) {
                Memory_DeleteArray(arg0->data);
            } else {
                Memory_Delete(arg0->data);
            }
        } else {
            Memory_Free(arg0->data);
        }
        arg0->data = 0;
        arg0->isArray = 0;
    }
}
#pragma cplusplus on

extern "C" void DeferredFree_Flush(void) {
    s32 i;
    if ((s32)gDeferredFrees != 0) {
        for (i = 0; i < gDeferredFreeCount; i++) {
            ((OwnedMemoryObject *)gDeferredFrees)[i].free();
        }
        gDeferredFreeCount = 0;
    }
}
#pragma cplusplus reset

void DeferredFree_Add(void *arg0_) {
    s32 arg0 = (s32)arg0_;
    OwnedMemory *p;
    if (arg0 != 0 && (s32)gDeferredFrees != 0 && gDeferredFreeCount < gDeferredFreeMax) {
        p = &gDeferredFrees[gDeferredFreeCount];
        if (p != NULL) {
            p->data = (void *)arg0;
            p->isArray = 0;
            p->isNew = 0;
            p->vtbl = gDeferredMemoryVtable;
        }
        gDeferredFreeCount++;
    }
}

void OwnedMemory_Free_800112F8(OwnedMemory *arg0) {
    if (arg0->data != 0) {
        if (arg0->isNew) {
            if (arg0->isArray) {
                Memory_DeleteArray(arg0->data);
            } else {
                Memory_Delete(arg0->data);
            }
        } else {
            Memory_Free(arg0->data);
        }
        arg0->data = 0;
        arg0->isArray = 0;
    }
}

#pragma cplusplus on
extern "C" OwnedMemoryObject *OwnedMemory_Destroy_80011374(OwnedMemoryObject *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            *(void **)arg0 = gOwnedMemoryVtable;
            arg0->free();
        }
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

s32 Motion_GetLength(void *arg0) {
    if ((s32)arg0 == 0) {
        return 0;
    }
    return ((MotionData *)arg0)->length;
}

extern s32 gSkinModelType;
int SkinModel_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gSkinModelType) {
        *arg2 = arg0;
        return 1;
    }
    return ModelNode_QueryType(arg0, arg1, arg2);
}
/* Two poses of 100 bones, in one block. */
s32 SkinModel_InitWorkspace(void) {
    extern Skin *gSkinModelSkin;
    extern u8 gMem1Heap[];
    void Vec4_FillZeroW1(void *, s32);
    BonePose *set;

    if (gSkinModelSkin == 0) {
        gSkinModelSkin = Skin_Get();
        if (gSkinModelSkin == 0) {
            return 0;
        }
    }
    if (gSkinModelWorkspace == 0) {
        gSkinModelWorkspace = (s32)Heap_Alloc(gMem1Heap, 0x25A0, 0x10);
        if (gSkinModelWorkspace == 0) {
            return 0;
        }
        set = (BonePose *)gSkinModelWorkspace;
        gSkinModelSparePose = (s32)set;
        set->rotations = (NodeVec *)(gSkinModelWorkspace + 0x10);
        ((BonePose *)gSkinModelSparePose)->translations = (NodeVec *)(gSkinModelWorkspace + 0x650);
        ((BonePose *)gSkinModelSparePose)->scales = (NodeVec *)(gSkinModelWorkspace + 0xC90);
        Vec4_FillZero(((BonePose *)gSkinModelSparePose)->rotations, 100);
        Vec4_FillZeroW1(((BonePose *)gSkinModelSparePose)->translations, 100);
        Vec4_FillOnes(((BonePose *)gSkinModelSparePose)->scales, 100);
        gSkinModelSparePose2 = gSkinModelWorkspace + 0x12D0;
        ((BonePose *)gSkinModelSparePose2)->rotations = (NodeVec *)(gSkinModelWorkspace + 0x12E0);
        ((BonePose *)gSkinModelSparePose2)->translations = (NodeVec *)(gSkinModelWorkspace + 0x1920);
        ((BonePose *)gSkinModelSparePose2)->scales = (NodeVec *)(gSkinModelWorkspace + 0x1F60);
        Vec4_FillZero(((BonePose *)gSkinModelSparePose2)->rotations, 100);
        Vec4_FillZeroW1(((BonePose *)gSkinModelSparePose2)->translations, 100);
        Vec4_FillOnes(((BonePose *)gSkinModelSparePose2)->scales, 100);
    }
    return 1;
}
static inline s32 RootIsMapped(SkinModel *self, MotionData *motion) {
    s32 r = 0;
    if (self->boneMap != 0 && *(s8 *)&motion->unk8 >= 0) {
        r = 1;
    }
    return r;
}
#pragma push
#pragma ppc_iro_level 1
void SkinModel_CalcPose(void *arg0, void *arg1, f32 time) {
    void Vec4_CopyArray(void *, void *, s32);
    void Motion_CalcPose(void *, void *, void *, void *, f32);
    void BoneTree_Start(void *, void *, void *, void *, void *);
    void BoneTree_CalcMatricesScaled(void *, s32);
    void BoneTree_CalcMatrices(void *, s32);
    extern u8 gSkinModelUsesSparePose;
    extern u8 gMtxIdentity[];
    SkinModel *self = (SkinModel *)arg0;
    MotionData *motion = (MotionData *)arg1;
    BonePose *pose;
    s32 count;
    s32 idx;

    if (motion != 0 && self->pose->scales == 0 && motion->scaleKeys != 0 && self->model.model->shape->restScales != 0) {
        count = self->boneCount;
        self->pose->scales = Memory_NewArray(count * 16);
        if (self->model.model->shape->restScales != 0) {
            Vec4_CopyArray(self->pose->scales, self->model.model->shape->restScales, count);
        } else {
            Vec4_FillOnes(self->pose->scales, count);
        }
    }
    Motion_CalcPose(self->model.model->shape, motion, self->pose, self->boneMap, time);
    gSkinModelUsesSparePose = 0;
    pose = (BonePose *)gSkinModelSparePose;
    pose = gSkinModelUsesSparePose ? pose : self->pose;
    BoneTree_Start(self->model.model->shape, motion, self->bones, pose, self->boneMap);
    if (RootIsMapped(self, motion)) {
        idx = self->boneMap[*(s8 *)&motion->unk8] & 0xFFF;
    } else {
        idx = *(s8 *)&motion->unk8;
    }
    if (((u32)self->model.model->shape->restScales | (u32)pose->scales) != 0) {
        BoneTree_CalcMatricesScaled(idx < 0 ? (void *)gMtxIdentity : (void *)&self->bones[idx], 0);
    } else {
        BoneTree_CalcMatrices(idx < 0 ? (void *)gMtxIdentity : (void *)&self->bones[idx], 0);
    }
}
#pragma pop

SkinModel *SkinModel_Init(SkinModel *arg0) {
    ModelNode_Init(arg0);
    arg0->model.node.node.vtbl = gSkinModelVtable;
    arg0->model.node.node.unkC = 0x2A080000;
    arg0->unk104_0 = 1;
    gSkinModelCount++;
    arg0->unk106 = 0;
    arg0->bones = 0;
    arg0->pose = 0;
    arg0->boneMap = 0;
    arg0->boneCount = 0;
    arg0->sharedRest = 0;
    Mtx_SetIdentity(&arg0->rest);
    arg0->bones = 0;
    arg0->boneMap = 0;
    return arg0;
}

void *SkinModel_Destroy(SkinModel *arg0, s32 arg1) {
    s32 p;
    BonePose *pose;
    if (arg0 != NULL) {
        arg0->model.node.node.vtbl = gSkinModelVtable;
        if (--gSkinModelCount == 0) {
            p = gSkinModelWorkspace;
            if (p != 0) {
                if (p != 0) Memory_Free((void *)p);
                gSkinModelWorkspace = 0;
                gSkinModelSparePose = 0;
                gSkinModelSparePose2 = 0;
            }
        }
        pose = arg0->pose;
        if (pose != NULL) {
            p = (s32)pose->scales;
            if (p != 0) {
                if ((void *)p != 0) {
                    Memory_DeleteArray((void *)p);
                    arg0->pose->scales = 0;
                }
            }
        }
        p = (s32)arg0->bones;
        if (p != 0) {
            arg0->pose = 0;
            if (p != 0) {
                Memory_Free((void *)p);
                arg0->bones = 0;
            }
        }
        ModelNode_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma push
#pragma use_lmw_stmw on
s32 SkinModel_CreateBones(SkinModel *self) {
    s32 SkinModel_InitWorkspace(void);
    void Vec4_SetZero(void *);
    void Vec4_SetZeroW1(void *);
    void Vec4_CopyArray(void *, void *, s32);
    s32 Model_GetMaxMatrixCount(void *, void *);
    extern s32 gSkinModelShapeChoice[2];
    extern u8 gMem1Heap[];
    s32 mtxSize;
    NodeVec *b;
    s32 count;
    s32 aOff;
    u8 *buf;
    NodeVec *a;
    s32 bOff;
    s32 i;

    if (!SkinModel_InitWorkspace()) {
        return 0;
    }
    if (self->bones == 0 && self->boneMap == 0 && self->model.model->shape != 0) {
        count = self->boneCount;
        if (count == 0) {
            count = Model_GetMaxMatrixCount(self->model.model->shape, gSkinModelShapeChoice);
            self->boneCount = count;
        }
        mtxSize = count * 48;
        aOff = mtxSize + 16;
        bOff = aOff + count * sizeof(NodeVec);
        buf = (u8 *)Heap_Alloc(gMem1Heap, bOff + count * sizeof(NodeVec), 16);
        if (buf == 0) {
            return 0;
        }
        self->bones = (GfxMtx34 *)buf;
        self->pose = (BonePose *)(buf + mtxSize);
        self->pose->rotations = (NodeVec *)(buf + aOff);
        self->pose->translations = (NodeVec *)(buf + bOff);
        self->pose->scales = 0;
        a = self->pose->rotations;
        b = self->pose->translations;
        for (i = 0; i < count; i++) {
            Mtx_SetIdentity(&self->bones[i]);
            Vec4_SetZero(a++);
            Vec4_SetZeroW1(b++);
        }
        self->boneMap = 0;
        if (self->model.model->shape->restPlaces != 0) {
            Vec4_CopyArray(self->pose->translations, self->model.model->shape->restPlaces, count);
        }
        if (self->model.model->shape->restScales != 0) {
            self->pose->scales = (NodeVec *)Memory_NewArray(count * 16);
            Vec4_CopyArray(self->pose->scales, self->model.model->shape->restScales, count);
        }
    }
    return 1;
}
#pragma pop

s32 SkinModel_FillDefaults(s32 arg0) {
    s32 SkinModel_CreateBones(SkinModel *);
    s32 ModelNode_FillDefaults();
    if (ModelNode_FillDefaults() == 0) {
        return 0;
    }
    return SkinModel_CreateBones((SkinModel *)arg0);
}

void SkinModel_LoadMatrix(void *arg0) {
    M2C_UNK SkinModel_LoadBoneMatrices(void *, s32, M2C_UNK *, M2C_UNK);
    M2C_UNK Node3D_LoadMatrix();
    extern s32 gSkinModelShapeChoice[2];
    Node3D_LoadMatrix();
    SkinModel_LoadBoneMatrices(arg0, (s32)((SkinModel *)arg0)->model.model->shape, gSkinModelShapeChoice, 0);
}

void SkinModel_LoadBones(void *arg0) {
    M2C_UNK SkinModel_LoadBoneMatrices(void *, s32, M2C_UNK *, M2C_UNK);
    extern s32 gSkinModelShapeChoice[2];
    SkinModel_LoadBoneMatrices(arg0, (s32)((SkinModel *)arg0)->model.model->shape, gSkinModelShapeChoice, 0);
}
/* Which of several shapes of the model is drawn. */
typedef struct ShapeChoice { s32 index; void ***shapes; } ShapeChoice;
static inline void CopyMtx(GfxMtx34 *d, const GfxMtx34 *s) { *d = *s; }
#pragma push
#pragma use_lmw_stmw on
s32 SkinModel_LoadBoneMatrices(void *arg0, s32 arg1, s32 *__restrict arg2, s32 arg3) {
    void Skin_SetSkeleton(void *, void *);
    void Skin_CalcBoneMatrices(void *, void *);
    void Skin_CalcBoneMatricesShared(void *, void *, void *);
    void Mtx_Concat3(GfxMtx34 *, void *, void *);
    void Skin_BlendMatrices(void *);
    extern Skin *gSkinModelSkin;
    s32 count;
    void ***shapes;
    GfxMtx34 *buf;
    GfxMtx34 tmp;
    ShapeChoice *sel = (ShapeChoice *)arg2;
    SkinModel *self = (SkinModel *)arg0;
    s32 i;
    ShapeData *shape = (ShapeData *)arg1;

    count = self->boneCount;
    buf = (GfxMtx34 *)FrameHeap_Alloc((count + 1) * 48);
    if (buf == 0) {
        Gfx_SetMatrixArray(gGraphics, 0, count);
        return;
    }
    shapes = sel->shapes;
    CopyMtx(buf++, &gGraphics->modelView);
    gSkinModelSkin->matrices = (f32 (*)[3][4])buf;
    Skin_SetSkeleton(gSkinModelSkin, shapes == 0 ? (void *)shape : (*shapes)[sel->index]);
    gSkinModelSkin->boneFlags = self->boneMap;
    if (gSkinModelSkin->rest != 0) {
        Skin_CalcBoneMatrices(gSkinModelSkin, self->bones);
        if (self->sharedRest) {
            Skin_CalcBoneMatricesShared(gSkinModelSkin, gSkinModelSkin->matrices, &self->rest);
        }
    } else {
        for (i = 0; i < shape->boneCount; i++) {
            Mtx_Concat3(&tmp, &gGraphics->modelView, &self->bones[i]);
            buf[i] = tmp;
        }
    }
    Skin_BlendMatrices(gSkinModelSkin);
    Gfx_SetMatrixArray(gGraphics, buf, count);
}
#pragma pop

extern void Node3D_Update(void *);
extern void Node3D_Draw(void *);
extern void Node3D_CalcMatrix(void *);
extern void Node3D_ClearChanged(void *);
extern void ModelNode_Draw(void *);
void * gDeferredMemoryVtable[4] = { 0, 0, (void *)OwnedMemory_Destroy_80011374, (void *)OwnedMemory_Free_800112F8 };
void * gOwnedMemoryVtable[4] = { 0, 0, (void *)OwnedMemory_Destroy, (void *)OwnedMemory_Free };
void *gSkinModelVtable[16] = {
    0, 0, (void *)SkinModel_Destroy, (void *)SkinModel_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)ModelNode_Draw, (void *)Node_EndDraw, (void *)SkinModel_LoadMatrix, (void *)SkinModel_FillDefaults
};
s32 gSkinModelType;
s32 gSkinModelSparePose2;
volatile s32 gSkinModelSparePose;
s32 gSkinModelWorkspace;
u8 gSkinModelUsesSparePose;
s32 gSkinModelCount;
Skin *gSkinModelSkin;
s32 gSkinModelShapeChoice[2];
s32 gDeferredFreeCount;
s32 gDeferredFreeMax;
OwnedMemory * gDeferredFrees;
s32 gRootNode;
s32 gEngineRootTask;
s32 gSound;
s32 gModules;
s32 gFiles;
s32 gPad;
GfxState *gGraphics;
s32 gFrameCount;
const s32 lbl_8031BA78 = 512;
