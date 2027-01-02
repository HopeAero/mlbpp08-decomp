/* SeasonFriendshipFace. Code from 0x6B5340 to 0x6B54E4 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "engine/file/files.h"
#include "game/season/types.h"
#include "game/screen.h"
#include "engine/scene/node.h"
#include "engine/2d/picture.h"
#include "engine/memory.h"
#include "engine/2d/pane.h"
#include "unk8003E330.h"
#include "pair.h"
#include "game/roster/pitch_chart.h"
#include "game/ui/label_and_slides.h"
extern void *lbl_1_data_161880[16];
#pragma cplusplus on
typedef void (Obj6BD6D0::*Obj6BD6D0Fn)();
typedef void (Obj6B67B0::*Obj6B67B0Fn)();
#pragma cplusplus reset

extern s32 lbl_1_data_161870[];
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
typedef struct SeasonFriendshipFace {
    /* 0000 */ void *vtable;
    /* 0004 */ u8 pad4[0xD8];
    /* 00DC */ VObjB *unkDC;
} SeasonFriendshipFace;
extern "C" void *SeasonFriendshipFace_Destroy(u8 *arg0, int arg1) {
    if (arg0 != 0) {
        VObjB *o;
        if ((VObjB **)(arg0 + OFFSET_OF(SeasonFriendshipFace, unkDC)) != 0 && (o = ((SeasonFriendshipFace *)arg0)->unkDC) != 0 && o != 0) {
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
        ((SeasonFriendshipFace *)p)->vtable = lbl_1_data_161880;
        *(s32 *)&((SeasonFriendshipFace *)p)->unkDC = 0;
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
    old = ((SeasonFriendshipFace *)arg0)->unkDC;
    if (old != 0 && old != obj) {
        if (old != 0) old->vf08(1);
    }
    ((SeasonFriendshipFace *)arg0)->unkDC = obj;
}
#pragma cplusplus reset
void SeasonFriendshipFace_SetLevel(u8 *arg0, int arg1) { Picture_Load(((void *)((SeasonFriendshipFace *)arg0)->unkDC), FILE_season_practice,
    lbl_1_data_161870[arg1]); }

#pragma dont_inline on
extern void Pane_Draw(void *);
extern void Pane_Update(void *);
extern void Pane_UpdateMatrix(void *);
s32 lbl_1_data_161870[3] = { 0x400c6b6c, 0x400c6b24, 0x400c6adc };   // size 16 but this is 12
void *lbl_1_data_161880[16] = {
    0, 0, (void *)SeasonFriendshipFace_Destroy, (void *)Pane_TryCast, (void *)Node_SetVisible, (void *)Pane_Draw, (void *)Pane_Update,
    (void *)Node_DrawEntry, (void *)Screen_AttachNodeAt, (void *)Node_DrawChildren, (void *)Pane_UpdateMatrix, (void *)Pane_ClearChanged,
    (void *)Pane_StartClip, (void *)Pane_EndClip, (void *)Pane_GetLocalRect, (void *)SeasonFriendshipFace_Build
};

#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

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

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline on
 #pragma dont_inline reset

