/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern u8 *gAtBat;
__attribute__((never_inline)) inline void Math_ClearVec4(void *arg) {
    f32 *v = (f32 *)arg;
    v[0] = v[1] = v[2] = 0.0f;
    v[3] = 1.0f;
}
extern u8 *gMatch;

#pragma cplusplus on

struct P25E {
    char pad0[0x38];
    void (P25E::*m38)(int);
    s32 f44;
    s32 f48;
};
typedef void (P25E::*P25EFn)(int);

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
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

#pragma dont_inline on
#pragma fp_contract off

#pragma fp_contract on
#pragma dont_inline reset

/* 0 or 1 from the byte at gMatch+0x19, inverted when gAtBat+0x375D8 is 1. */
static inline s32 SelectedVariant(void) {
    s32 variant = gMatch[0x19] != 0;
    if (gAtBat[0x375D8] == 1) {
        variant ^= 1;
    }
    return variant;
}

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align 4
#pragma push
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 a, b, c, d[13]; } E265184;
typedef struct { E265184 e[300]; s32 n; } H265184;
static inline E265184 *get265184(H265184 *h, s32 k) {
    if (k >= 0 && k <= h->n) return &h->e[h->n - k];
    return 0;
}

#pragma pop
#pragma function_align reset

#pragma peephole off

#pragma peephole reset

#pragma inline_depth (smart)

#pragma inline_depth (smart)

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma function_align 4

#pragma function_align reset

#pragma cplusplus on
extern "C" { }

#pragma cplusplus reset

#pragma cplusplus  on
class V26FA7C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual s32 v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual s32 v44(s32);
    virtual s32 v45();
    virtual void v46();
};
static inline s32 a26FA7C(void *o) { return ((V26FA7C *)o)->v13(); }
static inline s32 b26FA7C(void *o, s32 x) { return ((V26FA7C *)o)->v44(x); }
static inline s32 c26FA7C(void *o) { return ((V26FA7C *)o)->v45(); }
#pragma cplusplus reset
#pragma inline_depth(8)
#pragma dont_inline off

#pragma inline_depth(smart)
#pragma dont_inline reset

#pragma cplusplus on

#pragma opt_loop_invariants off
#pragma legacy_struct_alignment on
#pragma use_lmw_stmw on
/* fills the eight lines of the list on screen */

#pragma use_lmw_stmw reset
#pragma legacy_struct_alignment reset
#pragma opt_loop_invariants reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on
#pragma function_align 4

#pragma use_lmw_stmw reset
#pragma function_align reset

#pragma optimize_for_size on

#pragma optimize_for_size reset

#pragma push
#pragma  cplusplus on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
void Math_ClearVec4(void *); 
}

#pragma cplusplus reset

extern void Math_ClearVec4(void *);

struct Vec275804 { f32 x, y; } __attribute__((aligned(16)));
#pragma legacy_struct_alignment on
#pragma fp_contract off
#pragma cplusplus  on
struct O275804 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24();
    virtual void vf28(); virtual void vf2C(); virtual void vf30(); virtual void vf34();
    virtual void vf38(); virtual void vf3C(f32, f32); virtual void vf40(const void *);
};
extern "C" {
}
#define P(o) (*(void **)(self + (o)))
#define OB(o) (*(O275804 **)(self + (o)))

#pragma cplusplus reset
#pragma legacy_struct_alignment reset
#pragma fp_contract reset

#pragma cplusplus on
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw off
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma ppc_iro_level 0

#pragma use_lmw_stmw reset
#pragma ppc_iro_level reset
#pragma cplusplus reset

#pragma scheduling off

#pragma scheduling reset
#pragma dont_inline on

#pragma dont_inline reset

#pragma push
#pragma use_lmw_stmw on

#pragma pop

#pragma cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
struct O277B90 {
    virtual void vf08(); virtual void vf0C(); virtual void vf10(int); virtual void vf14();
    virtual void vf18(); virtual void vf1C(); virtual void vf20(); virtual void vf24(); virtual void vf28();
    virtual void vf2C(); virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C(f32, f32);
};
struct V2_277B90 { f32 x, y; } __attribute__((aligned(16)));
extern "C" {
}
#define PX(o) (*(void **)(self + (o)))
#define OBX(o) (*(O277B90 **)(self + (o)))

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus on
struct V2_277FB8 { f32 x, y; } __attribute__((aligned(16)));
extern "C" {
}

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset

extern s32 lbl_1_rodata_22170[];
extern s32 lbl_1_rodata_22178[];
extern s32 Voice_GetExcitedName(s32);
extern s32 Voice_GetMainName(s32);
extern s32 Voice_GetColorName(s32);
extern s32 Voice_GetNameVariant(s32, s32);
#pragma push
#pragma dont_inline off
static inline s32 convert278DC8(s32 kind, s32 val) {
    switch (kind) {
    case 3:
        return val;
    case 4:
        return Voice_GetExcitedName(val);
    case 0:
        return Voice_GetMainName(val);
    case 1:
        return Voice_GetExcitedName(Voice_GetMainName(val));
    case 2:
        return Voice_GetColorName(val);
    case 5:
        return Voice_GetNameVariant(val, 1);
    case 6:
        return Voice_GetNameVariant(val, 0);
    default:
        return val;
    }
}

static inline s32 getKind278DC8(void *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 4)) {
    case 1:
        return lbl_1_rodata_22170[M2C_FIELD(arg0, s32 *, 8)];
    case 2:
        return lbl_1_rodata_22178[M2C_FIELD(arg0, s32 *, 0xc)];
    default:
        return 3;
    }
}

#pragma pop

extern void *gPopupMessages[];

void *Popup_GetMessageLines(s32 arg0) {
    return gPopupMessages[arg0];
}

