/* Functions from 0x80013324 to 0x800155DC, found by decomp-toolkit. */
#include "common.h"


typedef struct Unk800144B0 {
    u8 unk_0x0[0x50];
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk_0x5C[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_0x6C[4];
    u8 flags;
} Unk800144B0;

typedef struct Unk80013D74 {
    u8 unk_0x0[0x40];
    f32 unk_0x40[4];
    f32 unk_0x50[3];
    u8 unk_0x5C[4];
    f32 unk_0x60[3];
    u8 unk_0x6C[4];
    u8 unk_0x70;
} Unk80013D74;

typedef struct Unk80013E34 {
    u8 unk_0x0[0x40];
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 posW;
    f32 rotX;
    f32 rotY;
    f32 rotZ;
    u8 unk_0x5C[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    u8 unk_0x6C[4];
    u8 flags;
} Unk80013E34;


extern void Node_Destroy(void*, s32);
extern void Memory_Delete(void*);

extern s32 gGraphics;
s32 Gfx_GetTextures(s32);
void TexSet_Reset(void);
void ScreenEffect_Apply(s32);

void UpdateTask_Create(void *);
void Sprite_Create(void *);
void Sprite_Destroy(void *, s32);
void UpdateTask_Destroy(void *, s32);
void UpdateTask_OnMessage(void *);

extern void *lbl_80146738[];
void FileList_Update(void *);
s32 Engine_GetFiles(void);
void FileLoader_Release(s32, s32);
void fn_80046030(s32, void *);

typedef struct Entry80013B94 {
    u8 unk0;
    u8 pad1[3];
    s32 unk4;
} Entry80013B94;

typedef struct Slot80013B94 {
    u8 requested : 1;
    u8 loaded : 1;
    u8 unk0_0 : 6;
    u8 pad1[3];
    s32 fileId;
} Slot80013B94;

typedef struct Flags80013B94 {
    u8 pad[0x35];
    u8 loading : 1;
    u8 unk35_0 : 7;
} Flags80013B94;

typedef struct Slot80013AE0 {
    u32 active : 1;
    u32 unk0_1 : 31;
    s32 unk4;
} Slot80013AE0;

typedef struct Obj80013AE0 {
    void *vtbl;
    u8 pad4[0x31];
    u8 loading : 1;
    u8 unk35_0 : 7;
    u8 pad36[2];
    Slot80013B94 slots[20];
    u32 count;
} Obj80013AE0;

extern s32 gNode3DCount;
extern void *Memory_New(u32);
extern void *Task_Start(void *, s32, s32);
extern void *memset(void *, int, u32);
extern void Node_Destroy(void*, s32);
extern void Memory_Delete(void*);

void *FileList_New(s32 arg0) {
    Obj80013AE0 *p = Memory_New(0xDC);
    if (p != 0) {
        UpdateTask_Create(p);
        p->vtbl = ((u8 *)lbl_80146738);
        memset(p->slots, 0, sizeof(p->slots));
        p->count = 0;
        p->loading = 0;
        ((struct { u8 pad[0x34]; u32 b0 : 15; u32 b15 : 1; u32 rest : 16; } *)p)->b15 = 0;
    }
    if (p != 0) {
        p = Task_Start(p, arg0, -1);
    }
    return p;
}

void fn_800139E4(void *arg0, s32 arg1) {
    struct { u8 pad[0x34]; u32 b0 : 15; u32 b15 : 1; u32 rest : 16; } *p = arg0;
    p->b15 = arg1;
}

/* Adds a file to a list of files to load, twenty at most. */
void FileList_AddFile(Obj80013AE0 *arg0, s32 arg1) {
    u32 n;

    if (arg0->loading) {
        return;
    }
    n = arg0->count;
    if (n >= 20) {
        return;
    }
    arg0->count = n + 1;
    arg0->slots[n].requested = 0;
    arg0->slots[n].loaded = 0;
    arg0->slots[n].fileId = arg1;
}

void FileList_SetLoading(void *arg0, s32 arg1) {
    ((Flags80013B94 *)arg0)->loading = arg1;
    if (arg1 != 0) {
        FileList_Update(arg0);
    }
}

s32 FileList_IsLoading(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x35) >> 7U) & 1;
}

