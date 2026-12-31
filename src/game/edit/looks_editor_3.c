/* Functions from 0x000159D0 to 0x00017D5C of ovl_main. */
#include "common.h"
/* not from their header: this file has another function of it with other types */
#ifdef __cplusplus
extern "C" {
#endif
f32 Math_Mix(f32 *, f32 *, f32 *);
#ifdef __cplusplus
}
#endif


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus off

#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on


#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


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


#pragma dont_inline on
#pragma dont_inline reset


/* Gets a number in between two others. */
f32 Math_Mix(f32 *arg0, f32 *arg1, f32 *arg2) {
    f32 d = *arg1 - *arg0;
    if (d < 0.0f) {
        d *= (-1.0f);
    }
    d = *arg2 * d;
    if (*arg0 < *arg1) {
        return *arg0 + d;
    }
    return *arg0 - d;
}

#pragma dont_inline off
/* Gets a point of the screen in between two others. */
void Math_MixPoint(f32 *__restrict arg0, f32 *__restrict arg1, f32 *__restrict arg2, f32 arg3) {
    f32 x;
    f32 d;
    d = arg2[0] - arg1[0];
    if (d < 0.0f) {
        d *= (-1.0f);
    }
    d = arg3 * d;
    x = (arg1[0] < arg2[0]) ? arg1[0] + d : arg1[0] - d;
    d = arg2[1] - arg1[1];
    arg0[0] = x;
    if (d < 0.0f) {
        d *= (-1.0f);
    }
    d = arg3 * d;
    arg0[1] = (arg1[1] < arg2[1]) ? arg1[1] + d : arg1[1] - d;
}
#pragma dont_inline reset


#pragma scheduling 750
#pragma scheduling reset


#pragma scheduling reset


#pragma dont_inline on
#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on

#pragma function_align 4
#pragma function_align reset

#pragma cplusplus reset
#pragma cplusplus on
typedef struct { f32 x, y; } V162E8 __attribute__((aligned(16)));
#pragma cplusplus reset


#pragma cplusplus on
#pragma fp_contract off
#pragma opt_strength_reduction off
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma fp_contract reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on
#pragma dont_inline on
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on


#pragma dont_inline reset

#pragma dont_inline on
#pragma dont_inline reset


#pragma explicit_zero_data on
#pragma explicit_zero_data reset

