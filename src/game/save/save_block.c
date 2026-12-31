/* Functions from 0x0005E638 to 0x0005EC88 of ovl_main. */
#include "common.h"
extern void Pane_SetRoot(void *, s32);


extern void *Memory_NewInHeap(s32, s32);
extern void Screen_AttachNode(void *, void *);
extern void Pane_Create(void *);
extern void *lbl_1_data_64A0[];
extern void *lbl_1_data_64E0[22];
extern void *Picture_ResolveData(s32, void *);
void *WarmUpGauge_Create(void *);
extern s32 FileData_LoadPalette(s32, s32);
#pragma cplusplus on
class V5C340_Node {
public:
    virtual ~V5C340_Node();
    V5C340_Node *unk4;
    V5C340_Node *unk8;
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
extern void Picture_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void *Picture_Create(void *);
extern void Picture_Load(void *, s32, s32);
extern void Picture_SetData(void *, void *);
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
void Pane_SetRoot(void *, s32);
void Picture_Load(void *, s32, s32);
void Screen_AttachNode(void *, void *);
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


#pragma cplusplus on


extern void Pane_SetRoot(void *, s32);

#pragma cplusplus reset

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

extern void Pane_Destroy(void *, s32);

#pragma cplusplus on

extern "C" s32 Pane_Draw(...);

#pragma cplusplus reset

extern s32 FileData_LoadPalette(s32, s32);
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

#pragma cplusplus on
#pragma scheduling on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma optimize_for_size reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on

#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset

extern void Pane_Create(void *);


#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling on


#pragma scheduling off

#pragma scheduling on

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling once

#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset


#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus on
#pragma scheduling on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma scheduling on
#pragma dont_inline on

#pragma dont_inline reset
#pragma scheduling reset


#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset


#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma scheduling on
#pragma fp_contract off

#pragma scheduling reset
#pragma fp_contract reset
#pragma scheduling on

#pragma scheduling reset

#pragma scheduling 750

#pragma scheduling reset
void *Memory_NewInHeap(s32, s32);
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma scheduling on

#pragma scheduling reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma scheduling reset

#pragma scheduling on

#pragma scheduling reset


#pragma scheduling on

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on

/* Makes the small gauge that tells how warm a pitcher is. */
extern "C" void *WarmUpGauge_New(void *arg0) {
    void *p = Memory_NewInHeap(0x310, 1);
    if (p != 0) {
        p = WarmUpGauge_Create(p);
    }
    Screen_AttachNode(p, arg0);
    ((V5E638 *)p)->vf3C();
    return p;
}
#pragma cplusplus reset

#pragma scheduling 750
/* Prepares the gauge of how warm a pitcher is. */
void *WarmUpGauge_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    Pane_Create(arg0);
    *(void **)p = ((u8 *)lbl_1_data_64A0);
    Picture_Create(p + 0xE0);
    *(s32 *)(p + 0x1E0) = 0;
    *(s32 *)(p + 0x1F8) = 0;
    Picture_Create(p + 0x200);
    *(s16 *)(p + 0x300) = 0;
    *(u8 *)(p + 0x302) = 0;
    *(f32 *)(p + 0x304) = 0.0f;
    *(s32 *)(p + 0x1E4) = 0;
    *(s32 *)(p + 0x1E8) = 0;
    *(s32 *)(p + 0x1EC) = 0;
    *(s32 *)(p + 0x1F0) = 0;
    *(s32 *)(p + 0x1F4) = 0;
    return arg0;
}
#pragma scheduling reset

