/* Functions from 0x006B5340 to 0x006C2B78 of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "unk8003E330.h"
#include "pair.h"
extern void *lbl_1_data_161880[16];
extern void *Memory_New(u32);
extern void Pane_Create(void *);
extern void Screen_AttachNode(void *, void *);
#pragma cplusplus on
class Obj6BD6D0 {
};
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
class Obj6B67B0 {
};
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset
#pragma cplusplus on
class VObjB {
public:
    virtual void vf08(s32);
    virtual void vf0C();
    virtual void f10(s32);
};
#pragma cplusplus reset
extern void Pane_SetRoot(void *, int);
extern void *Picture_AddEmpty(void *);


extern void Picture_Load(void *, s32, s32);
extern s32 lbl_1_data_161870[];
extern void Pane_Destroy(void *, int);
extern void Memory_Delete(void *);
#pragma cplusplus on
class VObj6B53C8 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
};
extern "C" void *SeasonFriendshipFace_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        VObjB *o;
        if ((VObjB **)(arg0 + 0xDC) != 0 && (o = *(VObjB **)(arg0 + 0xDC)) != 0 && o != 0) {
            o->vf08(1);
        }
        Pane_Destroy(arg0, 0);
        if (arg1 > 0) {
            Memory_Delete(arg0);
        }
    }
    return arg0;
}

extern "C" void *SeasonFriendshipFace_New(void *arg0) {
    void *p = Memory_New(0xE0);
    if (p != 0) {
        Pane_Create(p);
        *(void **)p = lbl_1_data_161880;
        *(s32 *)((u8 *)p + 0xDC) = 0;
    }
    if (p != 0) {
        Screen_AttachNode(p, arg0);
        ((VObj6B53C8 *)p)->v3C();
    }
    return p;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SeasonFriendshipFace_Build(u8 *arg0) {
    VObjB *obj;
    VObjB *old;
    Pane_SetRoot(arg0, 0);
    obj = (VObjB *)Picture_AddEmpty(arg0);
    old = *(VObjB **)(arg0 + 0xDC);
    if (old != 0 && old != obj) {
        if (old != 0) old->vf08(1);
    }
    *(VObjB **)(arg0 + 0xDC) = obj;
}
#pragma cplusplus reset
void SeasonFriendshipFace_SetLevel(u8 *arg0, int arg1) { Picture_Load(*(void **)(arg0 + 0xDC), 0x13A, lbl_1_data_161870[arg1]); }

#pragma dont_inline on
extern void Pane_TryCast(void);
extern void Node_SetVisible(void);
extern void Pane_Draw(void);
extern void Pane_Update(void);
extern void Node_DrawEntry(void);
extern void Screen_AttachNodeAt(void);
extern void Node_DrawChildren(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
extern void Pane_GetLocalRect(void);
s32 lbl_1_data_161870[3] = { 0x400c6b6c, 0x400c6b24, 0x400c6adc };   // size 16 but this is 12
void *lbl_1_data_161880[16] = {
    0, 0, (void *)SeasonFriendshipFace_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFriendshipFace_Build
};

#pragma dont_inline reset

extern void *Picture_AddEmpty(void *);

#pragma dont_inline on
#pragma dont_inline reset

extern void Screen_AttachNode(void *, void *);
extern void *Memory_New(u32);
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset


#pragma cplusplus reset

#pragma dont_inline reset


extern void Memory_Delete(void *);


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
 #pragma dont_inline reset


extern void Pane_Create(void*);

extern void Screen_AttachNodeAt(void);
extern void Node_SetVisible(void);
extern void Node_DrawEntry(void);
extern void Node_DrawChildren(void);
extern void Pane_TryCast(void);
extern void Pane_GetLocalRect(void);
extern void Pane_Update(void);
extern void Pane_Draw(void);
extern void Pane_UpdateMatrix(void);
extern void Pane_ClearChanged(void);
extern void Pane_StartClip(void);
extern void Pane_EndClip(void);
