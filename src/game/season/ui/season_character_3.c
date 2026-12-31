/* Functions from 0x0053B0EC to 0x0053C9DC of ovl_main. */
#include "common.h"
#pragma cplusplus on
struct SeqOwner41D334 { u8 pad0; };
typedef void (SeqOwner41D334::*SeqFn41D334)();
#pragma cplusplus reset


#pragma cplusplus on
class Tgt53BA2C {
public:
    u8 run();
};
typedef u8 (Tgt53BA2C::*Ptmf53BA2C)();
class Tgt52B510 {
public:
    void run();
};
typedef void (Tgt52B510::*Ptmf52B510)();
#pragma cplusplus reset
#pragma force_active on
#pragma force_active reset
#pragma pack(push, 2)
#pragma pack(pop)
extern void Math_ClearVec4(void *);
#pragma cplusplus on
struct Vec4A16 {
    f32 x, y, z, w;
    inline Vec4A16() {
        x = y = z = 0.0f;
        w = 1.0f;
    }
} __attribute__((aligned(16)));
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on

#pragma function_align 4
#pragma cplusplus off

#pragma cplusplus reset

#pragma function_align reset
#pragma cplusplus reset


#pragma cplusplus on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus reset

#pragma cplusplus on
#pragma inline_depth (8)
#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma inline_depth reset
#pragma use_lmw_stmw on


#pragma inline_depth(0)

#pragma inline_depth(1000)


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma scheduling reset


#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on


#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
#pragma function_align 4
struct F53A37C { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Math_ClearVec4(void *);

#pragma ppc_iro_level reset
#pragma function_align reset
#pragma use_lmw_stmw reset

#pragma legacy_struct_alignment on
#pragma dont_inline off

#pragma dont_inline reset
#pragma legacy_struct_alignment reset


#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
/* the copy of the header's function that this file carries; the linker keeps only one */
extern "C" __declspec(weak) void Math_ClearVec4(void *arg0) {
    f32 *v = (f32 *)arg0;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma dont_inline on
#pragma dont_inline reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on


#pragma cplusplus on
#pragma use_lmw_stmw off
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_strength_reduction reset
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on


extern "C" {
#pragma use_lmw_stmw off
#pragma ppc_iro_level 1
struct V53C224 { s32 a[4]; } __attribute__((aligned(16)));
struct F53C224 { f32 x, y, z, w; } __attribute__((aligned(16)));
extern "C" void Math_ClearVec4(void *);
#pragma dont_inline on
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


#pragma dont_inline on


#pragma dont_inline reset


}
#pragma cplusplus reset


#pragma cplusplus on
extern "C" {

#pragma dont_inline on
#pragma dont_inline on
#pragma dont_inline reset
#pragma dont_inline reset

}
#pragma cplusplus reset

extern void Math_ClearVec4(void *);


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus on
class Cls53C8FCSub {
public:
    virtual void vf08();
    virtual void vf0C(f32, s32);
    virtual void vf10();
    virtual void vf14(f32);
};
class Cls53C8FC {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32);
};

#pragma dont_inline on
#pragma dont_inline reset

extern "C" void SeasonMovingCharacter_FadeIn(void *arg0) {
    (*(Cls53C8FCSub **)((u8 *)arg0 + 0x11C))->vf14(0.0f);
    (*(Cls53C8FCSub **)((u8 *)arg0 + 0x11C))->vf0C(1.0f, 5);
    ((Cls53C8FC *)arg0)->vf10(1);
}

extern "C" void SeasonMovingCharacter_FadeOut(void *arg0) {
    (*(Cls53C8FCSub **)((u8 *)arg0 + 0x11C))->vf14(1.0f);
    (*(Cls53C8FCSub **)((u8 *)arg0 + 0x11C))->vf0C(0.0f, 5);
}
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on

#pragma cplusplus on
#pragma scheduling once
#pragma scheduling reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
extern "C" u16 PlayerScoreEntry_GetPlayerId(void *p);
extern "C" void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);
#pragma use_lmw_stmw on
#define GET(k) PlayerScoreEntry_GetPlayerId(PlayerScoreList_GetEntry(buf, k))
#pragma use_lmw_stmw reset
#pragma cplusplus reset


u16 PlayerScoreEntry_GetPlayerId(void *p);
u16 PlayerScoreEntry_GetPlayerId(void *p);


void *PlayerScoreList_GetEntry(u8 *arg0, u32 arg1);


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma ppc_iro_level 1
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma cplusplus reset
#pragma dont_inline reset
#pragma ppc_iro_level reset
#pragma use_lmw_stmw reset


#pragma dont_inline on
#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset

#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on
#pragma dont_inline reset

#pragma dont_inline reset


#pragma cplusplus on

extern "C" {


#pragma cplusplus reset
#pragma cplusplus on


}
#pragma cplusplus reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma cplusplus on

#pragma dont_inline on
#pragma dont_inline reset


#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset


#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline off


#pragma cplusplus reset


