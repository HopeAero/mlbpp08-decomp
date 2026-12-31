/* Functions from 0x0027F380 to 0x002C474C of ovl_main, found by decomp-toolkit. */
#include "common.h"
typedef struct MSortState { u32 i; u32 j; u32 k; u32 n; u8 *a; u8 *b; } MSortState;
extern MSortState I296;
#define MS_I (I296.i)
#define MS_J (I296.j)
#define MS_K (I296.k)
#define MS_N (I296.n)
#define MS_A (I296.a)
#define MS_B (I296.b)
extern u8 *gMiniMatch;
extern void *FileData_GetAddress();
/* Work area of this module: freed, reallocated and cleared section by section. */
extern void *Picture_ResolveData(s32, s32);
extern u8 lbl_1_data_6E3E8[];
extern u8 fn_1_291B40();


typedef struct Unk28FA58Elem {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3[0x41];
    u8 unk44;
    u8 unk45[0x2B];
} Unk28FA58Elem;

typedef struct Unk28FA58 {
    u8 unk0[0x10];
    u8 unk10;
    u8 unk11[0x89F];
    Unk28FA58Elem unk8B0[4];
} Unk28FA58;

#define GAME_EAD8 ((Unk28FA58 *)gMiniMatch)

int Match_IsSeasonMode(void);
int Match_IsLeagueMode(void);
extern u8 *gMiniMatch;


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on


#pragma dont_inline reset


#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma function_align 4

#pragma function_align reset


#pragma function_align 4
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma function_align reset


#pragma use_lmw_stmw on
#pragma opt_optimizecontrolflow off

#pragma opt_optimizecontrolflow reset


#pragma ppc_iro_level 0
#define ABS282C0C(x) ((x) >= 0 ? (x) : -(x))
#define MAX282C0C(a, b) ((a) > (b) ? (a) : (b))

#pragma ppc_iro_level reset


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

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma opt_lifetimes off

#pragma opt_lifetimes reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline off

#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma opt_common_subs off

#pragma opt_common_subs reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma optimize_for_size off


#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset


#pragma dont_inline on

#pragma dont_inline off


#pragma dont_inline reset


#pragma function_align 4

#pragma function_align reset


#pragma opt_unroll_loops off

const s16 lbl_1_rodata_23500[8] = { -4, -3, -2, -1, 0, 1, 2, 3 };
const f32 lbl_1_rodata_23510[8] = { 0.05f, 0.1f, 0.01f, 0.15f, 0.05f, 1.02f, 0.98f, 1.0f };
const s16 lbl_1_rodata_23530[2] = { 6, 0 };
const f32 lbl_1_rodata_23534[3] = { 1.02f, 0.98f, 0.0f };
s16 fn_1_294DC0(s32 arg0, u8 arg1, s32 arg2) {
    u8 a = fn_1_291B40();
    s16 v = a + lbl_1_rodata_23500[arg1];
    if (v < 0) v += 8;
    if (v > 8) v -= 8;
    v &= 7;
    if (arg2 != 0) return lbl_1_data_6E3E8[v];
    return v;
}

void *QuickPlay_PickFigurePicture(s32 arg0, u8 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s16 idx;
    u8 col;
    s32 *table;
    if (arg2 >= 45) {
        col = 1;
    } else {
        col = (arg2 <= -45) ? 2 : 0;
    }
    idx = fn_1_294DC0(arg0, arg1, arg5);
    if (arg4 != 0) {
        table = FileData_GetAddress(0x2A4, 0x40120000 - 0xC80);
    } else if (arg3 != 0) {
        table = FileData_GetAddress(0x2A4, 0x40120000 - 0xD40);
    } else {
        table = FileData_GetAddress(0x2A4, 0x40120000 - 0xCE0);
    }
    return Picture_ResolveData(0x2A4, table[col + idx * 3]);
}


s32 MiniMatch_GetSideOwner();
s32 Match_IsSuccessMode(void);
s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2);


#pragma cplusplus on
extern "C" s32 fn_1_294FFC(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
#pragma cplusplus reset

#pragma cplusplus reset

#pragma ppc_iro_level 0
#pragma ppc_iro_level reset
#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma inline_depth(8)
#pragma ppc_iro_level 1
#pragma opt_optimizecontrolflow off
class V295304 {
public:
    f32 x, y, z, w;
    V295304() { x = y = z = 0.0f; w = 1.0f; }
    V295304(f32 a, f32 b, f32 c) { x = a; y = b; z = c; w = 1.0f; }
    V295304 &operator=(const V295304 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
} __attribute__((aligned(16)));
#pragma opt_optimizecontrolflow reset
#pragma opt_common_subs reset
#pragma pop


/* Tells whether the game is in Season mode. */
int Match_IsSeasonMode(void);

/* Tells whether a League match is being played. */
int Match_IsLeagueMode(void);


s32 Match_IsSuccessMode(void);
/* Tells whether the game is in Success mode. */
s32 Match_IsSuccessMode(void);


#pragma dont_inline on
#pragma dont_inline reset


#pragma opt_propagation off
#pragma opt_propagation reset


#pragma function_align 4
#pragma function_align reset
#pragma opt_unroll_loops on
#pragma opt_unroll_loops reset

#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset

