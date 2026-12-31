/* Functions from 0x0005791C to 0x00063E10 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *lbl_1_data_6380[];
typedef struct L5BCC0_Obj { s32 unk0; s16 unk4; s16 unk6; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } L5BCC0_Obj;
extern void Blinker_ApplyEntry(void *, void *);
extern void Blinker_AdvanceEntry(void *, L5BCC0_Obj *);
void* Engine_GetFrameCount(void);
typedef struct L5B898_Obj { void *vtbl; int list[8]; } L5B898_Obj;
extern void *BlinkList_Destroy(void *, int);
extern void BlinkList_ClearPlace(s32 *);
extern void BlinkEntry_Init(void *);
extern void BlinkList_SetPlace(s32 *, s32 *);


extern void *Memory_NewInHeap(s32, s32);
extern void *lbl_1_data_6360[];
extern u8 lbl_1_data_141648[];
extern void UpdateTask_Create(void *);
extern s8 lbl_1_bss_72F0;
extern f32 lbl_1_bss_7300[4];
#pragma cplusplus on
class V5C340_Node {
public:
    virtual ~V5C340_Node();
    V5C340_Node *unk4;
    V5C340_Node *unk8;
};
#pragma cplusplus reset
#pragma cplusplus on
class D7A2CObj {
public:
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void *vf14();
};
class V5B1CC {
public:
    virtual void vf08(); virtual void vf0C(); virtual s32 vf10();
};
class S5B1CC {
public:
    u8 pad0[0x34]; u8 flag : 1; u8 pad35[0x27];; V5B1CC unk5C; s32 idx;
};
#pragma cplusplus reset
#pragma cplusplus on
class V5E638 {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C();
};
#pragma cplusplus reset
#pragma cplusplus on
class V5C620 { public: virtual ~V5C620(); };
#pragma cplusplus reset
extern void Task_Start(void *, void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
class L617C8_Obj {
public:
    u8 pad0[4];
    L617C8_Obj *unk4;
    u8 pad8[8];
    virtual ~L617C8_Obj(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C();
};
class L624E8_Sub {
public:
    u8 pad0[4];
    virtual void vf08(); virtual s32 vf0C(); virtual void vf10(); virtual void vf14();
    virtual s32 vf18(s32);
};
class L624E8_Obj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual L624E8_Sub *vf20(); virtual s32 *vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(); virtual s32 vf40(); virtual s32 vf44();
    virtual void vf48(); virtual void vf4C(); virtual void *vf50();
    virtual void vf54(); virtual void vf58(); virtual void vf5C(); virtual void vf60();
    u8 pad4[0x34];
    s32 unk38;
    L617C8_Obj *unk3C;
    u8 pad40[0x40];
    s32 unk80;
    void (L624E8_Obj::*unk84)(int);
    u8 unk90;
};
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset


#pragma cplusplus on
extern "C" void TeamGrid_Show(u8 *arg0);
class V589F8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(void *); virtual void v44(s32);
};
typedef struct { f32 x, y, z, w; } T589F8 __attribute__((aligned(16)));
extern "C" {
#define D58(o, n) ((void (*)(void *, s32))TeamGrid_Show)(o, n)
#define P(o) (*(void **)(self + o))
#define M(o) ((V589F8 *)(self + o))
#define Q(o) (*(V589F8 **)(self + o))

#undef D58
#undef P
#undef M
#undef Q
}

#pragma cplusplus reset


#pragma cplusplus on
class C58FF8 { public: virtual void v0(); virtual void v1(); virtual void m2(s32); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void m13(f32, f32); };
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
void TeamGrid_Show(u8 *arg0);
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


extern void Memory_Delete(void *);
#pragma scheduling on

#pragma scheduling reset


#pragma scheduling reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

extern void* gFrameCount[];

#pragma cplusplus reset

#pragma scheduling on


#pragma use_lmw_stmw on
#pragma opt_propagation off
#pragma opt_propagation off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma use_lmw_stmw reset

#pragma optimize_for_size on

extern void UpdateTask_Destroy(void *, s32);
#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

extern "C" void *MenuBackground_Destroy(void *arg0, s32 arg1) {
    long off;
    int i;
    register u8 *self = (u8 *)arg0;

    if (arg0) {
        V5C620 *p = *(V5C620 **)(self + 0x3C);
        *(void **)self = ((u8 *)lbl_1_data_6360);
        if (p) {
            delete p;
            *(V5C620 **)(self + 0x3C) = 0;
        }
        for (i = 0, off = 0; i < 7; i++, off += 4) {
            V5C620 *q = *(V5C620 **)(self + off + 0x40);
            if (q) {
                delete q;
                *(V5C620 **)(self + (u32)off + 0x40) = 0;
            }
        }
        UpdateTask_Destroy(arg0, 0);
        if (0 < arg1) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset
extern void fn_800224D4(void *, int);
void MenuBackground_Finish(void *arg0) {
    fn_800224D4(arg0, 1);
}
#pragma ppc_iro_level 1
#pragma cplusplus on
class Spr5AFEC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void SetColor(void *);
};
struct Vec5AFEC { f32 x, y, z, w; } __attribute__((aligned(16)));
class Anim5AFEC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual f32 *Get(s32 part, s32 idx);
};
struct Self5AFEC {
    u8 pad0[0x38];
    void *scene;
    void *back;
    Spr5AFEC *spr[7];
    Anim5AFEC anim;
};
extern "C" {
void *PictureModel_NewFromGroup(void *, s32, u32, s32, f32, f32);
void Node3D_SetMode(void *, s32);
void PictureModel_UseSecondBlend(void *);
void Node3D_SetRotationX(void *, f32);
void Node3D_SetRotationY(void *, f32);
void Node3D_SetUniformScale(void *, f32);
void Node3D_SetPosition(void *, void *);
void Node3D_SetRotation(void *, void *);
void Node3D_SetScale(void *, void *);
}
extern u32 lbl_1_data_6340[];

extern "C" void MenuBackground_SetFrame(Self5AFEC *, s32);
extern "C" void MenuBackground_Build(Self5AFEC *self) {
    s32 i;
    self->back = PictureModel_NewFromGroup(self->scene, 0x647, 0x400863FC, 1, 1.0f, 1.0f);
    for (i = 6; i >= 0; i--) {
        self->spr[i] = (Spr5AFEC *)PictureModel_NewFromGroup(self->scene, 0x647, lbl_1_data_6340[i], 1, 1.0f, 1.0f);
        Node3D_SetMode(self->spr[i], 1);
    }
    PictureModel_UseSecondBlend(self->spr[0]);
    PictureModel_UseSecondBlend(self->spr[1]);
    PictureModel_UseSecondBlend(self->spr[2]);
    PictureModel_UseSecondBlend(self->spr[3]);
    {
        Vec5AFEC v;
        Node3D_SetRotationX(self->spr[4], -0.6981f);
        Node3D_SetRotationY(self->spr[4], -0.3142f);
        Node3D_SetUniformScale(self->spr[4], 3.5f);
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 0.05f;
        self->spr[4]->SetColor(&v);
    }
    {
        Vec5AFEC v;
        Node3D_SetRotationX(self->spr[5], -0.6981f);
        Node3D_SetRotationY(self->spr[5], -0.3142f);
        Node3D_SetUniformScale(self->spr[5], 3.98f);
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 0.1f;
        self->spr[5]->SetColor(&v);
    }
    {
        Vec5AFEC v;
        Node3D_SetRotationX(self->spr[6], -0.6981f);
        Node3D_SetRotationY(self->spr[6], -0.3142f);
        Node3D_SetUniformScale(self->spr[6], 4.56f);
        v.x = 1.0f;
        v.y = 1.0f;
        v.z = 1.0f;
        v.w = 0.15f;
        self->spr[6]->SetColor(&v);
    }

    MenuBackground_SetFrame(self, 0);
}
#pragma cplusplus reset
#pragma ppc_iro_level reset


void MenuBackground_End(void) {
}

#pragma cplusplus on
extern "C" void MenuBackground_Update(S5B1CC *arg0) {
    if (!arg0->flag) {
        arg0->idx++;
        if (arg0->idx >= arg0->unk5C.vf10() - 1) {
            arg0->idx = 0;
        }
        ((void (*)(void *, s32))MenuBackground_SetFrame)(arg0, arg0->idx);
    }
}
#pragma cplusplus reset

void MenuBackground_GetColor(f32 *arg0) {
    if (lbl_1_bss_72F0 == 0) {
        lbl_1_bss_7300[3] = 1.0f;
        lbl_1_bss_7300[2] = 1.0f;
        lbl_1_bss_7300[1] = 1.0f;
        lbl_1_bss_7300[0] = 1.0f;
        lbl_1_bss_72F0 = 1;
    }
    lbl_1_bss_7300[0] = 0.188235294f;
    lbl_1_bss_7300[1] = 0.647058824f;
    lbl_1_bss_7300[2] = 0.956862745f;
    lbl_1_bss_7300[3] = 1.0f;
    arg0[0] = lbl_1_bss_7300[0];
    arg0[1] = lbl_1_bss_7300[1];
    arg0[2] = lbl_1_bss_7300[2];
    arg0[3] = lbl_1_bss_7300[3];
}

#pragma cplusplus on
extern "C" void *MenuBackground_New(void *arg0, void *arg1) {
    u8 *p = (u8 *)Memory_NewInHeap(0x64, 1);
    if (p != 0) {
        UpdateTask_Create(p);
        *(u8 **)p = ((u8 *)lbl_1_data_6360);
        *(void **)(p + 0x38) = arg1;
        *(u8 **)(p + 0x5C) = lbl_1_data_141648;
        *(u32 *)(p + 0x60) = 0;
    }
    Task_Start(p, arg0, -1);
    ((V5E638 *)p)->vf1C();
    return p;
}
#pragma cplusplus reset
#pragma ppc_iro_level 1
#pragma cplusplus on
static inline void setColor5B368(Vec5AFEC *v, f32 r, f32 g, f32 b, f32 a) {
    v->x = r;
    v->y = g;
    v->z = b;
    v->w = a;
}
extern "C" void MenuBackground_SetFrame(Self5AFEC *self, s32 idx) {
    s32 i;
    for (i = 0; i < 4; i++) {
        f32 *p = self->anim.Get(i, idx);
        Vec5AFEC color;
        Vec5AFEC pos;
        Vec5AFEC rot;
        Vec5AFEC scale;
        color.x = 1.0f;
        color.y = 1.0f;
        color.z = 1.0f;
        color.w = 1.0f;
        pos.x = pos.y = pos.z = 0.0f;
        pos.w = 1.0f;
        rot.x = rot.y = rot.z = 0.0f;
        rot.w = 1.0f;
        scale.x = scale.y = scale.z = 0.0f;
        scale.w = 1.0f;
        pos.x = p[0] - 320.0f;
        pos.y = -1.0f * (p[1] - 240.0f);
        pos.z = p[2];
        rot.x = p[3];
        rot.y = p[4];
        rot.z = p[5];
        scale.x = p[6];
        scale.y = p[7];
        scale.z = p[8];
        color.w = p[9];
        Node3D_SetPosition(self->spr[i], &pos);
        Node3D_SetRotation(self->spr[i], &rot);
        Node3D_SetScale(self->spr[i], &scale);
        if (i == 0) {
            Vec5AFEC shade;
            setColor5B368(&shade, 0.2f, 0.2f, 0.2f, 0.1f * color.w);
            self->spr[i]->SetColor(&shade);
        } else {
            self->spr[i]->SetColor(&color);
        }
    }
}
#pragma cplusplus reset
#pragma ppc_iro_level reset


void **BlinkList_InitLink(void **arg0);
void *BlinkList_CreateLink();
void Blinker_SetEntryFade(void *, void *, void *);
u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, int);
typedef struct { s32 a, b, c; } L5BB54_Vec;
void *BlinkList_Create(void *);
void *BlinkList_CreateEnd(void *);
void BlinkList_ClearLinks(void *);
extern void *lbl_1_data_638C[];
extern void *lbl_1_data_6398[];
#pragma dont_inline on
void *Blinker_Create(L5B898_Obj *arg0) {
    arg0->vtbl = ((u8 *)lbl_1_data_6380);
    BlinkList_Create(arg0->list);
    BlinkList_ClearLinks(arg0->list);
    return arg0;
}

void *BlinkList_Create(void *arg0) {
    *(void **)arg0 = ((u8 *)lbl_1_data_638C);
    BlinkList_CreateEnd((char *)arg0 + 4);
    *(int *)((char *)arg0 + 0x1c) = 0;
    return arg0;
}

void *BlinkList_CreateEnd(void *arg0) {
    BlinkList_InitLink(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_6398);
    *(void **)((char *)arg0 + 8) = arg0;
    *(void **)((char *)arg0 + 4) = arg0;
    return arg0;
}
#pragma dont_inline reset

void **BlinkList_InitLink(void **arg0) {
    extern s32 lbl_1_data_63B0[];
    *arg0 = ((unsigned char *)lbl_1_data_63B0);
    return arg0;
}

extern void *BlinkList_DestroyLink(void*, int);
extern void BlinkList_FreeLink(void*);
#pragma scheduling on
#pragma dont_inline on
s32 BlinkList_DestroyEnd(s32 arg0, int arg1) {
    if (arg0 != 0) {
        BlinkList_DestroyLink((void *)arg0, 0);
        if (arg1 > 0) BlinkList_FreeLink((void *)arg0);
    }
    return arg0;
}
#pragma dont_inline reset

void BlinkList_FreeLink(void *arg0) { Memory_Delete(arg0); }

void BlinkList_AddLink();
void *BlinkList_Destroy(void *arg0, int arg1) {
    if (arg0 != 0) {
        *(void **)arg0 = ((u8 *)lbl_1_data_638C);
        BlinkList_ClearLinks(arg0);
        *(int *)((char *)arg0 + 8) = 0;
        *(int *)((char *)arg0 + 0xc) = 0;
        BlinkList_DestroyEnd((s32)((char *)arg0 + 4), -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void BlinkList_ClearLinks(void *);
void BlinkList_RemoveLast(void *);
void BlinkList_GetEnd(void *, void *);
void BlinkList_GetFirst(void *, void *);
void BlinkList_ClearLinks(void *arg0) {
    void *begin;
    void *end;
    while ((BlinkList_GetEnd)(&end, arg0), (BlinkList_GetFirst)(&begin, arg0), BlinkList_AreDifferent(&begin, &end))
        BlinkList_RemoveLast(arg0);
}

#pragma cplusplus on
extern "C" void BlinkList_RemoveLast(void *arg0) {
    s32 *list = (s32 *)arg0;
    u8 *sentinel = (u8 *)list + 4;
    u8 *node = (u8 *)list[2];
    *(u8 **)(*(u8 **)(node + 4) + 8) = sentinel;
    list[2] = *(s32 *)(list[2] + 4);
    if (node != sentinel) {
        *(s32 *)(node + 8) = 0;
        *(s32 *)(node + 4) = 0;
        delete (V5C340_Node *)node;
    }
    list[7]--;
}
#pragma cplusplus reset

#pragma scheduling reset
void BlinkList_InitPlace(int *, int);
void BlinkList_GetFirst(void *arg0, void *arg1) { BlinkList_InitPlace((int *)arg0, *(int *)((char *)arg1 + 0xc)); }

void BlinkList_InitPlace(int* arg0, int arg1) { *arg0 = arg1; }

#pragma dont_inline on
void BlinkList_GetEnd(void *arg0, void *arg1) { BlinkList_InitPlace((int *)arg0, (int)((char *)arg1 + 4)); }
#pragma dont_inline reset

int BlinkList_AreDifferent(void *arg0, void *arg1) { return *(int *)arg0 != *(int *)arg1; }

#pragma dont_inline on
L5B898_Obj *Blinker_Destroy(L5B898_Obj *arg0, int arg1) {
    if (arg0 != 0) {
        arg0->vtbl = ((u8 *)lbl_1_data_6380);
        BlinkList_ClearLinks(arg0->list);
        BlinkList_Destroy(arg0->list, -1);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

void Blinker_UpdateEntry(void *, L5BCC0_Obj *);
void Blinker_Update(s32 arg0) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    BlinkList_ClearPlace(&it);
    for (BlinkList_GetFirst(&begin, (void *)(arg0 + 4)), BlinkList_SetPlace(&it, &begin);
         BlinkList_GetEnd(&end, (void *)(arg0 + 4)), BlinkList_AreDifferent(&it, &end);
         BlinkList_MoveNext(&next, &it, 0))
    {
        Blinker_UpdateEntry((void *)arg0, (L5BCC0_Obj *)BlinkList_GetEntry(&it));
    }
}

#pragma dont_inline reset
void BlinkList_ClearPlace(s32 *arg0) {
    *arg0 = 0;
}

void BlinkList_SetPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on
extern "C" u32 *BlinkList_GetEntry(s32 *arg0) {
    return (u32 *)(*(D7A2CObj **)arg0)->vf14();
}
#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset


#pragma cplusplus on
struct T5B9C4Obj { virtual void vf08(); virtual void vf0C(); virtual void *vf10(); };
extern "C" void BlinkList_CopyPlace(s32 *, s32 *);
extern "C" void BlinkList_MoveNext(s32 *arg0, s32 *arg1, int arg2) {
    BlinkList_CopyPlace(arg0, arg1);
    *(void **)arg1 = (*(T5B9C4Obj **)arg1)->vf10();
}
#pragma cplusplus reset

void BlinkList_CopyPlace(s32 *arg0, s32 *arg1) { *arg0 = *arg1; }

void Blinker_Add(void *arg0, u32 arg1, s16 arg2, u8 arg3) {
    if (Blinker_HasPane((s32)arg0, arg1) == 0) {
        struct { u32 a; u16 b; s16 c; u8 d; u8 e; u8 f; u8 g; } buf;
        BlinkEntry_Init(&buf);
        buf.a = arg1;
        buf.b = 0;
        buf.c = arg2;
        buf.d = arg3;
        buf.g = 1;
        BlinkList_AddLink((char *)arg0 + 4, (L5BB54_Vec *)&buf);
    }
}

void BlinkEntry_Init(void *arg0) {
    *(u32 *)arg0 = 0;
    *(u16 *)((u8 *)arg0 + 4) = 0;
    *(u16 *)((u8 *)arg0 + 6) = 0;
    *((u8 *)arg0 + 8) = 0;
    *((u8 *)arg0 + 9) = 0;
    *((u8 *)arg0 + 0xA) = 0;
    *((u8 *)arg0 + 0xB) = 1;
}

#pragma dont_inline on
void BlinkList_AddLink(void *arg0, const L5BB54_Vec *arg1) {
    s32 *p = Memory_NewInHeap(0x18, 1);
    if (p != 0) {
        p = BlinkList_CreateLink(p, *arg1);
    }
    p[1] = *(s32 *)((u8 *)arg0 + 8);
    p[2] = (s32)((u8 *)arg0 + 4);
    *(s32 **)((u8 *)(*(s32 **)((u8 *)arg0 + 8)) + 8) = p;
    *(s32 **)((u8 *)arg0 + 8) = p;
    *(s32 *)((u8 *)arg0 + 0x1C) += 1;
}
#pragma dont_inline reset

void *BlinkList_CreateLink();
void Blinker_SetEntryFade(void *, void *, void *);
#pragma dont_inline on
void *BlinkList_CreateLink(void *arg0, const L5BB54_Vec *arg1) {
    BlinkList_InitLink((void **)arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_6398);
    *(L5BB54_Vec *)((u8 *)arg0 + 0xC) = *arg1;
    *(void **)((u8 *)arg0 + 8) = arg0;
    *(void **)((u8 *)arg0 + 4) = arg0;
    return arg0;
}

void Blinker_SetFade(s32 arg0, void *arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    BlinkList_ClearPlace(&it);
    for (BlinkList_GetFirst(&begin, (void *)(arg0 + 4)), BlinkList_SetPlace(&it, &begin);
         BlinkList_GetEnd(&end, (void *)(arg0 + 4)), BlinkList_AreDifferent(&it, &end);
         BlinkList_MoveNext(&next, &it, 0))
    {
        Blinker_SetEntryFade((void *)arg0, BlinkList_GetEntry(&it), arg1);
    }
}

void Blinker_SetEntryFade(void *arg0, void *arg1, void *arg2) {
    ((L5BCC0_Obj *)arg1)->unk9 = (u32)arg2;
    Blinker_ApplyEntry(arg0, arg1);
}

void Blinker_UpdateEntry(void *arg0, L5BCC0_Obj *arg1) {
    if (arg1->unk0 != 0 && arg1->unkB != 0) {
        Blinker_AdvanceEntry(arg0, arg1);
        Blinker_ApplyEntry(arg0, arg1);
    }
}

void Blinker_AdvanceEntry(void *arg0, L5BCC0_Obj *arg1) {
    if (arg1->unk8 != 0) {
        arg1->unk4 = (u32)Engine_GetFrameCount() % (u32)(arg1->unk6 * 2);
    } else {
        arg1->unk4 = arg1->unk4 + 1;
        if (arg1->unk4 >= arg1->unk6 * 2) {
            arg1->unk4 = 0;
        }
    }
}

void* Engine_GetFrameCount(void);
extern void* gFrameCount[];
void* Engine_GetFrameCount(void) { return gFrameCount[0]; }

#pragma cplusplus on
extern "C" int BlinkList_GetPrevLink(int* arg0);
extern "C" s32 BlinkList_GetNextLink(void *arg0);
extern "C" void *BlinkList_GetLinkValue(void *arg0);
extern "C" void UpdateTask_TryCast(void);
extern "C" void UpdateTask_OnMessage(void);

extern "C" void Blinker_ApplyEntry(void *arg0, void *arg1);
#pragma cplusplus reset
u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, int);
#pragma dont_inline on
int Blinker_HasPane(s32 arg0, u32 arg1);
#pragma dont_inline reset

int BlinkList_GetPrevLink(int* arg0);

s32 BlinkList_GetNextLink(void *arg0);

void *BlinkList_GetLinkValue(void *arg0);

void *BlinkList_DestroyLink(void *arg0, int arg1);


u32 lbl_1_data_6340[8] = { 0x400864b4, 0x400864b4, 0x40086604, 0x40086604, 0x40086604, 0x40086604, 0x40086604, 0 };
void *lbl_1_data_6360[8] = {
    0, 0, (void *)MenuBackground_Destroy, (void *)UpdateTask_TryCast, (void *)UpdateTask_OnMessage, (void *)MenuBackground_Update, (void *)MenuBackground_End,
    (void *)MenuBackground_Build
};
void *lbl_1_data_6380[3] = { 0, 0, (void *)Blinker_Destroy };
void *lbl_1_data_638C[3] = { 0, 0, (void *)BlinkList_Destroy };
void *lbl_1_data_6398[6] = { 0, 0, (void *)BlinkList_DestroyEnd, (void *)BlinkList_GetPrevLink, (void *)BlinkList_GetNextLink, (void *)BlinkList_GetLinkValue };
#pragma explicit_zero_data on
s32 lbl_1_data_63B0[6] = { 0, 0, 0, 0, 0, 0 };
#pragma explicit_zero_data reset
s8 lbl_1_bss_72F0;
f32 lbl_1_bss_7300[4];
