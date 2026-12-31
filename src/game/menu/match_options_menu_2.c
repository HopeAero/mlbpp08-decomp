/* Functions from 0x000D96A4 to 0x000EBA14 of ovl_main, found by decomp-toolkit. */
#include "common.h"
extern void *OptionList_Find(void *, void *);


#ifndef E64_OBJ_DEF
#define E64_OBJ_DEF
#endif
extern u8 *NumberText_GetColorTable(void);
void *NumberText_GetPresetStyle(u32 arg0);


#pragma scheduling off

#pragma scheduling reset

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset
#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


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


#pragma use_lmw_stmw on

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_dead_assignments off

#pragma opt_dead_assignments reset


#pragma function_align 4

#pragma function_align reset


#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling off


#pragma scheduling reset

#pragma scheduling off
#pragma scheduling 750

#pragma scheduling reset


#pragma scheduling 750

#pragma scheduling reset


#pragma function_align 4

#pragma scheduling on
#pragma opt_strength_reduction off
#pragma opt_lifetimes off
#pragma use_lmw_stmw on

#pragma function_align reset
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus on
#pragma opt_lifetimes off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset
#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma scheduling reset
#pragma opt_strength_reduction reset
#pragma opt_lifetimes reset

#pragma scheduling reset
#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus reset


#pragma fp_contract off

#pragma fp_contract reset


#pragma optimize_for_size on

#pragma optimize_for_size reset


#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset


#pragma legacy_struct_alignment on
#pragma auto_inline off

#pragma auto_inline reset
#pragma legacy_struct_alignment reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on


#pragma optimize_for_size on

#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on

#pragma always_inline reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

#pragma ppc_iro_level 0
#pragma dont_inline off
#pragma inline_depth(8)
#pragma always_inline on

#pragma always_inline reset
#pragma inline_depth reset
#pragma dont_inline reset
#pragma ppc_iro_level reset

#pragma optimize_for_size reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling 750

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma function_align 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma dont_inline on

#pragma dont_inline reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma function_align reset
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on
#pragma scheduling on
#pragma scheduling reset
#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma explicit_zero_data on

extern s32 lbl_1_data_16398[3];
extern s32 lbl_1_data_163A4[3];
extern s32 lbl_1_data_163B0[2];
extern s32 lbl_1_data_163B8[2];
extern s32 lbl_1_data_163C0[3];
extern s32 lbl_1_data_163D0[2];
s32 lbl_1_data_16378[8] = {
    0x400729e0, 0x40072a20, 0x40072a60, 0x40072aa0, 0x40072ae0, 0x40072b20, 0x40072b60, 0x40072ba0
};
s32 lbl_1_data_16398[3] = { 0x40073420, 0x40073460, 0x400734a0 };
s32 lbl_1_data_163A4[3] = { 0x4001b4e0, 0x400cf160, 0x400cf380 };
s32 lbl_1_data_163B0[2] = { 0x40074520, 0x40074560 };
s32 lbl_1_data_163B8[2] = { 0x40025c80, 0x40025ea0 };
s32 lbl_1_data_163C0[3] = { 0x4002a100, 0x4002a320, 0x4002a540 };

s32 lbl_1_data_163D0[2] = { 0x400044c0, 0x400046e0 };
/* the ready made styles of the written numbers */
typedef struct NumberPreset {
    s32 file; s32 first; s16 place[4]; s32 picture; s32 palette; s32 *palettes;
} NumberPreset;
NumberPreset lbl_1_data_163D8[15] = {
    { 0x1f, 0, { 14, 20, 0, -2 }, 0x40070980, 0, 0 },
    { 0x1f, 20, { 11, 14, 0, -2 }, 0x40070980, 0, 0 },
    { 0x1f, 34, { 11, 17, 0, -2 }, 0x40070980, 0, 0 },
    { 0x1f, 0, { 10, 13, 0, 0 }, 0x40072bc0, 0, lbl_1_data_16398 },
    { 0x647, 0, { 35, 47, 0, 0 }, 0x400b1560, 0x400b97a0, 0 },
    { 0x1f, 11665428, { 26, 20, 0, 0 }, 0x40070980, 0, 0 },
    { 0x1f, 0, { 20, 27, 0, -6 }, 0x400734c0, 0, lbl_1_data_163B0 },
    { 0x78, 0, { 27, 30, 9, -2 }, 0x400132a0, 0, lbl_1_data_163A4 },
    { 0x29, 0, { 20, 25, 0, -2 }, 0x40023a40, 0, lbl_1_data_163B8 },
    { 0x29, 0, { 29, 29, 0, -2 }, 0x40025ec0, 0, lbl_1_data_163C0 },
    { 0x29, 0, { 22, 25, 0, -2 }, 0x400325a0, 0x400347e0, 0 },
    { 0x93b, 0, { 21, 25, 6, 0 }, 0x40000660, 0x400048a0, 0 },
    { 0x104a, 0, { 15, 22, 0, -5 }, 0x40000020, 0x40002260, 0 },
    { 0x104a, 0, { 20, 24, 0, -6 }, 0x40002280, 0, lbl_1_data_163D0 },
    { 0x104a, 0, { 14, 16, 0, -5 }, 0x40004700, 0x40005940, 0 }
};
#pragma dont_inline on

