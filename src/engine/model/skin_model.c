/* Functions from 0x80010DEC to 0x80011CDC, found by decomp-toolkit. */
#include "common.h"

typedef struct Unk80011Entry {
    void **vtbl;
    s32 unk4;
    u8 unk8_0 : 1;
    u8 unk8_1 : 1;
} Unk80011Entry;

extern Unk80011Entry *lbl_8031AAE0;
extern s32 lbl_8031AAE4;
extern s32 lbl_8031AAE8;
extern void *lbl_80146598[4];
extern void *lbl_801465A8[4];
extern s32 gSkinModelType;
typedef struct Unk80011724 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x104 - 0x10];
    u8 unk104_0 : 1;
    u8 unk104_1 : 1;
    s16 unk106;
    s16 unk108;
    s32 unk10C;
    s32 unk110;
    s32 unk114;
    u8 unk118[0x30];
} Unk80011724;

extern s32 gFiles;
extern s32 gModules;
extern s32 gSound;
extern s32 lbl_8031AAD8;
extern s32 gRootNode;
extern s32 gRootTask;
extern s32 gSkinModelCount;
extern void *lbl_801465B8[];
void *Memory_New(u32);
s32 Gfx_Create(void);
s32 PadManager_Create(void);
s32 FileLoader_Create(void);
s32 fn_8005145C(void);
s32 Sound_Create(void);
extern s32 gGraphics;
extern s32 gPad;
s32 Node_Init(void *);
s32 Display_GetNode(void);
void Node_Attach(s32, s32);
void fn_80051468(s32, s32);
void fn_8002250C(void);
void Sound_LoadOutputMode(s32);
void fn_80010FA4(void);
void Random_Init(void);
void *ModelNode_Init(void *);
void *Mtx_SetIdentity(void *);
void Memory_Delete(void *);
void Memory_DeleteArray(s32);
void Memory_Free(s32);
int ModelNode_QueryType(int, void *, int *);
void *ModelNode_Destroy(void *, s32);
#pragma cplusplus on
class Unk80011Obj {
public:
    virtual void vf08();
    virtual void vf0C();
    s32 unk4;
    u8 unk8;
};
extern "C" Unk80011Obj *fn_80011140(Unk80011Obj *arg0, s32 arg1);
#pragma cplusplus reset
extern s32 lbl_8031AB04;
/* FAKEMATCH: volatile is a guess. For it: SkinModel_CalcPose loads this pointer and does not use the value, and only a volatile load
   that nobody uses is kept. Against it: its twin lbl_8031AB0C cannot be volatile. */
extern volatile s32 lbl_8031AB08;
extern s32 lbl_8031AB0C;

/* Creates the graphics, pad, file and sound managers and one more (Engine_GetModules). */
s32 Engine_CreateManagers(void) {
    s32 r;
    r = (s32)Memory_New(0x21C0);
    if (r != 0) {
        r = Gfx_Create();
    }
    gGraphics = r;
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
        r = fn_8005145C();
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
    lbl_8031AAD8 = gRootTask;
    if (gRootTask == 0) {
        return 0;
    }
    p = (s32)Memory_New(0x40);
    if (p != 0) {
        p = Node_Init((void *)p);
    }
    gRootNode = p;
    if (p == 0) {
        return 0;
    }
    Node_Attach(gRootNode, Display_GetNode());
    fn_80051468(gModules, gFiles);
    fn_8002250C();
    Sound_LoadOutputMode(gSound);
    fn_80010FA4();
    Random_Init();
    return 1;
}

void Engine_SetFrameCount(s32 arg0) {
    extern s32 gFrameCount;
    gFrameCount = arg0;
}

void *Engine_GetGraphics(void) {
    extern s32 gGraphics;
    return (void *)gGraphics;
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
    extern s32 lbl_8031AAD8;
    return lbl_8031AAD8;
}

void *Engine_GetRootNode(void) {
    extern s32 gRootNode;
    return (void *)gRootNode;
}

void fn_80010FA4(void) {

}

