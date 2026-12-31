/* Functions from 0x005762D4 to 0x00576F60 of ovl_main. */
#include "common.h"
#define L57B958_DEFINED


extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);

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

extern void *Engine_GetSound(void);
extern void Sound_PlayEffect(void *, s32);
extern void fn_1_5779A8();

extern void* gSeasonTuning[];

void *SeasonTuning_GetTable(s32 arg0) {
    return gSeasonTuning[arg0];
}

void *SeasonTuning_GetValue(s32 arg0, s32 arg1) {
    return ((void **)gSeasonTuning[arg0])[arg1];
}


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
#pragma legacy_struct_alignment on
#pragma legacy_struct_alignment reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma use_lmw_stmw on
#pragma cplusplus on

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
void fn_1_5779A8(arg0, arg1, arg2)
void *arg0;
s32 arg1;
s32 arg2;
{
    if (arg2 != 0) {
        Sound_PlayEffect(Engine_GetSound(), arg1);
    }
}


#pragma dont_inline reset

extern void fn_1_5779A8(void *, s32);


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


extern u8 lbl_1_rodata_3A5D0[];
extern u8 lbl_1_rodata_3A5D8[];
extern u8 lbl_1_rodata_3A5E8[];
extern u8 lbl_1_rodata_3A5F0[];
extern u8 lbl_1_rodata_3A610[];
extern u8 lbl_1_rodata_3A670[];
void *gSeasonTuning[6] = {
    (void *)&lbl_1_rodata_3A5D0, (void *)&lbl_1_rodata_3A5D8, (void *)&lbl_1_rodata_3A5E8, (void
    *)&lbl_1_rodata_3A5F0, (void *)&lbl_1_rodata_3A610, (void *)&lbl_1_rodata_3A670
};
