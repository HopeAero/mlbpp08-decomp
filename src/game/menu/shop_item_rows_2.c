/* Functions from 0x006D95C8 to 0x006DAA8C of ovl_main. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
extern void *Memory_NewInHeap(s32, s32);

extern void *lbl_1_data_1640F4[];
extern void *ShopCardPool_Get(void);
void *ShopRowBase_Create(void *);
extern void *ShopCart_Get(void);
void *ShopCart_GetEntry(void);
extern s16 *Layout_GetPlace(s32, s32);
extern void *SurfBuilder_Create(s32);
extern void SurfBuilder_AddGroup(void *, s32, s32);
extern void SurfBuilder_AddGroupAt(void *, s32, s32, s16, s16);
extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern void *SurfBuilder_Build(void *, s32);
extern void Pane_SetRoot(void *, s32);
extern void Picture_SetData(void *, void *);
extern void *SurfBuilder_Build(void *, s32);
void Screen_AttachNode(void *, s32);
#pragma cplusplus on
class VObj_6D9F8C {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6D7BDC {
public:
    virtual void vf08(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
class VObj_6DAA10 {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Memory_Delete(void *);
#pragma cplusplus reset
void *ShopMenu_Create(void *);
void ShopSubitemRow_DrawMark(void *, s32, s32);
void ShopItemRow_DrawMark(void *, s32, s32);
extern void *Task_Start(void *, void *, s32);
extern void NumberText_SetValue(void *, u32, u32, s32);
s32 ShopCardPlaceList_GetCount(void *arg0);
void Pane_Draw(void);

void *Memory_NewInHeap(s32, s32);
void Screen_AttachNode(void *, s32);


extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
extern void Pane_Create(void *);
extern void Node_SetVisible(void *, s32);
extern void Picture_Create(void *);

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

extern void Picture_Destroy(void *, int);


#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma opt_common_subs off


#pragma opt_common_subs reset


#pragma scheduling off

#pragma scheduling reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_lifetimes off
extern void *ShopWallet_Get(void *);
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes off
#pragma use_lmw_stmw on
extern void *ShopWallet_Get(void *);
extern s32 ShopCardPool_CountFielders(void *);
extern void *ShopCardPool_Get(void);
#pragma use_lmw_stmw reset
#pragma opt_lifetimes reset

extern void *ShopWallet_Get(void *);
#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline reset

#pragma dont_inline reset


#pragma dont_inline on


#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus reset
#pragma dont_inline reset


#pragma cplusplus on
extern "C" void Screen_AttachNodeAt(void);
extern "C" s32 ShopRowBase_Destroy(s32 arg0, int arg1);
extern "C" void *ShopItemRow_Destroy(void *arg0, s32 arg1);
extern "C" void ShopItemRow_Build(u8 *self);
extern "C" void ShopItemRow_SetItem(u8 *self, s32 arg1);
extern "C" s32 ShopItemRow_GetItem(void *arg0);
extern "C" void ShopItemRow_Refresh(void *self);
extern "C" void *ShopSubitemRow_Destroy(void *arg0, s32 arg1);
extern "C" void ShopSubitemRow_Build(void *arg0);
extern "C" void ShopSubitemRow_SetItem(u8 *self, s32 arg1);
extern "C" void ShopSubitemRow_Refresh(void *arg0);
extern "C" s32 ShopSubitemRow_GetItem(void *arg0);
extern "C" void Node_DrawEntry(void);
extern "C" void Node_DrawChildren(void);
extern "C" void Pane_TryCast(void);
extern "C" void Pane_GetLocalRect(void);
extern "C" void Pane_Update(void);
extern "C" void Pane_UpdateMatrix(void);
extern "C" void Pane_ClearChanged(void);
extern "C" void Pane_StartClip(void);
extern "C" void Pane_EndClip(void);

#pragma cplusplus reset


#pragma function_align 4


void *Memory_NewInHeap(s32, s32);
void *ShopItemRow_Create(void *);
void Screen_AttachNode(void *, s32);
#pragma function_align reset
#pragma cplusplus on
class D954CObj {
public:
    virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(s32 index); virtual void vf40(); virtual void vf44();
    virtual void vf48();
};

extern "C" void *ShopItemRow_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    ShopRowBase_Create(arg0);
    *(void **)arg0 = ((u8 *)lbl_1_data_1640F4);
    Picture_Create(p + 0xF0);
    Picture_Create(p + 0x1F0);
    Pane_Create(p + 0x300);
    Picture_Create(p + 0x3E0);
    *(s32 *)(p + 0x2F0) = 0;
    *(s32 *)(p + 0x2F4) = 0;
    *(s32 *)(p + 0x2F8) = 0;
    *(s32 *)(p + 0x4E0) = 0;
    *(s32 *)(p + 0x4E4) = 0;
    *(s32 *)(p + 0xDC) = 0x170;
    *(s32 *)(p + 0xE0) = 0;
    return arg0;
}

#pragma cplusplus reset

extern void Pane_Create(void*);
extern void *lbl_1_data_164140[];
void* ShopRowBase_Create(void* arg0) {
    Pane_Create(arg0);
    *(u32*)arg0 = (u32)&((u8 *)lbl_1_data_164140)[0];
    return arg0;
}

s32 ShopRowBase_Destroy(s32 arg0, int arg1) {
    if (arg0 != 0) {
        Pane_Destroy((void *)arg0, 0);
        if (arg1 > 0) Memory_Delete((void *)arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *ShopItemRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        VObj_6D7BDC *a = *(VObj_6D7BDC **)((u8 *)arg0 + 0x2F0);
        *(void **)arg0 = ((u8 *)lbl_1_data_1640F4);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)((u8 *)arg0 + 0x2F0) = 0;
        }
        VObj_6D7BDC *b = *(VObj_6D7BDC **)((u8 *)arg0 + 0x2F4);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)((u8 *)arg0 + 0x2F4) = 0;
        }
        VObj_6D7BDC *c = *(VObj_6D7BDC **)((u8 *)arg0 + 0x2F8);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)((u8 *)arg0 + 0x2F8) = 0;
        }
        VObj_6D7BDC *d = *(VObj_6D7BDC **)((u8 *)arg0 + 0x4E0);
        if (d != 0) {
            if (d != 0) d->vf08(1);
            *(void **)((u8 *)arg0 + 0x4E0) = 0;
        }
        VObj_6D7BDC *e = *(VObj_6D7BDC **)((u8 *)arg0 + 0x4E4);
        if (e != 0) {
            if (e != 0) e->vf08(1);
            *(void **)((u8 *)arg0 + 0x4E4) = 0;
        }
        Picture_Destroy((u8 *)arg0 + 0x3E0, -1);
        Pane_Destroy((u8 *)arg0 + 0x300, -1);
        Picture_Destroy((u8 *)arg0 + 0x1F0, -1);
        Picture_Destroy((u8 *)arg0 + 0xF0, -1);
        ShopRowBase_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void *NumberText_Create(void *, s32, s32);
class V6D9854 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(s32);
};
#pragma dont_inline off
static inline void Show6D9854(void *o, s32 x) { ((V6D9854 *)o)->v10(x); }
#pragma cplusplus reset
extern s32 lbl_1_data_164028;
extern s32 lbl_1_data_16402C;
void Screen_AttachNode(); void *TeamLogo_CreateIn(); void TeamLogo_SetKind(); void Picture_Load();
void ShopItemRow_Build(u8 *self) {
    s16 *p;
    Screen_AttachNode(self + 0xF0, self);
    Pane_SetRoot(self + 0xF0, 0);
    *(void **)(self + 0x2F0) = SurfBuilder_Create(0x40);
    *(void **)(self + 0x2F8) = (NumberText_Create)(self, 0, 0x10);
    Pane_SetRoot(*(void **)(self + 0x2F8), 0);
    ((s32 (*)(s32, s32))NumberText_SetAlign)((s32)(*(void **)(self + 0x2F8)), (s32)(1));
    ((s32 (*)(s32, s32))NumberText_SetSpacing)((s32)(*(void **)(self + 0x2F8)), (s32)(-2));
    p = Layout_GetPlace(0x680, 0x400001C8);
    ((s32 (*)(s32, f32, f32))Pane_SetPosXY)((s32)(*(void **)(self + 0x2F8)), p[0], p[1]);
    *(void **)(self + 0x4E4) = TeamLogo_CreateIn(self);
    Pane_SetRoot(*(void **)(self + 0x4E4), 0);
    p = Layout_GetPlace(0x680, 0x40000244);
    ((s32 (*)(s32, f32, f32))Pane_SetPosXY)((s32)(*(void **)(self + 0x4E4)), p[0], p[1]);
    TeamLogo_SetKind(*(void **)(self + 0x4E4), 1);
    Show6D9854(*(void **)(self + 0x4E4), 0);
    Screen_AttachNode(self + 0x300, self);
    Pane_SetRoot(self + 0x300, 0);
    Screen_AttachNode(self + 0x3E0, self + 0x300);
    Pane_SetRoot(self + 0x3E0, 0);
    Picture_Load(self + 0x3E0, 0x680, lbl_1_data_164028);
    p = Layout_GetPlace(0x680, 0x4011B2B0);
    ((s32 (*)(s32, f32, f32))Pane_SetPosXY)((s32)(self + 0x3E0), p[0], p[1]);
    *(void **)(self + 0x4E0) = (NumberText_Create)(self + 0x300, 2, 0x10);
    Pane_SetRoot(*(void **)(self + 0x4E0), 0);
    ((s32 (*)(s32, s32))NumberText_SetAlign)((s32)(*(void **)(self + 0x4E0)), (s32)(1));
    ((s32 (*)(s32, s32))NumberText_SetSpacing)((s32)(*(void **)(self + 0x4E0)), (s32)(-1));
    p = Layout_GetPlace(0x680, lbl_1_data_16402C);
    ((s32 (*)(s32, f32, f32))Pane_SetPosXY)((s32)(*(void **)(self + 0x4E0)), p[0], p[1]);
    Screen_AttachNode(self + 0x1F0, self);
    Pane_SetRoot(self + 0x1F0, 0);
    *(void **)(self + 0x2F4) = SurfBuilder_Create(0x40);
}
#pragma dont_inline reset
#pragma cplusplus on
extern "C" void ShopItemRow_ClearAmount(void *arg0);
extern "C" s32 ShopItem_GetKind(void *);
extern "C" s32 ShopItem_GetPrice(void *arg0);
extern "C" s32 fn_1_6D9D00(s8 *arg0);
struct V6D9AD8 {
    virtual void v8();
    virtual void vC();
    virtual void v10(s32);
};
static inline void A6D9AD8(void *p, s32 a) { ((V6D9AD8 *)p)->v10(a); }
#pragma cplusplus reset
void *ShopItem_Get();
s32 lbl_1_data_164008[8] = { 0x40001660, 0x400016F0, 0x400016A8, 0x40001780, 0x40001738, 0x40001858, 0x400017C8, 0x40001810 };
static s32 t20_6D9[2] = { 0x4011BCD8, 0x4011B2B8 };
static s32 t28_6D9[10] = { 0x400851BC, 0x400851B4, 0x400851C4, 0x400851F4, 0x400851F4, 0x400851BC, 0x400851CC, 0x400851D4, 0x400851E4, 0x400851C4 };
static s32 t50_6D9[10] = { 0x400851B8, 0x400851B0, 0x400851C0, 0x400851F0, 0x400851F0, 0x400851B8, 0x400851C8, 0x400851D0, 0x400851E0, 0x400851C0 };
static s32 t78_6D9[10] = { 0x40089D14, 0x40089D5C, 0x40089DA4, 0x40089DEC, 0x40089E34, 0x40089E7C, 0x40089EC4, 0x40089F0C, 0x40089F54, 0x40089F9C };
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { s32 v[30]; } T6D9AD8;
extern const T6D9AD8 lbl_1_rodata_44CF8;
void ShopItemRow_SetItem(u8 *self, s32 arg1) {
    void *p;
    s32 n;
    s16 *q;
    u32 kind;
    s32 x;
    s32 tid;
    *(s32 *)(self + 0xdc) = arg1;
    p = ShopItem_Get((void *)arg1);
    if (p != 0) {
        SurfBuilder_Clear(*(void **)(self + 0x2f0));
        n = fn_1_6D9D00(p);
        if ((u32)n <= 7) {
            T6D9AD8 t;
            SurfBuilder_AddFromFile(*(void **)(self + 0x2f0), 0x680, lbl_1_data_164008[n]);
            t = lbl_1_rodata_44CF8;
            if (n == 5) {
                s32 k = arg1 - 13;
                TeamLogo_SetTeam(*(void **)(self + 0x4e4), t.v[k]);
                A6D9AD8(*(void **)(self + 0x4e4), 1);
            }
            q = Layout_GetPlace(0x680, 0x4011b2b4);
            kind = ShopItem_GetGroup(p);
            x = ShopItem_GetNamePicture(ShopItem_GetNameIndex(p));
            if (kind == 1 || kind == 2 || kind - 5 <= 4 || kind - 10 <= 4) {
                tid = 0x104e;
            } else {
                tid = 0x680;
            }
            SurfBuilder_AddFromFileAt(*(void **)(self + 0x2f0), tid, x, q[0], q[1]);
            if (((s32 (*)(s32))ShopItem_GetKind)((s32)(p)) != 2) {
                q = Layout_GetPlace(0x680, 0x400001c0);
                SurfBuilder_AddFromFileAt(*(void **)(self + 0x2f0), 0x680, 0x40001558, q[0], q[1]);
            }
            Picture_SetData(self + 0xf0, SurfBuilder_Build(*(void **)(self + 0x2f0), 1));
            if (((s32 (*)(s32))ShopItem_GetKind)((s32)(p)) != 2) {
                NumberText_SetValue(*(void **)(self + 0x2f8), ShopItem_GetPrice(p), 1, 0);
                A6D9AD8(*(void **)(self + 0x2f8), 1);
            } else {
                A6D9AD8(*(void **)(self + 0x2f8), 0);
            }
            ShopItemRow_ClearAmount(self);
        }
    }
}
#pragma dont_inline reset
#pragma function_align reset


s32 fn_1_6D9D00(s8 *arg0) { return arg0[0x15]; }

int ShopItem_GetGroup(int* arg0) { return arg0[1]; }

s32 ShopItem_GetPrice(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 ShopItemRow_GetItem(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}
#pragma opt_lifetimes off
extern s32 ShopItem_GetSubgroup(void *);
extern s32 ShopCart_IsGroupOwned(void *, s32);
void ShopItemRow_Refresh(void *self) {
    void NumberText_SetColor(void *, s32);
    s32 ShopWallet_CanAfford(void *, s32);
    s32 ShopItem_GetKind(void *);
    void *ShopItem_Get(void *);
    void ShopItemRow_HideMark(void *arg0);
    void ShopItemRow_ShowUnavailableMark(void *arg0);
    void ShopItemRow_ShowSoldMark(void *arg0);
    void ShopItemRow_ClearAmount(void *arg0);
    void ShopItemRow_SetAmount(u8 *arg0, u32 arg1);
    s32 ShopCardPool_CountPitchers(u8 *arg0);
    void ShopCart_GetAmount(void);
    void ShopCart_IsUnavailable(void);
    void ShopCart_IsOwned(void);
    s32 k;
    void *o = (void *)((s32 (*)())ShopItem_Get)(*(void **)((u8 *)self + 0xDC));
    s32 v;
    if (o != 0) {
        v = 0;
        if (((s32 (*)())ShopItem_GetKind)(o) != 2) {
            k = ShopItem_GetPrice(o);
            if (((s32 (*)())ShopWallet_CanAfford)(((void *(*)(void))ShopWallet_Get)(), k) == 0) {
                v = 1;
            }
            if (((s32 (*)(void *, void *))ShopCart_IsOwned)(ShopCart_Get(), *(void **)((u8 *)self + 0xDC))) {
                ShopItemRow_ShowSoldMark(self);
            } else {
                if (((s32 (*)(void *, void *))ShopCart_IsUnavailable)(ShopCart_Get(), *(void **)((u8 *)self + 0xDC))) ShopItemRow_ShowUnavailableMark(self);
                else ((s32 (*)())ShopItemRow_HideMark)(self);
            }
        }
        ((s32 (*)())NumberText_SetColor)(*(void **)((u8 *)self + 0x2F8), v);
        ShopItemRow_ClearAmount(self);
        switch (((s32 (*)())ShopItem_GetKind)(o)) {
        case 0:
            if (ShopCardPool_CountFielders(ShopCardPool_Get()) == 0 && ShopCardPool_CountPitchers((u8 *)ShopCardPool_Get()) == 0) {
                ShopItemRow_ShowSoldMark(self);
            } else {
                ShopItemRow_SetAmount((u8 *)self, (u8)((s32 (*)(void *, void *))ShopCart_GetAmount)(ShopCart_Get(), *(void **)((u8 *)self + 0xDC)));
                if ((u8)((s32 (*)(void *, void *))ShopCart_GetAmount)(ShopCart_Get(), *(void **)((u8 *)self + 0xDC)) >= 0x63) ShopItemRow_ShowSoldMark(self);
            }
            break;
        case 1:
            if ((u8)((s32 (*)(void *, void *))ShopCart_GetAmount)(ShopCart_Get(), *(void **)((u8 *)self + 0xDC)) != 0) ShopItemRow_ShowSoldMark(self);
            break;
        case 2:
            v = ShopItem_GetSubgroup(*(void **)((u8 *)self + 0xDC));
            if (v != -1 && ShopCart_IsGroupOwned(ShopCart_Get(), v)) ShopItemRow_ShowSoldMark(self);
            break;
        }
    }
}
#pragma opt_lifetimes reset


void* ShopCart_FindEntry(void);
extern void ShopCartEntry_IsOwned(void*);
void ShopCart_IsOwned(void) { ShopCartEntry_IsOwned(ShopCart_FindEntry()); }

void *ShopCart_FindEntry(void) {
    return ShopCart_GetEntry();
}

extern int ShopCartEntry_HasFlag(u8 *, u32);
void ShopCartEntry_IsOwned(void *arg0) {
    ShopCartEntry_HasFlag(arg0, 1);
}

int ShopCartEntry_HasFlag(u8 *arg0, u32 arg1) {
    return (arg0[0] & arg1) != 0;
}

extern void ShopCartEntry_IsUnavailable(void*);
void ShopCart_IsUnavailable(void) { ShopCartEntry_IsUnavailable(ShopCart_FindEntry()); }

void ShopCartEntry_IsUnavailable(void *arg0) {
    ShopCartEntry_HasFlag(arg0, 2);
}

s32 ShopCardPool_CountPitchers(u8 *arg0) {
    return ShopCardPlaceList_GetCount(arg0 + 0x23C);
}

extern u8 ShopCartEntry_GetAmount(u8 *);
void ShopCart_GetAmount(void) { ShopCartEntry_GetAmount(ShopCart_FindEntry()); }

u8 ShopCartEntry_GetAmount(u8 *arg0) {
    return arg0[1];
}

#pragma cplusplus on
extern "C" void ShopItemRow_SetAmount(u8 *arg0, u32 arg1) {
    if (arg1 <= 99) {
        *(u32 *)(arg0 + 0xE0) = arg1;
        NumberText_SetValue(*(void **)(arg0 + 0x4E0), arg1, 2, 0);
        if (*(s32 *)(arg0 + 0xE0) > 0) {
            ((VObj_6D9F8C *)(arg0 + 0x300))->vf10(1);
        } else {
            ((VObj_6D9F8C *)(arg0 + 0x300))->vf10(0);
        }
    }
}
#pragma cplusplus reset

extern void ShopItemRow_SetAmount(u8 *, u32);
void ShopItemRow_ClearAmount(void *arg0) {
    ShopItemRow_SetAmount(arg0, 0);
}

void ShopItemRow_DrawMark(void *arg0, s32 arg1, s32 arg2) {
    s16 *pos;
    SurfBuilder_Clear(*(void **)((u8 *)arg0 + 0x2F4));
    pos = Layout_GetPlace(0x680, 0x400001B8);
    SurfBuilder_AddGroupAt(*(void **)((u8 *)arg0 + 0x2F4), 0x680, 0x4000102C, pos[0], pos[1]);
    if (arg1 != 0) {
        pos = Layout_GetPlace(0x680, 0x4011B2BC);
        SurfBuilder_AddFromFileAt(*(void **)((u8 *)arg0 + 0x2F4), 0x680, 0x4011BD20, pos[0], pos[1]);
    }
    if (arg2 != 0) {
        pos = Layout_GetPlace(0x680, 0x4011B2C0);
        SurfBuilder_AddFromFileAt(*(void **)((u8 *)arg0 + 0x2F4), 0x680, 0x4011BD68, pos[0], pos[1]);
    }
    Picture_SetData((u8 *)arg0 + 0x1F0, SurfBuilder_Build(*(void **)((u8 *)arg0 + 0x2F4), 1));
}

#pragma cplusplus on
extern "C" void ShopItemRow_ShowSoldMark(void *arg0) {
    ShopItemRow_DrawMark(arg0, 1, 0);
    ((VObj_6DAA10 *)((u8 *)arg0 + 0x1F0))->vf10(1);
}

#pragma cplusplus on
extern "C" void ShopItemRow_ShowUnavailableMark(void *arg0) {
    ShopItemRow_DrawMark(arg0, 0, 1);
    ((VObj_6DAA10 *)((u8 *)arg0 + 0x1F0))->vf10(1);
}

extern "C" void ShopItemRow_HideMark(void *arg0) {
    ((VObj_6DAA10 *)((u8 *)arg0 + 0x1F0))->vf10(0);
}

extern "C" void Picture_Create(void *);
extern "C" void *lbl_1_data_1640A8[];
extern "C" void *ShopSubitemRow_Create(void *arg0);
extern "C" void *ShopSubitemRow_New(s32 arg0) {
    void *obj = Memory_NewInHeap(0x2F0, 1);
    if (obj != 0) {
        obj = ShopSubitemRow_Create(obj);
    }
    if (obj != 0) {
        Screen_AttachNode(obj, arg0);
        ((D954CObj *)obj)->vf48();
    }
    return obj;
}

extern "C" void *ShopSubitemRow_Create(void *arg0) {
    u8 *p = (u8 *)arg0;
    ShopRowBase_Create(p);
    *(void **)p = ((u8 *)lbl_1_data_1640A8);
    Picture_Create(p + 0xE0);
    Picture_Create(p + 0x1E0);
    *(s32 *)(p + 0x2E0) = 0;
    *(s32 *)(p + 0x2E4) = 0;
    *(s32 *)(p + 0x2E8) = 0;
    *(s32 *)(p + 0xDC) = 0x170;
    return p;
}

#pragma cplusplus on
extern "C" void *ShopSubitemRow_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        u8 *p = (u8 *)arg0;
        VObj_6D7BDC *a = *(VObj_6D7BDC **)(p + 0x2E0);
        *(void **)arg0 = ((u8 *)lbl_1_data_1640A8);
        if (a != 0) {
            if (a != 0) a->vf08(1);
            *(void **)(p + 0x2E0) = 0;
        }
        VObj_6D7BDC *b = *(VObj_6D7BDC **)(p + 0x2E4);
        if (b != 0) {
            if (b != 0) b->vf08(1);
            *(void **)(p + 0x2E4) = 0;
        }
        VObj_6D7BDC *c = *(VObj_6D7BDC **)(p + 0x2E8);
        if (c != 0) {
            if (c != 0) c->vf08(1);
            *(void **)(p + 0x2E8) = 0;
        }
        Picture_Destroy(p + 0x1E0, -1);
        Picture_Destroy(p + 0xE0, -1);
        ShopRowBase_Destroy((s32)arg0, 0);
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}
#pragma cplusplus reset

extern "C" void *NumberText_Create(void *, s32, s32);
extern "C" void NumberText_SetAlign(void *, s32);
extern "C" void NumberText_SetSpacing(void *, s32);
extern "C" void Pane_SetPosXY(void *, f32, f32);
extern "C" void ShopSubitemRow_Build(void *arg0) {
    u8 *p = (u8 *)arg0;
    s16 *pos;
    Screen_AttachNode(p + 0xE0, (s32)p);
    Pane_SetRoot(p + 0xE0, 0);
    *(void **)(p + 0x2E0) = SurfBuilder_Create(0x40);
    *(void **)(p + 0x2E8) = NumberText_Create(p, 0, 0x10);
    Pane_SetRoot(*(void **)(p + 0x2E8), 0);
    NumberText_SetAlign(*(void **)(p + 0x2E8), 1);
    NumberText_SetSpacing(*(void **)(p + 0x2E8), -2);
    pos = Layout_GetPlace(0x680, 0x400001D8);
    Pane_SetPosXY(*(void **)(p + 0x2E8), (f32)pos[0], (f32)pos[1]);
    Screen_AttachNode(p + 0x1E0, (s32)p);
    Pane_SetRoot(p + 0x1E0, 0);
    *(void **)(p + 0x2E4) = SurfBuilder_Create(0x40);
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma function_align 4
#pragma use_lmw_stmw on
#pragma dont_inline off
#pragma inline_depth(8)
void ShopSubitemRow_SetItem(u8 *self, s32 arg1) {
    void *p;
    s16 *q;
    u32 kind;
    s32 x;
    s32 tid;
    s32 show;
    s32 key;
    s32 other;
    s32 count;
    s32 i;
    void *o;
    *(s32 *)(self + 0xdc) = arg1;
    p = ShopItem_Get((void *)arg1);
    if (p != 0) {
        SurfBuilder_Clear(*(void **)(self + 0x2e0));
        q = Layout_GetPlace(0x680, 0x4011b2c4);
        kind = ShopItem_GetGroup(p);
        x = ShopItem_GetNamePicture(ShopItem_GetNameIndex(p));
        if (kind == 1 || kind == 2 || kind - 5 <= 4 || kind - 10 <= 4) {
            tid = 0x104e;
        } else {
            tid = 0x680;
        }
        SurfBuilder_AddFromFileAt(*(void **)(self + 0x2e0), tid, x, q[0], q[1]);
        show = 0;
        kind = ShopItem_GetGroup(p);
        if (kind - 5 <= 9) {
            key = ShopItem_GetNameIndex(p);
            count = 0;
            for (i = 0; i <= ShopItem_GetId(p); i++) {
                o = ShopItem_Get((void *)i);
                if ((s32)kind == ShopItem_GetGroup(o)) {
                    other = ShopItem_GetNameIndex(o);
                    if (other == key) {
                        count++;
                    }
                }
            }
            if (count == 1 && i < 0x16f) {
                other = ShopItem_GetNameIndex(ShopItem_Get((void *)i));
                if (other == key) {
                    show = 1;
                }
            }
            if (count > 1 || show) {
                s32 k = kind - 5;
                q = Layout_GetPlace(0x104e, t50_6D9[k]);
                SurfBuilder_AddFromFileAt(*(void **)(self + 0x2e0), 0x104e, t78_6D9[count % 10], q[0], q[1]);
                q = Layout_GetPlace(0x104e, t28_6D9[k]);
                SurfBuilder_AddFromFileAt(*(void **)(self + 0x2e0), 0x104e, t78_6D9[count / 10], q[0], q[1]);
            }
        }
        if (ShopItem_GetKind(p) != 2) {
            q = Layout_GetPlace(0x680, 0x400001dc);
            SurfBuilder_AddFromFileAt(*(void **)(self + 0x2e0), 0x680, 0x40001558, q[0], q[1]);
        }
        Picture_SetData(self + 0xe0, SurfBuilder_Build(*(void **)(self + 0x2e0), 1));
        if (ShopItem_GetKind(p) != 2) {
            NumberText_SetValue(*(void **)(self + 0x2e8), ShopItem_GetPrice(p), 1, 0);
            A6D9AD8(*(void **)(self + 0x2e8), 1);
        } else {
            A6D9AD8(*(void **)(self + 0x2e8), 0);
        }
    }
}
#pragma dont_inline reset
#pragma function_align reset
#pragma use_lmw_stmw reset


int ShopItem_GetId(int* arg0) { return *arg0; }

extern void *ShopItem_Get(void *);
extern s32 ShopItem_GetKind(void *);
extern s32 ShopWallet_CanAfford(void *, s32);
extern void NumberText_SetColor(void *, s32);
void ShopSubitemRow_ShowSoldMark(void *);
void ShopSubitemRow_ShowUnavailableMark(void *);
void ShopSubitemRow_HideMark(void *);
s32 ShopItem_GetPrice(void *);
void ShopSubitemRow_Refresh(void *arg0) {
    s32 v;
    void *p;
    s32 flag;
    p = ShopItem_Get(*(void **)((u8 *)arg0 + 0xDC));
    if (p != 0) {
        flag = 0;
        v = ShopItem_GetPrice(p);
        if (ShopWallet_CanAfford(((void *(*)(void))ShopWallet_Get)(), v) == 0) {
            flag = 1;
        }
        NumberText_SetColor(*(void **)((u8 *)arg0 + 0x2E8), flag);
        if (((int (*)(void *, void *))ShopCart_IsOwned)(ShopCart_Get(), *(void **)((u8 *)arg0 + 0xDC)) != 0) {
            ShopSubitemRow_ShowSoldMark(arg0);
        } else if (((int (*)(void *, void *))ShopCart_IsUnavailable)(ShopCart_Get(), *(void **)((u8 *)arg0 + 0xDC)) != 0) {
            ShopSubitemRow_ShowUnavailableMark(arg0);
        } else {
            ShopSubitemRow_HideMark(arg0);
        }
        switch (ShopItem_GetKind(p)) {
        case 0:
            if (((u8 (*)(void *, void *))ShopCart_GetAmount)(ShopCart_Get(), *(void **)((u8 *)arg0 + 0xDC)) >= 99) {
                ShopSubitemRow_ShowSoldMark(arg0);
            }
            break;
        case 1:
            if (((u8 (*)(void *, void *))ShopCart_GetAmount)(ShopCart_Get(), *(void **)((u8 *)arg0 + 0xDC)) != 0) {
                ShopSubitemRow_ShowSoldMark(arg0);
            }
            break;
        }
    }
}

s32 ShopSubitemRow_GetItem(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

extern void SurfBuilder_Clear(void *);
extern void SurfBuilder_AddFromFileAt(void *, s32, s32, s16, s16);
extern s16 *Layout_GetPlace(s32, s32);

void ShopSubitemRow_DrawMark(void *arg0, s32 arg1, s32 arg2) {
    s16 *pos;
    SurfBuilder_Clear(*(void **)((u8 *)arg0 + 0x2E4));
    SurfBuilder_AddGroup(*(void **)((u8 *)arg0 + 0x2E4), 0x680, 0x40001130);
    if (arg1 != 0) {
        pos = Layout_GetPlace(0x680, 0x4011B2CC);
        SurfBuilder_AddFromFileAt(*(void **)((u8 *)arg0 + 0x2E4), 0x680, 0x4011BD20, pos[0], pos[1]);
    }
    if (arg2 != 0) {
        pos = Layout_GetPlace(0x680, 0x4011B2C8);
        SurfBuilder_AddFromFileAt(*(void **)((u8 *)arg0 + 0x2E4), 0x680, 0x4011BD68, pos[0], pos[1]);
    }
    Picture_SetData((u8 *)arg0 + 0x1E0, SurfBuilder_Build(*(void **)((u8 *)arg0 + 0x2E4), 1));
}

#pragma cplusplus on
extern "C" void ShopSubitemRow_ShowSoldMark(void *arg0) {
    ShopSubitemRow_DrawMark(arg0, 1, 0);
    ((VObj_6DAA10 *)((u8 *)arg0 + 0x1E0))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopSubitemRow_ShowUnavailableMark(void *arg0) {
    ShopSubitemRow_DrawMark(arg0, 0, 1);
    ((VObj_6DAA10 *)((u8 *)arg0 + 0x1E0))->vf10(1);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void ShopSubitemRow_HideMark(void *arg0) {
    ((VObj_6DAA10 *)((u8 *)arg0 + 0x1E0))->vf10(0);
}
#pragma cplusplus reset

void *ShopMenu_New(void *arg0) {
    void *obj = Memory_NewInHeap(0x9FD0, 1);
    if (obj != 0) {
        obj = ShopMenu_Create(obj);
    }
    Task_Start(obj, arg0, -1);
    return obj;
}
/* builds the parts of the menu and sets every pointer and counter to its first value */

const T6D9AD8 lbl_1_rodata_44CF8 = {
    { 2, 3, 5, 1, 4, 7, 8, 10, 6, 9, 11, 13, 12, 14, 18, 17, 15, 19, 16, 20, 23, 25, 22, 21, 24, 26, 27, 29, 28, 30 }
};
void *lbl_1_data_1640A8[19] = {
    0, 0, (void *)ShopSubitemRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ShopSubitemRow_SetItem, (void *)ShopSubitemRow_GetItem,
    (void *)ShopSubitemRow_Refresh, (void *)ShopSubitemRow_Build
};
void *lbl_1_data_1640F4[19] = {
    0, 0, (void *)ShopItemRow_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)ShopItemRow_SetItem, (void *)ShopItemRow_GetItem,
    (void *)ShopItemRow_Refresh, (void *)ShopItemRow_Build
};
void *lbl_1_data_164140[18] = {
    0, 0, (void *)ShopRowBase_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, 0, 0, 0
};