void FileList_FreeAll(void *arg0) {
    Slot80013B94 *p;
    u32 i;

    p = (Slot80013B94 *)((u8 *)arg0 + 0x38);
    i = 0;
    ((Flags80013B94 *)arg0)->loading = 0;
    for (; i < M2C_FIELD(arg0, u32 *, 0xD8); p++, i++) {
        if (p->requested) {
            FileLoader_Release(Engine_GetFiles(), p->fileId);
            p->requested = 0;
        }
    }
}

#pragma use_lmw_stmw on
typedef struct { u8 b0 : 1; u8 rest : 7; } B13AE0;
#pragma push
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
void *FileList_Delete(void *arg0, s32 arg1) {
    s32 Engine_GetFiles(void);
    void FileLoader_Release(s32, s32);
    void UpdateTask_Destroy(void *, s32);
    void Memory_Delete(void *);
    extern void *lbl_80146738[];
    u8 *p;
    u32 i;
    u32 off;

    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0) = ((u8 *)lbl_80146738);
        ((B13AE0 *)((u8 *)arg0 + 0x35))->b0 = 0;
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0xD8); off += 8, i++) {
            p = (u8 *)arg0 + off;
            if (((B13AE0 *)(p + 0x38))->b0) {
                FileLoader_Release(Engine_GetFiles(), M2C_FIELD(p, s32 *, 0x3C));
                ((B13AE0 *)(p + 0x38))->b0 = 0;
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
    Slot80013B94 *p;

    i = 0;
    p = (Slot80013B94 *)((u8 *)arg0 + 0x38);
    ((Flags80013B94 *)arg0)->loading = 0;
    for (; i < M2C_FIELD(arg0, u32 *, 0xD8); p++, i++) {
        if (p->requested) {
            FileLoader_Release(Engine_GetFiles(), p->fileId);
            p->requested = 0;
        }
    }
}

void FileList_Update(void *);
void fn_80013C1C(void *arg0) {
    FileList_Update(arg0);
}
typedef struct {
    u8 requested : 1;
    u8 loaded : 1;
    u8 rest : 6;
    u8 pad1[3];
    s32 id;
} E80013C20;
typedef struct {
    u8 pad0[0x34];
    u32 f34a : 15;
    s32 f34b : 1;
    u32 f34c : 16;
} F80013C20;
typedef struct {
    u8 pad0[0x35];
    u8 loading : 1;
    u8 rest : 7;
    u8 pad36[2];
    E80013C20 e[20];
    u32 count;
} M80013C20;
void FileList_Update(void *arg0) {
    M80013C20 *m = (M80013C20 *)arg0;
    s32 FileLoader_IsBusy(void *);
    s32 FileLoader_Request(s32, s32);
    s32 FileLoader_IsLoaded(void *, u32);
    E80013C20 *p;
    s32 pending;
    u32 i;

    if (m->loading) {
        p = m->e;
        pending = 0;
        for (i = 0; i < m->count; p++, i++) {
            if (!p->requested) {
                if (!(((F80013C20 *)m)->f34b)) {
                    if (FileLoader_IsBusy((void *)Engine_GetFiles()) == 0) {
                        if (FileLoader_Request(Engine_GetFiles(), p->id) != 0) {
                            p->requested = 1;
                        }
                    }
                } else {
                    if (FileLoader_Request(Engine_GetFiles(), p->id) != 0) {
                        p->requested = 1;
                    }
                }
                pending = 1;
            } else {
                if (!p->loaded) {
                    if (FileLoader_IsLoaded((void *)Engine_GetFiles(), p->id) != 0) {
                        p->loaded = 1;
                    }
                }
                if (!p->loaded) {
                    pending = 1;
                }
            }
        }
        if (pending == 0) {
            m->loading = 0;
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

void Node3D_SetPosition(Unk80013E34 *__restrict arg0, f32 *arg1) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;
    arg0->posX = arg1[0];
    arg0->posY = arg1[1];
    arg0->posZ = arg1[2];
    arg0->posW = arg1[3];
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

s32 Node3D_GetPosition(s32 arg0) {
    return arg0 + 0x40;
}

void Node3D_SetX(Unk80013E34 *arg0, f32 farg0) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } *p = (void *)arg0;
    arg0->posX = farg0;
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        arg0->flags |= 0x20;
    } else {
        arg0->flags &= ~0x20;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        arg0->flags |= 0x10;
    } else {
        arg0->flags &= ~0x10;
    }
}

void Node3D_SetY(Unk80013E34 *arg0, f32 farg0) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    arg0->posY = farg0;
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

void Node3D_SetZ(Unk80013E34 *__restrict arg0, f32 farg0) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;
    arg0->posZ = farg0;
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

void Vec_AddSelf(void *);
void Node3D_AddPosition(Unk80013E34 *arg0) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    Vec_AddSelf(&arg0->posX);
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

void Node3D_SetRotation(void *__restrict arg0, f32 *arg1) {
    struct { f32 v[4]; f32 w[3]; u8 pad[4]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)((u8 *)arg0 + 0x50);
    p->v[0] = arg1[0];
    p->v[1] = arg1[1];
    p->v[2] = arg1[2];
    p->v[3] = arg1[3];
    p->b = 1;
    if (0.0f != p->v[0] || 0.0f != p->v[1] || 0.0f != p->v[2]) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != p->w[0] || 1.0f != p->w[1] || 1.0f != p->w[2]) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

s32 Node3D_GetRotation(s32 arg0) {
    return arg0 + 0x50;
}

void Node3D_SetRotationX(Unk800144B0 *arg0, f32 farg0) {
    f32 Angle_Wrap(f32);
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    arg0->rotX = farg0;
    arg0->rotX = Angle_Wrap(arg0->rotX);
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

void Node3D_SetRotationY(Unk800144B0 *arg0, f32 farg0) {
    f32 Angle_Wrap(f32);
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    arg0->rotY = farg0;
    arg0->rotY = Angle_Wrap(arg0->rotY);
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

#pragma scheduling on
void Node3D_SetRotationZ(Unk800144B0 *arg0, f32 farg0) {
    f32 Angle_Wrap(f32);
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    arg0->rotZ = farg0;
    arg0->rotZ = Angle_Wrap(arg0->rotZ);
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

extern void Angle_WrapVec3(void *);
void Node3D_AddRotation(Unk800144B0 *arg0) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    Vec_AddSelf(&arg0->rotX);
    Angle_WrapVec3(&arg0->rotX);
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

#pragma scheduling reset
struct F800144B0 { u8 pad0[0x50]; f32 x, y, z; u8 pad5C[4]; f32 sx, sy, sz; u8 pad6C[4]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; };
static inline void upd800144B0(struct F800144B0 *p) {
    p->b = 1;
    if (0.0f != p->x || 0.0f != p->y || 0.0f != p->z) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != p->sx || 1.0f != p->sy || 1.0f != p->sz) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}
static inline void set800144B0(struct F800144B0 *p, f32 v) { p->x = v; upd800144B0(p); }
static inline void sety800144B0(struct F800144B0 *p, f32 v) { p->y = v; upd800144B0(p); }
void Node3D_AddRotationX(void *arg0, f32 farg0) {
    f32 Angle_Wrap(f32);
    struct F800144B0 *p = (struct F800144B0 *)arg0;
    f32 r; p->x = p->x + farg0; r = Angle_Wrap(p->x); set800144B0(p, r); upd800144B0(p);
}

struct F80014614 { u8 pad0[0x50]; f32 x, y, z; u8 pad5C[4]; f32 sx, sy, sz; u8 pad6C[4]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; };
static inline void upd80014614(struct F80014614 *p) {
    p->b = 1;
    if (0.0f != p->x || 0.0f != p->y || 0.0f != p->z) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != p->sx || 1.0f != p->sy || 1.0f != p->sz) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}
static inline void set80014614(struct F80014614 *p, f32 v) { p->x = v; upd80014614(p); }
static inline void sety80014614(struct F80014614 *p, f32 v) { p->y = v; upd80014614(p); }
void Node3D_AddRotationY(Unk800144B0 *arg0, f32 farg0) {
    f32 Angle_Wrap(f32);
    struct F80014614 *p = (struct F80014614 *)arg0;
    f32 r; p->y = p->y + farg0; r = Angle_Wrap(p->y); sety80014614(p, r); upd80014614(p);
}

struct F800148DC { u8 pad0[0x50]; f32 x, y, z; u8 pad5C[4]; f32 sx, sy, sz, sw; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; };
static inline void upd800148DC(struct F800148DC *p) {
    p->b = 1;
    if (0.0f != p->x || 0.0f != p->y || 0.0f != p->z) { p->c = 1; } else { p->c = 0; }
    if (1.0f != p->sx || 1.0f != p->sy || 1.0f != p->sz) { p->d = 1; } else { p->d = 0; }
}
typedef struct { u8 top : 1; u8 moved : 1; u8 rotated : 1; u8 scaled : 1; u8 low : 4; } F14778;
typedef struct { u8 pad0[0x50]; f32 rx, ry, rz, rw; f32 sx, sy, sz, sw; F14778 flags; } O14778;
static inline void Update14778(O14778 *o) {
    o->flags.moved = 1;
    if (0.0f != o->rx || 0.0f != o->ry || 0.0f != o->rz) {
        o->flags.rotated = 1;
    } else {
        o->flags.rotated = 0;
    }
    if (1.0f != o->sx || 1.0f != o->sy || 1.0f != o->sz) {
        o->flags.scaled = 1;
    } else {
        o->flags.scaled = 0;
    }
}
static inline void SetZ14778(O14778 *o, f32 v) {
    o->rz = v;
    Update14778(o);
}
void Node3D_AddRotationZ(void *arg0, f32 delta) {
    f32 Angle_Wrap(f32);
    O14778 *o = (O14778 *)arg0;

    o->rz += delta;
    SetZ14778(o, Angle_Wrap(o->rz));
    Update14778(o);
}

typedef struct { f32 x, y, z, w; } V800148DC;

void Node3D_SetScale(Unk80013E34 *__restrict arg0, const f32 *arg1) {
    struct F800148DC *p = (struct F800148DC *)arg0;
    p->sx = arg1[0]; p->sy = arg1[1]; p->sz = arg1[2]; p->sw = arg1[3];
    upd800148DC(p);
}

s32 Node3D_GetScale(s32 arg0) {
    return arg0 + 0x60;
}

void Node3D_SetUniformScale(Unk80013E34 *arg0, f32 scale) {
    f32 vec[4] __attribute__((aligned(16)));
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 1; u8 e : 4; } *p = (void *)arg0;

    vec[0] = scale;
    vec[1] = scale;
    vec[2] = scale;
    vec[3] = 1.0f;
    arg0->scaleX = vec[0];
    arg0->scaleY = vec[1];
    arg0->scaleZ = vec[2];
    M2C_FIELD(arg0, f32 *, 0x6C) = vec[3];
    p->b = 1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        p->c = 1;
    } else {
        p->c = 0;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        p->d = 1;
    } else {
        p->d = 0;
    }
}