void Memory_DeleteArray(s32);
void Memory_Free(s32);
void memset(void *, int, int);
s64 OSGetTime(void);
void OSTicksToCalendarTime(s64, s32 *);
s32 Clock_GetDate(u16 *arg0) {
    s32 t[10];
    memset(arg0, 0, 8);
    OSTicksToCalendarTime(OSGetTime(), t);
    arg0[0] = t[5];
    ((u8 *)arg0)[2] = t[4] + 1;
    ((u8 *)arg0)[3] = t[3];
    ((u8 *)arg0)[4] = t[2];
    ((u8 *)arg0)[5] = t[1];
    ((u8 *)arg0)[6] = t[0];
    return 1;
}

#pragma cplusplus on
extern "C" void Gfx_WaitDrawDone(s32);
extern "C" void *Memory_NewArray(s32);
extern "C" Unk80011Entry *__construct_new_array(void *, void *, void *, s32, s32);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void fn_8001111C(Unk80011Entry *);
extern "C" s32 gGraphics;
extern "C" s32 DeferredFree_Init(s32 arg0) {
    s32 i;
    s32 off;
    Gfx_WaitDrawDone(gGraphics);
    if ((s32)lbl_8031AAE0 != 0) {
        i = 0;
        off = 0;
        for (; i < lbl_8031AAE8; off += 0xC, i++) {
            ((Unk80011Obj *)((u8 *)lbl_8031AAE0 + off))->vf0C();
        }
        lbl_8031AAE8 = 0;
    }
    if ((s32)lbl_8031AAE0 != 0) {
        __destroy_new_array(lbl_8031AAE0, (void *)fn_80011140);
        lbl_8031AAE0 = 0;
    }
    lbl_8031AAE4 = 0;
    lbl_8031AAE0 = __construct_new_array(Memory_NewArray(arg0 * 0xC + 0x10), (void *)fn_8001111C, (void *)fn_80011140, 0xC, arg0);
    if (lbl_8031AAE0 == 0) {
        return 0;
    }
    lbl_8031AAE4 = arg0;
    lbl_8031AAE8 = 0;
    return 1;
}
#pragma cplusplus reset

void fn_8001111C(Unk80011Entry *arg0) {
    arg0->vtbl = lbl_801465A8;
    arg0->unk4 = 0;
    arg0->unk8_0 = 0;
}

void fn_800111A8(Unk80011Entry *arg0) {
    if (arg0->unk4 != 0) {
        if (arg0->unk8_1) {
            if (arg0->unk8_0) {
                Memory_DeleteArray(arg0->unk4);
            } else {
                Memory_Delete((void *)arg0->unk4);
            }
        } else {
            Memory_Free(arg0->unk4);
        }
        arg0->unk4 = 0;
        arg0->unk8_0 = 0;
    }
}


