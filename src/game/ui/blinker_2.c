/* BlinkList and Blinker. Code from 0x5BD48 to 0x5BF40 of ovl_main. */
#include "common.h"
#include "game/roster/offset_of.h"
#include "game/ui/blink_list_data.h"
#include "game/ui/blinker_data.h"
#include "game/ui/list_types.h"
#include "game/types.h"
#include "game/ui/types.h"
#include "engine/scene/node.h"
#include "engine/memory.h"
#include "game/arrange/arrange_teams_menu.h"
extern void Blinker_ApplyEntry(void *, void *);
extern void BlinkList_ClearPlace(s32 *);
extern void BlinkList_SetPlace(s32 *, s32 *);


#pragma cplusplus on
extern "C" void (L624E8_Obj::*lbl_1_data_6B68)(int);
#pragma cplusplus reset


#pragma cplusplus on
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
typedef struct { f32 x, y; } V58FF8 __attribute__((aligned(16)));
extern "C" {
#define F(o) (*(f32 *)(tbl + (o)))
#define OB(o) (*(C58FF8 **)(p + (o)))

}
#undef F
#undef OB
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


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
    for (BlinkList_GetFirst(&begin, (void *)(arg0 + OFFSET_OF(Blinker, obj4))), BlinkList_SetPlace(&it, &begin);
         BlinkList_GetEnd(&end, (void *)(arg0 + OFFSET_OF(Blinker, obj4))), BlinkList_AreDifferent(&it, &end);
         BlinkList_MoveNext(&next, &it, 0))
    {
        u32 *p = BlinkList_GetEntry(&it);
        if (*p == arg1) return 1;
    }
    return 0;
}
#pragma dont_inline reset

int BlinkList_GetPrevLink(int* arg0) { return (int)((PointerLink *)arg0)->prev; }

s32 BlinkList_GetNextLink(void *arg0) {
    return (s32)((PointerLink *)arg0)->next;
}

void *BlinkList_GetLinkValue(void *arg0) {
    return (&((BlinkList *)arg0)->unkC);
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