#pragma scheduling on
#pragma cplusplus on
/* Puts away the gauge of how warm a pitcher is. */
extern "C" void *WarmUpGauge_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        V5C340_Node *obj = *(V5C340_Node **)((char *)arg0 + 0x1F8);
        *(void **)arg0 = ((u8 *)lbl_1_data_64A0);
        if (obj != 0) {
            delete obj;
            *(void **)((char *)arg0 + 0x1F8) = 0;
        }
        Picture_Destroy((char *)arg0 + 0x200, -1);
        Picture_Destroy((char *)arg0 + 0xE0, -1);
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus on
extern "C" void Surf_SetQuadUv(void *, s32, s32, s32, s16, s32);
extern "C" void Surf_SetQuadX(void *, s32, s32, s16);
typedef struct { u8 pad[0x14]; u8 r; u8 g; u8 b; u8 pad17[2]; u8 frame; } Look5E7E4;
typedef struct { u8 pad[0x18]; Look5E7E4 *look; } Obj5E7E4;
typedef struct { u8 pad0[0x1F8]; Obj5E7E4 *obj; u8 pad1[0x104]; u16 time; u8 flag; u8 pad303; f32 angle; } Self5E7E4;
/* Fills the gauge with how warm a pitcher is and picks its colour. */
extern "C" void WarmUpGauge_SetValue(void *self_, u32 time) {
    Self5E7E4 *self = (Self5E7E4 *)self_;
    u16 v;
    f32 part;
    if (time < 1000) {
        self->angle = 0.0f;
        self->obj->look->r = 0xFF;
        self->obj->look->g = 0xFF;
        self->obj->look->b = 0xFF;
        if (time <= 333) {
            self->obj->look->frame = 0;
        } else if (time <= 666) {
            self->obj->look->frame = 1;
        } else {
            self->obj->look->frame = 2;
        }
    } else if (time < 1200) {
        self->angle = 0.0f;
        self->obj->look->r = 0xFF;
        self->obj->look->g = 0xFF;
        self->obj->look->b = 0xFF;
        self->obj->look->frame = 3;
    } else {
        self->obj->look->frame = 4;
    }
    part = (f32)(u16)(time <= 1000 ? time : 1000) / 1000.0f;
    v = (u16)(20.0f * part);
    if (v > 20) {
        v = 20;
    }
    Surf_SetQuadUv(self->obj, 0, 0x18, 0, v + 0x18, 0x14);
    Surf_SetQuadX(self->obj, 0, 2, v + 2);
    self->time = time;
}
#pragma cplusplus reset
#pragma cplusplus on
#pragma fp_contract off
extern "C" f64 sin(f64);
typedef struct { u8 pad[0x14]; u8 r; u8 g; u8 b; } Look5E99C;
typedef struct { u8 pad[0x18]; Look5E99C *look; } Obj5E99C;
typedef struct { u8 pad0[0x1F8]; Obj5E99C *obj; u8 pad1[0x104]; u16 time; u8 flag; u8 pad303; f32 angle; } Self5E99C;
extern "C" s32 lbl_1_data_6488[3];
extern "C" s32 lbl_1_data_6494[3];
static inline s32 Mix5E99C(s32 a, s32 b, f32 s) {
    s32 d = b - a;
    return a + (f32)d * s;
}
static inline f32 sinf5E99C(f32 a) { return (f32)sin(a); }
/* Draws the gauge; when the pitcher is very warm it changes colour back and forth. */
extern "C" void WarmUpGauge_Draw(void *self_) {
    Self5E99C *self = (Self5E99C *)self_;
    if (self->time >= 1200 && self->flag == 0) {
        u8 r = Mix5E99C(lbl_1_data_6488[0], lbl_1_data_6494[0], sinf5E99C(self->angle));
        u8 g = Mix5E99C(lbl_1_data_6488[1], lbl_1_data_6494[1], sinf5E99C(self->angle));
        u8 b = Mix5E99C(lbl_1_data_6488[2], lbl_1_data_6494[2], sinf5E99C(self->angle));
        f32 t;
        self->obj->look->r = r;
        self->obj->look->g = g;
        self->obj->look->b = b;
        t = (self->angle - 0.1f < 0.0f) ? 3.1415927f : self->angle - 0.1f;
        self->angle = t;
    }
    ((void (*)(void *))Pane_Draw)(self);
}
#pragma fp_contract reset
#pragma cplusplus reset