extern u8 lbl_1_data_65E90[];
extern u8 lbl_1_data_65EBC[];
extern u8 lbl_1_data_65EC0[];
extern u8 lbl_1_data_65EE0[];
extern u8 lbl_1_data_65F10[];
extern u8 lbl_1_data_65F40[];
extern u8 lbl_1_data_65F80[];
extern u8 lbl_1_data_65F90[];
extern u8 lbl_1_data_65FD4[];
extern u8 lbl_1_data_66014[];
extern u8 lbl_1_data_66040[];
extern u8 lbl_1_data_660B8[];
extern u8 lbl_1_data_66138[];
extern u8 lbl_1_data_661C0[];
extern u8 lbl_1_data_661FC[];
extern u8 lbl_1_data_66214[];
extern u8 lbl_1_data_66224[];
extern u8 lbl_1_data_66268[];
extern u8 lbl_1_data_662B0[];
extern u8 lbl_1_data_66300[];
extern u8 lbl_1_data_66338[];
extern u8 lbl_1_data_66368[];
extern u8 lbl_1_data_663A0[];
extern u8 lbl_1_data_663E0[];
extern u8 lbl_1_data_663F4[];
extern u8 lbl_1_data_66438[];
extern u8 lbl_1_data_6648C[];
extern u8 lbl_1_data_664B8[];
extern u8 lbl_1_data_664FC[];
extern u8 lbl_1_data_66520[];
extern u8 lbl_1_data_66550[];
extern u8 lbl_1_data_66570[];
extern u8 lbl_1_data_665E4[];
extern u8 lbl_1_data_66658[];
extern u8 lbl_1_data_666B8[];
extern u8 lbl_1_data_66700[];
extern u8 lbl_1_data_66748[];
extern u8 lbl_1_data_66778[];
extern u8 lbl_1_data_66788[];
extern u8 lbl_1_data_667AC[];
extern u8 lbl_1_data_667D8[];
extern u8 lbl_1_data_667FC[];
extern u8 lbl_1_data_66838[];
extern u8 lbl_1_data_6686C[];
extern u8 lbl_1_data_668D0[];
extern u8 lbl_1_data_668FC[];
extern u8 lbl_1_data_66940[];
extern u8 lbl_1_data_669A0[];
extern u8 lbl_1_data_669D4[];
extern u8 lbl_1_data_66A20[];
extern u8 lbl_1_data_66A50[];
extern u8 lbl_1_data_66AA0[];
extern u8 lbl_1_data_66AF8[];
extern u8 lbl_1_data_66B28[];
extern u8 lbl_1_data_66B58[];
extern u8 lbl_1_data_66B90[];
extern u8 lbl_1_data_66BF0[];
extern u8 lbl_1_data_66C28[];
extern u8 lbl_1_data_66C60[];
extern u8 lbl_1_data_66CC0[];
extern u8 lbl_1_data_66CF8[];
extern u8 lbl_1_data_66D30[];
extern u8 lbl_1_data_66D90[];
extern u8 lbl_1_data_66DC8[];
extern u8 lbl_1_data_66E04[];
extern u8 lbl_1_data_66E6C[];
extern u8 lbl_1_data_66EAC[];
extern u8 lbl_1_data_66EE8[];
extern u8 lbl_1_data_66F50[];
extern u8 lbl_1_data_66F90[];
extern u8 lbl_1_data_66FCC[];
extern u8 lbl_1_data_67034[];
extern u8 lbl_1_data_67074[];
extern u8 lbl_1_data_670C0[];
extern u8 lbl_1_data_67104[];
extern u8 lbl_1_data_6716C[];
extern u8 lbl_1_data_671CC[];
extern u8 lbl_1_data_67200[];
extern u8 lbl_1_data_6722C[];
extern u8 lbl_1_data_67260[];
extern u8 lbl_1_data_67290[];
extern u8 lbl_1_data_672CC[];
extern u8 lbl_1_data_67308[];
extern u8 lbl_1_data_67344[];
extern u8 lbl_1_data_67380[];
extern u8 lbl_1_data_673BC[];
extern u8 lbl_1_data_673F8[];
extern u8 lbl_1_data_67440[];
extern u8 lbl_1_data_67480[];
extern u8 lbl_1_data_674C8[];
extern u8 lbl_1_data_67508[];
extern u8 lbl_1_data_67550[];
extern u8 lbl_1_data_67590[];
extern u8 lbl_1_data_675B4[];
extern u8 lbl_1_data_675D4[];
extern u8 lbl_1_data_675F4[];
extern u8 lbl_1_data_67620[];
extern u8 lbl_1_data_67648[];
extern u8 lbl_1_data_67670[];
extern u8 lbl_1_data_67698[];
extern u8 lbl_1_data_676D4[];
extern u8 lbl_1_data_676F0[];
extern u8 lbl_1_data_67724[];
extern u8 lbl_1_data_67760[];
extern u8 lbl_1_data_6779C[];
extern u8 lbl_1_data_677D8[];
extern u8 lbl_1_data_6781C[];
extern u8 lbl_1_data_67860[];
extern u8 lbl_1_data_678A4[];
extern u8 lbl_1_data_678C0[];
extern u8 lbl_1_data_678E4[];
extern u8 lbl_1_data_67918[];
extern u8 lbl_1_data_67958[];
extern u8 lbl_1_data_679B8[];
extern u8 lbl_1_data_67A1C[];
extern u8 lbl_1_data_67A48[];
extern u8 lbl_1_data_67A90[];
extern u8 lbl_1_data_67ABC[];
extern u8 lbl_1_data_67B04[];
extern u8 lbl_1_data_67B30[];
extern u8 lbl_1_data_67B78[];
extern u8 lbl_1_data_67BAC[];
extern u8 lbl_1_data_67BF8[];
extern u8 lbl_1_data_67C2C[];
extern u8 lbl_1_data_67C78[];
extern u8 lbl_1_data_67CAC[];
extern u8 lbl_1_data_67CF8[];
extern u8 lbl_1_data_67D2C[];
extern u8 lbl_1_data_67D64[];
extern u8 lbl_1_data_67DB8[];
extern u8 lbl_1_data_67DE4[];
extern u8 lbl_1_data_67E30[];
extern u8 lbl_1_data_67E60[];
extern u8 lbl_1_data_67EA8[];
extern u8 lbl_1_data_67EF8[];
extern u8 lbl_1_data_67F44[];
extern u8 lbl_1_data_67F94[];
extern u8 lbl_1_data_67FF8[];
extern u8 lbl_1_data_68070[];
extern u8 lbl_1_data_680F0[];
extern u8 lbl_1_data_68168[];
extern u8 lbl_1_data_681CC[];
extern u8 lbl_1_data_68238[];
extern u8 lbl_1_data_68298[];
extern u8 lbl_1_data_682F8[];
extern u8 lbl_1_data_6830C[];
extern u8 lbl_1_data_6833C[];
extern u8 lbl_1_data_68388[];
extern u8 lbl_1_data_683E0[];
extern u8 lbl_1_data_68418[];
extern u8 lbl_1_data_68478[];
extern u8 lbl_1_data_684AC[];
extern u8 lbl_1_data_68508[];
extern u8 lbl_1_data_68548[];
extern u8 lbl_1_data_685A0[];
extern u8 lbl_1_data_685F8[];
extern u8 lbl_1_data_68640[];
extern u8 lbl_1_data_68670[];
extern u8 lbl_1_data_686D0[];
extern u8 lbl_1_data_68728[];
extern u8 lbl_1_data_68774[];
extern u8 lbl_1_data_687E8[];
extern u8 lbl_1_data_68838[];
extern u8 lbl_1_data_6888C[];
extern u8 lbl_1_data_688E8[];
extern u8 lbl_1_data_68940[];
extern u8 lbl_1_data_689B4[];
extern u8 lbl_1_data_68A40[];
extern u8 lbl_1_data_68AB0[];
extern u8 lbl_1_data_68B10[];
extern u8 lbl_1_data_68B40[];
extern u8 lbl_1_data_68BC4[];
extern u8 lbl_1_data_68C50[];
extern u8 lbl_1_data_68CD8[];
extern u8 lbl_1_data_68D38[];
extern u8 lbl_1_data_68D9C[];
extern u8 lbl_1_data_68E08[];
extern u8 lbl_1_data_68EA0[];
extern u8 lbl_1_data_68F00[];
extern u8 lbl_1_data_68F48[];
extern u8 lbl_1_data_68F84[];
extern u8 lbl_1_data_68FD4[];
extern u8 lbl_1_data_69038[];
extern u8 lbl_1_data_69068[];
extern u8 lbl_1_data_690B0[];
extern u8 lbl_1_data_690F0[];
extern u8 lbl_1_data_69140[];
extern u8 lbl_1_data_69180[];
extern u8 lbl_1_data_691F8[];
extern u8 lbl_1_data_69240[];
extern u8 lbl_1_data_692B8[];
extern u8 lbl_1_data_69304[];
extern u8 lbl_1_data_69378[];
extern u8 lbl_1_data_693C4[];
extern u8 lbl_1_data_693F8[];
extern u8 lbl_1_data_69440[];
extern u8 lbl_1_data_69488[];
extern u8 lbl_1_data_694EC[];
extern u8 lbl_1_data_69538[];
extern u8 lbl_1_data_6959C[];
extern u8 lbl_1_data_695E4[];
extern u8 lbl_1_data_69630[];
extern u8 lbl_1_data_69658[];
extern u8 lbl_1_data_6967C[];
extern u8 lbl_1_data_696A8[];
extern u8 lbl_1_data_696F0[];
extern u8 lbl_1_data_69720[];
extern u8 lbl_1_data_69788[];
extern u8 lbl_1_data_697D4[];
extern u8 lbl_1_data_69818[];
extern u8 lbl_1_data_69848[];
extern u8 lbl_1_data_69898[];
extern u8 lbl_1_data_698E0[];
extern u8 lbl_1_data_6990C[];
extern u8 lbl_1_data_69958[];
extern u8 lbl_1_data_69984[];
extern u8 lbl_1_data_699A8[];
extern u8 lbl_1_data_699D8[];
extern u8 lbl_1_data_69A08[];
extern u8 lbl_1_data_69A50[];
extern u8 lbl_1_data_69A9C[];
extern u8 lbl_1_data_69AE8[];
extern u8 lbl_1_data_69B30[];
extern u8 lbl_1_data_69B68[];
extern u8 lbl_1_data_69BB0[];
extern u8 lbl_1_data_69BE8[];
extern u8 lbl_1_data_69C30[];
extern u8 lbl_1_data_69C78[];
extern u8 lbl_1_data_69CB0[];
extern u8 lbl_1_data_69CE0[];
extern u8 lbl_1_data_69D28[];
extern u8 lbl_1_data_69D60[];
extern u8 lbl_1_data_69D90[];
extern u8 lbl_1_data_69DC8[];
extern u8 lbl_1_data_69E00[];
extern u8 lbl_1_data_69E30[];
extern u8 lbl_1_data_69E68[];
extern u8 lbl_1_data_69E98[];
extern u8 lbl_1_data_69ED0[];
extern u8 lbl_1_data_69F08[];
extern u8 lbl_1_data_69F3C[];
extern u8 lbl_1_data_69F80[];
extern u8 lbl_1_data_69FC8[];
extern u8 lbl_1_data_6A008[];
extern u8 lbl_1_data_6A038[];
extern u8 lbl_1_data_6A080[];
extern u8 lbl_1_data_6A0E0[];
extern u8 lbl_1_data_6A110[];
extern u8 lbl_1_data_6A170[];
extern u8 lbl_1_data_6A1B8[];
extern u8 lbl_1_data_6A1CC[];
extern u8 lbl_1_data_6A210[];
extern u8 lbl_1_data_6A260[];
extern u8 lbl_1_data_6A2AC[];
extern u8 lbl_1_data_6A2E0[];
extern u8 lbl_1_data_6A2FC[];
extern u8 lbl_1_data_6A324[];
extern u8 lbl_1_data_6A340[];
extern u8 lbl_1_data_6A380[];
extern u8 lbl_1_data_6A3C8[];
extern u8 lbl_1_data_6A428[];
extern u8 lbl_1_data_6A480[];
extern u8 lbl_1_data_6A4A4[];
extern u8 lbl_1_data_6A4F0[];
extern u8 lbl_1_data_6A538[];
extern u8 lbl_1_data_6A590[];
extern u8 lbl_1_data_6A5C8[];
extern u8 lbl_1_data_6A620[];
extern u8 lbl_1_data_6A680[];
extern u8 lbl_1_data_6A6DC[];
extern u8 lbl_1_data_6A6F0[];
extern u8 lbl_1_data_6A730[];
extern u8 lbl_1_data_6A778[];
extern u8 lbl_1_data_6A7C0[];
extern u8 lbl_1_data_6A804[];
extern u8 lbl_1_data_6A858[];
extern u8 lbl_1_data_6A894[];
extern u8 lbl_1_data_6A8C8[];
extern u8 lbl_1_data_6A8F0[];
extern u8 lbl_1_data_6A944[];
extern u8 lbl_1_data_6A968[];
extern u8 lbl_1_data_6A9A0[];
extern u8 lbl_1_data_6A9C0[];
extern u8 lbl_1_data_6AA00[];
extern u8 lbl_1_data_6AA44[];
extern u8 lbl_1_data_6AA94[];
extern u8 lbl_1_data_6AAE0[];
extern u8 lbl_1_data_6AB20[];
extern u8 lbl_1_data_6AB68[];
extern u8 lbl_1_data_6ABA8[];
extern u8 lbl_1_data_6ABE4[];
extern u8 lbl_1_data_6AC0C[];
extern u8 lbl_1_data_6AC48[];
extern u8 lbl_1_data_6AC98[];
extern u8 lbl_1_data_6ACE0[];
extern u8 lbl_1_data_6AD20[];
extern u8 lbl_1_data_6AD68[];
extern u8 lbl_1_data_6AD80[];
extern u8 lbl_1_data_6ADD0[];
extern u8 lbl_1_data_6AE20[];
extern u8 lbl_1_data_6AE70[];
extern u8 lbl_1_data_6AEC4[];
extern u8 lbl_1_data_6AF18[];
extern u8 lbl_1_data_6AF70[];
extern u8 lbl_1_data_6AFB8[];
extern u8 lbl_1_data_6AFD4[];
extern u8 lbl_1_data_6B020[];
extern u8 lbl_1_data_6B044[];
extern u8 lbl_1_data_6B0A8[];
extern u8 lbl_1_data_6B0D8[];
extern u8 lbl_1_data_6B138[];
extern u8 lbl_1_data_6B160[];
extern u8 lbl_1_data_6B1B0[];
extern u8 lbl_1_data_6B208[];
extern u8 lbl_1_data_6B258[];
extern u8 lbl_1_data_6B294[];
extern u8 lbl_1_data_6B2B0[];
extern u8 lbl_1_data_6B304[];
extern u8 lbl_1_data_6B364[];
extern u8 lbl_1_data_6B3A8[];
extern u8 lbl_1_data_6B3DC[];
extern u8 lbl_1_data_6B420[];
extern u8 lbl_1_data_6B480[];
extern u8 lbl_1_data_6B4A0[];
extern u8 lbl_1_data_6B504[];
extern u8 lbl_1_data_6B554[];
extern u8 lbl_1_data_6B580[];
extern u8 lbl_1_data_6B5B0[];
extern u8 lbl_1_data_6B600[];
extern u8 lbl_1_data_6B668[];
extern u8 lbl_1_data_6B6A8[];
extern u8 lbl_1_data_6B6E8[];
extern u8 lbl_1_data_6B754[];
extern u8 lbl_1_data_6B778[];
extern u8 lbl_1_data_6B7B8[];
extern u8 lbl_1_data_6B808[];
extern u8 lbl_1_data_6B848[];
extern u8 lbl_1_data_6B88C[];
extern u8 lbl_1_data_6B8C0[];
extern u8 lbl_1_data_6B90C[];
extern u8 lbl_1_data_6B964[];
extern u8 lbl_1_data_6B9A0[];
extern u8 lbl_1_data_6B9D4[];
extern u8 lbl_1_data_6BA08[];
extern u8 lbl_1_data_6BA58[];
extern u8 lbl_1_data_6BAA8[];
extern u8 lbl_1_data_6BAC0[];
extern u8 lbl_1_data_6BB04[];
extern u8 lbl_1_data_6BB50[];
extern u8 lbl_1_data_6BBB0[];
extern u8 lbl_1_data_6BC00[];
extern u8 lbl_1_data_6BC48[];
extern u8 lbl_1_data_6BC64[];
extern u8 lbl_1_data_6BCA8[];
extern u8 lbl_1_data_6BCD8[];
extern u8 lbl_1_data_6BD20[];
extern u8 lbl_1_data_6BD6C[];
extern u8 lbl_1_data_6BDC0[];
extern u8 lbl_1_data_6BE2C[];
extern u8 lbl_1_data_6BE94[];
extern u8 lbl_1_data_6BEC0[];
extern u8 lbl_1_data_6BEDC[];
extern u8 lbl_1_data_6BF18[];
extern u8 lbl_1_data_6BF7C[];
extern u8 lbl_1_data_6BFC4[];
extern u8 lbl_1_data_6C010[];
extern u8 lbl_1_data_6C068[];
extern u8 lbl_1_data_6C0E0[];
extern u8 lbl_1_data_6C130[];
extern u8 lbl_1_data_6C168[];
extern u8 lbl_1_data_6C1B0[];
extern u8 lbl_1_data_6C1F0[];
extern u8 lbl_1_data_6C208[];
extern u8 lbl_1_data_6C280[];
extern u8 lbl_1_data_6C2A0[];
extern u8 lbl_1_data_6C2F4[];
extern u8 lbl_1_data_6C348[];
extern u8 lbl_1_data_6C374[];
extern u8 lbl_1_data_6C3A4[];
extern u8 lbl_1_data_6C3C0[];
extern u8 lbl_1_data_6C430[];
extern u8 lbl_1_data_6C470[];
extern u8 lbl_1_data_6C4A4[];
extern u8 lbl_1_data_6C504[];
extern u8 lbl_1_data_6C528[];
extern u8 lbl_1_data_6C560[];
extern u8 lbl_1_data_6C5C0[];
extern u8 lbl_1_data_6C5E0[];
extern u8 lbl_1_data_6C638[];
extern u8 lbl_1_data_6C690[];
extern u8 lbl_1_data_6C6D8[];
extern u8 lbl_1_data_6C70C[];
extern u8 lbl_1_data_6C730[];
typedef struct { u16 flags, value; const u8 *text; } Entry279028;
__declspec(section ".rodata") static Entry279028 entries279028[] = {
    { 0x0100, 0x0000, lbl_1_data_65E90 },
    { 0x0000, 0x0000, lbl_1_data_65EBC },
    { 0x0300, 0x0000, lbl_1_data_65EC0 },
    { 0x0000, 0x0000, lbl_1_data_65E90 },
    { 0x0000, 0x0000, lbl_1_data_65EE0 },
    { 0x0000, 0x0000, lbl_1_data_65F10 },
    { 0x0000, 0x0000, lbl_1_data_65F40 },
    { 0x0000, 0x0000, lbl_1_data_65F80 },
    { 0x0000, 0x0000, lbl_1_data_65F90 },
    { 0x0000, 0x0000, lbl_1_data_65FD4 },
    { 0x0000, 0x0000, lbl_1_data_66014 },
    { 0x0000, 0x0000, lbl_1_data_66040 },
    { 0x0000, 0x0000, lbl_1_data_660B8 },
    { 0x0000, 0x0000, lbl_1_data_66138 },
    { 0x0000, 0x0000, lbl_1_data_661C0 },
    { 0x0000, 0x0000, lbl_1_data_661FC },
    { 0x0100, 0x0000, lbl_1_data_66214 },
    { 0x0000, 0x0000, lbl_1_data_66224 },
    { 0x0000, 0x0000, lbl_1_data_66268 },
    { 0x0000, 0x0000, lbl_1_data_662B0 },
    { 0x0000, 0x0000, lbl_1_data_66300 },
    { 0x0000, 0x0000, lbl_1_data_66338 },
    { 0x0000, 0x0000, lbl_1_data_66368 },
    { 0x0400, 0x0000, lbl_1_data_65EBC },
    { 0x0000, 0x0000, lbl_1_data_663A0 },
    { 0x0000, 0x0000, lbl_1_data_663E0 },
    { 0x0000, 0x0000, lbl_1_data_663F4 },
    { 0x0000, 0x0000, lbl_1_data_66438 },
    { 0x0000, 0x0000, lbl_1_data_6648C },
    { 0x0000, 0x0000, lbl_1_data_664B8 },
    { 0x0000, 0x0000, lbl_1_data_664FC },
    { 0x0000, 0x0000, lbl_1_data_66520 },
    { 0x0100, 0x0000, lbl_1_data_66550 },
    { 0x0000, 0x0000, lbl_1_data_66570 },
    { 0x0000, 0x0000, lbl_1_data_665E4 },
    { 0x0000, 0x0000, lbl_1_data_66658 },
    { 0x0000, 0x0000, lbl_1_data_666B8 },
    { 0x0000, 0x0000, lbl_1_data_66700 },
    { 0x0000, 0x0000, lbl_1_data_66748 },
    { 0x0000, 0x0000, lbl_1_data_66778 },
    { 0x0000, 0x0000, lbl_1_data_66788 },
    { 0x0000, 0x0000, lbl_1_data_667AC },
    { 0x0000, 0x0000, lbl_1_data_667D8 },
    { 0x0000, 0x0000, lbl_1_data_667FC },
    { 0x0000, 0x0000, lbl_1_data_66838 },
    { 0x0000, 0x0000, lbl_1_data_6686C },
    { 0x0000, 0x0000, lbl_1_data_668D0 },
    { 0x0000, 0x0000, lbl_1_data_668FC },
    { 0x0000, 0x0000, lbl_1_data_66940 },
    { 0x0000, 0x0000, lbl_1_data_669A0 },
    { 0x0000, 0x0000, lbl_1_data_669D4 },
    { 0x0000, 0x0000, lbl_1_data_66A20 },
    { 0x0000, 0x0000, lbl_1_data_66A50 },
    { 0x0000, 0x0000, lbl_1_data_66AA0 },
    { 0x0000, 0x0000, lbl_1_data_66AF8 },
    { 0x0000, 0x0000, lbl_1_data_66B28 },
    { 0x0000, 0x0000, lbl_1_data_66B58 },
    { 0x0000, 0x0000, lbl_1_data_66B90 },
    { 0x0000, 0x0000, lbl_1_data_66BF0 },
    { 0x0000, 0x0000, lbl_1_data_66C28 },
    { 0x0000, 0x0000, lbl_1_data_66C60 },
    { 0x0000, 0x0000, lbl_1_data_66CC0 },
    { 0x0000, 0x0000, lbl_1_data_66CF8 },
    { 0x0000, 0x0000, lbl_1_data_66D30 },
    { 0x0000, 0x0000, lbl_1_data_66D90 },
    { 0x0000, 0x0000, lbl_1_data_66DC8 },
    { 0x0000, 0x0000, lbl_1_data_66E04 },
    { 0x0000, 0x0000, lbl_1_data_66E6C },
    { 0x0000, 0x0000, lbl_1_data_66EAC },
    { 0x0000, 0x0000, lbl_1_data_66EE8 },
    { 0x0000, 0x0000, lbl_1_data_66F50 },
    { 0x0000, 0x0000, lbl_1_data_66F90 },
    { 0x0000, 0x0000, lbl_1_data_66FCC },
    { 0x0000, 0x0000, lbl_1_data_67034 },
    { 0x0000, 0x0000, lbl_1_data_67074 },
    { 0x0000, 0x0000, lbl_1_data_670C0 },
    { 0x0800, 0x0000, lbl_1_data_65EBC },
    { 0x0000, 0x0000, lbl_1_data_67104 },
    { 0x0000, 0x0000, lbl_1_data_6716C },
    { 0x0000, 0x0000, lbl_1_data_671CC },
    { 0x0000, 0x0000, lbl_1_data_67200 },
    { 0x0000, 0x0000, lbl_1_data_6722C },
    { 0x0000, 0x0000, lbl_1_data_67260 },
    { 0x0000, 0x0000, lbl_1_data_67290 },
    { 0x0000, 0x0000, lbl_1_data_672CC },
    { 0x0000, 0x0000, lbl_1_data_67308 },
    { 0x0000, 0x0000, lbl_1_data_67344 },
    { 0x0000, 0x0000, lbl_1_data_67380 },
    { 0x0000, 0x0000, lbl_1_data_673BC },
    { 0x0000, 0x0000, lbl_1_data_673F8 },
    { 0x0000, 0x0000, lbl_1_data_67440 },
    { 0x0000, 0x0000, lbl_1_data_67480 },
    { 0x0000, 0x0000, lbl_1_data_674C8 },
    { 0x0000, 0x0000, lbl_1_data_67508 },
    { 0x0000, 0x0000, lbl_1_data_67550 },
    { 0x0000, 0x0000, lbl_1_data_67590 },
    { 0x0000, 0x0000, lbl_1_data_675B4 },
    { 0x0000, 0x0000, lbl_1_data_675D4 },
    { 0x0000, 0x0000, lbl_1_data_675F4 },
    { 0x0000, 0x0000, lbl_1_data_67620 },
    { 0x0000, 0x0000, lbl_1_data_67648 },
    { 0x0000, 0x0000, lbl_1_data_67670 },
    { 0x0000, 0x0000, lbl_1_data_67698 },
    { 0x0100, 0x0000, lbl_1_data_676D4 },
    { 0x0000, 0x0000, lbl_1_data_676D4 },
    { 0x0100, 0x0000, lbl_1_data_676F0 },
    { 0x0000, 0x0000, lbl_1_data_676F0 },
    { 0x0100, 0x0000, lbl_1_data_67724 },
    { 0x0000, 0x0000, lbl_1_data_67724 },
    { 0x0100, 0x0000, lbl_1_data_67760 },
    { 0x0000, 0x0000, lbl_1_data_67760 },
    { 0x0100, 0x0000, lbl_1_data_6779C },
    { 0x0000, 0x0000, lbl_1_data_6779C },
    { 0x0100, 0x0000, lbl_1_data_677D8 },
    { 0x0000, 0x0000, lbl_1_data_677D8 },
    { 0x0100, 0x0000, lbl_1_data_6781C },
    { 0x0000, 0x0000, lbl_1_data_6781C },
    { 0x0100, 0x0000, lbl_1_data_67860 },
    { 0x0000, 0x0000, lbl_1_data_67860 },
    { 0x0000, 0x0000, lbl_1_data_678A4 },
    { 0x0000, 0x0000, lbl_1_data_678C0 },
    { 0x0000, 0x0000, lbl_1_data_678E4 },
    { 0x0000, 0x0000, lbl_1_data_67918 },
    { 0x0000, 0x0000, lbl_1_data_67958 },
    { 0x0000, 0x0000, lbl_1_data_679B8 },
    { 0x0000, 0x0000, lbl_1_data_67A1C },
    { 0x0000, 0x0000, lbl_1_data_67A48 },
    { 0x0000, 0x0000, lbl_1_data_67A90 },
    { 0x0000, 0x0000, lbl_1_data_67ABC },
    { 0x0000, 0x0000, lbl_1_data_67B04 },
    { 0x0000, 0x0000, lbl_1_data_67B30 },
    { 0x0000, 0x0000, lbl_1_data_67B78 },
    { 0x0000, 0x0000, lbl_1_data_67BAC },
    { 0x0000, 0x0000, lbl_1_data_67BF8 },
    { 0x0000, 0x0000, lbl_1_data_67C2C },
    { 0x0000, 0x0000, lbl_1_data_67C78 },
    { 0x0000, 0x0000, lbl_1_data_67CAC },
    { 0x0000, 0x0000, lbl_1_data_67CF8 },
    { 0x0000, 0x0000, lbl_1_data_67D2C },
    { 0x0000, 0x0000, lbl_1_data_67D64 },
    { 0x0000, 0x0000, lbl_1_data_67DB8 },
    { 0x0000, 0x0000, lbl_1_data_67DE4 },
    { 0x0000, 0x0000, lbl_1_data_67E30 },
    { 0x0000, 0x0000, lbl_1_data_67E60 },
    { 0x0000, 0x0000, lbl_1_data_67EA8 },
    { 0x0000, 0x0000, lbl_1_data_67EF8 },
    { 0x0000, 0x0000, lbl_1_data_67F44 },
    { 0x0000, 0x0000, lbl_1_data_67F94 },
    { 0x0000, 0x0000, lbl_1_data_67FF8 },
    { 0x0000, 0x0000, lbl_1_data_68070 },
    { 0x0000, 0x0000, lbl_1_data_680F0 },
    { 0x0000, 0x0000, lbl_1_data_68168 },
    { 0x0000, 0x0000, lbl_1_data_681CC },
    { 0x0000, 0x0000, lbl_1_data_68238 },
    { 0x0000, 0x0000, lbl_1_data_68298 },
    { 0x1000, 0x0000, lbl_1_data_682F8 },
    { 0x1000, 0x0000, lbl_1_data_6830C },
    { 0x0000, 0x0000, lbl_1_data_6833C },
    { 0x0000, 0x0000, lbl_1_data_68388 },
    { 0x0000, 0x0000, lbl_1_data_683E0 },
    { 0x0000, 0x0000, lbl_1_data_68418 },
    { 0x0000, 0x0000, lbl_1_data_68478 },
    { 0x0000, 0x0000, lbl_1_data_684AC },
    { 0x0000, 0x0000, lbl_1_data_68508 },
    { 0x0000, 0x0000, lbl_1_data_68548 },
    { 0x0000, 0x0000, lbl_1_data_685A0 },
    { 0x0000, 0x0000, lbl_1_data_685F8 },
    { 0x0000, 0x0000, lbl_1_data_68640 },
    { 0x0000, 0x0000, lbl_1_data_68670 },
    { 0x0000, 0x0000, lbl_1_data_686D0 },
    { 0x0000, 0x0000, lbl_1_data_68728 },
    { 0x0000, 0x0000, lbl_1_data_68774 },
    { 0x0000, 0x0000, lbl_1_data_687E8 },
    { 0x0000, 0x0000, lbl_1_data_68838 },
    { 0x0000, 0x0000, lbl_1_data_6888C },
    { 0x0000, 0x0000, lbl_1_data_688E8 },
    { 0x0000, 0x0000, lbl_1_data_68940 },
    { 0x0000, 0x0000, lbl_1_data_689B4 },
    { 0x0000, 0x0000, lbl_1_data_68A40 },
    { 0x0000, 0x0000, lbl_1_data_68AB0 },
    { 0x1000, 0x0000, lbl_1_data_68B10 },
    { 0x0000, 0x0000, lbl_1_data_68B40 },
    { 0x0000, 0x0000, lbl_1_data_68BC4 },
    { 0x0000, 0x0000, lbl_1_data_68C50 },
    { 0x0000, 0x0000, lbl_1_data_68CD8 },
    { 0x0000, 0x0000, lbl_1_data_68D38 },
    { 0x0000, 0x0000, lbl_1_data_68D9C },
    { 0x0000, 0x0000, lbl_1_data_68E08 },
    { 0x0000, 0x0000, lbl_1_data_68EA0 },
    { 0x0000, 0x0000, lbl_1_data_68F00 },
    { 0x0000, 0x0000, lbl_1_data_68F48 },
    { 0x0000, 0x0000, lbl_1_data_68F84 },
    { 0x0000, 0x0000, lbl_1_data_68FD4 },
    { 0x0000, 0x0000, lbl_1_data_69038 },
    { 0x0000, 0x0000, lbl_1_data_69068 },
    { 0x0000, 0x0000, lbl_1_data_690B0 },
    { 0x0000, 0x0000, lbl_1_data_690F0 },
    { 0x0000, 0x0000, lbl_1_data_69140 },
    { 0x0000, 0x0000, lbl_1_data_69180 },
    { 0x0000, 0x0000, lbl_1_data_691F8 },
    { 0x0000, 0x0000, lbl_1_data_69240 },
    { 0x0000, 0x0000, lbl_1_data_692B8 },
    { 0x0000, 0x0000, lbl_1_data_69304 },
    { 0x0000, 0x0000, lbl_1_data_69378 },
    { 0x0000, 0x0000, lbl_1_data_693C4 },
    { 0x0000, 0x0000, lbl_1_data_693F8 },
    { 0x0000, 0x0000, lbl_1_data_69440 },
    { 0x0000, 0x0000, lbl_1_data_69488 },
    { 0x0000, 0x0000, lbl_1_data_694EC },
    { 0x0000, 0x0000, lbl_1_data_69538 },
    { 0x0000, 0x0000, lbl_1_data_6959C },
    { 0x0000, 0x0000, lbl_1_data_695E4 },
    { 0x0000, 0x0000, lbl_1_data_69630 },
    { 0x0000, 0x0000, lbl_1_data_69658 },
    { 0x0000, 0x0000, lbl_1_data_6967C },
    { 0x0000, 0x0000, lbl_1_data_696A8 },
    { 0x0000, 0x0000, lbl_1_data_696F0 },
    { 0x0000, 0x0000, lbl_1_data_69720 },
    { 0x0000, 0x0000, lbl_1_data_69788 },
    { 0x0000, 0x0000, lbl_1_data_697D4 },
    { 0x0000, 0x0000, lbl_1_data_69818 },
    { 0x0000, 0x0000, lbl_1_data_69848 },
    { 0x0000, 0x0000, lbl_1_data_69898 },
    { 0x0000, 0x0000, lbl_1_data_698E0 },
    { 0x0000, 0x0000, lbl_1_data_6990C },
    { 0x0000, 0x0000, lbl_1_data_69958 },
    { 0x0000, 0x0000, lbl_1_data_69984 },
    { 0x0000, 0x0000, lbl_1_data_699A8 },
    { 0x0000, 0x0000, lbl_1_data_699D8 },
    { 0x0000, 0x0000, lbl_1_data_69A08 },
    { 0x0000, 0x0000, lbl_1_data_69A50 },
    { 0x0000, 0x0000, lbl_1_data_69A9C },
    { 0x0000, 0x0000, lbl_1_data_69AE8 },
    { 0x0000, 0x0000, lbl_1_data_69B30 },
    { 0x0000, 0x0000, lbl_1_data_69B68 },
    { 0x0000, 0x0000, lbl_1_data_69BB0 },
    { 0x0000, 0x0000, lbl_1_data_69BE8 },
    { 0x0000, 0x0000, lbl_1_data_69C30 },
    { 0x0000, 0x0000, lbl_1_data_69C78 },
    { 0x0000, 0x0000, lbl_1_data_69CB0 },
    { 0x0000, 0x0000, lbl_1_data_69CE0 },
    { 0x0000, 0x0000, lbl_1_data_69D28 },
    { 0x0000, 0x0000, lbl_1_data_69D60 },
    { 0x0000, 0x0000, lbl_1_data_69D90 },
    { 0x0000, 0x0000, lbl_1_data_69DC8 },
    { 0x0000, 0x0000, lbl_1_data_69E00 },
    { 0x0000, 0x0000, lbl_1_data_69E30 },
    { 0x0000, 0x0000, lbl_1_data_69E68 },
    { 0x0000, 0x0000, lbl_1_data_69E98 },
    { 0x0000, 0x0000, lbl_1_data_69ED0 },
    { 0x0000, 0x0000, lbl_1_data_69F08 },
    { 0x0000, 0x0000, lbl_1_data_69F3C },
    { 0x0000, 0x0000, lbl_1_data_69F80 },
    { 0x0000, 0x0000, lbl_1_data_69FC8 },
    { 0x0000, 0x0000, lbl_1_data_6A008 },
    { 0x0000, 0x0000, lbl_1_data_6A038 },
    { 0x0000, 0x0000, lbl_1_data_6A080 },
    { 0x0000, 0x0000, lbl_1_data_6A0E0 },
    { 0x0000, 0x0000, lbl_1_data_6A110 },
    { 0x0000, 0x0000, lbl_1_data_6A170 },
    { 0x0000, 0x0000, lbl_1_data_6A1B8 },
    { 0x0000, 0x0000, lbl_1_data_6A1CC },
    { 0x0000, 0x0000, lbl_1_data_6A210 },
    { 0x0000, 0x0000, lbl_1_data_6A260 },
    { 0x0000, 0x0000, lbl_1_data_6A2AC },
    { 0x0000, 0x0000, lbl_1_data_6A2E0 },
    { 0x0000, 0x0000, lbl_1_data_6A2FC },
    { 0x0000, 0x0000, lbl_1_data_6A324 },
    { 0x0000, 0x0000, lbl_1_data_6A340 },
    { 0x0000, 0x0000, lbl_1_data_6A380 },
    { 0x0000, 0x0000, lbl_1_data_6A3C8 },
    { 0x0000, 0x0000, lbl_1_data_6A428 },
    { 0x0000, 0x0000, lbl_1_data_6A480 },
    { 0x0000, 0x0000, lbl_1_data_6A4A4 },
    { 0x0000, 0x0000, lbl_1_data_6A4F0 },
    { 0x0000, 0x0000, lbl_1_data_6A538 },
    { 0x0000, 0x0000, lbl_1_data_6A590 },
    { 0x0000, 0x0000, lbl_1_data_6A5C8 },
    { 0x0000, 0x0000, lbl_1_data_6A620 },
    { 0x0000, 0x0000, lbl_1_data_6A680 },
    { 0x0000, 0x0000, lbl_1_data_6A6DC },
    { 0x0000, 0x0000, lbl_1_data_6A6F0 },
    { 0x0000, 0x0000, lbl_1_data_6A730 },
    { 0x0000, 0x0000, lbl_1_data_6A778 },
    { 0x0000, 0x0000, lbl_1_data_6A7C0 },
    { 0x0000, 0x0000, lbl_1_data_6A804 },
    { 0x0000, 0x0000, lbl_1_data_6A858 },
    { 0x0000, 0x0000, lbl_1_data_6A894 },
    { 0x0000, 0x0000, lbl_1_data_66214 },
    { 0x0000, 0x0000, lbl_1_data_6A8C8 },
    { 0x0000, 0x0000, lbl_1_data_6A8F0 },
    { 0x0000, 0x0000, lbl_1_data_6A944 },
    { 0x0000, 0x0000, lbl_1_data_6A968 },
    { 0x0000, 0x0000, lbl_1_data_6A9A0 },
    { 0x0000, 0x0000, lbl_1_data_6A9C0 },
    { 0x0000, 0x0000, lbl_1_data_6AA00 },
    { 0x0000, 0x0000, lbl_1_data_6AA44 },
    { 0x0000, 0x0000, lbl_1_data_6AA94 },
    { 0x0000, 0x0000, lbl_1_data_6AAE0 },
    { 0x0000, 0x0000, lbl_1_data_6AB20 },
    { 0x0000, 0x0000, lbl_1_data_6AB68 },
    { 0x0000, 0x0000, lbl_1_data_6ABA8 },
    { 0x0000, 0x0000, lbl_1_data_6ABE4 },
    { 0x0000, 0x0000, lbl_1_data_6AC0C },
    { 0x0000, 0x0000, lbl_1_data_6AC48 },
    { 0x0000, 0x0000, lbl_1_data_6AC98 },
    { 0x0000, 0x0000, lbl_1_data_6ACE0 },
    { 0x1000, 0x0000, lbl_1_data_6AD20 },
    { 0x1000, 0x0000, lbl_1_data_6AD68 },
    { 0x0000, 0x0000, lbl_1_data_6AD80 },
    { 0x0000, 0x0000, lbl_1_data_6ADD0 },
    { 0x0000, 0x0000, lbl_1_data_6AE20 },
    { 0x0000, 0x0000, lbl_1_data_6AE70 },
    { 0x0000, 0x0000, lbl_1_data_6AEC4 },
    { 0x0000, 0x0000, lbl_1_data_6AF18 },
    { 0x0000, 0x0000, lbl_1_data_6AF70 },
    { 0x0000, 0x0000, lbl_1_data_6AFB8 },
    { 0x0000, 0x0000, lbl_1_data_6AFD4 },
    { 0x0000, 0x0000, lbl_1_data_6B020 },
    { 0x0000, 0x0000, lbl_1_data_6B044 },
    { 0x0000, 0x0000, lbl_1_data_6B0A8 },
    { 0x0000, 0x0000, lbl_1_data_6B0D8 },
    { 0x0000, 0x0000, lbl_1_data_6B138 },
    { 0x0000, 0x0000, lbl_1_data_6B160 },
    { 0x0000, 0x0000, lbl_1_data_6B1B0 },
    { 0x0000, 0x0000, lbl_1_data_6B208 },
    { 0x0000, 0x0000, lbl_1_data_6B258 },
    { 0x0000, 0x0000, lbl_1_data_6B294 },
    { 0x0000, 0x0000, lbl_1_data_6B2B0 },
    { 0x0000, 0x0000, lbl_1_data_6B304 },
    { 0x0000, 0x0000, lbl_1_data_6B364 },
    { 0x0000, 0x0000, lbl_1_data_6B3A8 },
    { 0x0000, 0x0000, lbl_1_data_6B3DC },
    { 0x0000, 0x0000, lbl_1_data_6B420 },
    { 0x0000, 0x0000, lbl_1_data_6B480 },
    { 0x0000, 0x0000, lbl_1_data_6B4A0 },
    { 0x0000, 0x0000, lbl_1_data_6B504 },
    { 0x0000, 0x0000, lbl_1_data_6B554 },
    { 0x0000, 0x0000, lbl_1_data_6B580 },
    { 0x0000, 0x0000, lbl_1_data_6B5B0 },
    { 0x0000, 0x0000, lbl_1_data_6B600 },
    { 0x0000, 0x0000, lbl_1_data_6B668 },
    { 0x0000, 0x0000, lbl_1_data_6B6A8 },
    { 0x0000, 0x0000, lbl_1_data_6B6E8 },
    { 0x0000, 0x0000, lbl_1_data_6B754 },
    { 0x0000, 0x0000, lbl_1_data_6B778 },
    { 0x0000, 0x0000, lbl_1_data_6B7B8 },
    { 0x0000, 0x0000, lbl_1_data_6B808 },
    { 0x0000, 0x0000, lbl_1_data_6B848 },
    { 0x0000, 0x0000, lbl_1_data_6B88C },
    { 0x0000, 0x0000, lbl_1_data_6B8C0 },
    { 0x0000, 0x0000, lbl_1_data_6B90C },
    { 0x0000, 0x0000, lbl_1_data_6B964 },
    { 0x0000, 0x0000, lbl_1_data_6B9A0 },
    { 0x0000, 0x0000, lbl_1_data_6B9D4 },
    { 0x0000, 0x0000, lbl_1_data_6BA08 },
    { 0x0000, 0x0000, lbl_1_data_6BA58 },
    { 0x0000, 0x0000, lbl_1_data_6BAA8 },
    { 0x0000, 0x0000, lbl_1_data_6BAC0 },
    { 0x0000, 0x0000, lbl_1_data_6BB04 },
    { 0x0000, 0x0000, lbl_1_data_6BB50 },
    { 0x0000, 0x0000, lbl_1_data_6BBB0 },
    { 0x0000, 0x0000, lbl_1_data_6BC00 },
    { 0x0000, 0x0000, lbl_1_data_6BC48 },
    { 0x0000, 0x0000, lbl_1_data_6BC64 },
    { 0x0000, 0x0000, lbl_1_data_6BCA8 },
    { 0x0000, 0x0000, lbl_1_data_6BCD8 },
    { 0x0000, 0x0000, lbl_1_data_6BD20 },
    { 0x0000, 0x0000, lbl_1_data_6BD6C },
    { 0x0000, 0x0000, lbl_1_data_6BDC0 },
    { 0x0000, 0x0000, lbl_1_data_6BE2C },
    { 0x0000, 0x0000, lbl_1_data_6BE94 },
    { 0x0100, 0x0000, lbl_1_data_6BEC0 },
    { 0x0000, 0x0000, lbl_1_data_6BEDC },
    { 0x0000, 0x0000, lbl_1_data_6BF18 },
    { 0x0000, 0x0000, lbl_1_data_6BF7C },
    { 0x0000, 0x0000, lbl_1_data_6BFC4 },
    { 0x0000, 0x0000, lbl_1_data_6C010 },
    { 0x0000, 0x0000, lbl_1_data_6C068 },
    { 0x0000, 0x0000, lbl_1_data_6C0E0 },
    { 0x0000, 0x0000, lbl_1_data_6C130 },
    { 0x0000, 0x0000, lbl_1_data_6C168 },
    { 0x0000, 0x0000, lbl_1_data_6C1B0 },
    { 0x0100, 0x0000, lbl_1_data_6C1F0 },
    { 0x0500, 0x0000, lbl_1_data_65EBC },
    { 0x0000, 0x0000, lbl_1_data_6C208 },
    { 0x0000, 0x0000, lbl_1_data_6C280 },
    { 0x0000, 0x0000, lbl_1_data_6C2A0 },
    { 0x0000, 0x0000, lbl_1_data_6C2F4 },
    { 0x0000, 0x0000, lbl_1_data_6C348 },
    { 0x0000, 0x0000, lbl_1_data_6C374 },
    { 0x0100, 0x0000, lbl_1_data_6C3A4 },
    { 0x0000, 0x0000, lbl_1_data_6C3C0 },
    { 0x0000, 0x0000, lbl_1_data_6C430 },
    { 0x0000, 0x0000, lbl_1_data_6C470 },
    { 0x0000, 0x0000, lbl_1_data_6C4A4 },
    { 0x0000, 0x0000, lbl_1_data_6C504 },
    { 0x0000, 0x0000, lbl_1_data_6C528 },
    { 0x0000, 0x0000, lbl_1_data_6C560 },
    { 0x0000, 0x0000, lbl_1_data_6C5C0 },
    { 0x0000, 0x0000, lbl_1_data_6C5E0 },
    { 0x0000, 0x0000, lbl_1_data_6C638 },
    { 0x0000, 0x0000, lbl_1_data_6C690 },
    { 0x0000, 0x0000, lbl_1_data_6C6D8 },
    { 0x0000, 0x0000, lbl_1_data_6C70C },
    { 0x0000, 0x0000, lbl_1_data_6C730 },
};
void* Popup_GetLineSource(s32 arg0) {
    return &entries279028[arg0];
}
#pragma function_align 4
#pragma dont_inline off
typedef struct { u16 code[5]; } Word27903C;
typedef struct { u16 code[2]; } Forms27903C;
__declspec(section ".rodata") static Word27903C lbl_1_rodata_22E30 = { { 238, 231, 234, 239, 0xFFFF } };
__declspec(section ".rodata") static Forms27903C forms27903C_22E3C = { { 220, 221 } };
/* compares n codes of two 16-bit texts */
static inline s32 textCompare27903C(const u16 *a, const u16 *b, s32 n) {
    while (*a == *b) {
        n--;
        a++;
        b++;
        if (n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}
static inline s32 textLength27903C(const u16 *text) {
    s32 n = 0;
    while (text[n] != 0xFFFF) {
        n++;
    }
    return n;
}
static inline s32 isForm27903C(u16 code, const u16 *forms) {
    s32 found = 0;
    if (code == forms[0]) {
        found = 1;
    }
    if (code == forms[1]) {
        found = 1;
    }
    return found;
}
static inline s32 isForm27903Cb(u16 code, const u16 *forms) {
    s32 found = 0;
    s32 i;
    for (i = 0; i < 2; i++) {
        if (code == forms[i]) {
            found = 1;
        }
    }
    return found;
}
#pragma legacy_struct_alignment on
/* in a text, changes the code that follows every copy of a fixed word (it has two forms) to the form asked for */
void Popup_SetSlotLetter(u16 *text, u32 form) {
    Word27903C word = lbl_1_rodata_22E30;
    Forms27903C forms = forms27903C_22E3C;
    s32 length;
    if (form > 1) {
        return;
    }
    length = textLength27903C(word.code);
    while (*text != 0xFFFF) {
        if (textCompare27903C(text, word.code, length) == 0) {
            s32 found;
            text += length;
            found = isForm27903Cb(*text, forms.code);
            if (found == 0) {
                return;
            }
            *text = forms.code[form];
        }
        text++;
    }
}
#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma function_align reset
#pragma function_align 4
#pragma dont_inline off
#pragma inline_depth(8)
typedef struct { u8 pad0[8]; s32 count; u8 padC[0x1b8 - 0xC]; } Msg27914C;
void GlyphText_Create(Msg27914C *);
void Popup_WriteCodeNumber(Msg27914C *, s32);
u16 *GlyphText_GetString(Msg27914C *);
void GlyphText_Destroy(Msg27914C *, s32);
void GlyphText_Clear(void *);
void GlyphText_AppendString(void *, u16 *);

static inline s32 len27914C(const u16 *text) {
    const u16 *s = text;
    s32 n = 0;
    while (*s != 0xFFFF) {
        s++;
        n++;
    }
    return n;
}
static inline void cpy27914C(u16 *d, const u16 *s) {
    while (*s != 0xFFFF) {
        *d++ = *s++;
    }
    *d = 0xFFFF;
}
static inline void ncpy27914C(u16 *dst, const u16 *src, s32 n) {
    if (n > 0) {
        const u16 *s = src;
        u16 *d = dst;
        while (*s != 0xFFFF) {
            *d++ = *s++;
            if (--n <= 0) {
                break;
            }
        }
        *d = 0xFFFF;
    }
}
static inline void cat27914C(u16 *d, const u16 *s) {
    s32 n = len27914C(d);
    while (*s != 0xFFFF) {
        d[n++] = *s++;
    }
    d[n] = 0xFFFF;
}
static inline u16 *str27914C(u16 *p, const u16 *w) {
    const u16 *b;
    const u16 *a;
    s32 found;
    s32 k;
    s32 n;
    n = 0;
    while (w[n] != 0xFFFF) n++;
    while (*p != 0xFFFF) {
        if ((*p & 0x1FFF) == (w[0] & 0x1FFF)) {
            found = 1;
            a = w;
            b = p;
            for (k = 0; k < n && found; k++) {
                if ((*b & 0x1FFF) != (*a & 0x1FFF)) {
                    found = 0;
                }
                a++;
                b++;
            }
            if (found) {
                return p;
            }
        }
        p++;
    }
    return NULL;
}

typedef struct { u16 v[10]; } Tw0_27914C;
typedef struct { Tw0_27914C t; } __attribute__((aligned(8))) Ww0_27914C;
__declspec(section ".rodata") static Tw0_27914C lbl_1_rodata_22E40 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x43, 0xFFFF}};
typedef struct { u16 v[11]; } Tw1_27914C;
typedef struct { Tw1_27914C t; } __attribute__((aligned(8))) Ww1_27914C;
__declspec(section ".rodata") static Tw1_27914C lbl_1_rodata_22E54 = {{0x42, 0x55, 0xE3, 0xDF, 0xDF, 0x11, 0xE9, 0xE0, 0xDE, 0x43, 0xFFFF}};
typedef struct { u16 v[11]; } Tw2_27914C;
typedef struct { Tw2_27914C t; } __attribute__((aligned(8))) Ww2_27914C;
__declspec(section ".rodata") static Tw2_27914C lbl_1_rodata_22E6C = {{0x42, 0x55, 0xE3, 0xDF, 0xDF, 0x11, 0xF1, 0xDC, 0xDE, 0x43, 0xFFFF}};
typedef struct { u16 v[12]; } Tw3_27914C;
typedef struct { Tw3_27914C t; } __attribute__((aligned(8))) Ww3_27914C;
__declspec(section ".rodata") static Tw3_27914C lbl_1_rodata_22E88 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xEE, 0x43, 0xFFFF}};
typedef struct { u16 v[13]; } Tw4_27914C;
typedef struct { Tw4_27914C t; } __attribute__((aligned(8))) Ww4_27914C;
__declspec(section ".rodata") static Tw4_27914C lbl_1_rodata_22EA0 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x43, 0xFFFF}};
typedef struct { u16 v[17]; } Tw5_27914C;
typedef struct { Tw5_27914C t; } __attribute__((aligned(8))) Ww5_27914C;
__declspec(section ".rodata") static Tw5_27914C lbl_1_rodata_22EBC = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
typedef struct { u16 v[19]; } Tw6_27914C;
typedef struct { Tw6_27914C t; } __attribute__((aligned(8))) Ww6_27914C;
__declspec(section ".rodata") static Tw6_27914C lbl_1_rodata_22EE0 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xEE, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
typedef struct { u16 v[20]; } Tw7_27914C;
typedef struct { Tw7_27914C t; } __attribute__((aligned(8))) Ww7_27914C;
__declspec(section ".rodata") static Tw7_27914C lbl_1_rodata_22F08 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
typedef struct { u16 v[19]; } Tw8_27914C;
typedef struct { Tw8_27914C t; } __attribute__((aligned(4))) Ww8_27914C;
__declspec(section ".rodata") static Tw8_27914C lbl_1_rodata_22F30 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x11, 0xEF, 0xEA, 0xEF, 0xDC, 0xE7, 0x43, 0xFFFF}};
typedef struct { u16 v[26]; } Tw9_27914C;
typedef struct { Tw9_27914C t; } __attribute__((aligned(4))) Ww9_27914C;
__declspec(section ".rodata") static Tw9_27914C lbl_1_rodata_22F58 = {{0x42, 0x55, 0xE8, 0xDE, 0x11, 0xE9, 0xE0, 0xDE, 0x11, 0xE8, 0xF4, 0x11, 0xEF, 0xEA, 0xEF, 0xDC, 0xE7, 0x11, 0xDD, 0xDC, 0xE9, 0xE9, 0xE0, 0xED, 0x43, 0xFFFF}};
#pragma legacy_struct_alignment on
void Popup_FillCodes(void *dst, u16 *text) {
    if (len27914C(text) >= 0x50) {
        return;
    }
    {
        Msg27914C msg;
        u16 storage[0x80];
        u16 *buf;
        u16 tmp[0x80];
        Ww0_27914C w0;
        Ww1_27914C w1;
        Ww2_27914C w2;
        Ww3_27914C w3;
        Ww4_27914C w4;
        Ww5_27914C w5;
        Ww6_27914C w6;
        Ww7_27914C w7;
        Ww8_27914C w8;
        Ww9_27914C w9;
        u16 *words[10];
        u16 end;
        s32 changed;

        w0.t = lbl_1_rodata_22E40;
        w1.t = lbl_1_rodata_22E54;
        w2.t = lbl_1_rodata_22E6C;
        w3.t = lbl_1_rodata_22E88;
        w4.t = lbl_1_rodata_22EA0;
        w5.t = lbl_1_rodata_22EBC;
        w6.t = lbl_1_rodata_22EE0;
        w7.t = lbl_1_rodata_22F08;
        w8.t = lbl_1_rodata_22F30;
        w9.t = lbl_1_rodata_22F58;
        words[0] = w0.t.v; words[1] = w1.t.v; words[2] = w2.t.v; words[3] = w3.t.v; words[4] = w4.t.v;
        words[5] = w5.t.v; words[6] = w6.t.v; words[7] = w7.t.v; words[8] = w8.t.v; words[9] = w9.t.v;
        buf = storage;
        GlyphText_Create(&msg);
        memset(buf, 0, 0x100);
        cpy27914C(buf, text);
        do {
            s32 i;
            changed = 0;
            for (i = 0; i < 10; i++) {
                u16 *p = str27914C(storage, words[i]);
                u16 m;
                if (p != NULL) {
                    memset(tmp, 0, 0x100);
                    end = 0xFFFF;
                    cpy27914C(tmp, &end);
                    ncpy27914C(tmp, buf, ((u32)p - (u32)buf) / 2);
                    Popup_WriteCodeNumber(&msg, i);
                    cat27914C(tmp, GlyphText_GetString(&msg));
                    m = *p & 0xE000;
                    if (m) {
                        s32 n = len27914C(tmp);
                        int k;
                        for (k = n - msg.count; k < n; k++) {
                            tmp[k] |= m;
                        }
                    }
                    cat27914C(tmp, p + len27914C(words[i]));
                    memset(storage, 0, 0x100);
                    cpy27914C(storage, tmp);
                    changed = 1;
                }
            }
        } while (changed);
        if (len27914C(storage) >= 0x50) {
            GlyphText_Destroy(&msg, -1);
            return;
        }
        GlyphText_Clear(dst);
        GlyphText_AppendString(dst, storage);
        GlyphText_Destroy(&msg, -1);
    }
}
#pragma legacy_struct_alignment reset
#pragma inline_depth(smart)
#pragma dont_inline reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_unroll_instr_count 16
#pragma opt_strength_reduction off

