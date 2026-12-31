/* Functions from 0x0025E1B4 to 0x0027F338 of ovl_main, found by decomp-toolkit. */
#include "common.h"

extern u8 *gAtBat;
void TalkLogLine_Clear(void *);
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

#pragma function_align 4
#pragma dont_inline off
typedef struct { u16 code[5]; } Word27903C;
typedef struct { u16 code[2]; } Forms27903C;
__declspec(section ".rodata") static Word27903C word27903C = { { 238, 231, 234, 239, 0xFFFF } };
__declspec(section ".rodata") static Forms27903C forms27903C = { { 220, 221 } };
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

#pragma legacy_struct_alignment reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma function_align reset

#pragma cplusplus on
#pragma opt_unroll_instr_count 16
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_unroll_instr_count reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" {
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
}
#pragma cplusplus reset

#pragma push
#pragma  cplusplus on
#pragma opt_strength_reduction off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma pop

#pragma opt_propagation off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_propagation reset
typedef struct { u16 c[9]; } Tab27BD58;
__declspec(section ".rodata") static Tab27BD58 from_27BD58 = { { 0xDC, 0, 0xDD, 0x110, 0x10F, 0x10F, 0x10A, 0x109, 0xFFFF } };
__declspec(section ".rodata") static Tab27BD58 to_27BD58 = { { 0xFC, 0, 0xDD, 0x110, 0x10F, 0x10F, 0x10A, 0x109, 0xFFFF } };
#pragma legacy_struct_alignment on
#pragma dont_inline off
static inline s32 ncmp27BD58(u16 *a, u16 *b, s32 n) {
    while (*a == *b) {
        a++;
        b++;
        if (--n <= 0) {
            return 0;
        }
    }
    return *a - *b;
}

#pragma dont_inline reset
#pragma legacy_struct_alignment reset
#pragma inline_depth(8)
#pragma dont_inline off
#pragma function_align 4
static inline s32 cmp27BF88(const u16 *a, const u16 *b, s32 n) {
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
static inline s32 len27BF88(const u16 *s) {
    s32 n = 0;
    while (s[n] != 0xFFFF) {
        n++;
    }
    return n;
}
typedef struct Table27BF88_1 { u16 v[14]; } Table27BF88_1;
__declspec(section ".rodata") static Table27BF88_1 table27BF88_1 = { { 0x00f2,0x0104,0x0104,0x0000,0x00ed,0x0100,0x0108,0x010a,0x010f,0x0100,0x0000,0x00cc,0x00eb,0xffff } };
typedef struct Table27BF88_2 { u16 v[14]; } Table27BF88_2;
__declspec(section ".rodata") static Table27BF88_2 table27BF88_2 = { { 0x00f2,0x0104,0x0104,0x0000,0x00ed,0x0100,0x0108,0x010a,0x010f,0x0100,0x0000,0x00cd,0x00eb,0xffff } };
#pragma legacy_struct_alignment on

#pragma legacy_struct_alignment reset
#pragma function_align reset
#pragma dont_inline reset
#pragma inline_depth(smart)

void TalkLogLine_Clear(void *arg0) {
    u16 *a = (u16 *)arg0;
    s32 i;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    for (i = 0; i < 55; i++) {
        a[i] = 0xFFFF;
    }
}

#pragma optimization_level 3
