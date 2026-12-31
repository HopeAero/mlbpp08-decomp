/* Functions from 0x001FFB94 to 0x001FFC70 of ovl_main. */
#include "common.h"


typedef void (*VF214AF8)(void *, int);
typedef struct VT214AF8 { VF214AF8 *vt; } VT214AF8;
typedef void (*VF214AF8_0)(void *);
typedef struct VT214AF8_0 { VF214AF8_0 *vt; } VT214AF8_0;
#define VCALL214AF8(o, off, a) (((VT214AF8 *)(o))->vt[(off) / 4]((o), (a)))
#define VCALL214AF8_0(o, off) (((VT214AF8_0 *)(o))->vt[(off) / 4]((o)))
extern void CursorFrame_SetSize(void *, f32, f32);
extern void Pane_SetPosXY(void *, f32, f32);


#include "item_data.h"
extern void SuccessAbilityList_PlaceBattingCursor(u8 *);
extern const s16 lbl_1_rodata_188F0[][2];


#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma fp_contract off


#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline reset


#pragma fp_contract reset


#pragma dont_inline on


#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset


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


#pragma dont_inline on


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma cplusplus on


#pragma use_lmw_stmw on


#pragma use_lmw_stmw reset
#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on
#pragma use_lmw_stmw reset


#pragma use_lmw_stmw on


#pragma fp_contract off
#pragma fp_contract reset


#pragma cplusplus reset


#pragma cplusplus on

extern "C" void SuccessAbilityList_PlaceBattingCursor(u8 *);
#pragma cplusplus reset

/* Chooses the description of the ability being pointed at. */
void SuccessAbilityList_PickDescription(void *arg0);


#pragma dont_inline reset


/* Places the cursor on the batting page. */
void SuccessAbilityList_PlaceBattingCursor(u8 *arg0) {
    s8 i;
    CursorFrame_SetSize(*(void **)(arg0 + 0x1E0), (f32)((s8)arg0[0x3C] < 6 ? 122 : 98), 28.0f);
    i = arg0[0x3C];
    Pane_SetPosXY(*(void **)(arg0 + 0x1E0), (f32)lbl_1_rodata_188F0[i][0], (f32)lbl_1_rodata_188F0[i][1]);
    SuccessAbilityList_PickDescription(arg0);
}


extern const s16 lbl_1_rodata_188F0[26][2];
