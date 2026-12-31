/* Functions from 0x0005791C to 0x00063E10 of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct L5BCC0_Obj { s32 unk0; s16 unk4; s16 unk6; u8 unk8; u8 unk9; u8 unkA; u8 unkB; } L5BCC0_Obj;
extern void Blinker_ApplyEntry(void *, void *);
extern void BlinkList_ClearPlace(s32 *);
extern void BlinkList_SetPlace(s32 *, s32 *);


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
#pragma ppc_iro_level 1
#pragma cplusplus on
struct Vec5AFEC { f32 x, y, z, w; } __attribute__((aligned(16)));

#pragma cplusplus reset
#pragma ppc_iro_level reset


#pragma ppc_iro_level 1
#pragma ppc_iro_level reset


u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, int);
#pragma dont_inline on


#pragma dont_inline reset


extern void *BlinkList_DestroyLink(void*, int);
#pragma scheduling on
#pragma dont_inline on
#pragma dont_inline reset


void BlinkList_GetEnd(void *, void *);
void BlinkList_GetFirst(void *, void *);


#pragma scheduling reset
void BlinkList_GetFirst(void *arg0, void *arg1);


#pragma dont_inline on
void BlinkList_GetEnd(void *arg0, void *arg1);
#pragma dont_inline reset

int BlinkList_AreDifferent(void *arg0, void *arg1);

#pragma dont_inline on


#pragma dont_inline reset
void BlinkList_ClearPlace(s32 *arg0);

void BlinkList_SetPlace(s32 *arg0, s32 *arg1);

#pragma cplusplus on
#pragma inline_depth (smart)
#pragma scheduling on
extern "C" u32 *BlinkList_GetEntry(s32 *arg0);
#pragma cplusplus reset
#pragma inline_depth (smart)
#pragma scheduling reset


#pragma cplusplus on
extern "C" void BlinkList_MoveNext(s32 *arg0, s32 *arg1, int arg2);
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on


extern void Node_SetAlpha(void *, f32);
#pragma cplusplus on
extern "C" int BlinkList_GetPrevLink(int* arg0);
extern "C" s32 BlinkList_GetNextLink(void *arg0);
extern "C" void *BlinkList_GetLinkValue(void *arg0);

extern "C" void Blinker_ApplyEntry(void *arg0, void *arg1) {
    struct VObj5BD48 { virtual void vf08() = 0; virtual void vf0C() = 0; virtual void vf10(s32) = 0; };
    L5BCC0_Obj *fade = (L5BCC0_Obj *)arg1;
    s32 time;
    s32 total;
    VObj5BD48 *obj;

    total = fade->unk6;
    time = fade->unk4;
    obj = (VObj5BD48 *)fade->unk0;
    if (time < total) {
        if (fade->unk9 != 0) {
            Node_SetAlpha(obj, (f32)time / (f32)total);
        } else {
            obj->vf10(1);
        }
    } else {
        if (fade->unk9 != 0) {
            Node_SetAlpha(obj, 1.0f - (f32)(time - total) / (f32)total);
        } else {
            obj->vf10(0);
        }
    }
}
#pragma cplusplus reset
u32 *BlinkList_GetEntry(s32 *);
void BlinkList_MoveNext(s32 *, s32 *, int);
#pragma dont_inline on
int Blinker_HasPane(s32 arg0, u32 arg1) {
    s32 it;
    s32 begin;
    s32 next;
    s32 end;
    BlinkList_ClearPlace(&it);
    for (BlinkList_GetFirst(&begin, (void *)(arg0 + 4)), BlinkList_SetPlace(&it, &begin);
         BlinkList_GetEnd(&end, (void *)(arg0 + 4)), BlinkList_AreDifferent(&it, &end);
         BlinkList_MoveNext(&next, &it, 0))
    {
        u32 *p = BlinkList_GetEntry(&it);
        if (*p == arg1) return 1;
    }
    return 0;
}
#pragma dont_inline reset

int BlinkList_GetPrevLink(int* arg0) { return arg0[1]; }

s32 BlinkList_GetNextLink(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

void *BlinkList_GetLinkValue(void *arg0) {
    return (char *)arg0 + 0xC;
}

void *BlinkList_DestroyLink(void *arg0, int arg1) {
    if (arg0 != 0) {
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}


#pragma explicit_zero_data on
#pragma explicit_zero_data reset