#pragma cplusplus on
extern "C" Unk80011Obj *fn_80011140(Unk80011Obj *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(void **)arg0 = lbl_801465A8;
        arg0->vf0C();
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void DeferredFree_Flush(void) {
    s32 i;
    if ((s32)lbl_8031AAE0 != 0) {
        for (i = 0; i < lbl_8031AAE8; i++) {
            ((Unk80011Obj *)lbl_8031AAE0)[i].vf0C();
        }
        lbl_8031AAE8 = 0;
    }
}
#pragma cplusplus reset

void DeferredFree_Add(s32 arg0) {
    Unk80011Entry *p;
    if (arg0 != 0 && (s32)lbl_8031AAE0 != 0 && lbl_8031AAE8 < lbl_8031AAE4) {
        p = &lbl_8031AAE0[lbl_8031AAE8];
        if (p != NULL) {
            p->unk4 = arg0;
            p->unk8_0 = 0;
            p->unk8_1 = 0;
            p->vtbl = lbl_80146598;
        }
        lbl_8031AAE8++;
    }
}

void fn_800112F8(Unk80011Entry *arg0) {
    if (arg0->unk4 != 0) {
        if (arg0->unk8_1) {
            if (arg0->unk8_0) {
                Memory_DeleteArray(arg0->unk4);
            } else {
                Memory_Delete((void *)arg0->unk4);
            }
        } else {
            Memory_Free(arg0->unk4);
        }
        arg0->unk4 = 0;
        arg0->unk8_0 = 0;
    }
}

#pragma cplusplus on
extern "C" Unk80011Obj *fn_80011374(Unk80011Obj *arg0, s32 arg1) {
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            *(void **)arg0 = lbl_801465A8;
            arg0->vf0C();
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
    return M2C_FIELD(arg0, s32 *, 4);
}

extern s32 gSkinModelType;
int SkinModel_QueryType(int arg0, void *arg1, int *arg2) {
    if (arg1 == &gSkinModelType) {
        *arg2 = arg0;
        return 1;
    }
    return ModelNode_QueryType(arg0, arg1, arg2);
}
typedef struct { u8 *a; u8 *b; u8 *c; } Set11418;
s32 SkinModel_InitWorkspace(void) {
    extern u8 *lbl_8031AAF8;
    extern u8 gMem1Heap[];
    s32 Skin_Get(void);
    void *Heap_Alloc(void *, s32, s32);
    void Vec4_FillZero(void *, s32);
    void Vec4_FillZeroW1(void *, s32);
    void Vec4_FillOnes(void *, s32);
    Set11418 *set;

    if (lbl_8031AAF8 == 0) {
        lbl_8031AAF8 = (u8 *)Skin_Get();
        if (lbl_8031AAF8 == 0) {
            return 0;
        }
    }
    if (lbl_8031AB04 == 0) {
        lbl_8031AB04 = (s32)Heap_Alloc(gMem1Heap, 0x25A0, 0x10);
        if (lbl_8031AB04 == 0) {
            return 0;
        }
        set = (Set11418 *)lbl_8031AB04;
        lbl_8031AB08 = (s32)set;
        set->a = (u8 *)lbl_8031AB04 + 0x10;
        ((Set11418 *)lbl_8031AB08)->b = (u8 *)lbl_8031AB04 + 0x650;
        ((Set11418 *)lbl_8031AB08)->c = (u8 *)lbl_8031AB04 + 0xC90;
        Vec4_FillZero(((Set11418 *)lbl_8031AB08)->a, 100);
        Vec4_FillZeroW1(((Set11418 *)lbl_8031AB08)->b, 100);
        Vec4_FillOnes(((Set11418 *)lbl_8031AB08)->c, 100);
        lbl_8031AB0C = lbl_8031AB04 + 0x12D0;
        ((Set11418 *)lbl_8031AB0C)->a = (u8 *)lbl_8031AB04 + 0x12E0;
        ((Set11418 *)lbl_8031AB0C)->b = (u8 *)lbl_8031AB04 + 0x1920;
        ((Set11418 *)lbl_8031AB0C)->c = (u8 *)lbl_8031AB04 + 0x1F60;
        Vec4_FillZero(((Set11418 *)lbl_8031AB0C)->a, 100);
        Vec4_FillZeroW1(((Set11418 *)lbl_8031AB0C)->b, 100);
        Vec4_FillOnes(((Set11418 *)lbl_8031AB0C)->c, 100);
    }
    return 1;
}
typedef struct { void *a; void *b; void *c; } Set11550;
typedef struct { u8 pad0[0x14]; void *unk14; } Anim11550;
typedef struct { u8 pad0[0xC]; Anim11550 *anim; } Owner11550;
typedef struct { u8 pad0[0xF0]; Owner11550 *owner; u8 padF4[0x14]; u16 count; u16 pad10A; u8 *mtx; Set11550 *set; u16 *map; } Obj11550;
typedef struct { u8 pad0[8]; s8 bone; u8 pad9[0x33]; void *unk3C; } Node11550;
static inline s32 HasMap11550(Obj11550 *self, Node11550 *node) {
    s32 r = 0;
    if (self->map != 0 && node->bone >= 0) {
        r = 1;
    }
    return r;
}
#pragma push
#pragma ppc_iro_level 1
void SkinModel_CalcPose(void *arg0, void *arg1, f32 time) {
    void *Memory_NewArray(s32);
    void Vec4_CopyArray(void *, void *, s32);
    void Vec4_FillOnes(void *, s32);
    void Motion_CalcPose(void *, void *, void *, void *, f32);
    void BoneTree_Start(void *, void *, void *, void *, void *);
    void BoneTree_CalcMatricesScaled(void *, s32);
    void BoneTree_CalcMatrices(void *, s32);
    extern u8 lbl_8031AB00;
    extern u8 gMtxIdentity[];
    Obj11550 *self = (Obj11550 *)arg0;
    Node11550 *node = (Node11550 *)arg1;
    Set11550 *set;
    s32 count;
    s32 idx;

    if (node != 0 && self->set->c == 0 && node->unk3C != 0 && self->owner->anim->unk14 != 0) {
        count = self->count;
        self->set->c = Memory_NewArray(count * 16);
        if (self->owner->anim->unk14 != 0) {
            Vec4_CopyArray(self->set->c, self->owner->anim->unk14, count);
        } else {
            Vec4_FillOnes(self->set->c, count);
        }
    }
    Motion_CalcPose(self->owner->anim, node, self->set, self->map, time);
    lbl_8031AB00 = 0;
    set = (Set11550 *)lbl_8031AB08;
    set = lbl_8031AB00 ? set : self->set;
    BoneTree_Start(self->owner->anim, node, self->mtx, set, self->map);
    if (HasMap11550(self, node)) {
        idx = self->map[node->bone] & 0xFFF;
    } else {
        idx = node->bone;
    }
    if (((u32)self->owner->anim->unk14 | (u32)set->c) != 0) {
        BoneTree_CalcMatricesScaled(idx < 0 ? (void *)gMtxIdentity : (void *)(self->mtx + idx * 48), 0);
    } else {
        BoneTree_CalcMatrices(idx < 0 ? (void *)gMtxIdentity : (void *)(self->mtx + idx * 48), 0);
    }
}
#pragma pop



Unk80011724 *SkinModel_Init(Unk80011724 *arg0) {
    ModelNode_Init(arg0);
    *(void **)arg0 = ((u8 *)lbl_801465B8);
    arg0->unkC = 0x2A080000;
    arg0->unk104_0 = 1;
    gSkinModelCount++;
    arg0->unk106 = 0;
    arg0->unk10C = 0;
    arg0->unk110 = 0;
    arg0->unk114 = 0;
    arg0->unk108 = 0;
    arg0->unk104_1 = 0;
    Mtx_SetIdentity(arg0->unk118);
    arg0->unk10C = 0;
    arg0->unk114 = 0;
    return arg0;
}

void *SkinModel_Destroy(u8 *arg0, s32 arg1) {
    s32 p;
    void *entry;
    if (arg0 != NULL) {
        *(void **)arg0 = ((u8 *)lbl_801465B8);
        if (--gSkinModelCount == 0) {
            p = lbl_8031AB04;
            if (p != 0) {
                if (p != 0) Memory_Free(p);
                lbl_8031AB04 = 0;
                lbl_8031AB08 = 0;
                lbl_8031AB0C = 0;
            }
        }
        entry = *(void **)(arg0 + 0x110);
        if (entry != NULL) {
p = *(s32 *)((u8 *)entry + 8); if (p != 0) { if ((void*)p != 0) { Memory_DeleteArray(p); *(s32 *)((u8 *)*(void **)(arg0 + 0x110) + 8) = 0; } }
        }
        p = *(s32 *)(arg0 + 0x10C);
        if (p != 0) {
            *(s32 *)(arg0 + 0x110) = 0;
            if (p != 0) {
                Memory_Free(p);
                *(s32 *)(arg0 + 0x10C) = 0;
            }
        }
        ModelNode_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
typedef struct { f32 v[4]; } V118A8;
typedef struct { V118A8 *a; V118A8 *b; V118A8 *c; } Set118A8;
typedef struct { u8 pad0[0x10]; void *unk10; void *unk14; } Anim118A8;
typedef struct { u8 pad0[0xC]; Anim118A8 *anim; } Owner118A8;
typedef struct { u8 pad0[0xF0]; Owner118A8 *owner; u8 padF4[0x14]; u16 count; u16 pad10A; u8 *mtx; Set118A8 *set; s32 unk114; } Obj118A8;
#pragma push
#pragma use_lmw_stmw on
s32 SkinModel_CreateBones(Obj118A8 *self) {
    s32 SkinModel_InitWorkspace(void);
    void *Heap_Alloc(void *, s32, s32);
    void Vec4_SetZero(void *);
    void Vec4_SetZeroW1(void *);
    void Vec4_CopyArray(void *, void *, s32);
    void *Memory_NewArray(s32);
    s32 Model_GetMaxMatrixCount(void *, void *);
    extern s32 lbl_8031AAF0[2];
    extern u8 gMem1Heap[];
    s32 mtxSize;
    V118A8 *b;
    s32 count;
    s32 aOff;
    u8 *buf;
    V118A8 *a;
    s32 bOff;
    s32 i;

    if (!SkinModel_InitWorkspace()) {
        return 0;
    }
    if (self->mtx == 0 && self->unk114 == 0 && self->owner->anim != 0) {
        count = self->count;
        if (count == 0) {
            count = Model_GetMaxMatrixCount(self->owner->anim, lbl_8031AAF0);
            self->count = count;
        }
        mtxSize = count * 48;
        aOff = mtxSize + 16;
        bOff = aOff + count * sizeof(V118A8);
        buf = (u8 *)Heap_Alloc(gMem1Heap, bOff + count * sizeof(V118A8), 16);
        if (buf == 0) {
            return 0;
        }
        self->mtx = buf;
        self->set = (Set118A8 *)(buf + mtxSize);
        self->set->a = (V118A8 *)(buf + aOff);
        self->set->b = (V118A8 *)(buf + bOff);
        self->set->c = 0;
        a = self->set->a;
        b = self->set->b;
        for (i = 0; i < count; i++) {
            Mtx_SetIdentity(self->mtx + i * 48);
            Vec4_SetZero(a++);
            Vec4_SetZeroW1(b++);
        }
        self->unk114 = 0;
        if (self->owner->anim->unk10 != 0) {
            Vec4_CopyArray(self->set->b, self->owner->anim->unk10, count);
        }
        if (self->owner->anim->unk14 != 0) {
            self->set->c = (V118A8 *)Memory_NewArray(count * 16);
            Vec4_CopyArray(self->set->c, self->owner->anim->unk14, count);
        }
    }
    return 1;
}
#pragma pop


s32 SkinModel_FillDefaults(s32 arg0) {
    s32 SkinModel_CreateBones(Obj118A8 *);
    s32 ModelNode_FillDefaults();
    if (ModelNode_FillDefaults() == 0) {
        return 0;
    }
    return SkinModel_CreateBones((Obj118A8 *)arg0);
}

void SkinModel_LoadMatrix(void *arg0) {
    M2C_UNK SkinModel_LoadBoneMatrices(void *, s32, M2C_UNK *, M2C_UNK);
    M2C_UNK Node3D_LoadMatrix();
    extern s32 lbl_8031AAF0[2];
    Node3D_LoadMatrix();
    SkinModel_LoadBoneMatrices(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), s32 *, 0xC), lbl_8031AAF0, 0);
}

void SkinModel_LoadBones(void *arg0) {
    M2C_UNK SkinModel_LoadBoneMatrices(void *, s32, M2C_UNK *, M2C_UNK);
    extern s32 lbl_8031AAF0[2];
    SkinModel_LoadBoneMatrices(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), s32 *, 0xC), lbl_8031AAF0, 0);
}
typedef struct { f32 m[3][4]; } Mtx11AE0;
typedef struct { u8 pad0[0x2C]; s32 num; } Model11AE0;
typedef struct { s32 index; void ***tables; } Sel11AE0;
static inline void Copy11AE0(Mtx11AE0 *d, const Mtx11AE0 *s) { *d = *s; }
#pragma push
#pragma use_lmw_stmw on
s32 SkinModel_LoadBoneMatrices(void *arg0, s32 arg1, s32 *__restrict arg2, s32 arg3) {
    void *FrameHeap_Alloc(s32);
    void Gfx_SetMatrixArray(s32, void *, s32);
    void Skin_SetSkeleton(void *, void *);
    void Skin_CalcBoneMatrices(void *, void *);
    void Skin_CalcBoneMatricesShared(void *, void *, void *);
    void Mtx_Concat3(Mtx11AE0 *, void *, void *);
    void Skin_BlendMatrices(void *);
    extern s32 gGraphics;
    extern u8 *lbl_8031AAF8;
    s32 count;
    void ***tables;
    Mtx11AE0 *buf;
    Mtx11AE0 tmp;
    Sel11AE0 *sel = (Sel11AE0 *)arg2;
    u8 *self = (u8 *)arg0;
    s32 i;
    Model11AE0 *model = (Model11AE0 *)arg1;

    count = *(u16 *)(self + 0x108);
    buf = (Mtx11AE0 *)FrameHeap_Alloc((count + 1) * 48);
    if (buf == 0) {
        Gfx_SetMatrixArray(gGraphics, 0, count);
        return;
    }
    tables = sel->tables;
    Copy11AE0(buf++, (Mtx11AE0 *)(gGraphics + 0x1FFC));
    *(Mtx11AE0 **)(lbl_8031AAF8 + 0x48) = buf;
    Skin_SetSkeleton(lbl_8031AAF8, tables == 0 ? (void *)model : (*tables)[sel->index]);
    *(s32 *)(lbl_8031AAF8 + 0x2F8) = *(s32 *)(self + 0x114);
    if (*(s32 *)(lbl_8031AAF8 + 0x4C) != 0) {
        Skin_CalcBoneMatrices(lbl_8031AAF8, *(void **)(self + 0x10C));
        if (((Unk80011724 *)self)->unk104_1) {
            Skin_CalcBoneMatricesShared(lbl_8031AAF8, *(void **)(lbl_8031AAF8 + 0x48), self + 0x118);
        }
    } else {
        for (i = 0; i < model->num; i++) {
            Mtx_Concat3(&tmp, (void *)(gGraphics + 0x1FFC), *(Mtx11AE0 **)(self + 0x10C) + i);
            buf[i] = tmp;
        }
    }
    Skin_BlendMatrices(lbl_8031AAF8);
    Gfx_SetMatrixArray(gGraphics, buf, count);
}
#pragma pop



