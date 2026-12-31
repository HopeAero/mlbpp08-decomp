/* Functions from 0x00575228 to 0x0057C3AC of ovl_main, found by decomp-toolkit. */
#include "common.h"
#include "engine/memory.h"
#include "game/season/ui/season_number_spinner.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
void MatchDisplayCounter_IsRunning(void);
void MatchDisplayCounter_StartCount(void *, void *, void *, s32);
#ifdef __cplusplus
}
#endif
#define L57B958_DEFINED
#pragma cplusplus on
class VObj57979C {
public:
    virtual ~VObj57979C();
};
/* Deletes the object a slot points at and clears the slot. */
static inline void SafeDelete57979C(VObj57979C *&p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
#pragma cplusplus reset
typedef struct S57B4F8 { char pad[0x18]; void *f18; void *f1c; void *f20; s32 f24; u8 f28; } S57B4F8;
#pragma cplusplus on
class V57B5B8 { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf1c(s32); };
#pragma cplusplus reset
extern s32 TimedValue_Advance(void *);
extern void NumberText_SetWithCommas(u8 *, s32, s32);
extern void NumberText_SetValue(void *, s32, s32, s32);
extern void NumberText_SetColor(void *, void *);
#pragma cplusplus on
typedef struct S578Pt { s32 a, b; } S578Pt;
typedef struct S578Rect { S578Pt p, q; } __attribute__((aligned(16))) S578Rect;
#pragma cplusplus reset
/* list refreshed by RosterEventList_DrawVisibleEvents: eleven visible rows, picture ids in pack 0x6AA */
s32 flaggedPics_14AE18[3] = { 0x400217C8, 0x40021810, 0x40021984 };
s32 plainPics_14AE24[3] = { 0x40021810, 0x400217C8, 0x40021984 };
s32 mode0Pics_14AE30[2] = { 0x40021910, 0x400218C8 };
s32 mode1Pics_14AE38[2] = { 0x400218C8, 0x40021880 };
s32 places_14AE40[3] = { 0x400215F0, 0x400215F4, 0x400215EC };
s32 mode0Places_14AE50[2] = { 0x400215E0, 0x400215E4 };
s32 mode1Places_14AE58[2] = { 0x400215E4, 0x400215E8 };

extern void *Task_Start(void *, s32, s32);

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

typedef struct Node576CD8 { void *prev; struct Node576CD8 *next; s32 unk8; void *items[64]; } Node576CD8;
typedef struct List576CD8 { void *vt; u32 count; u8 pad8[8]; Node576CD8 first; } List576CD8;

static inline void *Node576CD8_At(Node576CD8 *node, u32 i) {
    u32 chunk = i >> 6;
    u32 idx = i & 0x3F;
    u32 j;
    for (j = 0; j < chunk; j++) {
        node = node->next;
    }
    return node->items[idx];
}

static inline BOOL List576CD8_IsEnd(List576CD8 *list, u32 i) {
    BOOL end = FALSE;
    if (i == list->count) {
        end = TRUE;
    }
    return end;
}

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma opt_propagation off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma scheduling reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

static s32 openIds_14B2F0[2] = { 0x40000EB8, 0x40000E70 };
static s32 closeIds_14B2F8[4] = { 0x400018E0, 0x40001790, 0x4000194C, 0 };
static s32 textIds_14B308[6] = {
    0x40092D40, 0x40041BC0, 0x400000EC, 0x400000F0, 0x400000F4, 0,
};

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

extern f32 TimedValue_GetCurrentValue(void *);

#pragma dont_inline on

#pragma dont_inline reset

extern void TimedValue_Start(void *, f32, f32, f32);
extern const s32 lbl_1_rodata_3A8A0[];

const s32 lbl_1_rodata_3A8A0[2] = { 60, 30 };

void MatchDisplayCounter_StartCount(void * self_, void * x_, void * y_, s32 i) {
    u8 * self = (u8 *)self_;
    s32 x = (s32)x_;
    s32 y = (s32)y_;
    f32 a = x;
    f32 b = y;
    f32 c = lbl_1_rodata_3A8A0[i];
    *(s32 *)(self + 0x24) = y;
    TimedValue_Start(self, a, b, c);
}

void MatchDisplayCounter_SetUsesCommas(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x28) = arg1;
}

s32 MatchDisplayCounter_Advance(S57B4F8 *arg0) {
    s32 r = TimedValue_Advance(arg0);
    s32 n = arg0->f24;
    if (r != 0) {
        n = (s32)TimedValue_GetCurrentValue(arg0);
    }
    if (arg0->f28 != 0) {
        NumberText_SetWithCommas(arg0->f18, n, 0);
    } else {
        NumberText_SetValue(arg0->f18, n, 1, 0);
    }
    if (n >= 0) {
        NumberText_SetColor(arg0->f18, arg0->f1c);
    } else {
        NumberText_SetColor(arg0->f18, arg0->f20);
    }
    return r;
}

extern void TimedValue_IsRunning(void);
void MatchDisplayCounter_IsRunning(void) {
    TimedValue_IsRunning();
}

#pragma use_lmw_stmw on
#pragma cplusplus on
/* Makes a box with a number that arrows raise and lower. */
extern "C" void *NumberSpinner_New(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *p = Memory_New(0x100);
    V57B5B8 *q;
    if (p != 0) {
        p = SeasonNumberSpinner_Create(p, arg2, arg3, arg4);
    }
    q = (V57B5B8 *)p;
    if (q != 0) {
        q = (V57B5B8 *)Task_Start(q, arg0, -1);
        if (q != 0) {
            q->vf1c(arg1);
        }
    }
    return q;
}