void Node3D_SetChanged(Unk80013E34 *arg0, s32 arg1) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = (void *)arg0;
    p->b = arg1;
    if (0.0f != arg0->rotX || 0.0f != arg0->rotY || 0.0f != arg0->rotZ) {
        arg0->flags |= 0x20;
    } else {
        arg0->flags &= ~0x20;
    }
    if (1.0f != arg0->scaleX || 1.0f != arg0->scaleY || 1.0f != arg0->scaleZ) {
        arg0->flags |= 0x10;
    } else {
        arg0->flags &= ~0x10;
    }
}

s32 Node3D_IsChanged(void *arg0) {
    return ((u8) M2C_FIELD(arg0, u8 *, 0x70) >> 6U) & 1;
}

void Node3D_SetIgnoreParent(void *arg0, s32 arg1) {
    struct { u8 pad[0x70]; u8 a : 1; u8 b : 1; u8 c : 6; } *p = arg0;
    p->a = arg1;
}

extern void *Memory_New(u32);
extern void *Task_Start(void *, s32, s32);
extern void *memset(void *, int, u32);
void Node3D_SetMode(void *arg0, s32 arg1) {
    struct { u8 pad[0x70]; u32 b0 : 8; u32 b8 : 8; u32 rest : 16; } *p = arg0;
    p->b8 = arg1;
}