extern "C" s32 FileData_LoadTexture(s32, s32);
extern "C" void *Surf_Create(s32, void *, s32, void *, s32);
extern "C" void Surf_SetQuadArea(void *, s32, s32, s32, s32, s32, s32, s32, s32);
/* Makes the pictures of the gauge of how warm a pitcher is. */
extern "C" void WarmUpGauge_Build(u8 *arg0) {
    Screen_AttachNode(arg0 + 0xE0, arg0);
    Pane_SetRoot(arg0 + 0xE0, 0);
    Picture_Load(arg0 + 0xE0, 0x1F, 0x400E6B40);
    *(s32 *)(arg0 + 0x1E0) = FileData_LoadTexture(0x1F, 0x400E6C00);
    *(s32 *)(arg0 + 0x1E4) = FileData_LoadPalette(0x1F, 0x400E7860);
    *(s32 *)(arg0 + 0x1E8) = FileData_LoadPalette(0x1F, 0x400E7CA0);
    *(s32 *)(arg0 + 0x1EC) = FileData_LoadPalette(0x1F, 0x400E7A80);
    *(s32 *)(arg0 + 0x1F0) = FileData_LoadPalette(0x1F, 0x400E7EC0);
    *(s32 *)(arg0 + 0x1F4) = FileData_LoadPalette(0x1F, 0x400E7640);
    *(void **)(arg0 + 0x1F8) = Surf_Create(1, arg0 + 0x1E0, 5, arg0 + 0x1E4, 1);
    Surf_SetQuadArea(*(void **)(arg0 + 0x1F8), 0, 2, 3, 0x18, 0, 0x14, 0x14, 0);
    Screen_AttachNode(arg0 + 0x200, arg0 + 0xE0);
    Pane_SetRoot(arg0 + 0x200, 0);
    Picture_SetData(arg0 + 0x200, *(u8 **)(arg0 + 0x1F8) + 0x1C);
}

#pragma scheduling on
/* Gives the picture of one of the ready made helps, such as OK or BACK. */
extern "C" void *ButtonBar_GetHelpPicture(s32 arg0) {
    return Picture_ResolveData(0x1F, lbl_1_data_64E0[arg0]);
}


#pragma dont_inline on
#pragma dont_inline on
#pragma function_align 4
#pragma function_align reset
#pragma dont_inline reset

#pragma scheduling on


#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset


extern void Picture_Destroy(void*, int);

#pragma scheduling on

extern void *Picture_ResolveData(s32, void *);


#pragma scheduling reset
#pragma opt_common_subs off
#pragma opt_common_subs reset


#pragma scheduling on


#pragma scheduling reset


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma cplusplus on

#pragma cplusplus on


#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma optimization_level 3
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma optimization_level reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_dead_assignments off
#pragma opt_dead_assignments reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on


#pragma inline_depth(4)
#pragma always_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma inline_depth(3)
#pragma always_inline on
#pragma always_inline reset
#pragma inline_depth(smart)

#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling 750
#pragma scheduling reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma scheduling on

#pragma scheduling on
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma dont_inline reset
#pragma use_lmw_stmw reset


#pragma scheduling on
#pragma scheduling reset

#pragma cplusplus reset
#pragma scheduling reset

#pragma dont_inline on

#pragma scheduling on

#pragma dont_inline on


#pragma dont_inline reset


#pragma scheduling reset

#pragma scheduling reset


#pragma scheduling on


#pragma cplusplus on

#pragma use_lmw_stmw on
#pragma dont_inline on



extern "C" void Screen_AttachNodeAt(void);
extern "C" void Node_SetVisible(void);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);
s32 lbl_1_data_6488[3] = { 255, 255, 255 };
s32 lbl_1_data_6494[3] = { 150, 150, 150 };
void *lbl_1_data_64A0[16] = {
    0, 0, (void *)WarmUpGauge_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)WarmUpGauge_Draw,
    (void *)Pane_Update, (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix,
    (void *)Pane_ClearChanged, (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)WarmUpGauge_Build
};
void * lbl_1_data_64E0[22] = {
    (void *)0x400b836c, (void *)0x400b83b4, (void *)0x400b83fc, (void *)0x400b8444, (void *)0x400b848c,
    (void *)0x400b84d4, (void *)0x400b851c, (void *)0x400b8564, (void *)0x400b85ac, (void *)0x400b85f4,
    (void *)0x400b863c, (void *)0x400b8684, (void *)0x400b86cc, (void *)0x400b8714, (void *)0x400b875c,
    (void *)0x400b87a4, (void *)0x400b87ec, (void *)0x400b887c, (void *)0x400b88c4, (void *)0x400b890c,
    (void *)0x400b8954, 0
};
