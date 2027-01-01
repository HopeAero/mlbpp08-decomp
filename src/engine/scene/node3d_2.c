/* Functions from 0x80013324 to 0x800155DC, found by decomp-toolkit. */
#include "common.h"
#include "engine/2d/update_task.h"
#include "engine/memory.h"
#include "engine/file/depth_clear.h"
#include "engine/gfx/home_menu_files.h"
#include "engine/math/mtx.h"
#include "engine/scene/types.h"
#include "engine/gfx/types.h"
#include "engine/gfx/file_loader.h"
#include "engine/gfx/gfx.h"
#include "engine/system/engine.h"
#include "engine/system/task.h"

extern void *Node_Destroy(void *, s32);



extern void *gFileListVtable[];
void FileList_Update(void *);
void FileLoader_Release(intptr_t, s32);

typedef struct FileListSlot {
    u8 requested : 1;
    u8 loaded : 1;
    u8 unk0_0 : 6;
    u8 pad1[3];
    s32 fileId;
} FileListSlot;

/* A task that loads a list of files. */
typedef struct FileList {
    /* 00 */ void *vtbl;
    /* 04 */ u8 pad4[0x30];
    /* 34 */ union {
        struct { u8 unk34; u8 loading : 1; u8 unk35_1 : 7; u8 unk36[2]; } b;
        struct { u32 unk0 : 15; s32 ignoreBusy : 1; u32 unk16 : 16; } w; /* asks for a file even if the loader is busy */
    } f;
    /* 38 */ FileListSlot slots[20];
    /* D8 */ u32 count;
} FileList;

extern s32 gNode3DCount;
extern void *memset(void *, int, u32);

void *FileList_New(intptr_t arg0) {
    FileList *p = Memory_New(sizeof(FileList));
    if (p != 0) {
        UpdateTask_Create(p);
        p->vtbl = (void *)gFileListVtable;
        memset(p->slots, 0, sizeof(p->slots));
        p->count = 0;
        p->f.b.loading = 0;
        p->f.w.ignoreBusy = 0;
    }
    if (p != 0) {
        p = Task_Start(p, (void *)arg0, -1);
    }
    return p;
}

void FileList_SetIgnoreBusy(void *arg0, s32 arg1) {
    ((FileList *)arg0)->f.w.ignoreBusy = arg1;
}

/* Adds a file to a list of files to load, twenty at most. */
void FileList_AddFile(FileList *arg0, s32 file) {
    u32 n;

    if (arg0->f.b.loading) {
        return;
    }
    n = arg0->count;
    if (n >= 20) {
        return;
    }
    arg0->count = n + 1;
    arg0->slots[n].requested = 0;
    arg0->slots[n].loaded = 0;
    arg0->slots[n].fileId = file;
}

void FileList_SetLoading(void *arg0, s32 arg1) {
    ((FileList *)arg0)->f.b.loading = arg1;
    if (arg1 != 0) {
        FileList_Update(arg0);
    }
}

s32 FileList_IsLoading(void *arg0) {
    return ((FileList *)arg0)->f.b.loading;
}

void FileList_FreeAll(void *arg0) {
    FileListSlot *p;
    u32 i;

    p = ((FileList *)arg0)->slots;
    i = 0;
    ((FileList *)arg0)->f.b.loading = 0;
    for (; i < ((FileList *)arg0)->count; p++, i++) {
        if (p->requested) {
            FileLoader_Release((intptr_t)Engine_GetFiles(), p->fileId);
            p->requested = 0;
        }
    }
}