extern void Node_EndDraw(void);
extern void Node_Insert(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Node3D_Update(void);
extern void Node3D_Draw(void);
extern void Node3D_CalcMatrix(void);
extern void Node3D_ClearChanged(void);
extern void ModelNode_Draw(void);
void * lbl_80146598[4] = { 0, 0, (void *)fn_80011374, (void *)fn_800112F8 };
void * lbl_801465A8[4] = { 0, 0, (void *)fn_80011140, (void *)fn_800111A8 };
void *lbl_801465B8[16] = {
    0, 0, (void *)SkinModel_Destroy, (void *)SkinModel_QueryType, (void *)Node_SetVisible, (void *)Node3D_Draw, (void *)Node3D_Update,
    (void *)Node_DrawEntry, (void *)Node_Insert, (void *)Node_DrawChildren, (void *)Node3D_CalcMatrix, (void *)Node3D_ClearChanged,
    (void *)ModelNode_Draw, (void *)Node_EndDraw, (void *)SkinModel_LoadMatrix, (void *)SkinModel_FillDefaults
};
s32 gSkinModelType;
s32 lbl_8031AB0C;
volatile s32 lbl_8031AB08;
s32 lbl_8031AB04;
u8 lbl_8031AB00;
s32 gSkinModelCount;
u8 * lbl_8031AAF8;
s32 lbl_8031AAF0[2];
s32 lbl_8031AAE8;
s32 lbl_8031AAE4;
Unk80011Entry * lbl_8031AAE0;
s32 gRootNode;
s32 lbl_8031AAD8;
s32 gSound;
s32 gModules;
s32 gFiles;
s32 gPad;
s32 gGraphics;
s32 gFrameCount;
const s32 lbl_8031BA78 = 512;