#pragma dont_inline reset
#pragma explicit_zero_data reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


/* Gets one of the built-in digit styles for numeric displays. */
void *NumberText_GetPresetStyle(u32 arg0) {
    s32 bad = 1;
    if (arg0 <= 14) {
        bad = 0;
    }
    if (bad) {
        return 0;
    }
    return (u8 *)&lbl_1_data_163D8[arg0];
}

extern s32 lbl_1_data_16378[];
/* Gets the colour palette table used by numeric displays. */
u8 *NumberText_GetColorTable(void) {
    extern s32 lbl_1_data_16378[];
    return ((u8 *)lbl_1_data_16378);
}


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset


#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset


#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma cplusplus on
#pragma inline_depth(0)

#pragma inline_depth(smart)
#pragma cplusplus reset


void Math_ClearVec4(f32 *);


#pragma cplusplus on
/* the weak copy of the header constructor: a point at the origin */
#pragma dont_inline on
extern "C" __attribute__((never_inline)) inline void Math_ClearVec4(f32 *p) {
    p[0] = p[1] = p[2] = 0.0f;
    p[3] = 1.0f;
}
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#define SIDE side
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
class CE8A6C {
public:
    virtual void f8();
    virtual void fC();
    virtual void f10();
    virtual void f14();
    virtual void f18();
    virtual void f1C();
    virtual void f20();
    virtual void f24();
    virtual void f28();
    virtual void f2C();
    virtual void f30();
    virtual void f34();
    virtual void f38();
    virtual void f3C();
    virtual void f40();
    virtual void f44();
    virtual void f48();
    virtual void f4C();
    virtual void f50();
    virtual void f54();
    virtual void f58();
    virtual void f5C();
    virtual void f60(void*,s32,s32);
    virtual void f64();
    virtual s32 f68();
};
#define A(n,v) MatchOptionsMenu_SetItemValue(self, base + n, (void *)(v))
#define OBJ(x) ((CE8A6C *)(x))
#define B(o) (*(u8 *)(q + (o)))
#define SB(o) (*(s8 *)(q + (o)) != 0)
extern "C" void MatchOptionsMenu_SetItemValue(void *, s32, void *);
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma dont_inline on
#define SET_E8A6C(n,v) MatchOptionsMenu_SetItemValue(self, base + n, (void *)(v))
#define PART_E8A6C(x) ((CE8A6C *)(x))
#define STATE_E8A6C(o) (*(u8 *)(self + side * 0x19 + (o)))
#define SHOWN_E8A6C(o) (*(s8 *)(self + side * 0x19 + (o)) != 0)
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#undef self
#undef SET_E8A6C
#undef STATE_E8A6C
#undef SHOWN_E8A6C
#undef PART_E8A6C
#pragma dont_inline reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#undef self
#undef A
#undef B
#undef SB
#undef OBJ
#undef SIDE

#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth(0)
#pragma inline_depth(smart)
#pragma cplusplus reset

#pragma cplusplus on
#define PLIST (u8 *)self + 0x380
#pragma opt_common_subs off
#pragma dont_inline on
#pragma cplusplus on
struct V_E9174 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual s32 v68(); };
#define GET(n) ((V_E9174 *)OptionList_Find(PLIST, (void *)n))->v68()
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_common_subs reset
#undef PLIST
#undef GET

#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma inline_depth(smart)
#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
#pragma function_align 4
extern "C" {
extern void Math_ClearVec4(f32 *);
}
#pragma dont_inline on
#pragma cplusplus on
#pragma function_align 4
extern "C" {
extern void Math_ClearVec4(f32 *);
}
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus reset
#pragma dont_inline reset
#pragma cplusplus on

#pragma dont_inline on
typedef struct { f32 v[4]; } VE9B1C __attribute__((aligned(16)));
#pragma opt_lifetimes off
#pragma cplusplus on

#pragma dont_inline on
#define self ((u8 *)self_)
#pragma dont_inline reset
#pragma cplusplus reset
#undef self
#pragma dont_inline reset
#pragma cplusplus reset
#undef self
#pragma opt_lifetimes reset
#pragma opt_propagation reset
#pragma opt_common_subs reset


#pragma cplusplus on
extern "C" void MatchOptionsMenu_SetItemValue(void *arg0, s32 arg1, void *arg2);
#pragma dont_inline on
#pragma always_inline on
#pragma dont_inline reset
#pragma always_inline reset
#pragma cplusplus reset
// x
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_lifetimes reset
#pragma dont_inline on
#pragma cplusplus on
#pragma opt_lifetimes off
#pragma cplusplus reset
#pragma dont_inline reset
#pragma opt_lifetimes reset


#pragma inline_depth(0)
#pragma inline_depth(smart)

#pragma inline_depth(0)
#pragma cplusplus on

#pragma cplusplus on
/* Sets the value of an option item by its identifier. */
extern "C" void MatchOptionsMenu_SetItemValue(void *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma inline_depth(smart)


#pragma push
#pragma dont_inline on
#pragma push
#pragma  cplusplus on
extern "C" void MatchOptionsMenu_SetItemValue(void *, s32, void *);
#pragma pop


#pragma pop


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma scheduling reset

