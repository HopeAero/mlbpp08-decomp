/* Functions from 0x001F170C to 0x001F17E8 of ovl_main. */
#include "common.h"
#include "game/success/types.h"
#include "engine/file/surf_builder.h"
#include "item_data.h"
#include "game/match/hud/wind_panel.h"
#include "engine/2d/picture_group.h"
extern u8 lbl_1_bss_BA58[];
extern void *Button_Create(void *, void *);
extern void Pane_SetPos(void *, void *);
extern const f32 lbl_1_rodata_184A0;
extern const f32 lbl_1_rodata_184A4;




#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on
#pragma dont_inline on


#pragma fp_contract off

#pragma fp_contract reset


#pragma dont_inline off

#pragma dont_inline reset
#pragma cplusplus on
#pragma dont_inline on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline reset
#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline on


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset

#pragma dont_inline on

#pragma cplusplus on
/* Texts in the game's character codes, each ended by 0x0009 0xFFFF. */

#pragma cplusplus reset

#pragma dont_inline reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma cplusplus on
#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma inline_depth(0)

#pragma inline_depth reset


#pragma cplusplus on
#pragma fp_contract off

#pragma fp_contract reset
#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset

#pragma auto_inline off

#pragma auto_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline reset


#pragma dont_inline on

#pragma dont_inline reset
extern u8 lbl_1_bss_BA58[];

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

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus reset


#pragma dont_inline on

#pragma dont_inline reset


#pragma dont_inline on


#pragma dont_inline reset


#pragma cplusplus on
namespace q1E6D1C { extern "C" struct G1E6D1C lbl_1_bss_BA58; }
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma function_align 4

#pragma function_align reset


#pragma dont_inline on


#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma cplusplus on


#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

#pragma cplusplus reset

#pragma cplusplus on

#pragma function_align 4

#pragma function_align reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma opt_propagation on
#pragma opt_common_subs on

#pragma cplusplus reset
#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset


#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on


#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma cplusplus reset


#pragma cplusplus on


#pragma cplusplus on
#pragma fp_contract off
#pragma fp_contract reset
#pragma cplusplus reset


#pragma cplusplus reset


#pragma dont_inline on

void fn_1_1F044C(s32 arg0, s32 arg1, struct { s32 id; f32 x; f32 y; } *arg2);


#pragma optimize_for_size on
#pragma optimize_for_size reset


#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset
#pragma cplusplus reset


#pragma dont_inline on


#pragma dont_inline reset


/* Creates a button of a page, taking its place from the layout. */
void *SuccessPage_CreateButton(void *arg0, void *file, void *arg2, void *arg3, void *arg4) {
    f32 v[4] __attribute__((aligned(16)));
    void *r = Button_Create(arg0, arg2);
    Button_SetPicture(r, file, arg3);
    if (arg4 != 0) {
        v[0] = v[1] = v[2] = 0.0f;
        v[3] = 1.0f;
        Layout_LoadPoint(v, (s32)file, (s32)arg4);
        Pane_SetPos(r, v);
    }
    return r;
}

/* Adds a picture of the page, at a layout place when one is given. */
void SuccessPage_AddPicture(void *arg0, s32 file, void *arg2, s32 arg3, s32 arg4) {
    if (arg4 != 0) {
        SurfBuilder_AddGroupAtPlace(arg2, file, arg3, file, arg4);
    } else {
        SurfBuilder_AddGroup(arg2, file, arg3);
    }
}

const f32 lbl_1_rodata_184A0 = 0.0f;
const f32 lbl_1_rodata_184A4 = 1.0f;