extern u8 lbl_1_data_6C790[];
extern u8 lbl_1_data_6C7A0[];
extern u8 lbl_1_data_6C7AC[];
extern u8 lbl_1_data_6C7B8[];
extern u8 lbl_1_data_6C7D0[];
extern u8 lbl_1_data_6C7E0[];
extern u8 lbl_1_data_6C7F0[];
extern u8 lbl_1_data_6C800[];
extern u8 lbl_1_data_6C810[];
extern u8 lbl_1_data_6C820[];
extern u8 lbl_1_data_6C830[];
extern u8 lbl_1_data_6C840[];
extern u8 lbl_1_data_6C850[];
extern u8 lbl_1_data_6C868[];
extern u8 lbl_1_data_6C87C[];
extern u8 lbl_1_data_6C890[];
extern u8 lbl_1_data_6C8A4[];
extern u8 lbl_1_data_6C8B8[];
extern u8 lbl_1_data_6C8CC[];
extern u8 lbl_1_data_6C8E0[];
extern u8 lbl_1_data_6C8F4[];
extern u8 lbl_1_data_6C908[];
extern u8 lbl_1_data_6C920[];
extern u8 lbl_1_data_6C938[];
extern u8 lbl_1_data_6C950[];
extern u8 lbl_1_data_6C968[];
extern u8 lbl_1_data_6C980[];
extern u8 lbl_1_data_6C998[];
extern u8 lbl_1_data_6C9B0[];
extern u8 lbl_1_data_6C9C0[];
extern u8 lbl_1_data_6C9C8[];
extern u8 lbl_1_data_6C9D0[];
extern u8 lbl_1_data_6C9D8[];
extern u8 lbl_1_data_6C9EC[];
extern u8 lbl_1_data_6CA00[];
extern u8 lbl_1_data_6CA08[];
extern u8 lbl_1_data_6CA10[];
extern u8 lbl_1_data_6CA20[];
extern u8 lbl_1_data_6CA30[];
extern u8 lbl_1_data_6CA40[];
extern u8 lbl_1_data_6CA50[];
extern u8 lbl_1_data_6CA60[];
extern u8 lbl_1_data_6CA70[];
extern u8 lbl_1_data_6CA80[];
extern u8 lbl_1_data_6CA90[];
extern u8 lbl_1_data_6CAA0[];
extern u8 lbl_1_data_6CAA8[];
extern u8 lbl_1_data_6CAB0[];
extern u8 lbl_1_data_6CAC0[];
extern u8 lbl_1_data_6CAD0[];
extern u8 lbl_1_data_6CAF0[];
extern u8 lbl_1_data_6CB00[];
extern u8 lbl_1_data_6CB10[];
extern u8 lbl_1_data_6CB20[];
extern u8 lbl_1_data_6CB30[];
extern u8 lbl_1_data_6CB40[];
extern u8 lbl_1_data_6CB50[];
extern u8 lbl_1_data_6CB60[];
extern u8 lbl_1_data_6CB68[];
extern u8 lbl_1_data_6CB70[];
extern u8 lbl_1_data_6CB80[];
extern u8 lbl_1_data_6CB88[];
extern u8 lbl_1_data_6CBB8[];
extern u8 lbl_1_data_6CBE8[];
extern u8 lbl_1_data_6CC18[];
extern u8 lbl_1_data_6CC48[];
extern u8 lbl_1_data_6CC7C[];
extern u8 lbl_1_data_6CCB0[];
extern u8 lbl_1_data_6CCE4[];
extern u8 lbl_1_data_6CD08[];
extern u8 lbl_1_data_6CD38[];
extern u8 lbl_1_data_6CD68[];
extern u8 lbl_1_data_6CD98[];
extern u8 lbl_1_data_6CDC8[];
extern u8 lbl_1_data_6CDFC[];
extern u8 lbl_1_data_6CE30[];
extern u8 lbl_1_data_6CE64[];
extern u8 lbl_1_data_6CE88[];
extern u8 lbl_1_data_6CEB0[];
extern u8 lbl_1_data_6CEC4[];
extern u8 lbl_1_data_6CED8[];
extern u8 lbl_1_data_6CEF0[];
extern u8 lbl_1_data_6CF08[];
extern u8 lbl_1_data_6CF20[];
extern u8 lbl_1_data_6CF38[];
extern u8 lbl_1_data_6CF50[];
extern u8 lbl_1_data_6CF68[];
extern u8 lbl_1_data_6CF80[];
extern u8 lbl_1_data_6CF94[];
extern u8 lbl_1_data_6CFA8[];
extern u8 lbl_1_data_6CFBC[];
extern u8 lbl_1_data_6CFD0[];
extern u8 lbl_1_data_6CFE8[];
extern u8 lbl_1_data_6D000[];
extern u8 lbl_1_data_6D018[];
extern u8 lbl_1_data_6D030[];
extern u8 lbl_1_data_6D048[];
extern u8 lbl_1_data_6D060[];
extern u8 lbl_1_data_6D078[];
extern u8 lbl_1_data_6D088[];
extern u8 lbl_1_data_6D098[];
extern u8 lbl_1_data_6D0A8[];
extern u8 lbl_1_data_6D0B8[];
extern u8 lbl_1_data_6D0C8[];
extern u8 lbl_1_data_6D0D8[];
extern u8 lbl_1_data_6D0E8[];
extern u8 lbl_1_data_6D0F8[];
extern u8 lbl_1_data_6D108[];
extern u8 lbl_1_data_6D118[];
extern u8 lbl_1_data_6D128[];
extern u8 lbl_1_data_6D138[];
extern u8 lbl_1_data_6D148[];
extern u8 lbl_1_data_6D158[];
extern u8 lbl_1_data_6D16C[];
extern u8 lbl_1_data_6D180[];
extern u8 lbl_1_data_6D198[];
extern u8 lbl_1_data_6D1B0[];
extern u8 lbl_1_data_6D1C8[];
extern u8 lbl_1_data_6D1E0[];
extern u8 lbl_1_data_6D1F8[];
extern u8 lbl_1_data_6D218[];
extern u8 lbl_1_data_6D230[];
extern u8 lbl_1_data_6D248[];
extern u8 lbl_1_data_6D260[];
extern u8 lbl_1_data_6D278[];
extern u8 lbl_1_data_6D28C[];
extern u8 lbl_1_data_6D2A0[];
extern u8 lbl_1_data_6D2B8[];
extern u8 lbl_1_data_6D2C8[];
extern u8 lbl_1_data_6D2E0[];
extern u8 lbl_1_data_6D2F8[];
extern u8 lbl_1_data_6D318[];
extern u8 lbl_1_data_6D330[];
extern u8 lbl_1_data_6D350[];
extern u8 lbl_1_data_6D364[];
extern u8 lbl_1_data_6D378[];
extern u8 lbl_1_data_6D394[];
extern u8 lbl_1_data_6D3A8[];
extern u8 lbl_1_data_6D3C0[];
extern u8 lbl_1_data_6D3D8[];
extern u8 lbl_1_data_6D3F0[];
extern u8 lbl_1_data_6D408[];
extern u8 lbl_1_data_6D420[];
extern u8 lbl_1_data_6D438[];
extern u8 lbl_1_data_6D450[];
extern u8 lbl_1_data_6D468[];
extern u8 lbl_1_data_6D478[];
extern u8 lbl_1_data_6D484[];
extern u8 lbl_1_data_6D490[];
extern u8 lbl_1_data_6D49C[];
extern u8 lbl_1_data_6D4A8[];
extern u8 lbl_1_data_6D4B4[];
extern u8 lbl_1_data_6D4C0[];
extern u8 lbl_1_data_6D4CC[];
extern u8 lbl_1_data_6D4D8[];
extern u8 lbl_1_data_6D4E4[];
extern u8 lbl_1_data_6D4F0[];
extern u8 lbl_1_data_6D4FC[];
extern u8 lbl_1_data_6D508[];
extern u8 lbl_1_data_6D514[];
extern u8 lbl_1_data_6D520[];
extern u8 lbl_1_data_6D534[];
extern u8 lbl_1_data_6D540[];
extern u8 lbl_1_data_6D54C[];
extern u8 lbl_1_data_6D560[];
extern u8 lbl_1_data_6D570[];
extern u8 lbl_1_data_6D57C[];
extern u8 lbl_1_data_6D588[];
extern u8 lbl_1_data_6D594[];
extern u8 lbl_1_data_6D5A0[];
extern u8 lbl_1_data_6D5C0[];
extern u8 lbl_1_data_6D5D8[];
extern u8 lbl_1_data_6D5F4[];
extern u8 lbl_1_data_6D610[];
extern u8 lbl_1_data_6D62C[];
extern u8 lbl_1_data_6D640[];
extern u8 lbl_1_data_6D658[];
extern u8 lbl_1_data_6D668[];
extern u8 lbl_1_data_6D680[];
extern u8 lbl_1_data_6D698[];
extern u8 lbl_1_data_6D6B0[];
extern u8 lbl_1_data_6D6C8[];
extern u8 lbl_1_data_6D6E8[];
extern u8 lbl_1_data_6D700[];
extern u8 lbl_1_data_6D718[];
extern u8 lbl_1_data_6D740[];
extern u8 lbl_1_data_6D760[];
extern u8 lbl_1_data_6D774[];
extern u8 lbl_1_data_6D790[];
extern u8 lbl_1_data_6D7A8[];
extern u8 lbl_1_data_6D7C0[];
extern u8 lbl_1_data_6D7D8[];
extern s32 lbl_1_data_6D7F0[5];
const s32 lbl_1_rodata_22F8C[1] = { 2 };
s32 lbl_1_data_6D7F0[5] = { 372, 405, 1, 2, -1 };
void * gPopupMessages[193] = {
    (void *)&lbl_1_data_6C790, (void *)&lbl_1_data_6C7A0, (void *)&lbl_1_data_6C7AC, (void *)&lbl_1_data_6C7B8,
    (void *)&lbl_1_data_6C7D0, (void *)&lbl_1_data_6C7E0, (void *)&lbl_1_data_6C7F0, (void *)&lbl_1_data_6C800,
    (void *)&lbl_1_data_6C810, (void *)&lbl_1_data_6C820, (void *)&lbl_1_data_6C830, (void *)&lbl_1_data_6C840,
    (void *)&lbl_1_data_6C850, (void *)&lbl_1_data_6C868, (void *)&lbl_1_data_6C87C, (void *)&lbl_1_data_6C890,
    (void *)&lbl_1_data_6C8A4, (void *)&lbl_1_data_6C8B8, (void *)&lbl_1_data_6C8CC, (void *)&lbl_1_data_6C8E0,
    (void *)&lbl_1_data_6C8F4, (void *)&lbl_1_data_6C908, (void *)&lbl_1_data_6C920, (void *)&lbl_1_data_6C938,
    (void *)&lbl_1_data_6C950, (void *)&lbl_1_data_6C968, (void *)&lbl_1_data_6C980, (void *)&lbl_1_data_6C998,
    (void *)&lbl_1_data_6C9B0, (void *)&lbl_1_data_6C9C0, (void *)&lbl_1_data_6C9C8, (void *)&lbl_1_data_6C9D0,
    (void *)&lbl_1_data_6C9D8, (void *)&lbl_1_data_6C9EC, (void *)&lbl_1_data_6CA00, (void *)&lbl_1_data_6CA08,
    (void *)&lbl_1_data_6CA10, (void *)&lbl_1_data_6CA20, (void *)&lbl_1_data_6CA30, (void *)&lbl_1_data_6CA40,
    (void *)&lbl_1_data_6CA50, (void *)&lbl_1_data_6CA60, (void *)&lbl_1_data_6CA70, (void *)&lbl_1_data_6CA80,
    (void *)&lbl_1_data_6CA90, (void *)&lbl_1_data_6CAA0, (void *)&lbl_1_data_6CAA8, (void *)&lbl_1_data_6CAB0,
    (void *)&lbl_1_data_6CAC0, (void *)&lbl_1_data_6CAD0, (void *)&lbl_1_data_6CAF0, (void *)&lbl_1_data_6CB00,
    (void *)&lbl_1_data_6CB10, (void *)&lbl_1_data_6CB20, (void *)&lbl_1_data_6CB30, (void *)&lbl_1_data_6CB40,
    (void *)&lbl_1_data_6CB50, (void *)&lbl_1_data_6CB60, (void *)&lbl_1_data_6CB68, (void *)&lbl_1_data_6CB70,
    (void *)&lbl_1_data_6CB80, (void *)&lbl_1_data_6CB88, (void *)&lbl_1_data_6CBB8, (void *)&lbl_1_data_6CBE8,
    (void *)&lbl_1_data_6CC18, (void *)&lbl_1_data_6CC48, (void *)&lbl_1_data_6CC7C, (void *)&lbl_1_data_6CCB0,
    (void *)&lbl_1_data_6CCE4, (void *)&lbl_1_data_6CD08, (void *)&lbl_1_data_6CD38, (void *)&lbl_1_data_6CD68,
    (void *)&lbl_1_data_6CD98, (void *)&lbl_1_data_6CDC8, (void *)&lbl_1_data_6CDFC, (void *)&lbl_1_data_6CE30,
    (void *)&lbl_1_data_6CE64, (void *)&lbl_1_data_6CE88, (void *)&lbl_1_data_6CEB0, (void *)&lbl_1_data_6CEC4,
    (void *)&lbl_1_data_6CED8, (void *)&lbl_1_data_6CEF0, (void *)&lbl_1_data_6CF08, (void *)&lbl_1_data_6CF20,
    (void *)&lbl_1_data_6CF38, (void *)&lbl_1_data_6CF50, (void *)&lbl_1_data_6CF68, (void *)&lbl_1_data_6CF80,
    (void *)&lbl_1_data_6CF94, (void *)&lbl_1_data_6CFA8, (void *)&lbl_1_data_6CFBC, (void *)&lbl_1_data_6CFD0,
    (void *)&lbl_1_data_6CFE8, (void *)&lbl_1_data_6D000, (void *)&lbl_1_data_6D018, (void *)&lbl_1_data_6D030,
    (void *)&lbl_1_data_6D048, (void *)&lbl_1_data_6D060, (void *)&lbl_1_data_6D078, (void *)&lbl_1_data_6D088,
    (void *)&lbl_1_data_6D098, (void *)&lbl_1_data_6D0A8, (void *)&lbl_1_data_6D0B8, (void *)&lbl_1_data_6D0C8,
    (void *)&lbl_1_data_6D0D8, (void *)&lbl_1_data_6D0E8, (void *)&lbl_1_data_6D0F8, (void *)&lbl_1_data_6D108,
    (void *)&lbl_1_data_6D118, (void *)&lbl_1_data_6D128, (void *)&lbl_1_data_6D138, (void *)&lbl_1_data_6D148,
    (void *)&lbl_1_data_6D158, (void *)&lbl_1_data_6D16C, (void *)&lbl_1_data_6D180, (void *)&lbl_1_data_6D198,
    (void *)&lbl_1_data_6D1B0, (void *)&lbl_1_data_6D1C8, (void *)&lbl_1_data_6D1E0, (void *)&lbl_1_data_6D1F8,
    (void *)&lbl_1_data_6D218, (void *)&lbl_1_data_6D230, (void *)&lbl_1_data_6D248, (void *)&lbl_1_data_6D260,
    (void *)&lbl_1_data_6D278, (void *)&lbl_1_data_6D28C, (void *)&lbl_1_data_6D2A0, (void *)&lbl_1_data_6D2B8,
    (void *)&lbl_1_data_6D2C8, (void *)&lbl_1_data_6D2E0, (void *)&lbl_1_data_6D2F8, (void *)&lbl_1_data_6D318,
    (void *)&lbl_1_data_6D330, (void *)&lbl_1_data_6D350, (void *)&lbl_1_data_6D364, (void *)&lbl_1_data_6D378,
    (void *)&lbl_1_data_6D394, (void *)&lbl_1_data_6D3A8, (void *)&lbl_1_data_6D3C0, (void *)&lbl_1_data_6D3D8,
    (void *)&lbl_1_data_6D3F0, (void *)&lbl_1_data_6D408, (void *)&lbl_1_data_6D420, (void *)&lbl_1_data_6D438,
    (void *)&lbl_1_data_6D450, (void *)&lbl_1_data_6D468, (void *)&lbl_1_data_6D478, (void *)&lbl_1_data_6D484,
    (void *)&lbl_1_data_6D490, (void *)&lbl_1_data_6D49C, (void *)&lbl_1_data_6D4A8, (void *)&lbl_1_data_6D4B4,
    (void *)&lbl_1_data_6D4C0, (void *)&lbl_1_data_6D4CC, (void *)&lbl_1_data_6D4D8, (void *)&lbl_1_data_6D4E4,
    (void *)&lbl_1_data_6D4F0, (void *)&lbl_1_data_6D4FC, (void *)&lbl_1_data_6D508, (void *)&lbl_1_data_6D514,
    (void *)&lbl_1_data_6D520, (void *)&lbl_1_data_6D534, (void *)&lbl_1_data_6D540, (void *)&lbl_1_data_6D54C,
    (void *)&lbl_1_data_6D560, (void *)&lbl_1_data_6D570, (void *)&lbl_1_data_6D57C, (void *)&lbl_1_data_6D588,
    (void *)&lbl_1_data_6D594, (void *)&lbl_1_data_6D5A0, (void *)&lbl_1_data_6D5C0, (void *)&lbl_1_data_6D5D8,
    (void *)&lbl_1_data_6D5F4, (void *)&lbl_1_data_6D610, (void *)&lbl_1_data_6D62C, (void *)&lbl_1_data_6D640,
    (void *)&lbl_1_data_6D658, (void *)&lbl_1_data_6D668, (void *)&lbl_1_data_6D680, (void *)&lbl_1_data_6D698,
    (void *)&lbl_1_data_6D6B0, (void *)&lbl_1_data_6D6C8, (void *)&lbl_1_data_6D6E8, (void *)&lbl_1_data_6D700,
    (void *)&lbl_1_data_6D718, (void *)&lbl_1_data_6D740, (void *)&lbl_1_data_6D760, (void *)&lbl_1_data_6D774,
    (void *)&lbl_1_data_6D790, (void *)&lbl_1_data_6D7A8, (void *)&lbl_1_data_6D7C0, (void *)&lbl_1_data_6D7D8,
    (void *)&lbl_1_data_6D7F0
};