typedef struct { f32 m[3][4]; } Mtx_80014B38;
typedef struct { u8 pad0[0x70]; u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 rest : 3; u8 pad71[0x1F]; Mtx_80014B38 matrix; } Node_80014B38;
void Node3D_SetLocalMatrix(Node_80014B38 *self, const Mtx_80014B38 *m) {
    
    self->matrix = *m;
    self->b4 = 1;
}

s32 Node3D_GetLocalMatrix(s32 arg0) {
    return arg0 + 0x90;
}

s32 Node3D_GetWorldMatrix(s32 arg0) {
    return arg0 + 0xC0;
}

#pragma cplusplus on
class Obj80014BD8 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
};
extern "C" void Node3D_Update(Obj80014BD8 *self) {
    self->vf28();
}
#pragma cplusplus reset

#pragma cplusplus on
/* Scene node: 0x24 holds its state bits, 0xC0 its matrix. */
class Obj80014E38 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    u8 pad4[0x20];
    u8 dirty : 1;   /* 0x24 */
    u8 visible : 1;
    u8 post : 1;
    u8 rest : 5;
    u8 pad25[0x9B];
    f32 mtx[12];    /* 0xC0 */
};
typedef void (*Fn8031A09C)(Obj80014E38 *, f32 *);
extern "C" Fn8031A09C gDrawListAddFunc;
extern "C" void Mtx_GetTranslation3(void *, f32 *);
extern "C" void *Gfx_GetMtxStack(s32);
extern "C" void MtxStack_Push(void *, void *);
extern "C" void MtxStack_Pop(void *);
#pragma cplusplus reset
typedef struct Vec4_80014BE8 { f32 x, y, z, w; } Vec4_80014BE8;
typedef struct Mtx34_80014BE8 { f32 m[3][4]; } Mtx34_80014BE8;
/* node of the scene tree: position, rotation and scale, and the matrices made from them */
typedef struct Node_80014BE8 {
    void *vtbl;
    u8 pad4[0x3C];
    Vec4_80014BE8 position;
    Vec4_80014BE8 rotation;
    Vec4_80014BE8 scale;
    u8 ignoreParent : 1;
    u8 changed : 1;      /* the local matrix must be made again */
    u8 hasRotation : 1;
    u8 hasScale : 1;
    u8 matrixReady : 1;
    u8 pad70 : 3;
    s32 mode : 8;         /* 0-2 order of the steps; 0x20, 0x40, 0x80: turn to the camera on X, Y, Z */
    u32 pad72 : 16;
    u8 pad74[0xC];
    Vec4_80014BE8 inverseScale;
    Mtx34_80014BE8 local;
    Mtx34_80014BE8 world;
} Node_80014BE8;
void *Node3D_Init(void *arg0) {
    extern void *lbl_80146758[];
    extern Vec4_80014BE8 gColorBlack;
    extern Vec4_80014BE8 gColorWhite;
    extern Mtx34_80014BE8 gMtxIdentity;
    void *Node_Init(void *);
    void Node_SetDrawPass(void *, s32);
    Node_80014BE8 *self = arg0;
    Node_Init(self);
    self->vtbl = ((u8 *)lbl_80146758);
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
extern "C" void Node3D_Draw(Obj80014E38 *self) {
    f32 v[4] __attribute__((aligned(16)));
    if (self->visible) {
        self->dirty = 0;
        self->vf18();
        v[0] = v[1] = v[2] = 0.0f;
        v[3] = 1.0f;
        Mtx_GetTranslation3(self->mtx, v);
        gDrawListAddFunc(self, v);
        MtxStack_Push(Gfx_GetMtxStack(gGraphics), self->mtx);
        self->vf24();
        MtxStack_Pop(Gfx_GetMtxStack(gGraphics));
        if (self->post) {
            gDrawListAddFunc(self, v);
        }
        self->vf2C();
    }
}
#pragma cplusplus reset
typedef struct Vec4_80014F30 { f32 x, y, z, w; } Vec4_80014F30;
typedef struct Mtx34_80014F30 { f32 m[3][4]; } Mtx34_80014F30;
/* node of the scene tree: position, rotation and scale, and the matrices made from them */
typedef struct Node_80014F30 {
    void *vtbl;
    u8 pad4[0x3C];
    Vec4_80014F30 position;
    Vec4_80014F30 rotation;
    Vec4_80014F30 scale;
    u8 ignoreParent : 1;
    u8 changed : 1;      /* the local matrix must be made again */
    u8 hasRotation : 1;
    u8 hasScale : 1;
    u8 matrixReady : 1;
    u8 pad70 : 3;
    s32 mode : 8;         /* 0-2 order of the steps; 0x20, 0x40, 0x80: turn to the camera on X, Y, Z */
    u32 pad72 : 16;
    u8 pad74[0xC];
    Vec4_80014F30 inverseScale;
    Mtx34_80014F30 local;
    Mtx34_80014F30 world;
} Node_80014F30;
static inline void InverseScale_80014F30(Node_80014F30 *self) {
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
    void *Gfx_GetMtxStack(s32);
    Mtx34_80014F30 *MtxStack_GetTop(void *);
    void Mtx_Concat2(Mtx34_80014F30 *, Mtx34_80014F30 *, Mtx34_80014F30 *);
    void Mtx_SetIdentity(Mtx34_80014F30 *);
    void Mtx_RotateZYX(Mtx34_80014F30 *, f32, f32, f32);
    void Mtx_RotateXYZ(Mtx34_80014F30 *, f32, f32, f32);
    void Mtx_TranslateXYZ(Mtx34_80014F30 *, f32, f32, f32);
    void Mtx_ScaleColumnsXYZ(Mtx34_80014F30 *, f32, f32, f32);
    Node_80014F30 *self = arg0;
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
    if (!self->ignoreParent && MtxStack_GetTop(Gfx_GetMtxStack(gGraphics)) != 0) {
        Mtx_Concat2(&self->world, MtxStack_GetTop(Gfx_GetMtxStack(gGraphics)), &self->local);
        self->matrixReady = 1;
    } else if (self->matrixReady) {
        self->world = self->local;
    }
    if (self->matrixReady) {
        InverseScale_80014F30(self);
    }
}
#pragma pop

#pragma push
#pragma global_optimizer off
#pragma optimize_for_size on
#pragma fp_contract off
typedef struct { f32 x, y, z, w; } V80015284;
typedef struct { u8 pad0[0x80]; f32 inv[3]; u8 pad8C[0x34]; V80015284 v[3]; } M80015284;
double sqrt(double);
void Node3D_CalcInverseScale(M80015284 *m) {
    f32 len[3];
    u32 i;

    for (i = 0; i < 3; i++) {
        len[i] = (f32)sqrt(m->v[i].x * m->v[i].x + m->v[i].y * m->v[i].y + m->v[i].z * m->v[i].z);
        if ((f32)len[i] == 0.0f) {
            len[i] = 1.0f;
        }
    }
    m->inv[0] = 1.0f / len[0];
    m->inv[1] = 1.0f / len[1];
    m->inv[2] = 1.0f / len[2];
}
#pragma fp_contract reset
#pragma optimize_for_size reset
#pragma pop


void Node3D_ClearChanged(void *arg0) {
    struct {
        u8 b7 : 1;
        u8 b6 : 1;
        u8 b5 : 1;
        u8 b4 : 1;
        u8 b3 : 1;
        u8 b2 : 1;
        u8 b1 : 1;
        u8 b0 : 1;
    } f;
    *(u8 *)&f = M2C_FIELD(arg0, u8 *, 0x70);
    f.b6 = 0;
    f.b3 = 0;
    M2C_FIELD(arg0, u8 *, 0x70) = *(u8 *)&f;
}
#pragma cplusplus on
typedef struct Vec4_8001537C { f32 x, y, z, w; } Vec4_8001537C;
typedef struct Mtx34_8001537C { f32 m[3][4]; } Mtx34_8001537C;
/* node of the scene tree: position, rotation and scale, and the matrices made from them */
struct Node_8001537C {
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    u8 pad4[0x3C];
    Vec4_8001537C position;
    Vec4_8001537C rotation;
    Vec4_8001537C scale;
    u8 ignoreParent : 1;
    u8 changed : 1;      /* the local matrix must be made again */
    u8 hasRotation : 1;
    u8 hasScale : 1;
    u8 matrixReady : 1;
    u8 pad70 : 3;
    s32 mode : 8;         /* 0-2 order of the steps; 0x20, 0x40, 0x80: turn to the camera on X, Y, Z */
    u32 pad72 : 16;
    u8 pad74[0xC];
    Vec4_8001537C inverseScale;
    Mtx34_8001537C local;
    Mtx34_8001537C world;
};
extern "C" {
extern void *gCurrentCamera;
void Mtx_ConcatSelf(Mtx34_8001537C *, Mtx34_8001537C *);
void Mtx_SetIdentity(Mtx34_8001537C *);
void Mtx_RotateX(Mtx34_8001537C *, f32);
void Mtx_RotateY(Mtx34_8001537C *, f32);
void Mtx_RotateZ(Mtx34_8001537C *, f32);
void Mtx_Translate(Mtx34_8001537C *, Vec4_8001537C *);
void Mtx_ScaleColumns(Mtx34_8001537C *, Vec4_8001537C *);
void Mtx_MakeFromDir(Mtx34_8001537C *, f32, f32, f32);
void Mtx_GetScale(Mtx34_8001537C *, Vec4_8001537C *);
void Vec_Subtract(Vec4_8001537C *, void *, void *);
f64 sqrt(f64);
}
static inline void Set_8001537C(Vec4_8001537C *v, f32 x, f32 y, f32 z, f32 w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}
static inline void InverseScale_8001537C(Node_8001537C *self) {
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
/* turns the node towards the camera on the axes the mode asks for */
extern "C" void Node3D_TurnToCamera(void *arg0) {
    Node_8001537C *self = (Node_8001537C *)arg0;
    if (self->mode & 0xE0) {
        Mtx34_8001537C turn __attribute__((aligned(16)));
        Vec4_8001537C position __attribute__((aligned(16)));
        Vec4_8001537C scale __attribute__((aligned(16)));
        Vec4_8001537C angles __attribute__((aligned(16)));
        Vec4_8001537C used __attribute__((aligned(16)));
        position.x = position.y = position.z = 0.0f;
        position.w = 1.0f;
        scale.x = scale.y = scale.z = 0.0f;
        scale.w = 1.0f;
        Mtx_GetScale(&self->world, &scale);
        Mtx_GetTranslation3(&self->world, &position.x);
        Vec_Subtract(&angles, (u8 *)gCurrentCamera + 0x40, (u8 *)gCurrentCamera + 0x60);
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
        Set_8001537C(&used, angles.x, angles.y, angles.z, 0.0f);
        Mtx_MakeFromDir(&self->world, used.x, used.y, used.z);
        Mtx_ConcatSelf(&self->world, &turn);
        Mtx_ScaleColumns(&self->world, &scale);
        Mtx_Translate(&self->world, &position);
        InverseScale_8001537C(self);
    }
    self->vf38();
}
#pragma pop
#pragma cplusplus reset


void Node3D_LoadMatrix(void *arg0) {
    fn_80046030(gGraphics, (u8 *)arg0 + 0xC0);
}


extern void Node_EndDraw(void);
extern void Node_Insert(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void UpdateTask_TryCast(void);
void *lbl_80146738[8] = {
    0, 0, (void *)FileList_Delete, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)fn_80013C1C, (void *)FileList_End, 0
};
void *lbl_80146758[16] = {
    0, 0, (void *)Node3D_Destroy, (void *)Node3D_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)Node3D_TurnToCamera, (void *)Node_EndDraw, (void *)Node3D_LoadMatrix, 0
};
s32 gNode3DCount;
u8 gNode3DType[4];