#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
void *FileList_Delete(void *arg0, s32 arg1) {
    void FileLoader_Release(intptr_t, s32);
    extern void *gFileListVtable[];
    FileList *at; /* its slots[0] is the slot i */
    u32 i;
    u32 off;

    if (arg0 != 0) {
        ((FileList *)arg0)->vtbl = gFileListVtable;
        ((FileList *)arg0)->f.b.loading = 0;
        for (i = 0, off = 0; i < ((FileList *)arg0)->count; off += sizeof(FileListSlot), i++) {
            at = (FileList *)((u8 *)arg0 + off);
            if (at->slots[0].requested) {
                FileLoader_Release((intptr_t)Engine_GetFiles(), at->slots[0].fileId);
                at->slots[0].requested = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma pop
#pragma use_lmw_stmw reset
void FileList_End(void *arg0) {
    u32 i;
    FileListSlot *p;

    i = 0;
    p = ((FileList *)arg0)->slots;
    ((FileList *)arg0)->f.b.loading = 0;
    for (; i < ((FileList *)arg0)->count; p++, i++) {
        if (p->requested) {
            FileLoader_Release((intptr_t)Engine_GetFiles(), p->fileId);
            p->requested = 0;
        }
    }
}

void FileList_Update(void *);
void FileList_OnUpdate(void *arg0) {
    FileList_Update(arg0);
}
void FileList_Update(void *arg0) {
    FileList *m = arg0;
    s32 FileLoader_Request(void *, s32);
    FileListSlot *p;
    s32 pending;
    u32 i;

    if (m->f.b.loading) {
        p = m->slots;
        pending = 0;
        for (i = 0; i < m->count; p++, i++) {
            if (!p->requested) {
                if (!m->f.w.ignoreBusy) {
                    if (FileLoader_IsBusy((void *)Engine_GetFiles()) == 0) {
                        if (FileLoader_Request((void *)Engine_GetFiles(), p->fileId) != 0) {
                            p->requested = 1;
                        }
                    }
                } else {
                    if (FileLoader_Request((void *)Engine_GetFiles(), p->fileId) != 0) {
                        p->requested = 1;
                    }
                }
                pending = 1;
            } else {
                if (!p->loaded) {
                    if (FileLoader_IsLoaded((void *)Engine_GetFiles(), p->fileId) != 0) {
                        p->loaded = 1;
                    }
                }
                if (!p->loaded) {
                    pending = 1;
                }
            }
        }
        if (pending == 0) {
            m->f.b.loading = 0;
        }
    }
}

extern u8 gNode3DType[4];
int Node_QueryType(int, void*, int*);
int Node3D_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == gNode3DType) {
        *arg2 = arg0;
        return 1;
    }
    return Node_QueryType(arg0, arg1, arg2);
}

void Node3D_SetPosition(Node3D *__restrict arg0, f32 *arg1) {
    arg0->position.x = arg1[0];
    arg0->position.y = arg1[1];
    arg0->position.z = arg1[2];
    arg0->position.w = arg1[3];
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

intptr_t Node3D_GetPosition(Node3D *arg0) {
    return (intptr_t)&arg0->position;
}

void Node3D_SetX(Node3D *arg0, f32 farg0) {
    arg0->position.x = farg0;
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

void Node3D_SetY(Node3D *arg0, f32 farg0) {
    arg0->position.y = farg0;
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

void Node3D_SetZ(Node3D *__restrict arg0, f32 farg0) {
    arg0->position.z = farg0;
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

void Vec_AddSelf(void *);
void Node3D_AddPosition(Node3D *arg0) {
    Vec_AddSelf(&arg0->position.x);
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

void Node3D_SetRotation(Node3D *__restrict arg0, f32 *arg1) {
    arg0->rotation.x = arg1[0];
    arg0->rotation.y = arg1[1];
    arg0->rotation.z = arg1[2];
    arg0->rotation.w = arg1[3];
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

intptr_t Node3D_GetRotation(Node3D *arg0) {
    return (intptr_t)&arg0->rotation;
}

void Node3D_SetRotationX(Node3D *arg0, f32 farg0) {
    arg0->rotation.x = farg0;
    arg0->rotation.x = Angle_Wrap(arg0->rotation.x);
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

void Node3D_SetRotationY(Node3D *arg0, f32 farg0) {
    arg0->rotation.y = farg0;
    arg0->rotation.y = Angle_Wrap(arg0->rotation.y);
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

#pragma scheduling on
void Node3D_SetRotationZ(Node3D *arg0, f32 farg0) {
    arg0->rotation.z = farg0;
    arg0->rotation.z = Angle_Wrap(arg0->rotation.z);
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

extern void Angle_WrapVec3(void *);
void Node3D_AddRotation(Node3D *arg0) {
    Vec_AddSelf(&arg0->rotation.x);
    Angle_WrapVec3(&arg0->rotation.x);
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

#pragma scheduling reset
static inline void Node3D_NoteChange(Node3D *p) {
    p->changed = 1;
    if (0.0f != p->rotation.x || 0.0f != p->rotation.y || 0.0f != p->rotation.z) {
        p->hasRotation = 1;
    } else {
        p->hasRotation = 0;
    }
    if (1.0f != p->scale.x || 1.0f != p->scale.y || 1.0f != p->scale.z) {
        p->hasScale = 1;
    } else {
        p->hasScale = 0;
    }
}
static inline void Node3D_PutRotationX(Node3D *p, f32 v) { p->rotation.x = v; Node3D_NoteChange(p); }
static inline void Node3D_PutRotationY(Node3D *p, f32 v) { p->rotation.y = v; Node3D_NoteChange(p); }
static inline void Node3D_PutRotationZ(Node3D *p, f32 v) { p->rotation.z = v; Node3D_NoteChange(p); }
void Node3D_AddRotationX(void *arg0, f32 delta) {
    Node3D *p = (Node3D *)arg0;
    f32 r;
    p->rotation.x = p->rotation.x + delta;
    r = Angle_Wrap(p->rotation.x);
    Node3D_PutRotationX(p, r);
    Node3D_NoteChange(p);
}

void Node3D_AddRotationY(Node3D *arg0, f32 delta) {
    Node3D *p = (Node3D *)arg0;
    f32 r;
    p->rotation.y = p->rotation.y + delta;
    r = Angle_Wrap(p->rotation.y);
    Node3D_PutRotationY(p, r);
    Node3D_NoteChange(p);
}

void Node3D_AddRotationZ(void *arg0, f32 delta) {
    Node3D *p = (Node3D *)arg0;

    p->rotation.z += delta;
    Node3D_PutRotationZ(p, Angle_Wrap(p->rotation.z));
    Node3D_NoteChange(p);
}

void Node3D_SetScale(Node3D *__restrict arg0, const f32 *arg1) {
    arg0->scale.x = arg1[0];
    arg0->scale.y = arg1[1];
    arg0->scale.z = arg1[2];
    arg0->scale.w = arg1[3];
    Node3D_NoteChange(arg0);
}

intptr_t Node3D_GetScale(Node3D *arg0) {
    return (intptr_t)&arg0->scale;
}

void Node3D_SetUniformScale(Node3D *arg0, f32 scale) {
    f32 vec[4] __attribute__((aligned(16)));
    vec[0] = scale;
    vec[1] = scale;
    vec[2] = scale;
    vec[3] = 1.0f;
    arg0->scale.x = vec[0];
    arg0->scale.y = vec[1];
    arg0->scale.z = vec[2];
    arg0->scale.w = vec[3];
    arg0->changed = 1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

void Node3D_SetChanged(Node3D *arg0, s32 arg1) {
    arg0->changed = arg1;
    if (0.0f != arg0->rotation.x || 0.0f != arg0->rotation.y || 0.0f != arg0->rotation.z) {
        arg0->hasRotation = 1;
    } else {
        arg0->hasRotation = 0;
    }
    if (1.0f != arg0->scale.x || 1.0f != arg0->scale.y || 1.0f != arg0->scale.z) {
        arg0->hasScale = 1;
    } else {
        arg0->hasScale = 0;
    }
}

s32 Node3D_IsChanged(void *arg0) {
    return ((Node3D *)arg0)->changed;
}

void Node3D_SetIgnoreParent(void *arg0, s32 arg1) {
    ((Node3D *)arg0)->ignoreParent = arg1;
}

extern void *memset(void *, int, u32);
void Node3D_SetMode(void *arg0, s32 arg1) {
    ((Node3D *)arg0)->mode = arg1;
}

void Node3D_SetLocalMatrix(Node3D *self, const GfxMtx34 *m) {
    self->local = *m;
    self->matrixReady = 1;
}

intptr_t Node3D_GetLocalMatrix(Node3D *arg0) {
    return (intptr_t)&arg0->local;
}

intptr_t Node3D_GetWorldMatrix(void *arg0_) {
    Node3D *arg0 = arg0_;
    return (intptr_t)&arg0->world;
}

#pragma cplusplus on
extern "C" void Node3D_Update(Node3DMethods *self) {
    self->calcMatrix();
}
typedef void (*DrawListAddFunc)(Node3D *, f32 *);
extern "C" DrawListAddFunc gDrawListAddFunc;
extern "C" void Mtx_GetTranslation3(void *, f32 *);
extern "C" void *MtxStack_Push(void *, void *);
#pragma cplusplus reset
void *Node3D_Init(void *arg0) {
    extern void *gNode3DVtable[];
    extern NodeVec gColorBlack;
    extern NodeVec gColorWhite;
    extern GfxMtx34 gMtxIdentity;
    void *Node_Init(void *);
    void Node_SetDrawPass(void *, s32);
    Node3D *self = arg0;
    Node_Init(self);
    self->node.vtbl = gNode3DVtable;
    self->position.x = self->position.y = self->position.z = 0.0f;
    self->position.w = 1.0f;
    self->rotation.x = self->rotation.y = self->rotation.z = 0.0f;
    self->rotation.w = 1.0f;
    self->scale.x = self->scale.y = self->scale.z = 0.0f;
    self->scale.w = 1.0f;
    self->inverseScale.x = self->inverseScale.y = self->inverseScale.z = 0.0f;
    self->inverseScale.w = 1.0f;
    gNode3DCount++;
    Node_SetDrawPass(self, 5);
    self->position.x = gColorBlack.x;
    self->position.y = gColorBlack.y;
    self->position.z = gColorBlack.z;
    self->position.w = gColorBlack.w;
    self->rotation.x = gColorBlack.x;
    self->rotation.y = gColorBlack.y;
    self->rotation.z = gColorBlack.z;
    self->rotation.w = gColorBlack.w;
    self->scale.x = gColorWhite.x;
    self->scale.y = gColorWhite.y;
    self->scale.z = gColorWhite.z;
    self->scale.w = gColorWhite.w;
    self->ignoreParent = 1;
    self->changed = 1;
    self->hasRotation = 0;
    self->hasScale = 0;
    self->matrixReady = 0;
    self->local = gMtxIdentity;
    self->world = gMtxIdentity;
    self->mode = 0;
    return self;
}

void* Node3D_Destroy(void* arg0, s32 arg1) {
    if (arg0 != 0) {
        gNode3DCount--;
        Node_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void Node3D_Draw(Node3D *self) {
    f32 v[4] __attribute__((aligned(16)));
    if (self->node.visible) {
        self->node.selfDrawn = 0;
        ((Node3DMethods *)self)->update();
        v[0] = v[1] = v[2] = 0.0f;
        v[3] = 1.0f;
        Mtx_GetTranslation3(&self->world, v);
        gDrawListAddFunc(self, v);
        MtxStack_Push((void *)Gfx_GetMtxStack(gGraphics), &self->world);
        ((Node3DMethods *)self)->drawChildren();
        MtxStack_Pop((void *)Gfx_GetMtxStack(gGraphics));
        if (self->node.hasEndDraw) {
            gDrawListAddFunc(self, v);
        }
        ((Node3DMethods *)self)->clearChanged();
    }
}
#pragma cplusplus reset
static inline void SetInverseScale(Node3D *self) {
    extern f64 sqrt(f64);
    f32 length[3];
    u32 i;
    for (i = 0; i < 3; i++) {
        length[i] = sqrt(self->world.m[i][0] * self->world.m[i][0] + self->world.m[i][1] * self->world.m[i][1] + self->world.m[i][2] * self->world.m[i][2]);
        if (0.0f == length[i]) {
            length[i] = 1.0f;
        }
    }
    self->inverseScale.x = 1.0f / length[0];
    self->inverseScale.y = 1.0f / length[1];
    self->inverseScale.z = 1.0f / length[2];
}
#pragma push
#pragma fp_contract off
#pragma use_lmw_stmw on
#pragma ppc_iro_level 0
void Node3D_CalcMatrix(void *arg0) {
    GfxMtx34 *MtxStack_GetTop(void *);
    void Mtx_Concat2(GfxMtx34 *, GfxMtx34 *, GfxMtx34 *);
    void Mtx_RotateZYX(GfxMtx34 *, f32, f32, f32);
    void Mtx_RotateXYZ(GfxMtx34 *, f32, f32, f32);
    void Mtx_TranslateXYZ(GfxMtx34 *, f32, f32, f32);
    void Mtx_ScaleColumnsXYZ(void *, f32, f32, f32);
    Node3D *self = arg0;
    s32 scaled;   /* set in every case but never read: the original keeps the jumps of an empty else */

    if (self->changed) {
        switch (self->mode) {
        case 0:
            Mtx_SetIdentity(&self->local);
            if (self->hasRotation) {
                Mtx_RotateXYZ(&self->local, self->rotation.x, self->rotation.y, self->rotation.z);
            }
            Mtx_TranslateXYZ(&self->local, self->position.x, self->position.y, self->position.z);
            if (self->hasScale) {
                Mtx_ScaleColumnsXYZ(&self->local, self->scale.x, self->scale.y, self->scale.z);
                scaled = 1;
            } else {
                scaled = 0;
            }
            break;
        case 1:
            Mtx_SetIdentity(&self->local);
            if (self->hasRotation) {
                Mtx_RotateZYX(&self->local, self->rotation.x, self->rotation.y, self->rotation.z);
            }
            Mtx_TranslateXYZ(&self->local, self->position.x, self->position.y, self->position.z);
            if (self->hasScale) {
                Mtx_ScaleColumnsXYZ(&self->local, self->scale.x, self->scale.y, self->scale.z);
                scaled = 1;
            } else {
                scaled = 0;
            }
            break;
        case 2:
            Mtx_SetIdentity(&self->local);
            if (self->hasRotation) {
                Mtx_RotateZYX(&self->local, self->rotation.x, self->rotation.y, self->rotation.z);
            }
            if (self->hasScale) {
                Mtx_ScaleColumnsXYZ(&self->local, self->scale.x, self->scale.y, self->scale.z);
                scaled = 1;
            } else {
                scaled = 0;
            }
            Mtx_TranslateXYZ(&self->local, self->position.x, self->position.y, self->position.z);
            break;
        default:
            if (self->mode & 0xE0) {
                Mtx_SetIdentity(&self->local);
                Mtx_TranslateXYZ(&self->local, self->position.x, self->position.y, self->position.z);
                Mtx_ScaleColumnsXYZ(&self->local, self->scale.x, self->scale.y, self->scale.z);
            }
            break;
        }
        self->matrixReady = 1;
    }
    if (!self->ignoreParent && MtxStack_GetTop((void *)Gfx_GetMtxStack(gGraphics)) != 0) {
        Mtx_Concat2(&self->world, MtxStack_GetTop((void *)Gfx_GetMtxStack(gGraphics)), &self->local);
        self->matrixReady = 1;
    } else if (self->matrixReady) {
        self->world = self->local;
    }
    if (self->matrixReady) {
        SetInverseScale(self);
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma optimize_for_size on
#pragma fp_contract off
double sqrt(double);
void Node3D_CalcInverseScale(Node3D *m) {
    f32 len[3];
    u32 i;

    for (i = 0; i < 3; i++) {
        len[i] = (f32)sqrt(m->world.m[i][0] * m->world.m[i][0] + m->world.m[i][1] * m->world.m[i][1] + m->world.m[i][2] * m->world.m[i][2]);
        if ((f32)len[i] == 0.0f) {
            len[i] = 1.0f;
        }
    }
    m->inverseScale.x = 1.0f / len[0];
    m->inverseScale.y = 1.0f / len[1];
    m->inverseScale.z = 1.0f / len[2];
}
#pragma fp_contract reset
#pragma optimize_for_size reset
#pragma pop

void Node3D_ClearChanged(void *arg0) {
    ((Node3D *)arg0)->changed = 0;
    ((Node3D *)arg0)->matrixReady = 0;
}
#pragma cplusplus on
extern "C" {
extern Camera *gCurrentCamera;
void Mtx_ConcatSelf(void *, void *);
f32 *Mtx_RotateX(void *, f32);
f32 *Mtx_RotateY(void *, f32);
f32 *Mtx_RotateZ(void *, f32);
void Mtx_Translate(void *, void *);
void Mtx_ScaleColumns(void *, f32 *);
void Mtx_GetScale(GfxMtx34 *, NodeVec *);
void Vec_Subtract(void *, void *, void *);
f64 sqrt(f64);
}
static inline void NodeVec_Set(NodeVec *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
#pragma push
#pragma fp_contract off
/* turns the node towards the camera on the axes the mode asks for */
extern "C" void Node3D_TurnToCamera(void *arg0) {
    Node3D *self = (Node3D *)arg0;
    if (self->mode & 0xE0) {
        GfxMtx34 turn __attribute__((aligned(16)));
        NodeVec position __attribute__((aligned(16)));
        NodeVec scale __attribute__((aligned(16)));
        NodeVec angles __attribute__((aligned(16)));
        NodeVec used __attribute__((aligned(16)));
        position.x = position.y = position.z = 0.0f;
        position.w = 1.0f;
        scale.x = scale.y = scale.z = 0.0f;
        scale.w = 1.0f;
        Mtx_GetScale(&self->world, &scale);
        Mtx_GetTranslation3(&self->world, &position.x);
        Vec_Subtract(&angles, &gCurrentCamera->eye, &gCurrentCamera->target);
        Mtx_SetIdentity(&turn);
        if (!(self->mode & 0xC0)) {
            angles.x = 0.0f;
        }
        if (!(self->mode & 0xA0)) {
            angles.y = 0.0f;
        }
        if (!(self->mode & 0x60)) {
            angles.z = 0.0f;
        }
        if (!(self->mode & 0x20)) {
            Mtx_RotateX(&turn, self->rotation.x);
        }
        if (!(self->mode & 0x40)) {
            Mtx_RotateY(&turn, self->rotation.y);
        }
        if (!(self->mode & 0x80)) {
            Mtx_RotateZ(&turn, self->rotation.z);
        }
        NodeVec_Set(&used, angles.x, angles.y, angles.z, 0.0f);
        Mtx_MakeFromDir(&self->world, used.x, used.y, used.z);
        Mtx_ConcatSelf(&self->world, &turn);
        Mtx_ScaleColumns(&self->world, (f32 *)&scale);
        Mtx_Translate(&self->world, &position);
        SetInverseScale(self);
    }
    ((Node3DMethods *)self)->loadMatrix();
}
#pragma pop
#pragma cplusplus reset

void Node3D_LoadMatrix(void *arg0) {
    Gfx_SetModelMatrix(gGraphics, &((Node3D *)arg0)->world);
}

extern void Node_SetVisible(void *, s32);
extern void Node_DrawEntry(void *);
extern void Node_DrawChildren(void *);
void *gFileListVtable[8] = {
    0, 0, (void *)FileList_Delete, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)FileList_OnUpdate, (void *)FileList_End, 0
};
void *gNode3DVtable[16] = {
    0, 0, (void *)Node3D_Destroy, (void *)Node3D_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)Node3D_TurnToCamera, (void *)Node_EndDraw, (void *)Node3D_LoadMatrix, 0
};
s32 gNode3DCount;
u8 gNode3DType[4];
